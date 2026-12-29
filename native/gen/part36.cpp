#include "game.hpp"
// col 8150
Value f92(Value q2_6885, Value mat5_6874) { 
return (equal(Value(kindOf(q2_6885)), TX(86)) ? q2_6885 : ({ const Value t879[] = {q2_6885}; call(mat5_6874, undefined, t879, uint32_t(1)); }));
}
Value w92(const Call& c) { (void)c; const Value mat5_6874 = c.fn->held_()[0]; return Value(f92(c[0], mat5_6874)); }
// regionOf 17079
Value f364(Value s2_8783, Box* REG_8253, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
return element(REG_8253->v, get(f353(s2_8783, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286), NM(67), SITE(3083)));
}
Value w364(const Call& c) { (void)c; Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f364(c[0], REG_8253, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// fuelStop 17235
Value w400(const Call& c) { Globals& G = *now_; (void)c;     Value world_8931 = c[0]; Value a2_8932 = c[1]; Value b_8933 = c[2]; Value dt_8934 = c[3]; Value t4814 = c[4]; if (t4814.undef()) t4814 = Value(object()); const Value t4815 = t4814; needObject(t4815); Value t4816 = get(t4815, NM(492), SITE(3150)); if (t4816.undef()) t4816 = Value(false); Value ask2_8935 = t4816; Value t4817 = get(t4815, NM(392), SITE(3151)); if (t4817.undef()) t4817 = Value(1000000000.0); Value room7_8936 = t4817; 
double v_8937 = (less(dt_8934, Value(0.0), 1) ? ((num(b_8933) - num(a2_8932)) / num(dt_8934)) : 0.0); Value hit2_8938 = ({ const Value t4820 = ({ const Value t4818 = world_8931; ({ const Value t4819[] = {Value((num(a2_8932) - num(get(G.FUEL_530, NM(493), SITE(3152))))), add(b_8933, get(G.FUEL_530, NM(353), SITE(3153))), TX(17)}; invoke(t4818, NM(83), SITE(3154), t4819, uint32_t(3)); }); }); ({ const Value t4821[] = {Value(function(w401, "", 1, {a2_8932}, 2))}; invoke(t4820, NM(326), SITE(3155), t4821, uint32_t(1)); }); });
if (!truthy(hit2_8938)) {
return made(SHAPE(63), {TX(189), Value(0.0), null, Value(0.0)});
}
double from3_8939 = ({ Value t4822 = get(hit2_8938, NM(81), SITE(3156)); (num(t4822) - num(get(G.FUEL_530, NM(493), SITE(3157)))); }); Value to_8940 = ({ Value t4823 = get(hit2_8938, NM(81), SITE(3158)); add(t4823, get(G.FUEL_530, NM(493), SITE(3159))); }); double left_8941 = (num(get(hit2_8938, NM(81), SITE(3160))) - num(b_8933)); bool still11_8942 = ((less(Value(std::fabs(v_8937)), get(G.FUEL_530, NM(497), SITE(3161)), 0) && less(b_8933, Value(from3_8939), 3)) && less(b_8933, to_8940, 2));
Value state4_8943 = (still11_8942 ? TX(190) : (less(b_8933, to_8940, 1) ? TX(189) : (less(b_8933, Value(from3_8939), 3) ? TX(3) : (less(Value(left_8941), get(G.FUEL_530, NM(425), SITE(3162)), 2) ? TX(191) : TX(192)))));
double litres_8944 = 0.0;
if (still11_8942) {
(void)(litres_8944 = (truthy(ask2_8935) ? (num(get(G.FUEL_530, NM(498), SITE(3163))) * num(dt_8934)) : 0.0));
} else {
if (truthy(({ const Value t4824 = ask2_8935; !truthy(t4824) ? t4824 : Value((v_8937 > 0.0)); }))) {
{
double part_8946 = Jmax(0.0, (Jmin(num(b_8933), num(to_8940)) - Jmax(num(a2_8932), from3_8939)));
(void)(litres_8944 = ((part_8946 / v_8937) * num(get(G.FUEL_530, NM(499), SITE(3164)))));
}
}
}
(void)(litres_8944 = Jmin(Jmax(0.0, num(room7_8936)), litres_8944));
return made(SHAPE(64), {state4_8943, Value(litres_8944), hit2_8938, Value(left_8941), Value(({ double t4825 = litres_8944; (t4825 * num(get(hit2_8938, NM(452), SITE(3165)))); })), Value(((v_8937 > 0.0) ? (Jmax(0.0, (num(to_8940) - num(b_8933))) / v_8937) : INFINITY))});
}
// at11 21446
double f460(double k_9479, Value K_9390, Value row7_9393, double i0_9394, double j_9470, double side7_9426, double g_9407) { 
return ({ Value t6309 = get(K_9390, NM(574), SITE(4340)); (num(t6309) - (({ Value t6308 = ({ const Value t6306 = row7_9393; ({ const Value t6307[] = {Value(((i0_9394 + j_9470) + (side7_9426 * k_9479)))}; invoke(t6306, NM(6), SITE(4341), t6307, uint32_t(1)); }); }); (num(t6308) - num(get(K_9390, NM(575), SITE(4342)))); }) * g_9407)); });
}
// figure 21868
Value f465(Value c2_9590, Value x_9591, Value y_9592, Value m3_9593, Value o_9594) { Globals& G = *now_; if (missing(o_9594)) o_9594 = Value(object()); 
Value k_9595 = ({ const Value t6393 = get(o_9594, NM(107), SITE(4383)); truthy(t6393) ? t6393 : Value(1.0); }); double M6_9596 = (num(m3_9593) * num(k_9595)); double w_9597 = (1.0 / M6_9596); Value t_9598 = ({ const Value t6395 = ({ const Value t6394 = get(o_9594, NM(93), SITE(4384)); !t6394.none() ? t6394 : get(o_9594, NM(94), SITE(4385)); }); !t6395.none() ? t6395 : Value(0.0); }); Value tint4_9599 = ({ const Value t6396 = get(o_9594, NM(255), SITE(4386)); truthy(t6396) ? t6396 : Value(function(w466, "", 1, {}, 2)); }); Value line8_9600 = ({ const Value t6397 = get(o_9594, NM(195), SITE(4387)); truthy(t6397) ? t6397 : TX(63); }); bool going2_9601 = ({ Value t6398 = get(o_9594, NM(79), SITE(4388)); !equal(t6398, ({ 0.0; undefined; })); }); Value P14_9602 = ({ Obj* t6399 = object(3); copyInto(t6399, ({ const Value t6402 = ({ const Value t6401 = ({ Value t6400 = G.POSES_683; element(t6400, get(o_9594, NM(84), SITE(4389))); }); truthy(t6401) ? t6401 : get(G.POSES_683, NM(600), SITE(4390)); }); ({ const Value t6403[] = {t_9598, o_9594}; call(t6402, undefined, t6403, uint32_t(2)); }); })); copyInto(t6399, (truthy(get(o_9594, NM(474), SITE(4393))) ? made(SHAPE(73), {get(o_9594, NM(474), SITE(4391)), get(o_9594, NM(474), SITE(4392))}) : Value(0.0))); copyInto(t6399, get(o_9594, NM(601), SITE(4394))); Value{t6399}; }); bool big3_9603 = (M6_9596 > 9.0);
if (going2_9601) {
{
Value a2_9641 = get(o_9594, NM(79), SITE(4395)); Value s2_9642 = ({ const Value t6404[] = {a2_9641}; call(G.sin2_668, undefined, t6404, uint32_t(1)); }); double run9_9643 = (truthy(get(o_9594, NM(304), SITE(4396))) ? 1.0 : 0.0);

(void)({ const Value t6405 = listed({f467(a2_9641, run9_9643), f467(add(a2_9641, G.PI3_673), run9_9643)}); set(P14_9602, NM(154), t6405, SITE(4397)); t6405; });
(void)({ const double t6409 = (({ Value t6408 = ({ const Value t6406 = get(o_9594, NM(602), SITE(4398)); truthy(t6406) ? t6406 : Value(0.9); }); (num(t6408) - (0.02 * num(({ const Value t6407[] = {s2_9642}; call(G.abs_670, undefined, t6407, uint32_t(1)); })))); }) - (truthy(run9_9643) ? 0.04 : 0.0)); set(P14_9602, NM(155), Value(t6409), SITE(4399)); t6409; });
(void)({ const double t6412 = (truthy(run9_9643) ? (0.06 * num(({ const Value t6410[] = {({ const Value t6411[] = {a2_9641}; call(G.cos2_669, undefined, t6411, uint32_t(1)); })}; call(G.abs_670, undefined, t6410, uint32_t(1)); }))) : 0.0); set(P14_9602, NM(603), Value(t6412), SITE(4400)); t6412; });
(void)({ const double t6413 = 0.0; set(P14_9602, NM(604), Value(t6413), SITE(4401)); t6413; });
(void)({ const double t6414 = 0.0; set(P14_9602, NM(605), Value(t6414), SITE(4402)); t6414; });
(void)({ const double t6415 = 0.0; set(P14_9602, NM(508), Value(t6415), SITE(4403)); t6415; });
if (!truthy(get(o_9594, NM(606), SITE(4404)))) {
{
(void)({ const Value t6417 = (truthy(run9_9643) ? listed({Value((0.18 - (0.2 * num(s2_9642)))), Value(((-0.22) + (0.08 * num(s2_9642))))}) : listed({Value(((-0.02) - (num(s2_9642) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6416[] = {s2_9642}; call(G.abs_670, undefined, t6416, uint32_t(1)); })))))})); set(P14_9602, NM(65), t6417, SITE(4405)); t6417; });
(void)({ const Value t6419 = (truthy(run9_9643) ? listed({Value((0.14 + (0.2 * num(s2_9642)))), Value(((-0.22) - (0.08 * num(s2_9642))))}) : listed({Value((0.02 + (num(s2_9642) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t6418[] = {s2_9642}; call(G.abs_670, undefined, t6418, uint32_t(1)); })))))})); set(P14_9602, NM(190), t6419, SITE(4406)); t6419; });
(void)({ const double t6420 = (truthy(run9_9643) ? 0.24 : 0.05); set(P14_9602, NM(607), Value(t6420), SITE(4407)); t6420; });
(void)({ const double t6421 = 0.0; set(P14_9602, NM(608), Value(t6421), SITE(4408)); t6421; });
}
} else {
(void)({ const double t6423 = ((num(({ const Value t6422 = get(P14_9602, NM(607), SITE(4409)); truthy(t6422) ? t6422 : Value(0.0); })) * 0.6) + 0.04); set(P14_9602, NM(607), Value(t6423), SITE(4410)); t6423; });
}
(void)({ const double t6424 = 0.0; set(P14_9602, NM(0), Value(t6424), SITE(4411)); t6424; });
if (truthy(get(o_9594, NM(609), SITE(4412)))) {
(void)({ const Value t6425 = P14_9602; const Value t6427 = get(t6425, NM(607), SITE(4413)); const Value t6428 = add(t6427, Value((0.1 * num(({ const Value t6429[] = {Value(0.0), s2_9642}; call(G.max2_671, undefined, t6429, uint32_t(2)); }))))); set(t6425, NM(607), t6428, SITE(4414)); t6428; });
}
if (truthy(get(o_9594, NM(610), SITE(4415)))) {
(void)({ const Value t6430 = P14_9602; const Value t6432 = get(t6430, NM(603), SITE(4416)); const Value t6433 = add(t6432, Value((((truthy(run9_9643) ? 0.2 : 0.11) * num(s2_9642)) * num(s2_9642)))); set(t6430, NM(603), t6433, SITE(4417)); t6433; });
}
}
}
if (truthy(({ const Value t6438 = ({ const Value t6437 = ({ const Value t6436 = ({ const Value t6434 = G.DRINK_685; ({ const Value t6435[] = {get(o_9594, NM(10), SITE(4418))}; invoke(t6434, NM(10), SITE(4419), t6435, uint32_t(1)); }); }); !truthy(t6436) ? t6436 : Value(!truthy(get(o_9594, NM(606), SITE(4420)))); }); !truthy(t6437) ? t6437 : Value(!truthy(get(o_9594, NM(601), SITE(4421)))); }); !truthy(t6438) ? t6438 : Value(less(element(get(P14_9602, NM(65), SITE(4422)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t6440 = listed({Value(0.27), Value(((-0.28) + (going2_9601 ? (0.02 * num(({ const Value t6439[] = {Value((num(get(o_9594, NM(79), SITE(4423))) * 2.0))}; call(G.sin2_668, undefined, t6439, uint32_t(1)); }))) : 0.0)))}); set(P14_9602, NM(65), t6440, SITE(4424)); t6440; });
}
if (truthy(get(o_9594, NM(611), SITE(4425)))) {
(void)({ const Value t6441 = get(o_9594, NM(611), SITE(4426)); set(P14_9602, NM(65), t6441, SITE(4427)); t6441; });
}
if (truthy(get(o_9594, NM(612), SITE(4428)))) {
(void)({ const Value t6442 = get(o_9594, NM(612), SITE(4429)); set(P14_9602, NM(190), t6442, SITE(4430)); t6442; });
}
Value h4_9604 = ({ const Value t6443 = get(P14_9602, NM(155), SITE(4431)); !t6443.none() ? t6443 : Value(0.9); }); Value hx7_9605 = ({ const Value t6444 = get(P14_9602, NM(0), SITE(4432)); truthy(t6444) ? t6444 : Value(0.0); }); Value lean5_9606 = ({ const Value t6445 = get(P14_9602, NM(607), SITE(4433)); truthy(t6445) ? t6445 : Value(0.0); }); Value ls_9607 = ({ const Value t6446[] = {lean5_9606}; call(G.sin2_668, undefined, t6446, uint32_t(1)); }); Value lc_9608 = ({ const Value t6447[] = {lean5_9606}; call(G.cos2_669, undefined, t6447, uint32_t(1)); }); Value hip_9609 = listed({hx7_9605, h4_9604}); Value S37_9610 = listed({add(hx7_9605, Value((num(ls_9607) * 0.52))), add(h4_9604, Value((num(lc_9608) * 0.52)))}); Value tr_9612 = ({ const Value t6448[] = {({ const Value t6449 = get(o_9594, NM(103), SITE(4434)); truthy(t6449) ? t6449 : TX(106); })}; call(tint4_9599, undefined, t6448, uint32_t(1)); }); Value tp_9613 = ({ const Value t6450[] = {({ const Value t6451 = get(o_9594, NM(102), SITE(4435)); truthy(t6451) ? t6451 : TX(305); })}; call(tint4_9599, undefined, t6450, uint32_t(1)); }); Value skin2_9614 = ({ const Value t6453 = ({ const Value t6452 = get(o_9594, NM(613), SITE(4436)); truthy(t6452) ? t6452 : tint4_9599; }); ({ const Value t6454[] = {({ const Value t6455 = get(o_9594, NM(105), SITE(4437)); truthy(t6455) ? t6455 : TX(290); })}; call(t6453, undefined, t6454, uint32_t(1)); }); }); Value shoe_9615 = ({ const Value t6456[] = {({ const Value t6457 = get(o_9594, NM(106), SITE(4438)); truthy(t6457) ? t6457 : TX(51); })}; call(tint4_9599, undefined, t6456, uint32_t(1)); });
(void)({ const Value t6458 = c2_9590; invoke(t6458, NM(54), SITE(4439), nullptr, uint32_t(0)); });
(void)({ const Value t6459 = c2_9590; ({ const Value t6460[] = {x_9591, y_9592}; invoke(t6459, NM(153), SITE(4440), t6460, uint32_t(2)); }); });
(void)({ const Value t6461 = c2_9590; ({ const Value t6462[] = {Value((num(({ const Value t6463 = get(o_9594, NM(85), SITE(4441)); truthy(t6463) ? t6463 : Value(1.0); })) * M6_9596)), Value((-M6_9596))}; invoke(t6461, NM(128), SITE(4442), t6462, uint32_t(2)); }); });
if (truthy(({ const Value t6465 = ({ const Value t6464 = get(P14_9602, NM(603), SITE(4443)); truthy(t6464) ? t6464 : get(P14_9602, NM(33), SITE(4444)); }); truthy(t6465) ? t6465 : get(o_9594, NM(614), SITE(4445)); }))) {
(void)({ const Value t6466 = c2_9590; ({ const Value t6467[] = {Value(0.0), ({ Value t6472 = ({ Value t6470 = ({ const Value t6468 = get(P14_9602, NM(603), SITE(4446)); truthy(t6468) ? t6468 : Value(0.0); }); add(t6470, ({ const Value t6469 = get(P14_9602, NM(33), SITE(4447)); truthy(t6469) ? t6469 : Value(0.0); })); }); add(t6472, Value((num(({ const Value t6471 = get(o_9594, NM(614), SITE(4448)); truthy(t6471) ? t6471 : Value(0.0); })) / num(k_9595)))); })}; invoke(t6466, NM(153), SITE(4449), t6467, uint32_t(2)); }); });
}
if (truthy(get(P14_9602, NM(604), SITE(4450)))) {
{
(void)({ const Value t6473 = c2_9590; ({ const Value t6474[] = {Value(0.0), h4_9604}; invoke(t6473, NM(153), SITE(4451), t6474, uint32_t(2)); }); });
(void)({ const Value t6475 = c2_9590; ({ const Value t6476[] = {Value((-num(get(P14_9602, NM(604), SITE(4452)))))}; invoke(t6475, NM(526), SITE(4453), t6476, uint32_t(1)); }); });
(void)({ const Value t6477 = c2_9590; ({ const Value t6478[] = {Value(0.0), Value((-num(h4_9604)))}; invoke(t6477, NM(153), SITE(4454), t6478, uint32_t(2)); }); });
}
}
(void)({ const Value t6480 = ({ const Value t6479 = TX(70); set(c2_9590, NM(129), t6479, SITE(4455)); t6479; }); set(c2_9590, NM(130), t6480, SITE(4456)); t6480; });
Box* few_9616 = box(Value(((M6_9596 < 14.0) && !truthy(get(o_9594, NM(610), SITE(4457))))));
Value got_9617 = Value(array());
Value bone2_9620 = Value(function(w476, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few_9616), 0), got_9617, c2_9590, Value(big3_9603), line8_9600, Value(w_9597)}, 2));

Value area5_9622 = Value(function(w480, "area5", 2, {c2_9590, Value(big3_9603), line8_9600, Value(w_9597), got_9617}, 2)); Value disc_9623 = Value(function(w482, "disc", 4, {Value(reinterpret_cast<uint64_t>(few_9616), 0), got_9617, c2_9590, Value(big3_9603), line8_9600, Value(w_9597)}, 2));
Value kit5_9624 = made(SHAPE(74), {c2_9590, Value(w_9597), t_9598, tint4_9599, line8_9600, bone2_9620, area5_9622, disc_9623, S37_9610, hip_9609, lean5_9606, o_9594, P14_9602, ({ const Value t6481 = get(o_9594, NM(94), SITE(4458)); truthy(t6481) ? t6481 : Value(0.0); })}); Value fat_9625 = ({ const Value t6482 = get(o_9594, NM(114), SITE(4459)); truthy(t6482) ? t6482 : Value(0.0); }); Value f3_9626 = ({ const Value t6483 = get(P14_9602, NM(154), SITE(4460)); truthy(t6483) ? t6483 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_9627 = get(o_9594, NM(113), SITE(4461));

Value R3_9629 = ({ Value t6484 = get(P14_9602, NM(65), SITE(4462)); f468(t6484, G.D2_681, S37_9610); }); Value L2_9630 = ({ Value t6485 = get(P14_9602, NM(190), SITE(4463)); f468(t6485, G.E_682, S37_9610); }); Value sleeve_9631 = (truthy(get(o_9594, NM(240), SITE(4464))) ? skin2_9614 : tp_9613);
if (truthy(({ const Value t6486 = get(o_9594, NM(119), SITE(4465)); !truthy(t6486) ? t6486 : get(o_9594, NM(610), SITE(4466)); }))) {
(void)({ Value t6489 = listed({listed({Value(({ double t6487 = (num(element(hip_9609, 0.0)) - 0.14); (t6487 + (num(ls_9607) * 0.1)); })), add(h4_9604, Value(0.17))}), listed({Value((num(element(S37_9610, 0.0)) - 0.15)), Value((num(element(S37_9610, 1.0)) - 0.07))})}); f476(t6489, Value(0.085), ({ const Value t6488[] = {get(o_9594, NM(119), SITE(4467))}; call(tint4_9599, undefined, t6488, uint32_t(1)); }), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
} else {
if (truthy(get(o_9594, NM(119), SITE(4468)))) {
(void)({ Value t6492 = listed({listed({Value(({ double t6490 = (num(element(hip_9609, 0.0)) - 0.17); (t6490 + (num(ls_9607) * 0.1)); })), add(h4_9604, Value(0.16))}), listed({Value((num(element(S37_9610, 0.0)) - 0.19)), Value((num(element(S37_9610, 1.0)) - 0.06))})}); f476(t6492, Value(0.2), ({ const Value t6491[] = {get(o_9594, NM(119), SITE(4469))}; call(tint4_9599, undefined, t6491, uint32_t(1)); }), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
}
}
if (truthy(get(o_9594, NM(617), SITE(4470)))) {
(void)({ Value t6496 = listed({listed({add(element(S37_9610, 0.0), Value(0.04)), add(element(S37_9610, 1.0), Value(0.05))}), listed({Value((num(element(S37_9610, 0.0)) - 0.12)), add(element(S37_9610, 1.0), Value(0.02))}), listed({Value(({ double t6494 = (num(element(S37_9610, 0.0)) - 0.34); (t6494 - (0.05 * num(({ const Value t6493[] = {Value((num(t_9598) * 6.0))}; call(G.sin2_668, undefined, t6493, uint32_t(1)); })))); })), Value((num(h4_9604) - 0.3))}), listed({add(hx7_9605, Value(0.02)), Value((num(h4_9604) - 0.36))})}); f480(t6496, ({ const Value t6495[] = {get(o_9594, NM(617), SITE(4471))}; call(tint4_9599, undefined, t6495, uint32_t(1)); }), undefined, c2_9590, big3_9603, line8_9600, w_9597, got_9617); });
}
(void)f483(element(f3_9626, 1.0), Value(true), hx7_9605, h4_9604, P14_9602, going2_9601, bone2_9620, shorts_9627, o_9594, skin2_9614, tr_9612, big3_9603, tint4_9599, shoe_9615, few_9616, got_9617, c2_9590, line8_9600, w_9597);
Value Lh_9633 = f484(L2_9630, Value(true), S37_9610, P14_9602, bone2_9620, o_9594, skin2_9614, sleeve_9631, tp_9613, big3_9603, tint4_9599, disc_9623, few_9616, got_9617, c2_9590, line8_9600, w_9597);
if (truthy(get(o_9594, NM(618), SITE(4472)))) {
(void)f475(Value(function(w485, "", 0, {kit5_9624, o_9594, Lh_9633}, 2)), few_9616, got_9617, c2_9590, big3_9603, w_9597, line8_9600);
}
(void)f483(element(f3_9626, 0.0), undefined, hx7_9605, h4_9604, P14_9602, going2_9601, bone2_9620, shorts_9627, o_9594, skin2_9614, tr_9612, big3_9603, tint4_9599, shoe_9615, few_9616, got_9617, c2_9590, line8_9600, w_9597);
(void)({ Value t6497 = listed({listed({hx7_9605, add(h4_9604, Value(0.02))}), listed({element(S37_9610, 0.0), Value((num(element(S37_9610, 1.0)) - 0.04))})}); f476(t6497, Value((0.21 + (num(fat_9625) * 0.16))), tp_9613, few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
if (truthy(fat_9625)) {
(void)({ Value t6498 = add(add(hx7_9605, Value((num(ls_9607) * 0.16))), Value(0.05)); Value t6499 = add(h4_9604, Value(0.16)); f482(t6498, t6499, Value((0.13 + (num(fat_9625) * 0.09))), tp_9613, Value(false), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
}
Value ts_9634 = (truthy(get(o_9594, NM(610), SITE(4474))) ? ({ const Value t6500[] = {get(o_9594, NM(619), SITE(4473))}; call(tint4_9599, undefined, t6500, uint32_t(1)); }) : tr_9612); Value U2_9635 = get(o_9594, NM(610), SITE(4475));
if (truthy(({ const Value t6501 = U2_9635; !truthy(t6501) ? t6501 : Value(big3_9603); }))) {
{
if (truthy(get(U2_9635, NM(620), SITE(4476)))) {
(void)({ Value t6505 = listed({listed({Value(({ Value t6502 = element(S37_9610, 0.0); (num(t6502) - (num(ls_9607) * 0.08)); })), Value(({ Value t6503 = element(S37_9610, 1.0); (num(t6503) - (0.1 * num(lc_9608))); }))}), listed({element(S37_9610, 0.0), Value((num(element(S37_9610, 1.0)) - 0.03))})}); double t6506 = (0.19 + (num(fat_9625) * 0.1)); f478(t6505, t6506, ({ const Value t6504[] = {get(U2_9635, NM(620), SITE(4477))}; call(tint4_9599, undefined, t6504, uint32_t(1)); }), c2_9590, w_9597); });
}
if (truthy(get(U2_9635, NM(621), SITE(4478)))) {
for (Walk t6507(listed({Value(0.16), Value(0.27), Value(0.38)})); t6507.next();) { Value e_9702 = t6507.now();
(void)f478(listed({listed({Value((num(add(hx7_9605, Value((num(ls_9607) * num(e_9702))))) - 0.09)), add(h4_9604, Value((num(lc_9608) * num(e_9702))))}), listed({add(add(hx7_9605, Value((num(ls_9607) * num(e_9702)))), Value(0.1)), add(h4_9604, Value((num(lc_9608) * num(e_9702))))})}), (0.7 * w_9597), line8_9600, c2_9590, w_9597);
}
}
if (truthy(get(U2_9635, NM(622), SITE(4479)))) {
(void)f478(listed({listed({Value((num(hx7_9605) - 0.1)), add(h4_9604, Value(0.02))}), listed({add(hx7_9605, Value(0.12)), add(h4_9604, Value(0.02))})}), 0.03, tr_9612, c2_9590, w_9597);
}
}
}
if (truthy(get(o_9594, NM(110), SITE(4480)))) {
{
double n4_9703 = (truthy(get(P14_9602, NM(605), SITE(4481))) ? 0.0 : 1.0); Value ft_9704 = ({ const Value t6508 = f3_9626; ({ const Value t6509[] = {Value(function(w486, "", 1, {}, 2))}; invoke(t6508, NM(41), SITE(4482), t6509, uint32_t(1)); }); }); Value l_9705 = get(o_9594, NM(110), SITE(4483));
if (less(h4_9604, Value(0.7), 0)) {
(void)f480(listed({listed({Value((num(hx7_9605) - 0.12)), add(h4_9604, Value(0.1))}), listed({add(hx7_9605, Value(0.1)), add(h4_9604, Value(0.1))}), listed({Value((num(({ Arr* t6510 = array(1); spread(t6510, ft_9704); const Value t6510r = call(G.max2_671, undefined, t6510->a, uint32_t(t6510->n)); keep(t6510); t6510r; })) - 0.02)), Value((num(h4_9604) - 0.02))}), listed({Value((num(({ Arr* t6511 = array(1); spread(t6511, ft_9704); const Value t6511r = call(G.max2_671, undefined, t6511->a, uint32_t(t6511->n)); keep(t6511); t6511r; })) - 0.02)), ({ const Value t6512[] = {Value(0.06), Value((num(h4_9604) - 0.34))}; call(G.max2_671, undefined, t6512, uint32_t(2)); })}), listed({Value((num(hx7_9605) - 0.06)), Value((num(h4_9604) - 0.14))})}), ts_9634, undefined, c2_9590, big3_9603, line8_9600, w_9597, got_9617);
} else {
if (truthy(n4_9703)) {
(void)f480(listed({listed({Value((num(hx7_9605) - 0.1)), add(h4_9604, Value(0.1))}), listed({add(hx7_9605, Value(0.1)), add(h4_9604, Value(0.1))}), listed({({ const Value t6513[] = {add(hx7_9605, Value(0.12)), Value(((num(({ Arr* t6514 = array(1); spread(t6514, ft_9704); const Value t6514r = call(G.max2_671, undefined, t6514->a, uint32_t(t6514->n)); keep(t6514); t6514r; })) * num(l_9705)) + 0.1))}; call(G.max2_671, undefined, t6513, uint32_t(2)); }), Value((num(h4_9604) - (0.75 * num(l_9705))))}), listed({({ const Value t6515[] = {Value((num(hx7_9605) - 0.12)), Value(((num(({ Arr* t6516 = array(1); spread(t6516, ft_9704); const Value t6516r = call(G.min2_672, undefined, t6516->a, uint32_t(t6516->n)); keep(t6516); t6516r; })) * num(l_9705)) - 0.1))}; call(G.min2_672, undefined, t6515, uint32_t(2)); }), Value((num(h4_9604) - (0.75 * num(l_9705))))})}), ts_9634, undefined, c2_9590, big3_9603, line8_9600, w_9597, got_9617);
}
}
}
}
if (truthy(get(o_9594, NM(623), SITE(4484)))) {
{
(void)({ Value t6518 = listed({listed({add(hx7_9605, Value(0.01)), add(h4_9604, Value(0.14))}), listed({element(S37_9610, 0.0), Value((num(element(S37_9610, 1.0)) - 0.06))})}); double t6519 = (0.23 + (num(fat_9625) * 0.16)); f476(t6518, Value(t6519), ({ const Value t6517[] = {get(o_9594, NM(623), SITE(4485))}; call(tint4_9599, undefined, t6517, uint32_t(1)); }), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6521 = ({ const Value t6520[] = {TX(306)}; call(tint4_9599, undefined, t6520, uint32_t(1)); }); set(c2_9590, NM(131), t6521, SITE(4486)); t6521; });
(void)({ const double t6522 = 0.03; set(c2_9590, NM(135), Value(t6522), SITE(4487)); t6522; });
(void)({ const Value t6523 = c2_9590; invoke(t6523, NM(132), SITE(4488), nullptr, uint32_t(0)); });
(void)({ const Value t6524 = c2_9590; ({ const Value t6525[] = {Value((num(hx7_9605) - 0.1)), add(h4_9604, Value(0.26))}; invoke(t6524, NM(139), SITE(4489), t6525, uint32_t(2)); }); });
(void)({ const Value t6526 = c2_9590; ({ const Value t6527[] = {add(hx7_9605, Value(0.13)), add(h4_9604, Value(0.26))}; invoke(t6526, NM(138), SITE(4490), t6527, uint32_t(2)); }); });
(void)({ const Value t6528 = c2_9590; invoke(t6528, NM(136), SITE(4491), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6530 = ({ const Value t6529 = get(o_9594, NM(624), SITE(4492)); !truthy(t6529) ? t6529 : Value(less(h4_9604, Value(0.7), 0)); }); !truthy(t6530) ? t6530 : Value(!truthy(get(P14_9602, NM(605), SITE(4493)))); }))) {
(void)({ Value t6532 = listed({listed({add(hx7_9605, Value(0.02)), add(h4_9604, Value(0.36))}), listed({add(hx7_9605, Value(0.13)), add(h4_9604, Value(0.34))}), listed({add(hx7_9605, Value(0.15)), add(h4_9604, Value(0.09))}), listed({add(hx7_9605, Value(0.38)), add(h4_9604, Value(0.07))}), listed({add(hx7_9605, Value(0.4)), Value((num(h4_9604) - 0.12))}), listed({add(hx7_9605, Value(0.05)), Value((num(h4_9604) - 0.02))})}); f480(t6532, ({ const Value t6531[] = {get(o_9594, NM(624), SITE(4494))}; call(tint4_9599, undefined, t6531, uint32_t(1)); }), undefined, c2_9590, big3_9603, line8_9600, w_9597, got_9617); });
} else {
if (truthy(get(o_9594, NM(624), SITE(4495)))) {
(void)({ Value t6535 = listed({listed({add(hx7_9605, Value(0.02)), add(h4_9604, Value(0.36))}), listed({add(hx7_9605, Value(0.13)), add(h4_9604, Value(0.34))}), listed({({ Value t6533 = add(hx7_9605, Value(0.15)); add(t6533, Value((less(element(element(f3_9626, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_9604) - 0.26))}), listed({add(hx7_9605, Value(0.02)), Value((num(h4_9604) - 0.28))})}); f480(t6535, ({ const Value t6534[] = {get(o_9594, NM(624), SITE(4496))}; call(tint4_9599, undefined, t6534, uint32_t(1)); }), undefined, c2_9590, big3_9603, line8_9600, w_9597, got_9617); });
}
}
if (truthy(get(o_9594, NM(625), SITE(4497)))) {
{
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6537 = ({ const Value t6536[] = {get(o_9594, NM(625), SITE(4498))}; call(tint4_9599, undefined, t6536, uint32_t(1)); }); set(c2_9590, NM(131), t6537, SITE(4499)); t6537; });
(void)({ const double t6538 = 0.045; set(c2_9590, NM(135), Value(t6538), SITE(4500)); t6538; });
(void)({ const Value t6539 = c2_9590; invoke(t6539, NM(132), SITE(4501), nullptr, uint32_t(0)); });
(void)({ const Value t6540 = c2_9590; ({ const Value t6541[] = {Value((num(hx7_9605) - 0.1)), add(h4_9604, Value(0.03))}; invoke(t6540, NM(139), SITE(4502), t6541, uint32_t(2)); }); });
(void)({ const Value t6542 = c2_9590; ({ const Value t6543[] = {add(hx7_9605, Value(0.12)), add(h4_9604, Value(0.03))}; invoke(t6542, NM(138), SITE(4503), t6543, uint32_t(2)); }); });
(void)({ const Value t6544 = c2_9590; invoke(t6544, NM(136), SITE(4504), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9594, NM(626), SITE(4505)))) {
{
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6546 = ({ const Value t6545[] = {get(o_9594, NM(626), SITE(4506))}; call(tint4_9599, undefined, t6545, uint32_t(1)); }); set(c2_9590, NM(131), t6546, SITE(4507)); t6546; });
(void)({ const double t6547 = 0.035; set(c2_9590, NM(135), Value(t6547), SITE(4508)); t6547; });
(void)({ const Value t6548 = c2_9590; invoke(t6548, NM(132), SITE(4509), nullptr, uint32_t(0)); });
(void)({ const Value t6549 = c2_9590; ({ const Value t6550[] = {add(element(S37_9610, 0.0), Value(0.09)), Value((num(element(S37_9610, 1.0)) - 0.06))}; invoke(t6549, NM(139), SITE(4510), t6550, uint32_t(2)); }); });
(void)({ const Value t6551 = c2_9590; ({ const Value t6552[] = {add(hx7_9605, Value(0.12)), add(h4_9604, Value(0.16))}; invoke(t6551, NM(138), SITE(4511), t6552, uint32_t(2)); }); });
(void)({ const Value t6553 = c2_9590; invoke(t6553, NM(136), SITE(4512), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_9594, NM(627), SITE(4513)))) {
(void)({ Value t6555 = add(element(S37_9610, 0.0), Value(0.07)); double t6556 = (num(element(S37_9610, 1.0)) - 0.16); f482(t6555, Value(t6556), Value(0.028), ({ const Value t6554[] = {TX(307)}; call(tint4_9599, undefined, t6554, uint32_t(1)); }), Value(false), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
}
double n3_9636 = ({ double t6558 = (-num(({ const Value t6557 = get(P14_9602, NM(608), SITE(4514)); truthy(t6557) ? t6557 : Value(0.0); }))); (t6558 - (num(lean5_9606) * 0.55)); }); double R02_9637 = (0.115 * (less(k_9595, Value(0.8), 0) ? 1.25 : 1.0)); Value H5_9638 = listed({Value(({ Value t6564 = ({ Value t6562 = add(({ Value t6559 = element(S37_9610, 0.0); add(t6559, Value((num(ls_9607) * 0.06))); }), Value(0.02)); add(t6562, Value((0.1 * num(({ const Value t6560[] = {Value((num(({ const Value t6561[] = {Value((-1.0)), lean5_9606}; call(G.max2_671, undefined, t6561, uint32_t(2)); })) * 0.5))}; call(G.sin2_668, undefined, t6560, uint32_t(1)); }))))); }); (num(t6564) - (0.06 * num(({ const Value t6563[] = {Value(n3_9636)}; call(G.sin2_668, undefined, t6563, uint32_t(1)); })))); })), ({ Value t6566 = element(S37_9610, 1.0); add(t6566, Value((0.2 * num(({ const Value t6565[] = {Value(0.2), lc_9608}; call(G.max2_671, undefined, t6565, uint32_t(2)); }))))); })});
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6567 = c2_9590; invoke(t6567, NM(54), SITE(4515), nullptr, uint32_t(0)); });
(void)({ const Value t6568 = c2_9590; ({ const Value t6569[] = {element(H5_9638, 0.0), element(H5_9638, 1.0)}; invoke(t6568, NM(153), SITE(4516), t6569, uint32_t(2)); }); });
(void)({ const Value t6570 = c2_9590; ({ const Value t6571[] = {Value(n3_9636)}; invoke(t6570, NM(526), SITE(4517), t6571, uint32_t(1)); }); });
if (!truthy(get(o_9594, NM(514), SITE(4518)))) {
(void)f475(Value(function(w487, "", 0, {kit5_9624, o_9594, Value(R02_9637), skin2_9614, tint4_9599}, 2)), few_9616, got_9617, c2_9590, big3_9603, w_9597, line8_9600);
}
(void)({ const Value t6572 = c2_9590; invoke(t6572, NM(61), SITE(4519), nullptr, uint32_t(0)); });
if (truthy(U2_9635)) {
(void)({ const Value t6573[] = {kit5_9624, listed({add(({ Value t6574 = element(S37_9610, 0.0); add(t6574, Value((num(ls_9607) * 0.07))); }), Value(0.015)), add(({ Value t6576 = element(S37_9610, 1.0); add(t6576, Value((0.2 * num(({ const Value t6575[] = {Value(0.2), lc_9608}; call(G.max2_671, undefined, t6575, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_9637 * 1.62)), tp_9613, ({ const Value t6577 = get(o_9594, NM(280), SITE(4520)); truthy(t6577) ? t6577 : Value(0.0); }), get(U2_9635, NM(179), SITE(4521))}; call(G.bubble_5289, undefined, t6573, uint32_t(6)); });
}
if (truthy(({ const Value t6580 = get(o_9594, NM(10), SITE(4522)); !truthy(t6580) ? t6580 : ({ const Value t6578 = G.BEFORE_686; ({ const Value t6579[] = {get(o_9594, NM(10), SITE(4523))}; invoke(t6578, NM(10), SITE(4524), t6579, uint32_t(1)); }); }); }))) {
(void)f475(Value(function(w488, "", 0, {kit5_9624, o_9594, R3_9629, L2_9630}, 2)), few_9616, got_9617, c2_9590, big3_9603, w_9597, line8_9600);
}
Value Rh_9639 = f484(R3_9629, undefined, S37_9610, P14_9602, bone2_9620, o_9594, skin2_9614, sleeve_9631, tp_9613, big3_9603, tint4_9599, disc_9623, few_9616, got_9617, c2_9590, line8_9600, w_9597);
if (truthy(({ const Value t6583 = get(o_9594, NM(10), SITE(4525)); !truthy(t6583) ? t6583 : Value(!truthy(({ const Value t6581 = G.BEFORE_686; ({ const Value t6582[] = {get(o_9594, NM(10), SITE(4526))}; invoke(t6581, NM(10), SITE(4527), t6582, uint32_t(1)); }); }))); }))) {
(void)f475(Value(function(w489, "", 0, {kit5_9624, o_9594, Rh_9639, L2_9630}, 2)), few_9616, got_9617, c2_9590, big3_9603, w_9597, line8_9600);
}
if (truthy(get(o_9594, NM(117), SITE(4528)))) {
(void)f475(Value(function(w490, "", 0, {kit5_9624, Rh_9639}, 2)), few_9616, got_9617, c2_9590, big3_9603, w_9597, line8_9600);
}
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
(void)({ const Value t6584 = c2_9590; invoke(t6584, NM(61), SITE(4529), nullptr, uint32_t(0)); });
if (equal(get(o_9594, NM(10), SITE(4530)), TX(61))) {
{
Value d_9707 = ({ const Value t6585 = get(o_9594, NM(85), SITE(4531)); truthy(t6585) ? t6585 : Value(1.0); });
(void)({ const Value t6586 = c2_9590; invoke(t6586, NM(132), SITE(4532), nullptr, uint32_t(0)); });
(void)({ const Value t6587 = c2_9590; ({ const Value t6588[] = {add(x_9591, Value((((num(element(S37_9610, 0.0)) - 0.62) * M6_9596) * num(d_9707)))), Value((num(y_9592) - (num(add(element(S37_9610, 1.0), Value(0.5))) * M6_9596)))}; invoke(t6587, NM(139), SITE(4533), t6588, uint32_t(2)); }); });
(void)({ const Value t6589 = c2_9590; ({ const Value t6590[] = {add(x_9591, Value(((num(element(S37_9610, 0.0)) * M6_9596) * num(d_9707)))), Value((num(y_9592) - (num(add(element(S37_9610, 1.0), Value(1.12))) * M6_9596))), add(x_9591, Value(((num(add(element(S37_9610, 0.0), Value(0.74))) * M6_9596) * num(d_9707)))), Value((num(y_9592) - (num(add(element(S37_9610, 1.0), Value(0.5))) * M6_9596)))}; invoke(t6589, NM(322), SITE(4534), t6590, uint32_t(4)); }); });
(void)({ const Value t6591 = c2_9590; invoke(t6591, NM(137), SITE(4535), nullptr, uint32_t(0)); });
(void)({ const Value t6594 = ({ const Value t6592[] = {({ const Value t6593 = get(o_9594, NM(121), SITE(4536)); truthy(t6593) ? t6593 : TX(62); })}; call(tint4_9599, undefined, t6592, uint32_t(1)); }); set(c2_9590, NM(49), t6594, SITE(4537)); t6594; });
(void)({ const Value t6595 = c2_9590; invoke(t6595, NM(134), SITE(4538), nullptr, uint32_t(0)); });
if (big3_9603) {
{
(void)({ const Value t6596 = line8_9600; set(c2_9590, NM(131), t6596, SITE(4539)); t6596; });
(void)({ const double t6597 = 0.8; set(c2_9590, NM(135), Value(t6597), SITE(4540)); t6597; });
(void)({ const Value t6598 = c2_9590; invoke(t6598, NM(136), SITE(4541), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// bowl 22338
Value w510(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
return ({ const Value t7032[] = {listed({listed({Value((num(x_9750) - 0.08)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.06)), Value((num(y_9751) - 0.05))}), listed({Value((num(x_9750) - 0.04)), Value((num(y_9751) - 0.05))})}), ({ const Value t7033[] = {TX(338)}; call(tint4_9742, undefined, t7033, uint32_t(1)); })}; call(area5_9745, undefined, t7032, uint32_t(2)); });
}
// bucket 22368
Value w519(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ const Value t7070[] = {listed({listed({Value((num(x_9750) - 0.13)), Value((num(y_9751) - 0.1))}), listed({add(x_9750, Value(0.15)), Value((num(y_9751) - 0.1))}), listed({add(x_9750, Value(0.11)), Value((num(y_9751) - 0.38))}), listed({Value((num(x_9750) - 0.09)), Value((num(y_9751) - 0.38))})}), ({ const Value t7071[] = {({ const Value t7072 = get(o_9748, NM(121), SITE(4817)); truthy(t7072) ? t7072 : TX(347); })}; call(tint4_9742, undefined, t7071, uint32_t(1)); })}; call(area5_9745, undefined, t7070, uint32_t(2)); });
(void)f495(listed({listed({Value((num(x_9750) - 0.13)), Value((num(y_9751) - 0.1))}), listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.15)), Value((num(y_9751) - 0.1))})}), 0.012, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// face 24910
Value f658(Value c2_10484, Value K_10485, Value q2_10486, Value skin2_10487, Value base9_10488) { Globals& G = *now_; 
double e_10489 = (truthy(get(q2_10486, NM(747), SITE(6487))) ? 0.024 : 0.032);
(void)({ const Value t10101 = c2_10484; invoke(t10101, NM(132), SITE(6488), nullptr, uint32_t(0)); });
for (Walk t10102(listed({Value((-1.0)), Value(1.0)})); t10102.next();) { Value s2_10490 = t10102.now();
{
(void)({ const Value t10103 = c2_10484; ({ const Value t10104[] = {Value(((num(s2_10490) * (truthy(get(q2_10486, NM(747), SITE(6489))) ? 0.078 : 0.082)) + e_10489)), Value(0.085)}; invoke(t10103, NM(139), SITE(6490), t10104, uint32_t(2)); }); });
(void)({ const Value t10105 = c2_10484; ({ const Value t10106[] = {Value((num(s2_10490) * (truthy(get(q2_10486, NM(747), SITE(6491))) ? 0.078 : 0.082))), Value(0.085), Value((e_10489 * 0.8)), Value(e_10489), Value(0.0), Value(0.0), Value(G.TAU16_739)}; invoke(t10105, NM(133), SITE(6492), t10106, uint32_t(7)); }); });
}
}
(void)({ const Value t10107 = K_10485; invoke(t10107, NM(306), SITE(6493), nullptr, uint32_t(0)); });
(void)({ const Value t10108 = K_10485; ({ const Value t10109[] = {(truthy(get(q2_10486, NM(747), SITE(6494))) ? ({ const Value t10110[] = {base9_10488, TX(568), Value(0.25)}; call(G.blend2_702, undefined, t10110, uint32_t(3)); }) : ({ const Value t10111[] = {skin2_10487, base9_10488, Value(0.25)}; call(G.blend2_702, undefined, t10111, uint32_t(3)); }))}; invoke(t10108, NM(134), SITE(6495), t10109, uint32_t(1)); }); });
if (truthy(get(q2_10486, NM(747), SITE(6496)))) {
{
(void)({ const Value t10112 = c2_10484; invoke(t10112, NM(132), SITE(6497), nullptr, uint32_t(0)); });
double n3_10491 = 22.0;
{ double i_10492 = 0.0;
for (; (i_10492 <= n3_10491); (i_10492 = (i_10492 + 1.0))) {
{
double a2_10493 = ({ double t10114 = (i_10492 / n3_10491); (t10114 * G.TAU16_739); }); double k_10494 = (truthy(double(i32(i_10492) & i32(1.0))) ? 1.1 : 0.97); double low9_10495 = (less(({ const Value t10115[] = {Value(a2_10493)}; call(G.sin4_740, undefined, t10115, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10116 = c2_10484; const Value t10117 = element(t10116, (truthy(i_10492) ? TX(87) : TX(88))); ({ const Value t10118[] = {Value(((num(({ const Value t10119[] = {Value(a2_10493)}; call(G.cos4_741, undefined, t10119, uint32_t(1)); })) * 0.096) * k_10494)), Value((0.072 + (((num(({ const Value t10120[] = {Value(a2_10493)}; call(G.sin4_740, undefined, t10120, uint32_t(1)); })) * 0.1) * k_10494) * low9_10495)))}; call(t10117, t10116, t10118, uint32_t(2)); }); });
}
} }
(void)({ const Value t10121 = c2_10484; invoke(t10121, NM(137), SITE(6498), nullptr, uint32_t(0)); });
(void)({ const Value t10122 = K_10485; invoke(t10122, NM(306), SITE(6499), nullptr, uint32_t(0)); });
(void)({ const Value t10123 = K_10485; ({ const Value t10124[] = {({ const Value t10125[] = {base9_10488, TX(567), Value(0.2)}; call(G.blend2_702, undefined, t10125, uint32_t(3)); })}; invoke(t10123, NM(134), SITE(6500), t10124, uint32_t(1)); }); });
}
}
(void)({ const Value t10126 = c2_10484; invoke(t10126, NM(132), SITE(6501), nullptr, uint32_t(0)); });
(void)({ const Value t10127 = c2_10484; ({ const Value t10128[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU16_739)}; invoke(t10127, NM(133), SITE(6502), t10128, uint32_t(7)); }); });
if (!truthy(get(q2_10486, NM(747), SITE(6503)))) {
(void)({ const Value t10129 = K_10485; invoke(t10129, NM(306), SITE(6504), nullptr, uint32_t(0)); });
}
(void)({ const Value t10130 = K_10485; ({ const Value t10131[] = {base9_10488}; invoke(t10130, NM(134), SITE(6505), t10131, uint32_t(1)); }); });
(void)({ const Value t10132 = c2_10484; invoke(t10132, NM(132), SITE(6506), nullptr, uint32_t(0)); });
(void)({ const Value t10133[] = {c2_10484, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_749, undefined, t10133, uint32_t(2)); });
(void)({ const Value t10134 = K_10485; ({ const Value t10135[] = {skin2_10487}; invoke(t10134, NM(134), SITE(6507), t10135, uint32_t(1)); }); });
(void)({ const Value t10136 = c2_10484; invoke(t10136, NM(132), SITE(6508), nullptr, uint32_t(0)); });
(void)({ const Value t10137 = c2_10484; ({ const Value t10138[] = {Value((-0.05)), Value(0.12)}; invoke(t10137, NM(139), SITE(6509), t10138, uint32_t(2)); }); });
(void)({ const Value t10139 = c2_10484; ({ const Value t10140[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10139, NM(322), SITE(6510), t10140, uint32_t(4)); }); });
(void)({ const Value t10141 = c2_10484; ({ const Value t10142[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10141, NM(322), SITE(6511), t10142, uint32_t(4)); }); });
(void)({ const Value t10143 = K_10485; ({ const Value t10144[] = {({ const Value t10145[] = {base9_10488, TX(427), Value(0.5)}; call(G.blend2_702, undefined, t10145, uint32_t(3)); }), Value(0.011)}; invoke(t10143, NM(271), SITE(6512), t10144, uint32_t(2)); }); });
for (Walk t10146(listed({Value((-1.0)), Value(1.0)})); t10146.next();) { Value s2_10496 = t10146.now();
(void)({ const Value t10147 = K_10485; ({ const Value t10148[] = {Value((num(s2_10496) * 0.027)), Value(0.096), Value(0.0105), TX(557)}; invoke(t10147, NM(772), SITE(6513), t10148, uint32_t(4)); }); });
}
if (truthy(get(K_10485, NM(173), SITE(6514)))) {
{
(void)({ const Value t10149 = c2_10484; invoke(t10149, NM(132), SITE(6515), nullptr, uint32_t(0)); });
(void)({ const Value t10150 = c2_10484; ({ const Value t10151[] = {Value((-0.008)), Value(0.05)}; invoke(t10150, NM(139), SITE(6516), t10151, uint32_t(2)); }); });
(void)({ const Value t10152 = c2_10484; ({ const Value t10153[] = {Value((-0.004)), Value(0.044)}; invoke(t10152, NM(138), SITE(6517), t10153, uint32_t(2)); }); });
(void)({ const Value t10154 = c2_10484; ({ const Value t10155[] = {Value(0.008), Value(0.05)}; invoke(t10154, NM(139), SITE(6518), t10155, uint32_t(2)); }); });
(void)({ const Value t10156 = c2_10484; ({ const Value t10157[] = {Value(0.004), Value(0.044)}; invoke(t10156, NM(138), SITE(6519), t10157, uint32_t(2)); }); });
(void)({ const Value t10158 = K_10485; ({ const Value t10159[] = {TX(558), Value(0.006)}; invoke(t10158, NM(271), SITE(6520), t10159, uint32_t(2)); }); });
(void)({ const Value t10160 = c2_10484; invoke(t10160, NM(132), SITE(6521), nullptr, uint32_t(0)); });
(void)({ const Value t10161 = c2_10484; ({ const Value t10162[] = {Value((-0.024)), Value(0.024)}; invoke(t10161, NM(139), SITE(6522), t10162, uint32_t(2)); }); });
(void)({ const Value t10163 = c2_10484; ({ const Value t10164[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10163, NM(322), SITE(6523), t10164, uint32_t(4)); }); });
(void)({ const Value t10165 = K_10485; ({ const Value t10166[] = {TX(559), Value(0.0055)}; invoke(t10165, NM(271), SITE(6524), t10166, uint32_t(2)); }); });
}
}
return undefined;
}
// glow 26865
Value w752(const Call& c) { (void)c;   const Value css11_11200 = c.fn->held_()[0]; const Value L2_11202 = c.fn->held_()[1];  Value t12066 = c[0]; if (t12066.undef()) t12066 = Value(1.0); Value al_11215 = t12066; 
return ({ const Value t12067[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_11202, NM(179), SITE(7751))))) * num(al_11215)))}; call(css11_11200, undefined, t12067, uint32_t(2)); });
}
// function 28116
Value w837(const Call& c) { (void)c;     Value a2_11587 = c[0]; 
return ({ const Value t13279 = a2_11587; ({ const Value t13280[] = {Value(1.0), made(SHAPE(169), {Value(1.7)})}; invoke(t13279, NM(892), SITE(8433), t13280, uint32_t(2)); }); });
}
// function 28709
Value w942(const Call& c) { (void)c;     Value a2_11802 = c[0]; 
return ({ const Value t14559 = a2_11802; ({ const Value t14560[] = {TX(772), Value(2.0)}; invoke(t14559, NM(890), SITE(9314), t14560, uint32_t(2)); }); });
}
// function 28761
Value w954(const Call& c) { (void)c;     Value c2_11825 = c[0]; 
return Value(({ const double t14676 = 0.0; set(c2_11825, NM(727), Value(t14676), SITE(9396)); t14676; }));
}
// function 28920
Value w977(const Call& c) { (void)c;     Value q2_11876 = c[0]; 
return Value(({ const bool t15030 = true; set(q2_11876, NM(896), Value(t15030), SITE(9650)); t15030; }));
}
// function 33274
static Sleeper g1377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12932 = c[0]; 
Value a2_12933 = ({ const Value t22183 = S37_12932; ({ const Value t22184[] = {TX(925), TX(35)}; invoke(t22183, NM(888), SITE(14349), t22184, uint32_t(2)); }); }); Value b_12934 = ({ const Value t22185 = S37_12932; ({ const Value t22186[] = {TX(652), TX(35)}; invoke(t22185, NM(888), SITE(14350), t22186, uint32_t(2)); }); }); Value c2_12935 = ({ const Value t22187 = S37_12932; ({ const Value t22188[] = {TX(891), null, made(SHAPE(185), {add(element(get(S37_12932, NM(288), SITE(14351)), 1.0), Value(1.0)), get(S37_12932, NM(74), SITE(14352))})}; invoke(t22187, NM(889), SITE(14353), t22188, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22189 = S37_12932; ({ const Value t22190[] = {({ const Value t22191 = a2_12933; ({ const Value t22192[] = {Value((num(get(S37_12932, NM(0), SITE(14354))) - 0.8)), get(S37_12932, NM(74), SITE(14355))}; invoke(t22191, NM(886), SITE(14356), t22192, uint32_t(2)); }); }), ({ const Value t22193 = b_12934; ({ const Value t22194[] = {Value((num(get(S37_12932, NM(0), SITE(14357))) - 1.9)), get(S37_12932, NM(74), SITE(14358))}; invoke(t22193, NM(886), SITE(14359), t22194, uint32_t(2)); }); })}; invoke(t22189, NM(232), SITE(14360), t22190, uint32_t(2)); }); })});
(void)({ const double t22196 = ({ const double t22195 = 1.0; set(b_12934, NM(85), Value(t22195), SITE(14361)); t22195; }); set(a2_12933, NM(85), Value(t22196), SITE(14362)); t22196; });
(void)({ const double t22197 = (-1.0); set(c2_12935, NM(85), Value(t22197), SITE(14363)); t22197; });
(void)(co_await Each{({ const Value t22198 = c2_12935; ({ const Value t22199[] = {add(get(S37_12932, NM(0), SITE(14364)), Value(1.6)), get(S37_12932, NM(74), SITE(14365)), made(SHAPE(169), {Value(1.0)})}; invoke(t22198, NM(886), SITE(14366), t22199, uint32_t(3)); }); })});
double t_12936 = 0.0;
Value x02_12937 = get(c2_12935, NM(0), SITE(14367));
while ((t_12936 < 1.0)) {
{
(void)(t_12936 = Jmin(1.0, ({ double t22200 = t_12936; (t22200 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t22201 = (num(x02_12937) - (1.7 * t_12936)); set(c2_12935, NM(0), Value(t22201), SITE(14368)); t22201; });
(void)({ const double t22203 = ({ double t22202 = ((4.0 * 1.35) * t_12936); (t22202 * (1.0 - t_12936)); }); set(c2_12935, NM(603), Value(t22203), SITE(14369)); t22203; });
}
}
(void)({ const double t22204 = 0.0; set(c2_12935, NM(603), Value(t22204), SITE(14370)); t22204; });
(void)({ const Value t22205 = S37_12932; ({ const Value t22206[] = {TX(967), Value((-22.0)), b_12934}; invoke(t22205, NM(870), SITE(14371), t22206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22207 = S37_12932; ({ const Value t22208[] = {({ const Value t22209 = a2_12933; ({ const Value t22210[] = {TX(955), Value(2.0)}; invoke(t22209, NM(890), SITE(14372), t22210, uint32_t(2)); }); }), ({ const Value t22211 = b_12934; ({ const Value t22212[] = {TX(907), Value(2.0)}; invoke(t22211, NM(890), SITE(14373), t22212, uint32_t(2)); }); })}; invoke(t22207, NM(232), SITE(14374), t22208, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22213 = a2_12933; ({ const Value t22214[] = {TX(770), Value(4.0)}; invoke(t22213, NM(890), SITE(14375), t22214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22215 = S37_12932; ({ const Value t22216[] = {({ const Value t22217 = c2_12935; ({ const Value t22218[] = {Value((num(element(get(S37_12932, NM(288), SITE(14376)), 0.0)) - 2.0)), get(S37_12932, NM(74), SITE(14377)), made(SHAPE(169), {Value(2.0)})}; invoke(t22217, NM(886), SITE(14378), t22218, uint32_t(3)); }); }), ({ const Value t22219 = Value(function(w1378, "", 0, {S37_12932, a2_12933}, 0)); call(t22219, undefined, nullptr, uint32_t(0)); }), ({ const Value t22220 = Value(function(w1379, "", 0, {S37_12932, b_12934}, 0)); call(t22220, undefined, nullptr, uint32_t(0)); })}; invoke(t22215, NM(232), SITE(14379), t22216, uint32_t(3)); }); })});
(void)({ const bool t22221 = true; set(c2_12935, NM(896), Value(t22221), SITE(14380)); t22221; });
co_return undefined;
}
Value w1377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// solids 33358
Value f1388(Value P14_12952, Value land_12953) { Globals& G = *now_; 
Value l_12954 = Value(array());
if (equal(get(P14_12952, NM(9), SITE(14418)), TX(18))) {
{
bool shade8_12962 = (!equal(get(land_12953, NM(1), SITE(14419)), TX(12)) && !equal(get(land_12953, NM(1), SITE(14420)), TX(19)));
for (Walk t22282(G.TABLES_895); t22282.next();) { Value x_12964 = t22282.now();
{
(void)f1389(TX(644), x_12964, Value(G.TZ_897), 0.6, 0.4, undefined, l_12954);
for (Walk t22283(listed({Value((-1.0)), Value(1.0)})); t22283.next();) { Value q2_12965 = t22283.now();
{
(void)({ Value t22284 = add(x_12964, Value((num(q2_12965) * 1.05))); f1389(TX(1316), t22284, Value(G.TZ_897), 0.45, 0.3, undefined, l_12954); });
if (shade8_12962) {
{
(void)({ Value t22285 = add(x_12964, Value((num(q2_12965) * 1.75))); f1389(TX(1317), t22285, Value((G.TZ_897 - 0.8)), 0.06, 0.06, undefined, l_12954); });
(void)({ Value t22286 = add(x_12964, Value((num(q2_12965) * 1.6))); f1389(TX(1317), t22286, Value((G.TZ_897 + 0.9)), 0.06, 0.06, undefined, l_12954); });
}
}
}
}
}
}
for (Walk t22287(G.LAMPS_899); t22287.next();) { Value x_12966 = t22287.now();
(void)f1389(TX(1318), x_12966, Value(24.55), 0.1, 0.1, undefined, l_12954);
}
(void)f1389(TX(911), Value((G.BIN_900 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_12954);
(void)({ double t22290 = (num(({ Value t22288 = get(G.WC_898, NM(100), SITE(14421)); add(t22288, get(G.WC_898, NM(169), SITE(14422))); })) / 2.0); Value t22291 = add(get(G.WC_898, NM(74), SITE(14423)), Value(1.6)); f1389(TX(641), Value(t22290), t22291, ((({ Value t22289 = get(G.WC_898, NM(169), SITE(14424)); (num(t22289) - num(get(G.WC_898, NM(100), SITE(14425)))); }) / 2.0) + 0.1), 1.55, undefined, l_12954); });
(void)({ Value t22292 = add(get(G.WC_898, NM(169), SITE(14426)), Value(0.35)); f1389(TX(1319), t22292, get(G.WC_898, NM(74), SITE(14427)), 0.28, 0.22, undefined, l_12954); });
(void)f1389(TX(642), Value(G.BOARD_901), Value(25.4), 1.0, 0.1, undefined, l_12954);
(void)f1389(TX(1320), Value(G.SCOPE_902), Value(27.4), 0.15, 0.15, undefined, l_12954);
if (((equal(get(land_12953, NM(1), SITE(14428)), TX(12)) || equal(get(land_12953, NM(1), SITE(14429)), TX(19))) || equal(get(land_12953, NM(1), SITE(14430)), TX(10)))) {
{
(void)f1389(TX(1321), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_12954);
(void)f1389(TX(624), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_12954);
}
}

(void)({ const Value t22293 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t22294[] = {Value(function(w1391, "", 2, {P14_12952, l_12954}, 2))}; invoke(t22293, NM(12), SITE(14431), t22294, uint32_t(1)); }); });
}
} else {
{
{ double q2_12971 = (-2.0);
for (; (q2_12971 < 3.0); (q2_12971 = (q2_12971 + 1.0))) {
(void)f1389(TX(190), Value((q2_12971 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_12954);
} }
Value S37_12970 = ({ const Value t22296 = get(land_12953, NM(496), SITE(14432)); truthy(t22296) ? t22296 : Value(object()); });
if (!truthy(get(S37_12970, NM(240), SITE(14433)))) {
for (Walk t22297(({ const Value t22298 = get(S37_12970, NM(848), SITE(14434)); truthy(t22298) ? t22298 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t22297.next();) { Value x_12972 = t22297.now();
(void)f1389(TX(1317), Value(({ double t22299 = (num(x_12972) * 0.99); (t22299 + (equal(x_12972, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_12954);
}
}
for (Walk t22300((equal(get(land_12953, NM(1), SITE(14436)), TX(40)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land_12953, NM(1), SITE(14435)), TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t22300.next();) { Value x_12973 = t22300.now();
(void)f1389(TX(1317), x_12973, Value(14.3), 0.3, 0.2, undefined, l_12954);
}
}
}
return l_12954;
}
// function 33410
Value w1396(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_12993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_12995 = c.fn->held_()[1];  Value a2_12999 = c[0]; Value b_13000 = c[1]; 
return (({ Value t22357 = ({ Value t22353 = ({ const Value t22351[] = {Value((num(b_13000) - num(x2_12993->v)))}; call(G.abs6_955, undefined, t22351, uint32_t(1)); }); add(t22353, Value((num(({ const Value t22352[] = {Value((num(b_13000) - num(X_12995)))}; call(G.abs6_955, undefined, t22352, uint32_t(1)); })) * 0.5))); }); less(t22357, ({ Value t22356 = ({ const Value t22354[] = {Value((num(a2_12999) - num(x2_12993->v)))}; call(G.abs6_955, undefined, t22354, uint32_t(1)); }); add(t22356, Value((num(({ const Value t22355[] = {Value((num(a2_12999) - num(X_12995)))}; call(G.abs6_955, undefined, t22355, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_13000 : a2_12999);
}
// function 38239
Value w1481(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_13746 = c.fn->held_()[0]; const Value d_13745 = c.fn->held_()[1]; const Value tubes2_13748 = c.fn->held_()[2]; const Value tips_13747 = c.fn->held_()[3];  Value t_13758 = c[0]; Value n3_13759 = c[1]; 
if (truthy(({ Value t24080; t24080 = ({ const Value t24081 = get(out7_13746, NM(1016), SITE(15791)); if (t24081.none()) goto L24079; ({ const Value t24082[] = {n3_13759}; invoke(t24081, NM(10), SITE(15792), t24082, uint32_t(1)); }); }); L24079: t24080; }))) {
return undefined;
}
Value l_13760 = ({ const Value t24083[] = {t_13758}; call(G.nums_1088, undefined, t24083, uint32_t(1)); });
if (truthy(({ const Value t24084 = regex(TX(1358), ""); ({ const Value t24085[] = {t_13758}; invoke(t24084, NM(186), SITE(15793), t24085, uint32_t(1)); }); }))) {
{
const Value t24092 = listOf(({ const Value t24090 = ({ const Value t24088 = ({ const Value t24086 = t_13758; ({ const Value t24087[] = {Value(2.0)}; invoke(t24086, NM(187), SITE(15794), t24087, uint32_t(1)); }); }); ({ const Value t24089[] = {TX(25)}; invoke(t24088, NM(45), SITE(15795), t24089, uint32_t(1)); }); }); ({ const Value t24091[] = {global(NM(1012), SITE(15796))}; invoke(t24090, NM(41), SITE(15797), t24091, uint32_t(1)); }); })); Value x_13778 = element(t24092, 0.0); Value y_13779 = element(t24092, 1.0); Value w_13780 = element(t24092, 2.0); Value h4_13781 = element(t24092, 3.0);
(void)(l_13760 = listed({listed({Value((num(x_13778) - (num(w_13780) / 2.0))), Value((num(y_13779) - (num(h4_13781) / 2.0)))}), listed({add(x_13778, Value((num(w_13780) / 2.0))), Value((num(y_13779) - (num(h4_13781) / 2.0)))}), listed({add(x_13778, Value((num(w_13780) / 2.0))), add(y_13779, Value((num(h4_13781) / 2.0)))}), listed({Value((num(x_13778) - (num(w_13780) / 2.0))), add(y_13779, Value((num(h4_13781) / 2.0)))})}));
}
}
if (less(lengthOf(l_13760, SITE(15798)), Value(3.0), 0)) {
return undefined;
}
Value X_13761 = ({ const Value t24093 = l_13760; ({ const Value t24094[] = {Value(function(w1482, "", 1, {}, 2))}; invoke(t24093, NM(41), SITE(15799), t24094, uint32_t(1)); }); }); Value Y_13762 = ({ const Value t24095 = l_13760; ({ const Value t24096[] = {Value(function(w1483, "", 1, {}, 2))}; invoke(t24095, NM(41), SITE(15800), t24096, uint32_t(1)); }); }); double x02_13763 = num(({ const Value t24097 = global(NM(39), SITE(15801)); ({ Arr* t24098 = array(1); spread(t24098, X_13761); const Value t24098r = invoke(t24097, NM(251), SITE(15802), t24098->a, uint32_t(t24098->n)); keep(t24098); t24098r; }); })); double x12_13764 = num(({ const Value t24099 = global(NM(39), SITE(15803)); ({ Arr* t24100 = array(1); spread(t24100, X_13761); const Value t24100r = invoke(t24099, NM(252), SITE(15804), t24100->a, uint32_t(t24100->n)); keep(t24100); t24100r; }); })); double y02_13765 = num(({ const Value t24101 = global(NM(39), SITE(15805)); ({ Arr* t24102 = array(1); spread(t24102, Y_13762); const Value t24102r = invoke(t24101, NM(251), SITE(15806), t24102->a, uint32_t(t24102->n)); keep(t24102); t24102r; }); })); double y12_13766 = num(({ const Value t24103 = global(NM(39), SITE(15807)); ({ Arr* t24104 = array(1); spread(t24104, Y_13762); const Value t24104r = invoke(t24103, NM(252), SITE(15808), t24104->a, uint32_t(t24104->n)); keep(t24104); t24104r; }); }));
if ((((((x12_13764 - x02_13763) > 60.0) || ((y12_13766 - y02_13765) > 13.0)) || (y12_13766 > 45.0)) || !truthy(({ const Value t24105 = get(d_13745, NM(1018), SITE(15809)); ({ const Value t24106[] = {Value(function(w1484, "", 1, {Value(x02_13763), Value(x12_13764), Value(y02_13765), Value(y12_13766)}, 2))}; invoke(t24105, NM(8), SITE(15810), t24106, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t24109 = ({ const Value t24108 = out7_13746; Value t24107 = get(t24108, NM(1016), SITE(15811)); if (!truthy(t24107)) { t24107 = construct(global(NM(428), SITE(15813)), nullptr, uint32_t(0)); set(t24108, NM(1016), t24107, SITE(15812)); } t24107; }); ({ const Value t24110[] = {n3_13759}; invoke(t24109, NM(432), SITE(15814), t24110, uint32_t(1)); }); });
double mx_13767 = ({ Value t24113 = ({ const Value t24111 = X_13761; ({ const Value t24112[] = {Value(function(w1485, "", 2, {}, 2))}; invoke(t24111, NM(473), SITE(15815), t24112, uint32_t(1)); }); }); (num(t24113) / num(lengthOf(l_13760, SITE(15816)))); }); double my_13768 = ({ Value t24116 = ({ const Value t24114 = Y_13762; ({ const Value t24115[] = {Value(function(w1486, "", 2, {}, 2))}; invoke(t24114, NM(473), SITE(15817), t24115, uint32_t(1)); }); }); (num(t24116) / num(lengthOf(l_13760, SITE(15818)))); });
double sx_13769 = 0.0; double sy_13770 = 0.0;
for (Walk t24117(l_13760); t24117.next();) { const Value t24118 = listOf(t24117.now()); Value x_13790 = element(t24118, 0.0); Value y_13791 = element(t24118, 1.0);
{
(void)(sx_13769 = ({ double t24119 = sx_13769; (t24119 + Jpow((num(x_13790) - mx_13767), 2.0)); }));
(void)(sy_13770 = ({ double t24121 = sy_13770; (t24121 + ({ double t24120 = (num(x_13790) - mx_13767); (t24120 * (num(y_13791) - my_13768)); })); }));
}
}
double lean5_13771 = Jmax((-0.7), Jmin(0.7, (truthy(sx_13769) ? ({ double t24122 = sy_13770; (t24122 / sx_13769); }) : 0.0))); double k_13772 = (1.0 / Jhypot(1.0, lean5_13771)); double nx_13773 = ((-lean5_13771) * k_13772); double ny_13774 = k_13772;
double lo_13775 = 1000000000.0; double hi_13776 = (-1000000000.0);
for (Walk t24123(l_13760); t24123.next();) { const Value t24124 = listOf(t24123.now()); Value x_13792 = element(t24124, 0.0); Value y_13793 = element(t24124, 1.0);
{
double v_13794 = ({ double t24125 = ((num(x_13792) - mx_13767) * nx_13773); (t24125 + ((num(y_13793) - my_13768) * ny_13774)); });
(void)(lo_13775 = Jmin(lo_13775, v_13794));
(void)(hi_13776 = Jmax(hi_13776, v_13794));
}
}
double yc_13777 = (my_13768 + ((x12_13764 - mx_13767) * lean5_13771));
(void)({ const Value t24126 = tubes2_13748; ({ const Value t24127[] = {made(SHAPE(281), {Value(Jmax(1.3, (({ double t24128 = hi_13776; (t24128 - lo_13775); }) * 0.36))), TX(235), ({ const Value t24129 = Value(function(w1487, "", 1, {Value(x12_13764), Value(yc_13777)}, 2)); ({ const Value t24130[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_13764))))}; call(t24129, undefined, t24130, uint32_t(1)); }); })})}; invoke(t24126, NM(5), SITE(15819), t24127, uint32_t(1)); }); });
(void)({ const Value t24131 = tips_13747; ({ const Value t24132[] = {made(SHAPE(283), {t_13758, Value(mx_13767), Value(my_13768), Value(nx_13773), Value(ny_13774), Value(lo_13775), Value(hi_13776), Value(x02_13763), Value(x12_13764)})}; invoke(t24131, NM(5), SITE(15820), t24132, uint32_t(1)); }); });
return undefined;
}
// function 40722
Value w1497(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_13856 = c.fn->held_()[0];  Value t_13892 = c[0]; 
if (equal(element(t_13892, 0.0), TX(1376))) {
{
const Value t24345 = listOf(({ const Value t24343 = ({ const Value t24341 = t_13892; ({ const Value t24342[] = {Value(1.0)}; invoke(t24341, NM(187), SITE(15996), t24342, uint32_t(1)); }); }); ({ const Value t24344[] = {TX(25)}; invoke(t24343, NM(45), SITE(15997), t24344, uint32_t(1)); }); })); Value n3_13899 = element(t24345, 0.0); Value R3_13900 = element(t24345, 1.0); Value a2_13901 = element(t24345, 2.0); Value b_13902 = element(t24345, 3.0); Value t24346 = element(t24345, 4.0); if (t24346.undef()) t24346 = Value(0.0); Value dx_13903 = t24346; Value t24347 = element(t24345, 5.0); if (t24347.undef()) t24347 = Value(0.0); Value dy_13904 = t24347; Value c3_13905 = element(ax2_13856, (equal(n3_13899, TX(1330)) ? (num(lengthOf(ax2_13856, SITE(15998))) - 1.0) : (equal(n3_13899, TX(1377)) ? 1.0 : 0.0)));
return made(SHAPE(285), {Value(1.0), Value(({ double t24348 = (num(get(c3_13905, NM(0), SITE(15999))) * 100.0); (t24348 + num(dx_13903)); })), Value(({ double t24349 = (num(get(c3_13905, NM(97), SITE(16000))) * 100.0); (t24349 + num(dy_13904)); })), Value(num(R3_13900)), Value(num(a2_13901)), Value(num(b_13902))});
}
}
Value e_13893 = ({ const Value t24350 = t_13892; ({ const Value t24351[] = {TX(1378)}; invoke(t24350, NM(328), SITE(16001), t24351, uint32_t(1)); }); }); Value on13_13894 = ({ const Value t24352 = t_13892; ({ const Value t24353[] = {TX(1379)}; invoke(t24352, NM(1028), SITE(16002), t24353, uint32_t(1)); }); }); Value c2_13895 = ({ const Value t24357 = ({ const Value t24356 = ({ const Value t24354 = t_13892; ({ const Value t24355[] = {TX(1380)}; invoke(t24354, NM(1028), SITE(16003), t24355, uint32_t(1)); }); }); truthy(t24356) ? t24356 : Value(less(e_13893, Value(0.0), 1)); }); truthy(t24357) ? t24357 : on13_13894; }); const Value t24363 = listOf(({ const Value t24358[] = {(less(e_13893, Value(0.0), 1) ? ({ const Value t24359 = t_13892; ({ const Value t24360[] = {Value(0.0), e_13893}; invoke(t24359, NM(187), SITE(16004), t24360, uint32_t(2)); }); }) : (truthy(c2_13895) ? ({ const Value t24361 = t_13892; ({ const Value t24362[] = {Value(0.0), Value((-1.0))}; invoke(t24361, NM(187), SITE(16005), t24362, uint32_t(2)); }); }) : t_13892))}; call(G.num3_1100, undefined, t24358, uint32_t(1)); })); Value x_13896 = element(t24363, 0.0); Value y_13897 = element(t24363, 1.0); Value r_13898 = element(t24363, 2.0);
return made(SHAPE(286), {x_13896, y_13897, r_13898, on13_13894, Value((less(e_13893, Value(0.0), 1) ? num(({ const Value t24364 = t_13892; ({ const Value t24365[] = {add(e_13893, Value(1.0)), Value((-1.0))}; invoke(t24364, NM(187), SITE(16006), t24365, uint32_t(2)); }); })) : 0.0)), ({ const Value t24366 = c2_13895; truthy(t24366) ? t24366 : Value(less(r_13898, Value(0.0), 1)); })});
}
// function 41335
Value w1568(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0]; const Value tone3_14273 = c.fn->held_()[1];  Value r_14347 = c[0]; 
Value g_14348 = ({ const Value t25292 = ctx_14255; ({ const Value t25293[] = {Value(0.0), r_14347, Value(0.0), Value((-num(r_14347)))}; invoke(t25292, NM(225), SITE(16683), t25293, uint32_t(4)); }); });
(void)({ const Value t25294 = g_14348; ({ const Value t25295[] = {Value(0.0), ({ const Value t25296[] = {TX(1472)}; call(tone3_14273, undefined, t25296, uint32_t(1)); })}; invoke(t25294, NM(226), SITE(16684), t25295, uint32_t(2)); }); });
(void)({ const Value t25297 = g_14348; ({ const Value t25298[] = {Value(0.35), ({ const Value t25299[] = {TX(1473)}; call(tone3_14273, undefined, t25299, uint32_t(1)); })}; invoke(t25297, NM(226), SITE(16685), t25298, uint32_t(2)); }); });
(void)({ const Value t25300 = g_14348; ({ const Value t25301[] = {Value(1.0), ({ const Value t25302[] = {TX(1474)}; call(tone3_14273, undefined, t25302, uint32_t(1)); })}; invoke(t25300, NM(226), SITE(16686), t25301, uint32_t(2)); }); });
return g_14348;
}
// coatOf2 41366
Value f1573(Value q2_14359, Value whole2_14360, Value P14_14272, Value d_14262, Value ctx_14255, Value base9_14283, Value tone3_14273, Value p_14263, Value lv_14268, Value o_14260, double px3_14265, Value a2_14261, Value i_14256, Value lit6_14290, Value topL_14286, Value footL_14287, Value lum2_14276, Value rgb8_14293, Value sun_14277) { Globals& G = *now_; 
if (truthy(({ const Value t25347 = whole2_14360; !truthy(t25347) ? t25347 : ({ const Value t25346 = get(P14_14272, NM(1010), SITE(16732)); truthy(t25346) ? t25346 : get(P14_14272, NM(38), SITE(16733)); }); }))) {
{
double l_14369 = (num(element(get(d_14262, NM(478), SITE(16734)), 0.0)) - 4.0); double w_14370 = ((num(element(get(d_14262, NM(478), SITE(16735)), 1.0)) - l_14369) + 4.0); Value h4_14371 = add(({ const Value t25348 = get(d_14262, NM(969), SITE(16736)); truthy(t25348) ? t25348 : get(d_14262, NM(401), SITE(16737)); }), Value(4.0));
(void)({ const Value t25349 = ctx_14255; invoke(t25349, NM(54), SITE(16738), nullptr, uint32_t(0)); });
(void)({ const Value t25350 = ctx_14255; ({ const Value t25351[] = {q2_14359}; invoke(t25350, NM(254), SITE(16739), t25351, uint32_t(1)); }); });
(void)({ const Value t25352 = base9_14283; set(ctx_14255, NM(151), t25352, SITE(16740)); t25352; });
if (truthy(get(P14_14272, NM(1010), SITE(16741)))) {
{
(void)({ const Value t25353 = ctx_14255; invoke(t25353, NM(54), SITE(16742), nullptr, uint32_t(0)); });
(void)({ const Value t25354 = ctx_14255; ({ const Value t25355[] = {Value(l_14369), h4_14371}; invoke(t25354, NM(153), SITE(16743), t25355, uint32_t(2)); }); });
(void)({ const Value t25356 = ctx_14255; ({ const Value t25357[] = {Value(1.0), Value((-1.0))}; invoke(t25356, NM(128), SITE(16744), t25357, uint32_t(2)); }); });
(void)({ const Value t25358 = ctx_14255; ({ const Value t25359[] = {f1475(P14_14272, w_14370, h4_14371), Value(0.0), Value(0.0), Value(w_14370), h4_14371}; invoke(t25358, NM(152), SITE(16745), t25359, uint32_t(5)); }); });
(void)({ const Value t25360 = ctx_14255; invoke(t25360, NM(61), SITE(16746), nullptr, uint32_t(0)); });
double f4_14372 = (num(({ const Value t25361[] = {({ const Value t25362[] = {TX(527)}; call(tone3_14273, undefined, t25362, uint32_t(1)); })}; call(G.lumOf_1130, undefined, t25361, uint32_t(1)); })) / 0.502);
if ((f4_14372 < 0.99)) {
{
(void)({ const Value t25363 = glue({TX(1477), Value((1.0 - f4_14372)), TX(74)}); set(ctx_14255, NM(49), t25363, SITE(16747)); t25363; });
(void)({ const Value t25364 = ctx_14255; ({ const Value t25365[] = {Value(l_14369), Value(0.0), Value(w_14370), h4_14371}; invoke(t25364, NM(235), SITE(16748), t25365, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t25367 = ({ const Value t25366[] = {get(P14_14272, NM(38), SITE(16749))}; call(tone3_14273, undefined, t25366, uint32_t(1)); }); set(ctx_14255, NM(49), t25367, SITE(16750)); t25367; });
Value Y2_14373 = ({ const Value t25368 = get(d_14262, NM(1001), SITE(16751)); truthy(t25368) ? t25368 : Value((num(get(d_14262, NM(401), SITE(16752))) * 0.56)); });
(void)({ const Value t25369 = ctx_14255; invoke(t25369, NM(132), SITE(16753), nullptr, uint32_t(0)); });
if (truthy(get(p_14263, NM(45), SITE(16754)))) {
(void)({ const Value t25370 = ctx_14255; ({ const Value t25371[] = {get(p_14263, NM(45), SITE(16755))}; invoke(t25370, NM(134), SITE(16756), t25371, uint32_t(1)); }); });
} else {
if (truthy(get(P14_14272, NM(1059), SITE(16757)))) {
{
(void)({ const Value t25372 = ctx_14255; ({ const Value t25373[] = {Value(l_14369), Value((num(Y2_14373) * 0.2))}; invoke(t25372, NM(139), SITE(16758), t25373, uint32_t(2)); }); });
(void)({ const Value t25374 = ctx_14255; ({ const Value t25375[] = {Value((l_14369 + (w_14370 * 0.42))), Value((num(Y2_14373) * 0.2))}; invoke(t25374, NM(138), SITE(16759), t25375, uint32_t(2)); }); });
(void)({ const Value t25376 = ctx_14255; ({ const Value t25377[] = {Value((l_14369 + (w_14370 * 0.62))), h4_14371}; invoke(t25376, NM(138), SITE(16760), t25377, uint32_t(2)); }); });
(void)({ const Value t25378 = ctx_14255; ({ const Value t25379[] = {Value(l_14369), h4_14371}; invoke(t25378, NM(138), SITE(16761), t25379, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t25380 = ctx_14255; ({ const Value t25381[] = {Value(l_14369), Y2_14373, Value(w_14370), h4_14371}; invoke(t25380, NM(227), SITE(16762), t25381, uint32_t(4)); }); });
for (Walk t25382(({ const Value t25384 = get(d_14262, NM(537), SITE(16763)); truthy(t25384) ? t25384 : Value(array()); })); t25382.next();) { const Value t25383 = listOf(t25382.now()); Value a3_14374 = element(t25383, 0.0); Value b2_14375 = element(t25383, 1.0); Value y2_14376 = element(t25383, 2.0);
(void)({ const Value t25385 = ctx_14255; ({ const Value t25386[] = {a3_14374, y2_14376, Value((num(b2_14375) - num(a3_14374))), Value((num(Y2_14373) - num(y2_14376)))}; invoke(t25385, NM(227), SITE(16764), t25386, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t25387 = ctx_14255; invoke(t25387, NM(134), SITE(16765), nullptr, uint32_t(0)); });
(void)({ Value t25389; t25389 = ({ const Value t25390 = get(P14_14272, NM(409), SITE(16766)); if (t25390.none()) goto L25388; ({ const Value t25391[] = {Value(function(w1574, "", 2, {p_14263, tone3_14273, ctx_14255}, 2))}; invoke(t25390, NM(12), SITE(16767), t25391, uint32_t(1)); }); }); L25388: t25389; });
}
}
(void)({ const Value t25392 = ctx_14255; invoke(t25392, NM(61), SITE(16768), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t25394 = ({ const Value t25393 = whole2_14360; !truthy(t25393) ? t25393 : get(P14_14272, NM(1078), SITE(16769)); }); !truthy(t25394) ? t25394 : get(p_14263, NM(1078), SITE(16770)); }))) {
{
(void)({ const Value t25395 = ctx_14255; invoke(t25395, NM(54), SITE(16771), nullptr, uint32_t(0)); });
(void)({ const Value t25396 = ctx_14255; ({ const Value t25397[] = {q2_14359}; invoke(t25396, NM(254), SITE(16772), t25397, uint32_t(1)); }); });
(void)({ const Value t25398 = base9_14283; set(ctx_14255, NM(151), t25398, SITE(16773)); t25398; });
(void)({ const Value t25400 = ({ const Value t25399[] = {get(P14_14272, NM(1078), SITE(16774))}; call(tone3_14273, undefined, t25399, uint32_t(1)); }); set(ctx_14255, NM(49), t25400, SITE(16775)); t25400; });
(void)({ const Value t25401 = ctx_14255; ({ const Value t25402[] = {get(p_14263, NM(1078), SITE(16776))}; invoke(t25401, NM(134), SITE(16777), t25402, uint32_t(1)); }); });
(void)({ const Value t25403 = ctx_14255; invoke(t25403, NM(61), SITE(16778), nullptr, uint32_t(0)); });
}
}
Value m3_14361 = (truthy(({ const Value t25417 = ({ const bool t25416 = (!truthy(whole2_14360) || !truthy(lv_14268)); t25416 ? Value(t25416) : get(o_14260, NM(73), SITE(16796)); }); truthy(t25417) ? t25417 : Value((px3_14265 <= 56.0)); })) ? null : (truthy(({ const Value t25415 = get(o_14260, NM(1003), SITE(16794)); !truthy(t25415) ? t25415 : get(d_14262, NM(233), SITE(16795)); })) ? ({ double t25405 = Jmin(3.0, (1500.0 / num(get(d_14262, NM(11), SITE(16779))))); Value t25406 = ({ const Value t25404 = get(d_14262, NM(1079), SITE(16780)); truthy(t25404) ? t25404 : Value(((less(get(d_14262, NM(11), SITE(16781)), Value(800.0), 1) && !truthy(get(d_14262, NM(735), SITE(16782)))) ? 3.0 : 1.0)); }); f1473(q2_14359, d_14262, t25405, t25406, (truthy(get(d_14262, NM(735), SITE(16784))) ? 0.8 : (truthy(get(d_14262, NM(1079), SITE(16783))) ? 0.72 : 1.0))); }) : ({ const Value t25414 = ({ const Value t25407 = get(o_14260, NM(1003), SITE(16785)); truthy(t25407) ? t25407 : Value((!truthy(get(d_14262, NM(233), SITE(16786))) && !truthy(get(a2_14261, NM(425), SITE(16787))))); }); !truthy(t25414) ? t25414 : ({ Value t25411 = ({ const Value t25408[] = {i_14256}; call(G.lowOf_1126, undefined, t25408, uint32_t(1)); }); double t25412 = (truthy(get(o_14260, NM(1003), SITE(16790))) ? 3.0 : (((px3_14265 * num(({ const Value t25409 = get(global(NM(1080), SITE(16788)), NM(1081), SITE(16789)); truthy(t25409) ? t25409 : Value(1.0); }))) > 560.0) ? 1.8 : 1.2)); Value t25413 = ({ const Value t25410 = get(o_14260, NM(1003), SITE(16791)); truthy(t25410) ? t25410 : get(o_14260, NM(1082), SITE(16792)); }); f1461(i_14256, d_14262, p_14263, t25411, t25412, t25413, get(o_14260, NM(1003), SITE(16793))); }); }))); double f3_14362 = (truthy(m3_14361) ? (Jmin(1.0, ((px3_14265 - 56.0) / 16.0)) * num(get(m3_14361, NM(171), SITE(16797)))) : 0.0);
if ((f3_14362 < 1.0)) {
(void)f1571(q2_14359, (1.0 - f3_14362), ctx_14255, topL_14286, footL_14287, P14_14272, o_14260, rgb8_14293, lum2_14276, base9_14283);
}
if ((f3_14362 > 0.0)) {
(void)f1572(m3_14361, f3_14362, ctx_14255, base9_14283, o_14260, P14_14272, sun_14277, lum2_14276);
}
if (truthy(({ const Value t25418 = whole2_14360; !truthy(t25418) ? t25418 : element(lit6_14290, 1.0); }))) {
{
const Value t25419 = listOf(element(lit6_14290, 1.0)); Value lx2_14379 = element(t25419, 0.0); Value ly2_14380 = element(t25419, 1.0); Value a__14381 = element(t25419, 2.0); Value c2_14382 = element(t25419, 4.0); Value X02_14383 = element(get(d_14262, NM(478), SITE(16798)), 0.0); Value X12_14384 = element(get(d_14262, NM(478), SITE(16799)), 1.0); double x__14385 = (num(add(X02_14383, X12_14384)) / 2.0); double y__14386 = (num(add(topL_14286, footL_14287)) / 2.0); double h__14387 = ({ double t25420 = ((std::fabs(num(lx2_14379)) * (num(X12_14384) - num(X02_14383))) / 2.0); (t25420 + ((std::fabs(num(ly2_14380)) * (num(topL_14286) - num(footL_14287))) / 2.0)); }); Value g2_14388 = ({ const Value t25421 = ctx_14255; ({ const Value t25422[] = {Value((x__14385 + (num(lx2_14379) * h__14387))), Value((y__14386 + (num(ly2_14380) * h__14387))), Value((x__14385 - (num(lx2_14379) * h__14387))), Value((y__14386 - (num(ly2_14380) * h__14387)))}; invoke(t25421, NM(225), SITE(16800), t25422, uint32_t(4)); }); }); Value n3_14389 = ({ const Value t25425 = ({ const Value t25423 = c2_14382; ({ const Value t25424[] = {regex(TX(1428), "gi")}; invoke(t25423, NM(1014), SITE(16801), t25424, uint32_t(1)); }); }); ({ const Value t25426[] = {Value(function(w1575, "", 1, {}, 2))}; invoke(t25425, NM(41), SITE(16802), t25426, uint32_t(1)); }); });
for (Walk t25427(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.45), Value(0.09)}), listed({Value(0.75), Value(0.0)})})); t25427.next();) { const Value t25428 = listOf(t25427.now()); Value t_14391 = element(t25428, 0.0); Value v2_14392 = element(t25428, 1.0);
(void)({ const Value t25429 = g2_14388; ({ const Value t25430[] = {t_14391, glue({TX(73), n3_14389, TX(25), Value(({ double t25431 = (num(v2_14392) * num(a__14381)); (t25431 * (0.35 + (0.65 * num(lum2_14276)))); })), TX(74)})}; invoke(t25429, NM(226), SITE(16803), t25430, uint32_t(2)); }); });
}
(void)({ const Value t25432 = base9_14283; set(ctx_14255, NM(151), t25432, SITE(16804)); t25432; });
(void)({ const Value t25433 = g2_14388; set(ctx_14255, NM(49), t25433, SITE(16805)); t25433; });
(void)({ const Value t25434 = ctx_14255; ({ const Value t25435[] = {q2_14359}; invoke(t25434, NM(134), SITE(16806), t25435, uint32_t(1)); }); });
}
}
if (((!truthy(whole2_14360) || !truthy(lv_14268)) || (f3_14362 >= 1.0))) {
return undefined;
}
(void)({ const Value t25436 = ctx_14255; invoke(t25436, NM(54), SITE(16807), nullptr, uint32_t(0)); });
(void)({ const Value t25437 = ctx_14255; ({ const Value t25438[] = {q2_14359}; invoke(t25437, NM(254), SITE(16808), t25438, uint32_t(1)); }); });
double N8_14363 = (equal(lv_14268, Value(2.0)) ? 12.0 : 3.0); Value g_14364 = ({ const Value t25439 = ctx_14255; ({ const Value t25440[] = {Value(0.0), topL_14286, Value(0.0), Value((truthy(get(d_14262, NM(233), SITE(16810))) ? (num(topL_14286) - ((num(topL_14286) - num(footL_14287)) * 0.5)) : (num(get(d_14262, NM(401), SITE(16809))) * 0.54)))}; invoke(t25439, NM(225), SITE(16811), t25440, uint32_t(4)); }); }); double v_14365 = (({ double t25442 = ({ double t25441 = (truthy(get(P14_14272, NM(1076), SITE(16813))) ? 0.16 : (truthy(get(o_14260, NM(1003), SITE(16812))) ? 0.46 : 0.26)); (t25441 * (less(lum2_14276, Value(0.2), 0) ? 0.7 : 1.0)); }); (t25442 * (truthy(get(d_14262, NM(233), SITE(16814))) ? 0.5 : 1.0)); }) / N8_14363);
(void)({ const Value t25443 = g_14364; ({ const Value t25444[] = {Value(0.0), glue({TX(73), rgb8_14293, TX(25), Value(v_14365), TX(74)})}; invoke(t25443, NM(226), SITE(16815), t25444, uint32_t(2)); }); });
(void)({ const Value t25445 = g_14364; ({ const Value t25446[] = {Value(0.6), glue({TX(73), rgb8_14293, TX(25), Value((v_14365 * 0.7)), TX(74)})}; invoke(t25445, NM(226), SITE(16816), t25446, uint32_t(2)); }); });
(void)({ const Value t25447 = g_14364; ({ const Value t25448[] = {Value(1.0), TX(1478)}; invoke(t25447, NM(226), SITE(16817), t25448, uint32_t(2)); }); });
(void)({ const Value t25449 = g_14364; set(ctx_14255, NM(131), t25449, SITE(16818)); t25449; });
(void)({ const double t25450 = (num(base9_14283) * (1.0 - f3_14362)); set(ctx_14255, NM(151), Value(t25450), SITE(16819)); t25450; });
{ double e_14393 = 1.0;
for (; (e_14393 <= N8_14363); (e_14393 = (e_14393 + 1.0))) {
{
(void)({ const double t25453 = (({ double t25452 = (truthy(get(d_14262, NM(233), SITE(16820))) ? 7.0 : 18.0); (t25452 * e_14393); }) / N8_14363); set(ctx_14255, NM(135), Value(t25453), SITE(16821)); t25453; });
(void)({ const Value t25454 = ctx_14255; ({ const Value t25455[] = {q2_14359}; invoke(t25454, NM(136), SITE(16822), t25455, uint32_t(1)); }); });
}
} }
if (truthy(get(d_14262, NM(233), SITE(16823)))) {
{
(void)({ const Value t25456 = ctx_14255; invoke(t25456, NM(61), SITE(16824), nullptr, uint32_t(0)); });
return undefined;
}
}
Value Y_14366 = ({ const Value t25457[] = {i_14256}; call(G.lowOf_1126, undefined, t25457, uint32_t(1)); }); double M6_14367 = (equal(lv_14268, Value(2.0)) ? 8.0 : 3.0); Value b_14368 = ({ const Value t25458 = ctx_14255; ({ const Value t25459[] = {Value(0.0), add(Y_14366, Value(((num(get(d_14262, NM(401), SITE(16825))) - num(Y_14366)) * 0.5))), Value(0.0), Y_14366}; invoke(t25458, NM(225), SITE(16826), t25459, uint32_t(4)); }); });
(void)({ const Value t25460 = b_14368; ({ const Value t25461[] = {Value(0.0), TX(1479)}; invoke(t25460, NM(226), SITE(16827), t25461, uint32_t(2)); }); });
(void)({ const Value t25462 = b_14368; ({ const Value t25463[] = {Value(0.6), glue({TX(238), Value((0.5 / M6_14367)), TX(74)})}; invoke(t25462, NM(226), SITE(16828), t25463, uint32_t(2)); }); });
(void)({ const Value t25464 = b_14368; ({ const Value t25465[] = {Value(1.0), glue({TX(238), Value((0.9 / M6_14367)), TX(74)})}; invoke(t25464, NM(226), SITE(16829), t25465, uint32_t(2)); }); });
(void)({ const Value t25466 = b_14368; set(ctx_14255, NM(131), t25466, SITE(16830)); t25466; });
{ double e_14394 = 1.0;
for (; (e_14394 <= M6_14367); (e_14394 = (e_14394 + 1.0))) {
{
(void)({ const double t25468 = ((15.0 * e_14394) / M6_14367); set(ctx_14255, NM(135), Value(t25468), SITE(16831)); t25468; });
(void)({ const Value t25469 = ctx_14255; ({ const Value t25470[] = {q2_14359}; invoke(t25469, NM(136), SITE(16832), t25470, uint32_t(1)); }); });
}
} }
(void)({ const Value t25471 = ctx_14255; invoke(t25471, NM(61), SITE(16833), nullptr, uint32_t(0)); });
return undefined;
}
// function 43646
Value w1674(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_15069 = c.fn->held_()[0]; const Value world_15054 = c.fn->held_()[1];  Value X_15085 = c[0]; 
return Value(({ Value t27356 = f1669(X_15085, world_15054); (num(t27356) - G.OURS_33); }));
}
// solid3 43845
Value f1706(Value z_15301, Value k_15302, double a2_15303, double W6_15304, Value on13_15305, double w_15306, Value parts3_15278, Value c2_15250, Value M6_15263, Value bare6_15276, Value Q_15262, Value PX_15251, Value PY_15252, Value H5_15268, Value X02_15264, Value dX_15266, Value css11_15254, Value smear_15259, Value A_2_15277, Value mixc12_15255, Value WHITE30_15257, Value L2_15256, Value white2_15273) { Globals& G = *now_; if (missing(w_15306)) w_15306 = 1.0; 
for (Walk t27664(parts3_15278); t27664.next();) { Value q2_15307 = t27664.now();
{
if (equal(get(get(q2_15307, NM(107), SITE(18310)), NM(9), SITE(18311)), TX(5))) {
continue;
}
Value l_15308 = ({ Value t27665 = get(q2_15307, NM(100), SITE(18312)); f1705(w_15306, t27665, get(q2_15307, NM(169), SITE(18313)), smear_15259, A_2_15277); });
Value from3_15309 = get(q2_15307, NM(100), SITE(18314)); Box* any2_15310 = box(Value(false));
(void)({ const Value t27666 = c2_15250; invoke(t27666, NM(132), SITE(18315), nullptr, uint32_t(0)); });
for (Walk t27667(({ Arr* t27669 = array(2); spread(t27669, l_15308); t27669->push(listed({get(q2_15307, NM(169), SITE(18316)), get(q2_15307, NM(169), SITE(18317))})); Value{t27669}; })); t27667.next();) { const Value t27668 = listOf(t27667.now()); Value g0_15311 = element(t27668, 0.0); Value g1_15312 = element(t27668, 1.0);
{
if (less(g0_15311, add(from3_15309, Value(0.05)), 1)) {
{
Box* pen7_15313 = box(Value(false));
double i0_15315 = (std::floor(((num(from3_15309) - num(X02_15264)) / num(dX_15266))) + 1.0); double i1_15316 = (std::ceil(((num(g0_15311) - num(X02_15264)) / num(dX_15266))) - 1.0);
(void)({ Value t27671 = from3_15309; f1707(t27671, ({ const Value t27670[] = {Value((i0_15315 - 1.0)), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27670, uint32_t(3)); }), M6_15263, bare6_15276, on13_15305, Q_15262, pen7_15313, z_15301, PX_15251, PY_15252, H5_15268, c2_15250, any2_15310); });
{ double i_15322 = i0_15315;
for (; (i_15322 <= i1_15316); (i_15322 = (i_15322 + 1.0))) {
(void)({ Value t27673 = add(X02_15264, Value((i_15322 * num(dX_15266)))); f1707(t27673, Value(i_15322), M6_15263, bare6_15276, on13_15305, Q_15262, pen7_15313, z_15301, PX_15251, PY_15252, H5_15268, c2_15250, any2_15310); });
} }
(void)f1707(g0_15311, ({ const Value t27674[] = {Value((i1_15316 + 1.0)), Value(0.0), M6_15263}; call(G.clamp8_1173, undefined, t27674, uint32_t(3)); }), M6_15263, bare6_15276, on13_15305, Q_15262, pen7_15313, z_15301, PX_15251, PY_15252, H5_15268, c2_15250, any2_15310);
}
}
(void)(from3_15309 = Value(Jmax(num(from3_15309), num(g1_15312))));
}
}
if (!truthy(any2_15310->v)) {
continue;
}
(void)({ const Value t27676 = ({ const Value t27675[] = {f1702(k_15302, mixc12_15255, WHITE30_15257, L2_15256, white2_15273), Value((a2_15303 * f1704(get(get(q2_15307, NM(107), SITE(18318)), NM(229), SITE(18319)))))}; call(css11_15254, undefined, t27675, uint32_t(2)); }); set(c2_15250, NM(131), t27676, SITE(18320)); t27676; });
(void)({ const double t27677 = W6_15304; set(c2_15250, NM(135), Value(t27677), SITE(18321)); t27677; });
(void)({ const Value t27678 = c2_15250; invoke(t27678, NM(136), SITE(18322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// kindOf5 43875
Value f1708(Value q2_15323) { Globals& G = *now_; 
return (less(get(q2_15323, NM(480), SITE(18327)), Value(0.5), 1) ? TX(161) : (truthy(({ const Value t27691 = G.TOWN2_1182; ({ const Value t27692[] = {get(q2_15323, NM(1), SITE(18325))}; invoke(t27691, NM(10), SITE(18326), t27692, uint32_t(1)); }); })) ? TX(97) : TX(4)));
}
Value w1708(const Call& c) { (void)c;  return Value(f1708(c[0])); }
// function 43922
Value w1731(const Call& c) { (void)c;   const Value mid6_15288 = c.fn->held_()[0]; const Value Q_15262 = c.fn->held_()[1]; const Value e_15379 = c.fn->held_()[2];  Value i_15380 = c[0]; 
return Value(({ double t27749 = f1724(element(Q_15262, i_15380)); (t27749 + (num(e_15379) * Jmax(0.16, (num(get(element(Q_15262, i_15380), NM(1128), SITE(18367))) * 0.36)))); }));
}
// function 47540
Value w1828(const Call& c) { (void)c;     Value a2_16569 = c[0]; Value b_16570 = c[1]; 
return (({ Value t29664 = element(b_16570, 0.0); less(t29664, add(element(a2_16569, 0.0), Value(0.001)), 1); }) ? b_16570 : a2_16569);
}
// sideStreets 50749
Value f1899(Value za_17580, Value zb_17581, Value Ha_17582, Value Hb_17583, Box* near11_17229, Value box10_17094, Box* right_17124, Box* c2_17093, Box* tone3_17186, Box* line8_17182, Box* L2_17146, Box* airy2_17184, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* frost_17176, Box* snowy7_17175, Box* white2_17140, Box* ground4_17179, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
for (Walk t32488(near11_17229->v); t32488.next();) { Value i_17584 = t32488.now();
{
if (!equal(get(i_17584, NM(9), SITE(21115)), TX(182))) {
continue;
}
Value p_17585 = f1897(get(i_17584, NM(81), SITE(21116)), za_17580, zb_17581, Ha_17582, Hb_17583, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
if (((({ double t32490 = ({ Value t32489 = element(element(p_17585, 1.0), 0.0); Jmax(num(t32489), num(element(element(p_17585, 2.0), 0.0))); }); less(Value(t32490), get(box10_17094, NM(0), SITE(21117)), 0); }) || less(Value(({ Value t32491 = element(element(p_17585, 0.0), 0.0); Jmin(num(t32491), num(element(element(p_17585, 3.0), 0.0))); })), right_17124->v, 1)) || ({ Value t32492 = element(element(p_17585, 2.0), 1.0); less(t32492, element(element(p_17585, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t32493 = c2_17093->v; invoke(t32493, NM(132), SITE(21118), nullptr, uint32_t(0)); });
(void)({ const Value t32494 = c2_17093->v; ({ Arr* t32495 = array(1); spread(t32495, element(p_17585, 0.0)); const Value t32495r = invoke(t32494, NM(139), SITE(21119), t32495->a, uint32_t(t32495->n)); keep(t32495); t32495r; }); });
{ double e_17586 = 1.0;
for (; (e_17586 < 4.0); (e_17586 = (e_17586 + 1.0))) {
(void)({ const Value t32497 = c2_17093->v; ({ Arr* t32498 = array(1); spread(t32498, element(p_17585, e_17586)); const Value t32498r = invoke(t32497, NM(138), SITE(21120), t32498->a, uint32_t(t32498->n)); keep(t32498); t32498r; }); });
} }
(void)({ const Value t32499 = c2_17093->v; invoke(t32499, NM(137), SITE(21121), nullptr, uint32_t(0)); });
if (less(za_17580, Value(60.5), 1)) {
{
Value g_17587 = ({ const Value t32500 = c2_17093->v; ({ const Value t32501[] = {Value(0.0), Value(({ Value t32502 = element(element(p_17585, 0.0), 1.0); Jmin(num(t32502), num(element(element(p_17585, 1.0), 1.0))); })), Value(0.0), Value(({ Value t32503 = element(element(p_17585, 2.0), 1.0); Jmax(num(t32503), num(element(element(p_17585, 3.0), 1.0))); }))}; invoke(t32500, NM(225), SITE(21122), t32501, uint32_t(4)); }); });
(void)({ const Value t32504 = g_17587; ({ const Value t32505[] = {Value(0.0), ({ const Value t32506[] = {f2114(za_17580, f1896(frost_17176, L2_17146, snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t32506, uint32_t(1)); })}; invoke(t32504, NM(226), SITE(21123), t32505, uint32_t(2)); }); });
(void)({ const Value t32507 = g_17587; ({ const Value t32508[] = {Value(1.0), ({ const Value t32509[] = {(less(zb_17581, Value(60.0), 1) ? f2114(zb_17581, f1896(frost_17176, L2_17146, snowy7_17175, white2_17140), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117) : f1896(frost_17176, L2_17146, snowy7_17175, white2_17140))}; call(G.css_1312, undefined, t32509, uint32_t(1)); })}; invoke(t32507, NM(226), SITE(21124), t32508, uint32_t(2)); }); });
(void)({ const Value t32510 = g_17587; set(c2_17093->v, NM(49), t32510, SITE(21125)); t32510; });
}
} else {
(void)({ Value t32513 = c2_17093->v; ({ const Value t32512 = ({ const Value t32511[] = {f1896(frost_17176, L2_17146, snowy7_17175, white2_17140)}; call(G.css_1312, undefined, t32511, uint32_t(1)); }); set(t32513, NM(49), t32512, SITE(21126)); t32512; }); });
}
(void)({ const Value t32514[] = {Value(function(w1900, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.plain_308, undefined, t32514, uint32_t(1)); });
(void)({ const Value t32515 = c2_17093->v; invoke(t32515, NM(132), SITE(21127), nullptr, uint32_t(0)); });
(void)({ const Value t32516 = c2_17093->v; ({ Arr* t32517 = array(1); spread(t32517, element(p_17585, 0.0)); const Value t32517r = invoke(t32516, NM(139), SITE(21128), t32517->a, uint32_t(t32517->n)); keep(t32517); t32517r; }); });
(void)({ const Value t32518 = c2_17093->v; ({ Arr* t32519 = array(1); spread(t32519, element(p_17585, 3.0)); const Value t32519r = invoke(t32518, NM(138), SITE(21129), t32519->a, uint32_t(t32519->n)); keep(t32519); t32519r; }); });
(void)({ const Value t32520 = c2_17093->v; ({ Arr* t32521 = array(1); spread(t32521, element(p_17585, 1.0)); const Value t32521r = invoke(t32520, NM(139), SITE(21130), t32521->a, uint32_t(t32521->n)); keep(t32521); t32521r; }); });
(void)({ const Value t32522 = c2_17093->v; ({ Arr* t32523 = array(1); spread(t32523, element(p_17585, 2.0)); const Value t32523r = invoke(t32522, NM(138), SITE(21131), t32523->a, uint32_t(t32523->n)); keep(t32523); t32523r; }); });
(void)({ Value t32527 = c2_17093->v; ({ const Value t32526 = ({ const Value t32524[] = {({ const Value t32525[] = {line8_17182->v, get(L2_17146->v, NM(62), SITE(21132)), Value(0.3)}; call(G.mixc_1313, undefined, t32525, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2112(za_17580, st4_17096, here3_17117)))))}; call(G.css_1312, undefined, t32524, uint32_t(2)); }); set(t32527, NM(131), t32526, SITE(21133)); t32526; }); });
(void)({ const double t32528 = 1.0; set(c2_17093->v, NM(135), Value(t32528), SITE(21134)); t32528; });
(void)({ const Value t32529 = c2_17093->v; invoke(t32529, NM(136), SITE(21135), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wires 51409
Value f1957(double z_18009, bool pole2_18010, Value world_17095, Box* s2_17116, Box* right_17124, Box* carX_17120, Box* dz_17106, Box* f3_17114, Value box10_17094, Box* tone3_17186, Box* L2_17146, Box* airy2_17184, Box* smear_17187, Value st4_17096, Box* PX_17125, Box* RG_17107, Box* land_17111, Box* PY_17126, Box* c2_17093, Box* ground4_17179, Box* here3_17117, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (truthy(get(get(world_17095, NM(62), SITE(21723)), NM(1308), SITE(21724)))) {
return undefined;
}
Value w0_18011 = ({ const Value t33582 = world_17095; ({ const Value t33583[] = {s2_17116->v}; invoke(t33582, NM(381), SITE(21725), t33583, uint32_t(1)); }); }); Value w1_18012 = ({ const Value t33584 = world_17095; ({ const Value t33585[] = {add(s2_17116->v, Value((({ double t33586 = (num(right_17124->v) - num(carX_17120->v)); (t33586 * num(add(Value(z_18009), dz_17106->v))); }) / num(f3_17114->v))))}; invoke(t33584, NM(381), SITE(21726), t33585, uint32_t(1)); }); }); Value use_18013 = ({ const Value t33587 = listed({w0_18011, w1_18012}); ({ const Value t33588[] = {Value(function(w1958, "", 1, {Value(pole2_18010)}, 2))}; invoke(t33587, NM(326), SITE(21727), t33588, uint32_t(1)); }); });
if (!truthy(use_18013)) {
return undefined;
}
double gap3_18014 = (pole2_18010 ? 46.0 : 300.0); double m3_18015 = (num(f3_17114->v) / num(add(Value(z_18009), dz_17106->v))); double tall_18016 = (pole2_18010 ? 8.5 : 44.0); double i0_18017 = (std::floor(((num(s2_17116->v) - ((num(carX_17120->v) - num(get(box10_17094, NM(0), SITE(21728)))) / m3_18015)) / gap3_18014)) - 1.0); double i1_18018 = (std::ceil((num(add(s2_17116->v, Value(((num(right_17124->v) - num(carX_17120->v)) / m3_18015)))) / gap3_18014)) + 1.0); Value col_18019 = ({ const Value t33589[] = {({ const Value t33590[] = {({ const Value t33591[] = {f2114(Value(z_18009), ({ const Value t33592 = L2_17146->v; ({ const Value t33593[] = {(pole2_18010 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t33592, NM(229), SITE(21729), t33593, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21730)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21731))))))}; call(G.mixc_1313, undefined, t33591, uint32_t(3)); }), get(L2_17146->v, NM(238), SITE(21732)), Value((f2112(Value(z_18009), st4_17096, here3_17117) * 0.5))}; call(G.mixc_1313, undefined, t33590, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t33594[] = {Value(((num(smear_17187->v) * m3_18015) / 10.0))}; call(G.clamp_25, undefined, t33594, uint32_t(1)); }))))))}; call(G.css_1312, undefined, t33589, uint32_t(2)); });

(void)({ const Value t33595 = col_18019; set(c2_17093->v, NM(131), t33595, SITE(21733)); t33595; });
(void)({ const double t33596 = (pole2_18010 ? 1.1 : 0.8); set(c2_17093->v, NM(135), Value(t33596), SITE(21734)); t33596; });
{ double i_18031 = i0_18017; Value o_18032 = f1960((i0_18017 - 1.0), world_17095, gap3_18014, PX_17125, z_18009, RG_17107, st4_17096, land_17111, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, pole2_18010, yh_17122, H0_17119); Value a2_18033 = f1960(i0_18017, world_17095, gap3_18014, PX_17125, z_18009, RG_17107, st4_17096, land_17111, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, pole2_18010, yh_17122, H0_17119); Value b_18034 = undefined;
for (; (i_18031 < i1_18018); (i_18031 = (i_18031 + 1.0)), (void)(o_18032 = a2_18033), (void)(a2_18033 = b_18034)) {
{
(void)(b_18034 = f1960((i_18031 + 1.0), world_17095, gap3_18014, PX_17125, z_18009, RG_17107, st4_17096, land_17111, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, pole2_18010, yh_17122, H0_17119));
if ((!truthy(element(a2_18033, 3.0)) || (!truthy(element(o_18032, 3.0)) && !truthy(element(b_18034, 3.0))))) {
continue;
}
double A4_18035 = (tall_18016 * m3_18015);
(void)({ const Value t33598 = c2_17093->v; invoke(t33598, NM(132), SITE(21735), nullptr, uint32_t(0)); });
if (pole2_18010) {
{
(void)({ const Value t33599 = c2_17093->v; ({ const Value t33600[] = {element(a2_18033, 0.0), element(a2_18033, 1.0)}; invoke(t33599, NM(139), SITE(21736), t33600, uint32_t(2)); }); });
(void)({ const Value t33601 = c2_17093->v; ({ const Value t33602[] = {element(a2_18033, 0.0), Value((num(element(a2_18033, 1.0)) - A4_18035))}; invoke(t33601, NM(138), SITE(21737), t33602, uint32_t(2)); }); });
(void)({ const Value t33603 = c2_17093->v; ({ const Value t33604[] = {Value((num(element(a2_18033, 0.0)) - 3.5)), Value((num(element(a2_18033, 1.0)) - (A4_18035 * 0.93)))}; invoke(t33603, NM(139), SITE(21738), t33604, uint32_t(2)); }); });
(void)({ const Value t33605 = c2_17093->v; ({ const Value t33606[] = {add(element(a2_18033, 0.0), Value(3.5)), Value((num(element(a2_18033, 1.0)) - (A4_18035 * 0.93)))}; invoke(t33605, NM(138), SITE(21739), t33606, uint32_t(2)); }); });
}
} else {
{
double u_18036 = (A4_18035 / 44.0);
(void)({ const Value t33607 = c2_17093->v; ({ const Value t33608[] = {Value((num(element(a2_18033, 0.0)) - (3.4 * u_18036))), add(element(a2_18033, 1.0), Value(2.0))}; invoke(t33607, NM(139), SITE(21740), t33608, uint32_t(2)); }); });
(void)({ const Value t33609 = c2_17093->v; ({ const Value t33610[] = {Value((num(element(a2_18033, 0.0)) - (0.7 * u_18036))), Value((num(element(a2_18033, 1.0)) - (30.0 * u_18036)))}; invoke(t33609, NM(138), SITE(21741), t33610, uint32_t(2)); }); });
(void)({ const Value t33611 = c2_17093->v; ({ const Value t33612[] = {element(a2_18033, 0.0), Value((num(element(a2_18033, 1.0)) - (44.0 * u_18036)))}; invoke(t33611, NM(138), SITE(21742), t33612, uint32_t(2)); }); });
(void)({ const Value t33613 = c2_17093->v; ({ const Value t33614[] = {add(element(a2_18033, 0.0), Value((0.7 * u_18036))), Value((num(element(a2_18033, 1.0)) - (30.0 * u_18036)))}; invoke(t33613, NM(138), SITE(21743), t33614, uint32_t(2)); }); });
(void)({ const Value t33615 = c2_17093->v; ({ const Value t33616[] = {add(element(a2_18033, 0.0), Value((3.4 * u_18036))), add(element(a2_18033, 1.0), Value(2.0))}; invoke(t33615, NM(138), SITE(21744), t33616, uint32_t(2)); }); });
for (Walk t33617(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t33617.next();) { const Value t33618 = listOf(t33617.now()); Value y_18037 = element(t33618, 0.0); Value q2_18038 = element(t33618, 1.0);
{
(void)({ const Value t33619 = c2_17093->v; ({ const Value t33620[] = {Value(({ Value t33621 = element(a2_18033, 0.0); (num(t33621) - (num(q2_18038) * u_18036)); })), Value(({ Value t33622 = element(a2_18033, 1.0); (num(t33622) - (num(y_18037) * u_18036)); }))}; invoke(t33619, NM(139), SITE(21745), t33620, uint32_t(2)); }); });
(void)({ const Value t33623 = c2_17093->v; ({ const Value t33624[] = {({ Value t33625 = element(a2_18033, 0.0); add(t33625, Value((num(q2_18038) * u_18036))); }), Value(({ Value t33626 = element(a2_18033, 1.0); (num(t33626) - (num(y_18037) * u_18036)); }))}; invoke(t33623, NM(138), SITE(21746), t33624, uint32_t(2)); }); });
}
}
{ double e_18039 = 0.0;
for (; (e_18039 < 4.0); (e_18039 = (e_18039 + 1.0))) {
{
double y02_18040 = (e_18039 * 7.4); double y12_18041 = (y02_18040 + 7.4);
(void)({ const Value t33628 = c2_17093->v; ({ const Value t33629[] = {Value(({ Value t33630 = element(a2_18033, 0.0); (num(t33630) - (f1961(y02_18040) * u_18036)); })), Value((num(element(a2_18033, 1.0)) - (y02_18040 * u_18036)))}; invoke(t33628, NM(139), SITE(21747), t33629, uint32_t(2)); }); });
(void)({ const Value t33631 = c2_17093->v; ({ const Value t33632[] = {({ Value t33633 = element(a2_18033, 0.0); add(t33633, Value((f1961(y12_18041) * u_18036))); }), Value((num(element(a2_18033, 1.0)) - (y12_18041 * u_18036)))}; invoke(t33631, NM(138), SITE(21748), t33632, uint32_t(2)); }); });
(void)({ const Value t33634 = c2_17093->v; ({ const Value t33635[] = {({ Value t33636 = element(a2_18033, 0.0); add(t33636, Value((f1961(y02_18040) * u_18036))); }), Value((num(element(a2_18033, 1.0)) - (y02_18040 * u_18036)))}; invoke(t33634, NM(139), SITE(21749), t33635, uint32_t(2)); }); });
(void)({ const Value t33637 = c2_17093->v; ({ const Value t33638[] = {Value(({ Value t33639 = element(a2_18033, 0.0); (num(t33639) - (f1961(y12_18041) * u_18036)); })), Value((num(element(a2_18033, 1.0)) - (y12_18041 * u_18036)))}; invoke(t33637, NM(138), SITE(21750), t33638, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t33640 = c2_17093->v; invoke(t33640, NM(136), SITE(21751), nullptr, uint32_t(0)); });
if (!truthy(element(b_18034, 3.0))) {
continue;
}
(void)({ const Value t33641 = c2_17093->v; invoke(t33641, NM(54), SITE(21752), nullptr, uint32_t(0)); });
(void)({ const double t33642 = 0.55; set(c2_17093->v, NM(151), Value(t33642), SITE(21753)); t33642; });
(void)({ const double t33643 = 0.7; set(c2_17093->v, NM(135), Value(t33643), SITE(21754)); t33643; });
(void)({ const Value t33644 = c2_17093->v; invoke(t33644, NM(132), SITE(21755), nullptr, uint32_t(0)); });
for (Walk t33645((pole2_18010 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t33645.next();) { Value y_18044 = t33645.now();
{
double sag_18045 = ((pole2_18010 ? 0.5 : 7.5) * m3_18015); double ya_18046 = ({ Value t33646 = element(a2_18033, 1.0); (num(t33646) - (A4_18035 * num(y_18044))); }); double yb_18047 = ({ Value t33647 = element(b_18034, 1.0); (num(t33647) - (A4_18035 * num(y_18044))); });
(void)({ const Value t33648 = c2_17093->v; ({ const Value t33649[] = {element(a2_18033, 0.0), Value(ya_18046)}; invoke(t33648, NM(139), SITE(21756), t33649, uint32_t(2)); }); });
(void)({ const Value t33650 = c2_17093->v; ({ const Value t33651[] = {Value((num(({ Value t33652 = element(a2_18033, 0.0); add(t33652, element(b_18034, 0.0)); })) / 2.0)), Value((((ya_18046 + yb_18047) / 2.0) + (2.0 * sag_18045))), element(b_18034, 0.0), Value(yb_18047)}; invoke(t33650, NM(322), SITE(21757), t33651, uint32_t(4)); }); });
}
}
(void)({ const Value t33653 = c2_17093->v; invoke(t33653, NM(136), SITE(21758), nullptr, uint32_t(0)); });
(void)({ const Value t33654 = c2_17093->v; invoke(t33654, NM(61), SITE(21759), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// little 52010
Value f1983(Value q2_18248, Box* rests_17097, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* line8_17182, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Box* c2_17093, Box* SOFT7_17149, Box* herd_17291, Box* time_17108, Box* here3_17117, Box* dust2_17292, Box* veh_17331, Box* turn4_17110, Box* white2_17140, Box* blinkOn_17293, Box* folk3_17287, Box* looks_17286, Box* RG_17107, Box* v_17103, Box* s2_17116, Box* frost_17176, Box* LEAFS2_17171, Box* stroll2_17288, Value st4_17096, Box* keep4_17197, Box* big3_17190, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Value box10_17094, Box* right_17124, Box* vel_17102, Box* k_17113, Box* H0_17119, Box* yh_17122, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* win3_17166, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* dry6_17177, Box* ground4_17179, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* lives_17283, Box* animal_17289, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* WX_17147, Box* note2_17191, Box* gone__17109, Box* snowy7_17175, Box* carX_17120, Box* mo_17100, Box* need3_17154, Box* facing_17133, Box* w_17098) { 
(void)(rests_17097->v = ({ const Value t34488 = get(q2_18248, NM(1352), SITE(22226)); truthy(t34488) ? t34488 : Value(0.0); }));
{ Finally fin_34489([&] {
(void)(rests_17097->v = Value(0.0));
});
{
(void)f1984(q2_18248, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, rests_17097, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
}
}
return undefined;
}
// function 52557
Value w2017(const Call& c) { (void)c;   const double X_18495 = num(c.fn->held_()[0]);  Value g_18498 = c[0]; 
return Value(((equal(get(g_18498, NM(9), SITE(22637)), TX(43)) && (X_18495 > (num(get(g_18498, NM(81), SITE(22638))) - 3.0))) && less(Value(X_18495), add(get(g_18498, NM(82), SITE(22639)), Value(3.0)), 0)));
}
// flush2 52560
Value f2018(Box* l_18489, Box* c2_17093, Box* PX_17125, Box* PY_17126, Value world_17095, Value low9_18488, Value up6_18487, double m3_18483, Value z_18481, Box* L2_17146, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (less(lengthOf(l_18489->v, SITE(22640)), Value(2.0), 1)) {
{
(void)({ const Value t35151 = c2_17093->v; invoke(t35151, NM(132), SITE(22641), nullptr, uint32_t(0)); });
for (Walk t35152(l_18489->v); t35152.next();) { const Value t35153 = listOf(t35152.now()); Value X_18499 = element(t35153, 0.0); Value h5_18500 = element(t35153, 1.0);
(void)({ const Value t35154 = c2_17093->v; ({ const Value t35155[] = {f2094(X_18499, f2012(X_18499, world_17095), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35158 = add(({ const Value t35156 = world_17095; ({ const Value t35157[] = {X_18499}; invoke(t35156, NM(338), SITE(22642), t35157, uint32_t(1)); }); }), h5_18500); f2095(t35158, f2012(X_18499, world_17095), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35154, NM(138), SITE(22643), t35155, uint32_t(2)); }); });
}
{ double i_18501 = (num(lengthOf(l_18489->v, SITE(22644))) - 1.0);
for (; (i_18501 >= 0.0); (i_18501 = (i_18501 - 1.0))) {
(void)({ const Value t35160 = c2_17093->v; ({ const Value t35161[] = {({ Value t35164 = element(({ Value t35162 = l_18489->v; element(t35162, i_18501); }), 0.0); f2094(t35164, f2012(element(({ Value t35163 = l_18489->v; element(t35163, i_18501); }), 0.0), world_17095), carX_17120, s2_17116, f3_17114, dz_17106); }), Value(({ Value t35169 = ({ const Value t35165 = world_17095; ({ const Value t35166[] = {element(({ Value t35167 = l_18489->v; element(t35167, i_18501); }), 0.0)}; invoke(t35165, NM(338), SITE(22645), t35166, uint32_t(1)); }); }); f2095(t35169, f2012(element(({ Value t35168 = l_18489->v; element(t35168, i_18501); }), 0.0), world_17095), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35160, NM(138), SITE(22646), t35161, uint32_t(2)); }); });
} }
(void)({ const Value t35170 = c2_17093->v; invoke(t35170, NM(137), SITE(22647), nullptr, uint32_t(0)); });
(void)({ Value t35173 = c2_17093->v; ({ const Value t35172 = ({ const Value t35171[] = {low9_18488}; call(G.css_1312, undefined, t35171, uint32_t(1)); }); set(t35173, NM(49), t35172, SITE(22648)); t35172; }); });
(void)({ const Value t35174 = c2_17093->v; invoke(t35174, NM(134), SITE(22649), nullptr, uint32_t(0)); });
(void)({ const Value t35175 = c2_17093->v; invoke(t35175, NM(132), SITE(22650), nullptr, uint32_t(0)); });
for (Walk t35176(l_18489->v); t35176.next();) { const Value t35177 = listOf(t35176.now()); Value X_18502 = element(t35177, 0.0); Value h5_18503 = element(t35177, 1.0);
(void)({ const Value t35178 = c2_17093->v; ({ const Value t35179[] = {f2094(X_18502, f2012(X_18502, world_17095), carX_17120, s2_17116, f3_17114, dz_17106), Value(({ Value t35182 = add(({ const Value t35180 = world_17095; ({ const Value t35181[] = {X_18502}; invoke(t35180, NM(338), SITE(22651), t35181, uint32_t(1)); }); }), h5_18503); f2095(t35182, f2012(X_18502, world_17095), yh_17122, H0_17119, f3_17114, dz_17106); }))}; invoke(t35178, NM(138), SITE(22652), t35179, uint32_t(2)); }); });
}
(void)({ Value t35185 = c2_17093->v; ({ const Value t35184 = ({ const Value t35183[] = {up6_18487}; call(G.css_1312, undefined, t35183, uint32_t(1)); }); set(t35185, NM(131), t35184, SITE(22653)); t35184; }); });
(void)({ const double t35186 = Jmax(1.6, (0.16 * m3_18483)); set(c2_17093->v, NM(135), Value(t35186), SITE(22654)); t35186; });
(void)({ const Value t35187 = c2_17093->v; invoke(t35187, NM(136), SITE(22655), nullptr, uint32_t(0)); });
if (truthy(({ const Value t35188 = l_18489->v; ({ const Value t35189[] = {Value(function(w2019, "", 1, {}, 2))}; invoke(t35188, NM(8), SITE(22656), t35189, uint32_t(1)); }); }))) {
{
(void)({ const Value t35190 = c2_17093->v; invoke(t35190, NM(132), SITE(22657), nullptr, uint32_t(0)); });
for (Walk t35191(listed({Value(0.3), Value(0.55), Value(0.8)})); t35191.next();) { Value e_18505 = t35191.now();
{
bool pen7_18506 = false;
for (Walk t35192(l_18489->v); t35192.next();) { const Value t35193 = listOf(t35192.now()); Value X_18507 = element(t35193, 0.0); Value h5_18508 = element(t35193, 1.0);
{
if (less(h5_18508, Value(0.9), 0)) {
{
(void)(pen7_18506 = false);
continue;
}
}
Value x_18509 = f2094(X_18507, z_18481, carX_17120, s2_17116, f3_17114, dz_17106); double y_18510 = f2095(({ Value t35199 = ({ Value t35196 = ({ const Value t35194 = world_17095; ({ const Value t35195[] = {X_18507}; invoke(t35194, NM(338), SITE(22658), t35195, uint32_t(1)); }); }); add(t35196, Value((num(h5_18508) * num(e_18505)))); }); add(t35199, Value((0.05 * num(({ const Value t35197[] = {get(world_17095, NM(72), SITE(22659)), Value(834.0), Value(({ double t35198 = (num(X_18507) / 9.0); (t35198 + (num(e_18505) * 9.0)); }))}; call(G.noise_30, undefined, t35197, uint32_t(3)); }))))); }), z_18481, yh_17122, H0_17119, f3_17114, dz_17106);
if (pen7_18506) { (void)({ const Value t35200 = c2_17093->v; ({ const Value t35201[] = {x_18509, Value(y_18510)}; invoke(t35200, NM(138), SITE(22660), t35201, uint32_t(2)); }); });
 } else { (void)({ const Value t35202 = c2_17093->v; ({ const Value t35203[] = {x_18509, Value(y_18510)}; invoke(t35202, NM(139), SITE(22661), t35203, uint32_t(2)); }); });
 }
(void)(pen7_18506 = true);
}
}
}
}
(void)({ Value t35207 = c2_17093->v; ({ const Value t35206 = ({ const Value t35204[] = {({ const Value t35205[] = {low9_18488, get(L2_17146->v, NM(62), SITE(22662)), Value(0.35)}; call(G.mixc_1313, undefined, t35205, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t35204, uint32_t(2)); }); set(t35207, NM(131), t35206, SITE(22663)); t35206; }); });
(void)({ const double t35208 = 0.7; set(c2_17093->v, NM(135), Value(t35208), SITE(22664)); t35208; });
(void)({ const Value t35209 = c2_17093->v; invoke(t35209, NM(136), SITE(22665), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_18489->v = Value(array()));
return undefined;
}
// little 50437
Value w2160(const Call& c) { (void)c;   Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17095 = c.fn->held_()[5]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_17171 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_17096 = c.fn->held_()[29]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_17094 = c.fn->held_()[36]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* gone__17109 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[89].b);  Value q2_19272 = c[0]; 
return f1983(q2_19272, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
}
// edge5 53665
Value f2208(Value p2_19588, Value x_19545, Value w_19547) { Globals& G = *now_; 
return ({ const Value t37390[] = {Value((({ double t37391 = (num(p2_19588) - num(x_19545)); Jmin(t37391, (num(add(x_19545, w_19547)) - num(p2_19588))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t37390, uint32_t(3)); });
}
// function 54801
Value w2222(const Call& c) { (void)c;   const Value R3_19628 = c.fn->held_()[0]; Box* u_19648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_19625 = c.fn->held_()[2]; const Value K_19622 = c.fn->held_()[3];  Value z_19649 = c[0]; Value n3_19650 = c[1]; 
Value X_19651 = ({ Value t37617 = ({ const Value t37612 = R3_19628; ({ const Value t37613[] = {z_19649}; invoke(t37612, NM(76), SITE(24177), t37613, uint32_t(1)); }); }); add(t37617, Value((({ Value t37616 = u_19648->v; (num(t37616) * num(({ const Value t37614 = R3_19628; ({ const Value t37615[] = {z_19649}; invoke(t37614, NM(32), SITE(24178), t37615, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t37618 = c2_19625; const Value t37619 = element(t37618, (truthy(n3_19650) ? TX(87) : TX(88))); ({ const Value t37620[] = {({ const Value t37621 = K_19622; ({ const Value t37622[] = {X_19651, z_19649}; invoke(t37621, NM(260), SITE(24179), t37622, uint32_t(2)); }); }), ({ const Value t37623 = K_19622; ({ const Value t37624[] = {({ const Value t37625 = get(K_19622, NM(62), SITE(24180)); ({ const Value t37626[] = {X_19651, z_19649}; invoke(t37625, NM(6), SITE(24181), t37626, uint32_t(2)); }); }), z_19649}; invoke(t37623, NM(261), SITE(24182), t37624, uint32_t(2)); }); })}; call(t37619, t37618, t37620, uint32_t(2)); }); });
return undefined;
}
// X 55202
Value f2228(Value a2_19711, Value x_19686, Value m3_19688) { 
return add(x_19686, Value((num(a2_19711) * num(m3_19688))));
}
Value w2228(const Call& c) { (void)c; const Value x_19686 = c.fn->held_()[0]; const Value m3_19688 = c.fn->held_()[1]; return Value(f2228(c[0], x_19686, m3_19688)); }
// over7 56997
Value f2268(Value K_19971, Value n3_19972, Value z_19973, Value i0_19974, Value N8_19975, Value x02_19976, Value dx_19977, Value SP_19978, Value Y_19979) { Globals& G = *now_; 
Value A3_19980 = ({ Value t38196 = get(K_19971, NM(344), SITE(24556)); element(t38196, get(K_19971, NM(345), SITE(24557))); }); Value B8_19981 = ({ Value t38197 = get(K_19971, NM(344), SITE(24558)); element(t38197, get(K_19971, NM(347), SITE(24559))); }); const Value t38198 = K_19971; needObject(t38198); Value c2_19982 = get(t38198, NM(99), SITE(24560)); Value css11_19983 = get(t38198, NM(188), SITE(24561)); Value mixc12_19984 = get(t38198, NM(189), SITE(24562)); Value L2_19985 = get(t38198, NM(190), SITE(24563));
Value steep2_19986 = (less(z_19973, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t38202 = less(z_19973, Value(90.0), 1); !t38202 ? Value(t38202) : ({ const Value t38201 = get(A3_19980, NM(1343), SITE(24567)); truthy(t38201) ? t38201 : get(B8_19981, NM(1343), SITE(24568)); }); })) ? ({ const Value t38199 = get(K_19971, NM(90), SITE(24564)); ({ const Value t38200[] = {get(K_19971, NM(81), SITE(24565)), Value(function(w2269, "", 1, {}, 2))}; invoke(t38199, NM(266), SITE(24566), t38200, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_19973, Value(800.0), 1)) {
(void)f2270(Value(function(w2271, "", 0, {K_19971, n3_19972, z_19973, i0_19974, N8_19975, x02_19976, SP_19978, Y_19979}, 2)), steep2_19986, c2_19982);
}
if (truthy(({ const Value t38204 = element(G.ROW3_1596, z_19973); !truthy(t38204) ? t38204 : ({ const Value t38203 = get(A3_19980, NM(1475), SITE(24569)); truthy(t38203) ? t38203 : get(B8_19981, NM(1475), SITE(24570)); }); }))) {
(void)f2262(K_19971, n3_19972, z_19973, i0_19974, N8_19975, x02_19976, dx_19977, SP_19978, Y_19979);
}
if (truthy(({ const bool t38206 = equal(z_19973, Value(1800.0)); !t38206 ? Value(t38206) : ({ const Value t38205 = get(A3_19980, NM(307), SITE(24571)); truthy(t38205) ? t38205 : get(B8_19981, NM(307), SITE(24572)); }); }))) {
{
(void)({ const Value t38207 = c2_19982; invoke(t38207, NM(132), SITE(24573), nullptr, uint32_t(0)); });
bool any2_19991 = false;
double G14_19992 = 9000.0; Value sd_19993 = get(get(K_19971, NM(90), SITE(24574)), NM(72), SITE(24575));
{ double i_19994 = (std::floor(((num(i0_19974) * num(dx_19977)) / G14_19992)) - 1.0);
for (; ({ double t38209 = i_19994; (t38209 <= std::ceil(((num(add(i0_19974, N8_19975)) * num(dx_19977)) / G14_19992))); }); (i_19994 = (i_19994 + 1.0))) {
{
double X_19995 = ((i_19994 + 0.5) * G14_19992);
if ((less(({ const Value t38210[] = {sd_19993, Value(1801.0), Value(i_19994)}; call(G.hash_29, undefined, t38210, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t38211 = get(K_19971, NM(90), SITE(24576)); ({ const Value t38212[] = {Value(X_19995), Value(function(w2272, "", 1, {}, 2))}; invoke(t38211, NM(266), SITE(24577), t38212, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_19996 = (2600.0 + (1800.0 * num(({ const Value t38213[] = {sd_19993, Value(1802.0), Value(i_19994)}; call(G.hash_29, undefined, t38213, uint32_t(3)); })))); Value xa_19997 = ({ const Value t38214 = K_19971; ({ const Value t38215[] = {Value((X_19995 - (w_19996 / 2.0))), z_19973}; invoke(t38214, NM(260), SITE(24578), t38215, uint32_t(2)); }); }); Value xb_19998 = ({ const Value t38216 = K_19971; ({ const Value t38217[] = {Value((X_19995 + (w_19996 / 2.0))), z_19973}; invoke(t38216, NM(260), SITE(24579), t38217, uint32_t(2)); }); });
if ((less(xb_19998, get(get(K_19971, NM(204), SITE(24580)), NM(0), SITE(24581)), 0) || less(xa_19997, get(K_19971, NM(264), SITE(24582)), 1))) {
continue;
}

{ double e_20002 = 0.0;
for (; (e_20002 <= 16.0); (e_20002 = (e_20002 + 1.0))) {
{
Value x_20003 = ({ const Value t38219[] = {xa_19997, xb_19998, Value((e_20002 / 16.0))}; call(G.mix_26, undefined, t38219, uint32_t(3)); });
(void)({ const Value t38220 = c2_19982; const Value t38221 = element(t38220, (truthy(e_20002) ? TX(87) : TX(88))); ({ const Value t38222[] = {x_20003, Value((({ Value t38223 = f2273(x_20003, Y_19979, x02_19976, SP_19978, N8_19975); Jmax(num(t38223), num(add(get(K_19971, NM(574), SITE(24583)), Value(1.0)))); }) + 1.2))}; call(t38221, t38220, t38222, uint32_t(2)); }); });
}
} }
(void)({ const Value t38224 = c2_19982; ({ const Value t38225[] = {Value((num(xb_19998) - 14.0)), add(get(K_19971, NM(574), SITE(24584)), Value(9.0))}; invoke(t38224, NM(138), SITE(24585), t38225, uint32_t(2)); }); });
(void)({ const Value t38226 = c2_19982; ({ const Value t38227[] = {add(xa_19997, Value(22.0)), add(get(K_19971, NM(574), SITE(24586)), Value(9.0))}; invoke(t38226, NM(138), SITE(24587), t38227, uint32_t(2)); }); });
(void)({ const Value t38228 = c2_19982; invoke(t38228, NM(137), SITE(24588), nullptr, uint32_t(0)); });
(void)(any2_19991 = true);
}
} }
if (any2_19991) {
{
(void)({ const Value t38234 = ({ const Value t38229[] = {({ const Value t38230[] = {get(L2_19985, NM(62), SITE(24589)), ({ const Value t38231 = L2_19985; ({ const Value t38232[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t38231, NM(229), SITE(24590), t38232, uint32_t(1)); }); }), Value(({ double t38233 = (0.3 + (0.12 * num(get(L2_19985, NM(291), SITE(24591))))); (t38233 + (0.62 * num(get(L2_19985, NM(223), SITE(24592))))); }))}; call(mixc12_19984, undefined, t38230, uint32_t(3)); }), Value(0.82)}; call(css11_19983, undefined, t38229, uint32_t(2)); }); set(c2_19982, NM(49), t38234, SITE(24593)); t38234; });
(void)({ const Value t38235 = c2_19982; invoke(t38235, NM(134), SITE(24594), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t38237 = equal(z_19973, Value(260.0)); !t38237 ? Value(t38237) : ({ const Value t38236 = get(A3_19980, NM(1037), SITE(24595)); truthy(t38236) ? t38236 : get(B8_19981, NM(1037), SITE(24596)); }); }))) {
{
double m3_20004 = ({ Value t38238 = get(K_19971, NM(154), SITE(24597)); (num(t38238) / num(add(z_19973, get(K_19971, NM(249), SITE(24598))))); });
(void)({ const Value t38239 = c2_19982; invoke(t38239, NM(132), SITE(24599), nullptr, uint32_t(0)); });
Box* pen__20006 = box(Value(false));

(void)f2276((-0.6), pen__20006, N8_19975, i0_19974, dx_19977, c2_19982, x02_19976, SP_19978, Y_19979, m3_20004, K_19971);
(void)({ const Value t38245 = ({ const Value t38240[] = {({ const Value t38241 = K_19971; ({ const Value t38242[] = {z_19973, ({ const Value t38243 = L2_19985; ({ const Value t38244[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t38243, NM(229), SITE(24600), t38244, uint32_t(1)); }); })}; invoke(t38241, NM(248), SITE(24601), t38242, uint32_t(2)); }); }), Value(0.9)}; call(css11_19983, undefined, t38240, uint32_t(2)); }); set(c2_19982, NM(131), t38245, SITE(24602)); t38245; });
(void)({ const double t38246 = Jmax(1.6, (1.7 * m3_20004)); set(c2_19982, NM(135), Value(t38246), SITE(24603)); t38246; });
(void)({ const Value t38247 = c2_19982; invoke(t38247, NM(136), SITE(24604), nullptr, uint32_t(0)); });
(void)({ const Value t38248 = c2_19982; invoke(t38248, NM(132), SITE(24605), nullptr, uint32_t(0)); });
(void)f2276(0.45, pen__20006, N8_19975, i0_19974, dx_19977, c2_19982, x02_19976, SP_19978, Y_19979, m3_20004, K_19971);
(void)({ const Value t38251 = ({ const Value t38249[] = {({ const Value t38250[] = {get(K_19971, NM(195), SITE(24606)), get(L2_19985, NM(238), SITE(24607)), Value(0.3)}; call(mixc12_19984, undefined, t38250, uint32_t(3)); }), Value(0.7)}; call(css11_19983, undefined, t38249, uint32_t(2)); }); set(c2_19982, NM(131), t38251, SITE(24608)); t38251; });
(void)({ const double t38252 = 0.8; set(c2_19982, NM(135), Value(t38252), SITE(24609)); t38252; });
(void)({ const Value t38253 = c2_19982; invoke(t38253, NM(136), SITE(24610), nullptr, uint32_t(0)); });
(void)({ const Value t38254 = c2_19982; invoke(t38254, NM(132), SITE(24611), nullptr, uint32_t(0)); });
{ double i_20012 = std::floor(((num(i0_19974) * num(dx_19977)) / 48.0));
for (; ({ double t38256 = i_20012; (t38256 < ((num(add(i0_19974, N8_19975)) * num(dx_19977)) / 48.0)); }); (i_20012 = (i_20012 + 1.0))) {
{
double X_20013 = (i_20012 * 48.0);
if (!f2274(X_20013, K_19971)) {
continue;
}
Value x_20014 = ({ const Value t38257 = K_19971; ({ const Value t38258[] = {Value(X_20013), z_19973}; invoke(t38257, NM(260), SITE(24612), t38258, uint32_t(2)); }); }); Value y_20015 = element(Y_19979, ({ const Value t38259[] = {Value(Jround(((num(x_20014) - num(x02_19976)) / num(SP_19978)))), Value(0.0), Value((num(N8_19975) - 1.0))}; call(G.clamp_25, undefined, t38259, uint32_t(3)); }));
(void)({ const Value t38260 = c2_19982; ({ const Value t38261[] = {x_20014, y_20015}; invoke(t38260, NM(139), SITE(24613), t38261, uint32_t(2)); }); });
(void)({ const Value t38262 = c2_19982; ({ const Value t38263[] = {x_20014, Value((num(y_20015) - (6.4 * m3_20004)))}; invoke(t38262, NM(138), SITE(24614), t38263, uint32_t(2)); }); });
(void)({ const Value t38264 = c2_19982; ({ const Value t38265[] = {Value((num(x_20014) - (1.2 * m3_20004))), Value((num(y_20015) - (5.9 * m3_20004)))}; invoke(t38264, NM(139), SITE(24615), t38265, uint32_t(2)); }); });
(void)({ const Value t38266 = c2_19982; ({ const Value t38267[] = {add(x_20014, Value((1.2 * m3_20004))), Value((num(y_20015) - (5.9 * m3_20004)))}; invoke(t38266, NM(138), SITE(24616), t38267, uint32_t(2)); }); });
}
} }
(void)({ const Value t38270 = ({ const Value t38268[] = {({ const Value t38269[] = {get(K_19971, NM(195), SITE(24617)), get(L2_19985, NM(238), SITE(24618)), Value(0.35)}; call(mixc12_19984, undefined, t38269, uint32_t(3)); }), Value(0.55)}; call(css11_19983, undefined, t38268, uint32_t(2)); }); set(c2_19982, NM(131), t38270, SITE(24619)); t38270; });
(void)({ const double t38271 = 0.8; set(c2_19982, NM(135), Value(t38271), SITE(24620)); t38271; });
(void)({ const Value t38272 = c2_19982; invoke(t38272, NM(136), SITE(24621), nullptr, uint32_t(0)); });
}
}
if (((less(z_19973, Value(900.0), 0) && less(z_19973, Value(90.0), 1)) && less(get(L2_19985, NM(223), SITE(24622)), Value(0.05), 1))) {
(void)f2270(Value(function(w2277, "", 0, {K_19971, n3_19972, z_19973, i0_19974, N8_19975, x02_19976, dx_19977, SP_19978, Y_19979}, 2)), steep2_19986, c2_19982);
}
if (truthy(({ const Value t38279 = ({ const Value t38278 = ({ const Value t38276 = ({ const Value t38275 = ({ const Value t38274 = ({ const bool t38273 = equal(z_19973, Value(68.0)); !t38273 ? Value(t38273) : get(A3_19980, NM(453), SITE(24623)); }); !truthy(t38274) ? t38274 : Value(!truthy(get(A3_19980, NM(66), SITE(24624)))); }); !truthy(t38275) ? t38275 : Value(!truthy(get(A3_19980, NM(390), SITE(24625)))); }); !truthy(t38276) ? t38276 : Value(!truthy(get(A3_19980, NM(394), SITE(24626)))); }); !truthy(t38278) ? t38278 : Value(!truthy(get(({ Value t38277 = get(K_19971, NM(344), SITE(24627)); element(t38277, get(K_19971, NM(347), SITE(24628))); }), NM(394), SITE(24629)))); }); !truthy(t38279) ? t38279 : Value(!truthy(get(K_19971, NM(387), SITE(24630)))); }))) {
(void)f2283(K_19971, Y_19979, i0_19974, N8_19975, x02_19976, dx_19977, SP_19978);
}
return undefined;
}
Value w2268(const Call& c) { (void)c;  return Value(f2268(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 58271
Value w2309(const Call& c) { (void)c;     Value e_20235 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_20235) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_20235) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_20235) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_20235) * 0.785)) * 0.7)))})});
}
// function 58805
Value w2345(const Call& c) { (void)c;     Value v_20536 = c[0]; 
return Value((num(v_20536) * 0.8));
}
// function 58984
Value w2368(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20652 = c.fn->held_()[0];  Value q2_20655 = c[0]; 
return ({ const Value t39529[] = {K_20652, q2_20655}; call(G.typeOf_1662, undefined, t39529, uint32_t(2)); });
}
// function 67221
Value w2548(const Call& c) { (void)c;   const Value z_21901 = c.fn->held_()[0]; const double X_21914 = num(c.fn->held_()[1]);  Value q2_21919 = c[0]; 
return Value((((equal(get(q2_21919, NM(9), SITE(27085)), TX(159)) && less(get(q2_21919, NM(74), SITE(27086)), Value(55.0), 1)) && ({ Value t42284 = get(q2_21919, NM(74), SITE(27087)); less(t42284, add(z_21901, Value(30.0)), 0); })) && (std::fabs((num(get(q2_21919, NM(81), SITE(27088))) - X_21914)) < 34.0)));
}
// function 67589
Value w2558(const Call& c) { (void)c;   const Value c2_21935 = c.fn->held_()[0];   
return ({ const Value t42411 = c2_21935; invoke(t42411, NM(134), SITE(27160), nullptr, uint32_t(0)); });
}
// tar 68068
Value f2609(Value K_22372) { Globals& G = *now_; 
const Value t43177 = K_22372; needObject(t43177); Value c2_22373 = get(t43177, NM(99), SITE(27640)); Value L2_22374 = get(t43177, NM(190), SITE(27641)); Value css11_22375 = get(t43177, NM(188), SITE(27642)); Value mixc12_22376 = get(t43177, NM(189), SITE(27643)); Value world_22377 = get(t43177, NM(90), SITE(27644)); Value PX_22378 = get(t43177, NM(260), SITE(27645)); Value PY_22379 = get(t43177, NM(261), SITE(27646)); Value X02_22380 = get(t43177, NM(88), SITE(27647)); Value X12_22381 = get(t43177, NM(89), SITE(27648)); Value FARS2_22382 = get(t43177, NM(1359), SITE(27649)); Value f3_22383 = get(t43177, NM(154), SITE(27650)); Value dz_22384 = get(t43177, NM(249), SITE(27651)); Value here3_22385 = get(t43177, NM(91), SITE(27652)); Value sd_22386 = get(world_22377, NM(72), SITE(27653));
if (truthy(get(here3_22385, NM(427), SITE(27654)))) {
return undefined;
}
Value b0_22388 = f2610(get(K_22372, NM(81), SITE(27655)), world_22377);
if (less(b0_22388, Value(0.05), 0)) {
return undefined;
}
Value fast_22389 = ({ const Value t43178[] = {Value((num(get(K_22372, NM(343), SITE(27656))) / 1.3))}; call(G.clamp_25, undefined, t43178, uint32_t(1)); }); double calm2_22390 = (1.0 - (0.8 * num(fast_22389))); double sm_22391 = (num(get(K_22372, NM(343), SITE(27657))) * 0.45); Value wet6_22393 = get(here3_22385, NM(463), SITE(27658));
if (less(b0_22388, Value(0.25), 1)) {
for (Walk t43179(listed({listed({add(FARS2_22382, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t43179.next();) { const Value t43180 = listOf(t43179.now()); Value z_22400 = element(t43180, 0.0); Value dir_22401 = element(t43180, 1.0); Value w_22402 = element(t43180, 2.0);
{
if (less(FARS2_22382, Value(40.0), 1)) {
break;
}
Value a2_22403 = Value(array()); double n0_22404 = std::floor((num(X02_22380) / 1.1)); double n1_22405 = std::ceil((num(X12_22381) / 1.1));
(void)({ const Value t43181 = c2_22373; invoke(t43181, NM(132), SITE(27659), nullptr, uint32_t(0)); });
{ double i_22406 = n0_22404;
for (; (i_22406 <= n1_22405); (i_22406 = (i_22406 + 1.0))) {
{
double X_22407 = (i_22406 * 1.1); double q2_22408 = (Jmax(0.0, ({ double t43186 = (num(w_22402) * num(f2610(Value(X_22407), world_22377))); (t43186 * ({ double t43185 = ((1.1 * num(({ const Value t43183[] = {sd_22386, Value(1320.0), Value(((X_22407 / 6.0) + (num(dir_22401) * 40.0)))}; call(G.noise_30, undefined, t43183, uint32_t(3)); }))) + 0.5); (t43185 + ((0.7 * num(({ const Value t43184[] = {sd_22386, Value(1321.0), Value((X_22407 / 1.7))}; call(G.noise_30, undefined, t43184, uint32_t(3)); }))) * calm2_22390)); })); })) * 1.7); double zz_22409 = (num(z_22400) - (num(dir_22401) * q2_22408));
(void)({ const Value t43187 = c2_22373; const Value t43188 = element(t43187, ((i_22406 > n0_22404) ? TX(87) : TX(88))); ({ const Value t43189[] = {({ const Value t43190[] = {Value(X_22407), Value(zz_22409)}; call(PX_22378, undefined, t43190, uint32_t(2)); }), ({ const Value t43191[] = {f2612(Value(X_22407), world_22377), Value(zz_22409)}; call(PY_22379, undefined, t43191, uint32_t(2)); })}; call(t43188, t43187, t43189, uint32_t(2)); }); });
(void)({ const Value t43192 = a2_22403; ({ const Value t43193[] = {Value(X_22407)}; invoke(t43192, NM(5), SITE(27660), t43193, uint32_t(1)); }); });
}
} }
for (Walk t43194(({ const Value t43195 = a2_22403; invoke(t43195, NM(177), SITE(27661), nullptr, uint32_t(0)); })); t43194.next();) { Value X_22410 = t43194.now();
(void)({ const Value t43196 = c2_22373; ({ const Value t43197[] = {({ const Value t43198[] = {X_22410, add(z_22400, Value((num(dir_22401) * 0.5)))}; call(PX_22378, undefined, t43198, uint32_t(2)); }), ({ const Value t43199[] = {f2612(X_22410, world_22377), add(z_22400, Value((num(dir_22401) * 0.5)))}; call(PY_22379, undefined, t43199, uint32_t(2)); })}; invoke(t43196, NM(138), SITE(27662), t43197, uint32_t(2)); }); });
}
(void)({ const Value t43200 = c2_22373; invoke(t43200, NM(137), SITE(27663), nullptr, uint32_t(0)); });
(void)({ const Value t43208 = ({ const Value t43201[] = {({ const Value t43202[] = {({ const Value t43203 = K_22372; ({ const Value t43204[] = {({ const Value t43205 = L2_22374; ({ const Value t43206[] = {({ const Value t43207[] = {G.RUST2_1951, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet6_22393)))}; call(mixc12_22376, undefined, t43207, uint32_t(3)); })}; invoke(t43205, NM(229), SITE(27664), t43206, uint32_t(1)); }); })}; invoke(t43203, NM(245), SITE(27665), t43204, uint32_t(1)); }); }), get(K_22372, NM(336), SITE(27666)), Value(0.25)}; call(mixc12_22376, undefined, t43202, uint32_t(3)); })}; call(css11_22375, undefined, t43201, uint32_t(1)); }); set(c2_22373, NM(49), t43208, SITE(27667)); t43208; });
(void)({ const Value t43209 = c2_22373; invoke(t43209, NM(134), SITE(27668), nullptr, uint32_t(0)); });
if ((calm2_22390 > 0.4)) {
{
(void)({ const Value t43211 = ({ const Value t43210[] = {G.BLACK10_1908, Value((0.3 * calm2_22390))}; call(css11_22375, undefined, t43210, uint32_t(2)); }); set(c2_22373, NM(131), t43211, SITE(27669)); t43211; });
(void)({ const double t43212 = 0.7; set(c2_22373, NM(135), Value(t43212), SITE(27670)); t43212; });
(void)({ const Value t43213 = c2_22373; invoke(t43213, NM(136), SITE(27671), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_22394 = ({ const Value t43214[] = {Value(Jmax(num(wet6_22393), ({ double t43216 = (0.35 * (less(({ const Value t43215[] = {sd_22386, Value(1340.0), Value((num(get(K_22372, NM(81), SITE(27672))) / 9000.0))}; call(G.noise_30, undefined, t43215, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t43216 * (less(f2610(get(K_22372, NM(81), SITE(27673)), world_22377), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t43214, uint32_t(3)); }); Value holes2_22395 = ({ const Value t43217[] = {world_22377, Value((num(X02_22380) - 2.0)), add(X12_22381, Value(2.0))}; call(G.holesOf_1165, undefined, t43217, uint32_t(3)); });

if (truthy(lengthOf(holes2_22395, SITE(27674)))) {
{
(void)f2613(1.25, 0.0, (0.3 * num(wet6_22393)), c2_22373, holes2_22395, f3_22383, dz_22384, PX_22378, PY_22379, sm_22391, world_22377);
(void)({ const Value t43223 = ({ const Value t43218[] = {({ const Value t43219[] = {({ const Value t43220 = L2_22374; ({ const Value t43221[] = {({ const Value t43222[] = {G.RUST2_1951, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc12_22376, undefined, t43222, uint32_t(3)); })}; invoke(t43220, NM(229), SITE(27675), t43221, uint32_t(1)); }); }), get(L2_22374, NM(62), SITE(27676)), Value(0.3)}; call(mixc12_22376, undefined, t43219, uint32_t(3)); }), Value(((0.8 * calm2_22390) + 0.1))}; call(css11_22375, undefined, t43218, uint32_t(2)); }); set(c2_22373, NM(49), t43223, SITE(27677)); t43223; });
(void)({ const Value t43224 = c2_22373; invoke(t43224, NM(134), SITE(27678), nullptr, uint32_t(0)); });
(void)f2613(1.0, 0.0, (0.3 * num(wet6_22393)), c2_22373, holes2_22395, f3_22383, dz_22384, PX_22378, PY_22379, sm_22391, world_22377);
(void)({ const Value t43226 = ({ const Value t43225[] = {G.BLACK10_1908, Value(((0.55 * calm2_22390) + 0.1))}; call(css11_22375, undefined, t43225, uint32_t(2)); }); set(c2_22373, NM(49), t43226, SITE(27679)); t43226; });
(void)({ const Value t43227 = c2_22373; invoke(t43227, NM(134), SITE(27680), nullptr, uint32_t(0)); });
if (less(full_22394, Value(0.02), 1)) {
{
(void)f2613(0.92, 0.3, (0.3 * num(wet6_22393)), c2_22373, holes2_22395, f3_22383, dz_22384, PX_22378, PY_22379, sm_22391, world_22377);
(void)({ const Value t43228 = c2_22373; invoke(t43228, NM(54), SITE(27681), nullptr, uint32_t(0)); });
(void)({ const Value t43229 = full_22394; set(c2_22373, NM(151), t43229, SITE(27682)); t43229; });
(void)({ const Value t43231 = ({ const Value t43230[] = {K_22372}; call(G.sheen_1945, undefined, t43230, uint32_t(1)); }); set(c2_22373, NM(49), t43231, SITE(27683)); t43231; });
(void)({ const Value t43232 = c2_22373; invoke(t43232, NM(134), SITE(27684), nullptr, uint32_t(0)); });
(void)({ const Value t43233 = c2_22373; invoke(t43233, NM(61), SITE(27685), nullptr, uint32_t(0)); });
if ((less(get(here3_22385, NM(69), SITE(27686)), Value(0.1), 1) && (calm2_22390 > 0.4))) {
{
(void)({ const Value t43234 = c2_22373; invoke(t43234, NM(132), SITE(27687), nullptr, uint32_t(0)); });
for (Walk t43235(holes2_22395); t43235.next();) { const Value t43236 = listOf(t43235.now()); Value X_22421 = element(t43236, 0.0); Value z_22422 = element(t43236, 1.0); Value r_22423 = element(t43236, 2.0);
{
double m3_22424 = (num(f3_22383) / num(add(z_22422, dz_22384))); const Value t43238 = listOf(({ Value t43237 = get(K_22372, NM(94), SITE(27688)); f46(t43237, Value(1.6), Value(0.0), Value((num(X_22421) * 9.0))); })); Value t_22425 = element(t43238, 0.0); Value q2_22426 = element(t43238, 1.0); Value x_22427 = ({ const Value t43239[] = {add(X_22421, Value(((num(({ const Value t43240[] = {Value(1.0)}; call(q2_22426, undefined, t43240, uint32_t(1)); })) - 0.5) * num(r_22423)))), z_22422}; call(PX_22378, undefined, t43239, uint32_t(2)); }); Value y_22428 = ({ const Value t43241[] = {f2612(X_22421, world_22377), z_22422}; call(PY_22379, undefined, t43241, uint32_t(2)); });
(void)({ const Value t43242 = c2_22373; ({ const Value t43243[] = {add(x_22427, Value((((num(r_22423) * m3_22424) * num(t_22425)) * 0.6))), y_22428}; invoke(t43242, NM(139), SITE(27689), t43243, uint32_t(2)); }); });
(void)({ const Value t43244 = c2_22373; ({ const Value t43245[] = {x_22427, y_22428, Value((((num(r_22423) * m3_22424) * num(t_22425)) * 0.6)), Value((((num(r_22423) * m3_22424) * num(t_22425)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t43244, NM(133), SITE(27690), t43245, uint32_t(7)); }); });
}
}
(void)({ const Value t43248 = ({ const Value t43246[] = {({ const Value t43247[] = {get(L2_22374, NM(195), SITE(27691)), G.WHITE12_1906, Value(0.4)}; call(mixc12_22376, undefined, t43247, uint32_t(3)); }), Value(0.5)}; call(css11_22375, undefined, t43246, uint32_t(2)); }); set(c2_22373, NM(131), t43248, SITE(27692)); t43248; });
(void)({ const double t43249 = 0.7; set(c2_22373, NM(135), Value(t43249), SITE(27693)); t43249; });
(void)({ const Value t43250 = c2_22373; invoke(t43250, NM(136), SITE(27694), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_22394, Value(0.15), 1) && (std::fabs(num(get(K_22372, NM(141), SITE(27695)))) > 3.0))) {
for (Walk t43251(holes2_22395); t43251.next();) { const Value t43252 = listOf(t43251.now()); Value X_22429 = element(t43252, 0.0); Value z_22430 = element(t43252, 1.0); Value r_22431 = element(t43252, 2.0);
{
double u_22432 = (({ double t43253 = (num(get(K_22372, NM(815), SITE(27696))) - num(X_22429)); (t43253 / Jmax(4.0, num(get(K_22372, NM(141), SITE(27697))))); }) + 0.04);
if ((((std::fabs(({ double t43255 = (num(z_22430) - 30.0); (t43255 - num(({ const Value t43254 = get(get(K_22372, NM(92), SITE(27698)), NM(820), SITE(27699)); truthy(t43254) ? t43254 : Value(0.0); }))); })) > 1.3) || (u_22432 < 0.0)) || (u_22432 > 0.42))) {
continue;
}
double m3_22433 = (num(f3_22383) / num(add(z_22430, dz_22384))); Value x_22434 = ({ const Value t43256[] = {X_22429, z_22430}; call(PX_22378, undefined, t43256, uint32_t(2)); }); Value y_22435 = ({ const Value t43257[] = {f2612(X_22429, world_22377), z_22430}; call(PY_22379, undefined, t43257, uint32_t(2)); }); Value P14_22436 = ({ const Value t43258[] = {K_22372, x_22434, y_22435, Value(m3_22433), TX(26)}; call(G.pen4_1916, undefined, t43258, uint32_t(5)); });
(void)({ const Value t43259 = c2_22373; invoke(t43259, NM(132), SITE(27700), nullptr, uint32_t(0)); });
{ double q2_22437 = 0.0;
for (; (q2_22437 < 16.0); (q2_22437 = (q2_22437 + 1.0))) {
{
double a2_22438 = ((-0.95) + (1.9 * num(({ const Value t43261[] = {Value(q2_22437), Value(double(i32(num(X_22429)) | i32(0.0)))}; call(G.hash_29, undefined, t43261, uint32_t(2)); })))); double sp_22439 = ({ double t43264 = (2.0 + (3.4 * num(({ const Value t43262[] = {Value(q2_22437), Value(double(i32(num(X_22429)) | i32(0.0))), Value(1.0)}; call(G.hash_29, undefined, t43262, uint32_t(3)); })))); (t43264 * num(({ const Value t43263[] = {Value((num(get(K_22372, NM(141), SITE(27701))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp_25, undefined, t43263, uint32_t(3)); }))); }); double px3_22440 = ((((std::sin(a2_22438) * sp_22439) * u_22432) * 1.6) + (num(r_22431) * a2_22438)); double py2_22441 = (((std::cos(a2_22438) * sp_22439) * u_22432) - ((4.9 * u_22432) * u_22432));
if ((py2_22441 > 0.0)) {
(void)({ const Value t43265 = c2_22373; ({ const Value t43266[] = {({ const Value t43267 = P14_22436; ({ const Value t43268[] = {Value(px3_22440)}; invoke(t43267, NM(76), SITE(27702), t43268, uint32_t(1)); }); }), ({ const Value t43269 = P14_22436; ({ const Value t43270[] = {Value(py2_22441)}; invoke(t43269, NM(198), SITE(27703), t43270, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t43265, NM(227), SITE(27704), t43266, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t43274 = ({ const Value t43271[] = {({ const Value t43272[] = {get(L2_22374, NM(238), SITE(27705)), ({ const Value t43273[] = {get(L2_22374, NM(195), SITE(27706)), G.WHITE12_1906, Value(0.6)}; call(mixc12_22376, undefined, t43273, uint32_t(3)); }), Value(0.5)}; call(mixc12_22376, undefined, t43272, uint32_t(3)); }), Value(0.85)}; call(css11_22375, undefined, t43271, uint32_t(2)); }); set(c2_22373, NM(49), t43274, SITE(27707)); t43274; });
(void)({ const Value t43275 = c2_22373; invoke(t43275, NM(134), SITE(27708), nullptr, uint32_t(0)); });
(void)({ const Value t43276[] = {K_22372, x_22434, Value((num(y_22435) - (0.3 * m3_22433))), Value(((1.0 + (4.0 * u_22432)) * m3_22433)), ({ const Value t43277[] = {get(L2_22374, NM(238), SITE(27709)), G.WHITE12_1906, Value(0.3)}; call(mixc12_22376, undefined, t43277, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_22432 / 0.42))) * num(full_22394)))}; call(G.glow2_1917, undefined, t43276, uint32_t(6)); });
}
}
}
if (((less(b0_22388, Value(0.5), 1) && (calm2_22390 > 0.35)) && less(FARS2_22382, Value(40.0), 0))) {
{
(void)({ const Value t43278 = c2_22373; invoke(t43278, NM(132), SITE(27710), nullptr, uint32_t(0)); });
{ double i_22442 = std::floor((num(X02_22380) / 1.3));
for (; ({ double t43280 = i_22442; (t43280 < (num(X12_22381) / 1.3)); }); (i_22442 = (i_22442 + 1.0))) {
{
if (({ Value t43282 = ({ const Value t43281[] = {sd_22386, Value(1350.0), Value(i_22442)}; call(G.hash_29, undefined, t43281, uint32_t(3)); }); less(t43282, Value((num(f2610(Value((i_22442 * 1.3)), world_22377)) * 0.5)), 1); })) {
continue;
}
double X_22443 = (num(({ double t43284 = i_22442; add(Value(t43284), ({ const Value t43283[] = {sd_22386, Value(1351.0), Value(i_22442)}; call(G.hash_29, undefined, t43283, uint32_t(3)); })); })) * 1.3); double z_22444 = ({ double t43286 = (num(FARS2_22382) - 0.1); (t43286 - (0.7 * num(({ const Value t43285[] = {sd_22386, Value(1352.0), Value(i_22442)}; call(G.hash_29, undefined, t43285, uint32_t(3)); })))); }); double m3_22445 = (num(f3_22383) / num(add(Value(z_22444), dz_22384))); Value x_22446 = ({ const Value t43287[] = {Value(X_22443), Value(z_22444)}; call(PX_22378, undefined, t43287, uint32_t(2)); }); Value y_22447 = ({ const Value t43288[] = {f2612(Value(X_22443), world_22377), Value(z_22444)}; call(PY_22379, undefined, t43288, uint32_t(2)); }); double t_22448 = ((0.12 + (0.4 * num(({ const Value t43289[] = {sd_22386, Value(1353.0), Value(i_22442)}; call(G.hash_29, undefined, t43289, uint32_t(3)); })))) * m3_22445);
{ double e_22449 = (-2.0);
for (; (e_22449 < 3.0); (e_22449 = (e_22449 + 1.0))) {
{
(void)({ const Value t43291 = c2_22373; ({ const Value t43292[] = {x_22446, y_22447}; invoke(t43291, NM(139), SITE(27711), t43292, uint32_t(2)); }); });
(void)({ const Value t43293 = c2_22373; ({ const Value t43294[] = {add(x_22446, Value((e_22449 * 1.2))), Value((num(y_22447) - (t_22448 * 0.7))), ({ Value t43296 = add(x_22446, Value((e_22449 * 2.4))); add(t43296, Value((std::sin(({ double t43295 = (num(get(K_22372, NM(94), SITE(27712))) * 1.4); (t43295 + i_22442); })) * 0.5))); }), Value((num(y_22447) - (t_22448 * (1.0 - (0.1 * std::fabs(e_22449))))))}; invoke(t43293, NM(322), SITE(27713), t43294, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t43301 = ({ const Value t43297[] = {({ const Value t43298[] = {({ const Value t43299 = L2_22374; ({ const Value t43300[] = {listed({Value(104.0), Value(146.0), Value(58.0)})}; invoke(t43299, NM(229), SITE(27714), t43300, uint32_t(1)); }); }), get(L2_22374, NM(62), SITE(27715)), Value(0.1)}; call(mixc12_22376, undefined, t43298, uint32_t(3)); }), Value((0.9 * calm2_22390))}; call(css11_22375, undefined, t43297, uint32_t(2)); }); set(c2_22373, NM(131), t43301, SITE(27716)); t43301; });
(void)({ const double t43302 = 1.0; set(c2_22373, NM(135), Value(t43302), SITE(27717)); t43302; });
(void)({ const Value t43303 = c2_22373; invoke(t43303, NM(136), SITE(27718), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2609(const Call& c) { (void)c;  return Value(f2609(c[0])); }
// function 77759
Value w2768(const Call& c) { (void)c;   const Value f3_23939 = c.fn->held_()[0];  Value c2_23940 = c[0]; Value dim6_23941 = c[1]; Value x02_23942 = c[2]; Value q2_23943 = c[3]; 
(void)({ const Value t46519 = c2_23940; ({ const Value t46520[] = {Value((-num(x02_23942))), Value(0.0)}; invoke(t46519, NM(153), SITE(29540), t46520, uint32_t(2)); }); });
(void)({ const Value t46521[] = {c2_23940, dim6_23941, Value(function(w2769, "", 2, {dim6_23941, c2_23940}, 2)), q2_23943}; call(f3_23939, undefined, t46521, uint32_t(4)); });
return undefined;
}
// r 83632
Value f2928(double i_25273, double sd_25262) { Globals& G = *now_; 
return ({ const Value t49620[] = {Value(sd_25262), Value(80.0), Value(i_25273)}; call(G.hash_29, undefined, t49620, uint32_t(3)); });
}
// function 84010
Value w2979(const Call& c) { (void)c;   const Value U2_25476 = c.fn->held_()[0]; const Value out7_25478 = c.fn->held_()[1]; const Value K_25474 = c.fn->held_()[2]; const Value Q_25475 = c.fn->held_()[3];  Value i_25479 = c[0]; Value r_25480 = c[1]; 
double X_25481 = (num(add(i_25479, Value(0.5))) * 26.0);
if (!truthy(({ const Value t50108 = U2_25476; ({ const Value t50109[] = {Value(X_25481), Value(56.0), Value(16.0)}; invoke(t50108, NM(1094), SITE(31668), t50109, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t50110[] = {Value(0.0)}; call(r_25480, undefined, t50110, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t50111 = out7_25478; ({ const Value t50112[] = {listed({Value(56.0), Value(function(w2980, "", 0, {U2_25476, Value(X_25481), r_25480}, 2))})}; invoke(t50111, NM(5), SITE(31669), t50112, uint32_t(1)); }); });
} else {
if (less(({ const Value t50113[] = {Value(0.0)}; call(r_25480, undefined, t50113, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t50114 = out7_25478; ({ const Value t50115[] = {listed({Value(55.0), Value(function(w2981, "", 0, {r_25480, K_25474, Q_25475, U2_25476, Value(X_25481), i_25479}, 2))})}; invoke(t50114, NM(5), SITE(31670), t50115, uint32_t(1)); }); });
} else {
(void)({ const Value t50116 = out7_25478; ({ const Value t50117[] = {listed({Value(55.0), Value(function(w2982, "", 0, {K_25474, Q_25475, U2_25476, Value(X_25481), i_25479}, 2))})}; invoke(t50116, NM(5), SITE(31671), t50117, uint32_t(1)); }); });
}
}
return undefined;
}
// crane 84516
Value f3026(Value K_25816, Value Q_25817, double z_25818, double H5_25819) { Globals& G = *now_; 
if (truthy(get(K_25816, NM(1557), SITE(32175)))) {
{
(void)({ const Value t51036 = K_25816; ({ const Value t51037[] = {TX(2012), made(SHAPE(459), {Value(z_25818), Value(H5_25819)})}; invoke(t51036, NM(1557), SITE(32176), t51037, uint32_t(2)); }); });
return undefined;
}
}
const Value t51038 = K_25816; needObject(t51038); Value c2_25820 = get(t51038, NM(99), SITE(32177)); Value f3_25821 = get(t51038, NM(154), SITE(32178)); Value dz_25822 = get(t51038, NM(249), SITE(32179)); Value time_25823 = get(t51038, NM(94), SITE(32180)); double m3_25824 = (num(f3_25821) / num(add(Value(z_25818), dz_25822))); const Value t51040 = listOf(({ const Value t51039[] = {K_25816, Value(z_25818), Value(40.0)}; call(G.span3_2414, undefined, t51039, uint32_t(3)); })); Value x02_25825 = element(t51040, 0.0); Value x12_25826 = element(t51040, 1.0); double a2_25827 = Jmax(num(x02_25825), num(add(({ const Value t51041 = Q_25817; ({ const Value t51042[] = {Value(z_25818)}; invoke(t51041, NM(100), SITE(32181), t51042, uint32_t(1)); }); }), Value(4.0)))); double b_25828 = Jmin(num(x12_25826), (num(({ const Value t51043 = Q_25817; ({ const Value t51044[] = {Value(z_25818)}; invoke(t51043, NM(169), SITE(32182), t51044, uint32_t(1)); }); })) - 4.0));
if ((b_25828 <= a2_25827)) {
return undefined;
}

(void)({ const Value t51045 = f3028(listed({Value(146.0), Value(148.0), Value(148.0)}), K_25816); set(c2_25820, NM(131), t51045, SITE(32183)); t51045; });
(void)({ const double t51046 = Jmax(1.4, (1.5 * m3_25824)); set(c2_25820, NM(135), Value(t51046), SITE(32184)); t51046; });
(void)({ const Value t51047 = c2_25820; invoke(t51047, NM(132), SITE(32185), nullptr, uint32_t(0)); });
(void)({ const Value t51048 = c2_25820; ({ const Value t51049[] = {({ const Value t51050 = K_25816; ({ const Value t51051[] = {Value(a2_25827), Value(z_25818)}; invoke(t51050, NM(260), SITE(32186), t51051, uint32_t(2)); }); }), f3027(a2_25827, H5_25819, K_25816, Q_25817, z_25818)}; invoke(t51048, NM(139), SITE(32187), t51049, uint32_t(2)); }); });
(void)({ const Value t51052 = c2_25820; ({ const Value t51053[] = {({ const Value t51054 = K_25816; ({ const Value t51055[] = {Value(b_25828), Value(z_25818)}; invoke(t51054, NM(260), SITE(32188), t51055, uint32_t(2)); }); }), f3027(b_25828, H5_25819, K_25816, Q_25817, z_25818)}; invoke(t51052, NM(138), SITE(32189), t51053, uint32_t(2)); }); });
{ double X_25835 = (std::ceil((a2_25827 / 64.0)) * 64.0);
for (; (X_25835 < b_25828); (void)(X_25835 = (X_25835 + 64.0))) {
{
(void)({ const Value t51057 = c2_25820; ({ const Value t51058[] = {({ const Value t51059 = K_25816; ({ const Value t51060[] = {Value(X_25835), Value(z_25818)}; invoke(t51059, NM(260), SITE(32190), t51060, uint32_t(2)); }); }), f3027(X_25835, H5_25819, K_25816, Q_25817, z_25818)}; invoke(t51057, NM(139), SITE(32191), t51058, uint32_t(2)); }); });
(void)({ const Value t51061 = c2_25820; ({ const Value t51062[] = {({ const Value t51063 = K_25816; ({ const Value t51064[] = {Value(X_25835), Value(z_25818)}; invoke(t51063, NM(260), SITE(32192), t51064, uint32_t(2)); }); }), f3027(X_25835, 0.0, K_25816, Q_25817, z_25818)}; invoke(t51061, NM(138), SITE(32193), t51062, uint32_t(2)); }); });
}
} }
(void)({ const Value t51065 = c2_25820; invoke(t51065, NM(136), SITE(32194), nullptr, uint32_t(0)); });
double G14_25831 = 230.0;
{ double i_25836 = std::floor((num(x02_25825) / G14_25831));
for (; ({ double t51067 = i_25836; (t51067 <= std::ceil((num(x12_25826) / G14_25831))); }); (i_25836 = (i_25836 + 1.0))) {
{
Value r_25837 = ({ const Value t51068[] = {get(Q_25817, NM(72), SITE(32195)), Value(7670.0), Value(double(i32(z_25818) | i32(0.0))), Value(i_25836)}; call(G.hash_29, undefined, t51068, uint32_t(4)); }); double u_25838 = std::sin(({ double t51069 = (num(time_25823) * 0.07); (t51069 + (num(r_25837) * 20.0)); })); double X_25839 = (((i_25836 + 0.5) * G14_25831) + (74.0 * u_25838)); double drop2_25840 = (H5_25819 * (0.3 + (0.4 * (0.5 + (0.5 * std::sin(({ double t51070 = (num(time_25823) * 0.11); (t51070 + (num(r_25837) * 9.0)); })))))));
if ((less(Value(X_25839), add(({ const Value t51071 = Q_25817; ({ const Value t51072[] = {Value(z_25818)}; invoke(t51071, NM(100), SITE(32196), t51072, uint32_t(1)); }); }), Value(12.0)), 0) || (X_25839 > (num(({ const Value t51073 = Q_25817; ({ const Value t51074[] = {Value(z_25818)}; invoke(t51073, NM(169), SITE(32197), t51074, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
Value P14_25841 = ({ const Value t51075[] = {K_25816, ({ const Value t51076 = K_25816; ({ const Value t51077[] = {Value(X_25839), Value(z_25818)}; invoke(t51076, NM(260), SITE(32198), t51077, uint32_t(2)); }); }), f3027(X_25839, H5_25819, K_25816, Q_25817, z_25818), Value(m3_25824), ({ const Value t51078 = K_25816; ({ const Value t51079[] = {get(K_25816, NM(195), SITE(32199)), Value(0.7)}; invoke(t51078, NM(188), SITE(32200), t51079, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t51075, uint32_t(5)); });
(void)({ const double t51080 = 0.8; set(c2_25820, NM(135), Value(t51080), SITE(32201)); t51080; });
(void)({ const Value t51081 = P14_25841; ({ const Value t51082[] = {Value((-5.0)), Value((-1.4)), Value(10.0), Value(2.8), f3028(listed({Value(222.0), Value(160.0), Value(62.0)}), K_25816)}; invoke(t51081, NM(204), SITE(32202), t51082, uint32_t(5)); }); });
(void)({ const Value t51083 = P14_25841; ({ const Value t51084[] = {listed({listed({listed({Value((-2.4)), Value((-1.4))}), listed({Value((-2.0)), Value((-drop2_25840))})}), listed({listed({Value(2.4), Value((-1.4))}), listed({Value(2.0), Value((-drop2_25840))})})}), null, Value(1.0)}; invoke(t51083, NM(205), SITE(32203), t51084, uint32_t(3)); }); });
(void)({ const Value t51085 = P14_25841; ({ const Value t51086[] = {Value((-3.4)), Value(((-drop2_25840) - 2.8)), Value(6.8), Value(2.8), f3028(({ Value t51087 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t51087, Jmod(std::fabs(i_25836), 3.0)); }), K_25816)}; invoke(t51085, NM(204), SITE(32204), t51086, uint32_t(5)); }); });
bool on__25842 = (Jmod(num(add(Value((num(time_25823) * 0.8)), r_25837)), 1.0) < 0.3);
(void)({ const Value t51090 = ({ const Value t51088 = K_25816; ({ const Value t51089[] = {G.AMBER_2361, Value((on__25842 ? 1.0 : 0.3))}; invoke(t51088, NM(188), SITE(32205), t51089, uint32_t(2)); }); }); set(c2_25820, NM(49), t51090, SITE(32206)); t51090; });
(void)({ const Value t51091 = c2_25820; ({ const Value t51092[] = {Value((num(({ const Value t51093 = P14_25841; ({ const Value t51094[] = {Value(0.0)}; invoke(t51093, NM(76), SITE(32207), t51094, uint32_t(1)); }); })) - 1.2)), ({ const Value t51095 = P14_25841; ({ const Value t51096[] = {Value(1.8)}; invoke(t51095, NM(198), SITE(32208), t51096, uint32_t(1)); }); }), Value(2.4), Value(2.4)}; invoke(t51091, NM(235), SITE(32209), t51092, uint32_t(4)); }); });
if (on__25842) {
(void)({ const Value t51097[] = {K_25816, ({ const Value t51098 = P14_25841; ({ const Value t51099[] = {Value(0.0)}; invoke(t51098, NM(76), SITE(32210), t51099, uint32_t(1)); }); }), ({ const Value t51100 = P14_25841; ({ const Value t51101[] = {Value(1.8)}; invoke(t51100, NM(198), SITE(32211), t51101, uint32_t(1)); }); }), Value(9.0), G.AMBER_2361, Value(0.6)}; call(G.glow2_1917, undefined, t51097, uint32_t(6)); });
}
}
} }
return undefined;
}
// r 87186
Value f3183(double q2_27014, Value sd_26945, Value n3_26918, Box* e_27006, Box* i_27005) { Globals& G = *now_; 
return ({ const Value t53643[] = {sd_26945, add(({ double t53644 = (3030.0 + (num(n3_26918) * 4.0)); add(Value(t53644), e_27006->v); }), Value((q2_27014 * 50.0))), i_27005->v}; call(G.hash_29, undefined, t53643, uint32_t(3)); });
}
// tar3 87210
Value f3185(Value K_27018) { Globals& G = *now_; 
for (Walk t53654(({ const Value t53655[] = {get(K_27018, NM(90), SITE(33812)), Value((num(get(K_27018, NM(88), SITE(33813))) - 60.0)), add(get(K_27018, NM(89), SITE(33814)), Value(60.0))}; call(G.domesNear_2350, undefined, t53655, uint32_t(3)); })); t53654.next();) { Value d_27028 = t53654.now();
(void)f3046(K_27018, made(SHAPE(496), {add(get(d_27028, NM(81), SITE(33815)), Value(2.0)), Value((num(get(d_27028, NM(82), SITE(33816))) - 2.0)), TX(1394)}));
}
if (truthy(get(K_27018, NM(95), SITE(33817)))) {
return undefined;
}
const Value t53656 = K_27018; needObject(t53656); Value c2_27019 = get(t53656, NM(99), SITE(33818)); Value L2_27020 = get(t53656, NM(190), SITE(33819)); Value PX_27021 = get(t53656, NM(260), SITE(33820)); Value PY_27022 = get(t53656, NM(261), SITE(33821)); Value css11_27023 = get(t53656, NM(188), SITE(33822)); Value mixc12_27024 = get(t53656, NM(189), SITE(33823)); Value world_27025 = get(t53656, NM(90), SITE(33824)); Value f3_27026 = get(t53656, NM(154), SITE(33825)); Value dz_27027 = get(t53656, NM(249), SITE(33826));
if (less(get(K_27018, NM(343), SITE(33827)), Value(1.4), 0)) {
{
Value l_27029 = Value(array()); double q2_27030 = (1.0 - (num(get(K_27018, NM(343), SITE(33828))) / 1.4));
{ Box* e_27031 = box(Value(0.0));
for (bool t53657 = false;; t53657 = true) { if (t53657) { e_27031 = box(e_27031->v); (e_27031->v = Value((num(e_27031->v) + 1.0)));
 } if (!less(e_27031->v, Value(3.0), 0)) break;
{
double z_27032 = ({ Value t53659 = ({ Value t53658 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t53658, e_27031->v); }); (num(t53659) - num((less(get(K_27018, NM(249), SITE(33830)), Value(0.0), 1) ? get(K_27018, NM(249), SITE(33829)) : Value(0.0)))); }); double m3_27033 = (num(f3_27026) / num(add(Value(z_27032), dz_27027)));
if (less(add(Value(z_27032), dz_27027), Value(12.0), 0)) {
continue;
}
double G14_27034 = 5.2; double a2_27035 = (std::floor((({ Value t53662 = get(K_27018, NM(81), SITE(33831)); (num(t53662) - (({ Value t53661 = ({ const Value t53660[] = {get(K_27018, NM(81), SITE(33832)), Value(z_27032)}; call(PX_27021, undefined, t53660, uint32_t(2)); }); (num(t53661) - num(get(get(K_27018, NM(204), SITE(33833)), NM(0), SITE(33834)))); }) / m3_27033)); }) / G14_27034)) - 1.0); double b_27036 = (std::ceil((num(({ Value t53665 = get(K_27018, NM(81), SITE(33835)); add(t53665, Value((({ Value t53664 = get(K_27018, NM(264), SITE(33836)); (num(t53664) - num(({ const Value t53663[] = {get(K_27018, NM(81), SITE(33837)), Value(z_27032)}; call(PX_27021, undefined, t53663, uint32_t(2)); }))); }) / m3_27033))); })) / G14_27034)) + 1.0);
{ Box* i_27037 = box(Value(a2_27035));
for (bool t53666 = false;; t53666 = true) { if (t53666) { i_27037 = box(i_27037->v); (i_27037->v = Value((num(i_27037->v) + 1.0)));
 } if (!less(i_27037->v, Value(b_27036), 2)) break;
{
double X_27039 = (num(({ Value t53667 = i_27037->v; add(t53667, f3186(1.0, world_27025, e_27031, i_27037)); })) * G14_27034);
if (truthy(({ const Value t53678 = ({ const Value t53675 = ({ const bool t53672 = (less(f3186(0.0, world_27025, e_27031, i_27037), Value(0.5), 1) || !truthy(({ const Value t53668 = K_27018; ({ const Value t53669[] = {Value(X_27039), Value(26.0)}; invoke(t53668, NM(269), SITE(33838), t53669, uint32_t(2)); }); }))); t53672 ? Value(t53672) : ({ const Value t53670 = get(K_27018, NM(173), SITE(33839)); ({ const Value t53671[] = {Value(function(w3187, "", 1, {Value(X_27039)}, 2))}; invoke(t53670, NM(8), SITE(33840), t53671, uint32_t(1)); }); }); }); truthy(t53675) ? t53675 : Value(less(({ const Value t53673 = get(K_27018, NM(62), SITE(33841)); ({ const Value t53674[] = {Value(X_27039), Value(30.0)}; invoke(t53673, NM(270), SITE(33842), t53674, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t53678) ? t53678 : Value(less(({ const Value t53676 = world_27025; ({ const Value t53677[] = {Value(X_27039), Value(function(w3188, "", 1, {}, 2))}; invoke(t53676, NM(266), SITE(33843), t53677, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_27040 = (0.25 + (0.9 * Jpow(num(f3186(2.0, world_27025, e_27031, i_27037)), 2.0)));
(void)({ const Value t53679 = l_27029; ({ const Value t53680[] = {listed({({ const Value t53681[] = {Value(X_27039), Value(z_27032)}; call(PX_27021, undefined, t53681, uint32_t(2)); }), add(({ const Value t53682[] = {({ const Value t53683 = world_27025; ({ const Value t53684[] = {Value(X_27039)}; invoke(t53683, NM(338), SITE(33844), t53684, uint32_t(1)); }); }), Value(z_27032)}; call(PY_27022, undefined, t53682, uint32_t(2)); }), Value(2.0)), Value((R3_27040 * m3_27033)), Value(((R3_27040 * m3_27033) * 0.2))})}; invoke(t53679, NM(5), SITE(33845), t53680, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_27029, SITE(33846)))) {
{

(void)f3189(1.14, 0.0, 0.0, c2_27019, l_27029);
(void)({ const Value t53687 = ({ const Value t53685[] = {({ const Value t53686[] = {get(K_27018, NM(336), SITE(33847)), G.WHITE22_2564, Value(0.14)}; call(mixc12_27024, undefined, t53686, uint32_t(3)); }), Value(q2_27030)}; call(css11_27023, undefined, t53685, uint32_t(2)); }); set(c2_27019, NM(49), t53687, SITE(33848)); t53687; });
(void)({ const Value t53688 = c2_27019; invoke(t53688, NM(134), SITE(33849), nullptr, uint32_t(0)); });
(void)f3189(1.0, 0.0, 0.0, c2_27019, l_27029);
(void)({ const Value t53691 = ({ const Value t53689[] = {({ const Value t53690[] = {get(K_27018, NM(336), SITE(33850)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L2_27020, NM(223), SITE(33851))))))}; call(mixc12_27024, undefined, t53690, uint32_t(3)); }), Value(q2_27030)}; call(css11_27023, undefined, t53689, uint32_t(2)); }); set(c2_27019, NM(49), t53691, SITE(33852)); t53691; });
(void)({ const Value t53692 = c2_27019; invoke(t53692, NM(134), SITE(33853), nullptr, uint32_t(0)); });
(void)f3189(0.72, ((-num(get(L2_27020, NM(77), SITE(33854)))) * 0.2), 0.2, c2_27019, l_27029);
(void)({ const Value t53695 = ({ const Value t53693[] = {({ const Value t53694[] = {get(K_27018, NM(336), SITE(33855)), G.BLACK18_2565, Value(0.14)}; call(mixc12_27024, undefined, t53694, uint32_t(3)); }), Value(q2_27030)}; call(css11_27023, undefined, t53693, uint32_t(2)); }); set(c2_27019, NM(49), t53695, SITE(33856)); t53695; });
(void)({ const Value t53696 = c2_27019; invoke(t53696, NM(134), SITE(33857), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3185(const Call& c) { (void)c;  return Value(f3185(c[0])); }
// ryokan 90580
Value f3401(Value K_28594, Value P14_28595, double a2_28596, double w_28597, double s2_28598, Value X_28599) { Globals& G = *now_; 
Value f3_28600 = ({ const Value t57341[] = {K_28594}; call(G.near6_1913, undefined, t57341, uint32_t(1)); }); double fl_28602 = (3.0 + (less(f3402(1.0, s2_28598), Value(0.5), 0) ? 1.0 : 0.0)); double h4_28603 = 3.0; Value wood4_28604 = ({ const Value t57342[] = {({ Value t57343 = G.WOOD2_2732; element(t57343, double(i32((num(f3402(2.0, s2_28598)) * 3.0)) | i32(0.0))); })}; call(f3_28600, undefined, t57342, uint32_t(1)); }); Value tile_28605 = ({ const Value t57344[] = {({ Value t57345 = G.TILE5_2731; element(t57345, double(i32((num(f3402(3.0, s2_28598)) * 3.0)) | i32(0.0))); })}; call(f3_28600, undefined, t57344, uint32_t(1)); }); Value wall4_28606 = ({ const Value t57346[] = {({ Value t57347 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t57347, double(i32((num(f3402(4.0, s2_28598)) * 3.0)) | i32(0.0))); })}; call(f3_28600, undefined, t57346, uint32_t(1)); });
(void)({ const Value t57348[] = {K_28594, P14_28595, X_28599, Value((a2_28596 + 0.3)), Value((w_28597 - 0.6)), Value((fl_28602 * h4_28603)), Value(G.FZ_2692), Value(9.0), ({ const Value t57349[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_28600, undefined, t57349, uint32_t(1)); })}; call(G.flank2_2700, undefined, t57348, uint32_t(9)); });
(void)({ const Value t57350 = P14_28595; ({ const Value t57351[] = {Value((a2_28596 + 0.3)), Value(0.0), Value((w_28597 - 0.6)), Value((fl_28602 * h4_28603)), wall4_28606}; invoke(t57350, NM(204), SITE(35836), t57351, uint32_t(5)); }); });
{ double e_28608 = 1.0;
for (; (e_28608 < fl_28602); (e_28608 = (e_28608 + 1.0))) {
{
double y_28609 = (e_28608 * h4_28603); double n3_28610 = Jround((w_28597 / 2.4));
{ double k_28613 = 0.0;
for (; (k_28613 < n3_28610); (k_28613 = (k_28613 + 1.0))) {
(void)({ const Value t57354[] = {K_28594, P14_28595, Value(((a2_28596 + 0.7) + ((k_28613 * (w_28597 - 1.4)) / n3_28610))), Value((y_28609 + 0.5)), Value((((w_28597 - 1.4) / n3_28610) - 0.22)), Value(1.7), Value(3.0), Value(({ double t57355 = ((s2_28598 * 9.0) + (e_28608 * 5.0)); (t57355 + k_28613); })), wood4_28604}; call(G.shoji_2735, undefined, t57354, uint32_t(9)); });
} }
(void)({ const Value t57356 = P14_28595; ({ const Value t57357[] = {Value((a2_28596 - 0.1)), Value((y_28609 + 0.1)), Value((w_28597 + 0.2)), Value(0.16), wood4_28604, Value(false)}; invoke(t57356, NM(204), SITE(35837), t57357, uint32_t(6)); }); });
Value l_28611 = listed({listed({listed({Value((a2_28596 - 0.1)), Value((y_28609 + 0.95))}), listed({Value(((a2_28596 + w_28597) + 0.1)), Value((y_28609 + 0.95))})})});
double q2_28612 = Jround((w_28597 / 0.5));
{ double k_28614 = 0.0;
for (; (k_28614 <= q2_28612); (k_28614 = (k_28614 + 1.0))) {
(void)({ const Value t57359 = l_28611; ({ const Value t57360[] = {listed({listed({Value(((a2_28596 - 0.1) + ((k_28614 * (w_28597 + 0.2)) / q2_28612))), Value((y_28609 + 0.1))}), listed({Value(((a2_28596 - 0.1) + ((k_28614 * (w_28597 + 0.2)) / q2_28612))), Value((y_28609 + 0.95))})})}; invoke(t57359, NM(5), SITE(35838), t57360, uint32_t(1)); }); });
} }
if (less(get(P14_28595, NM(191), SITE(35839)), Value(4.0), 1)) {
(void)({ const Value t57361 = P14_28595; ({ const Value t57362[] = {l_28611, wood4_28604, Value(0.9)}; invoke(t57361, NM(205), SITE(35840), t57362, uint32_t(3)); }); });
}
if ((e_28608 > 1.0)) {
(void)({ const Value t57363 = P14_28595; ({ const Value t57364[] = {listed({listed({Value((a2_28596 - 0.4)), Value((y_28609 - 0.1))}), listed({Value(a2_28596), Value((y_28609 + 0.3))}), listed({Value((a2_28596 + w_28597)), Value((y_28609 + 0.3))}), listed({Value(((a2_28596 + w_28597) + 0.4)), Value((y_28609 - 0.1))})}), tile_28605}; invoke(t57363, NM(203), SITE(35841), t57364, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t57365 = P14_28595; ({ const Value t57366[] = {listed({listed({Value((a2_28596 - 0.6)), Value((h4_28603 - 0.2))}), listed({Value(a2_28596), Value((h4_28603 + 0.4))}), listed({Value((a2_28596 + w_28597)), Value((h4_28603 + 0.4))}), listed({Value(((a2_28596 + w_28597) + 0.6)), Value((h4_28603 - 0.2))})}), tile_28605}; invoke(t57365, NM(203), SITE(35842), t57366, uint32_t(2)); }); });
(void)({ const Value t57367[] = {K_28594, P14_28595, Value((a2_28596 + 0.7)), Value(0.5), Value((w_28597 * 0.32)), Value(1.8), Value(4.0), Value(s2_28598), wood4_28604}; call(G.shoji_2735, undefined, t57367, uint32_t(9)); });
(void)({ const Value t57368[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.64))), Value(0.5), Value((w_28597 * 0.3)), Value(1.8), Value(4.0), Value((s2_28598 + 1.0)), wood4_28604}; call(G.shoji_2735, undefined, t57368, uint32_t(9)); });
(void)({ const Value t57369 = P14_28595; ({ const Value t57370[] = {Value((a2_28596 + (w_28597 * 0.4))), Value(0.0), Value((w_28597 * 0.2)), Value(2.4), ({ const Value t57371 = K_28594; ({ const Value t57372[] = {({ const Value t57373 = K_28594; ({ const Value t57374[] = {({ const Value t57375 = get(K_28594, NM(190), SITE(35843)); ({ const Value t57376[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t57375, NM(229), SITE(35844), t57376, uint32_t(1)); }); }), G.WARM21_2620, Value(((0.9 * num(({ const Value t57377[] = {K_28594}; call(G.eve3_2639, undefined, t57377, uint32_t(1)); }))) + 0.05))}; invoke(t57373, NM(189), SITE(35845), t57374, uint32_t(3)); }); })}; invoke(t57371, NM(188), SITE(35846), t57372, uint32_t(1)); }); })}; invoke(t57369, NM(204), SITE(35847), t57370, uint32_t(5)); }); });
(void)({ const Value t57378[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.38))), Value(2.5), Value((w_28597 * 0.24)), Value(0.8), ({ Value t57379 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t57379, double(i32((num(f3402(5.0, s2_28598)) * 3.0)) | i32(0.0))); }), TX(2140)}; call(G.noren_2653, undefined, t57378, uint32_t(8)); });
for (Walk t57380(listed({Value(0.36), Value(0.64)})); t57380.next();) { Value d_28615 = t57380.now();
(void)({ const Value t57381[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * num(d_28615)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t57382[] = {listed({TX(2141), TX(2133), TX(2142)}), f3402(6.0, s2_28598)}; call(G.pickOf2_2694, undefined, t57382, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2652, undefined, t57381, uint32_t(9)); });
}
(void)({ const Value t57383[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.3))), Value((h4_28603 + 0.5)), Value((w_28597 * 0.4)), Value(0.62), ({ const Value t57384[] = {listed({TX(2143), TX(2144), TX(2145), TX(2146), TX(2147), TX(2148)}), Value(s2_28598)}; call(G.turnOf_2691, undefined, t57384, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(510), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate2_2645, undefined, t57383, uint32_t(9)); });
(void)({ const Value t57385[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 / 2.0))), Value((w_28597 - 0.6)), Value((fl_28602 * h4_28603)), Value(2.6), tile_28605, made(SHAPE(531), {Value(1.0), (less(f3402(8.0, s2_28598), Value(0.5), 0) ? TX(2149) : TX(140)), Value(0.7)})}; call(G.roof2_2648, undefined, t57385, uint32_t(8)); });
if (less(({ const Value t57386[] = {K_28594}; call(G.eve3_2639, undefined, t57386, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t57387[] = {K_28594, P14_28595, Value(a2_28596), Value(0.0), Value(w_28597), Value((fl_28602 * h4_28603)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_2644, undefined, t57387, uint32_t(8)); });
}
if (less(f3402(9.0, s2_28598), Value(0.6), 0)) {
(void)({ const Value t57388[] = {K_28594, P14_28595, Value((a2_28596 + (w_28597 * 0.84))), Value(((fl_28602 * h4_28603) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_28598)}; call(G.steam_2688, undefined, t57388, uint32_t(8)); });
}
return undefined;
}
// function 90631
Value w3407(const Call& c) { (void)c;     Value K2_28633 = c[0]; Value P14_28634 = c[1]; Value r_28635 = c[2]; Value i_28636 = c[3]; Value G14_28637 = c[4]; Value X_28638 = c[5]; 
double n3_28639 = std::fabs(num(i_28636));
if (less(({ const Value t57435[] = {Value(1.0)}; call(r_28635, undefined, t57435, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3408(K2_28633, P14_28634, (num(G14_28637) / 2.0), 10.0, Value(n3_28639));
}
} else {
if (less(({ const Value t57436[] = {Value(1.0)}; call(r_28635, undefined, t57436, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3399(K2_28633, P14_28634, 0.2, (num(G14_28637) * 0.48), (n3_28639 * 2.0), X_28638);
(void)({ double t57437 = (num(G14_28637) * 0.52); f3399(K2_28633, P14_28634, t57437, (num(G14_28637) * 0.46), ((n3_28639 * 2.0) + 1.0), X_28638); });
}
} else {
(void)f3401(K2_28633, P14_28634, 0.3, (num(G14_28637) - 0.8), n3_28639, X_28638);
}
}
return undefined;
}
// f3 93605
Value f3482(Value q2_29298, double d_29299, Value K_29282) { Globals& G = *now_; if (missing(d_29299)) d_29299 = 0.3; 
return ({ const Value t59515 = K_29282; ({ const Value t59516[] = {({ const Value t59517 = K_29282; ({ const Value t59518[] = {({ const Value t59519 = get(K_29282, NM(190), SITE(36877)); ({ const Value t59520[] = {q2_29298}; invoke(t59519, NM(229), SITE(36878), t59520, uint32_t(1)); }); }), G.BLACK19_2622, Value(d_29299)}; invoke(t59517, NM(189), SITE(36879), t59518, uint32_t(3)); }); })}; invoke(t59515, NM(188), SITE(36880), t59516, uint32_t(1)); }); });
}
// frost 95501
Value f3521(Value c2_29566, Value sc_29538) { 
return ({ const Value t59878 = sc_29538; ({ const Value t59879[] = {c2_29566, Value(0.9)}; invoke(t59878, NM(245), SITE(37040), t59879, uint32_t(2)); }); });
}
// function 99368
Value w3762(const Call& c) { Globals& G = *now_; (void)c;   const double j_31059 = num(c.fn->held_()[0]); const double m3_31060 = num(c.fn->held_()[1]);  Value e_31064 = c[0]; 
return Value(double(i32(num(({ Value t62481 = element(element(G.HEAT_3069, j_31059), e_31064); add(t62481, Value((({ Value t62480 = element(element(G.HEAT_3069, (j_31059 + 1.0)), e_31064); (num(t62480) - num(element(element(G.HEAT_3069, j_31059), e_31064))); }) * m3_31060))); }))) | i32(0.0)));
}
// disc 99740
Value f3778(double X_31116, Value o_31117, Value y_31118, double r_31119, Value c2_31120, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { 
{ double i_31121 = 0.0;
for (; (i_31121 < 6.0); (i_31121 = (i_31121 + 1.0))) {
{
double t_31122 = ((i_31121 * M_PI) / 3.0); double u_31123 = (t_31122 + (M_PI / 3.0));
(void)({ const Value t62702 = L2_31085; ({ const Value t62703[] = {f3779(t_31122, 1.0, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), f3779(u_31123, 1.0, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), f3779(u_31123, 0.02, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), f3779(t_31122, 0.02, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), c2_31120, Value(2.0)}; invoke(t62702, NM(1588), SITE(39173), t62703, uint32_t(6)); }); });
}
} }
return undefined;
}
// tile 102106
Value f3892(double q2_31809, double r_31810, Value f3_31811, Value lit6_31812, Value n3_31813, double tw_31770, double sideY_31769, double th_31771, Value c2_31773, Value E2_31755, Value body3_31756, Value cut3_31776, double kE_31772, Box* more7_31759, Box* trim_31757, Value note2_31777, Value wheels2_31779, Value wheelsF_31780) { Globals& G = *now_; 
double x_31814 = (q2_31809 * tw_31770); double y_31815 = (sideY_31769 + (r_31810 * th_31771));
(void)({ const Value t64104 = c2_31773; invoke(t64104, NM(54), SITE(40021), nullptr, uint32_t(0)); });
(void)({ const Value t64105 = c2_31773; ({ const Value t64106[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t64105, NM(1008), SITE(40022), t64106, uint32_t(6)); }); });
(void)({ const Value t64107 = c2_31773; invoke(t64107, NM(132), SITE(40023), nullptr, uint32_t(0)); });
(void)({ const Value t64108 = c2_31773; ({ const Value t64109[] = {Value(x_31814), Value(y_31815), Value(tw_31770), Value(th_31771)}; invoke(t64108, NM(227), SITE(40024), t64109, uint32_t(4)); }); });
(void)({ const Value t64110 = c2_31773; invoke(t64110, NM(254), SITE(40025), nullptr, uint32_t(0)); });
if (!truthy(get(E2_31755, NM(605), SITE(40026)))) {
{
(void)({ const Value t64114 = ({ const Value t64111[] = {({ const Value t64112 = body3_31756; ({ const Value t64113[] = {Value(function(w3893, "", 1, {}, 2))}; invoke(t64112, NM(41), SITE(40027), t64113, uint32_t(1)); }); })}; call(G.css4_3153, undefined, t64111, uint32_t(1)); }); set(c2_31773, NM(49), t64114, SITE(40028)); t64114; });
if (!truthy(cut3_31776)) {
(void)({ const Value t64115 = c2_31773; ({ const Value t64116[] = {Value(x_31814), Value(y_31815), Value(tw_31770), Value(th_31771)}; invoke(t64115, NM(235), SITE(40029), t64116, uint32_t(4)); }); });
} else {
{
(void)({ const Value t64117 = c2_31773; invoke(t64117, NM(132), SITE(40030), nullptr, uint32_t(0)); });
Value s2_31820 = get(E2_31755, NM(1695), SITE(40031)); Value l_31821 = ({ Arr* t64118 = array(2); t64118->push(listed({add(element(element(s2_31820, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_31820, 0.0), 1.0)) - 3.0))})); spread(t64118, ({ const Value t64119 = s2_31820; ({ const Value t64120[] = {Value(function(w3896, "", 2, {s2_31820}, 2))}; invoke(t64119, NM(41), SITE(40032), t64120, uint32_t(1)); }); })); Value{t64118}; });
(void)({ const Value t64121 = l_31821; ({ const Value t64122[] = {Value(function(w3897, "", 2, {c2_31773, Value(x_31814), Value(tw_31770), Value(kE_31772), Value(y_31815), Value(th_31771)}, 2))}; invoke(t64121, NM(12), SITE(40033), t64122, uint32_t(1)); }); });
for (Walk t64123(({ const Value t64126 = ({ const Value t64125 = l_31821; invoke(t64125, NM(187), SITE(40034), nullptr, uint32_t(0)); }); invoke(t64126, NM(177), SITE(40035), nullptr, uint32_t(0)); })); t64123.next();) { const Value t64124 = listOf(t64123.now()); Value a2_31830 = element(t64124, 0.0); Value b_31831 = element(t64124, 1.0);
(void)({ const Value t64127 = c2_31773; ({ const Value t64128[] = {Value(f3894(Value((-num(a2_31830))), x_31814, tw_31770, kE_31772)), Value(f3895(b_31831, y_31815, th_31771, kE_31772))}; invoke(t64127, NM(138), SITE(40036), t64128, uint32_t(2)); }); });
}
(void)({ const Value t64129 = c2_31773; invoke(t64129, NM(137), SITE(40037), nullptr, uint32_t(0)); });
(void)({ const Value t64130 = c2_31773; invoke(t64130, NM(134), SITE(40038), nullptr, uint32_t(0)); });
(void)({ const Value t64131 = c2_31773; invoke(t64131, NM(132), SITE(40039), nullptr, uint32_t(0)); });
(void)({ const Value t64132 = c2_31773; ({ const Value t64133[] = {Value(x_31814), Value(y_31815), Value(tw_31770), Value(th_31771)}; invoke(t64132, NM(227), SITE(40040), t64133, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t64134 = c2_31773; ({ const Value t64135[] = {Value(kE_31772), Value(0.0), Value(0.0), Value((-kE_31772)), Value((x_31814 + (tw_31770 / 2.0))), Value(((y_31815 + th_31771) - 2.0))}; invoke(t64134, NM(1008), SITE(40041), t64135, uint32_t(6)); }); });
Value P14_31816 = ({ const Value t64136[] = {c2_31773, ({ Obj* t64137 = object(6); copyInto(t64137, more7_31759->v); t64137->put(NM(31), body3_31756); t64137->put(NM(1025), trim_31757->v); t64137->put(NM(180), lit6_31812); t64137->put(NM(451), n3_31813); t64137->put(NM(946), Value(1.0)); Value{t64137}; })}; construct(G.Pen2_3148, t64136, uint32_t(2)); });
if (truthy(n3_31813)) {
{
Value o_31832 = ({ const Value t64138 = get(P14_31816, NM(513), SITE(40042)); ({ const Value t64139[] = {P14_31816}; invoke(t64138, NM(1704), SITE(40043), t64139, uint32_t(1)); }); }); Value l_31833 = (equal(n3_31813, note2_31777) ? wheels2_31779 : wheelsF_31780);
(void)({ const Value t64140 = Value(function(w3898, "", 0, {l_31833, o_31832}, 2)); set(P14_31816, NM(513), t64140, SITE(40044)); t64140; });
}
}
(void)({ const Value t64141 = f3_31811; ({ const Value t64142[] = {E2_31755, P14_31816}; invoke(t64141, NM(272), SITE(40045), t64142, uint32_t(2)); }); });
(void)({ const Value t64143 = c2_31773; invoke(t64143, NM(61), SITE(40046), nullptr, uint32_t(0)); });
return undefined;
}
// function 102424
Value w3955(const Call& c) { (void)c;   const Value skin2_31993 = c.fn->held_()[0];  Value p_32140 = c[0]; 
return Value(({ Value t64437 = element(p_32140, 2.0); (num(t64437) - num(({ const Value t64435 = skin2_31993; ({ const Value t64436[] = {element(p_32140, 1.0)}; invoke(t64435, NM(525), SITE(40161), t64436, uint32_t(1)); }); }))); }));
}
// car2 102850
Value f4039(Value q2_32587) { Globals& G = *now_; 
Value s2_32588 = get(q2_32587, NM(81), SITE(40277)); Value h4_32589 = element(element(s2_32588, (num(lengthOf(s2_32588, SITE(40278))) - 1.0)), 1.0); double w_32590 = num(({ const Value t64728 = global(NM(39), SITE(40279)); ({ Arr* t64729 = array(1); spread(t64729, ({ const Value t64730 = s2_32588; ({ const Value t64731[] = {Value(function(w4040, "", 1, {}, 2))}; invoke(t64730, NM(41), SITE(40280), t64731, uint32_t(1)); }); })); const Value t64729r = invoke(t64728, NM(252), SITE(40281), t64729->a, uint32_t(t64729->n)); keep(t64729); t64729r; }); })); Value low9_32591 = element(element(s2_32588, 0.0), 1.0); Value open10_32592 = get(q2_32587, NM(425), SITE(40282)); Value W6_32593 = ({ const Value t64732 = get(q2_32587, NM(32), SITE(40283)); truthy(t64732) ? t64732 : Value(Jround((2.0 * w_32590))); }); Value near11_32594 = ({ Value t64734 = get(q2_32587, NM(625), SITE(40284)); add(t64734, ({ const Value t64733 = get(q2_32587, NM(1711), SITE(40285)); !t64733.none() ? t64733 : Value(7.0); })); });
return ({ Obj* t64735 = object(11); t64735->put(NM(32), ({ const Value t64736[] = {W6_32593}; call(G.N4_3159, undefined, t64736, uint32_t(1)); })); t64735->put(NM(155), ({ const Value t64737 = get(q2_32587, NM(155), SITE(40286)); truthy(t64737) ? t64737 : h4_32589; })); t64735->put(NM(625), get(q2_32587, NM(625), SITE(40287))); t64735->put(NM(1695), s2_32588); t64735->put(NM(418), ({ const Value t64738 = get(q2_32587, NM(418), SITE(40288)); truthy(t64738) ? t64738 : G.CAR2_3182; })); t64735->put(NM(892), ({ const Value t64739[] = {({ const Value t64744 = get(q2_32587, NM(892), SITE(40289)); truthy(t64744) ? t64744 : add(Value(w_32590), ({ const Value t64743 = ({ Value t64741; t64741 = ({ const Value t64742 = get(q2_32587, NM(764), SITE(40290)); if (t64742.none()) goto L64740; element(t64742, 0.0); }); L64740: t64741; }); !t64743.none() ? t64743 : Value(14.0); })); })}; call(G.N4_3159, undefined, t64739, uint32_t(1)); })); copyInto(t64735, (truthy(get(q2_32587, NM(603), SITE(40291))) ? made(SHAPE(235), {Value(true)}) : Value(object()))); copyInto(t64735, (truthy(get(q2_32587, NM(545), SITE(40293))) ? made(SHAPE(593), {get(q2_32587, NM(545), SITE(40292))}) : Value(object()))); copyInto(t64735, ({ const Value t64745 = get(q2_32587, NM(1577), SITE(40294)); truthy(t64745) ? t64745 : Value(object()); })); t64735->put(NM(525), Value(function(w4041, "rear", 1, {q2_32587, low9_32591, Value(w_32590), near11_32594, s2_32588}, 0))); t64735->put(NM(330), Value(function(w4044, "front", 1, {q2_32587, low9_32591, s2_32588, open10_32592, Value(w_32590), near11_32594}, 0))); Value{t64735}; });
}
// blown 127062
Value f4156(Value p_33244, Value s2_33245) { Globals& G = *now_; if (missing(s2_33245)) s2_33245 = Value(object()); 
(void)f4139(p_33244, Value(1.0), made(SHAPE(605), {Value(0.0), TX(2452)}));
double a2_33246 = (-0.36); Value t_33247 = ({ const Value t66541 = get(s2_33245, NM(93), SITE(41193)); truthy(t66541) ? t66541 : Value(0.0); }); Value on13_33248 = get(s2_33245, NM(304), SITE(41194));
{ double q2_33251 = 0.0;
for (; (q2_33251 < 4.0); (q2_33251 = (q2_33251 + 1.0))) {
{
double x_33252 = ((a2_33246 + 0.1) + (q2_33251 * 0.125));
(void)({ const Value t66543 = p_33244; ({ const Value t66544[] = {glue({TX(2295), Value((x_33252 + 0.03)), TX(2413), Value((x_33252 + 0.02)), TX(2453), Value((x_33252 - 0.05)), TX(2454), Value((x_33252 - 0.13)), TX(2455), Value((x_33252 - 0.16)), TX(2456)}), Value(0.0), G.INK6_3773, Value(0.062)}; invoke(t66543, NM(755), SITE(41195), t66544, uint32_t(4)); }); });
(void)({ const Value t66545 = p_33244; ({ const Value t66546[] = {glue({TX(2295), Value((x_33252 + 0.03)), TX(2413), Value((x_33252 + 0.02)), TX(2453), Value((x_33252 - 0.05)), TX(2454), Value((x_33252 - 0.13)), TX(2455), Value((x_33252 - 0.16)), TX(2456)}), Value(0.0), TX(2457), Value(0.046)}; invoke(t66545, NM(755), SITE(41196), t66546, uint32_t(4)); }); });
(void)({ const Value t66547 = p_33244; ({ const Value t66548[] = {Value((x_33252 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(2458), G.INK6_3773, Value(0.003)}; invoke(t66547, NM(586), SITE(41197), t66548, uint32_t(7)); }); });
if (truthy(({ const Value t66550 = on13_33248; !truthy(t66550) ? t66550 : Value((std::sin(({ double t66549 = (num(t_33247) * 40.0); (t66549 + (q2_33251 * 9.0)); })) > 0.1)); }))) {
{
double h4_33253 = (0.1 + (0.09 * std::fabs(std::sin(({ double t66551 = (num(t_33247) * 53.0); (t66551 + (q2_33251 * 5.0)); })))));
(void)({ const Value t66552 = p_33244; ({ const Value t66553[] = {glue({TX(2295), Value((x_33252 - 0.185)), TX(2459), Value((x_33252 - 0.2)), TX(183), Value((0.45 + (h4_33253 * 0.6))), TX(183), Value((x_33252 - 0.19)), TX(183), Value((0.45 + h4_33253)), TX(1501), Value((x_33252 - 0.15)), TX(183), Value((0.45 + (h4_33253 * 0.6))), TX(183), Value((x_33252 - 0.14)), TX(2460)}), TX(2461), Value(0.0)}; invoke(t66552, NM(755), SITE(41198), t66553, uint32_t(3)); }); });
(void)({ const Value t66554 = p_33244; ({ const Value t66555[] = {glue({TX(2295), Value((x_33252 - 0.175)), TX(2459), Value((x_33252 - 0.18)), TX(183), Value((0.45 + (h4_33253 * 0.4))), TX(183), Value((x_33252 - 0.175)), TX(183), Value((0.45 + (h4_33253 * 0.6))), TX(1501), Value((x_33252 - 0.155)), TX(183), Value((0.45 + (h4_33253 * 0.4))), TX(183), Value((x_33252 - 0.15)), TX(2460)}), TX(2462), Value(0.0)}; invoke(t66554, NM(755), SITE(41199), t66555, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t66556 = p_33244; ({ const Value t66557[] = {Value((a2_33246 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t66558 = p_33244; ({ const Value t66559[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(2394)}), listed({Value(0.6), TX(2463)}), listed({Value(1.0), TX(2464)})}; invoke(t66558, NM(192), SITE(41200), t66559, uint32_t(7)); }); }), G.INK6_3773, Value(0.025)}; invoke(t66556, NM(97), SITE(41201), t66557, uint32_t(7)); }); });
{ double e_33254 = 0.0;
for (; (e_33254 < 8.0); (e_33254 = (e_33254 + 1.0))) {
(void)({ const Value t66561 = p_33244; ({ const Value t66562[] = {listed({listed({Value(((a2_33246 + 0.1) + (e_33254 * 0.062))), Value(0.515)}), listed({Value(((a2_33246 + 0.1) + (e_33254 * 0.062))), Value(0.685)})}), TX(2465), Value(0.009)}; invoke(t66561, NM(156), SITE(41202), t66562, uint32_t(3)); }); });
} }
(void)({ const Value t66563 = p_33244; ({ const Value t66564[] = {Value((a2_33246 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(2404)}; invoke(t66563, NM(97), SITE(41203), t66564, uint32_t(5)); }); });
(void)({ const Value t66565 = p_33244; ({ const Value t66566[] = {glue({TX(2295), Value((a2_33246 + 0.14)), TX(2466), Value((a2_33246 + 0.12)), TX(2467), Value((a2_33246 + 0.3)), TX(2468), Value((a2_33246 + 0.56)), TX(2469), Value((a2_33246 + 0.58)), TX(2470)}), TX(2396), G.INK6_3773, Value(0.012)}; invoke(t66565, NM(755), SITE(41204), t66566, uint32_t(4)); }); });
(void)({ const Value t66567 = p_33244; ({ const Value t66568[] = {glue({TX(2295), Value((a2_33246 + 0.16)), TX(2471), Value((a2_33246 + 0.16)), TX(2472), Value((a2_33246 + 0.3)), TX(2473)}), Value(0.0), TX(2474), Value(0.012)}; invoke(t66567, NM(755), SITE(41205), t66568, uint32_t(4)); }); });
(void)({ const Value t66569 = p_33244; ({ const Value t66570[] = {Value((a2_33246 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(2403)}; invoke(t66569, NM(97), SITE(41206), t66570, uint32_t(5)); }); });
for (Walk t66571(listed({Value(0.795), Value(0.855), Value(0.915)})); t66571.next();) { Value y_33255 = t66571.now();
(void)({ const Value t66572 = p_33244; ({ const Value t66573[] = {Value((a2_33246 + 0.562)), y_33255, Value(0.021), TX(2428), G.INK6_3773, Value(0.003)}; invoke(t66572, NM(80), SITE(41207), t66573, uint32_t(6)); }); });
}
(void)({ const Value t66574 = p_33244; ({ const Value t66575[] = {listed({listed({Value((a2_33246 + 0.54)), Value(0.752)}), listed({Value((a2_33246 + 0.67)), Value(0.752)}), listed({Value((a2_33246 + 0.585)), Value(0.79)})}), TX(2475), TX(2476), Value(0.004)}; invoke(t66574, NM(571), SITE(41208), t66575, uint32_t(4)); }); });
for (Walk t66576(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t66576.next();) { const Value t66577 = listOf(t66576.now()); Value x_33256 = element(t66577, 0.0); Value y_33257 = element(t66577, 1.0);
(void)({ const Value t66578 = p_33244; ({ const Value t66579[] = {add(Value(a2_33246), x_33256), y_33257, Value(0.003), TX(2476), Value(0.0)}; invoke(t66578, NM(80), SITE(41209), t66579, uint32_t(5)); }); });
}
double b_33249 = 0.385;
(void)({ const Value t66580 = p_33244; ({ const Value t66581[] = {Value((b_33249 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(2477), G.INK6_3773, Value(0.035)}; invoke(t66580, NM(97), SITE(41210), t66581, uint32_t(7)); }); });
{ double y_33258 = 0.16;
for (; (y_33258 < 0.61); (void)(y_33258 = (y_33258 + 0.03))) {
(void)({ const Value t66583 = p_33244; ({ const Value t66584[] = {listed({listed({Value((b_33249 - 0.018)), Value(({ double t66585 = y_33258; (t66585 + (truthy(on13_33248) ? Jmod((num(t_33247) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_33249 + 0.048)), Value(({ double t66586 = y_33258; (t66586 + (truthy(on13_33248) ? Jmod((num(t_33247) * 3.0), 0.03) : 0.0)); }))})}), TX(2478), Value(0.007)}; invoke(t66583, NM(156), SITE(41211), t66584, uint32_t(3)); }); });
} }
for (Walk t66587(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t66587.next();) { const Value t66588 = listOf(t66587.now()); Value y_33259 = element(t66588, 0.0); Value r_33260 = element(t66588, 1.0);
(void)({ const Value t66589 = p_33244; ({ const Value t66590[] = {Value((b_33249 - 0.03)), Value((num(y_33259) - num(r_33260))), Value(0.09), Value((num(r_33260) * 2.0)), TX(2428), G.INK6_3773, Value(0.015)}; invoke(t66589, NM(97), SITE(41212), t66590, uint32_t(7)); }); });
}
if (!equal(get(s2_33245, NM(1422), SITE(41213)), Value(0.0))) {
(void)({ const Value t66591 = p_33244; ({ const Value t66592[] = {Value((b_33249 + 0.03)), Value(0.42), Value(function(w4157, "", 1, {}, 2))}; invoke(t66591, NM(404), SITE(41214), t66592, uint32_t(3)); }); });
}
(void)({ const Value t66593 = p_33244; ({ const Value t66594[] = {Value((a2_33246 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(2443), Value(0.0)}; invoke(t66593, NM(97), SITE(41215), t66594, uint32_t(6)); }); });
Value R3_33250 = ({ const Value t66595[] = {Value(8.0)}; call(G.rng_3774, undefined, t66595, uint32_t(1)); });
{ double n3_33263 = 0.0;
for (; (n3_33263 < 12.0); (n3_33263 = (n3_33263 + 1.0))) {
{
double x_33264 = ((a2_33246 + 0.06) + (num(call(R3_33250, undefined, nullptr, uint32_t(0))) * 0.5)); double y_33265 = (0.275 + (num(call(R3_33250, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t66597 = p_33244; ({ const Value t66598[] = {listed({listed({Value(x_33264), Value(y_33265)}), listed({Value(((x_33264 + 0.02) + (num(call(R3_33250, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_33265 + ((num(call(R3_33250, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(2479), Value(0.0025)}; invoke(t66597, NM(156), SITE(41216), t66598, uint32_t(3)); }); });
}
} }
(void)({ const Value t66599[] = {p_33244, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_3781, undefined, t66599, uint32_t(3)); });
(void)({ const Value t66600 = p_33244; ({ const Value t66601[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(2432), Value(0.0), Value(0.008)}; invoke(t66600, NM(97), SITE(41217), t66601, uint32_t(7)); }); });
(void)({ const Value t66602 = p_33244; ({ const Value t66603[] = {TX(2480), Value(0.0), TX(2432), Value(0.007)}; invoke(t66602, NM(755), SITE(41218), t66603, uint32_t(4)); }); });
if ((({ Value t66604 = get(p_33244, NM(107), SITE(41219)); (num(t66604) * num(get(G.Pen4_3708, NM(74), SITE(41220)))); }) > 190.0)) {
(void)({ const Value t66605 = p_33244; ({ const Value t66606[] = {TX(2481), Value((-0.025)), Value(0.132), Value(0.034), TX(2435), TX(34), Value(600.0)}; invoke(t66605, NM(93), SITE(41221), t66606, uint32_t(7)); }); });
}
return undefined;
}
Value w4156(const Call& c) { (void)c;  return Value(f4156(c[0], c[1])); }
// cog 128262
Value f4170(Value c2_33422, Value x_33423, double y_33424, double r_33425, double a2_33426) { Globals& G = *now_; 
{ double n3_33427 = 0.0;
for (; (n3_33427 < 10.0); (n3_33427 = (n3_33427 + 1.0))) {
for (Walk t66982(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t66982.next();) { const Value t66983 = listOf(t66982.now()); Value u_33428 = element(t66983, 0.0); Value q2_33429 = element(t66983, 1.0);
{
double e_33430 = (a2_33426 + (({ double t66985 = ({ double t66984 = n3_33427; (t66984 + (num(u_33428) * 1.6)); }); (t66985 * G.TAU60_3804); }) / 10.0));
(void)({ const Value t66986 = c2_33422; ({ const Value t66987[] = {add(x_33423, Value(((std::cos(e_33430) * r_33425) * num(q2_33429)))), Value((y_33424 + ((std::sin(e_33430) * r_33425) * num(q2_33429))))}; invoke(t66986, NM(138), SITE(41423), t66987, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t66988 = c2_33422; invoke(t66988, NM(137), SITE(41424), nullptr, uint32_t(0)); });
(void)({ const Value t66989 = c2_33422; ({ const Value t66990[] = {add(x_33423, Value((r_33425 * 0.3))), Value(y_33424)}; invoke(t66989, NM(139), SITE(41425), t66990, uint32_t(2)); }); });
(void)({ const Value t66991 = c2_33422; ({ const Value t66992[] = {x_33423, Value(y_33424), Value((r_33425 * 0.3)), Value(0.0), Value(G.TAU60_3804), Value(true)}; invoke(t66991, NM(146), SITE(41426), t66992, uint32_t(6)); }); });
return undefined;
}
// function 130822
Value w4188(const Call& c) { (void)c;     Value v_33559 = c[0]; 
return Value((num(v_33559) * 0.92));
}
// portrait 131691
Value f4207(Value el2_33627, Value i_33628, Value o_33629) { Globals& G = *now_; if (missing(o_33629)) o_33629 = Value(object()); 
Value out7_33630 = element(G.OUT3_3941, i_33628);
if (truthy(({ const Value t67407 = out7_33630; !truthy(t67407) ? t67407 : Value(!truthy(G.WRECKS2_3942)); }))) {
(void)({ const Value t67410 = ({ const Value t67408 = global(NM(1742), SITE(41670)); ({ const Value t67409[] = {G.shopwrecks_exports_3698}; invoke(t67408, NM(1743), SITE(41671), t67409, uint32_t(1)); }); }); ({ const Value t67411[] = {Value(function(w4208, "", 1, {el2_33627, o_33629, i_33628}, 2))}; invoke(t67410, NM(1224), SITE(41672), t67411, uint32_t(1)); }); });
}
Value r_33631 = ({ const Value t67412 = el2_33627; invoke(t67412, NM(36), SITE(41673), nullptr, uint32_t(0)); }); double d_33632 = Jmin(3.0, num(({ const Value t67413 = global(NM(1081), SITE(41674)); truthy(t67413) ? t67413 : Value(1.0); }))); Value w_33633 = get(r_33631, NM(51), SITE(41675)); Value h4_33634 = get(r_33631, NM(338), SITE(41676));
if ((!truthy(w_33633) || !truthy(h4_33634))) {
return undefined;
}
(void)({ const double t67414 = Jround((num(w_33633) * d_33632)); set(el2_33627, NM(51), Value(t67414), SITE(41677)); t67414; });
(void)({ const double t67415 = Jround((num(h4_33634) * d_33632)); set(el2_33627, NM(338), Value(t67415), SITE(41678)); t67415; });
Value x_33635 = ({ const Value t67416 = el2_33627; ({ const Value t67417[] = {TX(304)}; invoke(t67416, NM(592), SITE(41679), t67417, uint32_t(1)); }); }); Value a2_33636 = element(G.ART_1119, i_33628); Value q2_33637 = ({ Value t67423 = ({ const Value t67418 = get(a2_33636, NM(1740), SITE(41680)); !t67418.none() ? t67418 : get(a2_33636, NM(507), SITE(41681)); }); add(t67423, ({ const Value t67422 = ({ Value t67420; t67420 = ({ const Value t67421 = out7_33630; if (t67421.none()) goto L67419; element(t67421, 2.0); }); L67419: t67420; }); truthy(t67422) ? t67422 : Value(0.0); })); }); double l_33638 = ({ Value t67433 = ({ const Value t67424 = global(NM(39), SITE(41682)); ({ Arr* t67425 = array(2); t67425->push(({ const Value t67426 = get(a2_33636, NM(1744), SITE(41683)); !t67426.none() ? t67426 : get(a2_33636, NM(509), SITE(41684)); })); spread(t67425, ({ const Value t67427 = get(a2_33636, NM(1018), SITE(41685)); ({ const Value t67428[] = {Value(function(w4210, "", 1, {}, 2))}; invoke(t67427, NM(41), SITE(41686), t67428, uint32_t(1)); }); })); const Value t67425r = invoke(t67424, NM(251), SITE(41687), t67425->a, uint32_t(t67425->n)); keep(t67425); t67425r; }); }); (num(t67433) - num(({ const Value t67432 = ({ Value t67430; t67430 = ({ const Value t67431 = out7_33630; if (t67431.none()) goto L67429; element(t67431, 1.0); }); L67429: t67430; }); truthy(t67432) ? t67432 : Value(0.0); }))); }); double tall_33639 = ({ double t67440 = ({ Value t67435 = get(a2_33636, NM(338), SITE(41688)); (num(t67435) * (({ Value t67434 = get(a2_33636, NM(38), SITE(41689)); less(t67434, get(a2_33636, NM(338), SITE(41690)), 1); }) ? 1.1 : 1.03)); }); Jmax(t67440, (truthy(get(a2_33636, NM(895), SITE(41699))) ? ({ double t67439 = ({ double t67438 = ({ Value t67436 = get(get(a2_33636, NM(895), SITE(41691)), NM(33), SITE(41692)); (num(t67436) * std::cos(num(get(a2_33636, NM(735), SITE(41693))))); }); (t67438 + ({ Value t67437 = get(get(a2_33636, NM(895), SITE(41694)), NM(0), SITE(41695)); (num(t67437) * std::sin(num(get(a2_33636, NM(735), SITE(41696))))); })); }); (t67439 + (num(get(get(a2_33636, NM(895), SITE(41697)), NM(97), SITE(41698))) * 1.02)); }) : 0.0)); }); double k_33640 = ({ Value t67445 = ({ const Value t67441 = get(o_33629, NM(107), SITE(41700)); truthy(t67441) ? t67441 : Value(1000000000.0); }); double t67446 = ({ double t67442 = (truthy(get(o_33629, NM(1003), SITE(41701))) ? (num(w_33633) * 0.95) : (num(w_33633) - 4.0)); (t67442 / (num(q2_33637) - l_33638)); }); Jmin(Jmin(num(t67445), t67446), (({ double t67444 = (num(h4_33634) - 1.5); (t67444 - num(({ const Value t67443 = get(o_33629, NM(396), SITE(41702)); truthy(t67443) ? t67443 : Value(1.5); }))); }) / tall_33639)); });
(void)({ const Value t67447 = x_33635; ({ const Value t67448[] = {Value(d_33632), Value(d_33632)}; invoke(t67447, NM(128), SITE(41703), t67448, uint32_t(2)); }); });
double X_33641 = (((num(w_33633) - ((num(q2_33637) - l_33638) * k_33640)) / 2.0) - (l_33638 * k_33640)); double Y_33642 = (num(h4_33634) - num(({ const Value t67449 = get(o_33629, NM(396), SITE(41704)); truthy(t67449) ? t67449 : Value(1.5); }))); Value opt_33643 = made(SHAPE(608), {get(o_33629, NM(195), SITE(41705)), get(o_33629, NM(1056), SITE(41706)), Value(false), ({ const Value t67451 = get(o_33629, NM(229), SITE(41707)); truthy(t67451) ? t67451 : ({ const Value t67450[] = {i_33628}; call(G.worn_1078, undefined, t67450, uint32_t(1)); }); }), Value(!!truthy(get(o_33629, NM(1003), SITE(41708)))), Value(less(({ const Value t67452 = get(o_33629, NM(107), SITE(41709)); truthy(t67452) ? t67452 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t67453 = get(o_33629, NM(107), SITE(41710)); truthy(t67453) ? t67453 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_33629, NM(1003), SITE(41711)))) {
(void)f4205(x_33635, i_33628, X_33641, Y_33642, k_33640, w_33633, d_33632, opt_33643, get(o_33629, NM(396), SITE(41712)));
}
if (truthy(({ const Value t67454 = out7_33630; !truthy(t67454) ? t67454 : G.WRECKS2_3942; }))) {
(void)({ const Value t67457 = ({ const Value t67455 = G.WRECKS2_3942; ({ const Value t67456[] = {x_33635, Value(k_33640)}; invoke(t67455, NM(1745), SITE(41713), t67456, uint32_t(2)); }); }); ({ const Value t67458[] = {Value(X_33641), Value(Y_33642), Value(function(w4211, "", 1, {out7_33630, a2_33636}, 2))}; invoke(t67457, NM(6), SITE(41714), t67458, uint32_t(3)); }); });
}
(void)f1558(x_33635, i_33628, Value(X_33641), Value(Y_33642), Value(k_33640), opt_33643);
return made(SHAPE(609), {x_33635, Value(k_33640), w_33633, h4_33634, a2_33636, q2_33637, Value(l_33638)});
}
// function 139391
Value w4263(const Call& c) { (void)c;   const Value c2_33966 = c.fn->held_()[0];  Value g_33967 = c[0]; 
return Value(({ Value t67969 = get(g_33967, NM(898), SITE(42191)); !equal(t67969, get(c2_33966, NM(1), SITE(42192))); }));
}
// function 139454
Value w4271(const Call& c) { (void)c;   const Value c2_33993 = c.fn->held_()[0];  Value q2_33999 = c[0]; 
return Value(({ Value t68065 = get(q2_33999, NM(31), SITE(42296)); equal(t68065, get(c2_33993, NM(78), SITE(42297))); }));
}
// function 139214
Value w4331(const Call& c) { (void)c;     Value x_34152 = c[0]; 
return Value(!equal(x_34152, TX(2570)));
}
// ok 139359
Value w4349(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_34203 = c[0]; 
return ({ const Value t68652 = f4351(s2_34203, own8_33837, stamp3_33836); !truthy(t68652) ? t68652 : Value(({ Value t68651 = get(s2_34203, NM(852), SITE(42851)); less(t68651, get(({ Value t68650 = G.DOOMED_162; element(t68650, get(get(get(s2_34203, NM(1815), SITE(42852)), NM(1818), SITE(42853)), NM(107), SITE(42854))); }), NM(452), SITE(42855)), 3); })); });
}
// function 140047
Value w4404(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34379 = c.fn->held_()[0];  Value i2_34388 = c[0]; 
return Value((((equal(get(element(G.CARS3_4143, i2_34388), NM(9), SITE(43279)), TX(2311)) && less(get(element(G.CARS3_4143, i2_34388), NM(1878), SITE(43280)), Value(15000.0), 1)) && ({ Value t69189 = get(element(G.CARS3_4143, i2_34388), NM(1838), SITE(43281)); less(t69189, add(({ const Value t69188[] = {s2_34379}; call(G.tier_4272, undefined, t69188, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t69190 = get(s2_34379, NM(1363), SITE(43282)); ({ const Value t69191[] = {Value(function(w4405, "", 1, {i2_34388}, 2))}; invoke(t69190, NM(8), SITE(43283), t69191, uint32_t(1)); }); }))));
}
// function 140405
Value w4454(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_34547 = c.fn->held_()[0]; const Value s2_34546 = c.fn->held_()[1];  Value k2_34553 = c[0]; 
return ({ const bool t69783 = (!truthy(get(element(G.SITS2_4282, k2_34553), NM(385), SITE(43824))) && !truthy(({ const Value t69779 = seen2_34547; ({ const Value t69780[] = {k2_34553}; invoke(t69779, NM(241), SITE(43825), t69780, uint32_t(1)); }); }))); !t69783 ? Value(t69783) : ({ const Value t69781 = element(G.SITS2_4282, k2_34553); ({ const Value t69782[] = {s2_34546}; invoke(t69781, NM(1220), SITE(43826), t69782, uint32_t(1)); }); }); });
}
// function 142256
Value w4568(const Call& c) { (void)c;     Value x_34955 = c[0]; 
return Value(!truthy(get(x_34955, NM(820), SITE(45674))));
}
// function 142267
Value w4583(const Call& c) { (void)c;     Value c2_34976 = c[0]; 
return Value(!truthy(({ const Value t71597 = get(c2_34976, NM(820), SITE(45703)); !truthy(t71597) ? t71597 : ({ const Value t71595 = regex(TX(3371), ""); ({ const Value t71596[] = {get(c2_34976, NM(820), SITE(45704))}; invoke(t71595, NM(186), SITE(45705), t71596, uint32_t(1)); }); }); })));
}
// function 143120
Value w4618(const Call& c) { (void)c;     Value q2_35154 = c[0]; 
return listed({get(q2_35154, NM(1), SITE(45970)), q2_35154});
}
// function 143162
Value w4621(const Call& c) { (void)c;     Value p2_35188 = c[0]; 
(void)({ const Value t72108 = p2_35188; ({ const Value t72109[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3530), Value(0.05)}; invoke(t72108, NM(215), SITE(46028), t72109, uint32_t(3)); }); });
(void)({ const Value t72110 = p2_35188; ({ const Value t72111[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3531), Value(1.0), Value(0.05)}; invoke(t72110, NM(97), SITE(46029), t72111, uint32_t(7)); }); });
return undefined;
}
// function 144743
Value w4774(const Call& c) { (void)c;   const Value d_35670 = c.fn->held_()[0];  Value q2_35678 = c[0]; 
return Value((num(q2_35678) * (0.2 + (0.8 * num(d_35670)))));
}
// plan6 145321
Value f4811(Value i_35813, Value wide3_35814, Value G14_35815, Value q2_35816) { Globals& G = *now_; if (missing(wide3_35814)) wide3_35814 = Value(0.0); if (missing(q2_35816)) q2_35816 = Value(object()); 
Value A3_35817 = element(G.ART_1119, i_35813); double c2_35818 = (num(({ Value t73474 = get(A3_35817, NM(509), SITE(46818)); add(t73474, get(A3_35817, NM(507), SITE(46819))); })) / 2.0); double h4_35819 = ({ double t73475 = G.HALF5_4498; Jmax(t73475, (num(lengthOf(A3_35817, SITE(46820))) / 2.0)); }); double l_35820 = ((c2_35818 - h4_35819) - 0.22); double r_35821 = ((c2_35818 + h4_35819) + 0.2); Value W6_35822 = Value(array()); Value D9_35824 = ({ Value t73477 = G.PLACES6_4502; element(t73477, ({ const Value t73476 = get(q2_35816, NM(897), SITE(46821)); truthy(t73476) ? t73476 : TX(3796); })); });
if (equal(get(D9_35824, NM(9), SITE(46822)), TX(641))) {
{
(void)f4812(TX(3797), (c2_35818 - 1.05), 1.42, TX(1059), made(SHAPE(184), {listed({Value(1.25), Value(1.0)})}), W6_35822);
(void)f4812(TX(3798), (c2_35818 + 0.62), 0.02, TX(1059), made(SHAPE(184), {listed({Value(0.86), Value(2.02)})}), W6_35822);
(void)f4812(TX(3799), (c2_35818 + 1.62), 1.1, TX(1059), made(SHAPE(184), {listed({Value(0.36), Value(0.46)})}), W6_35822);
(void)f4812(TX(1581), (c2_35818 + 0.34), 1.75, TX(1059), made(SHAPE(184), {listed({Value(0.2), Value(0.16)})}), W6_35822);
(void)f4812(TX(3800), (c2_35818 + 0.97), 2.2, TX(1059), made(SHAPE(184), {listed({Value(0.18), Value(0.28)})}), W6_35822);
(void)f4812(TX(911), (l_35820 - 0.5), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.56), Value(1.07)})}), W6_35822);
(void)f4812(TX(3801), (r_35821 + 0.02), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.24), Value(0.5)})}), W6_35822);
}
}
if (equal(get(D9_35824, NM(9), SITE(46823)), TX(3802))) {
{
(void)f4812(TX(3803), (c2_35818 - 1.5), 0.02, TX(1059), made(SHAPE(184), {listed({Value(2.7), Value(2.7)})}), W6_35822);
(void)f4812(TX(3804), (c2_35818 + 1.45), 1.9, TX(1059), made(SHAPE(184), {listed({Value(0.16), Value(0.16)})}), W6_35822);
(void)f4812(TX(1668), (r_35821 - 0.05), 0.0, TX(3488), made(SHAPE(184), {listed({Value(1.15), Value(1.35)})}), W6_35822);
(void)f4812(TX(3805), (l_35820 - 0.5), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.36), Value(0.72)})}), W6_35822);
}
}
if (equal(get(D9_35824, NM(9), SITE(46824)), TX(1823))) {
{
(void)f4812(TX(1581), (c2_35818 - 0.1), 2.12, TX(1059), made(SHAPE(184), {listed({Value(0.34), Value(0.22)})}), W6_35822);
(void)f4812(TX(2016), (l_35820 - 0.34), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.16), Value(0.95)})}), W6_35822);
(void)f4812(TX(3806), (r_35821 + 0.15), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.78), Value(1.0)})}), W6_35822);
}
}
if (equal(get(D9_35824, NM(9), SITE(46825)), TX(3061))) {
{
(void)f4812(TX(3807), (r_35821 - 0.35), 0.02, TX(3488), made(SHAPE(184), {listed({Value(2.2), Value(2.5)})}), W6_35822);
(void)f4812(TX(3808), (r_35821 + 0.1), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.52), Value(0.4)})}), W6_35822);
(void)f4812(TX(642), (l_35820 - 1.0), 0.02, TX(1059), made(SHAPE(184), {listed({Value(0.8), Value(1.3)})}), W6_35822);
}
}
return made(SHAPE(786), {W6_35822, ({ const Value t73478 = global(NM(2), SITE(46826)); ({ const Value t73479[] = {({ const Value t73480 = W6_35822; ({ const Value t73481[] = {Value(function(w4813, "", 1, {}, 2))}; invoke(t73480, NM(41), SITE(46827), t73481, uint32_t(1)); }); })}; invoke(t73478, NM(1053), SITE(46828), t73479, uint32_t(1)); }); }), Value(l_35820), Value(r_35821), Value(c2_35818), Value(1.0), ({ const Value t73482 = get(q2_35816, NM(897), SITE(46829)); truthy(t73482) ? t73482 : TX(3796); }), Value((l_35820 - 0.72)), Value((l_35820 - 0.06)), (equal(get(D9_35824, NM(9), SITE(46830)), TX(641)) ? listed({Value((c2_35818 - 2.35)), Value((c2_35818 + 2.45))}) : listed({Value((c2_35818 - 1.9)), Value((c2_35818 + 2.25))})), Value(Jmax((r_35821 + 0.5), (c2_35818 + 2.95)))});
}
Value w4811(const Call& c) { (void)c;  return Value(f4811(c[0], c[1], c[2], c[3])); }
// function 145495
Value w4837(const Call& c) { (void)c;   const double W6_35857 = num(c.fn->held_()[0]); const Value dim6_35845 = c.fn->held_()[1]; const Value D9_35843 = c.fn->held_()[2];  Value p2_35924 = c[0]; 
(void)({ const Value t73828 = p2_35924; ({ const Value t73829[] = {Value((-0.7)), Value(0.0), Value((W6_35857 + 1.4)), Value(2.62), ({ const Value t73830[] = {get(D9_35843, NM(310), SITE(47021))}; call(dim6_35845, undefined, t73830, uint32_t(1)); })}; invoke(t73828, NM(97), SITE(47022), t73829, uint32_t(5)); }); });
(void)({ const Value t73831 = p2_35924; ({ const Value t73832[] = {Value((-0.8)), Value(2.62), Value((W6_35857 + 1.6)), Value(0.14), ({ const Value t73833[] = {TX(3838)}; call(dim6_35845, undefined, t73833, uint32_t(1)); })}; invoke(t73831, NM(97), SITE(47023), t73832, uint32_t(5)); }); });
for (Walk t73834(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t73834.next();) { const Value t73835 = listOf(t73834.now()); Value n3_35925 = element(t73835, 0.0); Value a2_35926 = element(t73835, 1.0);
{
(void)({ const Value t73836 = p2_35924; ({ const Value t73837[] = {Value((num(a2_35926) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t73838[] = {TX(3839)}; call(dim6_35845, undefined, t73838, uint32_t(1)); })}; invoke(t73836, NM(97), SITE(47024), t73837, uint32_t(5)); }); });
(void)({ const Value t73839 = p2_35924; ({ const Value t73840[] = {a2_35926, Value(0.02), Value(1.66), Value(2.03), ({ const Value t73841[] = {element(listed({TX(3840), get(D9_35843, NM(826), SITE(47025)), TX(3841)}), n3_35925)}; call(dim6_35845, undefined, t73841, uint32_t(1)); })}; invoke(t73839, NM(97), SITE(47026), t73840, uint32_t(5)); }); });
{ double y_35927 = 0.16;
for (; (y_35927 < 2.0); (void)(y_35927 = (y_35927 + 0.16))) {
(void)({ const Value t73843 = p2_35924; ({ const Value t73844[] = {listed({listed({a2_35926, Value(y_35927)}), listed({add(a2_35926, Value(1.66)), Value(y_35927)})}), TX(3842), Value(0.012)}; invoke(t73843, NM(156), SITE(47027), t73844, uint32_t(3)); }); });
} }
(void)({ const Value t73845 = p2_35924; ({ const Value t73846[] = {add(a2_35926, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t73847[] = {TX(2428)}; call(dim6_35845, undefined, t73847, uint32_t(1)); })}; invoke(t73845, NM(97), SITE(47028), t73846, uint32_t(5)); }); });
if (!equal(n3_35925, Value(1.0))) {
(void)({ const Value t73848 = p2_35924; ({ const Value t73849[] = {Value(toStr(add(Value(16.0), n3_35925))), add(a2_35926, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t73850[] = {TX(3843)}; call(dim6_35845, undefined, t73850, uint32_t(1)); })}; invoke(t73848, NM(93), SITE(47029), t73849, uint32_t(5)); }); });
}
}
}
(void)({ const Value t73851 = p2_35924; ({ const Value t73852[] = {TX(3844), Value(2.4), Value(1.62), Value(0.1), ({ const Value t73853[] = {TX(3843)}; call(dim6_35845, undefined, t73853, uint32_t(1)); })}; invoke(t73851, NM(93), SITE(47030), t73852, uint32_t(5)); }); });
(void)({ const Value t73854 = p2_35924; ({ const Value t73855[] = {TX(3845), Value(2.4), Value(1.5), Value(0.1), ({ const Value t73856[] = {TX(3846)}; call(dim6_35845, undefined, t73856, uint32_t(1)); })}; invoke(t73854, NM(93), SITE(47031), t73855, uint32_t(5)); }); });
return undefined;
}
// function 146345
Value w4907(const Call& c) { (void)c;   const Value p2_36101 = c.fn->held_()[0];  const Value t74579 = listOf(c[0]); Value q2_36102 = element(t74579, 0.0); Value a2_36103 = element(t74579, 1.0); Value y_36104 = element(t74579, 2.0); 
return ({ const Value t74580 = p2_36101; ({ const Value t74581[] = {a2_36103, y_36104, Value(function(w4908, "", 1, {q2_36102}, 2))}; invoke(t74580, NM(404), SITE(47396), t74581, uint32_t(3)); }); });
}
// function 146355
Value w4911(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36110 = c[0]; 
return ({ const Value t74597[] = {p2_36110, Value(object())}; call(G.compressor_3737, undefined, t74597, uint32_t(2)); });
}
// function 146605
Value w4924(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p2_36145 = c[0]; 
(void)({ const Value t74687 = p2_36145; ({ const Value t74688[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t74687, NM(281), SITE(47472), t74688, uint32_t(3)); }); });
(void)({ const Value t74689 = p2_36145; ({ const Value t74690[] = {TX(4045), TX(4046)}; invoke(t74689, NM(755), SITE(47473), t74690, uint32_t(2)); }); });
{ double n3_36146 = 0.0;
for (; (n3_36146 < 12.0); (n3_36146 = (n3_36146 + 1.0))) {
{
double q2_36147 = (M_PI * (0.12 + (n3_36146 * 0.066)));
(void)({ const Value t74692 = p2_36145; ({ const Value t74693[] = {listed({listed({Value((std::cos(q2_36147) * 0.08)), Value((0.02 + (std::sin(q2_36147) * 0.08)))}), listed({Value((std::cos(q2_36147) * 0.115)), Value((0.02 + (std::sin(q2_36147) * 0.115)))})}), TX(4047), Value(0.006)}; invoke(t74692, NM(156), SITE(47474), t74693, uint32_t(3)); }); });
}
} }
(void)({ const Value t74694 = p2_36145; ({ const Value t74695[] = {Value(0.12), Value(0.022), Value(0.009), TX(4048), Value(0.0)}; invoke(t74694, NM(80), SITE(47475), t74695, uint32_t(5)); }); });
(void)({ const Value t74696 = p2_36145; ({ const Value t74697[] = {Value(0.085), Value(0.045), Value(0.005), TX(4048), Value(0.0)}; invoke(t74696, NM(80), SITE(47476), t74697, uint32_t(5)); }); });
for (Walk t74698(listed({Value((-0.05)), Value(0.04)})); t74698.next();) { Value d_36148 = t74698.now();
(void)({ const Value t74699 = p2_36145; ({ const Value t74700[] = {listed({listed({d_36148, Value(0.012)}), listed({add(d_36148, Value((0.015 * std::sin(({ double t74701 = (num(t_36130) * 9.0); (t74701 + (num(d_36148) * 50.0)); }))))), Value(0.0)})}), TX(4049), Value(0.01)}; invoke(t74699, NM(156), SITE(47477), t74700, uint32_t(3)); }); });
}
return undefined;
}
// function 147642
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36430 = c.fn->held_()[0];  Value q2_36437 = c[0]; 
return ({ const Value t75352[] = {t_36430, q2_36437, add(q2_36437, Value(0.35))}; call(G.on6_4565, undefined, t75352, uint32_t(3)); });
}
// function 147642
Value w5019(const Call& c) { (void)c;     Value p2_36440 = c[0]; 
for (Walk t75355(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t75355.next();) { Value a2_36441 = t75355.now();
(void)({ const Value t75356 = p2_36440; ({ const Value t75357[] = {listed({listed({Value((std::sin(num(a2_36441)) * 0.1)), Value((std::cos(num(a2_36441)) * 0.1))}), listed({Value((std::sin(num(a2_36441)) * 0.19)), Value((std::cos(num(a2_36441)) * 0.19))})}), TX(2441), Value(0.016)}; invoke(t75356, NM(156), SITE(47844), t75357, uint32_t(3)); }); });
}
return undefined;
}
// view 147869
Value w5098(const Call& c) { Globals& G = *now_; (void)c;   const double c1_36671 = num(c.fn->held_()[0]); const double c22_36672 = num(c.fn->held_()[1]); const Value v_36667 = c.fn->held_()[2]; const Value m3_36669 = c.fn->held_()[3]; const Value G14_36666 = c.fn->held_()[4]; const Value P14_36665 = c.fn->held_()[5];  Value t_36676 = c[0]; 
return (truthy(({ const Value t75760[] = {t_36676, Value(c1_36671), Value(c22_36672)}; call(G.on6_4565, undefined, t75760, uint32_t(3)); })) ? (truthy(v_36667) ? listed({add(element(m3_36669, 0.0), Value(0.05)), element(m3_36669, 1.0), Value(5.2)}) : listed({add(get(G14_36666, NM(99), SITE(48131)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_36665, NM(99), SITE(48132)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 148206
Value w5160(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_36941 = truthy(c.fn->held_()[0]); const Value t_36950 = c.fn->held_()[1];  Value p2_36959 = c[0]; 
return (lift6_36941 ? ({ const Value t76301[] = {p2_36959, t_36950}; call(G.drainer_3766, undefined, t76301, uint32_t(2)); }) : ({ const Value t76302 = p2_36959; ({ const Value t76303[] = {Value((-0.23)), Value(0.0), Value(function(w5161, "", 1, {t_36950}, 2))}; invoke(t76302, NM(404), SITE(48469), t76303, uint32_t(3)); }); }));
}
// function 150786
Value w5261(const Call& c) { (void)c;   const Value L2_37366 = c.fn->held_()[0];  Value q2_37372 = c[0]; 
return Value((({ Value t77020 = element(q2_37372, 0.0); less(t77020, get(L2_37366, NM(297), SITE(48927)), 1); }) && ({ Value t77021 = element(q2_37372, 0.0); less(t77021, get(L2_37366, NM(597), SITE(48928)), 0); })));
}
// look7 200
Value w5478(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_38087 = c.fn->held_()[0]; const Value s2_38088 = c.fn->held_()[1]; const Value t_38077 = c.fn->held_()[2]; Box* look7_38089 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_38090 = Value(true);
{ try {
(void)(done2_38090 = ({ const Value t79573 = ({ const Value t79569 = g_38087; invoke(t79569, NM(2334), SITE(51538), nullptr, uint32_t(0)); }); truthy(t79573) ? t79573 : Value(({ Value t79572 = ({ const Value t79570 = g_38087; ({ const Value t79571[] = {s2_38088, get(g_38087, NM(2323), SITE(51539))}; invoke(t79570, NM(2324), SITE(51540), t79571, uint32_t(2)); }); }); equal(t79572, get(g_38087, NM(2325), SITE(51541))); })); }));
}
 catch (Thrown& t79568) { (void)t79568; 
} }
double d_38091 = (num(call(G.now_7, undefined, nullptr, uint32_t(0))) - num(t_38077));
if (truthy(({ const Value t79574 = done2_38090; truthy(t79574) ? t79574 : Value((d_38091 > 120.0)); }))) {
{
(void)({ const bool t79575 = false; set(self, NM(704), Value(t79575), SITE(51542)); t79575; });
(void)({ const Value t79576 = get(self, NM(2290), SITE(51543)); ({ const Value t79577[] = {Value(d_38091)}; invoke(t79576, NM(5), SITE(51544), t79577, uint32_t(1)); }); });
{ try {
(void)({ const Value t79579 = g_38087; ({ const Value t79580[] = {s2_38088}; invoke(t79579, NM(2326), SITE(51545), t79580, uint32_t(1)); }); });
}
 catch (Thrown& t79578) { (void)t79578; 
} }
}
} else {
(void)({ const Value t79581[] = {look7_38089->v, Value(1.0)}; call(global(NM(999), SITE(51546)), undefined, t79581, uint32_t(2)); });
}
return undefined;
}
// tick 300
Value w5498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_38130 = c[0]; 
if (((equal(get(self, NM(93), SITE(51674)), null) || ((num(ts_38130) - num(get(self, NM(1276), SITE(51675)))) > 250.0)) || less(ts_38130, get(self, NM(1276), SITE(51676)), 0))) {
{
(void)({ const double t79692 = ((equal(get(self, NM(93), SITE(51678)), null) || less(ts_38130, get(self, NM(1276), SITE(51679)), 0)) ? 0.0 : (num(ts_38130) - num(get(self, NM(1276), SITE(51677))))); set(self, NM(2273), Value(t79692), SITE(51680)); t79692; });
(void)({ const Value t79694 = ({ const Value t79693 = ts_38130; set(self, NM(1276), t79693, SITE(51681)); t79693; }); set(self, NM(93), t79694, SITE(51682)); t79694; });
return get(self, NM(93), SITE(51683));
}
}
double d_38131 = (num(ts_38130) - num(get(self, NM(1276), SITE(51684))));
(void)({ const Value t79695 = ts_38130; set(self, NM(1276), t79695, SITE(51685)); t79695; });
Value P14_38132 = get(self, NM(601), SITE(51686));
if (!truthy(P14_38132)) {
{
(void)(P14_38132 = ({ const Value t79698 = ({ const Value t79696 = self; ({ const Value t79697[] = {Value(d_38131)}; invoke(t79696, NM(1764), SITE(51687), t79697, uint32_t(1)); }); }); set(self, NM(601), t79698, SITE(51688)); t79698; }));
if (!truthy(P14_38132)) {
{
(void)({ const double t79699 = (num(ts_38130) - num(get(self, NM(93), SITE(51689)))); set(self, NM(2273), Value(t79699), SITE(51690)); t79699; });
return ({ const Value t79700 = ts_38130; set(self, NM(93), t79700, SITE(51691)); t79700; });
}
}
}
}
double n3_38133 = Jround((d_38131 / num(P14_38132)));
if (((n3_38133 < 1.0) || ({ double t79702 = std::fabs((d_38131 - ({ double t79701 = n3_38133; (t79701 * num(P14_38132)); }))); (t79702 > ((0.22 * num(P14_38132)) + 0.6)); }))) {
{
({ const Value t79703 = self; const Value t79705 = get(t79703, NM(863), SITE(51692)); const double t79706 = (num(t79705) + 1.0); set(t79703, NM(863), Value(t79706), SITE(51693)); t79706; });
if (less(get(self, NM(863), SITE(51694)), Value(6.0), 1)) {
{
(void)({ const double t79707 = 0.0; set(self, NM(601), Value(t79707), SITE(51695)); t79707; });
(void)({ const Value t79708 = Value(array()); set(self, NM(431), t79708, SITE(51696)); t79708; });
(void)({ const double t79709 = 0.0; set(self, NM(863), Value(t79709), SITE(51697)); t79709; });
}
}
(void)(n3_38133 = Jmax(1.0, n3_38133));
}
} else {
{
(void)({ const double t79710 = Jmax(0.0, (num(get(self, NM(863), SITE(51698))) - 0.5)); set(self, NM(863), Value(t79710), SITE(51699)); t79710; });
(void)({ const Value t79711 = self; const Value t79713 = get(t79711, NM(601), SITE(51700)); const Value t79714 = add(t79713, Value(({ double t79716 = (({ double t79715 = (d_38131 / n3_38133); (t79715 - num(P14_38132)); }) * 0.03); (t79716 / n3_38133); }))); set(t79711, NM(601), t79714, SITE(51701)); t79714; });
}
}
Value to_38134 = ({ Value t79718 = get(self, NM(93), SITE(51702)); add(t79718, Value(({ double t79717 = n3_38133; (t79717 * num(P14_38132)); }))); }); double e_38135 = (num(ts_38130) - num(to_38134));
if ((std::fabs(e_38135) > Jmax(6.0, (0.8 * num(P14_38132))))) {
(void)(to_38134 = ts_38130);
} else {
(void)(to_38134 = add(to_38134, Value((e_38135 * 0.06))));
}
(void)({ const double t79720 = Jmax(0.0, ({ Value t79719 = to_38134; (num(t79719) - num(get(self, NM(93), SITE(51703)))); })); set(self, NM(2273), Value(t79720), SITE(51704)); t79720; });
return ({ const Value t79721 = to_38134; set(self, NM(93), t79721, SITE(51705)); t79721; });
}
// rnd 657
Value w5541(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_86 = ({ double t79944 = G.dice_86; double(i32(t79944) ^ i32(double(int32_t(u32(G.dice_86) << (u32(13.0) & 31))))); }));
(void)(G.dice_86 = ({ double t79945 = G.dice_86; double(i32(t79945) ^ i32(double(u32(G.dice_86) >> (u32(17.0) & 31)))); }));
(void)(G.dice_86 = ({ double t79946 = G.dice_86; double(i32(t79946) ^ i32(double(int32_t(u32(G.dice_86) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_86) >> (u32(0.0) & 31)) / 4294967296.0));
}
// fuel 1161
Value w5578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_38651 = c[0]; 
Value v_38652 = get(get(self, NM(524), SITE(52479)), NM(2189), SITE(52480)); double g_38653 = (equal(v_38652, get(G.VOL_97, NM(2381), SITE(52483))) ? 235.215 : ((equal(v_38652, get(G.VOL_97, NM(2372), SITE(52481))) || less(get(self, NM(107), SITE(52482)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_38651, Value(0.0), 3) ? TX(26) : (truthy(g_38653) ? (less(l_38651, Value((g_38653 / 99.0)), 0) ? TX(4646) : glue({({ const Value t80691 = Value((g_38653 / num(l_38651))); ({ const Value t80692[] = {Value((((g_38653 / num(l_38651)) < 10.0) ? 1.0 : 0.0))}; invoke(t80691, NM(145), SITE(52484), t80692, uint32_t(1)); }); }), TX(4647)})) : glue({({ const Value t80693 = l_38651; ({ const Value t80694[] = {Value(1.0)}; invoke(t80693, NM(145), SITE(52485), t80694, uint32_t(1)); }); }), TX(4648)})));
}
// set 1928
Value w5670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_39022 = c[0]; Value stock_39023 = c[1]; Value tuned_39024 = c[2]; 
(void)({ const Value t81630 = car3_39022; set(self, NM(898), t81630, SITE(53343)); t81630; });
(void)({ const Value t81631 = stock_39023; set(self, NM(2416), t81631, SITE(53344)); t81631; });
(void)({ const Value t81632 = tuned_39024; set(self, NM(2167), t81632, SITE(53345)); t81632; });
Value k_39025 = Value(function(w5671, "k", 1, {}, 2)); Value all6_39026 = ({ const Value t81633 = listed({stock_39023, tuned_39024}); ({ const Value t81634[] = {global(NM(476), SITE(53346))}; invoke(t81633, NM(4), SITE(53347), t81634, uint32_t(1)); }); });
(void)({ const Value t81637 = ({ const Value t81635 = all6_39026; ({ const Value t81636[] = {k_39025}; invoke(t81635, NM(41), SITE(53348), t81636, uint32_t(1)); }); }); set(self, NM(1741), t81637, SITE(53349)); t81637; });
(void)({ const Value t81645 = listed({Value((num(({ const Value t81638 = global(NM(39), SITE(53350)); ({ Arr* t81639 = array(1); spread(t81639, ({ const Value t81640 = get(self, NM(1741), SITE(53351)); invoke(t81640, NM(605), SITE(53352), nullptr, uint32_t(0)); })); const Value t81639r = invoke(t81638, NM(252), SITE(53353), t81639->a, uint32_t(t81639->n)); keep(t81639); t81639r; }); })) * 1.15)), Value((num(({ const Value t81641 = global(NM(39), SITE(53354)); ({ Arr* t81642 = array(1); spread(t81642, ({ const Value t81643 = all6_39026; ({ const Value t81644[] = {Value(function(w5673, "", 1, {}, 2))}; invoke(t81643, NM(447), SITE(53355), t81644, uint32_t(1)); }); })); const Value t81642r = invoke(t81641, NM(252), SITE(53356), t81642->a, uint32_t(t81642->n)); keep(t81642); t81642r; }); })) * 1.15))}); set(self, NM(38), t81645, SITE(53357)); t81645; });
(void)({ const Value t81648 = ({ const Value t81646 = global(NM(39), SITE(53358)); ({ Arr* t81647 = array(2); t81647->push(Value((num(get(car3_39022, NM(1749), SITE(53359))) * 1.06))); spread(t81647, (truthy(tuned_39024) ? get(tuned_39024, NM(28), SITE(53360)) : listed({Value(0.0)}))); const Value t81647r = invoke(t81646, NM(252), SITE(53361), t81647->a, uint32_t(t81647->n)); keep(t81647); t81647r; }); }); set(self, NM(2417), t81648, SITE(53362)); t81648; });
(void)({ const bool t81649 = true; set(get(self, NM(81), SITE(53363)), NM(2228), Value(t81649), SITE(53364)); t81649; });
return undefined;
}
// Y 2016
double f5690(Value r_39102, Value h4_39089, double foot7_39091, Value red_39092) { 
return ({ double t81766 = (num(h4_39089) - foot7_39091); (t81766 - ({ double t81765 = (num(r_39102) / (num(red_39092) * 1.08)); (t81765 * ((num(h4_39089) - foot7_39091) - 6.0)); })); });
}
// function 4041
Value w5865(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40322 = c.fn->held_()[1]; const Value W6_40325 = c.fn->held_()[2]; const Value st4_40326 = c.fn->held_()[3];  const Value t84792 = listOf(c[0]); Value X_40337 = element(t84792, 0.0); Value y_40338 = element(t84792, 1.0); Value d_40339 = element(t84792, 2.0); Value a2_40340 = element(t84792, 3.0); Value b_40341 = element(t84792, 4.0); Value n3_40342 = element(t84792, 5.0); Value i_40343 = c[1]; 
{ double k_40344 = 0.0;
for (; (k_40344 <= 8.0); (k_40344 = (k_40344 + 1.0))) {
{
Value w_40345 = ({ const Value t84794[] = {Value((num(d_40339) * ((-6.0) + (12.0 * k_40344))))}; call(clk2_39110, undefined, t84794, uint32_t(1)); }); double c2_40346 = std::cos(num(w_40345)); double s2_40347 = std::sin(num(w_40345)); bool e_40348 = ((k_40344 == 0.0) || (k_40344 == 8.0));
(void)({ const Value t84795 = p_40322; ({ const Value t84796[] = {((truthy(i_40343) ? (k_40344 == 0.0) : (k_40344 == 8.0)) ? TX(5361) : W6_40325), Value((e_40348 ? 2.0 : (truthy(Jmod(k_40344, 4.0)) ? 0.8 : 1.6))), add(X_40337, Value((c2_40346 * 30.0))), add(y_40338, Value((s2_40347 * 30.0))), add(X_40337, Value((c2_40346 * ((e_40348 || (k_40344 == 4.0)) ? 24.0 : 27.0)))), add(y_40338, Value((s2_40347 * ((e_40348 || (k_40344 == 4.0)) ? 24.0 : 27.0))))}; invoke(t84795, NM(195), SITE(55229), t84796, uint32_t(6)); }); });
}
} }
(void)({ const Value t84797 = p_40322; ({ const Value t84798[] = {b_40341, add(X_40337, Value((num(d_40339) * (-1.0)))), Value((num(y_40338) - 36.0)), Value(6.4), W6_40325, st4_40326}; invoke(t84797, NM(2430), SITE(55230), t84798, uint32_t(6)); }); });
(void)({ const Value t84799 = p_40322; ({ const Value t84800[] = {a2_40340, add(X_40337, Value((num(d_40339) * 36.0))), add(y_40338, Value(1.0)), Value(6.4), W6_40325, st4_40326}; invoke(t84799, NM(2430), SITE(55231), t84800, uint32_t(6)); }); });
(void)({ const Value t84801 = p_40322; ({ const Value t84802[] = {n3_40342, X_40337, add(y_40338, Value(16.0)), Value(5.8), TX(5323), made(SHAPE(1024), {Value(28.0)})}; invoke(t84801, NM(565), SITE(55232), t84802, uint32_t(6)); }); });
return undefined;
}
// rect 4870
Value w5896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40564 = c[0]; Value t_40565 = c[1]; Value w_40566 = c[2]; Value h4_40567 = c[3]; Value c2_40568 = c[4]; 
(void)({ const Value t85187 = c2_40568; set(get(self, NM(0), SITE(55480)), NM(49), t85187, SITE(55481)); t85187; });
(void)({ const Value t85188 = get(self, NM(0), SITE(55482)); ({ const Value t85189[] = {l_40564, t_40565, w_40566, h4_40567}; invoke(t85188, NM(235), SITE(55483), t85189, uint32_t(4)); }); });
return undefined;
}
// poly 4903
Value w5899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40585 = c[0]; Value r_40586 = c[1]; Value c2_40587 = c[2]; Value e_40588 = c[3]; Value t85219 = c[4]; if (t85219.undef()) t85219 = Value(1.0); Value ew_40589 = t85219; 
Value x_40590 = get(self, NM(0), SITE(55504));
(void)({ const Value t85220 = self; ({ const Value t85221[] = {q2_40585, r_40586}; invoke(t85220, NM(202), SITE(55505), t85221, uint32_t(2)); }); });
if (truthy(c2_40587)) {
{
(void)({ const Value t85222 = c2_40587; set(x_40590, NM(49), t85222, SITE(55506)); t85222; });
(void)({ const Value t85223 = x_40590; invoke(t85223, NM(134), SITE(55507), nullptr, uint32_t(0)); });
}
}
if (truthy(e_40588)) {
{
(void)({ const Value t85224 = e_40588; set(x_40590, NM(131), t85224, SITE(55508)); t85224; });
(void)({ const Value t85225 = ew_40589; set(x_40590, NM(135), t85225, SITE(55509)); t85225; });
(void)({ const Value t85226 = x_40590; invoke(t85226, NM(136), SITE(55510), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 5324
Value w5948(const Call& c) { Globals& G = *now_; (void)c;     Value p_40840 = c[0]; Value S37_40841 = c[1]; 
for (Walk t85824(listed({Value((-1.0)), Value(1.0)})); t85824.next();) { Value m3_40842 = t85824.now();
{
(void)({ const Value t85825 = p_40840; ({ const Value t85826[] = {listed({Value((num(m3_40842) * 40.0)), Value((-52.0)), Value((num(m3_40842) * 134.0)), Value((-58.0)), Value((num(m3_40842) * 144.0)), Value((-46.0)), Value((num(m3_40842) * 138.0)), Value(64.0), Value((num(m3_40842) * 126.0)), Value(74.0), Value((num(m3_40842) * 40.0)), Value(80.0)}), Value(7.0), TX(5343), TX(5465), Value(1.2)}; invoke(t85825, NM(242), SITE(55908), t85826, uint32_t(5)); }); });
(void)({ const Value t85827 = p_40840; ({ const Value t85828[] = {listed({Value((num(m3_40842) * 48.0)), Value((-45.0)), Value((num(m3_40842) * 130.0)), Value((-51.0)), Value((num(m3_40842) * 137.0)), Value((-42.0)), Value((num(m3_40842) * 131.0)), Value(60.0), Value((num(m3_40842) * 121.0)), Value(67.0), Value((num(m3_40842) * 48.0)), Value(72.0)}), Value(5.0), ({ const Value t85829 = p_40840; ({ const Value t85830[] = {Value(0.0), Value((-50.0)), Value(0.0), Value(70.0), TX(5466), TX(5467)}; invoke(t85829, NM(1031), SITE(55909), t85830, uint32_t(6)); }); })}; invoke(t85827, NM(242), SITE(55910), t85828, uint32_t(3)); }); });
}
}
(void)({ const Value t85831 = p_40840; ({ const Value t85832[] = {Value(0.0), Value(0.0), Value(100.0), ({ const Value t85833 = p_40840; ({ const Value t85834[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(4916), TX(4799), TX(4913)}; invoke(t85833, NM(1031), SITE(55911), t85834, uint32_t(7)); }); })}; invoke(t85831, NM(207), SITE(55912), t85832, uint32_t(4)); }); });
(void)({ const Value t85835 = p_40840; ({ const Value t85836[] = {Value(0.0), Value(0.0), Value(96.5), TX(4262)}; invoke(t85835, NM(207), SITE(55913), t85836, uint32_t(4)); }); });
(void)({ const Value t85837 = p_40840; ({ const Value t85838[] = {Value(0.0), Value(0.0), Value(87.0), TX(5468), TX(5469)}; invoke(t85837, NM(650), SITE(55914), t85838, uint32_t(5)); }); });
(void)({ const Value t85839 = p_40840; ({ const Value t85840[] = {S37_40841, get(S37_40841, NM(1067), SITE(55915)), get(S37_40841, NM(252), SITE(55916)), Value(83.0), Value(8.0), TX(5470)}; invoke(t85839, NM(869), SITE(55917), t85840, uint32_t(6)); }); });
(void)({ const Value t85841 = p_40840; ({ const Value t85842[] = {S37_40841, Value(86.0), made(SHAPE(1020), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(1341), TX(1341), TX(5471)}), TX(5472)})}; invoke(t85841, NM(2431), SITE(55918), t85842, uint32_t(3)); }); });
(void)({ const Value t85843 = p_40840; ({ const Value t85844[] = {S37_40841, Value(64.0), Value(12.0), TX(252), made(SHAPE(1021), {G.WIDE2_191, TX(5472)})}; invoke(t85843, NM(2432), SITE(55919), t85844, uint32_t(5)); }); });
(void)({ const Value t85845 = p_40840; ({ const Value t85846[] = {Value(0.0), Value(0.0), Value(45.0), Value(1.6), TX(252), ({ const Value t85847[] = {Value(190.0)}; call(G.clk_168, undefined, t85847, uint32_t(1)); }), ({ const Value t85848[] = {Value(440.0)}; call(G.clk_168, undefined, t85848, uint32_t(1)); })}; invoke(t85845, NM(306), SITE(55920), t85846, uint32_t(7)); }); });
(void)({ const Value t85849 = p_40840; ({ const Value t85850[] = {TX(4792), Value(28.0), Value((-14.0)), Value(8.0), TX(252), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t85849, NM(565), SITE(55921), t85850, uint32_t(6)); }); });
(void)({ const Value t85851 = p_40840; ({ const Value t85852[] = {add(TX(4794), get(S37_40841, NM(2433), SITE(55922))), Value(29.0), Value((-4.5)), Value(7.0), TX(252), made(SHAPE(1062), {TX(5235), Value(700.0), Value(27.0)})}; invoke(t85851, NM(565), SITE(55923), t85852, uint32_t(6)); }); });
(void)({ const Value t85853 = p_40840; ({ const Value t85854[] = {row({13.0, 15.0, 54.0, 15.0, 54.0, 38.0, 38.0, 54.0, 13.0, 54.0}), Value(3.0), TX(5473), TX(252), Value(1.2)}; invoke(t85853, NM(242), SITE(55924), t85854, uint32_t(5)); }); });
(void)({ const Value t85855 = p_40840; ({ const Value t85856[] = {TX(3546), Value((-120.0)), Value((-30.0)), Value(7.6), TX(5474)}; invoke(t85855, NM(565), SITE(55925), t85856, uint32_t(5)); }); });
(void)({ const Value t85857 = p_40840; ({ const Value t85858[] = {TX(4755), Value((-118.0)), Value(14.0), Value(7.6), TX(5474)}; invoke(t85857, NM(565), SITE(55926), t85858, uint32_t(5)); }); });
return undefined;
}
// sightOf 7663
Value w6137(const Call& c) { Globals& G = *now_; (void)c;     Value land_41777 = c[0]; Value what_41778 = c[1]; 
return ({ const Value t88778 = ({ Value t88776; t88776 = ({ const Value t88777 = element(G.OWN_231, land_41777); if (t88777.none()) goto L88775; element(t88777, what_41778); }); L88775: t88776; }); truthy(t88778) ? t88778 : element(G.SIGHTS_233, what_41778); });
}
// apse 9996
Value w6281(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42521 = c[0]; Value a2_42522 = c[1]; Value w_42523 = c[2]; Value h4_42524 = c[3]; Value q2_42525 = c[4]; Value roof4_42526 = c[5]; Value s2_42527 = c[6]; 
(void)({ const Value t90257 = P14_42521; ({ const Value t90258[] = {a2_42522, Value((-2.0)), w_42523, add(h4_42524, Value(2.0)), q2_42525}; invoke(t90257, NM(215), SITE(59009), t90258, uint32_t(5)); }); });
(void)({ const Value t90259 = P14_42521; ({ const Value t90260[] = {listed({listed({Value((num(a2_42522) - 0.4)), Value((num(h4_42524) - 0.2))}), listed({add(a2_42522, Value((num(w_42523) * 0.2))), add(h4_42524, Value((num(w_42523) * 0.26)))}), listed({add(a2_42522, Value((num(w_42523) / 2.0))), add(h4_42524, Value((num(w_42523) * 0.36)))}), listed({add(a2_42522, Value((num(w_42523) * 0.8))), add(h4_42524, Value((num(w_42523) * 0.26)))}), listed({add(add(a2_42522, w_42523), Value(0.4)), Value((num(h4_42524) - 0.2))})}), ({ const Value t90261 = P14_42521; ({ const Value t90262[] = {roof4_42526}; invoke(t90261, NM(209), SITE(59010), t90262, uint32_t(1)); }); })}; invoke(t90259, NM(203), SITE(59011), t90260, uint32_t(2)); }); });
(void)({ const Value t90263[] = {P14_42521, add(a2_42522, Value((num(w_42523) * 0.2))), Value((num(h4_42524) * 0.42)), Value(2.0), Value((num(w_42523) * 0.36)), Value((num(w_42523) * 0.18)), Value((num(h4_42524) * 0.36)), s2_42527}; call(G.win_359, undefined, t90263, uint32_t(8)); });
return undefined;
}
// function 10206
Value w6298(const Call& c) { (void)c;     Value __42609 = c[0]; Value e_42610 = c[1]; 
return listed({Value((3.4 + (num(e_42610) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// zu 10622
Value f6349(Value u_42841, double z0_42814, Value B8_42813) { Globals& G = *now_; 
return ({ const Value t91185[] = {Value(z0_42814), B8_42813, u_42841}; call(G.mix_26, undefined, t91185, uint32_t(3)); });
}
// P14 11464
Value f6402(double t_43238, Value z_43232, double z2_43234, Value i_43227, double up6_43233, Value K_43226, double w_43235) { Globals& G = *now_; 
Value Z5_43239 = ({ const Value t92181[] = {z_43232, Value(z2_43234), Value(t_43238)}; call(G.mix_26, undefined, t92181, uint32_t(3)); }); Value X_43240 = ({ Value t92182 = add(get(i_43227, NM(81), SITE(60227)), Value(((up6_43233 * 150.0) * t_43238))); add(t92182, Value(((26.0 * std::sin(num(add(Value((t_43238 * 7.0)), get(i_43227, NM(72), SITE(60228)))))) * t_43238))); });
return listed({({ const Value t92183 = K_43226; ({ const Value t92184[] = {X_43240, Z5_43239}; invoke(t92183, NM(260), SITE(60229), t92184, uint32_t(2)); }); }), ({ const Value t92185 = K_43226; ({ const Value t92186[] = {add(({ const Value t92187 = get(K_43226, NM(62), SITE(60230)); ({ const Value t92188[] = {X_43240, Z5_43239}; invoke(t92187, NM(6), SITE(60231), t92188, uint32_t(2)); }); }), Value(1.0)), Z5_43239}; invoke(t92185, NM(261), SITE(60232), t92186, uint32_t(2)); }); }), Value((({ double t92189 = (w_43235 * num(get(K_43226, NM(154), SITE(60233)))); (t92189 / num(add(Z5_43239, get(K_43226, NM(249), SITE(60234))))); }) * (0.7 + (0.3 * std::cos((t_43238 * 5.0))))))});
}
// chamois 11858
Value w6429(const Call& c) { (void)c;     Value K_43400 = c[0]; Value q2_43401 = c[1]; 
(void)({ const Value t92570 = K_43400; ({ const Value t92571[] = {q2_43401, TX(1677), made(SHAPE(1125), {Value(12.0), (less(get(K_43400, NM(300), SITE(60494)), Value(0.4), 1) ? listed({listed({TX(6028)})}) : listed({listed({TX(6029)})}))})}; invoke(t92570, NM(1419), SITE(60495), t92571, uint32_t(3)); }); });
return undefined;
}
// panels 13378
Value w6512(const Call& c) { Globals& G = *now_; (void)c;     Value K_44136 = c[0]; Value i_44137 = c[1]; Value T4_44138 = c[2]; 
double n3_44139 = 3.0; Value C3_44140 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_44141 = 0.0;
for (; (e_44141 < n3_44139); (e_44141 = (e_44141 + 1.0))) {
{
Value h4_44142 = ({ Value t95048 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t95048, double(i32((num(({ const Value t95046 = T4_44138; ({ const Value t95047[] = {Value(1.0), Value(e_44141)}; invoke(t95046, NM(97), SITE(62239), t95047, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_44143 = (34.0 + (22.0 * num(({ const Value t95049 = T4_44138; ({ const Value t95050[] = {Value(2.0), Value(e_44141)}; invoke(t95049, NM(97), SITE(62240), t95050, uint32_t(2)); }); })))); Value P14_44144 = f89(K_44136, T4_44138, made(SHAPE(1141), {Value(({ double t95053 = ((e_44141 - (n3_44139 / 2.0)) * 66.0); (t95053 + (6.0 * num(({ const Value t95051 = T4_44138; ({ const Value t95052[] = {Value(3.0), Value(e_44141)}; invoke(t95051, NM(97), SITE(62241), t95052, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_44145 = Jround((num(h4_44142) / 2.8)); double nx_44146 = Jround((w_44143 / 3.0));
(void)({ const Value t95054 = P14_44144; ({ const Value t95055[] = {Value(0.0), Value((-0.4)), Value(w_44143), add(h4_44142, Value(0.4)), element(C3_44140, Jmod(double(i32(({ double t95058 = (num(({ const Value t95056 = T4_44138; ({ const Value t95057[] = {Value(4.0)}; invoke(t95056, NM(97), SITE(62242), t95057, uint32_t(1)); }); })) * 5.0); (t95058 + e_44141); })) | i32(0.0)), 5.0))}; invoke(t95054, NM(204), SITE(62243), t95055, uint32_t(5)); }); });
(void)({ const Value t95059 = P14_44144; ({ const Value t95060[] = {Value((w_44143 - 6.0)), Value((-0.4)), Value(6.0), add(h4_44142, Value(0.4)), element(C3_44140, Jmod(double(i32((({ double t95063 = (num(({ const Value t95061 = T4_44138; ({ const Value t95062[] = {Value(4.0)}; invoke(t95061, NM(97), SITE(62244), t95062, uint32_t(1)); }); })) * 5.0); (t95063 + e_44141); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t95059, NM(204), SITE(62245), t95060, uint32_t(5)); }); });
(void)({ const Value t95064 = P14_44144; ({ const Value t95065[] = {Value(1.0), Value(1.0), Value((nx_44146 - 2.0)), Value(f3_44145), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t95066 = get(i_44137, NM(72), SITE(62246)); add(t95066, Value((e_44141 * 3.0))); })}; invoke(t95064, NM(214), SITE(62247), t95065, uint32_t(9)); }); });
if (less(get(T4_44138, NM(191), SITE(62248)), Value(0.9), 1)) {
{
Value l_44147 = Value(array());
{ double q2_44148 = 1.0;
for (; (q2_44148 < f3_44145); (q2_44148 = (q2_44148 + 1.0))) {
(void)({ const Value t95068 = l_44147; ({ const Value t95069[] = {listed({listed({Value(0.0), Value((q2_44148 * 2.8))}), listed({Value(w_44143), Value((q2_44148 * 2.8))})})}; invoke(t95068, NM(5), SITE(62249), t95069, uint32_t(1)); }); });
} }
(void)({ const Value t95070 = P14_44144; ({ const Value t95071[] = {l_44147, ({ const Value t95072 = K_44136; ({ const Value t95073[] = {G.BLACK2_263, Value(0.16)}; invoke(t95072, NM(188), SITE(62250), t95073, uint32_t(2)); }); }), Value(0.6)}; invoke(t95070, NM(205), SITE(62251), t95071, uint32_t(3)); }); });
{ double q2_44149 = 0.0;
for (; (q2_44149 < f3_44145); (q2_44149 = (q2_44149 + 1.0))) {
{ double u_44150 = 0.0;
for (; (u_44150 < 3.0); (u_44150 = (u_44150 + 1.0))) {
(void)({ const Value t95076 = P14_44144; ({ const Value t95077[] = {Value((w_44143 * (0.12 + (u_44150 * 0.26)))), Value((0.5 + (q2_44149 * 2.8))), Value(3.2), Value(1.0), ({ Value t95080 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t95080, double(i32((num(({ const Value t95078 = T4_44138; ({ const Value t95079[] = {Value(5.0)}; invoke(t95078, NM(97), SITE(62252), t95079, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t95076, NM(204), SITE(62253), t95077, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t95081 = P14_44144; ({ const Value t95082[] = {Value((w_44143 * 0.4)), h4_44142, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t95081, NM(204), SITE(62254), t95082, uint32_t(5)); }); });
(void)({ const Value t95083 = P14_44144; ({ const Value t95084[] = {Value((w_44143 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t95083, NM(204), SITE(62255), t95084, uint32_t(5)); }); });
(void)({ const Value t95085 = P14_44144; ({ const Value t95086[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t95087 = T4_44138; ({ const Value t95088[] = {Value(6.0), Value(e_44141)}; invoke(t95087, NM(97), SITE(62256), t95088, uint32_t(2)); }); }))))), TX(70), Value((e_44141 + 1.0))}; invoke(t95085, NM(221), SITE(62257), t95086, uint32_t(5)); }); });
(void)({ const Value t95089 = P14_44144; ({ const Value t95090[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(70), Value((e_44141 + 3.0))}; invoke(t95089, NM(221), SITE(62258), t95090, uint32_t(5)); }); });
}
} }
return undefined;
}
// on13 14417
double f6610(Value X_44847, Value sd_44830, Value K_44821) { Globals& G = *now_; 
return ({ Value t97005 = ({ const Value t97002[] = {sd_44830, X_44847}; call(G.pit_445, undefined, t97002, uint32_t(2)); }); (num(t97005) * num(({ const Value t97003 = get(K_44821, NM(90), SITE(63397)); ({ const Value t97004[] = {X_44847, Value(function(w6611, "", 1, {}, 2))}; invoke(t97003, NM(266), SITE(63398), t97004, uint32_t(2)); }); }))); });
}
Value w6610(const Call& c) { (void)c; const Value sd_44830 = c.fn->held_()[0]; const Value K_44821 = c.fn->held_()[1]; return Value(f6610(c[0], sd_44830, K_44821)); }
// coaltub 15445
Value w6678(const Call& c) { Globals& G = *now_; (void)c;     Value K_45089 = c[0]; Value q2_45090 = c[1]; Value T4_45091 = c[2]; 
Value P14_45092 = f89(K_45089, T4_45091, undefined);
(void)({ const Value t97419 = T4_45091; ({ const Value t97420[] = {get(T4_45091, NM(0), SITE(63675)), get(T4_45091, NM(33), SITE(63676)), Value(1.4)}; invoke(t97419, NM(281), SITE(63677), t97420, uint32_t(3)); }); });
(void)({ const Value t97421 = P14_45092; ({ const Value t97422[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t97421, NM(204), SITE(63678), t97422, uint32_t(5)); }); });
(void)({ const Value t97423 = P14_45092; ({ const Value t97424[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t97423, NM(203), SITE(63679), t97424, uint32_t(2)); }); });
for (Walk t97425(listed({Value((-0.7)), Value(0.7)})); t97425.next();) { Value a2_45093 = t97425.now();
(void)({ const Value t97426 = P14_45092; ({ const Value t97427[] = {a2_45093, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t97426, NM(207), SITE(63680), t97427, uint32_t(4)); }); });
}
if (less(get(K_45089, NM(240), SITE(63681)), Value(0.4), 0)) {
(void)({ const Value t97428[] = {P14_45092, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_503, undefined, t97428, uint32_t(7)); });
}
(void)({ const Value t97429 = P14_45092; ({ const Value t97430[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t97429, NM(205), SITE(63682), t97430, uint32_t(3)); }); });
return undefined;
}
// storknest 15698
Value w6699(const Call& c) { Globals& G = *now_; (void)c;     Value K_45233 = c[0]; Value q2_45234 = c[1]; Value T4_45235 = c[2]; 
Value P14_45236 = f89(K_45233, T4_45235, undefined); Value doy_45237 = ({ const Value t97811[] = {K_45233}; call(G.doyOf_270, undefined, t97811, uint32_t(1)); }); bool here3_45238 = (less(doy_45237, Value(84.0), 1) && less(doy_45237, Value(238.0), 0));
(void)({ const Value t97812 = P14_45236; ({ const Value t97813[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T4_45235, NM(191), SITE(63920))))))}; invoke(t97812, NM(205), SITE(63921), t97813, uint32_t(3)); }); });
(void)({ const Value t97814 = P14_45236; ({ const Value t97815[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t97814, NM(203), SITE(63922), t97815, uint32_t(2)); }); });
(void)({ const Value t97816 = P14_45236; ({ const Value t97817[] = {({ const Value t97818 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t97819[] = {Value(function(w6700, "", 1, {}, 2))}; invoke(t97818, NM(41), SITE(63923), t97819, uint32_t(1)); }); }), get(P14_45236, NM(196), SITE(63924)), Value(0.7)}; invoke(t97816, NM(205), SITE(63925), t97817, uint32_t(3)); }); });
if (!here3_45238) {
return undefined;
}
for (Walk t97820(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t97820.next();) { const Value t97821 = listOf(t97820.now()); Value a2_45240 = element(t97821, 0.0); Value d_45241 = element(t97821, 1.0);
{
(void)({ const Value t97822 = P14_45236; ({ const Value t97823[] = {listed({listed({listed({a2_45240, Value(9.4)}), listed({a2_45240, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t97822, NM(205), SITE(63926), t97823, uint32_t(3)); }); });
(void)({ const Value t97824 = P14_45236; ({ const Value t97825[] = {a2_45240, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t97824, NM(208), SITE(63927), t97825, uint32_t(5)); }); });
(void)({ const Value t97826 = P14_45236; ({ const Value t97827[] = {listed({listed({Value((num(a2_45240) - (0.42 * num(d_45241)))), Value(10.2)}), listed({Value((num(a2_45240) - (0.72 * num(d_45241)))), Value(10.0)}), listed({Value((num(a2_45240) - (0.2 * num(d_45241)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t97826, NM(203), SITE(63928), t97827, uint32_t(3)); }); });
(void)({ const Value t97828 = P14_45236; ({ const Value t97829[] = {listed({listed({listed({add(a2_45240, Value((0.3 * num(d_45241)))), Value(10.3)}), listed({add(a2_45240, Value((0.36 * num(d_45241)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t97828, NM(205), SITE(63929), t97829, uint32_t(3)); }); });
(void)({ const Value t97830 = P14_45236; ({ const Value t97831[] = {listed({listed({listed({add(a2_45240, Value((0.38 * num(d_45241)))), Value(10.78)}), listed({add(a2_45240, Value((0.85 * num(d_45241)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t97830, NM(205), SITE(63930), t97831, uint32_t(3)); }); });
}
}
return undefined;
}
// canoe 17820
Value w6798(const Call& c) { (void)c;     Value c2_45660 = c[0]; Value a2_45661 = c[1]; Value b_45662 = c[2]; Value y_45663 = c[3]; 
(void)({ const Value t98871 = c2_45660; ({ const Value t98872[] = {Value((num(a2_45661) - 0.7)), add(y_45663, Value(0.42))}; invoke(t98871, NM(139), SITE(64541), t98872, uint32_t(2)); }); });
(void)({ const Value t98873 = c2_45660; ({ const Value t98874[] = {Value((num(add(a2_45661, b_45662)) / 2.0)), Value((num(y_45663) - 0.12)), add(b_45662, Value(0.8)), add(y_45663, Value(0.42))}; invoke(t98873, NM(322), SITE(64542), t98874, uint32_t(4)); }); });
(void)({ const Value t98875 = c2_45660; ({ const Value t98876[] = {Value((num(add(a2_45661, b_45662)) / 2.0)), add(y_45663, Value(0.3)), Value((num(a2_45661) - 0.7)), add(y_45663, Value(0.42))}; invoke(t98875, NM(322), SITE(64543), t98876, uint32_t(4)); }); });
return Value(true);
}
// function 18325
Value w6805(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45678 = c[0]; Value i_45679 = c[1]; 
(void)({ const Value t98894 = i_45679; put(G.number_590, n3_45678, t98894); t98894; });
return undefined;
}
// beside 18892
Value w6856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_45855 = c[0]; Value s2_45856 = c[1]; Value v_45857 = c[2]; Value here3_45858 = c[3]; Value off3_45859 = c[4]; 
Value T4_45860 = get(self, NM(798), SITE(65117)); double me_45861 = Jmax(0.0, num(({ const Value t99427 = T4_45860; ({ const Value t99428[] = {get(T4_45860, NM(892), SITE(65118))}; invoke(t99427, NM(454), SITE(65119), t99428, uint32_t(1)); }); })));
for (Walk t99429(get(T4_45860, NM(156), SITE(65120))); t99429.next();) { Value o2_45867 = t99429.now();
if (truthy(({ const bool t99433 = (((less(get(o2_45867, NM(85), SITE(65121)), Value(0.0), 1) && !truthy(get(o2_45867, NM(547), SITE(65122)))) && !truthy(get(o2_45867, NM(497), SITE(65123)))) && !truthy(get(o2_45867, NM(2512), SITE(65124)))); !t99433 ? Value(t99433) : ({ const Value t99432 = get(o2_45867, NM(499), SITE(65125)); truthy(t99432) ? t99432 : ({ const Value t99431 = ({ const Value t99430 = get(o2_45867, NM(1322), SITE(65126)); !truthy(t99430) ? t99430 : get(get(get(T4_45860, NM(32), SITE(65127)), NM(62), SITE(65128)), NM(445), SITE(65129)); }); !truthy(t99431) ? t99431 : Value(less(v_45857, Value(45.0), 1)); }); }); }))) {
{
double d2_45868 = (num(get(o2_45867, NM(81), SITE(65130))) - num(s2_45856)); bool by2_45869 = ((((std::fabs(d2_45868) < 15.0) && less(v_45857, Value(25.0), 1)) && !truthy(off3_45859)) && (std::fabs((num(get(o2_45867, NM(6), SITE(65131))) - me_45861)) > 0.45));
(void)({ const Value t99437 = (by2_45869 ? add(({ const Value t99434 = get(o2_45867, NM(2540), SITE(65132)); truthy(t99434) ? t99434 : Value(0.0); }), dt_45855) : Value(Jmax(0.0, ({ Value t99436 = ({ const Value t99435 = get(o2_45867, NM(2540), SITE(65133)); truthy(t99435) ? t99435 : Value(0.0); }); (num(t99436) - (num(dt_45855) * 2.0)); })))); set(o2_45867, NM(2540), t99437, SITE(65134)); t99437; });
if (truthy(({ const Value t99445 = ({ const Value t99444 = ({ const Value t99443 = ({ const Value t99442 = ({ const Value t99441 = ({ const Value t99439 = ({ const Value t99438 = get(self, NM(2158), SITE(65135)); truthy(t99438) ? t99438 : get(o2_45867, NM(2145), SITE(65136)); }); truthy(t99439) ? t99439 : off3_45859; }); truthy(t99441) ? t99441 : Value(({ Value t99440 = get(T4_45860, NM(94), SITE(65137)); less(t99440, get(self, NM(1971), SITE(65138)), 0); })); }); truthy(t99442) ? t99442 : Value(less(v_45857, Value(25.0), 0)); }); truthy(t99443) ? t99443 : Value((std::fabs(d2_45868) > 35.0)); }); truthy(t99444) ? t99444 : Value((std::fabs((num(get(o2_45867, NM(141), SITE(65139))) - num(v_45857))) > 9.0)); }); truthy(t99445) ? t99445 : get(self, NM(2528), SITE(65140)); }))) {
continue;
}
bool may_45870 = (equal(get(here3_45858, NM(443), SITE(65141)), Value(0.0)) || (!truthy(get(get(get(T4_45860, NM(32), SITE(65142)), NM(62), SITE(65143)), NM(445), SITE(65144))) && equal(get(o2_45867, NM(499), SITE(65145)), TX(6155))));
if (((!may_45870 || !((less(get(self, NM(2532), SITE(65146)), Value(0.5), 1) && less(get(o2_45867, NM(1143), SITE(65147)), Value(2.0), 1)) || less(get(o2_45867, NM(2540), SITE(65148)), Value(1.5), 1))) || (less(get(o2_45867, NM(2541), SITE(65149)), Value(100000000.0), 0) && ({ Value t99446 = get(o2_45867, NM(2541), SITE(65150)); less(t99446, Value((num(v_45857) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t99451 = made(SHAPE(1192), {o2_45867, ({ const Value t99447 = self; ({ const Value t99448[] = {Value(2000.0), Value(6000.0)}; invoke(t99447, NM(404), SITE(65151), t99448, uint32_t(2)); }); }), ({ const Value t99449 = self; ({ const Value t99450[] = {Value(6.0), Value(10.0)}; invoke(t99449, NM(404), SITE(65152), t99450, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_45857}); set(self, NM(2158), t99451, SITE(65153)); t99451; });
(void)({ const Value t99453 = o2_45867; Value t99452 = get(t99453, NM(870), SITE(65154)); if (!truthy(t99452)) { t99452 = get(o2_45867, NM(1322), SITE(65156)); set(t99453, NM(870), t99452, SITE(65155)); } t99452; });
({ const Value t99454 = get(self, NM(2147), SITE(65157)); const Value t99456 = get(t99454, NM(2158), SITE(65158)); const double t99457 = (num(t99456) + 1.0); set(t99454, NM(2158), Value(t99457), SITE(65159)); t99457; });
}
}
}
Value r_45862 = get(self, NM(2158), SITE(65160));
(void)({ const bool t99458 = !!truthy(r_45862); set(self, NM(2529), Value(t99458), SITE(65161)); t99458; });
if (!truthy(r_45862)) {
return undefined;
}
Value o_45863 = get(r_45862, NM(80), SITE(65162)); double d_45864 = (num(get(o_45863, NM(81), SITE(65163))) - num(s2_45856));
(void)({ const Value t99459 = r_45862; const Value t99461 = get(t99459, NM(93), SITE(65164)); const Value t99462 = add(t99461, dt_45855); set(t99459, NM(93), t99462, SITE(65165)); t99462; });
(void)({ const Value t99463 = r_45862; const Value t99465 = get(t99463, NM(37), SITE(65166)); const double t99466 = (num(t99465) - (num(v_45857) * num(dt_45855))); set(t99463, NM(37), Value(t99466), SITE(65167)); t99466; });
(void)({ const Value t99467 = ((std::fabs(d_45864) > 70.0) ? add(get(r_45862, NM(1420), SITE(65168)), dt_45855) : Value(0.0)); set(r_45862, NM(1420), t99467, SITE(65169)); t99467; });
(void)({ const double t99468 = Jmax(num(get(r_45862, NM(141), SITE(65170))), num(v_45857)); set(r_45862, NM(141), Value(t99468), SITE(65171)); t99468; });
if ((!truthy(get(r_45862, NM(77), SITE(65172))) && (less(get(T4_45860, NM(2320), SITE(65173)), Value(7.0), 0) || (equal(get(T4_45860, NM(1432), SITE(65174)), Value(1.0)) && (me_45861 < 0.5))))) {
(void)({ const double t99470 = ((((d_45864 > (-3.0)) && ({ Value t99469 = get(o_45863, NM(565), SITE(65175)); less(t99469, add(v_45857, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_45862, NM(77), Value(t99470), SITE(65176)); t99470; });
} else {
if (truthy(({ const Value t99472 = ({ const Value t99471 = get(r_45862, NM(77), SITE(65177)); !truthy(t99471) ? t99471 : Value(less(get(T4_45860, NM(2320), SITE(65178)), Value(9.0), 1)); }); !truthy(t99472) ? t99472 : Value((std::fabs((num(get(T4_45860, NM(1432), SITE(65179))) - me_45861)) < 0.1)); }))) {
(void)({ const double t99473 = 0.0; set(r_45862, NM(77), Value(t99473), SITE(65180)); t99473; });
}
}
Value x_45865 = ({ const Value t99474 = get(r_45862, NM(77), SITE(65181)); truthy(t99474) ? t99474 : Value(((4.5 * std::sin((num(get(r_45862, NM(93), SITE(65182))) * 0.42))) + 1.5)); });
(void)({ const Value t99478 = ({ Value t99477 = ({ Value t99476 = ({ const Value t99475[] = {Value((0.11 * (num(x_45865) - d_45864))), Value((-2.4)), Value(2.4)}; call(G.clamp_25, undefined, t99475, uint32_t(3)); }); add(t99476, Value((0.6 * (num(v_45857) - num(get(o_45863, NM(141), SITE(65183))))))); }); add(t99477, Value((0.5 * num(get(self, NM(2532), SITE(65184)))))); }); set(o_45863, NM(2406), t99478, SITE(65185)); t99478; });
(void)({ const bool t99479 = (equal(get(o_45863, NM(493), SITE(65186)), Value(1.0)) && (me_45861 < 0.5)); set(o_45863, NM(882), Value(t99479), SITE(65187)); t99479; });
if (truthy(({ const bool t99483 = ((!truthy(get(r_45862, NM(1904), SITE(65188))) && ({ Value t99480 = get(o_45863, NM(2540), SITE(65189)); less(t99480, get(r_45862, NM(1336), SITE(65190)), 3); })) && !truthy(get(r_45862, NM(77), SITE(65191)))); !t99483 ? Value(t99483) : ({ const Value t99481 = get(T4_45860, NM(1296), SITE(65192)); ({ const Value t99482[] = {o_45863, Value(3.0), TX(2875)}; invoke(t99481, NM(2495), SITE(65193), t99482, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t99484 = true; set(r_45862, NM(1904), Value(t99484), SITE(65194)); t99484; });
(void)({ const double t99485 = 0.5; set(o_45863, NM(180), Value(t99485), SITE(65195)); t99485; });
(void)({ const double t99486 = 2.2; set(o_45863, NM(521), Value(t99486), SITE(65196)); t99486; });
({ const Value t99487 = get(self, NM(2147), SITE(65197)); const Value t99489 = get(t99487, NM(2171), SITE(65198)); const double t99490 = (num(t99489) + 1.0); set(t99487, NM(2171), Value(t99490), SITE(65199)); t99490; });
(void)({ const double t99494 = ({ Value t99493 = get(r_45862, NM(37), SITE(65200)); Jmin(num(t99493), num(({ const Value t99491 = self; ({ const Value t99492[] = {Value(1200.0), Value(3500.0)}; invoke(t99491, NM(404), SITE(65201), t99492, uint32_t(2)); }); }))); }); set(r_45862, NM(37), Value(t99494), SITE(65202)); t99494; });
(void)({ const Value t99498 = ({ Value t99497 = get(T4_45860, NM(94), SITE(65203)); add(t99497, ({ const Value t99495 = self; ({ const Value t99496[] = {Value(240.0), Value(540.0)}; invoke(t99495, NM(404), SITE(65204), t99496, uint32_t(2)); }); })); }); set(self, NM(1971), t99498, SITE(65205)); t99498; });
}
}
bool sign4_45866 = (less(get(o_45863, NM(2541), SITE(65206)), Value(100000000.0), 0) && ({ double t99502 = std::sqrt(({ double t99501 = Jpow(num(get(o_45863, NM(2541), SITE(65207))), 2.0); (t99501 + ({ double t99500 = (2.0 * num(get(o_45863, NM(569), SITE(65208)))); (t99500 * Jmax(0.0, ({ Value t99499 = get(o_45863, NM(2542), SITE(65209)); (num(t99499) - num(get(o_45863, NM(81), SITE(65210)))); }))); })); })); less(Value(t99502), add(get(o_45863, NM(141), SITE(65211)), Value(3.0)), 0); }));
if (truthy(({ const Value t99512 = ({ const Value t99509 = ({ const Value t99508 = ({ const Value t99507 = ({ const Value t99506 = ({ const Value t99505 = ({ const bool t99504 = sign4_45866; t99504 ? Value(t99504) : ({ const Value t99503 = get(here3_45858, NM(443), SITE(65212)); !truthy(t99503) ? t99503 : get(get(get(T4_45860, NM(32), SITE(65213)), NM(62), SITE(65214)), NM(445), SITE(65215)); }); }); truthy(t99505) ? t99505 : Value(less(get(r_45862, NM(37), SITE(65216)), Value(0.0), 0)); }); truthy(t99506) ? t99506 : Value(less(get(r_45862, NM(1420), SITE(65217)), Value(3.0), 1)); }); truthy(t99507) ? t99507 : Value(less(v_45857, Value(22.0), 0)); }); truthy(t99508) ? t99508 : Value((less(v_45857, Value((num(get(r_45862, NM(141), SITE(65218))) - 5.0)), 0) && !truthy(get(r_45862, NM(77), SITE(65219))))); }); truthy(t99509) ? t99509 : off3_45859; }); truthy(t99512) ? t99512 : Value(!truthy(({ const Value t99510 = get(T4_45860, NM(156), SITE(65220)); ({ const Value t99511[] = {o_45863}; invoke(t99510, NM(241), SITE(65221), t99511, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t99513 = ({ 0.0; undefined; }); set(o_45863, NM(2406), t99513, SITE(65222)); t99513; });
(void)({ const bool t99514 = false; set(o_45863, NM(882), Value(t99514), SITE(65223)); t99514; });
(void)({ const bool t99515 = true; set(o_45863, NM(2145), Value(t99515), SITE(65224)); t99515; });
Value to_45871 = ((({ double t99516 = (num(get(o_45863, NM(38), SITE(65225))) * 0.95); less(Value(t99516), add(v_45857, Value(7.0)), 1); }) && (d_45864 > (-8.0))) ? add(v_45857, Value(9.0)) : Value((num(v_45857) - 7.0))); double lim9_45872 = (num(get(here3_45858, NM(443), SITE(65226))) / 3.6);
if ((!sign4_45866 && less(get(r_45862, NM(1420), SITE(65227)), Value(3.0), 2))) {
{
(void)({ const double t99517 = Jmin(num(get(o_45863, NM(565), SITE(65228))), num(to_45871)); set(o_45863, NM(445), Value(t99517), SITE(65229)); t99517; });
if (truthy(({ const double t99518 = lim9_45872; !truthy(t99518) ? Value(t99518) : Value(equal(get(o_45863, NM(499), SITE(65230)), TX(6155))); }))) {
(void)({ const Value t99520 = ({ const Value t99519[] = {Value((num(to_45871) / lim9_45872)), Value(1.0), Value(2.4)}; call(G.clamp_25, undefined, t99519, uint32_t(3)); }); set(o_45863, NM(454), t99520, SITE(65231)); t99520; });
}
}
}
(void)({ const double t99521 = 0.0; set(o_45863, NM(2270), Value(t99521), SITE(65232)); t99521; });
(void)({ const Value t99522 = null; set(self, NM(2158), t99522, SITE(65233)); t99522; });
(void)({ const bool t99523 = false; set(self, NM(2529), Value(t99523), SITE(65234)); t99523; });
(void)({ const double t99525 = ({ Value t99524 = get(self, NM(1971), SITE(65235)); Jmax(num(t99524), num(add(get(T4_45860, NM(94), SITE(65236)), Value(60.0)))); }); set(self, NM(1971), Value(t99525), SITE(65237)); t99525; });
}
}
return undefined;
}
// function 18998
Value w6865(const Call& c) { (void)c;     Value o_45920 = c[0]; 
return get(o_45920, NM(547), SITE(65393));
}
// function 19491
Value w6919(const Call& c) { (void)c;   const Value o_46190 = c.fn->held_()[0]; const Value v_46185 = c.fn->held_()[1];  Value q2_46195 = c[0]; 
return Value((((((!equal(q2_46195, o_46190) && less(get(q2_46195, NM(85), SITE(66121)), Value(0.0), 1)) && !truthy(get(q2_46195, NM(497), SITE(66122)))) && ({ Value t100337 = get(q2_46195, NM(141), SITE(66123)); less(t100337, Value((num(v_46185) - 2.5)), 0); })) && (std::fabs(({ Value t100338 = get(q2_46195, NM(81), SITE(66124)); (num(t100338) - num(get(o_46190, NM(81), SITE(66125)))); })) < 14.0)) && (std::fabs(({ Value t100339 = get(q2_46195, NM(6), SITE(66126)); (num(t100339) - num(get(o_46190, NM(6), SITE(66127)))); })) > 0.6)));
}
// things3 21277
Value w7037(const Call& c) { Globals& G = *now_; (void)c;     Value more7_47016 = c[0]; 
for (Keys t102882(more7_47016); t102882.next();) { Value k_47017 = t102882.now();
if (!truthy(element(G.LIFE_656, k_47017))) {
(void)({ Value t102886 = G.LIFE_656; ({ const Value t102885 = (G.DOM2_654 ? made(SHAPE(1228), {(truthy(get(element(more7_47016, k_47017), NM(169), SITE(69044))) ? ({ const Value t102883[] = {get(element(more7_47016, k_47017), NM(169), SITE(69043))}; call(G.P3_653, undefined, t102883, uint32_t(1)); }) : null), (truthy(get(element(more7_47016, k_47017), NM(156), SITE(69046))) ? ({ const Value t102884[] = {get(element(more7_47016, k_47017), NM(156), SITE(69045))}; call(G.P3_653, undefined, t102884, uint32_t(1)); }) : null)}) : element(more7_47016, k_47017)); put(t102886, k_47017, t102885); t102885; }); });
}
}
return undefined;
}
// eat 21649
Value w7059(const Call& c) { Globals& G = *now_; (void)c;     Value t_47077 = c[0]; 
Value u_47078 = ({ const Value t102964[] = {t_47077, Value(3.4), Value(0.5)}; call(G.tog_679, undefined, t102964, uint32_t(3)); });
return made(SHAPE(1233), {({ const Value t102965[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_47078}; call(G.mid2_680, undefined, t102965, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t102967 = (0.05 * num(({ const Value t102966[] = {Value((num(t_47077) * 9.0))}; call(G.sin2_668, undefined, t102966, uint32_t(1)); }))); (t102967 * (1.0 - num(u_47078))); })))});
}
// stretch 21671
Value w7066(const Call& c) { Globals& G = *now_; (void)c;     Value t_47090 = c[0]; 
double a2_47091 = ({ Value t102989 = ({ const Value t102987[] = {t_47090, Value(0.1), Value(0.9)}; call(G.ease2_678, undefined, t102987, uint32_t(3)); }); (num(t102989) * (1.0 - num(({ const Value t102988[] = {t_47090, Value(2.6), Value(3.4)}; call(G.ease2_678, undefined, t102988, uint32_t(3)); })))); });
return made(SHAPE(1235), {Value(((-0.12) * a2_47091)), ({ const Value t102990[] = {G.D2_681, listed({Value(0.1), Value(0.54)}), Value(a2_47091)}; call(G.mid2_680, undefined, t102990, uint32_t(3)); }), ({ const Value t102991[] = {G.E_682, listed({Value((-0.08)), Value(0.54)}), Value(a2_47091)}; call(G.mid2_680, undefined, t102991, uint32_t(3)); }), Value(((-0.25) * a2_47091)), Value((0.03 * a2_47091))});
}
// bow 21788
Value w7134(const Call& c) { Globals& G = *now_; (void)c;     Value t_47168 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t103118[] = {t_47168, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_679, undefined, t103118, uint32_t(4)); })))), Value((0.2 * num(({ const Value t103119[] = {t_47168, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_679, undefined, t103119, uint32_t(4)); }))))});
}
// cap3 25798
Value w7253(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_47590 = c.fn->held_()[0];  Value X_47594 = c[0]; Value d_47595 = c[1]; 
return Value((!truthy(({ const Value t103836 = self; ({ const Value t103837[] = {Value(std::floor(({ Value t103838 = add(X_47594, d_47595); (num(t103838) / G.STEP3_789); }))), side7_47590}; invoke(t103836, NM(171), SITE(69468), t103837, uint32_t(2)); }); })) && !equal(({ const Value t103839 = self; ({ const Value t103840[] = {add(X_47594, d_47595), side7_47590}; invoke(t103839, NM(356), SITE(69469), t103840, uint32_t(2)); }); }), TX(41))));
}
// rails 25806
Value w7255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47607 = c[0]; Value b_47608 = c[1]; Value side7_47609 = c[2]; 
Value out7_47610 = Value(array());
{ double i_47611 = std::floor((num(a2_47607) / G.STEP3_789));
for (; less(Value(({ double t103845 = i_47611; (t103845 * G.STEP3_789); })), b_47608, 0); (i_47611 = (i_47611 + 1.0))) {
if (truthy(({ const Value t103846 = self; ({ const Value t103847[] = {Value(i_47611), side7_47609}; invoke(t103846, NM(171), SITE(69470), t103847, uint32_t(2)); }); }))) {
{
Value l_47612 = ({ const Value t103848 = out7_47610; ({ const Value t103849[] = {Value((-1.0))}; invoke(t103848, NM(6), SITE(69471), t103849, uint32_t(1)); }); });
if (truthy(({ const Value t103852 = l_47612; !truthy(t103852) ? t103852 : Value(({ Value t103851 = element(l_47612, 1.0); equal(t103851, Value(({ double t103850 = i_47611; (t103850 * G.STEP3_789); }))); })); }))) {
(void)({ const Value t103853 = l_47612; const Value t103854 = Value(1.0); const Value t103855 = element(t103853, t103854); const Value t103856 = add(t103855, Value(G.STEP3_789)); put(t103853, t103854, t103856); t103856; });
} else {
(void)({ const Value t103857 = out7_47610; ({ const Value t103858[] = {listed({Value(({ double t103859 = i_47611; (t103859 * G.STEP3_789); })), Value(({ double t103860 = (i_47611 + 1.0); (t103860 * G.STEP3_789); }))})}; invoke(t103857, NM(5), SITE(69472), t103858, uint32_t(1)); }); });
}
}
}
} }
return out7_47610;
}
// h4 25873
Value f7266(double e_47658, double i_47659, Value w_47655, Value side7_47653, Value town2_47654, Value n3_47652) { Globals& G = *now_; if (missing(i_47659)) i_47659 = 0.0; 
return ({ const Value t104020[] = {get(w_47655, NM(72), SITE(69599)), Value(({ double t104021 = ((1300.0 + e_47658) + (less(side7_47653, Value(0.0), 1) ? 40.0 : 0.0)); (t104021 + (truthy(town2_47654) ? 80.0 : 0.0)); })), n3_47652, Value(i_47659)}; call(G.hash_29, undefined, t104020, uint32_t(4)); });
}
// function 25878
Value w7267(const Call& c) { (void)c;     Value q2_47667 = c[0]; 
return ({ Arr* t104022 = array(3); t104022->push(element(q2_47667, 0.0)); t104022->push(Value((num(element(q2_47667, 1.0)) * 0.06))); spread(t104022, ({ const Value t104023 = q2_47667; ({ const Value t104024[] = {Value(2.0)}; invoke(t104023, NM(187), SITE(69600), t104024, uint32_t(1)); }); })); Value{t104022}; });
}
// DRESS 26142
Value w7300(const Call& c) { (void)c;     Value q__47770 = c[0]; 
return Value(!!truthy(({ const Value t104219 = ({ const Value t104218 = ({ const Value t104217 = q__47770; !truthy(t104217) ? t104217 : get(q__47770, NM(155), SITE(69750)); }); !truthy(t104218) ? t104218 : get(q__47770, NM(571), SITE(69751)); }); !truthy(t104219) ? t104219 : Value(less(get(q__47770, NM(401), SITE(69752)), Value(1.1), 0)); })));
}
// pieces 27392
Value w7403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_48142 = c[0]; Value i_48143 = c[1]; 
return ({ const Value t105671 = get(self, NM(156), SITE(71084)); ({ const Value t105672[] = {Value(function(w7404, "", 1, {i_48143, K_48142}, 2))}; invoke(t105671, NM(41), SITE(71085), t105672, uint32_t(1)); }); });
}
// function 32218
static Sleeper g7503(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48432 = c[0]; 
Value s2_48433 = ({ const Value t107100 = S37_48432; ({ const Value t107101[] = {TX(35), TX(32)}; invoke(t107100, NM(887), SITE(72143), t107101, uint32_t(2)); }); }); Value a2_48434 = ({ const Value t107102 = S37_48432; ({ const Value t107103[] = {({ const Value t107104 = S37_48432; ({ const Value t107105[] = {TX(653), TX(867), TX(16)}; invoke(t107104, NM(887), SITE(72144), t107105, uint32_t(3)); }); }), s2_48433}; invoke(t107102, NM(888), SITE(72145), t107103, uint32_t(2)); }); }); Value b_48435 = ({ const Value t107106 = S37_48432; ({ const Value t107107[] = {TX(1209), get(a2_48434, NM(0), SITE(72146)), add(get(S37_48432, NM(74), SITE(72147)), Value(0.08)), made(SHAPE(245), {({ const Value t107108 = S37_48432; ({ const Value t107109[] = {TX(412), TX(921), TX(68), TX(816)}; invoke(t107108, NM(887), SITE(72148), t107109, uint32_t(4)); }); }), ({ const Value t107110 = S37_48432; ({ const Value t107111[] = {Value(0.4)}; invoke(t107110, NM(571), SITE(72149), t107111, uint32_t(1)); }); })})}; invoke(t107106, NM(895), SITE(72150), t107107, uint32_t(4)); }); });
(void)({ const double t107112 = 4.0; set(a2_48434, NM(115), Value(t107112), SITE(72151)); t107112; });
(void)({ const Value t107115 = ({ const Value t107113 = S37_48432; ({ const Value t107114[] = {TX(68), TX(412)}; invoke(t107113, NM(887), SITE(72152), t107114, uint32_t(2)); }); }); set(a2_48434, NM(116), t107115, SITE(72153)); t107115; });
(void)({ const double t107116 = 1.0; set(a2_48434, NM(113), Value(t107116), SITE(72154)); t107116; });
Value roll4_48436 = Value(function(w7504, "roll4", 2, {a2_48434, b_48435, S37_48432}, 0));
if (truthy(({ const Value t107117 = S37_48432; ({ const Value t107118[] = {Value(0.3)}; invoke(t107117, NM(571), SITE(72155), t107118, uint32_t(1)); }); }))) {
(void)({ const Value t107119 = S37_48432; ({ const Value t107120[] = {TX(930), Value((-20.0)), a2_48434}; invoke(t107119, NM(870), SITE(72156), t107120, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t107121[] = {get(S37_48432, NM(0), SITE(72157))}; call(roll4_48436, undefined, t107121, uint32_t(1)); })});
(void)({ const double t107122 = 0.0; set(a2_48434, NM(433), Value(t107122), SITE(72158)); t107122; });
(void)(co_await Each{({ const Value t107123 = a2_48434; ({ const Value t107124[] = {TX(47), Value(1.0)}; invoke(t107123, NM(890), SITE(72159), t107124, uint32_t(2)); }); })});
(void)({ const Value t107125 = a2_48434; const Value t107127 = get(t107125, NM(0), SITE(72160)); const Value t107128 = add(t107127, Value(0.5)); set(t107125, NM(0), t107128, SITE(72161)); t107128; });
(void)(co_await Each{({ const Value t107129 = a2_48434; ({ const Value t107130[] = {TX(655), ({ const Value t107131 = S37_48432; ({ const Value t107132[] = {Value(6.0), Value(10.0)}; invoke(t107131, NM(86), SITE(72162), t107132, uint32_t(2)); }); }), made(SHAPE(92), {TX(795)})}; invoke(t107129, NM(890), SITE(72163), t107130, uint32_t(3)); }); })});
if (truthy(({ const Value t107133 = S37_48432; ({ const Value t107134[] = {Value(0.4)}; invoke(t107133, NM(571), SITE(72164), t107134, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107135 = a2_48434; ({ const Value t107136[] = {TX(1096), ({ const Value t107137 = S37_48432; ({ const Value t107138[] = {Value(5.0), Value(12.0)}; invoke(t107137, NM(86), SITE(72165), t107138, uint32_t(2)); }); }), made(SHAPE(198), {TX(1107), Value((-1.0))})}; invoke(t107135, NM(890), SITE(72166), t107136, uint32_t(3)); }); })});
(void)({ const Value t107139 = S37_48432; ({ const Value t107140[] = {TX(1958), Value((-26.0)), a2_48434}; invoke(t107139, NM(870), SITE(72167), t107140, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t107141 = S37_48432; ({ const Value t107142[] = {Value(0.3)}; invoke(t107141, NM(571), SITE(72168), t107142, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107143 = a2_48434; ({ const Value t107144[] = {TX(656), Value(7.0), made(SHAPE(92), {TX(1017)})}; invoke(t107143, NM(890), SITE(72169), t107144, uint32_t(3)); }); })});
}
(void)({ const Value t107145 = get(b_48435, NM(0), SITE(72170)); set(a2_48434, NM(0), t107145, SITE(72171)); t107145; });
(void)(co_await Each{({ const Value t107146[] = {(equal(s2_48433, TX(35)) ? add(element(get(S37_48432, NM(288), SITE(72172)), 1.0), Value(3.0)) : Value((num(element(get(S37_48432, NM(288), SITE(72173)), 0.0)) - 3.0)))}; call(roll4_48436, undefined, t107146, uint32_t(1)); })});
co_return undefined;
}
Value w7503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32466
static Sleeper g7521(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48483 = c[0]; 
Value a2_48484 = ({ const Value t107621 = S37_48483; ({ const Value t107622[] = {TX(665), TX(35)}; invoke(t107621, NM(888), SITE(72496), t107622, uint32_t(2)); }); }); Value b_48485 = ({ const Value t107623 = S37_48483; ({ const Value t107624[] = {TX(665), TX(32)}; invoke(t107623, NM(888), SITE(72497), t107624, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107625 = S37_48483; ({ const Value t107626[] = {({ const Value t107627 = a2_48484; ({ const Value t107628[] = {Value((num(get(S37_48483, NM(0), SITE(72498))) - 0.5)), get(S37_48483, NM(74), SITE(72499)), made(SHAPE(234), {Value(function(w7522, "stop", 0, {}, 2))})}; invoke(t107627, NM(886), SITE(72500), t107628, uint32_t(3)); }); }), ({ const Value t107629 = b_48485; ({ const Value t107630[] = {add(get(S37_48483, NM(0), SITE(72501)), Value(0.5)), get(S37_48483, NM(74), SITE(72502))}; invoke(t107629, NM(886), SITE(72503), t107630, uint32_t(2)); }); })}; invoke(t107625, NM(232), SITE(72504), t107626, uint32_t(2)); }); })});
Value j_48486 = get(get(S37_48483, NM(907), SITE(72505)), NM(62), SITE(72506));
(void)(co_await Each{({ const Value t107631 = S37_48483; ({ const Value t107632[] = {({ const Value t107633 = a2_48484; ({ const Value t107634[] = {(equal(j_48486, TX(58)) ? TX(1006) : ({ const Value t107635 = S37_48483; ({ const Value t107636[] = {TX(1092), TX(1097), TX(940)}; invoke(t107635, NM(887), SITE(72507), t107636, uint32_t(3)); }); })), Value(2.0)}; invoke(t107633, NM(890), SITE(72508), t107634, uint32_t(2)); }); }), ({ const Value t107637 = b_48485; ({ const Value t107638[] = {(equal(j_48486, TX(58)) ? TX(1006) : TX(1092)), Value(2.0)}; invoke(t107637, NM(890), SITE(72509), t107638, uint32_t(2)); }); })}; invoke(t107631, NM(232), SITE(72510), t107632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107639[] = {S37_48483, a2_48484, b_48485, ({ const Value t107640 = S37_48483; ({ const Value t107641[] = {Value(10.0), Value(26.0)}; invoke(t107640, NM(86), SITE(72511), t107641, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t107639, uint32_t(4)); })});
(void)(co_await Each{({ const Value t107642 = S37_48483; ({ const Value t107643[] = {({ const Value t107644 = a2_48484; ({ const Value t107645[] = {TX(940), Value(1.4)}; invoke(t107644, NM(890), SITE(72512), t107645, uint32_t(2)); }); }), ({ const Value t107646 = b_48485; ({ const Value t107647[] = {TX(940), Value(1.4)}; invoke(t107646, NM(890), SITE(72513), t107647, uint32_t(2)); }); })}; invoke(t107642, NM(232), SITE(72514), t107643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107648 = S37_48483; ({ const Value t107649[] = {({ const Value t107650 = a2_48484; ({ const Value t107651[] = {Value(1.0)}; invoke(t107650, NM(892), SITE(72515), t107651, uint32_t(1)); }); }), ({ const Value t107652 = b_48485; ({ const Value t107653[] = {Value((-1.0))}; invoke(t107652, NM(892), SITE(72516), t107653, uint32_t(1)); }); })}; invoke(t107648, NM(232), SITE(72517), t107649, uint32_t(2)); }); })});
co_return undefined;
}
Value w7521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32854
static Sleeper g7568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48609 = c[0]; 
Value s2_48610 = ({ const Value t108433 = S37_48609; ({ const Value t108434[] = {TX(35), TX(32)}; invoke(t108433, NM(887), SITE(73068), t108434, uint32_t(2)); }); }); Value a2_48611 = ({ const Value t108435 = S37_48609; ({ const Value t108436[] = {TX(888), s2_48610}; invoke(t108435, NM(888), SITE(73069), t108436, uint32_t(2)); }); });
(void)({ const Value t108437 = TX(6241); set(a2_48611, NM(10), t108437, SITE(73070)); t108437; });
(void)({ const Value t108439 = ({ const Value t108438 = TX(900); set(a2_48611, NM(84), t108438, SITE(73071)); t108438; }); set(a2_48611, NM(433), t108439, SITE(73072)); t108439; });
(void)(co_await Each{({ const Value t108440 = a2_48611; ({ const Value t108441[] = {get(S37_48609, NM(0), SITE(73073)), get(S37_48609, NM(74), SITE(73074)), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t108440, NM(886), SITE(73075), t108441, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108442 = a2_48611; ({ const Value t108443[] = {TX(900), Value(3.0)}; invoke(t108442, NM(890), SITE(73076), t108443, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108444 = a2_48611; ({ const Value t108445[] = {TX(900), Value(3.0), made(SHAPE(171), {Value((-num(get(a2_48611, NM(85), SITE(73077)))))})}; invoke(t108444, NM(890), SITE(73078), t108445, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108446 = a2_48611; ({ const Value t108447[] = {Value((equal(s2_48610, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t108446, NM(892), SITE(73079), t108447, uint32_t(2)); }); })});
co_return undefined;
}
Value w7568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ice 35100
Value w7817(const Call& c) { Globals& G = *now_; (void)c;     Value K_49742 = c[0]; Value a2_49743 = c[1]; Value x_49744 = c[2]; Value y_49745 = c[3]; Value m3_49746 = c[4]; 
return ({ const Value t110959 = ({ const Value t110958[] = {K_49742, a2_49743, x_49744, y_49745, m3_49746}; call(G.pen2_997, undefined, t110958, uint32_t(5)); }); ({ const Value t110960[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t110961 = K_49742; ({ const Value t110962[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t110961, NM(188), SITE(75031), t110962, uint32_t(2)); }); }), Value(false)}; invoke(t110959, NM(204), SITE(75032), t110960, uint32_t(6)); }); });
}
// h4 36291
Value f7849(double e_49911, double i_49912, Value w_49908, Value n3_49906) { Globals& G = *now_; if (missing(i_49912)) i_49912 = 0.0; 
return ({ const Value t111673[] = {get(w_49908, NM(72), SITE(75595)), Value((1900.0 + e_49911)), n3_49906, Value(i_49912)}; call(G.hash_29, undefined, t111673, uint32_t(4)); });
}
// draw 37938
Value w7907(const Call& c) { (void)c;     Value x_50210 = c[0]; Value w_50211 = c[1]; Value h4_50212 = c[2]; Value r_50213 = c[3]; 
(void)({ const Value t112206 = TX(6371); set(x_50210, NM(49), t112206, SITE(76024)); t112206; });
(void)({ const Value t112207 = x_50210; ({ const Value t112208[] = {Value(0.0), Value(0.0), w_50211, h4_50212}; invoke(t112207, NM(235), SITE(76025), t112208, uint32_t(4)); }); });
for (Walk t112209(listed({TX(6372), TX(6373), TX(6374)})); t112209.next();) { Value c2_50214 = t112209.now();
{ double i_50215 = 0.0;
for (; (i_50215 < 13.0); (i_50215 = (i_50215 + 1.0))) {
{
double X_50216 = (num(call(r_50213, undefined, nullptr, uint32_t(0))) * num(w_50211)); double Y_50217 = (num(call(r_50213, undefined, nullptr, uint32_t(0))) * num(h4_50212));
(void)({ const Value t112211 = c2_50214; set(x_50210, NM(49), t112211, SITE(76026)); t112211; });
(void)({ const Value t112212 = x_50210; invoke(t112212, NM(132), SITE(76027), nullptr, uint32_t(0)); });
{ double k_50218 = 0.0;
for (; (k_50218 <= 9.0); (k_50218 = (k_50218 + 1.0))) {
{
double a2_50219 = (k_50218 * 0.698); double R3_50220 = (num(h4_50212) * (0.1 + (0.16 * num(call(r_50213, undefined, nullptr, uint32_t(0))))));
if (truthy(k_50218)) { (void)({ const Value t112214 = x_50210; ({ const Value t112215[] = {Value((X_50216 + ((std::cos((a2_50219 - 0.35)) * R3_50220) * 2.6))), Value((Y_50217 + ((std::sin((a2_50219 - 0.35)) * R3_50220) * 1.1))), Value((X_50216 + ((std::cos(a2_50219) * R3_50220) * 1.8))), Value((Y_50217 + ((std::sin(a2_50219) * R3_50220) * 0.8)))}; invoke(t112214, NM(322), SITE(76028), t112215, uint32_t(4)); }); });
 } else { (void)({ const Value t112216 = x_50210; ({ const Value t112217[] = {Value((X_50216 + (R3_50220 * 1.8))), Value(Y_50217)}; invoke(t112216, NM(139), SITE(76029), t112217, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t112218 = x_50210; invoke(t112218, NM(134), SITE(76030), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// area5 43300
Value f8045(Value p_50753, Value f3_50754, Value o_50755, Value out7_50726) { Globals& G = *now_; if (missing(o_50755)) o_50755 = Value(object()); 
Value a2_50756 = Value(1000000000000.0); Value b_50757 = Value((-1000000000000.0));
for (Walk t113375(p_50753); t113375.next();) { Value q2_50758 = t113375.now();
{
(void)(a2_50756 = ({ const Value t113376[] = {a2_50756, element(q2_50758, 0.0)}; call(G.min9_1151, undefined, t113376, uint32_t(2)); }));
(void)(b_50757 = ({ const Value t113377[] = {b_50757, element(q2_50758, 0.0)}; call(G.max9_1152, undefined, t113377, uint32_t(2)); }));
}
}
(void)({ const Value t113378 = out7_50726; ({ const Value t113379[] = {({ Obj* t113380 = object(8); t113380->put(NM(93), TX(1577)); t113380->put(NM(571), p_50753); t113380->put(NM(154), (equal(Value(kindOf(f3_50754)), TX(1581)) ? listed({f3_50754, f3_50754, f3_50754}) : f3_50754)); t113380->put(NM(100), a2_50756); t113380->put(NM(169), b_50757); t113380->put(NM(182), Value(0.0)); t113380->put(NM(423), Value(0.0)); copyInto(t113380, o_50755); Value{t113380}; })}; invoke(t113378, NM(5), SITE(76792), t113379, uint32_t(1)); }); });
return undefined;
}
Value w8045(const Call& c) { (void)c; const Value out7_50726 = c.fn->held_()[0]; return Value(f8045(c[0], c[1], c[2], out7_50726)); }
// line8 43307
Value f8046(Value p_50759, Value wide3_50760, Value f3_50761, Value o_50762, Value out7_50726) { Globals& G = *now_; if (missing(o_50762)) o_50762 = Value(object()); 
if (less(lengthOf(p_50759, SITE(76793)), Value(1.0), 1)) {
{
Value a2_50763 = Value(1000000000000.0); Value b_50764 = Value((-1000000000000.0));
for (Walk t113381(p_50759); t113381.next();) { Value q2_50765 = t113381.now();
{
(void)(a2_50763 = ({ const Value t113382[] = {a2_50763, element(q2_50765, 0.0)}; call(G.min9_1151, undefined, t113382, uint32_t(2)); }));
(void)(b_50764 = ({ const Value t113383[] = {b_50764, element(q2_50765, 0.0)}; call(G.max9_1152, undefined, t113383, uint32_t(2)); }));
}
}
(void)({ const Value t113384 = out7_50726; ({ const Value t113385[] = {({ Obj* t113386 = object(8); t113386->put(NM(93), TX(494)); t113386->put(NM(571), p_50759); t113386->put(NM(32), wide3_50760); t113386->put(NM(154), (equal(Value(kindOf(f3_50761)), TX(1581)) ? listed({f3_50761, f3_50761, f3_50761}) : f3_50761)); t113386->put(NM(100), a2_50763); t113386->put(NM(169), b_50764); t113386->put(NM(442), Value(0.0)); copyInto(t113386, o_50762); Value{t113386}; })}; invoke(t113384, NM(5), SITE(76794), t113385, uint32_t(1)); }); });
}
}
return undefined;
}
Value w8046(const Call& c) { (void)c; const Value out7_50726 = c.fn->held_()[0]; return Value(f8046(c[0], c[1], c[2], c[3], out7_50726)); }
// lin1 48412
Value w8395(const Call& c) { (void)c;     Value v_53393 = c[0]; 
return Value((less((v_53393 = Value((num(v_53393) / 255.0))), Value(0.04045), 2) ? (num(v_53393) / 12.92) : Jpow((num(add(v_53393, Value(0.055))) / 1.055), 2.4)));
}
// P14 54935
Value f8614(Value l_54694, Value f3_54695, Value c2_54668, Value x_54690, double d_54669, double m3_54692, Value y_54691, Value K_54666) { 
(void)({ const Value t122187 = c2_54668; invoke(t122187, NM(132), SITE(82669), nullptr, uint32_t(0)); });
(void)({ const Value t122188 = l_54694; ({ const Value t122189[] = {Value(function(w8615, "", 2, {c2_54668, x_54690, Value(d_54669), Value(m3_54692), y_54691}, 2))}; invoke(t122188, NM(12), SITE(82670), t122189, uint32_t(1)); }); });
(void)({ const Value t122190 = c2_54668; invoke(t122190, NM(137), SITE(82671), nullptr, uint32_t(0)); });
(void)({ const Value t122191 = f3_54695; set(c2_54668, NM(49), t122191, SITE(82672)); t122191; });
(void)({ const Value t122192 = c2_54668; invoke(t122192, NM(134), SITE(82673), nullptr, uint32_t(0)); });
(void)({ const Value t122193 = get(K_54666, NM(196), SITE(82674)); set(c2_54668, NM(131), t122193, SITE(82675)); t122193; });
(void)({ const double t122194 = ((m3_54692 > 2.5) ? 1.0 : 0.7); set(c2_54668, NM(135), Value(t122194), SITE(82676)); t122194; });
(void)({ const Value t122195 = c2_54668; invoke(t122195, NM(136), SITE(82677), nullptr, uint32_t(0)); });
return undefined;
}
// function 56657
Value w8803(const Call& c) { (void)c;   const Value f3_55471 = c.fn->held_()[0];  Value __55472 = c[0]; Value i_55473 = c[1]; 
return ({ const Value t123757[] = {add(i_55473, Value(1.0))}; call(f3_55471, undefined, t123757, uint32_t(1)); });
}
// saguaro 56757
Value w8819(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123864[] = {Value(8.0), G.saguaro_1579}; call(G.set3_1574, undefined, t123864, uint32_t(2)); });
}
// planes 57442
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value K_55760 = c[0]; Value i_55761 = c[1]; Value T4_55762 = c[2]; 
const Value t124486 = T4_55762; needObject(t124486); Value r_55763 = get(t124486, NM(97), SITE(84047)); double n3_55764 = 6.0; Value white2_55765 = ({ const Value t124487 = T4_55762; ({ const Value t124488[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t124487, NM(197), SITE(84048), t124488, uint32_t(1)); }); });
(void)({ const double t124489 = 0.8; set(get(K_55760, NM(99), SITE(84049)), NM(135), Value(t124489), SITE(84050)); t124489; });
{ double j_55766 = 0.0;
for (; (j_55766 < n3_55764); (j_55766 = (j_55766 + 1.0))) {
{
Value P14_55767 = ({ const Value t124491[] = {K_55760, ({ Value t124495 = ({ Value t124493 = get(T4_55762, NM(76), SITE(84051)); add(t124493, Value(({ double t124492 = ((j_55766 - (n3_55764 / 2.0)) * 52.0); (t124492 * num(get(T4_55762, NM(191), SITE(84052)))); }))); }); add(t124495, Value((6.0 * num(({ const Value t124494[] = {Value(j_55766)}; call(r_55763, undefined, t124494, uint32_t(1)); }))))); }), ({ Value t124497 = get(T4_55762, NM(33), SITE(84053)); add(t124497, Value(({ double t124496 = (double(i32(j_55766) & i32(1.0)) * 1.6); (t124496 * num(get(T4_55762, NM(191), SITE(84054)))); }))); }), Value(({ Value t124498 = get(T4_55762, NM(191), SITE(84055)); (num(t124498) * (truthy(double(i32(j_55766) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_55762, NM(195), SITE(84056))}; call(G.pen3_1569, undefined, t124491, uint32_t(5)); }); double big3_55768 = (less(({ const Value t124499[] = {Value((20.0 + j_55766))}; call(r_55763, undefined, t124499, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t124500 = P14_55767; ({ const Value t124501[] = {listed({listed({f8852((-3.0), 0.0, big3_55768), f8852((-3.0), 2.2, big3_55768)}), listed({f8852(3.0, 0.0, big3_55768), f8852(3.0, 2.2, big3_55768)}), listed({f8852(14.0, 0.0, big3_55768), f8852(14.0, 2.2, big3_55768)})}), get(T4_55762, NM(195), SITE(84057)), Value(0.9)}; invoke(t124500, NM(205), SITE(84058), t124501, uint32_t(3)); }); });
(void)({ const Value t124502 = P14_55767; ({ const Value t124503[] = {listed({f8852((-19.0), 5.6, big3_55768), f8852((-24.0), 13.0, big3_55768), f8852((-20.4), 13.0, big3_55768), f8852((-14.0), 6.0, big3_55768)}), ({ const Value t124504 = T4_55762; ({ const Value t124505[] = {({ Value t124507 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t124507, double(i32((num(({ const Value t124506[] = {Value((30.0 + j_55766))}; call(r_55763, undefined, t124506, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t124504, NM(197), SITE(84059), t124505, uint32_t(1)); }); })}; invoke(t124502, NM(203), SITE(84060), t124503, uint32_t(2)); }); });
(void)({ const Value t124508 = P14_55767; ({ const Value t124509[] = {listed({f8852((-21.0), 5.4, big3_55768), f8852((-15.0), 6.0, big3_55768), f8852(15.0, 6.0, big3_55768), f8852(18.4, 4.8, big3_55768), f8852(19.6, 3.6, big3_55768), f8852(17.0, 2.4, big3_55768), f8852((-9.0), 2.2, big3_55768)}), white2_55765}; invoke(t124508, NM(203), SITE(84061), t124509, uint32_t(2)); }); });
(void)({ const Value t124510 = P14_55767; ({ const Value t124511[] = {listed({f8852((-20.0), 5.2, big3_55768), f8852((-25.0), 6.2, big3_55768), f8852((-23.0), 6.4, big3_55768), f8852((-15.0), 5.4, big3_55768)}), white2_55765}; invoke(t124510, NM(203), SITE(84062), t124511, uint32_t(2)); }); });
(void)({ const Value t124512 = P14_55767; ({ const Value t124513[] = {listed({f8852(4.0, 3.0, big3_55768), f8852((-7.0), 2.4, big3_55768), f8852((-9.6), 2.5, big3_55768), f8852((-2.0), 3.2, big3_55768)}), ({ const Value t124514 = T4_55762; ({ const Value t124515[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t124514, NM(197), SITE(84063), t124515, uint32_t(1)); }); })}; invoke(t124512, NM(203), SITE(84064), t124513, uint32_t(2)); }); });
(void)({ const Value t124516 = P14_55767; ({ const Value t124517[] = {Value(((-1.4) * big3_55768)), Value((1.1 * big3_55768)), Value((3.4 * big3_55768)), Value((1.3 * big3_55768)), ({ const Value t124518 = T4_55762; ({ const Value t124519[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t124518, NM(197), SITE(84065), t124519, uint32_t(1)); }); })}; invoke(t124516, NM(204), SITE(84066), t124517, uint32_t(5)); }); });
if (less(get(T4_55762, NM(191), SITE(84067)), Value(0.8), 1)) {
{
(void)({ Value t124523 = get(K_55760, NM(99), SITE(84069)); ({ const Value t124522 = ({ const Value t124520 = K_55760; ({ const Value t124521[] = {G.BLACK7_1564, Value(0.34)}; invoke(t124520, NM(188), SITE(84068), t124521, uint32_t(2)); }); }); set(t124523, NM(49), t124522, SITE(84070)); t124522; }); });
{ double e_55772 = (-10.0);
for (; (e_55772 < 14.0); (void)(e_55772 = (e_55772 + 1.7))) {
(void)({ const Value t124525 = get(K_55760, NM(99), SITE(84071)); ({ const Value t124526[] = {({ const Value t124527 = P14_55767; ({ const Value t124528[] = {Value((e_55772 * big3_55768))}; invoke(t124527, NM(76), SITE(84072), t124528, uint32_t(1)); }); }), ({ const Value t124529 = P14_55767; ({ const Value t124530[] = {Value((4.8 * big3_55768))}; invoke(t124529, NM(198), SITE(84073), t124530, uint32_t(1)); }); }), Value((0.8 * num(get(P14_55767, NM(191), SITE(84074))))), Value((0.7 * num(get(P14_55767, NM(191), SITE(84075)))))}; invoke(t124525, NM(235), SITE(84076), t124526, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// function 57465
Value w8854(const Call& c) { (void)c;     Value a2_55783 = c[0]; 
return listed({listed({a2_55783, Value(0.0)}), listed({a2_55783, Value(2.6)})});
}
// share 58699
Value w8987(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56454 = c.fn->held_()[0]; const Value sd_56463 = c.fn->held_()[1]; const Value n3_56455 = c.fn->held_()[2]; const Value z_56456 = c.fn->held_()[3];  Value X_56472 = c[0]; 
return Value(({ Value t126438 = ({ const Value t126434 = ({ const Value t126433[] = {K_56454, TX(6737)}; call(G.share_1632, undefined, t126433, uint32_t(2)); }); ({ const Value t126435[] = {X_56472}; call(t126434, undefined, t126435, uint32_t(1)); }); }); (num(t126438) * num(({ const Value t126436[] = {({ const Value t126437[] = {sd_56463, add(Value(1757.0), n3_56455), Value((num(X_56472) / (num(z_56456) * 0.5)))}; call(G.noise_30, undefined, t126437, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t126436, uint32_t(3)); }))); }));
}
// dry2 59951
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value e_56675 = c[0]; 
return ({ const Value t126737 = ({ const Value t126736[] = {e_56675}; call(G.day5_1700, undefined, t126736, uint32_t(1)); }); !truthy(t126737) ? t126737 : Value(less(get(get(e_56675, NM(91), SITE(85481)), NM(69), SITE(85482)), Value(0.1), 0)); });
}
// broad 60141
Value w9068(const Call& c) { (void)c;     Value h4_56699 = c[0]; Value t126756 = c[1]; if (t126756.undef()) t126756 = Value(0.2); Value beam2_56700 = t126756; 
return Value(((less(h4_56699, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_56700), std::fabs(num(h4_56699)))));
}
// sh2 62995
Value f9387(Value q2_58625, double al_58626, Value K_58572, Value i_58573, Value L2_58580, Value d_58579) { if (missing(al_58626)) al_58626 = 1.0; 
return ({ const Value t131756 = K_58572; ({ const Value t131757[] = {({ const Value t131758 = K_58572; ({ const Value t131759[] = {({ const Value t131760 = K_58572; ({ const Value t131761[] = {({ const Value t131762 = K_58572; ({ const Value t131763[] = {get(i_58573, NM(74), SITE(88580)), ({ const Value t131764 = L2_58580; ({ const Value t131765[] = {q2_58625}; invoke(t131764, NM(229), SITE(88581), t131765, uint32_t(1)); }); })}; invoke(t131762, NM(248), SITE(88582), t131763, uint32_t(2)); }); }), get(L2_58580, NM(62), SITE(88583)), Value(0.1)}; invoke(t131760, NM(189), SITE(88584), t131761, uint32_t(3)); }); }), q2_58625, Value((0.35 + (0.65 * num(d_58579))))}; invoke(t131758, NM(189), SITE(88585), t131759, uint32_t(3)); }); }), Value(al_58626)}; invoke(t131756, NM(188), SITE(88586), t131757, uint32_t(2)); }); });
}
// mango 64404
Value w9497(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132913[] = {Value(5.0), Value(function(w9498, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132913, uint32_t(2)); });
}
// smoke2 64529
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value K_59231 = c[0]; Value P14_59232 = c[1]; Value x_59233 = c[2]; Value y_59234 = c[3]; Value t132967 = c[4]; if (t132967.undef()) t132967 = Value(9.0); Value tall_59235 = t132967; Value t132968 = c[5]; if (t132968.undef()) t132968 = Value(0.22); Value a0_59236 = t132968; 
const Value t132969 = K_59231; needObject(t132969); Value c2_59237 = get(t132969, NM(99), SITE(89194)); double w_59238 = ((-num(get(get(K_59231, NM(91), SITE(89195)), NM(237), SITE(89196)))) * 0.25);
{ double j_59239 = 0.0;
for (; (j_59239 < 9.0); (j_59239 = (j_59239 + 1.0))) {
{
Value u_59240 = ({ Value t132971 = get(K_59231, NM(94), SITE(89197)); f45(t132971, 0.09, j_59239, Value(9.0), undefined); });
(void)({ Value t132982 = ({ const Value t132972 = P14_59232; ({ const Value t132973[] = {({ Value t132975 = add(x_59233, Value((((w_59238 * num(u_59240)) * num(u_59240)) * 2.0))); add(t132975, Value((0.3 * num(({ const Value t132974[] = {Value(j_59239), Value(3.0), Value((num(get(K_59231, NM(94), SITE(89198))) * 0.4))}; call(G.noise_30, undefined, t132974, uint32_t(3)); }))))); })}; invoke(t132972, NM(76), SITE(89199), t132973, uint32_t(1)); }); }); Value t132983 = ({ const Value t132976 = P14_59232; ({ const Value t132977[] = {add(y_59234, Value((num(u_59240) * num(tall_59235))))}; invoke(t132976, NM(198), SITE(89200), t132977, uint32_t(1)); }); }); double t132984 = ({ double t132978 = (0.2 + (num(u_59240) * 1.1)); (t132978 * num(get(P14_59232, NM(191), SITE(89201)))); }); Value t132985 = ({ const Value t132979 = K_59231; ({ const Value t132980[] = {get(get(K_59231, NM(190), SITE(89202)), NM(238), SITE(89203)), G.WHITE10_1824, Value(0.3)}; invoke(t132979, NM(189), SITE(89204), t132980, uint32_t(3)); }); }); double t132986 = ({ double t132981 = (num(a0_59236) * 1.5); (t132981 * (1.0 - num(u_59240))); }); f52(c2_59237, t132982, t132983, t132984, t132985, Value(t132986), Value(j_59239)); });
}
} }
return undefined;
}
// function 66724
Value w9764(const Call& c) { (void)c;   const Value l_60457 = c.fn->held_()[0]; const Value S37_60456 = c.fn->held_()[1];   
return ({ const Value t136366 = l_60457; ({ const Value t136367[] = {Value(function(w9765, "", 2, {S37_60456}, 2))}; invoke(t136366, NM(12), SITE(91416), t136367, uint32_t(1)); }); });
}
// shoes 66889
Value w9792(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60540 = c[0]; 
const Value t136643 = S37_60540; needObject(t136643); Value P14_60541 = get(t136643, NM(601), SITE(91588)); Value mat5_60542 = get(t136643, NM(197), SITE(91589)); Value r_60543 = get(t136643, NM(97), SITE(91590));
(void)({ const Value t136644 = P14_60541; ({ const Value t136645[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t136646[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_60542, undefined, t136646, uint32_t(1)); })}; invoke(t136644, NM(203), SITE(91591), t136645, uint32_t(2)); }); });
(void)({ const Value t136647 = S37_60540; ({ const Value t136648[] = {Value(function(w9793, "", 0, {P14_60541, mat5_60542, S37_60540}, 2))}; invoke(t136647, NM(1003), SITE(91592), t136648, uint32_t(1)); }); });
(void)({ const Value t136649[] = {S37_60540, Value((-0.7))}; call(G.seller_1893, undefined, t136649, uint32_t(2)); });
(void)({ const Value t136650[] = {S37_60540, listed({Value(1.2)})}; call(G.buyers_1894, undefined, t136650, uint32_t(2)); });
if (less(({ const Value t136651[] = {Value(9.0)}; call(r_60543, undefined, t136651, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t136652[] = {S37_60540, Value(1.6), ({ const Value t136653 = S37_60540; ({ const Value t136654[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136653, NM(887), SITE(91593), t136654, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136652, uint32_t(3)); });
}
return undefined;
}
// function 67185
Value w9827(const Call& c) { (void)c;   const Value K_60639 = c.fn->held_()[0]; const Value z_60643 = c.fn->held_()[1];  Value X_60656 = c[0]; 
return ({ const Value t137027 = get(K_60639, NM(62), SITE(91798)); ({ const Value t137028[] = {X_60656, Value((num(z_60643) - 1.4))}; invoke(t137027, NM(6), SITE(91799), t137028, uint32_t(2)); }); });
}
// foot4 68176
Value w9887(const Call& c) { (void)c;     Value K_60933 = c[0]; Value X_60934 = c[1]; Value z_60935 = c[2]; 
return listed({({ const Value t137557 = K_60933; ({ const Value t137558[] = {X_60934, z_60935}; invoke(t137557, NM(260), SITE(92078), t137558, uint32_t(2)); }); }), ({ Value t137565 = ({ const Value t137559 = K_60933; ({ const Value t137560[] = {(less(z_60935, Value(52.0), 0) ? ({ const Value t137561 = get(K_60933, NM(90), SITE(92079)); ({ const Value t137562[] = {X_60934}; invoke(t137561, NM(338), SITE(92080), t137562, uint32_t(1)); }); }) : ({ const Value t137563 = get(K_60933, NM(62), SITE(92081)); ({ const Value t137564[] = {X_60934, z_60935}; invoke(t137563, NM(6), SITE(92082), t137564, uint32_t(2)); }); })), z_60935}; invoke(t137559, NM(261), SITE(92083), t137560, uint32_t(2)); }); }); add(t137565, Value((less(z_60935, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t137566 = get(K_60933, NM(154), SITE(92084)); (num(t137566) / num(add(z_60935, get(K_60933, NM(249), SITE(92085))))); }))});
}
// function 69095
Value w9956(const Call& c) { (void)c;   const Value K_61607 = c.fn->held_()[0]; const Value q2_61608 = c.fn->held_()[1];  Value X_61616 = c[0]; 
return ({ const Value t139658 = get(K_61607, NM(62), SITE(93449)); ({ const Value t139659[] = {X_61616, get(q2_61608, NM(74), SITE(93450))}; invoke(t139658, NM(6), SITE(93451), t139659, uint32_t(2)); }); });
}
// function 70692
Value w10037(const Call& c) { (void)c;   const double a2_62208 = num(c.fn->held_()[0]);  Value q2_62209 = c[0]; 
return listed({listed({add(Value(a2_62208), q2_62209), Value(3.9)}), listed({add(Value(a2_62208), q2_62209), Value(5.6)})});
}
// function 71054
Value w10073(const Call& c) { (void)c;   const Value K_62464 = c.fn->held_()[0]; const Value i_62465 = c.fn->held_()[1];  Value X_62483 = c[0]; 
return ({ const Value t142151 = get(K_62464, NM(62), SITE(95033)); ({ const Value t142152[] = {X_62483, get(i_62465, NM(74), SITE(95034))}; invoke(t142151, NM(6), SITE(95035), t142152, uint32_t(2)); }); });
}
// penguins 72793
Value w10210(const Call& c) { Globals& G = *now_; (void)c;     Value K_63504 = c[0]; Value q2_63505 = c[1]; Value T4_63506 = c[2]; 
double n3_63507 = (7.0 + double(i32((num(({ const Value t145102 = T4_63506; ({ const Value t145103[] = {Value(1.0)}; invoke(t145102, NM(97), SITE(96781), t145103, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_63508 = get(T4_63506, NM(134), SITE(96782));
{ double j_63509 = 0.0;
for (; (j_63509 < n3_63507); (j_63509 = (j_63509 + 1.0))) {
{
bool still11_63510 = (Jmod(j_63509, 3.0) == 0.0); double w_63511 = 0.35; double dir_63512 = (truthy(double(i32(j_63509) & i32(1.0))) ? 1.0 : (-1.0)); double off3_63513 = (still11_63510 ? 0.0 : (3.0 * std::sin(({ double t145105 = ((num(get(K_63504, NM(94), SITE(96783))) * w_63511) * 0.3); (t145105 + j_63509); })))); double go4_63514 = (still11_63510 ? dir_63512 : ((std::cos(({ double t145106 = ((num(get(K_63504, NM(94), SITE(96784))) * w_63511) * 0.3); (t145106 + j_63509); })) > 0.0) ? 1.0 : (-1.0))); Value X_63515 = add(({ Value t145107 = get(q2_63505, NM(81), SITE(96785)); add(t145107, Value(((j_63509 - (n3_63507 / 2.0)) * 1.15))); }), Value(off3_63513)); Value z_63516 = ({ Value t145108 = get(q2_63505, NM(74), SITE(96786)); add(t145108, Value((Jmod(j_63509, 3.0) * 0.8))); }); const Value t145110 = listOf(({ const Value t145109[] = {K_63504, X_63515, z_63516}; call(G.foot4_1958, undefined, t145109, uint32_t(3)); })); Value x_63517 = element(t145110, 0.0); Value y_63518 = element(t145110, 1.0); Value m3_63519 = element(t145110, 2.0); Value P14_63520 = ({ const Value t145111[] = {K_63504, x_63517, y_63518, m3_63519, get(T4_63506, NM(196), SITE(96787)), Value(go4_63514)}; call(G.pen4_1916, undefined, t145111, uint32_t(6)); }); double s2_63521 = (still11_63510 ? 0.0 : (0.06 * std::sin(({ double t145112 = (num(get(K_63504, NM(94), SITE(96788))) * 6.0); (t145112 + j_63509); }))));
(void)({ const double t145113 = 0.7; set(get(K_63504, NM(99), SITE(96789)), NM(135), Value(t145113), SITE(96790)); t145113; });
(void)({ const Value t145114 = P14_63520; ({ const Value t145115[] = {listed({listed({Value(((-0.13) + s2_63521)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_63521)), Value(0.5)}), listed({Value((0.0 + s2_63521)), Value(0.62), Value((0.08 + s2_63521)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_63521)), Value(0.02)})}), ({ const Value t145116[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_63508, undefined, t145116, uint32_t(1)); })}; invoke(t145114, NM(456), SITE(96791), t145115, uint32_t(2)); }); });
(void)({ const Value t145117 = P14_63520; ({ const Value t145118[] = {listed({listed({Value((0.02 + s2_63521)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_63521)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_63521)), Value(0.05)})}), ({ const Value t145119[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_63508, undefined, t145119, uint32_t(1)); }), Value(false)}; invoke(t145117, NM(456), SITE(96792), t145118, uint32_t(3)); }); });
(void)({ const Value t145120 = P14_63520; ({ const Value t145121[] = {listed({listed({Value((0.08 + s2_63521)), Value(0.53)}), listed({Value((0.2 + s2_63521)), Value(0.5)}), listed({Value((0.08 + s2_63521)), Value(0.48)})}), ({ const Value t145122[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_63508, undefined, t145122, uint32_t(1)); }), Value(false)}; invoke(t145120, NM(203), SITE(96793), t145121, uint32_t(3)); }); });
(void)({ const Value t145123 = P14_63520; ({ const Value t145124[] = {listed({listed({listed({Value(((-0.1) + s2_63521)), Value(0.4)}), listed({Value(((-0.2) + s2_63521)), Value(0.2)})})}), ({ const Value t145125[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_63508, undefined, t145125, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_63519))))}; invoke(t145123, NM(205), SITE(96794), t145124, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 74471
Value w10325(const Call& c) { (void)c;   const Value K_63927 = c.fn->held_()[0]; const Value S37_63924 = c.fn->held_()[1];  Value e_63928 = c[0]; 
double a2_63929 = ({ double t145982 = ({ double t145981 = (num(get(K_63927, NM(94), SITE(97296))) * 0.7); (t145981 * num(get(S37_63924, NM(892), SITE(97297)))); }); (t145982 + ((num(e_63928) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_63929)))), Value((1.55 - (0.32 * std::sin(a2_63929))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_63929)))), Value((1.55 + (0.32 * std::sin(a2_63929))))})});
}
// function 74561
Value w10340(const Call& c) { (void)c;   const Value S37_63967 = c.fn->held_()[0]; const double d_63970 = num(c.fn->held_()[1]);   
(void)f2521(S37_63967, (d_63970 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_63967, NM(78), SITE(97388)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t146136 = S37_63967; ({ const Value t146137[] = {Value((d_63970 * 2.9)), made(SHAPE(1611), {Value((-0.2)), Value((-d_63970)), TX(46)})}; invoke(t146136, NM(96), SITE(97389), t146137, uint32_t(2)); }); });
return undefined;
}
// night5 74836
Value w10380(const Call& c) { (void)c;     Value e_64130 = c[0]; 
return Value(less(get(e_64130, NM(179), SITE(97621)), Value(0.75), 1));
}
// function 75689
Value w10425(const Call& c) { (void)c;     Value p_64248 = c[0]; 
return ({ const Value t146671 = Value(((Jround((num(p_64248) * 250.0)) * 50.0) / 1000.0)); ({ const Value t146672[] = {Value(3.0)}; invoke(t146671, NM(145), SITE(97681), t146672, uint32_t(1)); }); });
}
// function 77085
Value w10533(const Call& c) { (void)c;     Value x_65012 = c[0]; 
return listed({listed({x_65012, Value(0.4)}), listed({x_65012, Value(6.9)})});
}
// shades 77187
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value K_65055 = c[0]; Value q2_65056 = c[1]; Value T4_65057 = c[2]; 
const Value t149133 = T4_65057; needObject(t149133); Value r_65058 = get(t149133, NM(97), SITE(99110)); Value m3_65059 = get(t149133, NM(191), SITE(99111)); Value f3_65060 = get(T4_65057, NM(134), SITE(99112)); Value two6_65061 = ({ Value t149135 = G.SHADE_2149; element(t149135, double(i32((num(({ const Value t149134[] = {Value(1.0)}; call(r_65058, undefined, t149134, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_65062 = ({ const Value t149136[] = {K_65055, T4_65057}; call(G.small5_2154, undefined, t149136, uint32_t(2)); });
{ double j_65064 = 0.0;
for (; (j_65064 < 7.0); (j_65064 = (j_65064 + 1.0))) {
{
double a2_65065 = ((-9.0) + (j_65064 * 3.0)); Value col_65066 = (less(({ const Value t149141[] = {Value(2.0)}; call(r_65058, undefined, t149141, uint32_t(1)); }), Value(0.6), 0) ? two6_65061 : ({ Value t149140 = G.SHADE_2149; element(t149140, Jmod(({ double t149139 = j_65064; (t149139 + double(i32((num(({ const Value t149138[] = {Value(3.0)}; call(r_65058, undefined, t149138, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t149142[] = {Value((10.0 + j_65064))}; call(r_65058, undefined, t149142, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t149143 = T4_65057; ({ const Value t149144[] = {({ const Value t149145 = P14_65062; ({ const Value t149146[] = {Value((a2_65065 + 0.8))}; invoke(t149145, NM(76), SITE(99113), t149146, uint32_t(1)); }); }), get(T4_65057, NM(33), SITE(99114)), Value(1.3)}; invoke(t149143, NM(281), SITE(99115), t149144, uint32_t(3)); }); });
(void)({ const Value t149147[] = {P14_65062, Value((a2_65065 - 0.7)), ({ const Value t149148[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_65060, undefined, t149148, uint32_t(1)); }), Value(true)}; call(G.lounger_2189, undefined, t149147, uint32_t(4)); });
(void)({ const Value t149149[] = {P14_65062, Value((a2_65065 + 1.5)), ({ const Value t149150[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_65060, undefined, t149150, uint32_t(1)); }), Value(less(({ const Value t149151[] = {Value((20.0 + j_65064))}; call(r_65058, undefined, t149151, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2189, undefined, t149149, uint32_t(4)); });
(void)({ const Value t149152[] = {K_65055, P14_65062, Value(a2_65065), Value(2.1), ({ const Value t149153[] = {col_65066}; call(f3_65060, undefined, t149153, uint32_t(1)); })}; call(G.parasol2_2190, undefined, t149152, uint32_t(5)); });
if (less(({ const Value t149154[] = {Value((30.0 + j_65064))}; call(r_65058, undefined, t149154, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t149155 = P14_65062; ({ const Value t149156[] = {Value((a2_65065 + 0.3)), Value(0.92), Value(0.13), ({ const Value t149157[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_65060, undefined, t149157, uint32_t(1)); }), Value(false)}; invoke(t149155, NM(207), SITE(99116), t149156, uint32_t(5)); }); });
(void)({ const Value t149158 = P14_65062; ({ const Value t149159[] = {listed({listed({listed({Value((a2_65065 - 1.4)), Value(0.42)}), listed({Value((a2_65065 - 0.4)), Value(0.46)}), listed({Value((a2_65065 + 0.2)), Value(0.8)})})}), ({ const Value t149160[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_65060, undefined, t149160, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_65059))))}; invoke(t149158, NM(205), SITE(99117), t149159, uint32_t(3)); }); });
(void)({ const Value t149161 = P14_65062; ({ const Value t149162[] = {listed({listed({listed({Value((a2_65065 - 0.7)), Value(0.46)}), listed({Value((a2_65065 - 0.3)), Value(0.48)})})}), ({ const Value t149163[] = {({ Value t149164 = G.SHADE_2149; element(t149164, Jmod(((j_65064 * 2.0) + 1.0), 6.0)); })}; call(f3_65060, undefined, t149163, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_65059))))}; invoke(t149161, NM(205), SITE(99118), t149162, uint32_t(3)); }); });
}
}
}
} }
double n3_65063 = double(i32((3.0 + (num(({ const Value t149165[] = {Value(5.0)}; call(r_65058, undefined, t149165, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_65067 = 0.0;
for (; (j_65067 < n3_65063); (j_65067 = (j_65067 + 1.0))) {
(void)({ const Value t149167[] = {K_65055, Value(({ double t149171 = ({ double t149169 = (num(get(q2_65056, NM(81), SITE(99119))) - 14.0); (t149169 + (30.0 * num(({ const Value t149168[] = {Value((40.0 + j_65067))}; call(r_65058, undefined, t149168, uint32_t(1)); })))); }); (t149171 + std::sin(({ double t149170 = (num(get(K_65055, NM(94), SITE(99120))) * 0.2); (t149170 + j_65067); }))); })), Value((124.0 + (30.0 * num(({ const Value t149172[] = {Value((50.0 + j_65067))}; call(r_65058, undefined, t149172, uint32_t(1)); }))))), Value(j_65067)}; call(G.swimmer_2191, undefined, t149167, uint32_t(4)); });
} }
return undefined;
}
// icecream 77319
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_65177 = c[0]; Value q2_65178 = c[1]; Value T4_65179 = c[2]; 
(void)({ const Value t149417[] = {K_65177, made(SHAPE(1135), {TX(696), get(q2_65178, NM(81), SITE(99285)), Value(1.0), Value(0.0), Value(5.4), TX(7518), Value(0.0), Value(1.0)}), Value((num(get(q2_65178, NM(74), SITE(99286))) - 1.2)), (less(get(q2_65178, NM(74), SITE(99289)), Value(52.0), 0) ? get(get(K_65177, NM(90), SITE(99287)), NM(338), SITE(99288)) : Value(function(w10554, "", 1, {K_65177, q2_65178}, 2)))}; call(G.park_2157, undefined, t149417, uint32_t(4)); });
double n3_65180 = (2.0 + double(i32((num(({ const Value t149418 = T4_65179; ({ const Value t149419[] = {Value(1.0)}; invoke(t149418, NM(97), SITE(99290), t149419, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_65182 = 0.0;
for (; (j_65182 < n3_65180); (j_65182 = (j_65182 + 1.0))) {
(void)({ const Value t149421 = K_65177; ({ const Value t149422[] = {Value(({ double t149423 = (num(get(q2_65178, NM(81), SITE(99291))) - 1.6); (t149423 - (j_65182 * 0.9)); })), add(get(q2_65178, NM(74), SITE(99292)), Value(0.8)), ({ Obj* t149424 = object(3); copyInto(t149424, ({ const Value t149425 = K_65177; ({ const Value t149426[] = {({ Value t149427 = get(q2_65178, NM(78), SITE(99293)); add(t149427, Value((j_65182 * 3.0))); })}; invoke(t149425, NM(323), SITE(99294), t149426, uint32_t(1)); }); })); t149424->put(NM(107), Value((truthy(double(i32(j_65182) & i32(1.0))) ? 0.68 : 1.0))); t149424->put(NM(85), Value(1.0)); Value{t149424}; })}; invoke(t149421, NM(96), SITE(99295), t149422, uint32_t(3)); }); });
} }
if (less(get(get(K_65177, NM(190), SITE(99296)), NM(179), SITE(99297)), Value(0.02), 1)) {
{
Value P14_65183 = ({ const Value t149428[] = {K_65177, T4_65179}; call(G.small5_2154, undefined, t149428, uint32_t(2)); });
(void)({ const Value t149429[] = {K_65177, P14_65183, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_1911, NM(775), SITE(99298)), Value(1.2)}; call(G.tube4_1918, undefined, t149429, uint32_t(5)); });
}
}
return undefined;
}
// function 79725
Value w10742(const Call& c) { (void)c;     Value __66413 = c[0]; Value e_66414 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_66414)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_66414) * 8.0)))}), listed({Value((truthy(double(i32(num(e_66414)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_66414) * 8.0)))})});
}
// bigdish 79761
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value K_66428 = c[0]; Value i_66429 = c[1]; Value T4_66430 = c[2]; 
Value P14_66431 = ({ const Value t153213[] = {K_66428, T4_66430}; call(G.P04_2217, undefined, t153213, uint32_t(2)); }); const Value t153214 = T4_66430; needObject(t153214); Value mat5_66432 = get(t153214, NM(197), SITE(101468)); Value m3_66433 = get(t153214, NM(191), SITE(101469)); Value w_66434 = ({ const Value t153215[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_66432, undefined, t153215, uint32_t(1)); }); Value g_66435 = ({ const Value t153216[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_66432, undefined, t153216, uint32_t(1)); }); double a2_66436 = (0.5 + (0.24 * std::sin(num(({ double t153217 = (num(get(K_66428, NM(94), SITE(101470))) * 0.01); add(Value(t153217), get(i_66429, NM(72), SITE(101471))); }))))); const Value t153218 = K_66428; needObject(t153218); Value c2_66437 = get(t153218, NM(99), SITE(101472));
(void)({ const Value t153219 = P14_66431; ({ const Value t153220[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t153221[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_66432, undefined, t153221, uint32_t(1)); })}; invoke(t153219, NM(204), SITE(101473), t153220, uint32_t(5)); }); });
(void)({ const Value t153222 = P14_66431; ({ const Value t153223[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t153224[] = {K_66428, Value(0.4)}; call(G.pane3_1915, undefined, t153224, uint32_t(2)); })}; invoke(t153222, NM(204), SITE(101474), t153223, uint32_t(5)); }); });
(void)({ const Value t153225 = P14_66431; ({ const Value t153226[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_66435}; invoke(t153225, NM(203), SITE(101475), t153226, uint32_t(2)); }); });
(void)({ const Value t153227 = c2_66437; invoke(t153227, NM(54), SITE(101476), nullptr, uint32_t(0)); });
(void)({ const Value t153228 = c2_66437; ({ const Value t153229[] = {({ const Value t153230 = P14_66431; ({ const Value t153231[] = {Value(0.0)}; invoke(t153230, NM(76), SITE(101477), t153231, uint32_t(1)); }); }), ({ const Value t153232 = P14_66431; ({ const Value t153233[] = {Value(12.2)}; invoke(t153232, NM(198), SITE(101478), t153233, uint32_t(1)); }); })}; invoke(t153228, NM(153), SITE(101479), t153229, uint32_t(2)); }); });
(void)({ const Value t153234 = c2_66437; ({ const Value t153235[] = {Value((-a2_66436))}; invoke(t153234, NM(526), SITE(101480), t153235, uint32_t(1)); }); });
Value D9_66438 = ({ const Value t153236[] = {K_66428, Value(0.0), Value(0.0), Value((num(m3_66433) * 0.62)), get(T4_66430, NM(195), SITE(101481))}; call(G.pen4_1916, undefined, t153236, uint32_t(5)); });
(void)({ const Value t153237 = D9_66438; ({ const Value t153238[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_66434}; invoke(t153237, NM(456), SITE(101482), t153238, uint32_t(2)); }); });
(void)({ const Value t153239 = D9_66438; ({ const Value t153240[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_66435}; invoke(t153239, NM(456), SITE(101483), t153240, uint32_t(2)); }); });
(void)({ const Value t153241 = D9_66438; ({ const Value t153242[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_66435, Value(1.2)}; invoke(t153241, NM(205), SITE(101484), t153242, uint32_t(3)); }); });
(void)({ const Value t153243 = D9_66438; ({ const Value t153244[] = {Value(0.0), Value(13.0), Value(0.8), w_66434}; invoke(t153243, NM(207), SITE(101485), t153244, uint32_t(4)); }); });
(void)({ const Value t153245 = D9_66438; ({ const Value t153246[] = {({ const Value t153247 = global(NM(126), SITE(101486)); ({ const Value t153248[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10746, "", 2, {}, 2))}; invoke(t153247, NM(127), SITE(101487), t153248, uint32_t(2)); }); }), g_66435, Value(1.0)}; invoke(t153245, NM(205), SITE(101488), t153246, uint32_t(3)); }); });
(void)({ const Value t153249 = c2_66437; invoke(t153249, NM(61), SITE(101489), nullptr, uint32_t(0)); });
(void)({ const Value t153250 = P14_66431; ({ const Value t153251[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_66435, Value(1.0)}; invoke(t153250, NM(205), SITE(101490), t153251, uint32_t(3)); }); });
(void)({ const Value t153252[] = {K_66428, P14_66431, listed({listed({Value(0.0), Value(5.0)})}), G.WARM15_2210, Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t153252, uint32_t(6)); });
return undefined;
}
// faded2 79914
Value w10764(const Call& c) { (void)c;     Value K_66540 = c[0]; Value a2_66541 = c[1]; Value f3_66542 = c[2]; 
Value g_66543 = get(get(K_66540, NM(99), SITE(101696)), NM(151), SITE(101697));
(void)({ Value t153598 = get(K_66540, NM(99), SITE(101698)); ({ const double t153597 = (num(g_66543) * num(a2_66541)); set(t153598, NM(151), Value(t153597), SITE(101699)); t153597; }); });
(void)call(f3_66542, undefined, nullptr, uint32_t(0));
(void)({ const Value t153599 = g_66543; set(get(K_66540, NM(99), SITE(101700)), NM(151), t153599, SITE(101701)); t153599; });
return undefined;
}
// manateesign 79968
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value K_66583 = c[0]; Value q2_66584 = c[1]; Value T4_66585 = c[2]; 
Value P14_66586 = ({ const Value t153684[] = {K_66583, T4_66585}; call(G.S0_2259, undefined, t153684, uint32_t(2)); }); Value f3_66587 = get(T4_66585, NM(134), SITE(101741));
(void)({ const Value t153685 = P14_66586; ({ const Value t153686[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t153687[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_66587, undefined, t153687, uint32_t(1)); }), Value(1.7)}; invoke(t153685, NM(205), SITE(101742), t153686, uint32_t(3)); }); });
(void)({ const Value t153688 = P14_66586; ({ const Value t153689[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t153690[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_66587, undefined, t153690, uint32_t(1)); })}; invoke(t153688, NM(204), SITE(101743), t153689, uint32_t(5)); }); });
(void)({ const Value t153691 = P14_66586; ({ const Value t153692[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t153693[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_66587, undefined, t153693, uint32_t(1)); }), Value(false)}; invoke(t153691, NM(204), SITE(101744), t153692, uint32_t(6)); }); });
(void)({ const Value t153694 = P14_66586; ({ const Value t153695[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t153696[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_66587, undefined, t153696, uint32_t(1)); })}; invoke(t153694, NM(456), SITE(101745), t153695, uint32_t(2)); }); });
(void)({ const Value t153697 = P14_66586; ({ const Value t153698[] = {TX(7595), Value(0.0), Value(1.66), Value(0.46), ({ const Value t153699 = K_66583; ({ const Value t153700[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t153699, NM(188), SITE(101746), t153700, uint32_t(1)); }); })}; invoke(t153697, NM(60), SITE(101747), t153698, uint32_t(5)); }); });
if (truthy(({ const Value t153701[] = {K_66583}; call(G.day13_2222, undefined, t153701, uint32_t(1)); }))) {
(void)({ const Value t153702 = K_66583; ({ const Value t153703[] = {add(get(q2_66584, NM(81), SITE(101748)), Value(2.0)), get(q2_66584, NM(74), SITE(101749)), ({ Obj* t153704 = object(3); copyInto(t153704, ({ const Value t153705 = K_66583; ({ const Value t153706[] = {get(q2_66584, NM(78), SITE(101750))}; invoke(t153705, NM(323), SITE(101751), t153706, uint32_t(1)); }); })); t153704->put(NM(85), Value(1.0)); t153704->put(NM(10), TX(607)); Value{t153704}; })}; invoke(t153702, NM(96), SITE(101752), t153703, uint32_t(3)); }); });
}
return undefined;
}
// B4 80248
Value w10801(const Call& c) { (void)c;     Value w_66793 = c[0]; Value d_66794 = c[1]; Value h4_66795 = c[2]; Value m3_66796 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_66793, d_66794, h4_66795}), m3_66796});
}
// function 81014
Value w10869(const Call& c) { (void)c;     Value e_66986 = c[0]; 
return Value(less(get(get(e_66986, NM(91), SITE(102312)), NM(69), SITE(102313)), Value(0.3), 0));
}
// airNow 81884
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value w_67150 = c[0]; Value s2_67151 = c[1]; 
return f2850(w_67150, s2_67151, G.airAt_2343);
}
// path 81966
Value w10949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67205 = c[0]; 
const Value t154969 = self; needObject(t154969); Value c2_67206 = get(t154969, NM(99), SITE(102580));
(void)({ const Value t154970 = c2_67206; invoke(t154970, NM(132), SITE(102581), nullptr, uint32_t(0)); });
for (Walk t154971(l_67205); t154971.next();) { Value p_67207 = t154971.now();
if (less(lengthOf(p_67207, SITE(102582)), Value(2.0), 1)) { (void)({ const Value t154972 = c2_67206; ({ const Value t154973[] = {element(p_67207, 0.0), element(p_67207, 1.0), element(p_67207, 2.0), element(p_67207, 3.0)}; invoke(t154972, NM(322), SITE(102583), t154973, uint32_t(4)); }); });
 } else { (void)({ const Value t154974 = c2_67206; ({ const Value t154975[] = {element(p_67207, 0.0), element(p_67207, 1.0)}; invoke(t154974, NM(138), SITE(102584), t154975, uint32_t(2)); }); });
 }
}
return undefined;
}
// frontOf 82659
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_67676 = c[0]; Value r_67677 = c[1]; 
return ({ const Value t155895 = element(G.FRONT_2394, ch2_67676); !truthy(t155895) ? t155895 : made(SHAPE(1688), {Value(Jround(num(({ const Value t155892 = G.TALL5_2395; const Value t155893 = element(t155892, ch2_67676); ({ const Value t155894[] = {r_67677}; call(t155893, t155892, t155894, uint32_t(1)); }); })))), Value(5.0)}); });
}
// cloth2 82828
Value w11049(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67764 = c[0]; Value w_67765 = c[1]; 
const Value t156137 = E2_67764; needObject(t156137); Value K_67766 = get(t156137, NM(956), SITE(103084)); Value P14_67767 = get(t156137, NM(601), SITE(103085)); Value t_67768 = get(t156137, NM(93), SITE(103086)); Value C3_67769 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_67770 = 0.0;
for (; ({ double t156139 = i_67770; (t156139 < ((num(w_67765) / 0.75) - 1.0)); }); (i_67770 = (i_67770 + 1.0))) {
{
double x_67771 = ({ double t156140 = (((-num(w_67765)) / 2.0) + 0.5); (t156140 + (i_67770 * 0.75)); }); double s2_67772 = (0.06 * std::sin(({ double t156141 = (num(t_67768) * 1.1); (t156141 + (i_67770 * 0.8)); }))); double h4_67773 = (0.7 + (0.5 * num(({ const Value t156142[] = {Value(i_67770), Value(5.0)}; call(G.hash_29, undefined, t156142, uint32_t(2)); })))); double y_67774 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_67771) / num(w_67765)), 2.0))));
(void)({ const Value t156143 = P14_67767; ({ const Value t156144[] = {listed({listed({Value(x_67771), Value(y_67774)}), listed({Value((x_67771 + 0.56)), Value(y_67774)}), listed({Value(((x_67771 + 0.54) + s2_67772)), Value((y_67774 - h4_67773))}), listed({Value(((x_67771 + 0.02) + s2_67772)), Value((y_67774 - h4_67773))})}), ({ const Value t156145 = E2_67764; ({ const Value t156146[] = {element(C3_67769, ((Jmod(num(({ double t156148 = (i_67770 * 3.0); add(Value(t156148), get(E2_67764, NM(78), SITE(103088))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t156147 = (i_67770 * 3.0); add(Value(t156147), get(E2_67764, NM(78), SITE(103087))); }))), 5.0)))}; invoke(t156145, NM(199), SITE(103089), t156146, uint32_t(1)); }); }), Value(true)}; invoke(t156143, NM(203), SITE(103090), t156144, uint32_t(3)); }); });
}
} }
return undefined;
}
// still4 83998
Value w11134(const Call& c) { (void)c;     Value K_68053 = c[0]; Value Q_68054 = c[1]; Value name_68055 = c[2]; Value f3_68056 = c[3]; Value X_68057 = c[4]; Value z_68058 = c[5]; Value i_68059 = c[6]; Value w_68060 = c[7]; Value h4_68061 = c[8]; 
double v_68062 = Jmod(std::fabs(num(i_68059)), 3.0);
(void)({ const Value t156791 = K_68053; ({ const Value t156792[] = {TX(1965), made(SHAPE(1719), {glue({TX(7737), name_68055, TX(470), Value(v_68062)}), w_68060, Value((-0.4)), h4_68061, X_68057, z_68058, add(({ const Value t156793 = Q_68054; ({ const Value t156794[] = {X_68057}; invoke(t156793, NM(336), SITE(103570), t156794, uint32_t(1)); }); }), Value(0.3)), Value(function(w11135, "paint", 1, {f3_68056, z_68058, Value(v_68062), name_68055}, 2))})}; invoke(t156791, NM(1557), SITE(103571), t156792, uint32_t(2)); }); });
return undefined;
}
// quad 85804
Value w11206(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68287 = c.fn->held_()[0]; const Value p_68290 = c.fn->held_()[1]; const Value X_68288 = c.fn->held_()[2]; const Value G14_68289 = c.fn->held_()[3];  Value a2_68294 = c[0]; Value b_68295 = c[1]; Value h0_68296 = c[2]; Value h1_68297 = c[3]; Value col_68298 = c[4]; Value t157297 = c[5]; if (t157297.undef()) t157297 = Value(0.0); Value d0_68299 = t157297; Value t157298 = c[6]; if (t157298.undef()) t157298 = d0_68299; Value d1_68300 = t157298; Value t157299 = c[7]; if (t157299.undef()) t157299 = Value(0.5); Value ink_68301 = t157299; 
const Value t157300 = K_68287; needObject(t157300); Value c2_68302 = get(t157300, NM(99), SITE(103836));
(void)({ const Value t157301 = c2_68302; invoke(t157301, NM(132), SITE(103837), nullptr, uint32_t(0)); });
(void)({ const Value t157302 = c2_68302; ({ Arr* t157303 = array(1); spread(t157303, f11205(a2_68294, h0_68296, d0_68299, K_68287, X_68288, G14_68289)); const Value t157303r = invoke(t157302, NM(139), SITE(103838), t157303->a, uint32_t(t157303->n)); keep(t157303); t157303r; }); });
(void)({ const Value t157304 = c2_68302; ({ Arr* t157305 = array(1); spread(t157305, f11205(b_68295, h0_68296, d1_68300, K_68287, X_68288, G14_68289)); const Value t157305r = invoke(t157304, NM(138), SITE(103839), t157305->a, uint32_t(t157305->n)); keep(t157305); t157305r; }); });
(void)({ const Value t157306 = c2_68302; ({ Arr* t157307 = array(1); spread(t157307, f11205(b_68295, h1_68297, d1_68300, K_68287, X_68288, G14_68289)); const Value t157307r = invoke(t157306, NM(138), SITE(103840), t157307->a, uint32_t(t157307->n)); keep(t157307); t157307r; }); });
(void)({ const Value t157308 = c2_68302; ({ Arr* t157309 = array(1); spread(t157309, f11205(a2_68294, h1_68297, d0_68299, K_68287, X_68288, G14_68289)); const Value t157309r = invoke(t157308, NM(138), SITE(103841), t157309->a, uint32_t(t157309->n)); keep(t157309); t157309r; }); });
(void)({ const Value t157310 = c2_68302; invoke(t157310, NM(137), SITE(103842), nullptr, uint32_t(0)); });
(void)({ const Value t157311 = col_68298; set(c2_68302, NM(49), t157311, SITE(103843)); t157311; });
(void)({ const Value t157312 = c2_68302; invoke(t157312, NM(134), SITE(103844), nullptr, uint32_t(0)); });
if (truthy(ink_68301)) {
{
(void)({ const Value t157315 = ({ const Value t157313 = K_68287; ({ const Value t157314[] = {G.BLACK16_2485, ink_68301}; invoke(t157313, NM(188), SITE(103845), t157314, uint32_t(2)); }); }); set(c2_68302, NM(131), t157315, SITE(103846)); t157315; });
(void)({ const double t157316 = 0.8; set(c2_68302, NM(135), Value(t157316), SITE(103847)); t157316; });
(void)({ const Value t157317 = c2_68302; invoke(t157317, NM(136), SITE(103848), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stroll 87743
Value w11336(const Call& c) { Globals& G = *now_; (void)c;     Value K_69067 = c[0]; Value q2_69068 = c[1]; Value T4_69069 = c[2]; 
const Value t159457 = q2_69068; needObject(t159457); Value r_69070 = get(t159457, NM(97), SITE(105096)); double v_69071 = 0.95; double half5_69072 = (14.0 + (12.0 * num(({ const Value t159458[] = {Value(2.0)}; call(r_69070, undefined, t159458, uint32_t(1)); })))); const Value t159462 = listOf(({ const Value t159459[] = {({ Value t159461 = get(K_69067, NM(94), SITE(105097)); add(t159461, Value((300.0 * num(({ const Value t159460[] = {Value(1.0)}; call(r_69070, undefined, t159460, uint32_t(1)); }))))); }), Value(v_69071), Value(half5_69072)}; call(G.turn2_2577, undefined, t159459, uint32_t(3)); })); Value u_69073 = element(t159462, 0.0); Value dir_69074 = element(t159462, 1.0); double id_69075 = ((num(get(q2_69068, NM(78), SITE(105098))) * 7.0) + 5.0); Value kind3_69076 = ({ Value t159465 = G.STROLL_2582; element(t159465, std::floor(({ Value t159464 = ({ const Value t159463[] = {Value(3.0)}; call(r_69070, undefined, t159463, uint32_t(1)); }); (num(t159464) * num(lengthOf(G.STROLL_2582, SITE(105099)))); }))); }); double k_69077 = (less(({ const Value t159466[] = {Value(4.0)}; call(r_69070, undefined, t159466, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_69078 = add(get(q2_69068, NM(81), SITE(105100)), u_69073); Value D9_69079 = add(X_69078, Value((num(dir_69074) * (1.15 + (0.25 * std::sin(((num(get(K_69067, NM(94), SITE(105101))) * 0.5) + id_69075))))))); double eat_69080 = (num(({ const Value t159467[] = {Value(std::sin(((num(get(K_69067, NM(94), SITE(105102))) * 0.31) + id_69075))), Value(0.55), Value(0.8)}; call(G.ease_28, undefined, t159467, uint32_t(3)); })) * 0.8); Value P14_69081 = ({ const Value t159468 = element(G.PACE_954, kind3_69076); truthy(t159468) ? t159468 : Value((num(get(element(G.BEASTS_772, kind3_69076), NM(401), SITE(105103))) * 0.85)); }); double m3_69082 = ({ Value t159470 = get(K_69067, NM(154), SITE(105104)); (num(t159470) / num(({ Value t159469 = get(q2_69068, NM(74), SITE(105105)); add(t159469, get(K_69067, NM(249), SITE(105106))); }))); });
(void)({ const Value t159471[] = {K_69067, X_69078, get(q2_69068, NM(74), SITE(105107)), made(SHAPE(1743), {dir_69074, Value(id_69075), ({ const double t159472 = k_69077; truthy(t159472) ? Value(t159472) : ({ 0.0; undefined; }); }), Value(({ double t159474 = (((num(get(K_69067, NM(94), SITE(105108))) * v_69071) / 0.72) * M_PI); (t159474 / ({ const double t159473 = k_69077; truthy(t159473) ? t159473 : 1.0; })); }))})}; call(G.who_2584, undefined, t159471, uint32_t(4)); });
if (less(({ const Value t159475[] = {Value(5.0)}; call(r_69070, undefined, t159475, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t159476[] = {K_69067, Value((num(X_69078) - (num(dir_69074) * 1.1))), add(get(q2_69068, NM(74), SITE(105109)), Value(0.3)), made(SHAPE(1744), {dir_69074, Value((id_69075 + 1.0)), Value(((((num(get(K_69067, NM(94), SITE(105110))) * v_69071) / 0.72) * M_PI) + 1.0))})}; call(G.who_2584, undefined, t159476, uint32_t(4)); });
}
(void)({ double t159478 = (num(get(q2_69068, NM(74), SITE(105111))) - 0.1); f3174(K_69067, D9_69079, t159478, kind3_69076, id_69075, made(SHAPE(1745), {dir_69074, Value(({ double t159477 = ((num(get(K_69067, NM(94), SITE(105112))) * v_69071) / num(P14_69081)); (t159477 * G.TAU49_2562); })), Value(eat_69080)})); });
const Value t159479 = K_69067; needObject(t159479); Value c2_69084 = get(t159479, NM(99), SITE(105113)); Value a2_69085 = listed({({ Value t159482 = ({ const Value t159480 = K_69067; ({ const Value t159481[] = {X_69078, get(q2_69068, NM(74), SITE(105114))}; invoke(t159480, NM(260), SITE(105115), t159481, uint32_t(2)); }); }); add(t159482, Value(((num(dir_69074) * 0.14) * m3_69082))); }), Value(({ Value t159484 = f11337(X_69078, K_69067, q2_69068); (num(t159484) - ((0.86 * m3_69082) * ({ const double t159483 = k_69077; truthy(t159483) ? t159483 : 1.0; }))); }))}); Value b_69086 = listed({({ Value t159487 = ({ const Value t159485 = K_69067; ({ const Value t159486[] = {D9_69079, get(q2_69068, NM(74), SITE(105116))}; invoke(t159485, NM(260), SITE(105117), t159486, uint32_t(2)); }); }); add(t159487, Value(((num(dir_69074) * 0.12) * m3_69082))); }), Value(({ Value t159488 = f11337(D9_69079, K_69067, q2_69068); (num(t159488) - ((num(get(element(G.BEASTS_772, kind3_69076), NM(401), SITE(105118))) * 0.8) * m3_69082)); }))});
(void)({ const Value t159489 = c2_69084; invoke(t159489, NM(132), SITE(105119), nullptr, uint32_t(0)); });
(void)({ const Value t159490 = c2_69084; ({ Arr* t159491 = array(1); spread(t159491, a2_69085); const Value t159491r = invoke(t159490, NM(139), SITE(105120), t159491->a, uint32_t(t159491->n)); keep(t159491); t159491r; }); });
(void)({ const Value t159492 = c2_69084; ({ Arr* t159493 = array(3); t159493->push(Value((num(({ Value t159494 = element(a2_69085, 0.0); add(t159494, element(b_69086, 0.0)); })) / 2.0))); t159493->push(Value((({ Value t159495 = element(a2_69085, 1.0); Jmax(num(t159495), num(element(b_69086, 1.0))); }) + (0.08 * m3_69082)))); spread(t159493, b_69086); const Value t159493r = invoke(t159492, NM(322), SITE(105121), t159493->a, uint32_t(t159493->n)); keep(t159493); t159493r; }); });
(void)({ const Value t159502 = ({ const Value t159496 = K_69067; ({ const Value t159497[] = {({ const Value t159498 = K_69067; ({ const Value t159499[] = {({ const Value t159500 = get(K_69067, NM(190), SITE(105122)); ({ const Value t159501[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t159500, NM(229), SITE(105123), t159501, uint32_t(1)); }); }), get(get(K_69067, NM(190), SITE(105124)), NM(62), SITE(105125)), Value(0.2)}; invoke(t159498, NM(189), SITE(105126), t159499, uint32_t(3)); }); })}; invoke(t159496, NM(188), SITE(105127), t159497, uint32_t(1)); }); }); set(c2_69084, NM(131), t159502, SITE(105128)); t159502; });
(void)({ const double t159503 = Jmax(0.9, (0.02 * m3_69082)); set(c2_69084, NM(135), Value(t159503), SITE(105129)); t159503; });
(void)({ const Value t159504 = c2_69084; invoke(t159504, NM(136), SITE(105130), nullptr, uint32_t(0)); });
(void)({ T4_69069; undefined; });
return undefined;
}
// function 87779
Value w11342(const Call& c) { (void)c;   const Value q2_69110 = c.fn->held_()[0]; const Value K_69109 = c.fn->held_()[1];  Value X_69111 = c[0]; 
return (less(get(q2_69110, NM(74), SITE(105180)), Value(52.0), 0) ? ({ const Value t159567 = get(K_69109, NM(90), SITE(105175)); ({ const Value t159568[] = {X_69111}; invoke(t159567, NM(338), SITE(105176), t159568, uint32_t(1)); }); }) : ({ const Value t159569 = get(K_69109, NM(62), SITE(105177)); ({ const Value t159570[] = {X_69111, get(q2_69110, NM(74), SITE(105178))}; invoke(t159569, NM(6), SITE(105179), t159570, uint32_t(2)); }); }));
}
// function 89851
Value w11504(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value P14_69920 = c.fn->held_()[1]; const Value G14_69923 = c.fn->held_()[2]; const double n3_69926 = num(c.fn->held_()[3]); const Value X_69924 = c.fn->held_()[4];   
return ({ const Value t160997[] = {K_69919, P14_69920, Value((num(G14_69923) * 0.5)), Value((num(G14_69923) * 0.5)), Value((n3_69926 + 1.0)), X_69924}; call(G.townhouse2_2723, undefined, t160997, uint32_t(6)); });
}
// looksAt 90605
Value w11521(const Call& c) { (void)c;     Value K_70022 = c[0]; Value l_70023 = c[1]; 
return ({ const Value t161124 = listed({Value((num(get(K_70022, NM(88), SITE(105955))) - 40.0)), get(K_70022, NM(81), SITE(105956)), add(get(K_70022, NM(89), SITE(105957)), Value(40.0))}); ({ const Value t161125[] = {Value(function(w11522, "", 1, {l_70023, K_70022}, 2))}; invoke(t161124, NM(8), SITE(105958), t161125, uint32_t(1)); }); });
}
// trawlers 91955
Value w11591(const Call& c) { Globals& G = *now_; (void)c;     Value K_70571 = c[0]; Value i_70572 = c[1]; Value T4_70573 = c[2]; 
{ double e_70574 = 0.0;
for (; (e_70574 < 3.0); (e_70574 = (e_70574 + 1.0))) {
{
const Value t162672 = listOf(({ const Value t162667[] = {({ Value t162671 = ({ Value t162668 = get(K_70571, NM(94), SITE(106764)); add(t162668, Value((260.0 * e_70574))); }); add(t162671, Value((300.0 * num(({ const Value t162669 = T4_70573; ({ const Value t162670[] = {Value(e_70574)}; invoke(t162669, NM(97), SITE(106765), t162670, uint32_t(1)); }); }))))); }), Value((3.0 + e_70574)), Value(600.0), Value(60.0)}; call(G.lap_1712, undefined, t162667, uint32_t(4)); })); Value u_70575 = element(t162672, 0.0); Value off3_70576 = element(t162672, 1.0); Value h4_70577 = element(t162672, 2.0); Value z_70578 = add(({ Value t162673 = get(i_70572, NM(74), SITE(106766)); add(t162673, Value((60.0 * e_70574))); }), off3_70576); Value P14_70579 = ({ const Value t162674[] = {K_70571, ({ const Value t162675 = K_70571; ({ const Value t162676[] = {add(get(i_70572, NM(81), SITE(106767)), u_70575), z_70578}; invoke(t162675, NM(260), SITE(106768), t162676, uint32_t(2)); }); }), Value(({ Value t162681 = ({ const Value t162677 = K_70571; ({ const Value t162678[] = {Value(0.0), z_70578}; invoke(t162677, NM(261), SITE(106769), t162678, uint32_t(2)); }); }); (num(t162681) - ({ double t162680 = (0.3 * std::sin(({ double t162679 = (num(get(K_70571, NM(94), SITE(106770))) * 0.7); (t162679 + e_70574); }))); (t162680 * num(get(T4_70573, NM(191), SITE(106771)))); })); })), Value((({ Value t162682 = get(K_70571, NM(154), SITE(106772)); (num(t162682) / num(add(z_70578, get(K_70571, NM(249), SITE(106773))))); }) * 1.5)), get(T4_70573, NM(195), SITE(106774)), ({ const Value t162683[] = {h4_70577, Value(0.3)}; call(G.broad_1713, undefined, t162683, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162674, uint32_t(6)); });
(void)({ const Value t162684[] = {K_70571, P14_70579, ({ double t162685 = e_70574; add(Value(t162685), get(i_70572, NM(72), SITE(106775))); }), get(T4_70573, NM(197), SITE(106776))}; call(G.boat3_2763, undefined, t162684, uint32_t(4)); });
}
} }
return undefined;
}
// function 92046
Value w11599(const Call& c) { (void)c;   const double w_70634 = num(c.fn->held_()[0]);  Value __70637 = c[0]; Value e_70638 = c[1]; 
return listed({listed({Value((((-w_70634) / 2.0) + ((num(e_70638) * w_70634) / 5.0))), Value(0.4)}), listed({Value((((-w_70634) / 2.0) + ((num(e_70638) * w_70634) / 5.0))), Value(3.8)})});
}
// hasa 92822
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value K_71112 = c[0]; Value q2_71113 = c[1]; Value T4_71114 = c[2]; 
Value P14_71115 = ({ const Value t164227[] = {K_71112, T4_71114}; call(G.at7_2782, undefined, t164227, uint32_t(2)); }); Value f3_71116 = ({ const Value t164228[] = {K_71112}; call(G.near6_1913, undefined, t164228, uint32_t(1)); }); double n3_71117 = 5.0;
{ double e_71118 = 0.0;
for (; (e_71118 <= n3_71117); (e_71118 = (e_71118 + 1.0))) {
{
double a2_71119 = ((-6.0) + (e_71118 * 2.4));
(void)({ const Value t164230 = P14_71115; ({ const Value t164231[] = {listed({listed({listed({Value((a2_71119 - 0.3)), Value(0.0)}), listed({Value(a2_71119), Value(1.7)})}), listed({listed({Value((a2_71119 + 0.3)), Value(0.0)}), listed({Value(a2_71119), Value(1.7)})})}), ({ const Value t164232[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_71116, undefined, t164232, uint32_t(1)); }), Value(1.2)}; invoke(t164230, NM(205), SITE(107595), t164231, uint32_t(3)); }); });
}
} }
(void)({ const Value t164233 = P14_71115; ({ const Value t164234[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t164235[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_71116, undefined, t164235, uint32_t(1)); }), Value(1.4)}; invoke(t164233, NM(205), SITE(107596), t164234, uint32_t(3)); }); });
{ double e_71120 = 0.0;
for (; (e_71120 < 30.0); (e_71120 = (e_71120 + 1.0))) {
{
double a2_71121 = ((-6.0) + (e_71120 * 0.4));
(void)({ const Value t164237 = P14_71115; ({ const Value t164238[] = {listed({listed({Value(a2_71121), Value(1.6)}), listed({Value((a2_71121 + 0.38)), Value(1.6)}), listed({Value((a2_71121 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t164239[] = {get(q2_71113, NM(78), SITE(107597)), Value(e_71120)}; call(G.hash_29, undefined, t164239, uint32_t(2)); })))))}), listed({Value((a2_71121 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t164240[] = {get(q2_71113, NM(78), SITE(107598)), Value((e_71120 + 40.0))}; call(G.hash_29, undefined, t164240, uint32_t(2)); })))))})}), ({ const Value t164241[] = {({ const Value t164242[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t164243[] = {get(q2_71113, NM(78), SITE(107599)), Value(e_71120), Value(3.0)}; call(G.hash_29, undefined, t164243, uint32_t(3)); })}; call(G.rgb4_2634, undefined, t164242, uint32_t(3)); })}; call(f3_71116, undefined, t164241, uint32_t(1)); }), Value((less(get(P14_71115, NM(191), SITE(107600)), Value(7.0), 1) && (Jmod(e_71120, 3.0) == 0.0)))}; invoke(t164237, NM(203), SITE(107601), t164238, uint32_t(3)); }); });
}
} }
return undefined;
}
// nobori 93080
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K_71314 = c[0]; Value q2_71315 = c[1]; Value T4_71316 = c[2]; 
Value P14_71317 = ({ const Value t164820[] = {K_71314, T4_71316}; call(G.at7_2782, undefined, t164820, uint32_t(2)); }); double n3_71318 = (3.0 + double(i32((num(({ const Value t164821 = T4_71316; ({ const Value t164822[] = {Value(1.0)}; invoke(t164821, NM(97), SITE(107933), t164822, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_71319 = ({ Value t164826 = listed({listed({TX(7892), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t164823[] = {K_71314}; call(G.dayOf2_2627, undefined, t164823, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t164824[] = {K_71314}; call(G.dayOf2_2627, undefined, t164824, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(7893), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(7894), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(7895), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(7896), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(7897), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2074), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t164826, ({ const Value t164825[] = {get(q2_71315, NM(78), SITE(107934)), Value(6.0)}; call(G.mod2_2693, undefined, t164825, uint32_t(2)); })); });
{ double e_71320 = 0.0;
for (; (e_71320 < n3_71318); (e_71320 = (e_71320 + 1.0))) {
(void)({ double t164828 = ((e_71320 - (n3_71318 / 2.0)) * 1.5); Value t164829 = element(l_71319, 1.0); Value t164830 = element(l_71319, 0.0); f3435(K_71314, P14_71317, t164828, 2.7, t164829, t164830, get(q2_71315, NM(78), SITE(107935))); });
} }
return undefined;
}
// draw 93948
Value w11783(const Call& c) { (void)c;     Value K_71782 = c[0]; 
(void)f3403(K_71782);
(void)f3373(K_71782, Value(true));
(void)f3379(K_71782);
return undefined;
}
// function 96746
Value w12056(const Call& c) { (void)c;     Value f3_72988 = c[0]; 
return add(get(f3_72988, NM(1630), SITE(110044)), Value(0.8));
}
// function 96788
Value w12069(const Call& c) { (void)c;   const double last3_73037 = num(c.fn->held_()[0]);  Value v_73042 = c[0]; 
return Value(less(v_73042, Value((last3_73037 - 30.0)), 0));
}
// avenue 97178
Value w12185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// grove 100406
Value w12442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_74766 = c[0]; 
Value w_74767 = get(self, NM(32), SITE(112245)); double S03_74768 = (num(k_74766) * G.WOOD3_3105); Value o_74769 = ({ const Value t170959 = get(self, NM(93), SITE(112246)); ({ const Value t170960[] = {Value(S03_74768), Value(object())}; invoke(t170959, NM(6), SITE(112247), t170960, uint32_t(2)); }); }); Value out7_74770 = made(SHAPE(1825), {Value(S03_74768), Value(G.WOOD3_3105), get(o_74769, NM(0), SITE(112248)), get(o_74769, NM(33), SITE(112249)), get(o_74769, NM(74), SITE(112250)), Value(array()), get(self, NM(300), SITE(112251)), ({ const Value t170961 = w_74767; ({ const Value t170962[] = {Value((S03_74768 - 700.0)), Value(((S03_74768 + G.WOOD3_3105) + 700.0))}; invoke(t170961, NM(83), SITE(112252), t170962, uint32_t(2)); }); })}); Value list4_74771 = get(out7_74770, NM(83), SITE(112253));
{ double q2_74774 = S03_74768;
for (; ({ double t170964 = q2_74774; (t170964 < (S03_74768 + G.WOOD3_3105)); }); (void)(q2_74774 = (q2_74774 + 100.0))) {
(void)({ const Value t170965 = self; ({ const Value t170966[] = {out7_74770, Value(q2_74774), made(SHAPE(1823), {({ const Value t170967 = list4_74771; ({ const Value t170968[] = {Value(function(w12443, "", 1, {}, 2))}; invoke(t170967, NM(4), SITE(112254), t170968, uint32_t(1)); }); }), ({ const Value t170969 = list4_74771; ({ const Value t170970[] = {Value(function(w12444, "", 1, {}, 2))}; invoke(t170969, NM(4), SITE(112255), t170970, uint32_t(1)); }); }), ({ const Value t170971 = list4_74771; ({ const Value t170972[] = {Value(function(w12445, "", 1, {}, 2))}; invoke(t170971, NM(4), SITE(112256), t170972, uint32_t(1)); }); }), ({ const Value t170973 = list4_74771; ({ const Value t170974[] = {Value(function(w12446, "", 1, {}, 2))}; invoke(t170973, NM(4), SITE(112257), t170974, uint32_t(1)); }); })})}; invoke(t170965, NM(2894), SITE(112258), t170966, uint32_t(3)); }); });
} }
Value all6_74772 = ({ const Value t170975 = get(out7_74770, NM(232), SITE(112259)); truthy(t170975) ? t170975 : Value(array()); });
(void)({ const Value t170976 = all6_74772; ({ const Value t170977[] = {Value(function(w12447, "", 2, {}, 2))}; invoke(t170976, NM(21), SITE(112260), t170977, uint32_t(1)); }); });
Value V3_74773 = Value(array());
for (Walk t170978(all6_74772); t170978.next();) { Value q2_74781 = t170978.now();
(void)({ const Value t170979 = V3_74773; ({ Arr* t170980 = array(1); spread(t170980, element(q2_74781, 1.0)); const Value t170980r = invoke(t170979, NM(5), SITE(112261), t170980->a, uint32_t(t170980->n)); keep(t170980); t170980r; }); });
}
(void)({ const Value t170981 = null; set(out7_74770, NM(232), t170981, SITE(112262)); t170981; });
if (truthy(lengthOf(V3_74773, SITE(112263)))) {
(void)({ const Value t170985 = ({ const Value t170982 = get(self, NM(278), SITE(112264)); ({ const Value t170983[] = {TX(2248), ({ const Value t170984[] = {V3_74773}; construct(global(NM(485), SITE(112265)), t170984, uint32_t(1)); })}; invoke(t170982, NM(1659), SITE(112266), t170983, uint32_t(2)); }); }); set(out7_74770, NM(859), t170985, SITE(112267)); t170985; });
}
if (truthy(get(out7_74770, NM(2934), SITE(112268)))) {
{
(void)({ const Value t170989 = ({ const Value t170986 = get(self, NM(278), SITE(112269)); ({ const Value t170987[] = {TX(1338), ({ const Value t170988[] = {get(out7_74770, NM(2934), SITE(112270))}; construct(global(NM(485), SITE(112271)), t170988, uint32_t(1)); })}; invoke(t170986, NM(1659), SITE(112272), t170987, uint32_t(2)); }); }); set(out7_74770, NM(2934), t170989, SITE(112273)); t170989; });
}
}
return out7_74770;
}
// function 100408
Value w12445(const Call& c) { (void)c;     Value i_74777 = c[0]; 
return Value((equal(get(i_74777, NM(9), SITE(112276)), TX(97)) && !truthy(get(i_74777, NM(1115), SITE(112277)))));
}
// function 100573
Value w12477(const Call& c) { (void)c;   const double k_74937 = num(c.fn->held_()[0]);  Value v_74938 = c[0]; 
return Value((num(v_74938) * k_74937));
}
// function 100697
Value w12501(const Call& c) { (void)c;   const double X_75112 = num(c.fn->held_()[0]);  Value q2_75113 = c[0]; 
return Value((less(Value(X_75112), get(q2_75113, NM(81), SITE(112856)), 1) && less(Value(X_75112), get(q2_75113, NM(82), SITE(112857)), 0)));
}
// free 100804
Value w12516(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_75202 = c.fn->held_()[0];   
return ({ const Value t172054 = get(self, NM(278), SITE(113329)); ({ const Value t172055[] = {t_75202}; invoke(t172054, NM(896), SITE(113330), t172055, uint32_t(1)); }); });
}
// along 100957
Value w12535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75284 = c[0]; Value out7_75285 = c[1]; 
Value c2_75286 = get(i_75284, NM(1653), SITE(113390)); double n3_75287 = Jmax(1.0, std::ceil((({ Value t172104 = get(c2_75286, NM(597), SITE(113391)); (num(t172104) - num(get(c2_75286, NM(297), SITE(113392)))); }) / 40.0))); Value V3_75288 = Value(array()); bool wet6_75289 = !equal(({ const Value t172105 = self; ({ const Value t172106[] = {get(i_75284, NM(76), SITE(113393)), ({ const Value t172107 = self; ({ const Value t172108[] = {({ const Value t172109 = self; ({ const Value t172110[] = {get(i_75284, NM(76), SITE(113394)), out7_75285}; invoke(t172109, NM(199), SITE(113395), t172110, uint32_t(2)); }); }), get(i_75284, NM(367), SITE(113396))}; invoke(t172107, NM(2885), SITE(113397), t172108, uint32_t(2)); }); }), Value((num(get(i_75284, NM(161), SITE(113398))) - 3.0))}; invoke(t172105, NM(1439), SITE(113399), t172106, uint32_t(3)); }); }), null); Value at11_75290 = Value(function(w12536, "at11", 1, {Value(n3_75287), i_75284, c2_75286, out7_75285, Value(wet6_75289), self}, 2)); Value y02_75291 = ({ double t172112 = ({ Value t172111 = get(i_75284, NM(161), SITE(113400)); (num(t172111) - num(get(out7_75285, NM(33), SITE(113401)))); }); add(Value(t172112), get(c2_75286, NM(598), SITE(113402))); }); Value y12_75292 = ({ double t172114 = ({ Value t172113 = get(i_75284, NM(161), SITE(113403)); (num(t172113) - num(get(out7_75285, NM(33), SITE(113404)))); }); add(Value(t172114), get(c2_75286, NM(599), SITE(113405))); });
Value a2_75293 = ({ const Value t172115[] = {Value(0.0)}; call(at11_75290, undefined, t172115, uint32_t(1)); });
{ double e_75302 = 1.0;
for (; (e_75302 <= n3_75287); (e_75302 = (e_75302 + 1.0))) {
{
Value b_75303 = ({ const Value t172117[] = {Value(e_75302)}; call(at11_75290, undefined, t172117, uint32_t(1)); });
(void)({ const Value t172118 = V3_75288; ({ const Value t172119[] = {get(a2_75293, NM(0), SITE(113406)), y02_75291, get(a2_75293, NM(74), SITE(113407)), get(a2_75293, NM(818), SITE(113408)), Value(0.995), get(b_75303, NM(0), SITE(113409)), y02_75291, get(b_75303, NM(74), SITE(113410)), get(b_75303, NM(818), SITE(113411)), Value(0.995), get(b_75303, NM(0), SITE(113412)), y12_75292, get(b_75303, NM(74), SITE(113413)), get(b_75303, NM(818), SITE(113414)), Value(0.0), get(a2_75293, NM(0), SITE(113415)), y02_75291, get(a2_75293, NM(74), SITE(113416)), get(a2_75293, NM(818), SITE(113417)), Value(0.995), get(b_75303, NM(0), SITE(113418)), y12_75292, get(b_75303, NM(74), SITE(113419)), get(b_75303, NM(818), SITE(113420)), Value(0.0), get(a2_75293, NM(0), SITE(113421)), y12_75292, get(a2_75293, NM(74), SITE(113422)), get(a2_75293, NM(818), SITE(113423)), Value(0.0)}; invoke(t172118, NM(5), SITE(113424), t172119, uint32_t(30)); }); });
if ((less(get(a2_75293, NM(423), SITE(113425)), Value((-0.1)), 0) || less(get(b_75303, NM(423), SITE(113426)), Value((-0.1)), 0))) {
(void)({ const Value t172120 = V3_75288; ({ const Value t172121[] = {get(a2_75293, NM(0), SITE(113427)), add(y02_75291, get(a2_75293, NM(423), SITE(113428))), get(a2_75293, NM(74), SITE(113429)), get(a2_75293, NM(818), SITE(113430)), Value(0.995), get(b_75303, NM(0), SITE(113431)), add(y02_75291, get(b_75303, NM(423), SITE(113432))), get(b_75303, NM(74), SITE(113433)), get(b_75303, NM(818), SITE(113434)), Value(0.995), get(b_75303, NM(0), SITE(113435)), y02_75291, get(b_75303, NM(74), SITE(113436)), get(b_75303, NM(818), SITE(113437)), Value(0.99), get(a2_75293, NM(0), SITE(113438)), add(y02_75291, get(a2_75293, NM(423), SITE(113439))), get(a2_75293, NM(74), SITE(113440)), get(a2_75293, NM(818), SITE(113441)), Value(0.995), get(b_75303, NM(0), SITE(113442)), y02_75291, get(b_75303, NM(74), SITE(113443)), get(b_75303, NM(818), SITE(113444)), Value(0.99), get(a2_75293, NM(0), SITE(113445)), y02_75291, get(a2_75293, NM(74), SITE(113446)), get(a2_75293, NM(818), SITE(113447)), Value(0.99)}; invoke(t172120, NM(5), SITE(113448), t172121, uint32_t(30)); }); });
}
(void)(a2_75293 = b_75303);
}
} }
(void)({ const Value t172125 = ({ const Value t172122 = get(self, NM(278), SITE(113449)); ({ const Value t172123[] = {TX(2248), ({ const Value t172124[] = {V3_75288}; construct(global(NM(485), SITE(113450)), t172124, uint32_t(1)); })}; invoke(t172122, NM(1659), SITE(113451), t172123, uint32_t(2)); }); }); set(i_75284, NM(191), t172125, SITE(113452)); t172125; });
return undefined;
}
// _ 101632
Value w12616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75803 = c[0]; Value col_75804 = c[1]; Value a2_75805 = c[2]; 
(void)({ Value t173219 = get(self, NM(99), SITE(114554)); ({ const Value t173218 = ({ const Value t173216 = self; ({ const Value t173217[] = {col_75804, a2_75805}; invoke(t173216, NM(188), SITE(114553), t173217, uint32_t(2)); }); }); set(t173219, NM(49), t173218, SITE(114555)); t173218; }); });
(void)({ const Value t173220 = get(self, NM(99), SITE(114556)); ({ const Value t173221[] = {p_75803}; invoke(t173220, NM(134), SITE(114557), t173221, uint32_t(1)); }); });
return undefined;
}
// css4 101966
Value w12640(const Call& c) { (void)c;     Value c2_75906 = c[0]; 
return glue({TX(2251), ({ const Value t173393 = ({ const Value t173391 = c2_75906; ({ const Value t173392[] = {Value(function(w12641, "", 1, {}, 2))}; invoke(t173391, NM(41), SITE(114640), t173392, uint32_t(1)); }); }); ({ const Value t173394[] = {TX(25)}; invoke(t173393, NM(42), SITE(114641), t173394, uint32_t(1)); }); }), TX(74)});
}
// e 102728
Value f12663(Value s2_75996, Value q2_75991) { 
double l_75997 = ({ const double t173529 = ({ double t173528 = ({ Value t173526 = element(s2_75996, 0.0); (num(t173526) - num(element(q2_75991, 0.0))); }); Jhypot(t173528, ({ Value t173527 = element(s2_75996, 1.0); (num(t173527) - num(element(q2_75991, 1.0))); })); }); truthy(t173529) ? t173529 : 1.0; }); double k_75998 = (Jmin(num(element(q2_75991, 2.0)), (l_75997 / 2.0)) / l_75997);
return listed({({ Value t173531 = element(q2_75991, 0.0); add(t173531, Value((({ Value t173530 = element(s2_75996, 0.0); (num(t173530) - num(element(q2_75991, 0.0))); }) * k_75998))); }), ({ Value t173533 = element(q2_75991, 1.0); add(t173533, Value((({ Value t173532 = element(s2_75996, 1.0); (num(t173532) - num(element(q2_75991, 1.0))); }) * k_75998))); })});
}
// back 103443
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76130 = c[0]; 
(void)({ const Value t174053 = P14_76130; ({ const Value t174054[] = {TX(8060), Value(0.5), TX(2299), Value(0.7)}; invoke(t174053, NM(156), SITE(114846), t174054, uint32_t(4)); }); });
(void)({ const Value t174055[] = {P14_76130, TX(8061)}; call(G.line5_3185, undefined, t174055, uint32_t(2)); });
(void)({ const Value t174056 = P14_76130; ({ const Value t174057[] = {({ const Value t174058[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_3164, undefined, t174058, uint32_t(5)); }), Value(0.7), TX(2318), Value(0.8)}; invoke(t174056, NM(156), SITE(114847), t174057, uint32_t(4)); }); });
(void)({ const Value t174059[] = {P14_76130, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8062), Value(false), Value(2.2)}; call(G.lam_5878, undefined, t174059, uint32_t(5)); });
(void)({ const Value t174060 = P14_76130; ({ const Value t174061[] = {TX(1405), ({ const Value t174062[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3162, undefined, t174062, uint32_t(5)); })}; invoke(t174060, NM(217), SITE(114848), t174061, uint32_t(2)); }); });
return undefined;
}
// nose 103450
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76131 = c[0]; 
(void)({ Value t174064 = ({ const Value t174063[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3161, undefined, t174063, uint32_t(4)); }); f4036(P14_76131, t174064, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t174065 = P14_76131; ({ const Value t174066[] = {({ const Value t174067[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3163, undefined, t174067, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.8)}; invoke(t174065, NM(1709), SITE(114849), t174066, uint32_t(4)); }); });
(void)({ const Value t174068 = P14_76131; ({ const Value t174069[] = {TX(1711), ({ const Value t174070[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3161, undefined, t174070, uint32_t(4)); })}; invoke(t174068, NM(217), SITE(114850), t174069, uint32_t(2)); }); });
Value d_76132 = ({ const Value t174071[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174071, uint32_t(7)); });
(void)({ const Value t174072[] = {P14_76131, d_76132, Value(58.0), Value(72.0)}; call(G.hole2_3187, undefined, t174072, uint32_t(4)); });
(void)({ const Value t174073[] = {P14_76131, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2336), Value(0.6)}; call(G.slats_3186, undefined, t174073, uint32_t(8)); });
(void)({ const Value t174074 = P14_76131; ({ const Value t174075[] = {d_76132, Value(1.2), TX(1407), Value(0.8)}; invoke(t174074, NM(156), SITE(114851), t174075, uint32_t(4)); }); });
(void)({ const Value t174076[] = {P14_76131, ({ const Value t174077[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t174077, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3187, undefined, t174076, uint32_t(4)); });
(void)({ const Value t174078 = P14_76131; ({ const Value t174079[] = {({ const Value t174080[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3163, undefined, t174080, uint32_t(3)); }), G.RDD_3198}; invoke(t174078, NM(169), SITE(114852), t174079, uint32_t(2)); }); });
(void)({ const Value t174081 = P14_76131; ({ const Value t174082[] = {({ const Value t174083[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3163, undefined, t174083, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t174081, NM(1709), SITE(114853), t174082, uint32_t(4)); }); });
return undefined;
}
// lamps 105512
Value w12869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76492 = c[0]; 
(void)({ const Value t176256 = P15_76492; ({ const Value t176257[] = {({ const Value t176258[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3162, undefined, t176258, uint32_t(5)); }), TX(2304)}; invoke(t176256, NM(169), SITE(115462), t176257, uint32_t(2)); }); });
for (Walk t176259(listed({Value(82.0), Value(102.0)})); t176259.next();) { Value x_76493 = t176259.now();
(void)f4035(P15_76492, TX(166), x_76493, 122.0, 8.6, TX(1407), undefined);
}
(void)({ const Value t176260 = P15_76492; ({ const Value t176261[] = {TX(1711), ({ const Value t176262[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3162, undefined, t176262, uint32_t(5)); })}; invoke(t176260, NM(217), SITE(115463), t176261, uint32_t(2)); }); });
return undefined;
}
// drawbar 105945
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76585 = c[0]; Value t176662 = c[1]; if (t176662.undef()) t176662 = Value(46.0); Value y_76586 = t176662; Value t176663 = c[2]; if (t176663.undef()) t176663 = Value(46.0); Value w_76587 = t176663; 
(void)({ const Value t176664 = P14_76585; ({ const Value t176665[] = {glue({TX(2295), w_76587, TX(25), add(y_76586, Value(6.0)), TX(8206), Value((num(y_76586) - 2.0))}), Value(6.0), TX(2318), Value(1.0)}; invoke(t176664, NM(1709), SITE(115590), t176665, uint32_t(4)); }); });
(void)({ const Value t176666 = P14_76585; ({ const Value t176667[] = {glue({TX(2295), w_76587, TX(25), add(y_76586, Value(3.4)), TX(8206), Value((num(y_76586) - 4.6))}), Value(1.2), TX(1408), Value(0.5)}; invoke(t176666, NM(1709), SITE(115591), t176667, uint32_t(4)); }); });
(void)({ const Value t176668 = P14_76585; ({ const Value t176669[] = {({ const Value t176670[] = {Value((-6.0)), Value((num(y_76586) - 9.0)), Value(6.0), add(y_76586, Value(7.0)), Value(3.0)}; call(G.bx_3162, undefined, t176670, uint32_t(5)); }), TX(2304)}; invoke(t176668, NM(154), SITE(115592), t176669, uint32_t(2)); }); });
(void)({ const Value t176671 = P14_76585; ({ const Value t176672[] = {({ const Value t176673[] = {Value(12.0), Value(4.0), Value(17.0), add(y_76586, Value(14.0)), Value(1.0)}; call(G.bx_3162, undefined, t176673, uint32_t(5)); }), TX(2317)}; invoke(t176671, NM(154), SITE(115593), t176672, uint32_t(2)); }); });
(void)({ const Value t176674 = P14_76585; ({ const Value t176675[] = {({ const Value t176676[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3163, undefined, t176676, uint32_t(4)); }), TX(2338)}; invoke(t176674, NM(154), SITE(115594), t176675, uint32_t(2)); }); });
return undefined;
}
// back 106199
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76631 = c[0]; 
(void)({ const Value t176985[] = {P14_76631, ({ const Value t176986[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t176986, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one5_3205, undefined, t176985, uint32_t(5)); });
(void)({ const Value t176987[] = {P14_76631, ({ const Value t176988[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_3164, undefined, t176988, uint32_t(5)); }), Value(function(w12928, "", 0, {P14_76631}, 2))}; call(G.inside7_3169, undefined, t176987, uint32_t(3)); });
(void)({ const Value t176989[] = {P14_76631, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_3225, undefined, t176989, uint32_t(6)); });
(void)({ const Value t176990 = P14_76631; ({ const Value t176991[] = {({ const Value t176992[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3162, undefined, t176992, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t176990, NM(156), SITE(115693), t176991, uint32_t(4)); }); });
(void)({ const Value t176993[] = {P14_76631, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(8227), Value(true), Value(3.0)}; call(G.lam_5878, undefined, t176993, uint32_t(5)); });
(void)({ const Value t176994[] = {P14_76631, Value(36.0), Value(66.0), TX(1430), Value(126.0), Value(121.0)}; call(G.bump2_5881, undefined, t176994, uint32_t(6)); });
(void)({ const Value t176995 = P14_76631; ({ const Value t176996[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t176995, NM(542), SITE(115694), t176996, uint32_t(4)); }); });
(void)({ const Value t176997 = P14_76631; ({ const Value t176998[] = {TX(1405), ({ const Value t176999[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3162, undefined, t176999, uint32_t(5)); })}; invoke(t176997, NM(217), SITE(115695), t176998, uint32_t(2)); }); });
for (Walk t177000(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t177000.next();) { Value x_76632 = t177000.now();
(void)({ const Value t177001 = P14_76631; ({ const Value t177002[] = {({ const Value t177003[] = {Value((num(x_76632) - 4.0)), Value(349.0), add(x_76632, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3162, undefined, t177003, uint32_t(5)); }), TX(22)}; invoke(t177001, NM(154), SITE(115696), t177002, uint32_t(2)); }); });
}
(void)({ const Value t177004[] = {P14_76631, Value(108.0), Value(340.0)}; call(G.tops_3241, undefined, t177004, uint32_t(3)); });
(void)({ const Value t177005[] = {P14_76631, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2336)}; call(G.rungs_3206, undefined, t177005, uint32_t(7)); });
(void)({ const Value t177006[] = {P14_76631, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3177, undefined, t177006, uint32_t(4)); });
(void)({ const Value t177007 = P14_76631; ({ const Value t177008[] = {({ const Value t177009[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3162, undefined, t177009, uint32_t(5)); }), TX(8024)}; invoke(t177007, NM(169), SITE(115697), t177008, uint32_t(2)); }); });
(void)({ const Value t177010 = P14_76631; ({ const Value t177011[] = {({ const Value t177012[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3162, undefined, t177012, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t177010, NM(154), SITE(115698), t177011, uint32_t(3)); }); });
return undefined;
}
// cut2 112325
Value w13234(const Call& c) { (void)c;     Value d_78050 = c[0]; 
Value t_78051 = ({ const Value t188202 = d_78050; ({ const Value t188203[] = {regex(TX(10145), "g")}; invoke(t188202, NM(1014), SITE(119459), t188203, uint32_t(1)); }); }); Value out7_78052 = Value(array());
Value c2_78053 = TX(2295); Value p_78054 = Value(array());
for (Walk t188204(t_78051); t188204.next();) { Value q2_78055 = t188204.now();
{
if (truthy(({ const Value t188205 = regex(TX(10146), ""); ({ const Value t188206[] = {q2_78055}; invoke(t188205, NM(186), SITE(119460), t188206, uint32_t(1)); }); }))) {
{
(void)(c2_78053 = q2_78055);
continue;
}
}
(void)({ const Value t188207 = p_78054; ({ const Value t188208[] = {Value(num(q2_78055))}; invoke(t188207, NM(5), SITE(119461), t188208, uint32_t(1)); }); });
if (({ Value t188210 = lengthOf(p_78054, SITE(119462)); equal(t188210, ({ Value t188209 = made(SHAPE(1887), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t188209, c2_78053); })); })) {
{
(void)({ const Value t188211 = out7_78052; ({ const Value t188212[] = {listed({c2_78053, p_78054})}; invoke(t188211, NM(5), SITE(119463), t188212, uint32_t(1)); }); });
(void)(p_78054 = Value(array()));
if (equal(c2_78053, TX(2295))) {
(void)(c2_78053 = TX(1751));
}
}
}
}
}
return out7_78052;
}
// rear 114637
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78681 = c[0]; 
(void)({ const Value t192113 = P14_78681; ({ const Value t192114[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t192113, NM(513), SITE(121001), t192114, uint32_t(3)); }); });
(void)({ const Value t192115 = P14_78681; ({ const Value t192116[] = {TX(10947), TX(1408)}; invoke(t192115, NM(154), SITE(121002), t192116, uint32_t(2)); }); });
(void)({ const Value t192117[] = {P14_78681, ({ const Value t192118[] = {G.S28_3423}; call(G.hull5_3400, undefined, t192118, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1890), {Value(0.13), Value(0.3)})}; call(G.shell3_3404, undefined, t192117, uint32_t(5)); });
(void)({ const Value t192119 = P14_78681; ({ const Value t192120[] = {({ const Value t192121[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3400, undefined, t192121, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.35), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192119, NM(192), SITE(121003), t192120, uint32_t(4)); }); });
(void)({ const Value t192122 = P14_78681; ({ const Value t192123[] = {({ const Value t192124[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3400, undefined, t192124, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t192122, NM(156), SITE(121004), t192123, uint32_t(4)); }); });
(void)({ const Value t192125[] = {P14_78681, ({ const Value t192126[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3400, undefined, t192126, uint32_t(1)); }), ({ const Value t192127[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3400, undefined, t192127, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3405, undefined, t192125, uint32_t(6)); });
(void)({ const Value t192128 = P14_78681; ({ const Value t192129[] = {TX(10948), Value(0.55), TX(2299), Value(0.8)}; invoke(t192128, NM(1709), SITE(121005), t192129, uint32_t(4)); }); });
(void)({ const Value t192130 = P14_78681; ({ const Value t192131[] = {TX(10949), TX(1408)}; invoke(t192130, NM(169), SITE(121006), t192131, uint32_t(2)); }); });
(void)({ const Value t192132 = P14_78681; ({ const Value t192133[] = {TX(10950), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t192132, NM(1709), SITE(121007), t192133, uint32_t(4)); }); });
(void)({ const Value t192134 = P14_78681; ({ const Value t192135[] = {({ const Value t192136[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3403, undefined, t192136, uint32_t(3)); }), TX(1408)}; invoke(t192134, NM(154), SITE(121008), t192135, uint32_t(2)); }); });
(void)({ const Value t192137 = P14_78681; ({ const Value t192138[] = {TX(10951), Value(1.1), TX(1408), Value(1.0)}; invoke(t192137, NM(156), SITE(121009), t192138, uint32_t(4)); }); });
(void)({ const Value t192139 = P14_78681; ({ const Value t192140[] = {TX(10952), Value(0.7), TX(1408), Value(1.0)}; invoke(t192139, NM(156), SITE(121010), t192140, uint32_t(4)); }); });
(void)({ const Value t192141 = P14_78681; ({ const Value t192142[] = {TX(10953), Value(0.9), TX(1408), Value(1.0)}; invoke(t192141, NM(156), SITE(121011), t192142, uint32_t(4)); }); });
(void)({ const Value t192143 = P14_78681; ({ const Value t192144[] = {TX(10954), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t192143, NM(156), SITE(121012), t192144, uint32_t(4)); }); });
Value v_78682 = TX(10955);
(void)({ const Value t192145 = P14_78681; ({ const Value t192146[] = {v_78682, TX(1408)}; invoke(t192145, NM(169), SITE(121013), t192146, uint32_t(2)); }); });
{ double y_78683 = 63.4;
for (; (y_78683 < 79.0); (void)(y_78683 = (y_78683 + 2.0))) {
(void)({ const Value t192148 = P14_78681; ({ const Value t192149[] = {glue({TX(10956), Value(y_78683), TX(2296), Value(((y_78683 > 76.0) ? 78.4 : ((y_78683 > 73.0) ? 80.4 : 81.8))), TX(25), Value(y_78683)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t192148, NM(1709), SITE(121014), t192149, uint32_t(4)); }); });
} }
(void)({ const Value t192150 = P14_78681; ({ const Value t192151[] = {v_78682, Value(0.6), TX(2299), Value(0.8)}; invoke(t192150, NM(1709), SITE(121015), t192151, uint32_t(4)); }); });
(void)({ const Value t192152 = P14_78681; ({ const Value t192153[] = {TX(10957), TX(1408)}; invoke(t192152, NM(169), SITE(121016), t192153, uint32_t(2)); }); });
(void)({ const Value t192154 = P14_78681; ({ const Value t192155[] = {TX(1711), TX(10958)}; invoke(t192154, NM(217), SITE(121017), t192155, uint32_t(2)); }); });
(void)({ const Value t192156 = P14_78681; ({ const Value t192157[] = {TX(23), TX(10959)}; invoke(t192156, NM(217), SITE(121018), t192157, uint32_t(2)); }); });
{ double y_78684 = 62.4;
for (; (y_78684 < 81.0); (void)(y_78684 = (y_78684 + 1.8))) {
(void)({ const Value t192159 = P14_78681; ({ const Value t192160[] = {glue({TX(10960), Value(y_78684), TX(2296), Value(((y_78684 > 72.0) ? 71.4 : 73.0)), TX(25), Value(y_78684)}), Value(0.22), TX(1408), Value(0.32)}; invoke(t192159, NM(1709), SITE(121019), t192160, uint32_t(4)); }); });
} }
(void)({ const Value t192161 = P14_78681; ({ const Value t192162[] = {TX(10961), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t192161, NM(1710), SITE(121020), t192162, uint32_t(4)); }); });
(void)({ const Value t192163 = P14_78681; ({ const Value t192164[] = {TX(10962), TX(1400), Value(0.55)}; invoke(t192163, NM(154), SITE(121021), t192164, uint32_t(3)); }); });
(void)({ const Value t192165 = P14_78681; ({ const Value t192166[] = {TX(10962), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t192165, NM(192), SITE(121022), t192166, uint32_t(4)); }); });
(void)({ const Value t192167 = P14_78681; ({ const Value t192168[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t192167, NM(542), SITE(121023), t192168, uint32_t(4)); }); });
(void)({ const Value t192169 = P14_78681; ({ const Value t192170[] = {({ const Value t192171[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3402, undefined, t192171, uint32_t(5)); }), TX(1621)}; invoke(t192169, NM(169), SITE(121024), t192170, uint32_t(2)); }); });
(void)({ const Value t192172 = P14_78681; ({ const Value t192173[] = {({ const Value t192174[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3402, undefined, t192174, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t192172, NM(1710), SITE(121025), t192173, uint32_t(4)); }); });
(void)({ const Value t192175 = P14_78681; ({ const Value t192176[] = {({ const Value t192177[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3402, undefined, t192177, uint32_t(5)); }), TX(1408)}; invoke(t192175, NM(169), SITE(121026), t192176, uint32_t(2)); }); });
(void)({ const Value t192178 = P14_78681; ({ const Value t192179[] = {TX(2329), ({ const Value t192180[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3402, undefined, t192180, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t192178, NM(217), SITE(121027), t192179, uint32_t(3)); }); });
(void)({ const Value t192181 = P14_78681; ({ const Value t192182[] = {TX(10963), Value(0.3), TX(1408), Value(0.4)}; invoke(t192181, NM(1709), SITE(121028), t192182, uint32_t(4)); }); });
(void)({ const Value t192183 = P14_78681; ({ const Value t192184[] = {TX(10964), Value(0.4), TX(2299), Value(0.4)}; invoke(t192183, NM(156), SITE(121029), t192184, uint32_t(4)); }); });
(void)({ const Value t192185 = P14_78681; ({ const Value t192186[] = {({ const Value t192187[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3403, undefined, t192187, uint32_t(3)); }), TX(1408)}; invoke(t192185, NM(154), SITE(121030), t192186, uint32_t(2)); }); });
(void)({ const Value t192188 = P14_78681; ({ const Value t192189[] = {({ const Value t192190[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3403, undefined, t192190, uint32_t(3)); }), TX(2336)}; invoke(t192188, NM(154), SITE(121031), t192189, uint32_t(2)); }); });
(void)({ const Value t192191 = P14_78681; ({ const Value t192192[] = {TX(10965), TX(1621), Value(0.8)}; invoke(t192191, NM(154), SITE(121032), t192192, uint32_t(3)); }); });
(void)({ const Value t192193 = P14_78681; ({ const Value t192194[] = {TX(10966), Value(0.8), TX(2299), Value(0.9)}; invoke(t192193, NM(156), SITE(121033), t192194, uint32_t(4)); }); });
(void)({ const Value t192195 = P14_78681; ({ const Value t192196[] = {({ const Value t192197[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3400, undefined, t192197, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192195, NM(192), SITE(121034), t192196, uint32_t(4)); }); });
(void)({ const Value t192198 = P14_78681; ({ const Value t192199[] = {TX(10967), Value(0.5), TX(2299), Value(0.7)}; invoke(t192198, NM(156), SITE(121035), t192199, uint32_t(4)); }); });
(void)({ const Value t192200 = P14_78681; ({ const Value t192201[] = {({ const Value t192202[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3400, undefined, t192202, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1621), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t192200, NM(192), SITE(121036), t192201, uint32_t(4)); }); });
(void)({ const Value t192203 = P14_78681; ({ const Value t192204[] = {({ const Value t192205[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3402, undefined, t192205, uint32_t(5)); }), TX(1621)}; invoke(t192203, NM(169), SITE(121037), t192204, uint32_t(2)); }); });
(void)({ const Value t192206 = P14_78681; ({ const Value t192207[] = {({ const Value t192208[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3402, undefined, t192208, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t192206, NM(169), SITE(121038), t192207, uint32_t(2)); }); });
(void)({ const Value t192209 = P14_78681; ({ const Value t192210[] = {TX(10968), TX(1408)}; invoke(t192209, NM(154), SITE(121039), t192210, uint32_t(2)); }); });
(void)({ const Value t192211 = P14_78681; ({ const Value t192212[] = {TX(10969), Value(0.5), TX(2299), Value(0.8)}; invoke(t192211, NM(156), SITE(121040), t192212, uint32_t(4)); }); });
(void)({ const Value t192213 = P14_78681; ({ const Value t192214[] = {TX(10970), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t192213, NM(154), SITE(121041), t192214, uint32_t(2)); }); });
{ double x_78685 = (-20.0);
for (; (x_78685 < 46.0); (void)(x_78685 = (x_78685 + 11.0))) {
for (Walk t192216(listed({Value(20.0), Value(22.0), Value(24.0)})); t192216.next();) { Value y_78686 = t192216.now();
(void)({ const Value t192217 = P14_78681; ({ const Value t192218[] = {glue({TX(2295), Value(x_78685), TX(25), y_78686, TX(10971)}), TX(1408)}; invoke(t192217, NM(154), SITE(121042), t192218, uint32_t(2)); }); });
}
} }
(void)({ const Value t192219 = P14_78681; ({ const Value t192220[] = {({ const Value t192221[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3402, undefined, t192221, uint32_t(5)); }), TX(1408)}; invoke(t192219, NM(154), SITE(121043), t192220, uint32_t(2)); }); });
(void)({ const Value t192222 = P14_78681; ({ const Value t192223[] = {({ const Value t192224[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3402, undefined, t192224, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t192222, NM(154), SITE(121044), t192223, uint32_t(2)); }); });
(void)({ const Value t192225 = P14_78681; ({ const Value t192226[] = {Value((-36.0)), Value(23.3), Value(3.3), Value(3.3), Value(false)}; invoke(t192225, NM(709), SITE(121045), t192226, uint32_t(5)); }); });
(void)({ const Value t192227 = P14_78681; ({ const Value t192228[] = {({ const Value t192229[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3403, undefined, t192229, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t192227, NM(156), SITE(121046), t192228, uint32_t(4)); }); });
return undefined;
}
// dash 115094
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78785 = c[0]; 
(void)({ const Value t192897 = P14_78785; ({ const Value t192898[] = {TX(11113), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t192897, NM(154), SITE(121308), t192898, uint32_t(2)); }); });
Value s2_78786 = TX(11114);
(void)({ const Value t192899 = P14_78785; ({ const Value t192900[] = {s2_78786, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t192899, NM(154), SITE(121309), t192900, uint32_t(2)); }); });
(void)({ const Value t192901 = P14_78785; ({ const Value t192902[] = {s2_78786, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t192901, NM(192), SITE(121310), t192902, uint32_t(4)); }); });
(void)({ const Value t192903 = P14_78785; ({ const Value t192904[] = {TX(11115), Value(0.5), TX(1408), Value(0.9)}; invoke(t192903, NM(156), SITE(121311), t192904, uint32_t(4)); }); });
(void)({ const Value t192905 = P14_78785; ({ const Value t192906[] = {({ const Value t192907[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_3402, undefined, t192907, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t192905, NM(154), SITE(121312), t192906, uint32_t(2)); }); });
{ double x_78789 = (-64.0);
for (; (x_78789 < (-33.0)); (void)(x_78789 = (x_78789 + 1.6))) {
(void)({ const Value t192909 = P14_78785; ({ const Value t192910[] = {glue({TX(2295), Value(x_78789), TX(11116), Value(x_78789), TX(11117)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t192909, NM(156), SITE(121313), t192910, uint32_t(4)); }); });
} }
(void)({ const Value t192911 = P14_78785; ({ const Value t192912[] = {({ const Value t192913[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_3402, undefined, t192913, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t192911, NM(154), SITE(121314), t192912, uint32_t(2)); }); });
{ double y_78790 = (-37.0);
for (; (y_78790 < (-30.6)); (void)(y_78790 = (y_78790 + 1.5))) {
(void)({ const Value t192915 = P14_78785; ({ const Value t192916[] = {glue({TX(10741), Value(y_78790), TX(11024), Value(y_78790)}), Value(0.35), TX(1408), Value(0.8)}; invoke(t192915, NM(156), SITE(121315), t192916, uint32_t(4)); }); });
} }
(void)({ const Value t192917 = P14_78785; ({ const Value t192918[] = {({ const Value t192919[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192919, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t192917, NM(154), SITE(121316), t192918, uint32_t(2)); }); });
(void)({ const Value t192920 = P14_78785; ({ const Value t192921[] = {({ const Value t192922[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192922, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t192920, NM(192), SITE(121317), t192921, uint32_t(4)); }); });
(void)({ const Value t192923 = P14_78785; ({ const Value t192924[] = {({ const Value t192925[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_3402, undefined, t192925, uint32_t(5)); }), TX(1408)}; invoke(t192923, NM(154), SITE(121318), t192924, uint32_t(2)); }); });
Value t_78787 = TX(11118);
(void)({ const Value t192926 = P14_78785; ({ const Value t192927[] = {t_78787, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t192926, NM(154), SITE(121319), t192927, uint32_t(2)); }); });
(void)({ const Value t192928 = P14_78785; ({ const Value t192929[] = {t_78787, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t192928, NM(156), SITE(121320), t192929, uint32_t(4)); }); });
Value f3_78788 = TX(11119);
(void)({ const Value t192930 = P14_78785; ({ const Value t192931[] = {f3_78788, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t192930, NM(154), SITE(121321), t192931, uint32_t(2)); }); });
(void)({ const Value t192932 = P14_78785; ({ const Value t192933[] = {f3_78788, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t192932, NM(192), SITE(121322), t192933, uint32_t(4)); }); });
(void)({ const Value t192934 = P14_78785; ({ const Value t192935[] = {f3_78788, Value(0.7), TX(2336), Value(0.9)}; invoke(t192934, NM(156), SITE(121323), t192935, uint32_t(4)); }); });
(void)({ const Value t192936 = P14_78785; ({ const Value t192937[] = {({ const Value t192938[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_3402, undefined, t192938, uint32_t(5)); }), TX(1408)}; invoke(t192936, NM(154), SITE(121324), t192937, uint32_t(2)); }); });
for (Walk t192939(listed({Value(16.6), Value(18.6)})); t192939.next();) { Value x_78791 = t192939.now();
(void)({ const Value t192940 = P14_78785; ({ const Value t192941[] = {({ const Value t192942[] = {x_78791, Value((-27.6)), Value(0.7)}; call(G.el_3403, undefined, t192942, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t192940, NM(154), SITE(121325), t192941, uint32_t(2)); }); });
}
for (Walk t192943(listed({Value((-33.0)), Value((-36.8))})); t192943.next();) { Value y_78792 = t192943.now();
{
(void)({ const Value t192944 = P14_78785; ({ const Value t192945[] = {({ const Value t192946[] = {Value(15.9), y_78792, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_3402, undefined, t192946, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t192944, NM(154), SITE(121326), t192945, uint32_t(2)); }); });
(void)({ const Value t192947 = P14_78785; ({ const Value t192948[] = {({ const Value t192949[] = {Value(16.8), add(y_78792, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_3402, undefined, t192949, uint32_t(5)); }), TX(2336)}; invoke(t192947, NM(154), SITE(121327), t192948, uint32_t(2)); }); });
}
}
(void)({ const Value t192950 = P14_78785; ({ const Value t192951[] = {({ const Value t192952[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_3403, undefined, t192952, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t192950, NM(154), SITE(121328), t192951, uint32_t(2)); }); });
(void)({ const Value t192953 = P14_78785; ({ const Value t192954[] = {TX(11120), Value(1.2), TX(2317), Value(1.0)}; invoke(t192953, NM(156), SITE(121329), t192954, uint32_t(4)); }); });
(void)({ const Value t192955 = P14_78785; ({ const Value t192956[] = {({ const Value t192957[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_3403, undefined, t192957, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t192955, NM(154), SITE(121330), t192956, uint32_t(2)); }); });
(void)({ const Value t192958 = P14_78785; ({ const Value t192959[] = {({ const Value t192960[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_3403, undefined, t192960, uint32_t(3)); }), TX(1551), Value(0.5)}; invoke(t192958, NM(154), SITE(121331), t192959, uint32_t(3)); }); });
(void)({ const Value t192961[] = {P14_78785, Value((-52.0)), Value((-24.4)), Value((-66.0)), Value(60.0), Value(7.0), Value(8.0), TX(1400)}; call(G.pillar_3416, undefined, t192961, uint32_t(8)); });
(void)({ const Value t192962[] = {P14_78785, Value((-48.4)), Value((-24.4)), Value((-62.0)), Value(60.0), Value(1.6), Value(2.0), TX(1408)}; call(G.pillar_3416, undefined, t192962, uint32_t(8)); });
(void)({ const Value t192963[] = {P14_78785, Value(116.0), Value((-24.4)), Value(130.0), Value(60.0), Value(7.0), Value(8.0), TX(1400)}; call(G.pillar_3416, undefined, t192963, uint32_t(8)); });
(void)({ const Value t192964[] = {P14_78785, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_3415, undefined, t192964, uint32_t(5)); });
return undefined;
}
// rear 115150
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78797 = c[0]; 
(void)({ const Value t192979 = P14_78797; ({ const Value t192980[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t192979, NM(513), SITE(121338), t192980, uint32_t(3)); }); });
(void)({ const Value t192981 = P14_78797; ({ const Value t192982[] = {TX(11123), TX(1408)}; invoke(t192981, NM(154), SITE(121339), t192982, uint32_t(2)); }); });
(void)({ const Value t192983[] = {P14_78797, ({ const Value t192984[] = {G.S322_3426}; call(G.hull5_3400, undefined, t192984, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(1888), {Value(0.3)})}; call(G.shell3_3404, undefined, t192983, uint32_t(5)); });
(void)({ const Value t192985[] = {P14_78797, ({ const Value t192986[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3400, undefined, t192986, uint32_t(1)); }), ({ const Value t192987[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3400, undefined, t192987, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3405, undefined, t192985, uint32_t(6)); });
Value l_78798 = ({ const Value t192988[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3400, undefined, t192988, uint32_t(1)); });
(void)({ const Value t192989 = P14_78797; ({ const Value t192990[] = {l_78798, TX(1430)}; invoke(t192989, NM(154), SITE(121340), t192990, uint32_t(2)); }); });
(void)({ const Value t192991 = P14_78797; ({ const Value t192992[] = {l_78798, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t192991, NM(192), SITE(121341), t192992, uint32_t(4)); }); });
(void)({ const Value t192993 = P14_78797; ({ const Value t192994[] = {l_78798, Value(0.4), TX(2299), Value(0.7)}; invoke(t192993, NM(156), SITE(121342), t192994, uint32_t(4)); }); });
(void)({ const Value t192995 = P14_78797; ({ const Value t192996[] = {({ const Value t192997[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3400, undefined, t192997, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192995, NM(192), SITE(121343), t192996, uint32_t(4)); }); });
(void)({ const Value t192998 = P14_78797; ({ const Value t192999[] = {TX(11124), Value(0.5), TX(2299), Value(0.8)}; invoke(t192998, NM(1709), SITE(121344), t192999, uint32_t(4)); }); });
(void)({ const Value t193000 = P14_78797; ({ const Value t193001[] = {TX(11125), Value(0.45), TX(2299), Value(0.6)}; invoke(t193000, NM(156), SITE(121345), t193001, uint32_t(4)); }); });
(void)({ const Value t193002 = P14_78797; ({ const Value t193003[] = {({ const Value t193004[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3403, undefined, t193004, uint32_t(3)); }), TX(1408)}; invoke(t193002, NM(154), SITE(121346), t193003, uint32_t(2)); }); });
(void)({ const Value t193005 = P14_78797; ({ const Value t193006[] = {({ const Value t193007[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3403, undefined, t193007, uint32_t(3)); }), TX(2336)}; invoke(t193005, NM(154), SITE(121347), t193006, uint32_t(2)); }); });
(void)({ const Value t193008 = P14_78797; ({ const Value t193009[] = {({ const Value t193010[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3400, undefined, t193010, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t193008, NM(192), SITE(121348), t193009, uint32_t(4)); }); });
(void)({ const Value t193011 = P14_78797; ({ const Value t193012[] = {TX(11126), TX(1400)}; invoke(t193011, NM(154), SITE(121349), t193012, uint32_t(2)); }); });
(void)({ const Value t193013 = P14_78797; ({ const Value t193014[] = {TX(11126), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.85)})})}; invoke(t193013, NM(192), SITE(121350), t193014, uint32_t(4)); }); });
(void)({ const Value t193015 = P14_78797; ({ const Value t193016[] = {TX(11127), Value(0.4), TX(2299), Value(0.6)}; invoke(t193015, NM(1709), SITE(121351), t193016, uint32_t(4)); }); });
(void)({ const Value t193017 = P14_78797; ({ const Value t193018[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t193017, NM(542), SITE(121352), t193018, uint32_t(4)); }); });
Value L2_78799 = TX(11128);
(void)({ const Value t193019 = P14_78797; ({ const Value t193020[] = {L2_78799, TX(1408)}; invoke(t193019, NM(169), SITE(121353), t193020, uint32_t(2)); }); });
(void)({ const Value t193021 = P14_78797; ({ const Value t193022[] = {TX(11129), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t193021, NM(169), SITE(121354), t193022, uint32_t(2)); }); });
(void)({ const Value t193023 = P14_78797; ({ const Value t193024[] = {TX(142), TX(11130), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t193023, NM(217), SITE(121355), t193024, uint32_t(3)); }); });
(void)({ const Value t193025 = P14_78797; ({ const Value t193026[] = {TX(2329), TX(11131), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t193025, NM(217), SITE(121356), t193026, uint32_t(3)); }); });
(void)({ const Value t193027 = P14_78797; ({ const Value t193028[] = {TX(4490), TX(11132)}; invoke(t193027, NM(217), SITE(121357), t193028, uint32_t(2)); }); });
(void)({ const Value t193029 = P14_78797; ({ const Value t193030[] = {TX(1711), TX(11133)}; invoke(t193029, NM(217), SITE(121358), t193030, uint32_t(2)); }); });
for (Walk t193031(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t193031.next();) { Value y_78801 = t193031.now();
{
(void)({ const Value t193032 = P14_78797; ({ const Value t193033[] = {glue({TX(11134), y_78801, TX(8293), y_78801}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t193032, NM(1709), SITE(121359), t193033, uint32_t(4)); }); });
(void)({ const Value t193034 = P14_78797; ({ const Value t193035[] = {glue({TX(11134), add(y_78801, Value(0.55)), TX(8293), add(y_78801, Value(0.55))}), Value(0.25), TX(1551), Value(0.22)}; invoke(t193034, NM(1709), SITE(121360), t193035, uint32_t(4)); }); });
}
}
(void)({ const Value t193036 = P14_78797; ({ const Value t193037[] = {L2_78799, Value(0.4), TX(1408), Value(0.8)}; invoke(t193036, NM(1709), SITE(121361), t193037, uint32_t(4)); }); });
(void)({ const Value t193038 = P14_78797; ({ const Value t193039[] = {({ const Value t193040[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3400, undefined, t193040, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.05)}), listed({Value(0.85), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t193038, NM(192), SITE(121362), t193039, uint32_t(4)); }); });
(void)({ const Value t193041 = P14_78797; ({ const Value t193042[] = {TX(11135), Value(0.8), TX(1408), Value(0.8)}; invoke(t193041, NM(156), SITE(121363), t193042, uint32_t(4)); }); });
(void)({ const Value t193043 = P14_78797; ({ const Value t193044[] = {TX(11136), Value(0.7), TX(2299), Value(0.8)}; invoke(t193043, NM(156), SITE(121364), t193044, uint32_t(4)); }); });
(void)({ const Value t193045 = P14_78797; ({ const Value t193046[] = {({ const Value t193047[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3400, undefined, t193047, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1621), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t193045, NM(192), SITE(121365), t193046, uint32_t(4)); }); });
Value s2_78800 = TX(11137);
(void)({ const Value t193048 = P14_78797; ({ const Value t193049[] = {s2_78800, TX(1400)}; invoke(t193048, NM(154), SITE(121366), t193049, uint32_t(2)); }); });
(void)({ const Value t193050 = P14_78797; ({ const Value t193051[] = {s2_78800, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t193050, NM(192), SITE(121367), t193051, uint32_t(4)); }); });
(void)({ const Value t193052 = P14_78797; ({ const Value t193053[] = {TX(11138), Value(0.4), TX(2299), Value(0.6)}; invoke(t193052, NM(156), SITE(121368), t193053, uint32_t(4)); }); });
(void)({ const Value t193054 = P14_78797; ({ const Value t193055[] = {TX(11139), TX(1408)}; invoke(t193054, NM(154), SITE(121369), t193055, uint32_t(2)); }); });
(void)({ const Value t193056 = P14_78797; ({ const Value t193057[] = {({ const Value t193058[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3403, undefined, t193058, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t193056, NM(154), SITE(121370), t193057, uint32_t(2)); }); });
(void)({ const Value t193059 = P14_78797; ({ const Value t193060[] = {({ const Value t193061[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3403, undefined, t193061, uint32_t(4)); }), TX(1408)}; invoke(t193059, NM(154), SITE(121371), t193060, uint32_t(2)); }); });
(void)({ const Value t193062 = P14_78797; ({ const Value t193063[] = {({ const Value t193064[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3403, undefined, t193064, uint32_t(4)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t193062, NM(156), SITE(121372), t193063, uint32_t(4)); }); });
(void)({ const Value t193065 = P14_78797; ({ const Value t193066[] = {TX(11140), Value(0.4), TX(2299), Value(0.4)}; invoke(t193065, NM(1709), SITE(121373), t193066, uint32_t(4)); }); });
(void)({ const Value t193067[] = {P14_78797, TX(11141), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; call(G.side4_3408, undefined, t193067, uint32_t(5)); });
if (!truthy(get(get(P14_78797, NM(80), SITE(121374)), NM(946), SITE(121375)))) {
{
Value u_78802 = TX(11142);
(void)({ const Value t193068 = P14_78797; ({ const Value t193069[] = {u_78802, TX(1430)}; invoke(t193068, NM(169), SITE(121376), t193069, uint32_t(2)); }); });
(void)({ const Value t193070 = P14_78797; ({ const Value t193071[] = {u_78802, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(0.2), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.4)})})}; invoke(t193070, NM(1710), SITE(121377), t193071, uint32_t(4)); }); });
(void)({ const Value t193072 = P14_78797; ({ const Value t193073[] = {u_78802, Value(0.45), TX(2299), Value(0.8)}; invoke(t193072, NM(1709), SITE(121378), t193073, uint32_t(4)); }); });
(void)({ const Value t193074 = P14_78797; ({ const Value t193075[] = {TX(11143), Value(0.5), TX(1339), Value(0.45)}; invoke(t193074, NM(1709), SITE(121379), t193075, uint32_t(4)); }); });
Value b_78803 = TX(11144);
(void)({ const Value t193076 = P14_78797; ({ const Value t193077[] = {b_78803, TX(1430)}; invoke(t193076, NM(154), SITE(121380), t193077, uint32_t(2)); }); });
(void)({ const Value t193078 = P14_78797; ({ const Value t193079[] = {b_78803, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t193078, NM(192), SITE(121381), t193079, uint32_t(4)); }); });
(void)({ const Value t193080 = P14_78797; ({ const Value t193081[] = {b_78803, Value(0.45), TX(2299), Value(0.8)}; invoke(t193080, NM(156), SITE(121382), t193081, uint32_t(4)); }); });
}
}
return undefined;
}
// rocker 115715
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78930 = c[0]; Value x_78931 = c[1]; Value y_78932 = c[2]; Value t193951 = c[3]; if (t193951.undef()) t193951 = Value(2.6); Value w_78933 = t193951; Value t193952 = c[4]; if (t193952.undef()) t193952 = Value(4.2); Value h4_78934 = t193952; Value t193953 = c[5]; if (t193953.undef()) t193953 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_78935 = t193953; 
(void)({ const Value t193954 = P14_78930; ({ const Value t193955[] = {({ const Value t193956[] = {x_78931, y_78932, w_78933, h4_78934, Value(0.3)}; call(G.box6_3371, undefined, t193956, uint32_t(5)); }), TX(1408)}; invoke(t193954, NM(154), SITE(121721), t193955, uint32_t(2)); }); });
(void)({ const Value t193957 = P14_78930; ({ const Value t193958[] = {({ const Value t193959[] = {x_78931, y_78932, w_78933, h4_78934, Value(0.3)}; call(G.box6_3371, undefined, t193959, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.85)}; invoke(t193957, NM(156), SITE(121722), t193958, uint32_t(4)); }); });
(void)({ const Value t193960 = P14_78930; ({ const Value t193961[] = {({ const Value t193962[] = {x_78931, y_78932, Value((num(w_78933) - 0.9)), Value((num(h4_78934) - 1.0)), Value(0.2)}; call(G.box6_3371, undefined, t193962, uint32_t(5)); }), Value((num(y_78932) - (num(h4_78934) / 2.0))), add(y_78932, Value((num(h4_78934) / 2.0))), listed({listed({Value(0.0), face4_78935, Value(0.5)}), listed({Value(0.5), face4_78935}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t193960, NM(192), SITE(121723), t193961, uint32_t(4)); }); });
return undefined;
}
// function 117741
Value w13454(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79475 = c.fn->held_()[0];   
Value b_79480 = ({ const Value t197604[] = {TX(12045)}; call(G.half2_3316, undefined, t197604, uint32_t(1)); });
(void)({ const Value t197605 = P14_79475; ({ const Value t197606[] = {b_79480}; invoke(t197605, NM(154), SITE(123104), t197606, uint32_t(1)); }); });
(void)({ const Value t197607 = P14_79475; ({ const Value t197608[] = {b_79480, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.12), TX(1621), Value(0.08)}), listed({Value(0.88), TX(1621), Value(0.08)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t197607, NM(1708), SITE(123105), t197608, uint32_t(4)); }); });
(void)({ const Value t197609 = P14_79475; ({ const Value t197610[] = {b_79480, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.45), TX(1400), Value(0.05)}), listed({Value(0.7), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t197609, NM(192), SITE(123106), t197610, uint32_t(4)); }); });
return undefined;
}
// draw 119396
Value w13532(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79981 = c[0]; Value L2_79982 = c[1]; Value X_79983 = c[2]; 
const Value t200791 = listOf(({ const Value t200790[] = {P14_79981, L2_79982, X_79983, made(SHAPE(1895), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3483, undefined, t200790, uint32_t(4)); })); Value x_79984 = element(t200791, 0.0); Value y_79985 = element(t200791, 1.0);
(void)({ const Value t200792[] = {P14_79981, ({ const Value t200793[] = {Value((num(x_79984) * 0.84)), Value(0.0), Value((num(x_79984) * 0.52)), Value((num(y_79985) - 4.0))}; call(G.between4_3493, undefined, t200793, uint32_t(4)); }), Value(0.0), y_79985, Value(0.08)}; call(G.raise_3486, undefined, t200792, uint32_t(5)); });
(void)({ const Value t200794[] = {P14_79981, ({ const Value t200795[] = {Value((num(x_79984) * 0.84)), Value(0.0), Value((num(x_79984) * 0.52)), Value((num(y_79985) - 4.0))}; call(G.two5_3491, undefined, t200795, uint32_t(4)); }), Value(0.32)}; call(G.fold_3485, undefined, t200794, uint32_t(3)); });
(void)({ const Value t200796[] = {P14_79981, Value(19.0), Value(17.0), Value((num(L2_79982) * 0.36)), Value((num(L2_79982) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(1900), {Value(26.0), Value(5.0)})}; call(G.swell_3480, undefined, t200796, uint32_t(8)); });
Value q2_79986 = ({ const Value t200797[] = {Value((num(L2_79982) - 24.0))}; call(X_79983, undefined, t200797, uint32_t(1)); });
(void)({ const Value t200798[] = {P14_79981, Value((num(q2_79986) * 0.56)), Value((num(q2_79986) * 0.9)), Value((num(L2_79982) - 34.0)), Value((num(L2_79982) - 13.0))}; call(G.lid4_3489, undefined, t200798, uint32_t(5)); });
return undefined;
}
// draw 119671
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80165 = c[0]; Value L2_80166 = c[1]; Value X_80167 = c[2]; 
Value q2_80168 = ({ const Value t201274[] = {Value((num(L2_80166) * 0.5))}; call(X_80167, undefined, t201274, uint32_t(1)); }); Value y_80169 = ({ const Value t201275 = get(get(P14_80165, NM(80), SITE(124230)), NM(537), SITE(124231)); truthy(t201275) ? t201275 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t201276 = P14_80165; ({ const Value t201277[] = {({ const Value t201278[] = {Value(((-num(q2_80168)) * 0.13)), Value((num(L2_80166) * 0.02)), Value((num(q2_80168) * 0.13)), Value((num(L2_80166) * 0.97)), Value(0.0)}; call(G.box7_3488, undefined, t201278, uint32_t(5)); }), y_80169}; invoke(t201276, NM(154), SITE(124232), t201277, uint32_t(2)); }); });
(void)({ const Value t201279 = P14_80165; ({ const Value t201280[] = {({ const Value t201281[] = {Value(((-num(q2_80168)) * 0.48)), Value((num(L2_80166) * 0.6)), Value((num(q2_80168) * 0.48)), Value((num(L2_80166) * 0.84)), Value((num(q2_80168) * 0.44))}; call(G.box7_3488, undefined, t201281, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t201279, NM(154), SITE(124233), t201280, uint32_t(2)); }); });
(void)({ const Value t201282 = P14_80165; ({ const Value t201283[] = {({ const Value t201284[] = {Value(((-num(q2_80168)) * 0.07)), Value((num(L2_80166) * 0.2)), Value((num(q2_80168) * 0.07)), Value((num(L2_80166) * 0.235)), Value(1.0)}; call(G.box7_3488, undefined, t201284, uint32_t(5)); }), TX(1408)}; invoke(t201282, NM(154), SITE(124234), t201283, uint32_t(2)); }); });
(void)({ const Value t201285 = P14_80165; ({ const Value t201286[] = {glue({TX(2295), ({ const Value t201287[] = {Value(((-num(q2_80168)) * 0.9))}; call(G.N5_3479, undefined, t201287, uint32_t(1)); }), TX(25), ({ const Value t201288[] = {Value((num(L2_80166) * 0.34))}; call(G.N5_3479, undefined, t201288, uint32_t(1)); }), TX(2296), ({ const Value t201289[] = {Value((num(q2_80168) * 0.9))}; call(G.N5_3479, undefined, t201289, uint32_t(1)); }), TX(25), ({ const Value t201290[] = {Value((num(L2_80166) * 0.34))}; call(G.N5_3479, undefined, t201290, uint32_t(1)); })}), Value(0.4), TX(1408), Value(0.5)}; invoke(t201285, NM(156), SITE(124235), t201286, uint32_t(4)); }); });
return undefined;
}
// draw 119706
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80198 = c[0]; Value L2_80199 = c[1]; Value X_80200 = c[2]; 
const Value t201384 = listOf(({ const Value t201383[] = {P14_80198, L2_80199, X_80200, made(SHAPE(1895), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3483, undefined, t201383, uint32_t(4)); })); Value x_80201 = element(t201384, 0.0); Value y_80202 = element(t201384, 1.0);
(void)({ const Value t201385[] = {P14_80198, ({ const Value t201386[] = {Value((num(x_80201) * 0.66)), Value(0.0), Value((num(x_80201) * 0.34)), Value((num(y_80202) - 6.0)), Value(6.0)}; call(G.between4_3493, undefined, t201386, uint32_t(5)); }), Value(0.0), y_80202, Value(0.1)}; call(G.raise_3486, undefined, t201385, uint32_t(5)); });
(void)({ const Value t201387[] = {P14_80198, ({ const Value t201388[] = {Value((num(x_80201) * 0.66)), Value(0.0), Value((num(x_80201) * 0.34)), Value((num(y_80202) - 6.0)), Value(6.0)}; call(G.two5_3491, undefined, t201388, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3485, undefined, t201387, uint32_t(4)); });
Value q2_80203 = ({ const Value t201389[] = {Value((num(L2_80199) - 26.0))}; call(X_80200, undefined, t201389, uint32_t(1)); });
(void)({ const Value t201390[] = {P14_80198, Value((num(({ const Value t201391[] = {Value(4.0)}; call(X_80200, undefined, t201391, uint32_t(1)); })) * 0.86)), Value((num(q2_80203) * 0.76)), Value(0.0), add(L2_80199, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201390, uint32_t(8)); });
(void)({ const Value t201392[] = {P14_80198, Value((num(q2_80203) * 0.54)), Value((num(q2_80203) * 0.88)), Value((num(L2_80199) - 36.0)), Value((num(L2_80199) - 15.0))}; call(G.lid4_3489, undefined, t201392, uint32_t(5)); });
return undefined;
}
// gone 119918
Value w13593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80284 = c[0]; 
if (truthy(t_80284)) {
(void)({ const Value t201528 = get(self, NM(3002), SITE(124323)); ({ const Value t201529[] = {listed({TX(3526), get(t_80284, NM(1), SITE(124324))})}; invoke(t201528, NM(5), SITE(124325), t201529, uint32_t(1)); }); });
}
return undefined;
}
// function 119985
Value w13601(const Call& c) { (void)c;     Value c2_80311 = c[0]; 
return get(c2_80311, NM(349), SITE(124478));
}
// function 122635
Value w13845(const Call& c) { (void)c;     Value a3_81770 = c[0]; Value b_81771 = c[1]; 
return Value(({ Value t205738 = element(a3_81770, 0.0); (num(t205738) - num(element(b_81771, 0.0))); }));
}
// on 123026
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value p_82011 = c[0]; Value v_82012 = c[1]; Value t_82013 = c[2]; 
double f3_82014 = ({ Value t206129 = get(v_82012, NM(28), SITE(128495)); (num(t206129) / num(get(v_82012, NM(252), SITE(128496)))); }); double R3_82015 = ({ Value t206130 = get(v_82012, NM(1067), SITE(128497)); (num(t206130) / num(get(v_82012, NM(252), SITE(128498)))); });
for (Walk t206131(listed({Value((-1.0)), Value(1.0)})); t206131.next();) { Value m3_82016 = t206131.now();
{ double i_82017 = 0.0;
for (; (i_82017 < 16.0); (i_82017 = (i_82017 + 1.0))) {
{
double g_82018 = ((i_82017 + 0.5) / 16.0); double y_82019 = (7.6 - (i_82017 * 0.92)); double x02_82020 = (num(m3_82016) * (6.6 + (std::sin((g_82018 * 2.6)) * 3.4))); double w_82021 = 2.1;
(void)({ const Value t206133 = p_82011; ({ const Value t206134[] = {Value((less(m3_82016, Value(0.0), 1) ? x02_82020 : (x02_82020 - w_82021))), Value(y_82019), Value(w_82021), Value(0.68), ((g_82018 < f3_82014) ? ((g_82018 >= R3_82015) ? TX(5120) : TX(12689)) : ((g_82018 >= R3_82015) ? TX(12690) : TX(12691)))}; invoke(t206133, NM(227), SITE(128499), t206134, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t206135 = p_82011; ({ const Value t206136[] = {get(v_82012, NM(57), SITE(128500)), Value(0.0), Value((-4.0)), Value(5.0), TX(12692), made(SHAPE(995), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t206135, NM(2380), SITE(128501), t206136, uint32_t(6)); }); });
(void)({ const Value t206137 = p_82011; ({ const Value t206138[] = {get(v_82012, NM(867), SITE(128502)), Value(0.0), Value(2.9), Value(4.0), TX(252), G.DIN2_3605}; invoke(t206137, NM(2380), SITE(128503), t206138, uint32_t(6)); }); });
(void)({ const Value t206139 = p_82011; ({ const Value t206140[] = {get(G.U_107, NM(86), SITE(128504)), Value(0.0), Value(6.4), Value(1.15), TX(12681)}; invoke(t206139, NM(3037), SITE(128505), t206140, uint32_t(5)); }); });
return undefined;
}
// strip 123838
Value w13989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_82508 = c[0]; Value h1_82509 = c[1]; Value t207200 = c[2]; if (t207200.undef()) t207200 = Value((-14.0)); Value from3_82510 = t207200; Value t207201 = c[3]; if (t207201.undef()) t207201 = Value(60.0); Value to_82511 = t207201; 
Value a2_82512 = (truthy(({ const Value t207202 = global(NM(126), SITE(129455)); ({ const Value t207203[] = {h0_82508}; invoke(t207202, NM(1505), SITE(129456), t207203, uint32_t(1)); }); })) ? h0_82508 : listed({h0_82508, h0_82508})); Value b_82513 = (truthy(({ const Value t207204 = global(NM(126), SITE(129457)); ({ const Value t207205[] = {h1_82509}; invoke(t207204, NM(1505), SITE(129458), t207205, uint32_t(1)); }); })) ? h1_82509 : listed({h1_82509, h1_82509})); double n3_82514 = 6.0; Value q2_82515 = Value(array()); double m3_82516 = Jmin(num(to_82511), num(add(get(self, NM(305), SITE(129459)), Value(4.0))));
{ double i_82517 = 0.0;
for (; (i_82517 <= n3_82514); (i_82517 = (i_82517 + 1.0))) {
{
double t_82518 = (i_82517 / n3_82514);
(void)({ const Value t207207 = q2_82515; ({ const Value t207208[] = {listed({({ const Value t207209[] = {from3_82510, Value(m3_82516), Value(t_82518)}; call(G.mix9_3640, undefined, t207209, uint32_t(3)); }), ({ const Value t207210[] = {element(a2_82512, 0.0), element(a2_82512, 1.0), Value(t_82518)}; call(G.mix9_3640, undefined, t207210, uint32_t(3)); }), Value(((i_82517 == 0.0) || (i_82517 == n3_82514)))})}; invoke(t207207, NM(5), SITE(129460), t207208, uint32_t(1)); }); });
}
} }
{ double i_82519 = n3_82514;
for (; (i_82519 >= 0.0); (i_82519 = (i_82519 - 1.0))) {
{
double t_82520 = (i_82519 / n3_82514);
(void)({ const Value t207212 = q2_82515; ({ const Value t207213[] = {listed({({ const Value t207214[] = {from3_82510, Value(m3_82516), Value(t_82520)}; call(G.mix9_3640, undefined, t207214, uint32_t(3)); }), ({ const Value t207215[] = {element(b_82513, 0.0), element(b_82513, 1.0), Value(t_82520)}; call(G.mix9_3640, undefined, t207215, uint32_t(3)); }), Value(((i_82519 == 0.0) || (i_82519 == n3_82514)))})}; invoke(t207212, NM(5), SITE(129461), t207213, uint32_t(1)); }); });
}
} }
return q2_82515;
}
// ground 123866
Value w13995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_82548 = c[0]; Value t207244 = c[1]; if (t207244.undef()) t207244 = Value(1.0); Value a2_82549 = t207244; 
Value e_82550 = Value(array()); Value down5_82551 = ({ const Value t207245[] = {get(self, NM(730), SITE(129473))}; call(G.list2_3641, undefined, t207245, uint32_t(1)); });
{ Value u_82553 = get(self, NM(3142), SITE(129474));
for (; less(u_82553, Value(100.0), 0); (void)(u_82553 = add(u_82553, Value(4.0)))) {
(void)({ const Value t207247 = e_82550; ({ const Value t207248[] = {listed({u_82553, ({ const Value t207249 = self; ({ const Value t207250[] = {u_82553}; invoke(t207249, NM(38), SITE(129475), t207250, uint32_t(1)); }); }), Value(({ Value t207251 = u_82553; equal(t207251, get(self, NM(3142), SITE(129476))); }))})}; invoke(t207247, NM(5), SITE(129477), t207248, uint32_t(1)); }); });
} }
Value d_82552 = ({ const Value t207252[] = {({ const Value t207261 = ({ Arr* t207253 = array(5); spread(t207253, e_82550); t207253->push(listed({Value(100.0), ({ const Value t207254 = self; ({ const Value t207255[] = {Value(100.0)}; invoke(t207254, NM(38), SITE(129478), t207255, uint32_t(1)); }); }), Value(true)})); t207253->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t207253->push(listed({element(({ const Value t207256 = down5_82551; ({ const Value t207257[] = {Value((-1.0))}; invoke(t207256, NM(6), SITE(129479), t207257, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t207253, ({ const Value t207260 = ({ const Value t207258 = down5_82551; ({ const Value t207259[] = {Value(1.0)}; invoke(t207258, NM(187), SITE(129480), t207259, uint32_t(1)); }); }); invoke(t207260, NM(177), SITE(129481), nullptr, uint32_t(0)); })); Value{t207253}; }); ({ const Value t207262[] = {Value(function(w13996, "", 1, {self}, 2))}; invoke(t207261, NM(41), SITE(129482), t207262, uint32_t(1)); }); }), Value(true)}; call(G.curve3_3642, undefined, t207252, uint32_t(2)); });
(void)({ const Value t207263 = d_82552; set(self, NM(1724), t207263, SITE(129483)); t207263; });
(void)({ const Value t207264 = get(self, NM(601), SITE(129484)); ({ const Value t207265[] = {d_82552, col_82548, a2_82549}; invoke(t207264, NM(154), SITE(129485), t207265, uint32_t(3)); }); });
return d_82552;
}
// INK 126022
Value w14182(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK5_3704;
}
// boxstand 126031
Value w14191(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_3719;
}
// mix 126059
Value w14219(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix11_3702;
}
// function 126201
Value w14254(const Call& c) { (void)c;   const Value x_83230 = c.fn->held_()[0];  Value p_83231 = c[0]; Value i_83232 = c[1]; 
return (truthy(i_83232) ? ({ const Value t209921 = x_83230; ({ const Value t209922[] = {element(p_83231, 0.0), element(p_83231, 1.0)}; invoke(t209921, NM(138), SITE(131046), t209922, uint32_t(2)); }); }) : ({ const Value t209923 = x_83230; ({ const Value t209924[] = {element(p_83231, 0.0), element(p_83231, 1.0)}; invoke(t209923, NM(139), SITE(131047), t209924, uint32_t(2)); }); }));
}
// function 126859
Value w14326(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83508 = c.fn->held_()[0]; const Value f3_83509 = c.fn->held_()[1]; const Value d_83510 = c.fn->held_()[2]; const Value w_83511 = c.fn->held_()[3];  Value p2_83522 = c[0]; 
return ({ const Value t210758[] = {p2_83522, s2_83508, f3_83509, d_83510, w_83511}; call(G.head4_3759, undefined, t210758, uint32_t(5)); });
}
// m3 127580
Value f14409(Value s2_83827) { 
return (truthy(s2_83827) ? ({ const Value t211368 = ({ const Value t211366 = s2_83827; ({ const Value t211367[] = {TX(183)}; invoke(t211366, NM(45), SITE(131916), t211367, uint32_t(1)); }); }); ({ const Value t211369[] = {Value(function(w14410, "", 1, {}, 2))}; invoke(t211368, NM(41), SITE(131917), t211369, uint32_t(1)); }); }) : null);
}
// hop 127770
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value o_83901 = c[0]; Value u_83902 = c[1]; 
double h4_83903 = (std::fabs(std::sin(((num(u_83902) * G.TAU60_3804) * 1.05))) * 0.07);
(void)({ const Value t211521[] = {o_83901, Value(((G.STAND2_3829 - 0.03) + h4_83903)), Value(10.0), Value(18.0), TX(13225), TX(13225)}; call(G.pose2_3845, undefined, t211521, uint32_t(6)); });
(void)({ const double t211522 = (G.AN_3825 + h4_83903); put(o_83901, Value(4.0), Value(t211522)); t211522; });
(void)({ const double t211523 = 0.24; put(o_83901, Value(6.0), Value(t211523)); t211523; });
(void)({ const double t211524 = (0.5 + h4_83903); put(o_83901, Value(7.0), Value(t211524)); t211524; });
(void)({ const double t211525 = ((-20.0) * G.D5_3805); put(o_83901, Value(8.0), Value(t211525)); t211525; });
return undefined;
}
// opening 129616
Value w14549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84649 = c[0]; Value ox_84650 = c[1]; Value y_84651 = c[2]; Value k_84652 = c[3]; 
Value q2_84653 = get(self, NM(841), SITE(134029)); const Value t214028 = listOf(get(self, NM(512), SITE(134030))); Value sx_84654 = element(t214028, 0.0); Value sy_84655 = element(t214028, 1.0);
(void)({ const Value t214029 = x_84649; invoke(t214029, NM(54), SITE(134031), nullptr, uint32_t(0)); });
(void)({ const Value t214030 = x_84649; invoke(t214030, NM(132), SITE(134032), nullptr, uint32_t(0)); });
(void)({ const Value t214031 = self; ({ const Value t214032[] = {x_84649, ox_84650, y_84651, k_84652}; invoke(t214031, NM(1052), SITE(134033), t214032, uint32_t(4)); }); });
(void)({ const Value t214033 = TX(239); set(x_84649, NM(49), t214033, SITE(134034)); t214033; });
(void)({ const Value t214034 = x_84649; invoke(t214034, NM(134), SITE(134035), nullptr, uint32_t(0)); });
(void)({ const Value t214035 = x_84649; invoke(t214035, NM(54), SITE(134036), nullptr, uint32_t(0)); });
(void)({ const Value t214036 = x_84649; invoke(t214036, NM(254), SITE(134037), nullptr, uint32_t(0)); });
(void)({ const Value t214037 = TX(13256); set(x_84649, NM(49), t214037, SITE(134038)); t214037; });
(void)({ const Value t214038 = x_84649; ({ const Value t214039[] = {f14550(get(q2_84653, NM(297), SITE(134039)), ox_84650, k_84652), Value(f14551(Value((num(get(q2_84653, NM(38), SITE(134040))) - 0.05)), y_84651, k_84652)), Value((({ Value t214040 = get(q2_84653, NM(597), SITE(134041)); (num(t214040) - num(get(q2_84653, NM(297), SITE(134042)))); }) * num(k_84652))), Value(((({ Value t214041 = get(q2_84653, NM(38), SITE(134043)); (num(t214041) - num(get(q2_84653, NM(625), SITE(134044)))); }) - 0.02) * num(k_84652)))}; invoke(t214038, NM(235), SITE(134045), t214039, uint32_t(4)); }); });
(void)({ const Value t214042 = TX(70); set(x_84649, NM(130), t214042, SITE(134046)); t214042; });
(void)({ const Value t214043 = TX(70); set(x_84649, NM(129), t214043, SITE(134047)); t214043; });
for (Walk t214044(listed({listed({TX(1497), Value(0.19)}), listed({TX(3601), Value(0.15)})})); t214044.next();) { const Value t214045 = listOf(t214044.now()); Value c2_84660 = element(t214045, 0.0); Value w_84661 = element(t214045, 1.0);
{
(void)({ const Value t214046 = c2_84660; set(x_84649, NM(131), t214046, SITE(134048)); t214046; });
(void)({ const double t214047 = (num(w_84661) * num(k_84652)); set(x_84649, NM(135), Value(t214047), SITE(134049)); t214047; });
(void)({ const Value t214048 = x_84649; invoke(t214048, NM(132), SITE(134050), nullptr, uint32_t(0)); });
(void)({ const Value t214049 = x_84649; ({ const Value t214050[] = {f14550(add(sx_84654, Value(0.3)), ox_84650, k_84652), Value(f14551(Value((num(sy_84655) - 0.12)), y_84651, k_84652))}; invoke(t214049, NM(139), SITE(134051), t214050, uint32_t(2)); }); });
(void)({ const Value t214051 = x_84649; ({ const Value t214052[] = {f14550(Value((num(sx_84654) - 0.1)), ox_84650, k_84652), Value(f14551(Value((num(sy_84655) - 0.17)), y_84651, k_84652))}; invoke(t214051, NM(138), SITE(134052), t214052, uint32_t(2)); }); });
(void)({ const Value t214053 = x_84649; ({ const Value t214054[] = {f14550(Value((num(sx_84654) - 0.27)), ox_84650, k_84652), Value(f14551(add(sy_84655, Value(0.38)), y_84651, k_84652))}; invoke(t214053, NM(138), SITE(134053), t214054, uint32_t(2)); }); });
(void)({ const Value t214055 = x_84649; invoke(t214055, NM(136), SITE(134054), nullptr, uint32_t(0)); });
(void)({ const double t214056 = ((num(w_84661) * 0.72) * num(k_84652)); set(x_84649, NM(135), Value(t214056), SITE(134055)); t214056; });
(void)({ const Value t214057 = x_84649; invoke(t214057, NM(132), SITE(134056), nullptr, uint32_t(0)); });
(void)({ const Value t214058 = x_84649; ({ const Value t214059[] = {f14550(Value((num(sx_84654) - 0.3)), ox_84650, k_84652), Value(f14551(add(sy_84655, Value(0.58)), y_84651, k_84652))}; invoke(t214058, NM(139), SITE(134057), t214059, uint32_t(2)); }); });
(void)({ const Value t214060 = x_84649; ({ const Value t214061[] = {f14550(Value((num(sx_84654) - 0.31)), ox_84650, k_84652), Value(f14551(add(sy_84655, Value(0.64)), y_84651, k_84652))}; invoke(t214060, NM(138), SITE(134058), t214061, uint32_t(2)); }); });
(void)({ const Value t214062 = x_84649; invoke(t214062, NM(136), SITE(134059), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t214063 = TX(3624); set(x_84649, NM(131), t214063, SITE(134060)); t214063; });
(void)({ const double t214064 = Jmax(1.0, (0.03 * num(k_84652))); set(x_84649, NM(135), Value(t214064), SITE(134061)); t214064; });
(void)({ const Value t214065 = x_84649; invoke(t214065, NM(132), SITE(134062), nullptr, uint32_t(0)); });
(void)({ const Value t214066 = x_84649; ({ const Value t214067[] = {f14550(add(sx_84654, Value(0.5)), ox_84650, k_84652), Value(f14551(add(sy_84655, Value(0.12)), y_84651, k_84652))}; invoke(t214066, NM(139), SITE(134063), t214067, uint32_t(2)); }); });
(void)({ const Value t214068 = x_84649; ({ const Value t214069[] = {f14550(add(sx_84654, Value(0.37)), ox_84650, k_84652), Value(f14551(add(sy_84655, Value(0.45)), y_84651, k_84652))}; invoke(t214068, NM(138), SITE(134064), t214069, uint32_t(2)); }); });
(void)({ const Value t214070 = x_84649; invoke(t214070, NM(136), SITE(134065), nullptr, uint32_t(0)); });
(void)({ const Value t214071 = TX(2519); set(x_84649, NM(49), t214071, SITE(134066)); t214071; });
(void)({ const Value t214072 = x_84649; invoke(t214072, NM(132), SITE(134067), nullptr, uint32_t(0)); });
(void)({ const Value t214073 = x_84649; ({ const Value t214074[] = {f14550(add(get(q2_84653, NM(597), SITE(134068)), Value(0.1)), ox_84650, k_84652), Value(f14551(add(get(q2_84653, NM(625), SITE(134069)), Value(0.02)), y_84651, k_84652))}; invoke(t214073, NM(139), SITE(134070), t214074, uint32_t(2)); }); });
(void)({ const Value t214075 = x_84649; ({ const Value t214076[] = {f14550(add(sx_84654, Value(0.6)), ox_84650, k_84652), Value(f14551(get(q2_84653, NM(625), SITE(134071)), y_84651, k_84652))}; invoke(t214075, NM(138), SITE(134072), t214076, uint32_t(2)); }); });
(void)({ const Value t214077 = x_84649; ({ const Value t214078[] = {f14550(add(sx_84654, Value(0.66)), ox_84650, k_84652), Value(f14551(Value((num(sy_84655) - 0.05)), y_84651, k_84652))}; invoke(t214077, NM(138), SITE(134073), t214078, uint32_t(2)); }); });
(void)({ const Value t214079 = x_84649; ({ const Value t214080[] = {f14550(add(get(q2_84653, NM(597), SITE(134074)), Value(0.1)), ox_84650, k_84652), Value(f14551(Value((num(sy_84655) - 0.2)), y_84651, k_84652))}; invoke(t214079, NM(138), SITE(134075), t214080, uint32_t(2)); }); });
(void)({ const Value t214081 = x_84649; invoke(t214081, NM(134), SITE(134076), nullptr, uint32_t(0)); });
(void)({ const Value t214083 = ({ const Value t214082 = get(self, NM(990), SITE(134077)); truthy(t214082) ? t214082 : G.FILL2_3808; }); set(x_84649, NM(49), t214083, SITE(134078)); t214083; });
(void)({ const Value t214084 = x_84649; ({ const Value t214085[] = {f14550(Value((num(get(q2_84653, NM(297), SITE(134079))) - 0.1)), ox_84650, k_84652), Value(f14551(add(get(q2_84653, NM(503), SITE(134080)), Value(0.045)), y_84651, k_84652)), Value(((({ Value t214086 = get(q2_84653, NM(597), SITE(134081)); (num(t214086) - num(get(q2_84653, NM(297), SITE(134082)))); }) + 0.2) * num(k_84652))), Value((0.06 * num(k_84652)))}; invoke(t214084, NM(235), SITE(134083), t214085, uint32_t(4)); }); });
(void)({ const Value t214087 = TX(3822); set(x_84649, NM(49), t214087, SITE(134084)); t214087; });
(void)({ const Value t214088 = x_84649; ({ const Value t214089[] = {f14550(Value((num(get(q2_84653, NM(297), SITE(134085))) - 0.1)), ox_84650, k_84652), Value(f14551(add(get(q2_84653, NM(503), SITE(134086)), Value(0.045)), y_84651, k_84652)), Value(((({ Value t214090 = get(q2_84653, NM(597), SITE(134087)); (num(t214090) - num(get(q2_84653, NM(297), SITE(134088)))); }) + 0.2) * num(k_84652))), Value((0.06 * num(k_84652)))}; invoke(t214088, NM(235), SITE(134089), t214089, uint32_t(4)); }); });
(void)({ const Value t214091 = x_84649; invoke(t214091, NM(61), SITE(134090), nullptr, uint32_t(0)); });
(void)({ const Value t214092 = x_84649; invoke(t214092, NM(132), SITE(134091), nullptr, uint32_t(0)); });
(void)({ const Value t214093 = self; ({ const Value t214094[] = {x_84649, ox_84650, y_84651, k_84652}; invoke(t214093, NM(1052), SITE(134092), t214094, uint32_t(4)); }); });
(void)({ const Value t214096 = ({ const Value t214095 = self; invoke(t214095, NM(459), SITE(134093), nullptr, uint32_t(0)); }); set(x_84649, NM(131), t214096, SITE(134094)); t214096; });
(void)({ const double t214097 = 1.0; set(x_84649, NM(135), Value(t214097), SITE(134095)); t214097; });
(void)({ const Value t214098 = TX(70); set(x_84649, NM(129), t214098, SITE(134096)); t214098; });
(void)({ const Value t214099 = x_84649; invoke(t214099, NM(136), SITE(134097), nullptr, uint32_t(0)); });
(void)({ const Value t214100 = x_84649; invoke(t214100, NM(61), SITE(134098), nullptr, uint32_t(0)); });
return undefined;
}
// hex10 130128
Value w14587(const Call& c) { (void)c;     Value s2_84890 = c[0]; 
Value q2_84891 = ({ const Value t214752 = regex(TX(12590), "i"); ({ const Value t214753[] = {({ const Value t214754 = s2_84890; truthy(t214754) ? t214754 : TX(26); })}; invoke(t214752, NM(3001), SITE(134618), t214753, uint32_t(1)); }); });
return (truthy(q2_84891) ? ({ const Value t214755 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t214756[] = {Value(function(w14588, "", 1, {q2_84891}, 2))}; invoke(t214755, NM(41), SITE(134619), t214756, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// draw 130945
Value w14646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85357 = c[0]; Value box10_85358 = c[1]; Value st4_85359 = c[2]; Value q2_85360 = c[3]; Value flat9_85361 = c[4]; 
Value r_85362 = (truthy(({ const bool t215865 = less(get(self, NM(107), SITE(135654)), Value(1.0), 3); !t215865 ? Value(t215865) : ({ const Value t215864 = self; invoke(t215864, NM(1376), SITE(135655), nullptr, uint32_t(0)); }); })) ? ({ const Value t215862 = self; ({ const Value t215863[] = {x_85357, box10_85358, st4_85359, q2_85360}; invoke(t215862, NM(371), SITE(135653), t215863, uint32_t(4)); }); }) : null);
if (truthy(r_85362)) {
return r_85362;
}
Value f3_85363 = call(flat9_85361, undefined, nullptr, uint32_t(0));
(void)({ const Value t215866 = self; ({ const Value t215867[] = {x_85357, box10_85358, st4_85359, q2_85360}; invoke(t215866, NM(371), SITE(135656), t215867, uint32_t(4)); }); });
return f3_85363;
}
// mood 131190
Value w14673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85484 = c[0]; Value dt_85485 = c[1]; 
double u_85486 = Jmin(1.0, ({ Value t216286 = ({ const Value t216281 = get(t_85484, NM(1680), SITE(136127)); truthy(t216281) ? t216281 : Value(0.0); }); (num(t216286) / num(({ const Value t216285 = ({ Value t216283; t216283 = ({ const Value t216284 = get(self, NM(1405), SITE(136128)); if (t216284.none()) goto L216282; get(t216284, NM(1668), SITE(136129)); }); L216282: t216283; }); truthy(t216285) ? t216285 : Value(402.0); }))); })); double to_85487 = ((less(get(t_85484, NM(1681), SITE(136132)), Value(4.0), 3) || equal(get(t_85484, NM(1681), SITE(136133)), Value(3.0))) ? 0.95 : (equal(get(t_85484, NM(1681), SITE(136131)), Value(2.0)) ? (0.45 + (0.4 * u_85486)) : (equal(get(t_85484, NM(1681), SITE(136130)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t216293 = ({ Value t216292 = ({ const Value t216287 = get(self, NM(2149), SITE(136134)); !t216287.none() ? t216287 : Value(0.16); }); add(t216292, Value(({ double t216291 = (to_85487 - num(({ const Value t216288 = get(self, NM(2149), SITE(136135)); !t216288.none() ? t216288 : Value(0.16); }))); (t216291 * (1.0 - std::exp(({ double t216290 = (-num(dt_85485)); (t216290 * (less(Value(to_85487), ({ const Value t216289 = get(self, NM(2149), SITE(136136)); !t216289.none() ? t216289 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(2149), t216293, SITE(136137)); t216293; });
return get(self, NM(2149), SITE(136138));
}
// flat9 131236
Value w14678(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_85494 = c.fn->held_()[0]; const Value dt_85493 = c.fn->held_()[1]; const Value mo_85518 = c.fn->held_()[2]; const double k_85523 = num(c.fn->held_()[3]); const double high4_85510 = num(c.fn->held_()[4]); const Value w_85495 = c.fn->held_()[5]; const Value h4_85496 = c.fn->held_()[6]; const Value lane3_85527 = c.fn->held_()[7]; const Value ve_85529 = c.fn->held_()[8]; const Value t_85491 = c.fn->held_()[9]; const Value top2_85509 = c.fn->held_()[10]; const double eye3_85524 = num(c.fn->held_()[11]); const bool on13_85516 = truthy(c.fn->held_()[12]); const Value cam_85517 = c.fn->held_()[13]; const double k0_85514 = num(c.fn->held_()[14]); const Value FIN_85497 = c.fn->held_()[15]; const Value X_85525 = c.fn->held_()[16]; const Value end_85498 = c.fn->held_()[17]; const Value sky2_85513 = c.fn->held_()[18]; const Value wide3_85501 = c.fn->held_()[19]; const Value f3_85500 = c.fn->held_()[20]; const double H5_85511 = num(c.fn->held_()[21]); const Value rival_85492 = c.fn->held_()[22]; const Value pos_85499 = c.fn->held_()[23]; const Value sc_85515 = c.fn->held_()[24]; const bool help_85528 = truthy(c.fn->held_()[25]); const Value a2_85519 = c.fn->held_()[26];   
if (less(get(self, NM(2078), SITE(136411)), Value(0.01), 1)) {
{
(void)({ const Value t216518 = x_85494; invoke(t216518, NM(54), SITE(136412), nullptr, uint32_t(0)); });
(void)({ const Value t216519 = x_85494; ({ const Value t216520[] = {Value((({ double t216522 = std::sin((num(({ const Value t216521 = G.TICK_13; invoke(t216521, NM(907), SITE(136413), nullptr, uint32_t(0)); })) * 0.09)); (t216522 * num(get(self, NM(2078), SITE(136414)))); }) * 7.0)), Value((({ double t216524 = std::cos((num(({ const Value t216523 = G.TICK_13; invoke(t216523, NM(907), SITE(136415), nullptr, uint32_t(0)); })) * 0.13)); (t216524 * num(get(self, NM(2078), SITE(136416)))); }) * 5.0))}; invoke(t216519, NM(153), SITE(136417), t216520, uint32_t(2)); }); });
(void)({ const Value t216525 = self; const Value t216527 = get(t216525, NM(2078), SITE(136418)); const double t216528 = (num(t216527) * (1.0 - (num(dt_85493) * 3.0))); set(t216525, NM(2078), Value(t216528), SITE(136419)); t216528; });
}
} else {
{
(void)({ const Value t216529 = x_85494; invoke(t216529, NM(54), SITE(136420), nullptr, uint32_t(0)); });
if (truthy(get(mo_85518, NM(171), SITE(136421)))) {
(void)({ const Value t216530 = x_85494; ({ const Value t216531[] = {get(mo_85518, NM(193), SITE(136422)), get(mo_85518, NM(194), SITE(136423))}; invoke(t216530, NM(153), SITE(136424), t216531, uint32_t(2)); }); });
}
}
}
Value smear_85545 = ({ const Value t216532 = mo_85518; ({ const Value t216533[] = {Value(k_85523)}; invoke(t216532, NM(343), SITE(136425), t216533, uint32_t(1)); }); }); double thin2_85546 = (1.0 / (1.0 + (num(smear_85545) / 9.0)));
(void)({ const Value t216534 = x_85494; invoke(t216534, NM(132), SITE(136426), nullptr, uint32_t(0)); });
(void)({ const Value t216535 = x_85494; ({ const Value t216536[] = {Value(0.0), Value(high4_85510), w_85495, Value((num(h4_85496) - high4_85510))}; invoke(t216535, NM(227), SITE(136427), t216536, uint32_t(4)); }); });
(void)({ const Value t216537 = x_85494; invoke(t216537, NM(254), SITE(136428), nullptr, uint32_t(0)); });
double foot7_85547 = (num(element(lane3_85527, 0.0)) - (0.85 * k_85523));
if (truthy(ve_85529)) {
{
(void)({ const Value t216539 = ({ const Value t216538 = get(t_85491, NM(1373), SITE(136429)); !t216538.none() ? t216538 : Value((num(get(t_85491, NM(1739), SITE(136430))) / 3.6)); }); set(ve_85529, NM(141), t216539, SITE(136431)); t216539; });
Value b_85551 = made(SHAPE(1779), {Value(0.0), Value(high4_85510), w_85495, Value((num(h4_85496) - high4_85510))}); double ms_85552 = Jmin(1.0, ((0.5 * (foot7_85547 - num(top2_85509))) / (1.92 * k_85523)));
(void)({ const Value t216540 = ve_85529; ({ const Value t216541[] = {x_85494, b_85551, made(SHAPE(2047), {element(lane3_85527, 1.0), Value((foot7_85547 - (0.25 * k_85523))), Value(k_85523), Value(eye3_85524), (on13_85516 ? get(cam_85517, NM(6), SITE(136432)) : Value(0.36)), Value(k0_85514)})}; invoke(t216540, NM(508), SITE(136433), t216541, uint32_t(3)); }); });
(void)({ const Value t216542 = ve_85529; ({ const Value t216543[] = {Value(foot7_85547), FIN_85497, Value((k_85523 * ms_85552))}; invoke(t216542, NM(2039), SITE(136434), t216543, uint32_t(3)); }); });
(void)({ const Value t216544 = ve_85529; ({ const Value t216545[] = {Value(foot7_85547), h4_85496}; invoke(t216544, NM(396), SITE(136435), t216545, uint32_t(2)); }); });
(void)({ const Value t216546 = ve_85529; ({ const Value t216547[] = {listed({listed({element(lane3_85527, 0.0), Value(5.0)}), listed({element(lane3_85527, 1.0), Value(6.0)})}), Value(k_85523)}; invoke(t216546, NM(2367), SITE(136436), t216547, uint32_t(2)); }); });
}
}
double m0_85548 = (std::floor((eye3_85524 / 5.0)) * 5.0);
if (truthy(get(mo_85518, NM(171), SITE(136437)))) {
{
(void)({ const Value t216548 = mo_85518; ({ const Value t216549[] = {x_85494, X_85525, Value(eye3_85524), Value(k_85523), w_85495, add(element(lane3_85527, 0.0), Value(9.0)), Value((num(element(lane3_85527, 1.0)) - 9.0)), (truthy(ve_85529) ? get(ve_85529, NM(922), SITE(136438)) : TX(13292)), Value(7.0)}; invoke(t216548, NM(336), SITE(136439), t216549, uint32_t(9)); }); });
(void)({ const Value t216550 = mo_85518; ({ const Value t216551[] = {x_85494, X_85525, Value(eye3_85524), Value(k_85523), w_85495, add(element(lane3_85527, 1.0), Value(9.0)), add(h4_85496, Value(4.0)), (truthy(ve_85529) ? get(ve_85529, NM(922), SITE(136440)) : TX(13292)), Value(3.0)}; invoke(t216550, NM(336), SITE(136441), t216551, uint32_t(9)); }); });
}
}
(void)({ const Value t216552 = lane3_85527; ({ const Value t216553[] = {Value(function(w14679, "", 2, {ve_85529, x_85494, X_85525, w_85495, end_85498, Value(k_85523), Value(m0_85548), Value(eye3_85524), Value(thin2_85546), smear_85545, FIN_85497}, 2))}; invoke(t216552, NM(12), SITE(136442), t216553, uint32_t(1)); }); });

(void)({ Value t216554 = get(G.C_113, NM(210), SITE(136443)); f14680(Value(0.0), t216554, TX(13293), listed({Value(2.0), Value(3.0)}), X_85525, w_85495, x_85494, sky2_85513, wide3_85501, h4_85496, lane3_85527, f3_85500, ve_85529, eye3_85524, k_85523); });
(void)({ Value t216555 = get(G.C_113, NM(60), SITE(136444)); f14680(FIN_85497, t216555, TX(13294), listed({Value(5.0), Value(4.0)}), X_85525, w_85495, x_85494, sky2_85513, wide3_85501, h4_85496, lane3_85527, f3_85500, ve_85529, eye3_85524, k_85523); });
(void)({ Value t216556 = add(FIN_85497, Value((num(get(get(self, NM(1405), SITE(136445)), NM(2203), SITE(136446))) * 0.6))); Value t216557 = get(G.C_113, NM(58), SITE(136447)); f14680(t216556, t216557, TX(13295), listed({Value(2.0), Value(5.0)}), X_85525, w_85495, x_85494, sky2_85513, wide3_85501, h4_85496, lane3_85527, f3_85500, ve_85529, eye3_85524, k_85523); });
if (({ double t216558 = f14677(end_85498, eye3_85524, k_85523); less(Value(t216558), add(w_85495, Value(40.0)), 0); })) {
{
double p_85563 = f14677(end_85498, eye3_85524, k_85523); Value low9_85564 = (on13_85516 ? add(element(lane3_85527, 0.0), Value(1.0)) : h4_85496);
if (!truthy(ve_85529)) {
{
(void)({ const Value t216559 = get(G.C_113, NM(1467), SITE(136448)); set(x_85494, NM(49), t216559, SITE(136449)); t216559; });
(void)({ const Value t216560 = x_85494; ({ const Value t216561[] = {Value(p_85563), Value((num(top2_85509) - 4.0)), w_85495, Value((H5_85511 + 8.0))}; invoke(t216560, NM(235), SITE(136450), t216561, uint32_t(4)); }); });
}
}
if (on13_85516) {
{
(void)({ const Value t216562 = TX(317); set(x_85494, NM(49), t216562, SITE(136451)); t216562; });
(void)({ const Value t216563 = x_85494; ({ const Value t216564[] = {Value(p_85563), element(lane3_85527, 1.0), w_85495, Value(1.0)}; invoke(t216563, NM(235), SITE(136452), t216564, uint32_t(4)); }); });
}
}
(void)({ const Value t216565 = get(G.C_113, NM(1067), SITE(136453)); set(x_85494, NM(131), t216565, SITE(136454)); t216565; });
(void)({ const double t216566 = 2.0; set(x_85494, NM(135), Value(t216566), SITE(136455)); t216566; });
(void)({ const Value t216567 = x_85494; invoke(t216567, NM(132), SITE(136456), nullptr, uint32_t(0)); });
(void)({ const Value t216568 = x_85494; ({ const Value t216569[] = {Value(p_85563), sky2_85513}; invoke(t216568, NM(139), SITE(136457), t216569, uint32_t(2)); }); });
(void)({ const Value t216570 = x_85494; ({ const Value t216571[] = {Value(p_85563), low9_85564}; invoke(t216570, NM(138), SITE(136458), t216571, uint32_t(2)); }); });
{ Value y_85566 = sky2_85513;
for (; ({ Value t216573 = y_85566; less(t216573, Value((num(low9_85564) - 8.0)), 0); }); (void)(y_85566 = add(y_85566, Value(9.0)))) {
{
(void)({ const Value t216574 = x_85494; ({ const Value t216575[] = {Value(p_85563), add(y_85566, Value(9.0))}; invoke(t216574, NM(139), SITE(136459), t216575, uint32_t(2)); }); });
(void)({ const Value t216576 = x_85494; ({ const Value t216577[] = {Value((p_85563 + 9.0)), y_85566}; invoke(t216576, NM(138), SITE(136460), t216577, uint32_t(2)); }); });
}
} }
(void)({ const Value t216578 = x_85494; invoke(t216578, NM(136), SITE(136461), nullptr, uint32_t(0)); });
(void)({ const Value t216580 = ({ const Value t216579[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t216579, uint32_t(2)); }); set(x_85494, NM(48), t216580, SITE(136462)); t216580; });
(void)({ const Value t216581 = get(G.C_113, NM(1067), SITE(136463)); set(x_85494, NM(49), t216581, SITE(136464)); t216581; });
bool late_85565 = ((p_85563 + 62.0) > (num(w_85495) - num(get(f3_85500, NM(97), SITE(136465)))));
if (late_85565) {
(void)({ const Value t216582 = TX(32); set(x_85494, NM(52), t216582, SITE(136466)); t216582; });
}
if (truthy(ve_85529)) { (void)({ const Value t216583 = ve_85529; ({ const Value t216584[] = {x_85494, TX(13296), Value((late_85565 ? (p_85563 - 6.0) : (p_85563 + 14.0))), add(sky2_85513, Value(12.0)), get(G.C_113, NM(1067), SITE(136467))}; invoke(t216583, NM(60), SITE(136468), t216584, uint32_t(5)); }); });
 } else { (void)({ const Value t216585 = x_85494; ({ const Value t216586[] = {TX(13296), Value((late_85565 ? (p_85563 - 6.0) : (p_85563 + 14.0))), add(sky2_85513, Value(12.0))}; invoke(t216585, NM(53), SITE(136469), t216586, uint32_t(3)); }); });
 }
(void)({ const Value t216587 = TX(35); set(x_85494, NM(52), t216587, SITE(136470)); t216587; });
}
}
if ((f14677(Value((-G.BACK3_3913)), eye3_85524, k_85523) > (-40.0))) {
{
double p_85567 = f14677(Value((-G.BACK3_3913)), eye3_85524, k_85523); Value low9_85568 = (on13_85516 ? element(lane3_85527, 1.0) : h4_85496);
if (!truthy(ve_85529)) {
{
(void)({ const Value t216588 = get(G.C_113, NM(1467), SITE(136471)); set(x_85494, NM(49), t216588, SITE(136472)); t216588; });
(void)({ const Value t216589 = x_85494; ({ const Value t216590[] = {Value(0.0), Value((num(top2_85509) - 4.0)), Value(Jmax(0.0, p_85567)), Value((H5_85511 + 8.0))}; invoke(t216589, NM(235), SITE(136473), t216590, uint32_t(4)); }); });
}
}
(void)({ const Value t216591 = get(G.C_113, NM(1067), SITE(136474)); set(x_85494, NM(131), t216591, SITE(136475)); t216591; });
(void)({ const double t216592 = 2.0; set(x_85494, NM(135), Value(t216592), SITE(136476)); t216592; });
(void)({ const Value t216593 = x_85494; invoke(t216593, NM(132), SITE(136477), nullptr, uint32_t(0)); });
(void)({ const Value t216594 = x_85494; ({ const Value t216595[] = {Value(p_85567), sky2_85513}; invoke(t216594, NM(139), SITE(136478), t216595, uint32_t(2)); }); });
(void)({ const Value t216596 = x_85494; ({ const Value t216597[] = {Value(p_85567), low9_85568}; invoke(t216596, NM(138), SITE(136479), t216597, uint32_t(2)); }); });
{ Value y_85569 = sky2_85513;
for (; ({ Value t216599 = y_85569; less(t216599, Value((num(low9_85568) - 8.0)), 0); }); (void)(y_85569 = add(y_85569, Value(9.0)))) {
{
(void)({ const Value t216600 = x_85494; ({ const Value t216601[] = {Value(p_85567), y_85569}; invoke(t216600, NM(139), SITE(136480), t216601, uint32_t(2)); }); });
(void)({ const Value t216602 = x_85494; ({ const Value t216603[] = {Value((p_85567 - 9.0)), add(y_85569, Value(9.0))}; invoke(t216602, NM(138), SITE(136481), t216603, uint32_t(2)); }); });
}
} }
(void)({ const Value t216604 = x_85494; invoke(t216604, NM(136), SITE(136482), nullptr, uint32_t(0)); });
(void)({ const Value t216606 = ({ const Value t216605[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t216605, uint32_t(2)); }); set(x_85494, NM(48), t216606, SITE(136483)); t216606; });
(void)({ const Value t216607 = get(G.C_113, NM(1067), SITE(136484)); set(x_85494, NM(49), t216607, SITE(136485)); t216607; });
if (truthy(ve_85529)) { (void)({ const Value t216608 = ve_85529; ({ const Value t216609[] = {x_85494, TX(13297), Value((p_85567 + 6.0)), add(sky2_85513, Value(12.0)), get(G.C_113, NM(1067), SITE(136486))}; invoke(t216608, NM(60), SITE(136487), t216609, uint32_t(5)); }); });
 } else { (void)({ const Value t216610 = x_85494; ({ const Value t216611[] = {TX(13297), Value((p_85567 + 6.0)), add(sky2_85513, Value(12.0))}; invoke(t216610, NM(53), SITE(136488), t216611, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_85492)) {
{
(void)({ Value t216621 = get(rival_85492, NM(9), SITE(136489)); double t216622 = f14677(get(rival_85492, NM(1680), SITE(136490)), eye3_85524, k_85523); Value t216623 = element(lane3_85527, 0.0); Value t216624 = get(rival_85492, NM(1680), SITE(136491)); f4191(x_85494, t216621, t216622, t216623, k_85523, t216624, made(SHAPE(2048), {(truthy(ve_85529) ? ({ 0.0; undefined; }) : TX(13298)), ({ const Value t216613 = rival_85492; Value t216612 = get(t216613, NM(990), SITE(136492)); if (!truthy(t216612)) { t216612 = ({ const Value t216614[] = {get(rival_85492, NM(9), SITE(136494)), ({ const Value t216615[] = {get(rival_85492, NM(18), SITE(136495))}; call(G.idOf_1079, undefined, t216615, uint32_t(1)); })}; call(G.other_1080, undefined, t216614, uint32_t(2)); }); set(t216613, NM(990), t216612, SITE(136493)); } t216612; }), (truthy(get(mo_85518, NM(171), SITE(136502))) ? ({ const Value t216616 = mo_85518; ({ const Value t216617[] = {({ const Value t216618 = mo_85518; ({ const Value t216619[] = {get(rival_85492, NM(1680), SITE(136496)), dt_85493}; invoke(t216618, NM(455), SITE(136497), t216619, uint32_t(2)); }); }), get(element(get(({ Value t216620 = G.ART_1119; element(t216620, get(rival_85492, NM(9), SITE(136498))); }), NM(552), SITE(136499)), 0.0), NM(97), SITE(136500))}; invoke(t216616, NM(1428), SITE(136501), t216617, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t216626 = ({ const Value t216625[] = {Value(12.0)}; call(G.F_114, undefined, t216625, uint32_t(1)); }); set(x_85494, NM(48), t216626, SITE(136503)); t216626; });
(void)({ const Value t216627 = get(G.C_113, NM(210), SITE(136504)); set(x_85494, NM(49), t216627, SITE(136505)); t216627; });
double rx_85570 = f14677(get(rival_85492, NM(1680), SITE(136506)), eye3_85524, k_85523);
if ((((rx_85570 < 0.0) || less(Value(rx_85570), add(w_85495, Value(60.0)), 1)) && less(get(t_85491, NM(1681), SITE(136507)), Value(4.0), 0))) {
{
(void)({ const Value t216628 = ((rx_85570 < 0.0) ? TX(35) : TX(32)); set(x_85494, NM(52), t216628, SITE(136508)); t216628; });
if (truthy(ve_85529)) {
(void)({ const Value t216629 = ve_85529; ({ const Value t216630[] = {x_85494, glue({get(rival_85492, NM(18), SITE(136509)), TX(183), ({ const Value t216631 = Value(std::fabs((num(get(rival_85492, NM(1680), SITE(136510))) - num(pos_85499)))); ({ const Value t216632[] = {Value(0.0)}; invoke(t216631, NM(145), SITE(136511), t216632, uint32_t(1)); }); }), TX(13289), ((rx_85570 < 0.0) ? TX(4521) : TX(4466))}), Value(({ Value t216634 = ((rx_85570 < 0.0) ? get(f3_85500, NM(3285), SITE(136512)) : Value(({ double t216633 = (num(w_85495) - ((less(get(t_85491, NM(1681), SITE(136513)), Value(2.0), 2) && less(pos_85499, Value(40.0), 0)) ? 70.0 : 0.0)); (t216633 - num(get(f3_85500, NM(3286), SITE(136514)))); }))); (num(t216634) - num((truthy(get(mo_85518, NM(171), SITE(136516))) ? get(mo_85518, NM(193), SITE(136515)) : Value(0.0)))); })), Value(({ double t216635 = (num(element(lane3_85527, 0.0)) - 8.0); (t216635 - num((truthy(get(mo_85518, NM(171), SITE(136518))) ? get(mo_85518, NM(194), SITE(136517)) : Value(0.0)))); })), get(G.C_113, NM(60), SITE(136519))}; invoke(t216629, NM(60), SITE(136520), t216630, uint32_t(5)); }); });
} else {
(void)({ const Value t216636 = x_85494; ({ const Value t216637[] = {glue({get(rival_85492, NM(18), SITE(136521)), TX(183), ({ const Value t216638 = Value(std::fabs((num(get(rival_85492, NM(1680), SITE(136522))) - num(pos_85499)))); ({ const Value t216639[] = {Value(0.0)}; invoke(t216638, NM(145), SITE(136523), t216639, uint32_t(1)); }); }), TX(13289), ((rx_85570 < 0.0) ? TX(4521) : TX(4466))}), Value(({ Value t216641 = ((rx_85570 < 0.0) ? get(f3_85500, NM(3285), SITE(136524)) : Value(({ double t216640 = (num(w_85495) - ((less(get(t_85491, NM(1681), SITE(136525)), Value(2.0), 2) && less(pos_85499, Value(40.0), 0)) ? 70.0 : 0.0)); (t216640 - num(get(f3_85500, NM(3286), SITE(136526)))); }))); (num(t216641) - num((truthy(get(mo_85518, NM(171), SITE(136528))) ? get(mo_85518, NM(193), SITE(136527)) : Value(0.0)))); })), Value(({ double t216642 = (num(element(lane3_85527, 0.0)) - 8.0); (t216642 - num((truthy(get(mo_85518, NM(171), SITE(136530))) ? get(mo_85518, NM(194), SITE(136529)) : Value(0.0)))); }))}; invoke(t216636, NM(53), SITE(136531), t216637, uint32_t(3)); }); });
}
(void)({ const Value t216643 = TX(35); set(x_85494, NM(52), t216643, SITE(136532)); t216643; });
}
}
}
}
Value v_85550 = get(self, NM(288), SITE(136533));
(void)({ const double t216644 = eye3_85524; set(self, NM(772), Value(t216644), SITE(136534)); t216644; });
(void)({ const double t216645 = k_85523; set(v_85550, NM(107), Value(t216645), SITE(136535)); t216645; });
(void)({ const Value t216646 = element(lane3_85527, 1.0); set(v_85550, NM(33), t216646, SITE(136536)); t216646; });
(void)({ const Value t216647 = w_85495; set(v_85550, NM(32), t216647, SITE(136537)); t216647; });
(void)({ const Value t216648 = h4_85496; set(v_85550, NM(155), t216648, SITE(136538)); t216648; });
(void)({ const Value t216649 = sc_85515; ({ const Value t216650[] = {x_85494, v_85550}; invoke(t216649, NM(1351), SITE(136539), t216650, uint32_t(2)); }); });
(void)({ const Value t216651 = sc_85515; ({ const Value t216652[] = {x_85494, v_85550, made(SHAPE(2049), {get(mo_85518, NM(1096), SITE(136540)), get(mo_85518, NM(433), SITE(136541))})}; invoke(t216651, NM(898), SITE(136542), t216652, uint32_t(3)); }); });
(void)({ const Value t216653 = sc_85515; ({ const Value t216654[] = {x_85494, v_85550}; invoke(t216653, NM(330), SITE(136543), t216654, uint32_t(2)); }); });
if (help_85528) {
{
(void)({ const Value t216655 = x_85494; invoke(t216655, NM(54), SITE(136544), nullptr, uint32_t(0)); });
(void)({ double t216657 = f14677(get(get(self, NM(1683), SITE(136545)), NM(81), SITE(136546)), eye3_85524, k_85523); Value t216658 = ({ Value t216656 = element(lane3_85527, 1.0); add(t216656, Value((truthy(wide3_85501) ? 15.0 : 9.0))); }); f3758(x_85494, t216657, t216658, (k_85523 * 1.1), get(self, NM(1683), SITE(136547)), undefined); });
(void)({ const Value t216659 = x_85494; invoke(t216659, NM(61), SITE(136548), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_85529)) {
(void)({ const Value t216660 = ve_85529; ({ const Value t216661[] = {Value(({ double t216662 = f14677(pos_85499, eye3_85524, k_85523); (t216662 - ((num(lengthOf(a2_85519, SITE(136549))) / 2.0) * k_85523)); })), element(lane3_85527, 1.0), Value(k_85523), lengthOf(a2_85519, SITE(136550)), Value((less(get(get(ve_85529, NM(956), SITE(136551)), NM(180), SITE(136552)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t216660, NM(330), SITE(136553), t216661, uint32_t(5)); }); });
}
(void)({ const Value t216663 = x_85494; invoke(t216663, NM(61), SITE(136554), nullptr, uint32_t(0)); });
return Value(true);
}
// function 131857
Value w14756(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_85754 = c.fn->held_()[0]; const Value i_85752 = c.fn->held_()[1];  Value g_85766 = c[0]; 
return ({ Value t217259 = (truthy(get(g_85766, NM(515), SITE(137120))) ? glue({TX(13396), get(g_85766, NM(515), SITE(137119)), TX(13397)}) : TX(26)); add(t217259, ({ const Value t217257 = ({ const Value t217255 = get(g_85766, NM(1363), SITE(137121)); ({ const Value t217256[] = {Value(function(w14757, "", 1, {best2_85754, i_85752, self}, 2))}; invoke(t217255, NM(41), SITE(137122), t217256, uint32_t(1)); }); }); ({ const Value t217258[] = {TX(26)}; invoke(t217257, NM(42), SITE(137123), t217258, uint32_t(1)); }); })); });
}
// function 131908
Value w14768(const Call& c) { (void)c;   const Value u_85789 = c.fn->held_()[0];  Value b2_85793 = c[0]; 
bool on13_85794 = equal(b2_85793, u_85789);
(void)({ const Value t217351 = get(b2_85793, NM(43), SITE(137222)); ({ const Value t217352[] = {TX(2241), Value(on13_85794)}; invoke(t217351, NM(44), SITE(137223), t217352, uint32_t(2)); }); });
(void)({ const Value t217353 = b2_85793; ({ const Value t217354[] = {TX(4452), Value(on13_85794)}; invoke(t217353, NM(2217), SITE(137224), t217354, uint32_t(2)); }); });
return undefined;
}
// function 132594
Value w14818(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_85929 = c[0]; 
return ({ const Value t217963 = get(v_85929, NM(184), SITE(137840)); !truthy(t217963) ? t217963 : Value((({ Value t217962 = get(self, NM(93), SITE(137841)); (num(t217962) - num(get(v_85929, NM(127), SITE(137842)))); }) < 1.6)); });
}
// smoke 132687
Value w14828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85956 = c[0]; Value dt_85957 = c[1]; Value then_85958 = c[2]; 
Value n3_85959 = get(self, NM(907), SITE(137982)); bool on13_85960 = ((({ Value t218106 = ({ const Value t218104 = get(t_85956, NM(2364), SITE(137983)); truthy(t218104) ? t218104 : Value(0.0); }); (num(t218106) - num(({ const Value t218105 = get(t_85956, NM(1739), SITE(137984)); truthy(t218105) ? t218105 : Value(0.0); }))); }) > 22.0) && less(({ const Value t218107 = get(t_85956, NM(2362), SITE(137985)); truthy(t218107) ? t218107 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t218109 = (on13_85960 ? add(get(n3_85959, NM(1280), SITE(137986)), dt_85957) : Value(Jmax(0.0, ({ Value t218108 = get(n3_85959, NM(1280), SITE(137987)); (num(t218108) - (3.0 * num(dt_85957))); })))); set(n3_85959, NM(1280), t218109, SITE(137988)); t218109; });
if ((less(get(n3_85959, NM(1280), SITE(137989)), Value(0.9), 1) && !truthy(get(n3_85959, NM(3368), SITE(137990))))) {
{
(void)({ const bool t218110 = true; set(n3_85959, NM(3368), Value(t218110), SITE(137991)); t218110; });
(void)call(then_85958, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_85959, NM(1280), SITE(137992)), Value(0.0))) {
(void)({ const bool t218111 = false; set(n3_85959, NM(3368), Value(t218111), SITE(137993)); t218111; });
}
return Value(on13_85960);
}
// function 133251
Value w14910(const Call& c) { (void)c;     Value e_86217 = c[0]; 
return Value(({ double t219110 = ({ double t219109 = ({ Value t219106 = ({ const Value t219102 = e_86217; ({ const Value t219103[] = {TX(1708)}; invoke(t219102, NM(6), SITE(138934), t219103, uint32_t(1)); }); }); (num(t219106) * num(({ const Value t219104 = e_86217; ({ const Value t219105[] = {Value((-1.0)), Value(4.0)}; invoke(t219104, NM(350), SITE(138935), t219105, uint32_t(2)); }); }))); }); (t219109 * (0.15 + (0.6 * num(({ const Value t219107 = e_86217; ({ const Value t219108[] = {Value(25.0), Value(150.0)}; invoke(t219107, NM(368), SITE(138936), t219108, uint32_t(2)); }); }))))); }); (t219110 * double(less(get(e_86217, NM(155), SITE(138937)), Value(1900.0), 0))); }));
}
// function 133331
Value w14986(const Call& c) { Globals& G = *now_; (void)c;     Value e_86293 = c[0]; 
return Value((({ Value t219681 = ({ Value t219678 = ({ const Value t219676[] = {e_86293, TX(13508), TX(7219)}; call(G.at9_3975, undefined, t219676, uint32_t(3)); }); add(t219678, Value((0.4 * num(({ const Value t219677[] = {e_86293, TX(7215), TX(13515), TX(13509)}; call(G.at9_3975, undefined, t219677, uint32_t(4)); }))))); }); (num(t219681) * num(({ Value t219680 = ({ double t219679 = (0.6 * num(get(e_86293, NM(223), SITE(139210)))); add(Value(t219679), get(e_86293, NM(3415), SITE(139211))); }); add(t219680, Value((0.5 * num(get(e_86293, NM(292), SITE(139212)))))); }))); }) * 0.7));
}
// function 133616
Value w15201(const Call& c) { (void)c;     Value e_86516 = c[0]; 
return Value((({ double t221052 = ({ Value t221051 = ({ Value t221048 = get(e_86516, NM(292), SITE(139883)); add(t221048, Value((0.6 * num(get(e_86516, NM(3415), SITE(139884)))))); }); (num(t221051) * num(({ const Value t221049 = e_86516; ({ const Value t221050[] = {TX(7380), TX(168), TX(13171), TX(97)}; invoke(t221049, NM(6), SITE(139885), t221050, uint32_t(4)); }); }))); }); (t221052 * double(less(get(e_86516, NM(70), SITE(139886)), Value(18.0), 1))); }) * 1.4));
}
// join 133920
Value w15298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86681 = c[0]; Value t221942 = c[1]; if (t221942.undef()) t221942 = null; Value wait_86682 = t221942; 
Value V3_86683 = element(G.VOX_4001, v_86681); Value m3_86684 = element(V3_86683, 7.0); const Value t221943 = listOf(element(V3_86683, 2.0)); Value a2_86685 = element(t221943, 0.0); Value b_86686 = element(t221943, 1.0); Value spot6_86687 = ({ const Value t221948 = get(m3_86684, NM(794), SITE(140526)); !truthy(t221948) ? t221948 : ({ Value t221945; t221945 = element(({ const Value t221946 = get(self, NM(429), SITE(140527)); if (t221946.none()) goto L221944; ({ const Value t221947[] = {Value(function(w15299, "", 1, {m3_86684, b_86686, self}, 2))}; invoke(t221946, NM(4), SITE(140528), t221947, uint32_t(1)); }); }), 0.0); L221944: t221945; }); }); Value home2_86688 = ({ const Value t221951 = get(m3_86684, NM(420), SITE(140529)); !truthy(t221951) ? t221951 : ({ const Value t221949 = get(self, NM(1386), SITE(140530)); ({ const Value t221950[] = {Value(function(w15300, "", 1, {b_86686, self}, 2))}; invoke(t221949, NM(4), SITE(140531), t221950, uint32_t(1)); }); }); }); Value at11_86689 = (truthy(({ Value t221955; t221955 = ({ const Value t221956 = home2_86688; if (t221956.none()) goto L221954; lengthOf(t221956, SITE(140534)); }); L221954: t221955; })) ? element(home2_86688, double(i32(({ Value t221953 = ({ const Value t221952 = self; invoke(t221952, NM(1274), SITE(140532), nullptr, uint32_t(0)); }); (num(t221953) * num(lengthOf(home2_86688, SITE(140533)))); })) | i32(0.0))) : null); Value all6_86690 = ({ const Value t221957 = self; ({ const Value t221958[] = {v_86681}; invoke(t221957, NM(3438), SITE(140535), t221958, uint32_t(1)); }); }); Value who4_86691 = (truthy(get(m3_86684, NM(877), SITE(140539))) ? ({ const Value t221963 = ({ Arr* t221959 = array(1); spread(t221959, ({ const Value t221960[] = {({ const Value t221961 = all6_86690; ({ const Value t221962[] = {Value(function(w15301, "", 1, {}, 2))}; invoke(t221961, NM(41), SITE(140536), t221962, uint32_t(1)); }); })}; construct(global(NM(428), SITE(140537)), t221960, uint32_t(1)); })); Value{t221959}; }); ({ const Value t221964[] = {Value(function(w15302, "", 1, {self}, 2))}; invoke(t221963, NM(4), SITE(140538), t221964, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_86684, NM(1804), SITE(140540)))) {
(void)({ const Value t221967 = ({ Value t221966 = add(get(self, NM(93), SITE(140541)), Value(150.0)); add(t221966, Value((150.0 * num(({ const Value t221965 = self; invoke(t221965, NM(1274), SITE(140542), nullptr, uint32_t(0)); }))))); }); set(self, NM(3423), t221967, SITE(140543)); t221967; });
}
Value z_86692 = undefined; Value x_86693 = undefined; double vx_86694 = 0.0;
if (truthy(spot6_86687)) {
{
(void)(z_86692 = Value(({ double t221968 = (num(a2_86685) * 0.6); Jmax(t221968, num(get(spot6_86687, NM(74), SITE(140544)))); })));
(void)(x_86693 = get(spot6_86687, NM(81), SITE(140545)));
}
} else {
if (truthy(at11_86689)) {
{
(void)(z_86692 = Value(({ double t221971 = (num(a2_86685) * 0.6); Jmax(t221971, num(({ Value t221970 = get(at11_86689, NM(74), SITE(140546)); add(t221970, Value((120.0 * (num(({ const Value t221969 = self; invoke(t221969, NM(1274), SITE(140547), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_86693 = ({ Value t221973 = get(at11_86689, NM(81), SITE(140548)); add(t221973, Value((340.0 * (num(({ const Value t221972 = self; invoke(t221972, NM(1274), SITE(140549), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_86692 = Value((num(a2_86685) * ({ double t221975 = (num(b_86686) / num(a2_86685)); Jpow(t221975, num(({ const Value t221974 = self; invoke(t221974, NM(1274), SITE(140550), nullptr, uint32_t(0)); }))); }))));
(void)(x_86693 = ({ Value t221982 = ({ Value t221978 = get(self, NM(1680), SITE(140551)); add(t221978, Value(({ Value t221977 = z_86692; (num(t221977) * ((2.2 * num(({ const Value t221976 = self; invoke(t221976, NM(1274), SITE(140552), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t221982, Value(({ double t221981 = Jmin(400.0, (num(({ const Value t221979 = get(get(self, NM(586), SITE(140553)), NM(1739), SITE(140554)); truthy(t221979) ? t221979 : Value(0.0); })) * 8.0)); (t221981 * num(({ const Value t221980 = self; invoke(t221980, NM(1274), SITE(140555), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_86684, NM(908), SITE(140556)))) {
{
(void)(vx_86694 = ({ Value t221986 = ({ const Value t221983 = self; ({ const Value t221984[] = {get(m3_86684, NM(908), SITE(140557))}; invoke(t221983, NM(1342), SITE(140558), t221984, uint32_t(1)); }); }); (num(t221986) * (less(({ const Value t221985 = self; invoke(t221985, NM(1274), SITE(140559), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_86693 = Value(({ Value t221990 = get(self, NM(1680), SITE(140560)); (num(t221990) - ({ double t221989 = ({ double t221987 = Jsign(vx_86694); (t221987 * num(z_86692)); }); (t221989 * (1.1 + (0.5 * num(({ const Value t221988 = self; invoke(t221988, NM(1274), SITE(140561), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_86695 = ({ const Value t221991 = self; invoke(t221991, NM(1274), SITE(140562), nullptr, uint32_t(0)); }); Value t_86696 = get(self, NM(93), SITE(140563)); Value r_86697 = made(SHAPE(2086), {v_86681, V3_86683, x_86693, z_86692, ({ const Value t221992 = get(m3_86684, NM(155), SITE(140564)); truthy(t221992) ? t221992 : Value(0.0); }), Value(vx_86694), Value((1.0 + ({ double t221994 = (equal(v_86681, TX(13552)) ? 0.1 : (truthy(({ const bool t221993 = equal(v_86681, TX(1019)); t221993 ? Value(t221993) : get(m3_86684, NM(877), SITE(140565)); })) ? 0.05 : 0.035)); (t221994 * ((2.0 * num(sd_86695)) - 1.0)); }))), (truthy(lengthOf(who4_86691, SITE(140568))) ? element(who4_86691, double(i32(({ Value t221996 = ({ const Value t221995 = self; invoke(t221995, NM(1274), SITE(140566), nullptr, uint32_t(0)); }); (num(t221996) * num(lengthOf(who4_86691, SITE(140567)))); })) | i32(0.0))) : null), Value(0.0), add(t_86696, Value((truthy(({ const Value t221998 = get(m3_86684, NM(908), SITE(140570)); !truthy(t221998) ? t221998 : Value((std::fabs(vx_86694) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t221997 = self; invoke(t221997, NM(1274), SITE(140569), nullptr, uint32_t(0)); }))))))), add(t_86696, ({ const Value t222005 = wait_86682; !t222005.none() ? t222005 : Value(({ double t222004 = (less(lengthOf(get(self, NM(757), SITE(140573)), SITE(140574)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t221999 = self; invoke(t221999, NM(1274), SITE(140571), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t222000 = self; invoke(t222000, NM(1274), SITE(140572), nullptr, uint32_t(0)); }))))); (t222004 + ({ Value t222003 = ({ const Value t222001 = get(m3_86684, NM(3439), SITE(140575)); truthy(t222001) ? t222001 : Value(0.0); }); (num(t222003) * (less(get(self, NM(497), SITE(140577)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t222002 = self; invoke(t222002, NM(1274), SITE(140576), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t222006 = get(m3_86684, NM(3439), SITE(140578)); !truthy(t222006) ? t222006 : Value(less(get(self, NM(2615), SITE(140579)), t_86696, 1)); }))) {
(void)({ const double t222010 = ({ Value t222009 = get(r_86697, NM(469), SITE(140580)); Jmax(num(t222009), num(({ Value t222008 = get(self, NM(2615), SITE(140581)); add(t222008, Value((12.0 * num(({ const Value t222007 = self; invoke(t222007, NM(1274), SITE(140582), nullptr, uint32_t(0)); }))))); }))); }); set(r_86697, NM(469), Value(t222010), SITE(140583)); t222010; });
}
(void)({ const Value t222011 = get(self, NM(757), SITE(140584)); ({ const Value t222012[] = {r_86697}; invoke(t222011, NM(5), SITE(140585), t222012, uint32_t(1)); }); });
(void)({ Value t222014; t222014 = ({ const Value t222015 = get(self, NM(80), SITE(140586)); const Value t222016 = get(t222015, NM(483), SITE(140587)); if (t222016.none()) goto L222013; ({ const Value t222017[] = {(truthy(get(r_86697, NM(877), SITE(140589))) ? ({ const Value t222018 = all6_86690; ({ const Value t222019[] = {Value(function(w15304, "", 1, {r_86697}, 2))}; invoke(t222018, NM(4), SITE(140588), t222019, uint32_t(1)); }); }) : all6_86690)}; call(t222016, t222015, t222017, uint32_t(1)); }); }); L222013: t222014; });
(void)({ Value t222021; t222021 = ({ const Value t222022 = self; const Value t222023 = get(t222022, NM(1802), SITE(140590)); if (t222023.none()) goto L222020; ({ const Value t222024[] = {made(SHAPE(2087), {t_86696, v_86681, Value(({ Value t222025 = x_86693; (num(t222025) - num(get(self, NM(1680), SITE(140591)))); })), z_86692})}; call(t222023, t222022, t222024, uint32_t(1)); }); }); L222020: t222021; });
return r_86697;
}
// hall 135172
Value w15439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_87249 = ({ const Value t224043 = ({ Value t224041; t224041 = ({ const Value t224042 = get(get(self, NM(3463), SITE(142557)), NM(586), SITE(142558)); if (t224042.none()) goto L224040; get(t224042, NM(3429), SITE(142559)); }); L224040: t224041; }); truthy(t224043) ? t224043 : TX(191); }); Value H5_87250 = ({ const Value t224045 = self; Value t224044 = get(t224045, NM(1348), SITE(142560)); if (!truthy(t224044)) { t224044 = Value(object()); set(t224045, NM(1348), t224044, SITE(142561)); } t224044; });
if ((({ Value t224046 = get(H5_87250, NM(266), SITE(142562)); equal(t224046, get(self, NM(3375), SITE(142563))); }) && equal(get(H5_87250, NM(9), SITE(142564)), kind3_87249))) {
return get(H5_87250, NM(404), SITE(142565));
}
Value c2_87251 = get(self, NM(3375), SITE(142566));
if (truthy(({ const bool t224048 = ({ Value t224047 = get(H5_87250, NM(266), SITE(142567)); equal(t224047, get(self, NM(3375), SITE(142568))); }); !t224048 ? Value(t224048) : get(H5_87250, NM(892), SITE(142569)); }))) {
{
Value old2_87256 = get(H5_87250, NM(892), SITE(142570)); Value o2_87257 = get(H5_87250, NM(404), SITE(142571));
(void)({ const Value t224049 = get(old2_87256, NM(590), SITE(142572)); ({ const Value t224050[] = {Value(0.0), get(c2_87251, NM(3376), SITE(142573)), Value(0.8)}; invoke(t224049, NM(3378), SITE(142574), t224050, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(155), SITE(142575)), NM(3478), SITE(142576)))) {
(void)({ const Value t224051[] = {Value(function(w15440, "", 0, {old2_87256, o2_87257}, 2)), Value(5000.0)}; call(global(NM(999), SITE(142577)), undefined, t224051, uint32_t(2)); });
}
}
}
Value b_87252 = ({ const Value t224053 = ({ const Value t224056 = H5_87250; Value t224055 = get(t224056, NM(20), SITE(142578)); if (!truthy(t224055)) { t224055 = Value(object()); set(t224056, NM(20), t224055, SITE(142579)); } t224055; }); const Value t224054 = add(kind3_87249, get(c2_87251, NM(3497), SITE(142580))); Value t224052 = element(t224053, t224054); if (!truthy(t224052)) { t224052 = ({ const Value t224057 = self; ({ const Value t224058[] = {c2_87251, element(G.ECHO_3999, kind3_87249)}; invoke(t224057, NM(306), SITE(142581), t224058, uint32_t(2)); }); }); put(t224053, t224054, t224052); } t224052; });
Value v_87253 = ({ const Value t224059 = c2_87251; invoke(t224059, NM(3500), SITE(142582), nullptr, uint32_t(0)); }); Value low9_87254 = ({ const Value t224060 = c2_87251; invoke(t224060, NM(3395), SITE(142583), nullptr, uint32_t(0)); }); Value out7_87255 = ({ const Value t224061 = c2_87251; invoke(t224061, NM(3394), SITE(142584), nullptr, uint32_t(0)); });
(void)({ const bool t224062 = false; set(v_87253, NM(3501), Value(t224062), SITE(142585)); t224062; });
(void)({ const Value t224063 = b_87252; set(v_87253, NM(1626), t224063, SITE(142586)); t224063; });
(void)({ const Value t224064 = TX(13483); set(low9_87254, NM(67), t224064, SITE(142587)); t224064; });
(void)({ const double t224065 = 180.0; set(get(low9_87254, NM(3396), SITE(142588)), NM(470), Value(t224065), SITE(142589)); t224065; });
(void)({ const Value t224066 = low9_87254; ({ const Value t224067[] = {v_87253}; invoke(t224066, NM(3386), SITE(142590), t224067, uint32_t(1)); }); });
(void)({ const Value t224068 = v_87253; ({ const Value t224069[] = {out7_87255}; invoke(t224068, NM(3386), SITE(142591), t224069, uint32_t(1)); }); });
(void)({ const Value t224070 = out7_87255; ({ const Value t224071[] = {get(self, NM(2012), SITE(142592))}; invoke(t224070, NM(3386), SITE(142593), t224071, uint32_t(1)); }); });
(void)({ const Value t224072 = c2_87251; set(H5_87250, NM(266), t224072, SITE(142594)); t224072; });
(void)({ const Value t224073 = kind3_87249; set(H5_87250, NM(9), t224073, SITE(142595)); t224073; });
(void)({ const Value t224074 = low9_87254; set(H5_87250, NM(404), t224074, SITE(142596)); t224074; });
(void)({ const Value t224075 = out7_87255; set(H5_87250, NM(892), t224075, SITE(142597)); t224075; });
return low9_87254;
}
// load 135722
static Sleeper g15494(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t224745 = true; set(self, NM(2198), Value(t224745), SITE(143247)); t224745; });
(void)({ const bool t224746 = false; set(self, NM(1765), Value(t224746), SITE(143248)); t224746; });
Value turn4_87482 = ({ const Value t224748 = add(({ const Value t224747 = get(self, NM(335), SITE(143249)); truthy(t224747) ? t224747 : Value(0.0); }), Value(1.0)); set(self, NM(335), t224748, SITE(143250)); t224748; }); Value on13_87483 = Value(function(w15495, "on13", 0, {turn4_87482, self}, 2));
Box* first3_87485 = box(Value(true));
Value more7_87486 = Value(array());
Value take3_87487 = Value(function(w15497, "take3", 4, {on13_87483, Value(reinterpret_cast<uint64_t>(first3_87485), 0), self}, 2));
Value open10_87488 = Value(function(w15499, "open10", 2, {take3_87487, on13_87483, more7_87486}, 2));
{ bool t224751 = false; Value t224750; try {
for (Walk t224752(({ const Value t224753 = self; invoke(t224753, NM(361), SITE(143251), nullptr, uint32_t(0)); })); t224752.next();) { Value n3_87519 = t224752.now();
if (truthy(call(on13_87483, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t224755 = ({ const Value t224754[] = {n3_87519, n3_87519}; call(open10_87488, undefined, t224754, uint32_t(2)); }); ({ const Value t224756[] = {Value(function(w15504, "", 1, {n3_87519}, 2))}; invoke(t224755, NM(2311), SITE(143252), t224756, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t224757 = first3_87485->v; !truthy(t224757) ? t224757 : call(on13_87483, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t224758[] = {element(({ const Value t224759 = self; invoke(t224759, NM(361), SITE(143253), nullptr, uint32_t(0)); }), 0.0), TX(13611)}; call(open10_87488, undefined, t224758, uint32_t(2)); })});
}
if (truthy(({ const bool t224760 = !truthy(call(on13_87483, undefined, nullptr, uint32_t(0))); t224760 ? Value(t224760) : first3_87485->v; }))) {
co_return undefined;
}
(void)({ const bool t224761 = true; set(self, NM(1765), Value(t224761), SITE(143254)); t224761; });
for (Walk t224762(({ const Value t224763 = self; invoke(t224763, NM(361), SITE(143255), nullptr, uint32_t(0)); })); t224762.next();) { Value w_87521 = t224762.now();
{
Value l_87522 = ({ const Value t224764 = more7_87486; ({ const Value t224765[] = {Value(function(w15505, "", 1, {w_87521}, 2))}; invoke(t224764, NM(4), SITE(143256), t224765, uint32_t(1)); }); });
double left_87523 = ({ double t224767 = G.HOLD_4041; (t224767 / num(lengthOf(({ const Value t224766 = self; invoke(t224766, NM(361), SITE(143257), nullptr, uint32_t(0)); }), SITE(143258)))); });
while (truthy(({ const Value t224768 = lengthOf(l_87522, SITE(143259)); !truthy(t224768) ? t224768 : call(on13_87483, undefined, nullptr, uint32_t(0)); }))) {
{
const Value t224773 = listOf(({ const Value t224769 = l_87522; ({ const Value t224770[] = {Value(std::floor(({ Value t224772 = ({ const Value t224771 = self; invoke(t224771, NM(1274), SITE(143260), nullptr, uint32_t(0)); }); (num(t224772) * num(lengthOf(l_87522, SITE(143261)))); }))), Value(1.0)}; invoke(t224769, NM(284), SITE(143262), t224770, uint32_t(2)); }); })); Value q2_87525 = element(t224773, 0.0); Value sec6_87526 = ({ const Value t224774 = element(q2_87525, 2.0); ({ const Value t224775[] = {Value(function(w15506, "", 2, {}, 2)), Value(0.0)}; invoke(t224774, NM(473), SITE(143263), t224775, uint32_t(2)); }); });
if (((left_87523 = (left_87523 - num(sec6_87526))) < 0.0)) {
break;
}
(void)(co_await Wait{({ Arr* t224776 = array(1); spread(t224776, q2_87525); const Value t224776r = call(take3_87487, undefined, t224776->a, uint32_t(t224776->n)); keep(t224776); t224776r; })});
}
}
}
}
}
 catch (Thrown& t224749) { t224751 = true; t224750 = t224749.v; } if (t224751) { Value e_87529 = t224750;
(void)({ const Value t224777 = global(NM(2151), SITE(143264)); ({ const Value t224778[] = {TX(13612), e_87529}; invoke(t224777, NM(58), SITE(143265), t224778, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 135866
Value w15542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_87616 = c[0]; 
return ({ const Value t225091 = self; ({ const Value t225092[] = {k_87616}; invoke(t225091, NM(10), SITE(143505), t225092, uint32_t(1)); }); });
}
// function 136782
Value w15607(const Call& c) { (void)c;   const Value x_87974 = c.fn->held_()[0]; const Value a3_88000 = c.fn->held_()[1]; const double y2_88001 = num(c.fn->held_()[2]); const Value k_87976 = c.fn->held_()[3]; const double shake_87983 = num(c.fn->held_()[4]);   
(void)({ const Value t226209 = x_87974; invoke(t226209, NM(132), SITE(144479), nullptr, uint32_t(0)); });
(void)({ const Value t226210 = x_87974; ({ const Value t226211[] = {a3_88000, Value((y2_88001 - (0.12 * num(k_87976))))}; invoke(t226210, NM(139), SITE(144480), t226211, uint32_t(2)); }); });
(void)({ const Value t226212 = x_87974; ({ const Value t226213[] = {add(a3_88000, Value(shake_87983)), Value((-9.0))}; invoke(t226212, NM(138), SITE(144481), t226213, uint32_t(2)); }); });
return undefined;
}
// white2 137183
Value f15636(Value q2_88204, Value cover3_88184, Value snow2_88185) { Globals& G = *now_; 
return (less(cover3_88184, Value(0.01), 1) ? ({ const Value t226892[] = {q2_88204, snow2_88185, Value((0.9 * num(cover3_88184)))}; call(G.mixc_1313, undefined, t226892, uint32_t(3)); }) : q2_88204);
}
// function 137864
Value w15687(const Call& c) { (void)c;     Value i_88515 = c[0]; 
return ({ const Value t227678 = listed({TX(42), TX(41), TX(43), TX(160)}); ({ const Value t227679[] = {get(i_88515, NM(9), SITE(145834))}; invoke(t227678, NM(241), SITE(145835), t227679, uint32_t(1)); }); });
}
// blinking 138235
Value w15729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_88619 = get(self, NM(850), SITE(146477));
return ({ const bool t228174 = !!truthy(D9_88619); !t228174 ? Value(t228174) : ({ const Value t228173 = ({ const Value t228171 = ({ const Value t228166 = get(D9_88619, NM(335), SITE(146478)); !truthy(t228166) ? t228166 : Value(!truthy(get(D9_88619, NM(404), SITE(146479)))); }); !truthy(t228171) ? t228171 : Value((equal(get(get(self, NM(414), SITE(146480)), NM(494), SITE(146481)), TX(191)) || (equal(({ Value t228168; t228168 = ({ const Value t228169 = get(self, NM(831), SITE(146482)); if (t228169.none()) goto L228167; get(t228169, NM(107), SITE(146483)); }); L228167: t228168; }), TX(2241)) && (({ Value t228170 = get(self, NM(94), SITE(146484)); (num(t228170) - num(get(get(self, NM(831), SITE(146485)), NM(93), SITE(146486)))); }) < 2.28)))); }); truthy(t228173) ? t228173 : ({ const Value t228172 = get(D9_88619, NM(404), SITE(146487)); !truthy(t228172) ? t228172 : Value((std::fabs(num(get(D9_88619, NM(820), SITE(146488)))) < 13.0)); }); }); });
}
// function 138663
Value w15785(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_88825 = c[0]; 
return ({ const Value t228807 = self; ({ const Value t228808[] = {c2_88825}; invoke(t228807, NM(18), SITE(147276), t228808, uint32_t(1)); }); });
}
// lasting 138880
Value w15812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88890 = c[0]; Value dt_88891 = c[1]; Value road6_88892 = c[2]; 
Box* s2_88893 = box(Value(0.0)); Box* w_88894 = box(Value(0.0));
double v_88896 = std::fabs(num(({ const Value t229047 = get(t_88890, NM(1739), SITE(147504)); truthy(t229047) ? t229047 : Value(0.0); }))); Value beat3_88897 = Value(function(w15814, "beat3", 1, {self}, 2));
if ((less(get(t_88890, NM(2252), SITE(147505)), Value(0.0), 1) && !less(get(t_88890, NM(2178), SITE(147506)), Value(0.0), 1))) {
(void)f15813((truthy(({ const Value t229048[] = {Value(5.0)}; call(beat3_88897, undefined, t229048, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_88893, w_88894);
}
double slip3_88898 = std::fabs(num(({ const Value t229049 = get(t_88890, NM(1900), SITE(147507)); truthy(t229049) ? t229049 : Value(0.0); })));
if ((((slip3_88898 > 0.12) && (std::fabs(num(({ const Value t229050 = get(t_88890, NM(2364), SITE(147508)); truthy(t229050) ? t229050 : Value(0.0); }))) > (v_88896 + 4.0))) && less(get(t_88890, NM(2362), SITE(147509)), Value(0.1), 1))) {
(void)({ double t229053 = (0.1 + (0.22 * num(({ const Value t229051[] = {Value(slip3_88898)}; call(G.clamp27_4115, undefined, t229051, uint32_t(1)); })))); f15813(t229053, (0.22 + (0.5 * num(({ const Value t229052[] = {Value(slip3_88898)}; call(G.clamp27_4115, undefined, t229052, uint32_t(1)); })))), s2_88893, w_88894); });
}
if (less(get(t_88890, NM(2259), SITE(147510)), Value(0.0), 1)) {
(void)({ double t229056 = (truthy(({ const Value t229054[] = {Value(12.0)}; call(beat3_88897, undefined, t229054, uint32_t(1)); })) ? 0.42 : 0.08); f15813(t229056, (truthy(({ const Value t229055[] = {Value(12.0)}; call(beat3_88897, undefined, t229055, uint32_t(1)); })) ? 0.5 : 0.1), s2_88893, w_88894); });
} else {
if ((less(get(t_88890, NM(945), SITE(147511)), Value(0.0), 1) && (v_88896 > 5.0))) {
(void)f15813(0.38, 0.3, s2_88893, w_88894);
}
}
if ((less(get(t_88890, NM(2160), SITE(147512)), Value(0.0), 1) && less(get(t_88890, NM(2178), SITE(147513)), Value(0.0), 1))) {
(void)f15813(0.1, (truthy(({ const Value t229057[] = {Value(14.0)}; call(beat3_88897, undefined, t229057, uint32_t(1)); })) ? 0.42 : 0.1), s2_88893, w_88894);
}
if ((less(get(t_88890, NM(1939), SITE(147514)), Value(0.0), 1) && (v_88896 > 4.0))) {
{
Value f3_88902 = ({ const Value t229058[] = {Value((v_88896 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp27_4115, undefined, t229058, uint32_t(3)); });
(void)f15813((truthy(({ const Value t229059[] = {f3_88902}; call(beat3_88897, undefined, t229059, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_88893, w_88894);
}
}
if (truthy(road6_88892)) {
{
double q2_88903 = ({ Value t229063 = ({ const Value t229060[] = {({ const Value t229061 = get(road6_88892, NM(2078), SITE(147515)); truthy(t229061) ? t229061 : Value(0.0); })}; call(G.clamp27_4115, undefined, t229060, uint32_t(1)); }); (num(t229063) * num(({ const Value t229062[] = {Value((v_88896 / 35.0))}; call(G.clamp27_4115, undefined, t229062, uint32_t(1)); }))); });
if ((q2_88903 > 0.04)) {
{
double r_88904 = (0.7 + ({ double t229064 = (0.3 * std::sin((num(get(self, NM(798), SITE(147516))) * 41.0))); (t229064 * std::sin((num(get(self, NM(798), SITE(147517))) * 27.3))); }));
(void)f15813(((0.42 * q2_88903) * r_88904), ((0.3 * q2_88903) * r_88904), s2_88893, w_88894);
}
}
if (truthy(({ const Value t229066 = ({ const Value t229065 = get(road6_88892, NM(257), SITE(147518)); !truthy(t229065) ? t229065 : Value((v_88896 > 15.0)); }); !truthy(t229066) ? t229066 : Value((v_88896 < 150.0)); }))) {
(void)({ const Value t229067 = self; ({ const Value t229068[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t229067, NM(823), SITE(147519), t229068, uint32_t(3)); }); });
}
}
}
return listed({s2_88893->v, w_88894->v});
}
// ours2 139637
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value i_88977 = c[0]; Value lent2_88978 = c[1]; 
return ({ const Value t229189 = ({ const bool t229187 = !truthy(lent2_88978); !t229187 ? Value(t229187) : ({ const Value t229186[] = {i_88977}; call(G.given_4150, undefined, t229186, uint32_t(1)); }); }); truthy(t229189) ? t229189 : ({ const Value t229188[] = {i_88977}; call(G.carName_4149, undefined, t229188, uint32_t(1)); }); });
}
// kindsFor 139648
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value i_88986 = c[0]; 
return ({ const Value t229209 = ({ Value t229208 = made(SHAPE(2221), {listed({TX(2784)}), listed({TX(2784), TX(2797)}), listed({TX(2291), TX(2801)})}); element(t229208, get(element(G.CARS3_4143, i_88986), NM(9), SITE(147604))); }); truthy(t229209) ? t229209 : listed({TX(2784), TX(2797), TX(2291), TX(2801)}); });
}
// ok 140390
Value w16001(const Call& c) { (void)c;     Value s2_89215 = c[0]; 
return ({ const Value t229636 = get(s2_89215, NM(1363), SITE(147933)); ({ const Value t229637[] = {Value(function(w16002, "", 1, {s2_89215}, 2))}; invoke(t229636, NM(8), SITE(147934), t229637, uint32_t(1)); }); });
}
// ok 140402
Value w16035(const Call& c) { (void)c;      
return Value(true);
}
// spray 140604
Value w16065(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89298 = c[0]; Value id_89299 = c[1]; Value v_89300 = c[2]; 
(void)({ const Value t229840[] = {s2_89298}; call(G.free2_4290, undefined, t229840, uint32_t(1)); });
Value c2_89301 = ({ const Value t229841[] = {s2_89298, id_89299}; call(G.own7_4226, undefined, t229841, uint32_t(2)); });
(void)({ const Value t229842[] = {({ const Value t229846 = ({ const Value t229843 = c2_89301; !truthy(t229843) ? t229843 : Value(!truthy(get(c2_89301, NM(1804), SITE(148111)))); }); !truthy(t229846) ? t229846 : Value(({ Value t229845 = get(c2_89301, NM(892), SITE(148112)); less(t229845, ({ const Value t229844[] = {s2_89298}; call(G.stamp2_4225, undefined, t229844, uint32_t(1)); }), 2); })); }), TX(2631)}; call(G.need2_4289, undefined, t229842, uint32_t(2)); });
(void)({ const Value t229847[] = {(equal(Value(kindOf(v_89300)), TX(1581)) ? element(({ Value t229848 = G.PAINTS_1068; element(t229848, get(c2_89301, NM(78), SITE(148113))); }), v_89300) : (truthy(({ const Value t229854 = v_89300; ({ const Value t229855[] = {TX(4174)}; invoke(t229854, NM(325), SITE(148116), t229855, uint32_t(1)); }); })) ? ({ Value t229851 = G.WILD3_1071; element(t229851, ({ const Value t229849 = v_89300; ({ const Value t229850[] = {Value(2.0)}; invoke(t229849, NM(187), SITE(148114), t229850, uint32_t(1)); }); })); }) : ({ const Value t229852 = G.PLAIN3_1072; ({ const Value t229853[] = {Value(function(w16066, "", 1, {v_89300}, 2))}; invoke(t229852, NM(8), SITE(148115), t229853, uint32_t(1)); }); }))), TX(13888)}; call(G.need2_4289, undefined, t229847, uint32_t(2)); });
(void)({ const Value t229856[] = {Value(!equal(v_89300, ({ const Value t229857[] = {c2_89301}; call(G.coatOf_4212, undefined, t229857, uint32_t(1)); }))), TX(13889)}; call(G.need2_4289, undefined, t229856, uint32_t(2)); });
Value p_89302 = ({ const Value t229858[] = {get(c2_89301, NM(78), SITE(148117)), v_89300}; call(G.sprayPrice_4213, undefined, t229858, uint32_t(2)); }); Value n3_89303 = get(({ const Value t229859[] = {get(c2_89301, NM(78), SITE(148118)), v_89300}; call(G.paintOf2_1073, undefined, t229859, uint32_t(2)); }), NM(86), SITE(148119));
(void)({ const Value t229860[] = {s2_89298, p_89302}; call(G.cash_4292, undefined, t229860, uint32_t(2)); });
(void)f4379(s2_89298, Value((-num(p_89302))), TX(3894));
(void)({ const Value t229861 = v_89300; set(c2_89301, NM(990), t229861, SITE(148120)); t229861; });
(void)({ const Value t229862[] = {s2_89298, TX(13890), get(c2_89301, NM(78), SITE(148121)), n3_89303, listed({TX(3894), TX(4176)}), Value(6.0), Value(false)}; call(G.show2_4286, undefined, t229862, uint32_t(7)); });
(void)({ const Value t229863[] = {s2_89298, (truthy(({ const bool t229870 = equal(Value(kindOf(v_89300)), TX(86)); !t229870 ? Value(t229870) : ({ const Value t229868 = v_89300; ({ const Value t229869[] = {TX(4174)}; invoke(t229868, NM(325), SITE(148125), t229869, uint32_t(1)); }); }); })) ? glue({({ const Value t229864[] = {get(c2_89301, NM(78), SITE(148122))}; call(G.The_4154, undefined, t229864, uint32_t(1)); }), TX(13891), n3_89303, TX(13892)}) : glue({({ const Value t229865[] = {get(c2_89301, NM(78), SITE(148123))}; call(G.The_4154, undefined, t229865, uint32_t(1)); }), TX(13893), ({ const Value t229866 = n3_89303; invoke(t229866, NM(1872), SITE(148124), nullptr, uint32_t(0)); }), TX(13894), ({ const Value t229867[] = {p_89302}; call(G.money_4132, undefined, t229867, uint32_t(1)); }), TX(13895)}))}; call(G.note_4199, undefined, t229863, uint32_t(2)); });
return undefined;
}
// set 140868
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89404 = c[0]; Value id_89405 = c[1]; Value k_89406 = c[2]; Value v_89407 = c[3]; 
Value e_89408 = get(s2_89404, NM(1899), SITE(148401)); Value c2_89409 = (truthy(e_89408) ? ({ const Value t230285[] = {s2_89404}; call(G.carOf_4303, undefined, t230285, uint32_t(1)); }) : ({ const Value t230286[] = {s2_89404, id_89405}; call(G.own7_4226, undefined, t230286, uint32_t(2)); }));
(void)({ const Value t230287[] = {({ const Value t230293 = ({ const Value t230289 = ({ const Value t230288 = c2_89409; !truthy(t230288) ? t230288 : Value((!truthy(e_89408) || equal(get(e_89408, NM(1681), SITE(148402)), TX(3061)))); }); !truthy(t230289) ? t230289 : Value(!truthy(get(c2_89409, NM(1842), SITE(148403)))); }); !truthy(t230293) ? t230293 : Value(!truthy(({ Value t230291; t230291 = ({ const Value t230292 = e_89408; if (t230292.none()) goto L230290; get(t230292, NM(1003), SITE(148404)); }); L230290: t230291; }))); }), TX(13955)}; call(G.need2_4289, undefined, t230287, uint32_t(2)); });
Value l_89410 = element(({ const Value t230294[] = {c2_89409}; call(G.tuneLimits_4317, undefined, t230294, uint32_t(1)); }), k_89406);
(void)({ const Value t230295[] = {({ const Value t230298 = l_89410; !truthy(t230298) ? t230298 : ({ const Value t230296 = listed({TX(4230), TX(4501)}); ({ const Value t230297[] = {k_89406}; invoke(t230296, NM(241), SITE(148405), t230297, uint32_t(1)); }); }); }), TX(13956)}; call(G.need2_4289, undefined, t230295, uint32_t(2)); });
(void)({ const Value t230302 = ({ Obj* t230299 = object(2); copyInto(t230299, get(c2_89409, NM(150), SITE(148406))); { const Name k_ = nameOf(k_89406); t230299->put(k_, ({ const Value t230300[] = {({ const Value t230301[] = {Value(num(v_89407)), element(l_89410, 0.0), element(l_89410, 1.0)}; call(G.clamp28_4128, undefined, t230301, uint32_t(3)); })}; call(G.r2_4129, undefined, t230300, uint32_t(1)); })); } Value{t230299}; }); set(c2_89409, NM(150), t230302, SITE(148407)); t230302; });
if (truthy(({ Value t230304; t230304 = ({ const Value t230305 = e_89408; if (t230305.none()) goto L230303; get(t230305, NM(1920), SITE(148408)); }); L230303: t230304; }))) {
(void)({ const Value t230308 = ({ const Value t230306[] = {e_89408, ({ const Value t230307[] = {c2_89409, get(e_89408, NM(1300), SITE(148409))}; call(G.expected_4222, undefined, t230307, uint32_t(2)); })}; call(G.clampDial_4318, undefined, t230306, uint32_t(2)); }); set(e_89408, NM(1921), t230308, SITE(148410)); t230308; });
}
return undefined;
}
// function 141012
Value w16106(const Call& c) { (void)c;   const Value c2_89442 = c.fn->held_()[0];  Value g_89446 = c[0]; 
return Value(({ Value t230652 = get(g_89446, NM(898), SITE(148673)); !equal(t230652, get(c2_89442, NM(1), SITE(148674))); }));
}
// level 141279
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89511 = c[0]; Value v_89512 = c[1]; 
(void)({ const Value t230814[] = {s2_89511}; call(G.free2_4290, undefined, t230814, uint32_t(1)); });
(void)({ const Value t230816 = ({ const Value t230815[] = {Value(num(v_89512)), Value(0.0), Value(4.0)}; call(G.clamp28_4128, undefined, t230815, uint32_t(3)); }); set(s2_89511, NM(395), t230816, SITE(148829)); t230816; });
return undefined;
}
// function 141345
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value i_89542 = c[0]; 
return element(G.T3_4148, i_89542);
}
// cond 142299
Value w16183(const Call& c) { (void)c;     Value v_89616 = c[0]; 
return (less(v_89616, Value(0.0), 2) ? TX(4527) : (less(v_89616, Value(15.0), 0) ? TX(14107) : (less(v_89616, Value(38.0), 0) ? TX(14108) : (less(v_89616, Value(60.0), 0) ? TX(14109) : (less(v_89616, Value(82.0), 0) ? TX(2606) : TX(4525))))));
}
// function 142467
Value w16291(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89829 = c.fn->held_()[0];  Value k_89832 = c[0]; 
return ({ const Value t231999 = ({ const Value t231996[] = {k_89832}; call(G.forNew_4215, undefined, t231996, uint32_t(1)); }); !truthy(t231999) ? t231999 : Value(({ Value t231998 = get(element(G.CARS3_4143, k_89832), NM(1838), SITE(150063)); less(t231998, ({ const Value t231997[] = {s2_89829}; call(G.tier_4272, undefined, t231997, uint32_t(1)); }), 2); })); });
}
// count 142680
Value w16352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89957 = c[0]; Value t_89958 = c[1]; 
if (truthy(({ const bool t232453 = (({ Value t232446 = ({ const Value t232445 = global(NM(997), SITE(150624)); invoke(t232445, NM(907), SITE(150625), nullptr, uint32_t(0)); }); (num(t232446) - num(get(get(get(self, NM(3283), SITE(150626)), NM(616), SITE(150627)), NM(2182), SITE(150628)))); }) < 1200.0); t232453 ? Value(t232453) : ({ const Value t232452 = ({ const Value t232448 = get(r_89957, NM(385), SITE(150629)); !truthy(t232448) ? t232448 : Value(({ Value t232447 = get(r_89957, NM(3638), SITE(150630)); equal(t232447, ({ 0.0; undefined; })); })); }); !truthy(t232452) ? t232452 : Value((std::fabs(({ Value t232451 = get(t_89958, NM(2243), SITE(150631)); (num(t232451) - num(({ const Value t232449 = self; ({ const Value t232450[] = {r_89957}; invoke(t232449, NM(414), SITE(150632), t232450, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_89959 = (({ Value t232455 = get(r_89957, NM(3638), SITE(150635)); equal(t232455, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t232454 = get(t_89958, NM(2243), SITE(150633)); (num(t232454) - num(get(r_89957, NM(3638), SITE(150634)))); }));
if ((d_89959 < 0.0)) {
(void)({ const Value t232456 = r_89957; const Value t232458 = get(t232456, NM(1937), SITE(150636)); const double t232459 = (num(t232458) - d_89959); set(t232456, NM(1937), Value(t232459), SITE(150637)); t232459; });
} else {
(void)({ const Value t232460 = r_89957; const Value t232462 = get(t232460, NM(1936), SITE(150638)); const Value t232463 = add(t232462, Value(d_89959)); set(t232460, NM(1936), t232463, SITE(150639)); t232463; });
}
(void)({ const Value t232464 = get(t_89958, NM(2243), SITE(150640)); set(r_89957, NM(3638), t232464, SITE(150641)); t232464; });
return undefined;
}
// fuel 142687
Value w16353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89960 = c[0]; 
return Value(({ Value t232470 = get(({ const Value t232465[] = {get(({ Value t232466 = get(get(self, NM(3283), SITE(150642)), NM(1363), SITE(150643)); element(t232466, get(get(r_89960, NM(898), SITE(150644)), NM(78), SITE(150645))); }), NM(1175), SITE(150646))}; call(G.tankOf_112, undefined, t232465, uint32_t(1)); }), NM(252), SITE(150647)); Jmin(num(t232470), num(({ const Value t232469 = get(get(r_89960, NM(898), SITE(150648)), NM(414), SITE(150649)); !t232469.none() ? t232469 : Value((num(get(({ const Value t232467[] = {get(({ Value t232468 = get(get(self, NM(3283), SITE(150650)), NM(1363), SITE(150651)); element(t232468, get(get(r_89960, NM(898), SITE(150652)), NM(78), SITE(150653))); }), NM(1175), SITE(150654))}; call(G.tankOf_112, undefined, t232467, uint32_t(1)); }), NM(252), SITE(150655))) * 0.35)); }))); }));
}
// function 143347
Value w16398(const Call& c) { (void)c;     Value p2_90056 = c[0]; 
(void)({ const Value t232693 = p2_90056; ({ const Value t232694[] = {Value((-0.37)), Value((-0.28)), Value(function(w16399, "", 1, {}, 2))}; invoke(t232693, NM(404), SITE(150979), t232694, uint32_t(3)); }); });
(void)({ const Value t232695 = p2_90056; ({ const Value t232696[] = {Value(0.0), Value(0.0), Value(0.012), TX(2452)}; invoke(t232695, NM(80), SITE(150980), t232696, uint32_t(4)); }); });
return undefined;
}
// set 143480
Value w16442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90134 = c[0]; Value coat3_90135 = c[1]; Value t232867 = c[2]; if (t232867.undef()) t232867 = Value(object()); Value info_90136 = t232867; 
(void)({ const Value t232868 = i_90134; set(self, NM(78), t232868, SITE(151186)); t232868; });
(void)({ const Value t232869 = coat3_90135; set(self, NM(990), t232869, SITE(151187)); t232869; });
(void)({ const Value t232870 = get(self, NM(1153), SITE(151188)); ({ const Value t232871[] = {i_90134, ({ Obj* t232872 = object(2); copyInto(t232872, info_90136); t232872->put(NM(1405), null); Value{t232872}; })}; invoke(t232870, NM(2170), SITE(151189), t232871, uint32_t(2)); }); });
(void)({ const double t232873 = 0.0; set(get(self, NM(1153), SITE(151190)), NM(395), Value(t232873), SITE(151191)); t232873; });
(void)({ const Value t232874 = f4673(i_90134, get(self, NM(1153), SITE(151192))); set(self, NM(192), t232874, SITE(151193)); t232874; });
return self;
}
// constructor 143743
Value w16462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t233231[] = {null}; superCall(self, c.fn, t233231, uint32_t(1), fresh); });
(void)({ const double t233232 = 1.0; set(get(self, NM(1621), SITE(151485)), NM(2408), Value(t233232), SITE(151486)); t233232; });
return self;
}
// HIGH 144042
Value w16516(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4430);
}
// extras 144052
Value w16526(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6048;
}
// function 144836
Value w16611(const Call& c) { (void)c;     Value c2_90568 = c[0]; 
return ({ const Value t234008 = c2_90568; ({ const Value t234009[] = {TX(3657), Value(function(w16612, "", 1, {c2_90568}, 2))}; invoke(t234008, NM(2073), SITE(152060), t234009, uint32_t(2)); }); });
}
// blockAt 144910
Value w16635(const Call& c) { (void)c;     Value p_90623 = c[0]; Value hook_90624 = c[1]; Value t234121 = c[2]; if (t234121.undef()) t234121 = Value(0.0); Value a2_90625 = t234121; Value t234122 = c[3]; if (t234122.undef()) t234122 = Value(0.0); Value t_90626 = t234122; Value t234123 = c[4]; if (t234123.undef()) t234123 = Value(0.0); Value pull2_90627 = t234123; Value t234124 = c[5]; if (t234124.undef()) t234124 = Value(1.0); Value side7_90628 = t234124; 
for (Walk t234125(listed({Value((-0.07)), Value(0.07)})); t234125.next();) { Value d_90629 = t234125.now();
(void)({ const Value t234126 = p_90623; ({ const Value t234127[] = {d_90629, Value(0.035), Value(0.035), TX(2393)}; invoke(t234126, NM(80), SITE(152182), t234127, uint32_t(4)); }); });
}
(void)({ const Value t234128 = p_90623; ({ const Value t234129[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3690)}; invoke(t234128, NM(97), SITE(152183), t234129, uint32_t(5)); }); });
(void)({ const Value t234130 = p_90623; ({ const Value t234131[] = {Value(0.0), Value(0.0), Value(function(w16636, "", 1, {hook_90624, t_90626, pull2_90627, side7_90628}, 2)), a2_90625}; invoke(t234130, NM(404), SITE(152184), t234131, uint32_t(4)); }); });
return undefined;
}
// css10 145311
Value w16755(const Call& c) { (void)c;     Value c2_90816 = c[0]; Value t234606 = c[1]; if (t234606.undef()) t234606 = Value(1.0); Value a2_90817 = t234606; 
return glue({TX(73), element(c2_90816, 0.0), TX(25), element(c2_90816, 1.0), TX(25), element(c2_90816, 2.0), TX(25), a2_90817, TX(74)});
}
// function 145880
Value w16804(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90941 = c.fn->held_()[0]; const Value s2_90942 = c.fn->held_()[1];  Value p2_90944 = c[0]; 
(void)({ const Value t234913 = p2_90944; ({ const Value t234914[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t234915 = p2_90944; ({ const Value t234916[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3412)}), listed({Value(0.3), TX(14771)}), listed({Value(1.0), TX(5067)})}; invoke(t234915, NM(192), SITE(152824), t234916, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t234913, NM(97), SITE(152825), t234914, uint32_t(7)); }); });
(void)({ const Value t234917 = p2_90944; ({ const Value t234918[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(14772), TX(14773), Value(0.01)}; invoke(t234917, NM(97), SITE(152826), t234918, uint32_t(7)); }); });
(void)({ const Value t234919 = p2_90944; ({ const Value t234920[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(14774), TX(3864), Value(0.008)}; invoke(t234919, NM(97), SITE(152827), t234920, uint32_t(7)); }); });
(void)({ const Value t234921 = p2_90944; ({ const Value t234922[] = {Value(0.49), Value(0.765), Value(0.033), TX(14774)}; invoke(t234921, NM(80), SITE(152828), t234922, uint32_t(4)); }); });
(void)({ const Value t234923 = p2_90944; ({ const Value t234924[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_90941) * (truthy(get(s2_90942, NM(1554), SITE(152829))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_90941) * (truthy(get(s2_90942, NM(1554), SITE(152830))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_4514, Value(0.008)}; invoke(t234923, NM(156), SITE(152831), t234924, uint32_t(3)); }); });
(void)({ const Value t234925 = p2_90944; ({ const Value t234926[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_90942, NM(1554), SITE(152832))) ? TX(13155) : TX(14775)), Value(0.0)}; invoke(t234925, NM(80), SITE(152833), t234926, uint32_t(5)); }); });
(void)({ const Value t234927 = p2_90944; ({ const Value t234928[] = {Value(0.3), Value(0.38), Value(0.22), TX(2428)}; invoke(t234927, NM(80), SITE(152834), t234928, uint32_t(4)); }); });
(void)({ const Value t234929 = p2_90944; ({ const Value t234930[] = {Value(0.3), Value(0.38), Value(0.175), TX(14776)}; invoke(t234929, NM(80), SITE(152835), t234930, uint32_t(4)); }); });
(void)({ const Value t234931 = get(p2_90944, NM(0), SITE(152836)); invoke(t234931, NM(54), SITE(152837), nullptr, uint32_t(0)); });
(void)({ const Value t234932 = get(p2_90944, NM(0), SITE(152838)); invoke(t234932, NM(132), SITE(152839), nullptr, uint32_t(0)); });
(void)({ const Value t234933 = get(p2_90944, NM(0), SITE(152840)); ({ const Value t234934[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU70_4510}; invoke(t234933, NM(146), SITE(152841), t234934, uint32_t(5)); }); });
(void)({ const Value t234935 = get(p2_90944, NM(0), SITE(152842)); invoke(t234935, NM(254), SITE(152843), nullptr, uint32_t(0)); });
if (truthy(get(s2_90942, NM(1554), SITE(152844)))) {
(void)({ const Value t234936 = p2_90944; ({ const Value t234937[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_90941) * 5.0))))), TX(14777), Value(0.0)}; invoke(t234936, NM(97), SITE(152845), t234937, uint32_t(6)); }); });
}
double a2_90945 = (truthy(get(s2_90942, NM(1554), SITE(152846))) ? (num(t_90941) * 5.4) : 0.6);
for (Walk t234938(listed({listed({Value(0.0), TX(3542)}), listed({Value(1.0), TX(3932)}), listed({Value(2.0), TX(3984)}), listed({Value(3.0), TX(3930)})})); t234938.next();) { const Value t234939 = listOf(t234938.now()); Value n3_90946 = element(t234939, 0.0); Value c2_90947 = element(t234939, 1.0);
(void)({ const Value t234940 = p2_90944; ({ const Value t234941[] = {Value((0.3 + (0.1 * std::cos((a2_90945 + (num(n3_90946) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_90945 + (num(n3_90946) * 1.6)))))), Value(0.07), Value(0.045), c2_90947, Value(0.0)}; invoke(t234940, NM(586), SITE(152847), t234941, uint32_t(6)); }); });
}
if (truthy(get(s2_90942, NM(2030), SITE(152848)))) {
(void)({ const Value t234942 = p2_90944; ({ const Value t234943[] = {Value((0.3 + (0.1 * std::cos((a2_90945 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_90945 + 3.0))))), Value(function(w16805, "", 1, {}, 2)), Value(a2_90945)}; invoke(t234942, NM(404), SITE(152849), t234943, uint32_t(4)); }); });
}
(void)({ const Value t234944 = get(p2_90944, NM(0), SITE(152850)); invoke(t234944, NM(61), SITE(152851), nullptr, uint32_t(0)); });
(void)({ const Value t234945 = p2_90944; ({ const Value t234946[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(2474), Value(0.016)}; invoke(t234945, NM(146), SITE(152852), t234946, uint32_t(7)); }); });
(void)({ const Value t234947 = p2_90944; ({ const Value t234948[] = {TX(14778), Value(0.3), Value(0.06), Value(0.035), TX(3834)}; invoke(t234947, NM(93), SITE(152853), t234948, uint32_t(5)); }); });
return undefined;
}
// function 145971
Value w16816(const Call& c) { (void)c;   const Value p_90979 = c.fn->held_()[0];  Value y_90981 = c[0]; Value z_90982 = c[1]; Value n3_90983 = c[2]; 
(void)({ const Value t235077 = p_90979; ({ const Value t235078[] = {Value(0.03), y_90981, Value(0.62), Value((num(z_90982) - 0.02)), TX(3889), TX(1481), Value(0.006)}; invoke(t235077, NM(97), SITE(152912), t235078, uint32_t(7)); }); });
(void)({ const Value t235079 = p_90979; ({ const Value t235080[] = {Value(0.06), Value((num(add(y_90981, z_90982)) - 0.05)), Value(0.56), Value(0.014), TX(2428), Value(0.0)}; invoke(t235079, NM(97), SITE(152913), t235080, uint32_t(6)); }); });
(void)({ const Value t235081 = p_90979; ({ const Value t235082[] = {({ Value t235083 = listed({TX(14808), TX(14809), TX(14810), TX(14811), TX(14812)}); element(t235083, (4.0 - num(n3_90983))); }), Value(0.34), add(y_90981, Value(0.02)), Value(0.034), TX(14813)}; invoke(t235081, NM(93), SITE(152914), t235082, uint32_t(5)); }); });
return add(y_90981, z_90982);
}
// shaft 146022
Value w16822(const Call& c) { (void)c;     Value p_90994 = c[0]; 
(void)({ const Value t235160 = p_90994; ({ const Value t235161[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235160, NM(97), SITE(152951), t235161, uint32_t(5)); }); });
(void)({ const double t235162 = 0.03; set(get(p_90994, NM(0), SITE(152952)), NM(135), Value(t235162), SITE(152953)); t235162; });
{ Box* n3_90995 = box(Value(0.0));
for (bool t235163 = false;; t235163 = true) { if (t235163) { n3_90995 = box(n3_90995->v); (n3_90995->v = Value((num(n3_90995->v) + 1.0)));
 } if (!less(n3_90995->v, Value(9.0), 0)) break;
(void)({ const Value t235164 = p_90994; ({ const Value t235165[] = {Value((0.045 + (num(n3_90995->v) * 0.031))), Value(0.13), Value(function(w16823, "", 1, {Value(reinterpret_cast<uint64_t>(n3_90995), 0)}, 2)), Value(0.5)}; invoke(t235164, NM(404), SITE(152954), t235165, uint32_t(4)); }); });
} }
(void)({ const Value t235166 = p_90994; ({ const Value t235167[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(14830), Value(0.006)}; invoke(t235166, NM(156), SITE(152955), t235167, uint32_t(3)); }); });
for (Walk t235168(listed({Value(0.03), Value(0.31)})); t235168.next();) { Value a2_90997 = t235168.now();
(void)({ const Value t235169 = p_90994; ({ const Value t235170[] = {a2_90997, Value(0.13), Value(0.026), TX(2393)}; invoke(t235169, NM(80), SITE(152956), t235170, uint32_t(4)); }); });
}
for (Walk t235171(listed({Value(0.08), Value(0.26)})); t235171.next();) { Value a2_90998 = t235171.now();
(void)({ const Value t235172 = p_90994; ({ const Value t235173[] = {listed({listed({a2_90998, Value(0.02)}), listed({a2_90998, Value(0.11)})}), TX(3941), Value(0.008)}; invoke(t235172, NM(156), SITE(152957), t235173, uint32_t(3)); }); });
}
(void)({ const Value t235174 = p_90994; ({ const Value t235175[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235174, NM(97), SITE(152958), t235175, uint32_t(7)); }); });
(void)({ const Value t235176 = p_90994; ({ const Value t235177[] = {TX(14831), Value(0.17), Value(0.064), Value(0.023), TX(4022)}; invoke(t235176, NM(93), SITE(152959), t235177, uint32_t(5)); }); });
(void)({ const Value t235178 = p_90994; ({ const Value t235179[] = {TX(14832), Value(0.17), Value(0.036), Value(0.023), TX(4022)}; invoke(t235178, NM(93), SITE(152960), t235179, uint32_t(5)); }); });
return undefined;
}
// function 146782
Value w16927(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 146799
Value w16938(const Call& c) { (void)c;      
return undefined;
}
// function 147310
Value w17004(const Call& c) { (void)c;     Value a3_91487 = c[0]; Value b_91488 = c[1]; 
return (({ Value t236587 = element(b_91488, 0.0); less(t236587, element(a3_91487, 0.0), 1); }) ? b_91488 : a3_91487);
}
// function 147628
Value w17055(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91602 = c.fn->held_()[0];  Value p2_91603 = c[0]; 
(void)({ const Value t236798 = p2_91603; ({ const Value t236799[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(13163), G.INK14_4563, Value(0.004)}; invoke(t236798, NM(586), SITE(154004), t236799, uint32_t(7)); }); });
(void)({ const Value t236800 = p2_91603; ({ const Value t236801[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(15017), Value(0.0)}; invoke(t236800, NM(586), SITE(154005), t236801, uint32_t(6)); }); });
{ double n3_91604 = 0.0;
for (; (n3_91604 < 2.0); (n3_91604 = (n3_91604 + 1.0))) {
(void)({ const Value t236803 = p2_91603; ({ const Value t236804[] = {glue({TX(2295), Value(((-0.04) + (n3_91604 * 0.03))), TX(15018)}), Value(0.0), glue({TX(15019), Value((0.45 + (0.2 * std::sin(({ double t236805 = (num(t_91602) * 5.0); (t236805 + n3_91604); }))))), TX(74)}), Value(0.006)}; invoke(t236803, NM(755), SITE(154006), t236804, uint32_t(4)); }); });
} }
return undefined;
}
// standBack 148483
Value w17077(const Call& c) { (void)c;     Value t_91684 = c[0]; Value c2_91685 = c[1]; Value far6_91686 = c[2]; Value d_91687 = c[3]; 
Value from3_91688 = add(far6_91686, Value((num(d_91687) * 0.55))); Value to_91689 = add(far6_91686, Value((num(d_91687) * 1.35)));
return ({ Value t236905 = get(c2_91685, NM(877), SITE(154087)); Value t236906 = listed({listed({Value(8.7), from3_91688, TX(3792)}), listed({Value(9.0), from3_91688, TX(643), made(SHAPE(780), {Value(1.0)})}), listed({Value(9.7), to_91689, TX(643)}), listed({Value(10.7), to_91689, TX(643)}), listed({Value(11.4), to_91689, (equal(get(c2_91685, NM(877), SITE(154088)), TX(2705)) ? TX(772) : TX(922))})}); f4697(t_91684, t236905, t236906, made(SHAPE(171), {Value((-num(d_91687)))})); });
}
// function 149056
Value w17174(const Call& c) { (void)c;   const Value f3_91927 = c.fn->held_()[0];  Value p2_91930 = c[0]; 
return ({ const Value t237448 = p2_91930; ({ const Value t237449[] = {Value(0.0), Value(0.0), Value(function(w17175, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_91927)) * 5.0)))}; invoke(t237448, NM(404), SITE(154516), t237449, uint32_t(4)); }); });
}
// function 149184
Value w17216(const Call& c) { (void)c;     Value c2_92038 = c[0]; 
return Value(!looseEqual(get(c2_92038, NM(2033), SITE(154736)), null));
}
// function 150274
Value w17364(const Call& c) { (void)c;     Value q3_92419 = c[0]; 
return Value(equal(get(q3_92419, NM(1), SITE(156182)), TX(15096)));
}
// sat 150282
Value w17366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_92284 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_92421 = c[0]; 
if ((!truthy(get(get(self, NM(524), SITE(156193)), NM(1818), SITE(156194))) || !truthy(get(_Shop_92284->v, NM(3727), SITE(156195))))) {
return a2_92421;
}
Value q2_92422 = ({ const Value t239198 = _Shop_92284->v; ({ const Value t239199[] = {get(get(self, NM(524), SITE(156196)), NM(1818), SITE(156197)), get(self, NM(398), SITE(156198)), get(get(self, NM(524), SITE(156199)), NM(1993), SITE(156200))}; invoke(t239198, NM(3727), SITE(156201), t239199, uint32_t(3)); }); });
return ({ Obj* t239200 = object(3); copyInto(t239200, a2_92421); t239200->put(NM(423), ({ Arr* t239201 = array(2); spread(t239201, get(q2_92422, NM(423), SITE(156202))); spread(t239201, ({ const Value t239202 = get(a2_92421, NM(423), SITE(156203)); truthy(t239202) ? t239202 : Value(array()); })); Value{t239201}; })); t239200->put(NM(898), ({ Obj* t239203 = object(2); copyInto(t239203, get(q2_92422, NM(898), SITE(156204))); copyInto(t239203, get(a2_92421, NM(898), SITE(156205))); Value{t239203}; })); Value{t239200}; });
}
// back 150847
Value w17471(const Call& c) { (void)c;     Value p_92743 = c[0]; Value P14_92744 = c[1]; 
{ Box* n3_92745 = box(Value(0.0));
for (bool t240143 = false;; t240143 = true) { if (t240143) { n3_92745 = box(n3_92745->v); (n3_92745->v = Value((num(n3_92745->v) + 1.0)));
 } if (!less(n3_92745->v, Value(4.0), 0)) break;
(void)({ const Value t240144 = p_92743; ({ const Value t240145[] = {Value((num(get(P14_92744, NM(264), SITE(157105))) - 0.5)), Value((0.02 + (num(n3_92745->v) * 0.075))), Value(function(w17472, "", 1, {Value(reinterpret_cast<uint64_t>(n3_92745), 0)}, 2))}; invoke(t240144, NM(404), SITE(157106), t240145, uint32_t(3)); }); });
} }
return undefined;
}
// trophy 151075
Value w17516(const Call& c) { Globals& G = *now_; (void)c;     Value p_92847 = c[0]; Value h4_92848 = c[1]; Value t240291 = c[2]; if (t240291.undef()) t240291 = Value(object()); Value o_92849 = t240291; 
(void)({ const Value t240292 = p_92847; ({ const Value t240293[] = {Value(((-0.2) * num(h4_92848))), Value(0.0), Value((0.4 * num(h4_92848))), Value((0.16 * num(h4_92848))), TX(3973), G.INK16_4733, Value(0.006)}; invoke(t240292, NM(97), SITE(157222), t240293, uint32_t(7)); }); });
(void)({ const Value t240294 = p_92847; ({ const Value t240295[] = {Value(((-0.13) * num(h4_92848))), Value((0.05 * num(h4_92848))), Value((0.26 * num(h4_92848))), Value((0.07 * num(h4_92848))), TX(3561), Value(0.0)}; invoke(t240294, NM(97), SITE(157223), t240295, uint32_t(6)); }); });
(void)({ const Value t240296 = p_92847; ({ const Value t240297[] = {Value(((-0.045) * num(h4_92848))), Value((0.16 * num(h4_92848))), Value((0.09 * num(h4_92848))), Value((0.16 * num(h4_92848))), TX(14817), G.INK16_4733, Value(0.005)}; invoke(t240296, NM(97), SITE(157224), t240297, uint32_t(7)); }); });
for (Walk t240298(listed({Value((-1.0)), Value(1.0)})); t240298.next();) { Value d_92850 = t240298.now();
(void)({ const Value t240299 = p_92847; ({ const Value t240300[] = {Value(((num(d_92850) * 0.25) * num(h4_92848))), Value((0.62 * num(h4_92848))), Value((0.11 * num(h4_92848))), Value(0.0), G.TAU77_4729, TX(3561), Value((0.035 * num(h4_92848)))}; invoke(t240299, NM(146), SITE(157225), t240300, uint32_t(7)); }); });
}
(void)({ const Value t240301 = p_92847; ({ const Value t240302[] = {glue({TX(2295), Value(((-0.27) * num(h4_92848))), TX(183), Value((0.86 * num(h4_92848))), TX(1501), Value(((-0.26) * num(h4_92848))), TX(183), Value((0.34 * num(h4_92848))), TX(14896), Value((0.31 * num(h4_92848))), TX(1501), Value((0.26 * num(h4_92848))), TX(183), Value((0.34 * num(h4_92848))), TX(183), Value((0.27 * num(h4_92848))), TX(183), Value((0.86 * num(h4_92848))), TX(3404)}), ({ const Value t240303 = p_92847; ({ const Value t240304[] = {Value(((-0.27) * num(h4_92848))), Value(0.0), Value((0.27 * num(h4_92848))), Value(0.0), listed({Value(0.0), TX(14815)}), listed({Value(0.35), TX(15169)}), listed({Value(0.6), TX(15168)}), listed({Value(1.0), TX(14815)})}; invoke(t240303, NM(192), SITE(157226), t240304, uint32_t(8)); }); })}; invoke(t240301, NM(755), SITE(157227), t240302, uint32_t(2)); }); });
(void)({ const Value t240305 = p_92847; ({ const Value t240306[] = {({ const Value t240307 = get(o_92849, NM(60), SITE(157228)); truthy(t240307) ? t240307 : TX(4313); }), Value(0.0), Value((0.52 * num(h4_92848))), Value((0.17 * num(h4_92848))), TX(14818), TX(34), Value(600.0)}; invoke(t240305, NM(93), SITE(157229), t240306, uint32_t(7)); }); });
if (!truthy(get(o_92849, NM(425), SITE(157230)))) {
(void)({ const Value t240308 = p_92847; ({ const Value t240309[] = {Value(0.0), Value((0.86 * num(h4_92848))), Value(function(w17517, "", 1, {h4_92848}, 2))}; invoke(t240308, NM(404), SITE(157231), t240309, uint32_t(3)); }); });
}
return undefined;
}
// won 151246
Value w17533(const Call& c) { Globals& G = *now_; (void)c;     Value d_92895 = c[0]; 
return made(SHAPE(2372), {({ Value t240403 = made(SHAPE(2454), {TX(15188), glue({({ const Value t240402 = get(d_92895, NM(1925), SITE(157283)); truthy(t240402) ? t240402 : TX(15189); }), TX(15190)}), TX(15191)}); element(t240403, get(d_92895, NM(9), SITE(157284))); }), (equal(get(d_92895, NM(9), SITE(157285)), TX(3009)) ? listed({({ const Value t240404[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(15.0), Value(0.0), Value(function(w17534, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240404, uint32_t(2)); }), ({ const Value t240405[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(15.6), Value(0.0), Value(function(w17535, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240405, uint32_t(2)); })}) : listed({({ const Value t240406[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(18.4), Value(0.0), Value(function(w17536, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240406, uint32_t(2)); }), ({ const Value t240407[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(18.6), Value(0.0), Value(function(w17537, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240407, uint32_t(2)); })}))});
}
// function 151458
Value w17568(const Call& c) { (void)c;   const Value id_92953 = c.fn->held_()[0];  Value l2_92955 = c[0]; 
return Value(({ Value t240695 = get(l2_92955, NM(1), SITE(157539)); equal(t240695, Value(num(id_92953))); }));
}
// kept13 151471
Value w17570(const Call& c) { Globals& G = *now_; (void)c;     Value store5_92958 = c[0]; Value s2_92959 = c[1]; Value l_92960 = c[2]; 
return ({ const Value t240704 = ({ Value t240703 = ({ const Value t240700 = store5_92958; ({ const Value t240701[] = {TX(4334), Value(object())}; invoke(t240700, NM(147), SITE(157546), t240701, uint32_t(2)); }); }); element(t240703, ({ const Value t240702[] = {s2_92959, l_92960}; call(G.line7_4755, undefined, t240702, uint32_t(2)); })); }); truthy(t240704) ? t240704 : Value(array()); });
}
// function 151941
Value w17640(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93294 = c.fn->held_()[0];  Value a2_93299 = c[0]; Value n3_93300 = c[1]; 
Value o_93301 = ({ const Value t241386 = G.lot3_4799; ({ const Value t241387[] = {c2_93294, n3_93300}; invoke(t241386, NM(171), SITE(157873), t241387, uint32_t(2)); }); });
return (less(o_93301, Value(0.01), 0) ? Value(array()) : listed({listed({a2_93299, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_93301)))}), listed({Value((num(a2_93299) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_93301)))}), listed({a2_93299, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_93301)))})}));
}
// put 152290
Value w17687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_93465 = c[0]; 
(void)({ const Value t241902 = made(SHAPE(2470), {get(d_93465, NM(1886), SITE(158205)), get(d_93465, NM(1654), SITE(158206)), get(d_93465, NM(1851), SITE(158207)), get(d_93465, NM(3178), SITE(158208))}); set(self, NM(755), t241902, SITE(158209)); t241902; });
(void)({ const Value t241903 = get(d_93465, NM(2013), SITE(158210)); set(self, NM(2013), t241903, SITE(158211)); t241903; });
for (Walk t241904(get(d_93465, NM(2013), SITE(158212))); t241904.next();) { Value s2_93466 = t241904.now();
(void)({ Value t241907 = ({ Value t241905 = get(self, NM(3730), SITE(158215)); element(t241905, get(s2_93466, NM(1), SITE(158216))); }); ({ const Value t241906 = glue({TX(13347), get(s2_93466, NM(18), SITE(158213)), TX(15392), get(s2_93466, NM(1717), SITE(158214)), TX(15393)}); set(t241907, NM(2214), t241906, SITE(158217)); t241906; }); });
}
(void)({ const Value t241909 = ({ const Value t241908 = null; set(self, NM(1276), t241908, SITE(158218)); t241908; }); set(self, NM(171), t241909, SITE(158219)); t241909; });
(void)({ const double t241910 = 0.0; set(self, NM(93), Value(t241910), SITE(158220)); t241910; });
(void)({ const Value t241911 = Value(object()); set(self, NM(3342), t241911, SITE(158221)); t241911; });
(void)({ const bool t241912 = false; set(self, NM(304), Value(t241912), SITE(158222)); t241912; });
(void)({ const Value t241913 = null; set(self, NM(3739), t241913, SITE(158223)); t241913; });
(void)({ const Value t241914 = made(SHAPE(2469), {TX(15384), null, Value(1.0)}); set(self, NM(1094), t241914, SITE(158224)); t241914; });
(void)({ const Value t241915 = made(SHAPE(2468), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1305), t241915, SITE(158225)); t241915; });
(void)({ const Value t241916 = Value(object()); set(self, NM(3740), t241916, SITE(158226)); t241916; });
(void)({ const Value t241917 = null; set(self, NM(898), t241917, SITE(158227)); t241917; });
(void)({ const bool t241918 = true; set(self, NM(1313), Value(t241918), SITE(158228)); t241918; });
(void)({ const Value t241919 = self; invoke(t241919, NM(1844), SITE(158229), nullptr, uint32_t(0)); });
return undefined;
}
// frame 152392
Value w17698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93476 = c[0]; 
if (truthy(({ const Value t242032 = ({ const bool t242027 = !truthy(get(get(self, NM(204), SITE(158347)), NM(1746), SITE(158348))); t242027 ? Value(t242027) : get(global(NM(30), SITE(158349)), NM(919), SITE(158350)); }); truthy(t242032) ? t242032 : ({ Value t242029; t242029 = ({ const Value t242030 = get(self, NM(3283), SITE(158351)); const Value t242031 = get(t242030, NM(2652), SITE(158352)); if (t242031.none()) goto L242028; call(t242031, t242030, nullptr, uint32_t(0)); }); L242028: t242029; }); }))) {
return undefined;
}
Value w_93477 = get(get(self, NM(99), SITE(158353)), NM(3272), SITE(158354)); Value h4_93478 = get(get(self, NM(99), SITE(158355)), NM(3312), SITE(158356));
if (((!truthy(w_93477) || !truthy(h4_93478)) || !truthy(get(self, NM(755), SITE(158357))))) {
return undefined;
}
if (((!equal(w_93477, get(self, NM(32), SITE(158358))) || !equal(h4_93478, get(self, NM(155), SITE(158359)))) || ({ Value t242033 = get(self, NM(2306), SITE(158360)); !equal(t242033, global(NM(1081), SITE(158361))); }))) {
{
(void)({ const Value t242034 = self; ({ const Value t242035[] = {w_93477, h4_93478}; invoke(t242034, NM(3576), SITE(158362), t242035, uint32_t(2)); }); });
(void)({ const bool t242036 = true; set(self, NM(1313), Value(t242036), SITE(158363)); t242036; });
}
}
if (({ Value t242041 = get(self, NM(415), SITE(158364)); !equal(t242041, Value(!!truthy(({ Value t242038; t242038 = get(({ const Value t242039 = get(self, NM(3283), SITE(158365)); const Value t242040 = get(t242039, NM(3744), SITE(158366)); if (t242040.none()) goto L242037; call(t242040, t242039, nullptr, uint32_t(0)); }), NM(415), SITE(158367)); L242037: t242038; })))); })) {
(void)({ const Value t242042 = self; invoke(t242042, NM(1844), SITE(158368), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(497), SITE(158369)))) {
{
if (truthy(({ const Value t242045 = get(self, NM(171), SITE(158370)); !truthy(t242045) ? t242045 : Value(({ Value t242044 = get(self, NM(93), SITE(158371)); less(t242044, ({ Value t242043 = G.END_4824; element(t242043, get(self, NM(171), SITE(158372))); }), 0); })); }))) {
(void)({ const Value t242046 = self; invoke(t242046, NM(1600), SITE(158373), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(1805), SITE(158374)))) {
(void)({ const Value t242047 = self; invoke(t242047, NM(1780), SITE(158375), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1313), SITE(158376)))) {
return undefined;
}
(void)({ const bool t242048 = false; set(self, NM(1313), Value(t242048), SITE(158377)); t242048; });
(void)({ const Value t242049 = self; invoke(t242049, NM(3076), SITE(158378), nullptr, uint32_t(0)); });
(void)({ const Value t242050 = self; invoke(t242050, NM(271), SITE(158379), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t242052 = self; Value t242051 = get(t242052, NM(69), SITE(158380)); if (!truthy(t242051)) { t242051 = ({ Value t242054; t242054 = ({ const Value t242055 = get(self, NM(3283), SITE(158382)); const Value t242056 = get(t242055, NM(3745), SITE(158383)); if (t242056.none()) goto L242053; ({ const Value t242057[] = {TX(6438), Value((-45.0))}; call(t242056, t242055, t242057, uint32_t(2)); }); }); L242053: t242054; }); set(t242052, NM(69), t242051, SITE(158381)); } t242051; });
(void)({ Value t242059; t242059 = ({ const Value t242060 = get(get(self, NM(3283), SITE(158384)), NM(870), SITE(158385)); if (t242060.none()) goto L242058; ({ const Value t242061[] = {TX(2669), G.HEARD_4829}; invoke(t242060, NM(425), SITE(158386), t242061, uint32_t(2)); }); }); L242058: t242059; });
(void)({ Value t242063; t242063 = ({ const Value t242064 = get(get(self, NM(3283), SITE(158387)), NM(870), SITE(158388)); if (t242064.none()) goto L242062; ({ const Value t242065[] = {Value(array())}; invoke(t242064, NM(2270), SITE(158389), t242065, uint32_t(1)); }); }); L242062: t242063; });
Value wait_93479 = ({ const Value t242067 = add(({ const Value t242066 = get(self, NM(822), SITE(158390)); truthy(t242066) ? t242066 : Value(0.0); }), dt_93476); set(self, NM(822), t242067, SITE(158391)); t242067; });
if (less(wait_93479, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t242068 = 0.0; set(self, NM(822), Value(t242068), SITE(158392)); t242068; });
(void)({ const Value t242069 = self; ({ const Value t242070[] = {Value(Jmin(num(wait_93479), 0.1))}; invoke(t242069, NM(370), SITE(158393), t242070, uint32_t(1)); }); });
(void)({ const Value t242071 = self; invoke(t242071, NM(271), SITE(158394), nullptr, uint32_t(0)); });
return undefined;
}
// function 152476
Value w17705(const Call& c) { (void)c;   const Value t_93505 = c.fn->held_()[0];  const Value t242156 = listOf(c[0]); Value a2_93506 = element(t242156, 0.0); Value d_93507 = element(t242156, 1.0); 
return Value((less(t_93505, a2_93506, 3) && less(t_93505, add(a2_93506, d_93507), 0)));
}
// calendar 153721
Value w17862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94195 = c[0]; 
const Value t243921 = listOf(G.CAL_4872); Value a2_94196 = element(t243921, 0.0); Value y_94197 = element(t243921, 1.0); Value w_94198 = element(t243921, 2.0); Value raced_94199 = ({ const Value t243922[] = {get(get(self, NM(755), SITE(159902)), NM(2145), SITE(159903))}; construct(global(NM(428), SITE(159904)), t243922, uint32_t(1)); });
(void)({ const Value t243923 = p_94195; ({ const Value t243924[] = {add(a2_94196, Value(0.005)), Value((num(y_94197) - 0.006)), w_94198, Value((1.42 * num(w_94198))), TX(15443), Value(0.0)}; invoke(t243923, NM(97), SITE(159905), t243924, uint32_t(6)); }); });
(void)({ const Value t243925 = p_94195; ({ const Value t243926[] = {a2_94196, y_94197, Value(function(w17863, "", 1, {raced_94199, self}, 2)), Value(0.0), w_94198}; invoke(t243925, NM(404), SITE(159906), t243926, uint32_t(5)); }); });
{ double n3_94206 = 0.0;
for (; ({ double t243929 = n3_94206; (t243929 < ({ double t243928 = G.WEEKS2_4876; (t243928 - G.LEFT3_4877); })); }); (n3_94206 = (n3_94206 + 1.0))) {
(void)({ const Value t243930 = self; ({ const Value t243931[] = {p_94195, Value(n3_94206), Value(1.0)}; invoke(t243930, NM(442), SITE(159907), t243931, uint32_t(3)); }); });
} }
return undefined;
}
// tip 154341
Value w17946(const Call& c) { (void)c;     Value q2_94615 = c[0]; 
return made(SHAPE(2496), {TX(642), Value(9.6), Value(8.0), listed({TX(3061), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4120), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4120), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4120), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4120), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4307), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w17947, "live", 2, {q2_94615}, 2))});
}
// back 154569
Value w17991(const Call& c) { Globals& G = *now_; (void)c;     Value p_94719 = c[0]; Value w_94720 = c[1]; Value h4_94721 = c[2]; 
(void)({ const Value t245087[] = {p_94719, Value((-0.1)), add(w_94720, Value(0.2)), h4_94721, TX(15734)}; call(G.block5_4908, undefined, t245087, uint32_t(5)); });
(void)({ const Value t245088 = p_94719; ({ const Value t245089[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(15735), G.INK21_4886}; invoke(t245088, NM(97), SITE(160452), t245089, uint32_t(6)); }); });
(void)({ const Value t245090 = p_94719; ({ const Value t245091[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(3820), G.INK21_4886}; invoke(t245090, NM(97), SITE(160453), t245091, uint32_t(6)); }); });
(void)({ const Value t245092 = p_94719; ({ const Value t245093[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(2428)}; invoke(t245092, NM(97), SITE(160454), t245093, uint32_t(5)); }); });
(void)({ const Value t245094 = p_94719; ({ const Value t245095[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(15736), G.INK21_4886, Value(0.02)}; invoke(t245094, NM(97), SITE(160455), t245095, uint32_t(7)); }); });
for (Walk t245096(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t245096.next();) { const Value t245097 = listOf(t245096.now()); Value a2_94722 = element(t245097, 0.0); Value y_94723 = element(t245097, 1.0);
{
(void)({ const Value t245098 = p_94719; ({ const Value t245099[] = {a2_94722, y_94723, Value(0.38), Value(0.27), TX(15737), G.INK21_4886, Value(0.01)}; invoke(t245098, NM(97), SITE(160456), t245099, uint32_t(7)); }); });
(void)({ const Value t245100 = p_94719; ({ const Value t245101[] = {add(a2_94722, Value(0.04)), add(y_94723, Value(0.05)), Value(0.3), Value(0.05), TX(3864), Value(0.0)}; invoke(t245100, NM(97), SITE(160457), t245101, uint32_t(6)); }); });
(void)({ const Value t245102 = p_94719; ({ const Value t245103[] = {add(a2_94722, Value(0.04)), add(y_94723, Value(0.15)), Value(0.3), Value(0.05), TX(3864), Value(0.0)}; invoke(t245102, NM(97), SITE(160458), t245103, uint32_t(6)); }); });
}
}
(void)({ const Value t245104[] = {p_94719, w_94720, TX(15738)}; call(G.tarmac2_4907, undefined, t245104, uint32_t(3)); });
{ double i_94724 = 0.0;
for (; (i_94724 < 26.0); (i_94724 = (i_94724 + 1.0))) {
{
double a2_94725 = (num(({ const Value t245106[] = {Value(9.0), Value(i_94724)}; call(G.hash_29, undefined, t245106, uint32_t(2)); })) * num(w_94720));
(void)({ const Value t245107 = p_94719; ({ const Value t245108[] = {listed({listed({Value(a2_94725), Value(G.BACK5_4890)}), listed({Value((a2_94725 + (0.04 * (num(({ const Value t245109[] = {Value(8.0), Value(i_94724)}; call(G.hash_29, undefined, t245109, uint32_t(2)); })) - 0.5)))), Value(({ double t245111 = (G.BACK5_4890 + 0.08); (t245111 + (0.1 * num(({ const Value t245110[] = {Value(7.0), Value(i_94724)}; call(G.hash_29, undefined, t245110, uint32_t(2)); })))); }))})}), TX(15739), Value(0.014)}; invoke(t245107, NM(156), SITE(160459), t245108, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 154924
Value w18051(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94858 = c.fn->held_()[0];  Value p2_94866 = c[0]; 
(void)({ const Value t245559 = p2_94866; ({ const Value t245560[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t245559, NM(281), SITE(160631), t245560, uint32_t(3)); }); });
(void)({ const Value t245561 = p2_94866; ({ const Value t245562[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(2404), G.INK21_4886, Value(0.03)}; invoke(t245561, NM(97), SITE(160632), t245562, uint32_t(7)); }); });
(void)({ const Value t245563 = p2_94866; ({ const Value t245564[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(2403)}; invoke(t245563, NM(97), SITE(160633), t245564, uint32_t(5)); }); });
(void)({ const Value t245565 = p2_94866; ({ const Value t245566[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(2403), Value(0.03)}; invoke(t245565, NM(146), SITE(160634), t245566, uint32_t(7)); }); });
(void)({ const Value t245567 = p2_94866; ({ const Value t245568[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_94858, Value(2.3), 1) ? TX(15695) : TX(3778)), Value(0.0)}; invoke(t245567, NM(80), SITE(160635), t245568, uint32_t(5)); }); });
(void)({ const Value t245569 = p2_94866; ({ const Value t245570[] = {TX(15794), Value(0.0), TX(4799), Value(0.03)}; invoke(t245569, NM(755), SITE(160636), t245570, uint32_t(4)); }); });
return undefined;
}
// doomoffer 155058
Value w18073(const Call& c) { (void)c;     Value q2_94932 = c[0]; 
return made(SHAPE(2500), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4116), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4128), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6318), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w18074, "back", 3, {}, 2)), Value(function(w18077, "live", 2, {q2_94932}, 2))});
}
// function 155267
Value w18109(const Call& c) { (void)c;     Value q2_95021 = c[0]; 
return element(q2_95021, 1.0);
}
// done 155682
Value w18179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_95146 = c[0]; 
if (truthy(get(get(self, NM(81), SITE(161393)), NM(1899), SITE(161394)))) {
(void)eraseName(get(get(self, NM(81), SITE(161395)), NM(1899), SITE(161396)), NM(1108));
}
Value was_95147 = get(self, NM(81), SITE(161397));
(void)({ const Value t246563 = f4509(get(self, NM(81), SITE(161398)), r_95146); set(self, NM(81), t246563, SITE(161399)); t246563; });
(void)({ const Value t246564 = self; ({ const Value t246565[] = {was_95147}; invoke(t246564, NM(1980), SITE(161400), t246565, uint32_t(1)); }); });
if (truthy(({ const Value t246571 = ({ const Value t246566 = listed({TX(3085), TX(3086)}); ({ const Value t246567[] = {({ Value t246569; t246569 = ({ const Value t246570 = get(get(self, NM(81), SITE(161401)), NM(1899), SITE(161402)); if (t246570.none()) goto L246568; get(t246570, NM(1681), SITE(161403)); }); L246568: t246569; })}; invoke(t246566, NM(241), SITE(161404), t246567, uint32_t(1)); }); }); !truthy(t246571) ? t246571 : Value(!truthy(get(get(get(self, NM(81), SITE(161405)), NM(1899), SITE(161406)), NM(1995), SITE(161407)))); }))) {
(void)({ const Value t246573 = ({ const Value t246572[] = {get(self, NM(81), SITE(161408)), TX(3796)}; call(G.act2_5988, undefined, t246572, uint32_t(2)); }); set(self, NM(81), t246573, SITE(161409)); t246573; });
}
(void)({ const Value t246574 = self; ({ const Value t246575[] = {TX(2795), was_95147, get(self, NM(81), SITE(161410))}; invoke(t246574, NM(1094), SITE(161411), t246575, uint32_t(3)); }); });
(void)({ const Value t246576 = self; invoke(t246576, NM(54), SITE(161412), nullptr, uint32_t(0)); });
return undefined;
}
// function 155860
Value w18244(const Call& c) { (void)c;     Value g_95288 = c[0]; 
return get(g_95288, NM(1843), SITE(161983));
}
// w 155885
Value f18254(Value x_95315, Value y_95316, double lead_95305) { 
return (less(x_95315, y_95316, 1) ? TX(16029) : (less(x_95315, y_95316, 0) ? glue({TX(16030), ({ const Value t247155 = Value(std::fabs(lead_95305)); ({ const Value t247156[] = {Value(2.0)}; invoke(t247155, NM(145), SITE(162036), t247156, uint32_t(1)); }); }), TX(14516)}) : TX(16031)));
}
// back_ 155924
Value w18269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95357 = c[0]; 
Value p_95358 = get(get(self, NM(81), SITE(162107)), NM(1900), SITE(162108)); const Value t247232 = listOf(({ const Value t247230 = self; ({ const Value t247231[] = {v_95357}; invoke(t247230, NM(3770), SITE(162109), t247231, uint32_t(1)); }); })); Value tin_95359 = element(t247232, 0.0); Value facts_95360 = element(t247232, 1.0);
return made(SHAPE(2545), {get(v_95357, NM(1829), SITE(162110)), ({ const Value t247233[] = {get(p_95358, NM(78), SITE(162111))}; call(G.ours2_4152, undefined, t247233, uint32_t(1)); }), glue({(truthy(get(p_95358, NM(1947), SITE(162114))) ? glue({TX(15986), ({ const Value t247234[] = {get(get(p_95358, NM(1947), SITE(162112)), NM(93), SITE(162113))}; call(G.h3_4931, undefined, t247234, uint32_t(1)); }), TX(16075)}) : TX(26)), (truthy(get(v_95357, NM(1863), SITE(162117))) ? ({ const Value t247235 = self; ({ const Value t247236[] = {get(v_95357, NM(1863), SITE(162115))}; invoke(t247235, NM(1863), SITE(162116), t247236, uint32_t(1)); }); }) : TX(26)), ({ const Value t247239 = ({ const Value t247237 = get(p_95358, NM(1223), SITE(162118)); ({ const Value t247238[] = {Value(function(w18270, "", 1, {}, 2))}; invoke(t247237, NM(41), SITE(162119), t247238, uint32_t(1)); }); }); ({ const Value t247240[] = {TX(26)}; invoke(t247239, NM(42), SITE(162120), t247240, uint32_t(1)); }); }), tin_95359, ({ const Value t247243 = ({ const Value t247241 = get(p_95358, NM(205), SITE(162121)); ({ const Value t247242[] = {Value(function(w18271, "", 1, {}, 2))}; invoke(t247241, NM(41), SITE(162122), t247242, uint32_t(1)); }); }); ({ const Value t247244[] = {TX(26)}; invoke(t247243, NM(42), SITE(162123), t247244, uint32_t(1)); }); }), ({ const Value t247245 = self; ({ const Value t247246[] = {facts_95360}; invoke(t247245, NM(1846), SITE(162124), t247246, uint32_t(1)); }); }), (looseEqual(get(p_95358, NM(1863), SITE(162129)), null) ? TX(26) : glue({TX(16076), ({ const Value t247247 = self; ({ const Value t247248[] = {get(v_95357, NM(1791), SITE(162125))}; invoke(t247247, NM(2299), SITE(162126), t247248, uint32_t(1)); }); }), (less(lengthOf(get(p_95358, NM(1791), SITE(162127)), SITE(162128)), Value(6.0), 0) ? TX(16077) : TX(26))}))}), ({ const Value t247249 = self; ({ const Value t247250[] = {element(get(element(get(v_95357, NM(1847), SITE(162130)), 0.0), NM(1843), SITE(162131)), 0.0)}; invoke(t247249, NM(1852), SITE(162132), t247250, uint32_t(1)); }); })});
}
// function 155952
Value w18289(const Call& c) { Globals& G = *now_; (void)c;     Value t_95395 = c[0]; 
return glue({TX(15948), ({ const Value t247336[] = {get(t_95395, NM(1829), SITE(162237))}; call(G.h3_4931, undefined, t247336, uint32_t(1)); }), TX(15947), (truthy(lengthOf(get(t_95395, NM(573), SITE(162241)), SITE(162242))) ? glue({TX(16109), ({ const Value t247339 = ({ const Value t247337 = get(t_95395, NM(573), SITE(162238)); ({ const Value t247338[] = {Value(function(w18290, "", 1, {}, 2))}; invoke(t247337, NM(41), SITE(162239), t247338, uint32_t(1)); }); }); ({ const Value t247340[] = {TX(26)}; invoke(t247339, NM(42), SITE(162240), t247340, uint32_t(1)); }); }), TX(16110)}) : TX(16111)), TX(4392)});
}
// hand4 156746
Value w18363(const Call& c) { Globals& G = *now_; (void)c;     Value v_95498 = c[0]; 
if (equal(v_95498, G.handOn_5017)) {
return undefined;
}
(void)(G.handOn_5017 = v_95498);
(void)({ const Value t247920 = G.host3_4947; ({ const Value t247921[] = {TX(2552), made(SHAPE(946), {Value(70.0), Value(num(v_95498))})}; invoke(t247920, NM(2174), SITE(162780), t247921, uint32_t(2)); }); });
(void)({ const Value t247922[] = {Value(10.0)}; call(G.buzz_4994, undefined, t247922, uint32_t(1)); });
return undefined;
}
// function 156898
Value w18390(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t248022 = call(G.live2_5015, undefined, nullptr, uint32_t(0)); !truthy(t248022) ? t248022 : Value(!truthy(call(G.burnable_5049, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t248020 = G.host3_4947; ({ const Value t248021[] = {TX(2806)}; invoke(t248020, NM(2174), SITE(162871), t248021, uint32_t(1)); }); }) : call(G.aDown_5046, undefined, nullptr, uint32_t(0)));
}
// function 156940
Value w18404(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5078, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
return undefined;
}
// only 157309
Value w18505(const Call& c) { (void)c;     Value o_95648 = c[0]; Value l_95649 = c[1]; 
return ({ const Value t248590 = global(NM(2), SITE(163447)); ({ const Value t248591[] = {({ const Value t248592 = l_95649; ({ const Value t248593[] = {Value(function(w18506, "", 1, {o_95648}, 2))}; invoke(t248592, NM(41), SITE(163448), t248593, uint32_t(1)); }); })}; invoke(t248590, NM(1053), SITE(163449), t248591, uint32_t(1)); }); });
}
// labels 157368
Value w18535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248692 = ({ const Value t248690 = G.shEl_5091; ({ const Value t248691[] = {TX(16570)}; invoke(t248690, NM(2234), SITE(163540), t248691, uint32_t(1)); }); }); ({ const Value t248693[] = {Value(function(w18536, "", 1, {}, 2))}; invoke(t248692, NM(12), SITE(163541), t248693, uint32_t(1)); }); });
}
// saved 157775
Value w18575(const Call& c) { Globals& G = *now_; (void)c;     Value i_95709 = c[0]; 
return ({ const Value t248966 = G.store4_3934; ({ const Value t248967[] = {add(TX(13431), i_95709), Value(object())}; invoke(t248966, NM(147), SITE(163770), t248967, uint32_t(2)); }); });
}
// function 158662
Value w18688(const Call& c) { Globals& G = *now_; (void)c;     Value e_95804 = c[0]; 
if (truthy(({ const Value t249366 = get(e_95804, NM(3801), SITE(164147)); !truthy(t249366) ? t249366 : get(G.S36_4966, NM(2198), SITE(164148)); }))) {
(void)({ const Value t249367 = G.host3_4947; ({ const Value t249368[] = {Value(false)}; invoke(t249367, NM(1417), SITE(164149), t249368, uint32_t(1)); }); });
}
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f92, "germanykit.js:7 col"}, {(const void*)w92, "germanykit.js:7 col"},
{(const void*)f364, "road.js:182 regionOf"}, {(const void*)w364, "road.js:182 regionOf"},
{(const void*)w400, "road.js:248 fuelStop"},
{(const void*)f460, "massif.js:33 at11"},
{(const void*)f465, "figure.js:141 figure"},
{(const void*)w510, "figure.js:192 bowl"},
{(const void*)w519, "figure.js:193 bucket"},
{(const void*)f658, "wildkin.js:79 face"},
{(const void*)w752, "roadstop.js:51 glow"},
{(const void*)w837, "stationlocal.js:57 function"},
{(const void*)w942, "stationlocal.js:122 function"},
{(const void*)w954, "stationlocal.js:125 function"},
{(const void*)w977, "stationlocal.js:139 function"},
{(const void*)g1377, "stationmoon.js:34 function"}, {(const void*)w1377, "stationmoon.js:34 function"},
{(const void*)f1388, "stationway.js:18 solids"},
{(const void*)w1396, "stationway.js:29 function"},
{(const void*)w1481, "carpipes.js:23 function"},
{(const void*)w1497, "carart.js:1183 function"},
{(const void*)w1568, "carart.js:1345 function"},
{(const void*)f1573, "carart.js:1351 coatOf2"},
{(const void*)w1674, "roadpaint.js:18 function"},
{(const void*)f1706, "roadpaint.js:61 solid3"},
{(const void*)f1708, "roadpaint.js:62 kindOf5"}, {(const void*)w1708, "roadpaint.js:62 kindOf5"},
{(const void*)w1731, "roadpaint.js:75 function"},
{(const void*)w1828, "weatherview.js:22 function"},
{(const void*)f1899, "roadview.js:317 sideStreets"},
{(const void*)f1957, "roadview.js:410 wires"},
{(const void*)f1983, "roadview.js:464 little"},
{(const void*)w2017, "roadview.js:554 function"},
{(const void*)f2018, "roadview.js:555 flush2"},
{(const void*)w2160, "roadview.js:267 little"},
{(const void*)f2208, "roadview.js:729 edge5"},
{(const void*)w2222, "alpsvillage.js:37 function"},
{(const void*)f2228, "alpsland.js:41 X"}, {(const void*)w2228, "alpsland.js:41 X"},
{(const void*)f2268, "nevadaview.js:107 over7"}, {(const void*)w2268, "nevadaview.js:107 over7"},
{(const void*)w2309, "nevadaview.js:331 function"},
{(const void*)w2345, "nevadaland.js:104 function"},
{(const void*)w2368, "nevadaland.js:142 function"},
{(const void*)w2548, "africamarket.js:91 function"},
{(const void*)w2558, "asiaview.js:86 function"},
{(const void*)f2609, "asiaview.js:166 tar"}, {(const void*)w2609, "asiaview.js:166 tar"},
{(const void*)w2768, "floridaview.js:302 function"},
{(const void*)f2928, "mooncity.js:79 r"},
{(const void*)w2979, "mooncity.js:128 function"},
{(const void*)f3026, "mooncity.js:185 crane"},
{(const void*)f3183, "dreamview.js:40 r"},
{(const void*)f3185, "dreamview.js:45 tar3"}, {(const void*)w3185, "dreamview.js:45 tar3"},
{(const void*)f3401, "japantowns.js:34 ryokan"},
{(const void*)w3407, "japantowns.js:41 function"},
{(const void*)f3482, "japancars.js:22 f3"},
{(const void*)f3521, "gallery.js:15 frost"},
{(const void*)w3762, "loose.js:35 function"},
{(const void*)f3778, "meet.js:43 disc"},
{(const void*)f3892, "solid.js:34 tile"},
{(const void*)w3955, "solid.js:71 function"},
{(const void*)f4039, "traffic.js:47 car2"},
{(const void*)f4156, "shopwrecks.js:46 blown"}, {(const void*)w4156, "shopwrecks.js:46 blown"},
{(const void*)f4170, "scene.js:236 cog"},
{(const void*)w4188, "crash.js:143 function"},
{(const void*)f4207, "garage.js:14 portrait"},
{(const void*)w4263, "builder.js:76 function"},
{(const void*)w4271, "builder.js:102 function"},
{(const void*)w4331, "builder.js:46 function"},
{(const void*)w4349, "builder.js:69 ok"},
{(const void*)w4404, "career.js:328 function"},
{(const void*)w4454, "career.js:467 function"},
{(const void*)w4568, "career.js:842 function"},
{(const void*)w4583, "career.js:847 function"},
{(const void*)w4618, "shoprudy.js:15 function"},
{(const void*)w4621, "shoprudy.js:25 function"},
{(const void*)w4774, "shopollie.js:89 function"},
{(const void*)f4811, "shopdrive.js:17 plan6"}, {(const void*)w4811, "shopdrive.js:17 plan6"},
{(const void*)w4837, "shopdrive.js:41 function"},
{(const void*)w4907, "shophome.js:68 function"},
{(const void*)w4911, "shophome.js:70 function"},
{(const void*)w4924, "shophome.js:115 function"},
{(const void*)w5016, "shopshed.js:219 function"},
{(const void*)w5019, "shopshed.js:219 function"},
{(const void*)w5098, "shopshed.js:294 view"},
{(const void*)w5160, "shopacts.js:47 function"},
{(const void*)w5261, "shopdeal.js:26 function"},
{(const void*)w5478, "report.js:36 look7"},
{(const void*)w5498, "beat.js:12 tick"},
{(const void*)w5541, "motion.js:34 rnd"},
{(const void*)w5578, "units.js:24 fuel"},
{(const void*)w5670, "draw.js:223 set"},
{(const void*)f5690, "draw.js:249 Y"},
{(const void*)w5865, "dials2.js:428 function"},
{(const void*)w5896, "dials.js:64 rect"},
{(const void*)w5899, "dials.js:67 poly"},
{(const void*)w5948, "dials.js:156 back"},
{(const void*)w6137, "sightnames.js:46 sightOf"},
{(const void*)w6281, "germanchurches.js:9 apse"},
{(const void*)w6298, "germanchurches.js:40 function"},
{(const void*)f6349, "germanydom.js:67 zu"},
{(const void*)f6402, "alpsview.js:72 P14"},
{(const void*)w6429, "alpsview.js:124 chamois"},
{(const void*)w6512, "germanysights.js:90 panels"},
{(const void*)f6610, "germanyland.js:65 on13"}, {(const void*)w6610, "germanyland.js:65 on13"},
{(const void*)w6678, "germanylittles.js:24 coaltub"},
{(const void*)w6699, "germanylittles.js:67 storknest"},
{(const void*)w6798, "roadcars.js:85 canoe"},
{(const void*)w6805, "roadhorn.js:7 function"},
{(const void*)w6856, "roadfast.js:34 beside"},
{(const void*)w6865, "roadfast.js:55 function"},
{(const void*)w6919, "roadclose.js:81 function"},
{(const void*)w7037, "roadlife.js:21 things3"},
{(const void*)w7059, "figure.js:22 eat"},
{(const void*)w7066, "figure.js:29 stretch"},
{(const void*)w7134, "figure.js:98 bow"},
{(const void*)w7253, "roadside.js:59 cap3"},
{(const void*)w7255, "roadside.js:61 rails"},
{(const void*)f7266, "roadside.js:85 h4"},
{(const void*)w7267, "roadside.js:87 function"},
{(const void*)w7300, "moonsuit.js:16 DRESS"},
{(const void*)w7403, "roadstop.js:183 pieces"},
{(const void*)g7503, "stationplays.js:86 function"}, {(const void*)w7503, "stationplays.js:86 function"},
{(const void*)g7521, "stationplays.js:98 function"}, {(const void*)w7521, "stationplays.js:98 function"},
{(const void*)g7568, "stationplays.js:123 function"}, {(const void*)w7568, "stationplays.js:123 function"},
{(const void*)w7817, "stationlife.js:260 ice"},
{(const void*)f7849, "roadherd.js:17 h4"},
{(const void*)w7907, "paint.js:80 draw"},
{(const void*)f8045, "roadage.js:88 area5"}, {(const void*)w8045, "roadage.js:88 area5"},
{(const void*)f8046, "roadage.js:88 line8"}, {(const void*)w8046, "roadage.js:88 line8"},
{(const void*)w8395, "light.js:14 lin1"},
{(const void*)f8614, "alpsvillage.js:69 P14"},
{(const void*)w8803, "nevadaview.js:24 function"},
{(const void*)w8819, "nevadaview.js:39 saguaro"},
{(const void*)w8851, "nevadaview.js:198 planes"},
{(const void*)w8854, "nevadaview.js:201 function"},
{(const void*)w8987, "nevadaland.js:73 share"},
{(const void*)w9060, "nevadathird.js:4 dry2"},
{(const void*)w9068, "lap.js:9 broad"},
{(const void*)f9387, "nevadacity.js:31 sh2"},
{(const void*)w9497, "africaplants.js:32 mango"},
{(const void*)w9520, "africahouses.js:34 smoke2"},
{(const void*)w9764, "africamarket.js:6 function"},
{(const void*)w9792, "africamarket.js:28 shoes"},
{(const void*)w9827, "africamarket.js:79 function"},
{(const void*)w9887, "asiaview.js:184 foot4"},
{(const void*)w9956, "asiaview.js:319 function"},
{(const void*)w10037, "asiaplaces.js:168 function"},
{(const void*)w10073, "asiaplaces.js:201 function"},
{(const void*)w10210, "africaplaces.js:199 penguins"},
{(const void*)w10325, "asiabazaar.js:23 function"},
{(const void*)w10340, "asiabazaar.js:34 function"},
{(const void*)w10380, "asia.js:5 night5"},
{(const void*)w10425, "asia.js:150 function"},
{(const void*)w10533, "floridaview.js:211 function"},
{(const void*)w10541, "floridaview.js:225 shades"},
{(const void*)w10553, "floridaview.js:238 icecream"},
{(const void*)w10742, "floridaplaces.js:231 function"},
{(const void*)w10745, "floridaplaces.js:235 bigdish"},
{(const void*)w10764, "floridaplaces.js:251 faded2"},
{(const void*)w10771, "floridaplaces.js:260 manateesign"},
{(const void*)w10801, "floridaplaces.js:300 B4"},
{(const void*)w10869, "florida.js:68 function"},
{(const void*)w10935, "moonplace.js:35 airNow"},
{(const void*)w10949, "moonstamp.js:14 path"},
{(const void*)w11025, "moontown.js:46 frontOf"},
{(const void*)w11049, "moontown.js:73 cloth2"},
{(const void*)w11134, "mooncity.js:127 still4"},
{(const void*)w11206, "moonlockview.js:73 quad"},
{(const void*)w11336, "dreamview.js:139 stroll"},
{(const void*)w11342, "dreamview.js:144 function"},
{(const void*)w11504, "japantokyo.js:155 function"},
{(const void*)w11521, "japantowns.js:37 looksAt"},
{(const void*)w11591, "japanplaces.js:65 trawlers"},
{(const void*)w11599, "japanplaces.js:73 function"},
{(const void*)w11677, "japanlittles.js:70 hasa"},
{(const void*)w11705, "japanlittles.js:96 nobori"},
{(const void*)w11783, "japanview.js:37 draw"},
{(const void*)w12056, "moon.js:67 function"},
{(const void*)w12069, "moon.js:77 function"},
{(const void*)w12185, "moon.js:148 avenue"},
{(const void*)w12442, "scene.js:95 grove"},
{(const void*)w12445, "scene.js:95 function"},
{(const void*)w12477, "scene.js:125 function"},
{(const void*)w12501, "scene.js:154 function"},
{(const void*)w12516, "scene.js:173 free"},
{(const void*)w12535, "scene.js:192 along"},
{(const void*)w12616, "pen.js:20 _"},
{(const void*)w12640, "solid.js:4 css4"},
{(const void*)f12663, "traffic.js:14 e"},
{(const void*)w12716, "traffic.js:142 back"},
{(const void*)w12717, "traffic.js:143 nose"},
{(const void*)w12869, "traffic.js:421 lamps"},
{(const void*)w12907, "traffic.js:482 drawbar"},
{(const void*)w12927, "traffic.js:510 back"},
{(const void*)w13234, "street.js:3 cut2"},
{(const void*)w13349, "icons.js:320 rear"},
{(const void*)w13365, "icons.js:501 dash"},
{(const void*)w13367, "icons.js:523 rear"},
{(const void*)w13385, "cars3.js:8 rocker"},
{(const void*)w13454, "cars2.js:163 function"},
{(const void*)w13532, "hoods.js:44 draw"},
{(const void*)w13566, "hoods.js:90 draw"},
{(const void*)w13571, "hoods.js:94 draw"},
{(const void*)w13593, "maker.js:10 gone"},
{(const void*)w13601, "maker.js:25 function"},
{(const void*)w13845, "view.js:108 function"},
{(const void*)w13898, "clocks.js:107 on"},
{(const void*)w13989, "room.js:32 strip"},
{(const void*)w13995, "room.js:39 ground"},
{(const void*)w14182, "shopthings.js:1 INK"},
{(const void*)w14191, "shopthings.js:1 boxstand"},
{(const void*)w14219, "shopthings.js:1 mix"},
{(const void*)w14254, "shopthings.js:28 function"},
{(const void*)w14326, "shopthings.js:128 function"},
{(const void*)f14409, "scene.js:87 m3"},
{(const void*)w14437, "scene.js:143 hop"},
{(const void*)w14549, "scene.js:581 opening"},
{(const void*)w14587, "crash.js:9 hex10"},
{(const void*)w14646, "ride.js:25 draw"},
{(const void*)w14673, "strip.js:33 mood"},
{(const void*)w14678, "strip.js:42 flat9"},
{(const void*)w14756, "garage.js:48 function"},
{(const void*)w14768, "garage.js:68 function"},
{(const void*)w14818, "crowd.js:140 function"},
{(const void*)w14828, "crowd.js:173 smoke"},
{(const void*)w14910, "surroundlife.js:17 function"},
{(const void*)w14986, "surroundlife.js:96 function"},
{(const void*)w15201, "surround.js:112 function"},
{(const void*)w15298, "surround.js:221 join"},
{(const void*)w15439, "station.js:199 hall"},
{(const void*)g15494, "announcer.js:28 load"}, {(const void*)w15494, "announcer.js:28 load"},
{(const void*)w15542, "announcer.js:76 function"},
{(const void*)w15607, "stage.js:143 function"},
{(const void*)f15636, "venue.js:39 white2"},
{(const void*)w15687, "tour.js:25 function"},
{(const void*)w15729, "tour.js:98 blinking"},
{(const void*)w15785, "pad.js:23 function"},
{(const void*)w15812, "rumble.js:16 lasting"},
{(const void*)w15843, "career.js:77 ours2"},
{(const void*)w15848, "career.js:87 kindsFor"},
{(const void*)w16001, "career.js:457 ok"},
{(const void*)w16035, "career.js:464 ok"},
{(const void*)w16065, "career.js:520 spray"},
{(const void*)w16090, "career.js:544 set"},
{(const void*)w16106, "career.js:560 function"},
{(const void*)w16128, "career.js:592 level"},
{(const void*)w16149, "career.js:624 function"},
{(const void*)w16183, "career.js:863 cond"},
{(const void*)w16291, "career.js:942 function"},
{(const void*)w16352, "careerrun.js:64 count"},
{(const void*)w16353, "careerrun.js:66 fuel"},
{(const void*)w16398, "shoprudy.js:61 function"},
{(const void*)w16442, "shopcar.js:6 set"},
{(const void*)w16462, "shopmarta.js:5 constructor"},
{(const void*)w16516, "shopollie.js:1 HIGH"},
{(const void*)w16526, "shopollie.js:1 extras"},
{(const void*)w16611, "shopollie.js:104 function"},
{(const void*)w16635, "shopollie.js:116 blockAt"},
{(const void*)w16755, "shopdrive.js:6 css10"},
{(const void*)w16804, "shophome.js:25 function"},
{(const void*)w16816, "shophome.js:31 function"},
{(const void*)w16822, "shophome.js:36 shaft"},
{(const void*)w16927, "shophome.js:146 function"},
{(const void*)w16938, "shopshed.js:5 extras"},
{(const void*)w17004, "shopshed.js:101 function"},
{(const void*)w17055, "shopshed.js:213 function"},
{(const void*)w17077, "shopacts.js:166 standBack"},
{(const void*)w17174, "shoplife.js:38 function"},
{(const void*)w17216, "shoplife.js:56 function"},
{(const void*)w17364, "shop.js:74 function"},
{(const void*)w17366, "shop.js:78 sat"},
{(const void*)w17471, "shopdeal.js:42 back"},
{(const void*)w17516, "shopbig.js:8 trophy"},
{(const void*)w17533, "shopbig.js:62 won"},
{(const void*)w17568, "shopfilm.js:56 function"},
{(const void*)w17570, "shopfilm.js:60 kept13"},
{(const void*)w17640, "firstplaces.js:119 function"},
{(const void*)w17687, "firstevening.js:43 put"},
{(const void*)w17698, "firstevening.js:60 frame"},
{(const void*)w17705, "firstevening.js:75 function"},
{(const void*)w17862, "lastweek.js:40 calendar"},
{(const void*)w17946, "weekcard.js:87 tip"},
{(const void*)w17991, "weekcard.js:115 back"},
{(const void*)w18051, "weekcard.js:153 function"},
{(const void*)w18073, "weekcard.js:170 doomoffer"},
{(const void*)w18109, "weekcard.js:193 function"},
{(const void*)w18179, "careerview.js:122 done"},
{(const void*)w18244, "careerview.js:189 function"},
{(const void*)f18254, "careerview.js:199 w"},
{(const void*)w18269, "careerview.js:226 back_"},
{(const void*)w18289, "careerview.js:240 function"},
{(const void*)w18363, "main.js:211 hand4"},
{(const void*)w18390, "main.js:231 function"},
{(const void*)w18404, "main.js:237 function"},
{(const void*)w18505, "main.js:329 only"},
{(const void*)w18535, "main.js:349 labels"},
{(const void*)w18575, "main.js:402 saved"},
{(const void*)w18688, "main.js:575 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
