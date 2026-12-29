#include "game.hpp"
// half5 7842
Value f69(Value l_6647) { 
Value r_6648 = Value(array());
for (Walk t612(l_6647); t612.next();) { Value q2_6649 = t612.now();
{
while ((less(lengthOf(r_6648, SITE(489)), Value(1.0), 1) && (({ Value t613 = element(r_6648, (num(lengthOf(r_6648, SITE(490))) - 2.0)); f68(t613, element(r_6648, (num(lengthOf(r_6648, SITE(491))) - 1.0)), q2_6649); }) <= 0.0))) {
(void)({ const Value t614 = r_6648; invoke(t614, NM(178), SITE(492), nullptr, uint32_t(0)); });
}
(void)({ const Value t615 = r_6648; ({ const Value t616[] = {q2_6649}; invoke(t615, NM(5), SITE(493), t616, uint32_t(1)); }); });
}
}
(void)({ const Value t617 = r_6648; invoke(t617, NM(178), SITE(494), nullptr, uint32_t(0)); });
return r_6648;
}
// function 8115
Value w88(const Call& c) { (void)c;     Value q2_6854 = c[0]; 
return Value((truthy(q2_6854) ? ({ Value t867 = element(q2_6854, 1.0); (num(t867) - num(element(q2_6854, 0.0))); }) : 1.0));
}
// nameOf2 16620
Value f340(Value t_8704) { Globals& G = *now_; 
return ({ const Value t4578 = element(G.SAME_248, t_8704); truthy(t4578) ? t4578 : t_8704; });
}
// windAt 17110
Value f378(Value s2_8822, Value t_8823, Box* of2_8304, Box* seed2_8250, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
Value W6_8824 = f368(s2_8822, Value(function(w379, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double slow4_8825 = (0.75 + (0.55 * num(({ const Value t4750[] = {seed2_8250->v, Value(81.0), Value(({ double t4751 = (num(s2_8822) / 30000.0); (t4751 + (num(t_8823) * 0.4)); }))}; call(G.noise_30, undefined, t4750, uint32_t(3)); })))); double v_8826 = (num(W6_8824) * (slow4_8825 + (0.18 * num(({ const Value t4752[] = {seed2_8250->v, Value(82.0), Value((num(t_8823) * 220.0))}; call(G.noise_30, undefined, t4752, uint32_t(3)); }))))); double dir_8827 = ({ double t4755 = (250.0 * G.RAD2_514); (t4755 + (num(({ const Value t4753[] = {seed2_8250->v, Value(83.0), Value(({ double t4754 = (num(s2_8822) / 90000.0); (t4754 + (num(t_8823) * 0.12)); }))}; call(G.noise_30, undefined, t4753, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_8826)), Value(dir_8827), Value((num(W6_8824) * slow4_8825))});
}
Value w378(const Call& c) { (void)c; Box* of2_8304 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f378(c[0], c[1], of2_8304, seed2_8250, blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286)); }
// box10 18031
Value f435(Value x02_9236, Value x12_9237, double y02_9238, double y12_9239, Value col_9240, double A3_9241, Value al_9225, Value c2_9222, Value T4_9227) { if (missing(A3_9241)) A3_9241 = 1.0; 
(void)({ const double t5584 = (num(al_9225) * A3_9241); set(c2_9222, NM(151), Value(t5584), SITE(3776)); t5584; });
(void)({ const Value t5586 = ({ const Value t5585[] = {col_9240}; call(T4_9227, undefined, t5585, uint32_t(1)); }); set(c2_9222, NM(49), t5586, SITE(3777)); t5586; });
(void)({ const Value t5587 = c2_9222; ({ const Value t5588[] = {x02_9236, Value(y02_9238), Value((num(x12_9237) - num(x02_9236))), Value((y12_9239 - y02_9238))}; invoke(t5587, NM(235), SITE(3778), t5588, uint32_t(4)); }); });
return undefined;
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
// paper 22407
Value w529(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7113 = (num(x_9750) - 0.02); double t7114 = (num(y_9751) - 0.04); f494(Value(t7113), Value(t7114), 0.2, 0.26, ({ const Value t7112[] = {TX(357)}; call(tint4_9742, undefined, t7112, uint32_t(1)); }), undefined, area5_9745); });
}
// jack 22490
Value w551(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7199 = listed({listed({x_9750, y_9751}), listed({add(x_9750, Value(0.3)), Value(0.1)})}); f495(t7199, 0.03, ({ const Value t7198[] = {TX(384)}; call(tint4_9742, undefined, t7198, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// function 23594
Value w624(const Call& c) { (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_9844 = c.fn->held_()[1]; const bool fine_9839 = truthy(c.fn->held_()[2]);   
double Y_10134 = 0.98;
(void)({ const Value t8459 = c2_9824->v; invoke(t8459, NM(132), SITE(5514), nullptr, uint32_t(0)); });
(void)({ const Value t8460 = c2_9824->v; ({ const Value t8461[] = {Value((-0.28)), Value((Y_10134 + 0.02))}; invoke(t8460, NM(139), SITE(5515), t8461, uint32_t(2)); }); });
(void)({ const Value t8462 = c2_9824->v; ({ const Value t8463[] = {Value(0.12), Value((Y_10134 + 0.03))}; invoke(t8462, NM(138), SITE(5516), t8463, uint32_t(2)); }); });
(void)({ Value t8465 = c2_9824->v; ({ const Value t8464 = get(suit2_9844, NM(119), SITE(5517)); set(t8465, NM(131), t8464, SITE(5518)); t8464; }); });
(void)({ const double t8466 = 0.1; set(c2_9824->v, NM(135), Value(t8466), SITE(5519)); t8466; });
(void)({ const Value t8467 = c2_9824->v; invoke(t8467, NM(136), SITE(5520), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8468 = get(suit2_9844, NM(549), SITE(5521)); !truthy(t8468) ? t8468 : Value(fine_9839); }))) {
{
(void)({ const Value t8469 = c2_9824->v; invoke(t8469, NM(132), SITE(5522), nullptr, uint32_t(0)); });
(void)({ const Value t8470 = c2_9824->v; ({ const Value t8471[] = {Value((-0.55)), Value(0.74)}; invoke(t8470, NM(139), SITE(5523), t8471, uint32_t(2)); }); });
(void)({ const Value t8472 = c2_9824->v; ({ const Value t8473[] = {Value(0.4), Value(0.72)}; invoke(t8472, NM(138), SITE(5524), t8473, uint32_t(2)); }); });
(void)({ Value t8475 = c2_9824->v; ({ const Value t8474 = get(suit2_9844, NM(549), SITE(5525)); set(t8475, NM(131), t8474, SITE(5526)); t8474; }); });
(void)({ const double t8476 = 0.035; set(c2_9824->v, NM(135), Value(t8476), SITE(5527)); t8476; });
(void)({ const Value t8477 = c2_9824->v; invoke(t8477, NM(136), SITE(5528), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 24071
Value w633(const Call& c) { (void)c;     Value p_10278 = c[0]; 
return Value((less(p_10278, Value(0.5), 0) ? (1.0 - (num(p_10278) * 4.0)) : ((-3.0) + (num(p_10278) * 4.0))));
}
// function 24561
Value w642(const Call& c) { Globals& G = *now_; (void)c;   const Value base9_10371 = c.fn->held_()[0];  Value h4_10380 = c[0]; 
return ({ const Value t9727[] = {base9_10371, h4_10380, Value(0.75)}; call(G.blend2_702, undefined, t9727, uint32_t(3)); });
}
// mirrorAt 25687
Value f679(Value w_10742, Value l_10743, Value X_10744, Value z_10745, Value moon3_10746) { Globals& G = *now_; 
double n3_10747 = 0.0;
while ((({ double t10980 = n3_10747; (t10980 < (num(lengthOf(G.RIGHTS_800, SITE(7051))) - 1.0)); }) && less(({ Value t10981 = G.RIGHTS_800; element(t10981, (n3_10747 + 1.0)); }), z_10745, 2))) {
(n3_10747 = (n3_10747 + 1.0));
}
double a2_10748 = f678(w_10742, l_10743, X_10744, ({ Value t10982 = G.RIGHTS_800; element(t10982, n3_10747); }), moon3_10746);
return ((({ double t10990 = (n3_10747 + 1.0); less(Value(t10990), lengthOf(G.RIGHTS_800, SITE(7052)), 0); }) && less(z_10745, add(({ Value t10991 = G.RIGHTS_800; element(t10991, n3_10747); }), Value(0.01)), 1)) ? ({ const Value t10983[] = {Value(a2_10748), Value(f678(w_10742, l_10743, X_10744, ({ Value t10984 = G.RIGHTS_800; element(t10984, (n3_10747 + 1.0)); }), moon3_10746)), Value(({ double t10989 = (num(z_10745) - num(({ Value t10985 = G.RIGHTS_800; element(t10985, n3_10747); }))); (t10989 / ({ Value t10988 = ({ Value t10986 = G.RIGHTS_800; element(t10986, (n3_10747 + 1.0)); }); (num(t10988) - num(({ Value t10987 = G.RIGHTS_800; element(t10987, n3_10747); }))); })); }))}; call(G.mix_26, undefined, t10983, uint32_t(3)); }) : Value(a2_10748));
}
// hits 25953
bool f683(Value p_10766, Value q2_10767, Value m3_10768, Value n3_10769) { Globals& G = *now_; if (missing(m3_10768)) m3_10768 = Value(0.0); if (missing(n3_10769)) n3_10769 = m3_10768; 
double X_10770 = ({ Value t11034 = get(q2_10767, NM(0), SITE(7087)); (num(t11034) - num(get(p_10766, NM(0), SITE(7088)))); }); double Y_10771 = ({ Value t11035 = get(q2_10767, NM(33), SITE(7089)); (num(t11035) - num(get(p_10766, NM(33), SITE(7090)))); }); Value a2_10772 = add(get(p_10766, NM(100), SITE(7091)), n3_10769); Value b_10773 = add(get(p_10766, NM(169), SITE(7092)), m3_10768);
if ((((X_10770 * X_10770) + (Y_10771 * Y_10771)) > Jpow(num(({ Value t11037 = ({ Value t11036 = add(a2_10772, b_10773); add(t11036, get(q2_10767, NM(100), SITE(7093))); }); add(t11037, get(q2_10767, NM(169), SITE(7094))); })), 2.0))) {
return false;
}
Value C3_10774 = ({ const Value t11038[] = {Value(({ double t11041 = ({ Value t11039 = get(p_10766, NM(99), SITE(7095)); (num(t11039) * num(get(q2_10767, NM(99), SITE(7096)))); }); (t11041 + ({ Value t11040 = get(p_10766, NM(81), SITE(7097)); (num(t11040) * num(get(q2_10767, NM(81), SITE(7098)))); })); }))}; call(G.abs4_808, undefined, t11038, uint32_t(1)); }); Value S37_10775 = ({ const Value t11042[] = {Value(({ double t11045 = ({ Value t11043 = get(p_10766, NM(99), SITE(7099)); (num(t11043) * num(get(q2_10767, NM(81), SITE(7100)))); }); (t11045 - ({ Value t11044 = get(p_10766, NM(81), SITE(7101)); (num(t11044) * num(get(q2_10767, NM(99), SITE(7102)))); })); }))}; call(G.abs4_808, undefined, t11042, uint32_t(1)); });
return (((({ Value t11049 = ({ const Value t11046[] = {Value(({ double t11047 = (X_10770 * num(get(p_10766, NM(99), SITE(7103)))); (t11047 + (Y_10771 * num(get(p_10766, NM(81), SITE(7104))))); }))}; call(G.abs4_808, undefined, t11046, uint32_t(1)); }); less(t11049, ({ Value t11048 = add(a2_10772, Value((num(get(q2_10767, NM(100), SITE(7105))) * num(C3_10774)))); add(t11048, Value((num(get(q2_10767, NM(169), SITE(7106))) * num(S37_10775)))); }), 0); }) && ({ Value t11053 = ({ const Value t11050[] = {Value(({ double t11051 = ((-X_10770) * num(get(p_10766, NM(81), SITE(7107)))); (t11051 + (Y_10771 * num(get(p_10766, NM(99), SITE(7108))))); }))}; call(G.abs4_808, undefined, t11050, uint32_t(1)); }); less(t11053, ({ Value t11052 = add(b_10773, Value((num(get(q2_10767, NM(100), SITE(7109))) * num(S37_10775)))); add(t11052, Value((num(get(q2_10767, NM(169), SITE(7110))) * num(C3_10774)))); }), 0); })) && ({ Value t11058 = ({ const Value t11054[] = {Value(({ double t11055 = (X_10770 * num(get(q2_10767, NM(99), SITE(7111)))); (t11055 + (Y_10771 * num(get(q2_10767, NM(81), SITE(7112))))); }))}; call(G.abs4_808, undefined, t11054, uint32_t(1)); }); less(t11058, ({ Value t11057 = ({ Value t11056 = get(q2_10767, NM(100), SITE(7113)); add(t11056, Value((num(a2_10772) * num(C3_10774)))); }); add(t11057, Value((num(b_10773) * num(S37_10775)))); }), 0); })) && ({ Value t11063 = ({ const Value t11059[] = {Value(({ double t11060 = ((-X_10770) * num(get(q2_10767, NM(81), SITE(7114)))); (t11060 + (Y_10771 * num(get(q2_10767, NM(99), SITE(7115))))); }))}; call(G.abs4_808, undefined, t11059, uint32_t(1)); }); less(t11063, ({ Value t11062 = ({ Value t11061 = get(q2_10767, NM(169), SITE(7116)); add(t11061, Value((num(a2_10772) * num(S37_10775)))); }); add(t11062, Value((num(b_10773) * num(C3_10774)))); }), 0); }));
}
// drive2 25961
Value f684(Value q2_10776, Value U2_10777, Value ds_10778, Value v_10779, Value len_10780, Value soft9_10781, Value tightest_10782) { Globals& G = *now_; if (missing(soft9_10781)) soft9_10781 = Value(2.5); if (missing(tightest_10782)) tightest_10782 = ({ const Value t11064[] = {len_10780}; call(G.tight_830, undefined, t11064, uint32_t(1)); }); 
double e_10783 = (G.BACK_829 * num(len_10780)); double ru_10784 = ({ Value t11066 = get(q2_10776, NM(818), SITE(7117)); (num(t11066) - (e_10783 * num(({ const Value t11065[] = {get(q2_10776, NM(819), SITE(7118))}; call(G.sin5_809, undefined, t11065, uint32_t(1)); })))); }); double rs_10785 = ({ Value t11068 = get(q2_10776, NM(81), SITE(7119)); (num(t11068) - (e_10783 * num(({ const Value t11067[] = {get(q2_10776, NM(819), SITE(7120))}; call(G.cos5_810, undefined, t11067, uint32_t(1)); })))); }); Value R3_10786 = (less(v_10779, Value(3.3), 0) ? tightest_10782 : ({ const Value t11069[] = {tightest_10782, Value(((num(v_10779) * num(v_10779)) / num(soft9_10781)))}; call(G.max5_812, undefined, t11069, uint32_t(2)); })); double E2_10787 = (num(U2_10777) - ru_10784);
Value turn4_10788 = undefined;
if (less(ds_10778, Value(0.0), 1)) {
{
Value ahead2_10790 = ({ const Value t11070[] = {Value(({ double t11073 = (0.8 * num(len_10780)); (t11073 * num(({ const Value t11071[] = {Value(1.0), Value((num(tightest_10782) / num(({ const Value t11072[] = {len_10780}; call(G.tight_830, undefined, t11072, uint32_t(1)); }))))}; call(G.min5_811, undefined, t11071, uint32_t(2)); }))); })), Value((less(v_10779, Value(4.0), 1) ? (num(v_10779) * 1.1) : 0.0))}; call(G.max5_812, undefined, t11070, uint32_t(2)); }); double a2_10791 = ({ double t11079 = std::atan2(E2_10787, num(({ const Value t11074[] = {({ const Value t11075[] = {Value(0.2), Value(({ double t11078 = (num(ahead2_10790) * num(ahead2_10790)); (t11078 - Jpow(num(({ const Value t11076[] = {({ const Value t11077[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11077, uint32_t(1)); }), Value((0.9 * num(ahead2_10790)))}; call(G.min5_811, undefined, t11076, uint32_t(2)); })), 2.0)); }))}; call(G.max5_812, undefined, t11075, uint32_t(2)); })}; call(G.sqrt4_814, undefined, t11074, uint32_t(1)); }))); (t11079 - num(get(q2_10776, NM(819), SITE(7121)))); });
(void)(turn4_10788 = ({ const Value t11080[] = {Value(((-num(ds_10778)) / num(R3_10786))), ({ const Value t11081[] = {Value((num(ds_10778) / num(R3_10786))), Value((({ double t11085 = (2.0 * num(({ const Value t11082[] = {Value(a2_10791)}; call(G.sin5_809, undefined, t11082, uint32_t(1)); }))); (t11085 / num(({ const Value t11083[] = {ahead2_10790, ({ const Value t11084[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11084, uint32_t(1)); })}; call(G.max5_812, undefined, t11083, uint32_t(2)); }))); }) * num(ds_10778)))}; call(G.min5_811, undefined, t11081, uint32_t(2)); })}; call(G.max5_812, undefined, t11080, uint32_t(2)); }));
}
} else {
{
Value most_10792 = (less(({ const Value t11091[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11091, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11086[] = {Value(0.6), ({ const Value t11087[] = {({ const Value t11088[] = {Value(0.5), Value((1.0 - ({ Value t11090 = ({ const Value t11089[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11089, uint32_t(1)); }); (num(t11090) / (num(R3_10786) * 1.3)); })))}; call(G.max5_812, undefined, t11088, uint32_t(2)); })}; call(G.acos_813, undefined, t11087, uint32_t(1)); })}; call(G.min5_811, undefined, t11086, uint32_t(2)); })); double want_10793 = ((-num(({ const Value t11092[] = {Value(E2_10787)}; call(G.sign_815, undefined, t11092, uint32_t(1)); }))) * num(most_10792));
(void)(turn4_10788 = ({ const Value t11093[] = {Value((num(ds_10778) / num(R3_10786))), ({ const Value t11094[] = {Value(((-num(ds_10778)) / num(R3_10786))), Value((want_10793 - num(get(q2_10776, NM(819), SITE(7122)))))}; call(G.min5_811, undefined, t11094, uint32_t(2)); })}; call(G.max5_812, undefined, t11093, uint32_t(2)); }));
}
}
(void)({ const Value t11095 = q2_10776; const Value t11097 = get(t11095, NM(819), SITE(7123)); const Value t11098 = add(t11097, turn4_10788); set(t11095, NM(819), t11098, SITE(7124)); t11098; });
bool done2_10789 = (less(({ const Value t11099[] = {Value(E2_10787)}; call(G.abs4_808, undefined, t11099, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11100[] = {get(q2_10776, NM(819), SITE(7125))}; call(G.abs4_808, undefined, t11100, uint32_t(1)); }), Value(0.02), 0));
if (done2_10789) {
(void)({ const double t11101 = 0.0; set(q2_10776, NM(819), Value(t11101), SITE(7126)); t11101; });
}
(void)({ const double t11104 = (rs_10785 + ({ Value t11103 = add(ds_10778, Value(e_10783)); (num(t11103) * num(({ const Value t11102[] = {get(q2_10776, NM(819), SITE(7127))}; call(G.cos5_810, undefined, t11102, uint32_t(1)); }))); })); set(q2_10776, NM(81), Value(t11104), SITE(7128)); t11104; });
(void)({ const Value t11107 = (done2_10789 ? U2_10777 : Value((ru_10784 + ({ Value t11106 = add(ds_10778, Value(e_10783)); (num(t11106) * num(({ const Value t11105[] = {get(q2_10776, NM(819), SITE(7129))}; call(G.sin5_809, undefined, t11105, uint32_t(1)); }))); })))); set(q2_10776, NM(818), t11107, SITE(7130)); t11107; });
return q2_10776;
}
// function 26614
Value w720(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10876 = c.fn->held_()[0]; const Value p_10881 = c.fn->held_()[1]; const Value css11_10878 = c.fn->held_()[2]; const Value I2_10893 = c.fn->held_()[3]; const Value T4_10871 = c.fn->held_()[4]; const Value n3_10883 = c.fn->held_()[5];   
Value V3_11016 = ({ const Value t11780[] = {add(get(G.IN_865, NM(330), SITE(7540)), Value(0.3))}; call(box10_10876, undefined, t11780, uint32_t(1)); });
for (Walk t11781(listed({Value((-0.62)), Value(0.62)})); t11781.next();) { Value e_11017 = t11781.now();
{
(void)({ const Value t11782 = V3_11016; ({ const Value t11783[] = {Value((num(add(get(p_10881, NM(798), SITE(7541)), e_11017)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f700(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11782, NM(227), SITE(7542), t11783, uint32_t(5)); }); });
(void)({ const Value t11784 = V3_11016; ({ const Value t11785[] = {Value((num(add(get(p_10881, NM(798), SITE(7543)), e_11017)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f700(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11784, NM(227), SITE(7544), t11785, uint32_t(6)); }); });
}
}
return undefined;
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
// n 28924
Value w978(const Call& c) { (void)c;     Value S37_11877 = c[0]; 
return ({ const Value t15031 = S37_11877; ({ const Value t15032[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15031, NM(887), SITE(9651), t15032, uint32_t(3)); }); });
}
// function 29486
static Sleeper g1058(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12057 = c[0]; 
Value v_12058 = (co_await Each{({ const Value t16343 = S37_12057; ({ const Value t16344[] = {made(SHAPE(218), {TX(1089)})}; invoke(t16343, NM(898), SITE(10474), t16344, uint32_t(1)); }); })});
if (!truthy(v_12058)) {
co_return undefined;
}
Value a2_12059 = ({ const Value t16345 = v_12058; ({ const Value t16346[] = {TX(665)}; invoke(t16345, NM(892), SITE(10475), t16346, uint32_t(1)); }); });
(void)({ const Value t16347 = S37_12057; ({ const Value t16348[] = {({ const Value t16349 = a2_12059; ({ const Value t16350[] = {Value(16.0)}; invoke(t16349, NM(331), SITE(10476), t16350, uint32_t(1)); }); })}; invoke(t16347, NM(283), SITE(10477), t16348, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16351 = S37_12057; ({ const Value t16352[] = {Value(9.0)}; invoke(t16351, NM(822), SITE(10478), t16352, uint32_t(1)); }); })});
Value off3_12060 = ({ const Value t16353 = S37_12057; ({ const Value t16354[] = {TX(1109), v_12058, Value((-12.0))}; invoke(t16353, NM(905), SITE(10479), t16354, uint32_t(3)); }); }); Value b_12061 = ({ const Value t16355 = S37_12057; ({ const Value t16356[] = {TX(1110), get(v_12058, NM(0), SITE(10480)), Value((num(get(v_12058, NM(74), SITE(10481))) - 0.1)), made(SHAPE(224), {Value(((num(get(v_12058, NM(11), SITE(10482))) / 2.0) - 0.3))})}; invoke(t16355, NM(895), SITE(10483), t16356, uint32_t(4)); }); }); Value n3_12062 = ({ const Value t16357 = S37_12057; ({ const Value t16358[] = {TX(665), ({ const Value t16359 = S37_12057; ({ const Value t16360[] = {TX(35), TX(32)}; invoke(t16359, NM(887), SITE(10484), t16360, uint32_t(2)); }); })}; invoke(t16357, NM(888), SITE(10485), t16358, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16361 = n3_12062; ({ const Value t16362[] = {Value((num(get(v_12058, NM(508), SITE(10486))) - 1.5)), get(v_12058, NM(77), SITE(10487))}; invoke(t16361, NM(886), SITE(10488), t16362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16363 = n3_12062; ({ const Value t16364[] = {TX(761), Value(4.0)}; invoke(t16363, NM(890), SITE(10489), t16364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16365 = n3_12062; ({ const Value t16366[] = {TX(773), Value(2.0)}; invoke(t16365, NM(890), SITE(10490), t16366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16367 = S37_12057; ({ const Value t16368[] = {Value(function(w1059, "", 0, {a2_12059}, 2)), Value(40.0)}; invoke(t16367, NM(903), SITE(10491), t16368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16369 = a2_12059; ({ const Value t16370[] = {add(get(v_12058, NM(0), SITE(10492)), Value(0.6)), get(v_12058, NM(77), SITE(10493)), made(SHAPE(179), {Value(true)})}; invoke(t16369, NM(886), SITE(10494), t16370, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16371 = a2_12059; ({ const Value t16372[] = {TX(452), Value(1.2), made(SHAPE(171), {Value((-1.0))})}; invoke(t16371, NM(890), SITE(10495), t16372, uint32_t(3)); }); })});
(void)call(off3_12060, undefined, nullptr, uint32_t(0));
(void)({ const bool t16373 = true; set(b_12061, NM(896), Value(t16373), SITE(10496)); t16373; });
(void)({ const Value t16374 = S37_12057; ({ const Value t16375[] = {TX(1111), Value((-14.0)), v_12058}; invoke(t16374, NM(870), SITE(10497), t16375, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16376 = S37_12057; ({ const Value t16377[] = {({ const Value t16378 = a2_12059; ({ const Value t16379[] = {TX(773), Value(2.0)}; invoke(t16378, NM(890), SITE(10498), t16379, uint32_t(2)); }); }), ({ const Value t16380 = n3_12062; ({ const Value t16381[] = {TX(922), Value(2.0)}; invoke(t16380, NM(890), SITE(10499), t16381, uint32_t(2)); }); })}; invoke(t16376, NM(232), SITE(10500), t16377, uint32_t(2)); }); })});
(void)({ const Value t16382 = S37_12057; ({ const Value t16383[] = {({ const Value t16384 = n3_12062; invoke(t16384, NM(892), SITE(10501), nullptr, uint32_t(0)); })}; invoke(t16382, NM(283), SITE(10502), t16383, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16385 = v_12058; ({ const Value t16386[] = {a2_12059}; invoke(t16385, NM(899), SITE(10503), t16386, uint32_t(1)); }); })});
(void)({ const Value t16387 = v_12058; invoke(t16387, NM(900), SITE(10504), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16388 = S37_12057; ({ const Value t16389[] = {Value(1.4)}; invoke(t16388, NM(822), SITE(10505), t16389, uint32_t(1)); }); })});
(void)({ const Value t16390 = v_12058; invoke(t16390, NM(901), SITE(10506), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30125
Value w1128(const Call& c) { (void)c;   const Value S37_12206 = c.fn->held_()[0];  Value a2_12212 = c[0]; 
return ({ const Value t17667 = Value(function(w1129, "", 0, {S37_12206, a2_12212}, 0)); call(t17667, undefined, nullptr, uint32_t(0)); });
}
// function 30328
static Sleeper g1153(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12259 = c[0]; 
Value b_12260 = ({ const Value t18057 = S37_12259; ({ const Value t18058[] = {TX(1087), null, made(SHAPE(230), {Value((num(element(get(S37_12259, NM(288), SITE(11713)), 0.0)) - 3.0)), get(S37_12259, NM(74), SITE(11714)), Value(3.0)})}; invoke(t18057, NM(889), SITE(11715), t18058, uint32_t(3)); }); }); Value k_12261 = ({ const Value t18059 = S37_12259; ({ const Value t18060[] = {TX(925), TX(35)}; invoke(t18059, NM(888), SITE(11716), t18060, uint32_t(2)); }); });
(void)({ const Value t18061 = k_12261; const Value t18063 = get(t18061, NM(0), SITE(11717)); const double t18064 = (num(t18063) - 5.0); set(t18061, NM(0), Value(t18064), SITE(11718)); t18064; });
(void)({ const Value t18065 = TX(915); set(k_12261, NM(10), t18065, SITE(11719)); t18065; });
(void)({ const Value t18066 = S37_12259; ({ const Value t18067[] = {TX(433), Value((-12.0)), b_12260}; invoke(t18066, NM(870), SITE(11720), t18067, uint32_t(3)); }); });
(void)({ const Value t18068 = S37_12259; ({ const Value t18069[] = {({ const Value t18070 = k_12261; ({ const Value t18071[] = {Value((num(get(S37_12259, NM(0), SITE(11721))) - 3.0)), get(S37_12259, NM(74), SITE(11722)), made(SHAPE(179), {Value(true)})}; invoke(t18070, NM(886), SITE(11723), t18071, uint32_t(3)); }); })}; invoke(t18068, NM(283), SITE(11724), t18069, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18072 = b_12260; ({ const Value t18073[] = {get(S37_12259, NM(0), SITE(11725)), get(S37_12259, NM(74), SITE(11726)), made(SHAPE(169), {Value(1.6)})}; invoke(t18072, NM(886), SITE(11727), t18073, uint32_t(3)); }); })});
(void)({ const double t18074 = 1.0; set(b_12260, NM(727), Value(t18074), SITE(11728)); t18074; });
Value a2_12262 = ({ const Value t18075 = S37_12259; ({ const Value t18076[] = {TX(888), TX(32)}; invoke(t18075, NM(888), SITE(11729), t18076, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18077 = a2_12262; ({ const Value t18078[] = {add(get(S37_12259, NM(0), SITE(11730)), Value(3.0)), get(S37_12259, NM(74), SITE(11731))}; invoke(t18077, NM(886), SITE(11732), t18078, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18079 = a2_12262; ({ const Value t18080[] = {TX(907), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t18079, NM(890), SITE(11733), t18080, uint32_t(3)); }); })});
(void)({ const double t18081 = 0.0; set(b_12260, NM(727), Value(t18081), SITE(11734)); t18081; });
Value p_12263 = ({ const Value t18082 = S37_12259; ({ const Value t18083[] = {TX(5), Value((num(get(b_12260, NM(0), SITE(11735))) - 1.2)), get(S37_12259, NM(74), SITE(11736)), Value(200.0), made(SHAPE(184), {Value(2.6)})}; invoke(t18082, NM(901), SITE(11737), t18083, uint32_t(5)); }); });
(void)({ p_12263; undefined; });
(void)({ const Value t18084 = S37_12259; ({ const Value t18085[] = {TX(939), Value((-14.0)), k_12261}; invoke(t18084, NM(870), SITE(11738), t18085, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18086 = S37_12259; ({ const Value t18087[] = {({ const Value t18088 = a2_12262; ({ const Value t18089[] = {TX(904), Value(3.0)}; invoke(t18088, NM(890), SITE(11739), t18089, uint32_t(2)); }); }), ({ const Value t18090 = k_12261; ({ const Value t18091[] = {TX(773), Value(3.0)}; invoke(t18090, NM(890), SITE(11740), t18091, uint32_t(2)); }); })}; invoke(t18086, NM(232), SITE(11741), t18087, uint32_t(2)); }); })});
(void)({ const Value t18092 = S37_12259; ({ const Value t18093[] = {({ const Value t18094 = a2_12262; ({ const Value t18095[] = {Value(1.0)}; invoke(t18094, NM(892), SITE(11742), t18095, uint32_t(1)); }); })}; invoke(t18092, NM(283), SITE(11743), t18093, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18096 = S37_12259; ({ const Value t18097[] = {({ const Value t18098 = Value(function(w1154, "", 0, {b_12260, S37_12259}, 0)); call(t18098, undefined, nullptr, uint32_t(0)); }), ({ const Value t18099 = Value(function(w1155, "", 0, {S37_12259, k_12261}, 0)); call(t18099, undefined, nullptr, uint32_t(0)); })}; invoke(t18096, NM(232), SITE(11744), t18097, uint32_t(2)); }); })});
co_return undefined;
}
Value w1153(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1153(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30430
Value w1170(const Call& c) { (void)c;   const Value S37_12286 = c.fn->held_()[0]; const Value t0_12301 = c.fn->held_()[1]; const Value secs_12299 = c.fn->held_()[2];   
return ({ const Value t18316 = get(S37_12286, NM(508), SITE(11896)); truthy(t18316) ? t18316 : Value(less(Value((num(get(S37_12286, NM(93), SITE(11897))) - num(t0_12301))), secs_12299, 1)); });
}
// function 30744
Value w1203(const Call& c) { (void)c;   const Value S37_12387 = c.fn->held_()[0];  Value a2_12392 = c[0]; 
return ({ const Value t18878 = a2_12392; ({ const Value t18879[] = {get(a2_12392, NM(479), SITE(12203)), get(S37_12387, NM(74), SITE(12204))}; invoke(t18878, NM(886), SITE(12205), t18879, uint32_t(2)); }); });
}
// function 31111
static Sleeper g1246(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12510 = c.fn->held_()[0]; const Value S37_12502 = c.fn->held_()[1]; const Value i_12511 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19671 = a2_12510; ({ const Value t19672[] = {Value(({ Value t19673 = add(get(S37_12502, NM(0), SITE(12739)), Value(3.0)); (num(t19673) - (num(i_12511) * 0.8)); })), get(a2_12510, NM(74), SITE(12740)), made(SHAPE(169), {Value(0.8)})}; invoke(t19671, NM(886), SITE(12741), t19672, uint32_t(3)); }); })});
(void)({ const double t19674 = 1.0; set(a2_12510, NM(727), Value(t19674), SITE(12742)); t19674; });
(void)(co_await Each{({ const Value t19675 = S37_12502; ({ const Value t19676[] = {({ const Value t19677 = S37_12502; ({ const Value t19678[] = {Value(12.0), Value(20.0)}; invoke(t19677, NM(86), SITE(12743), t19678, uint32_t(2)); }); })}; invoke(t19675, NM(822), SITE(12744), t19676, uint32_t(1)); }); })});
(void)({ const double t19679 = 0.0; set(a2_12510, NM(727), Value(t19679), SITE(12745)); t19679; });
(void)(co_await Each{({ const Value t19680 = a2_12510; ({ const Value t19681[] = {Value(1.0), made(SHAPE(169), {Value(0.8)})}; invoke(t19680, NM(892), SITE(12746), t19681, uint32_t(2)); }); })});
co_return undefined;
}
Value w1246(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1246(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pic2 37754
Value f1474(Value q3_13699, double w_13669, double h4_13670) { 
Value c3_13700 = ({ const Value t23912 = global(NM(30), SITE(15670)); ({ const Value t23913[] = {TX(303)}; invoke(t23912, NM(591), SITE(15671), t23913, uint32_t(1)); }); });
(void)({ const double t23914 = w_13669; set(c3_13700, NM(51), Value(t23914), SITE(15672)); t23914; });
(void)({ const double t23915 = h4_13670; set(c3_13700, NM(338), Value(t23915), SITE(15673)); t23915; });
(void)({ const Value t23918 = ({ const Value t23916 = c3_13700; ({ const Value t23917[] = {TX(304)}; invoke(t23916, NM(592), SITE(15674), t23917, uint32_t(1)); }); }); ({ const Value t23919[] = {q3_13699, Value(0.0), Value(0.0)}; invoke(t23918, NM(595), SITE(15675), t23919, uint32_t(3)); }); });
return c3_13700;
}
// function 40900
Value w1518(const Call& c) { (void)c;     Value x_14058 = c[0]; 
return (truthy(({ const Value t24669[] = {x_14058}; call(global(NM(1039), SITE(16193)), undefined, t24669, uint32_t(1)); })) ? x_14058 : Value(num(x_14058)));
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
// function 42409
Value w1615(const Call& c) { (void)c;   const Value g_14617 = c.fn->held_()[0]; const Value L2_14616 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value c2_14618 = c[0]; Value n3_14619 = c[1]; 
return ({ const Value t26534 = g_14617; ({ const Value t26535[] = {Value((num(n3_14619) / (num(lengthOf(L2_14616, SITE(17616))) - 1.0))), ({ const Value t26536[] = {c2_14618}; call(tone3_14273, undefined, t26536, uint32_t(1)); })}; invoke(t26534, NM(226), SITE(17617), t26535, uint32_t(2)); }); });
}
// function 43940
Value w1736(const Call& c) { (void)c;   const Value Q_15262 = c.fn->held_()[0];  Value i_15397 = c[0]; 
return Value(f1734(element(Q_15262, i_15397)));
}
// on13 44012
bool f1750(Value i_15437, Value R3_15430) { 
return (less(get(element(get(R3_15430, NM(1121), SITE(18394)), i_15437), NM(160), SITE(18395)), Value(0.5), 2) && less(get(element(get(R3_15430, NM(1121), SITE(18396)), i_15437), NM(1127), SITE(18397)), Value(0.4), 1));
}
Value w1750(const Call& c) { (void)c; const Value R3_15430 = c.fn->held_()[0]; return Value(f1750(c[0], R3_15430)); }
// ribs3 50836
Value f1907(double n3_17639, Value z_17640, double dx_17641, double i0_17642, double N8_17643, Value x02_17644, Value col_17645, Box* c2_17093, Box* Y_17245, Box* SP_17188, Box* B8_17246, Value world_17095, Box* airy2_17184, Box* L2_17146, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
(void)({ const Value t32641 = c2_17093->v; invoke(t32641, NM(132), SITE(21186), nullptr, uint32_t(0)); });
{ Box* i_17646 = box(Value(2.0));
for (bool t32642 = false;; t32642 = true) { if (t32642) { i_17646 = box(i_17646->v); (i_17646->v = Value((num(i_17646->v) + 1.0)));
 } if (!less(i_17646->v, Value((N8_17643 - 2.0)), 0)) break;
{
double up6_17647 = ({ Value t32643 = element(Y_17245->v, i_17646->v); (num(t32643) - num(element(Y_17245->v, (num(i_17646->v) - 1.0)))); }); double dn_17648 = ({ Value t32644 = element(Y_17245->v, add(i_17646->v, Value(1.0))); (num(t32644) - num(element(Y_17245->v, i_17646->v))); });
if ((((up6_17647 < (-0.6)) && (dn_17648 > 0.2)) || ((up6_17647 < (-1.5)) && (dn_17648 > (-0.5))))) {
{
Value X_17649 = add(x02_17644, Value(({ Value t32645 = i_17646->v; (num(t32645) * num(SP_17188->v)); }))); double j_17650 = num(add(Value(i0_17642), i_17646->v)); double l_17651 = ({ Value t32649 = ({ const Value t32646[] = {Value((({ Value t32647 = element(B8_17246->v, i_17646->v); (num(t32647) - num(element(Y_17245->v, i_17646->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp_25, undefined, t32646, uint32_t(3)); }); (num(t32649) * (0.5 + (0.7 * num(({ const Value t32648[] = {get(world_17095, NM(72), SITE(21187)), Value(733.0), Value(j_17650), Value(n3_17639)}; call(G.hash_29, undefined, t32648, uint32_t(4)); }))))); });
double e_17652 = (0.7 + (0.6 * num(({ const Value t32650[] = {get(world_17095, NM(72), SITE(21188)), Value(734.0), Value(j_17650), Value(n3_17639)}; call(G.hash_29, undefined, t32650, uint32_t(4)); }))));

(void)({ const Value t32651 = c2_17093->v; ({ const Value t32652[] = {X_17649, element(Y_17245->v, i_17646->v)}; invoke(t32651, NM(139), SITE(21189), t32652, uint32_t(2)); }); });
(void)f1908(0.1, (0.34 * e_17652), X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.05, 0.52, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.19, 1.0, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.23, (0.62 * e_17652), X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.33, 0.74, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.34, 0.45, X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
(void)f1908(0.5, (0.52 * e_17652), X_17649, l_17651, x02_17644, SP_17188, N8_17643, c2_17093, Y_17245, i_17646);
double m3_17654 = num(i_17646->v);
while (((m3_17654 < (N8_17643 - 1.0)) && ({ Value t32654 = add(x02_17644, Value(({ double t32653 = m3_17654; (t32653 * num(SP_17188->v)); }))); less(t32654, add(X_17649, Value((l_17651 * 0.45))), 0); }))) {
(m3_17654 = (m3_17654 + 1.0));
}
(void)({ const Value t32655 = c2_17093->v; ({ const Value t32656[] = {add(x02_17644, Value(({ double t32657 = m3_17654; (t32657 * num(SP_17188->v)); }))), Value(({ Value t32658 = element(Y_17245->v, m3_17654); Jmax(num(t32658), num(element(Y_17245->v, i_17646->v))); }))}; invoke(t32655, NM(138), SITE(21190), t32656, uint32_t(2)); }); });
(void)({ const Value t32659 = c2_17093->v; invoke(t32659, NM(137), SITE(21191), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t32664 = c2_17093->v; ({ const Value t32663 = ({ const Value t32660[] = {({ const Value t32661[] = {col_17645, G.BLACK6_1389, Value(0.5)}; call(G.mixc_1313, undefined, t32661, uint32_t(3)); }), Value(({ double t32662 = (0.17 * (1.0 - f2112(z_17640, st4_17096, here3_17117))); (t32662 * (0.35 + (0.65 * num(get(L2_17146->v, NM(223), SITE(21192)))))); }))}; call(G.css_1312, undefined, t32660, uint32_t(2)); }); set(t32664, NM(49), t32663, SITE(21193)); t32663; }); });
(void)({ const Value t32665 = c2_17093->v; invoke(t32665, NM(134), SITE(21194), nullptr, uint32_t(0)); });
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
// shade8 52021
Value f1987(Value x2_18267, Value y2_18268, Value W6_18269, Box* L2_17146, Box* SOFT7_17149, Box* c2_17093, double m3_18253) { Globals& G = *now_; 
if (less(get(L2_17146->v, NM(222), SITE(22359)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t34705 = c2_17093->v; ({ const Value t34704 = ({ const Value t34701[] = {G.BLACK6_1389, ({ const Value t34702[] = {Value(({ double t34703 = (0.3 * num(get(L2_17146->v, NM(222), SITE(22360)))); (t34703 * num(get(SOFT7_17149->v, NM(162), SITE(22361)))); })), Value(5.0)}; call(G.each_240, undefined, t34702, uint32_t(2)); })}; call(G.css_1312, undefined, t34701, uint32_t(2)); }); set(t34705, NM(49), t34704, SITE(22362)); t34704; }); });
{ double e_18270 = 0.0;
for (; (e_18270 < 5.0); (e_18270 = (e_18270 + 1.0))) {
{
double k2_18271 = (0.55 + (0.2 * e_18270));
(void)({ const Value t34707 = c2_17093->v; invoke(t34707, NM(132), SITE(22363), nullptr, uint32_t(0)); });
(void)({ const Value t34708 = c2_17093->v; ({ const Value t34709[] = {x2_18267, y2_18268, Value(((num(W6_18269) * m3_18253) * k2_18271)), Value((Jmax(1.0, ((num(W6_18269) * m3_18253) * 0.09)) * k2_18271)), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t34708, NM(133), SITE(22364), t34709, uint32_t(7)); }); });
(void)({ const Value t34710 = c2_17093->v; invoke(t34710, NM(134), SITE(22365), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w1987(const Call& c) { (void)c; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18253 = num(c.fn->held_()[3]); return Value(f1987(c[0], c[1], c[2], L2_17146, SOFT7_17149, c2_17093, m3_18253)); }
// track3 52645
Value f2027(Value q2_18547, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* L2_17146, Box* ground4_17179, Box* c2_17093, Box* frost_17176, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
double z0_18548 = (num(f2137(get(q2_18547, NM(81), SITE(22699)), world_17095)) - 0.02); Value z1_18549 = add(get(q2_18547, NM(74), SITE(22700)), Value(1.5));
Value col_18551 = ({ const Value t35280[] = {({ const Value t35281 = L2_17146->v; ({ const Value t35282[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t35281, NM(229), SITE(22701), t35282, uint32_t(1)); }); }), ground4_17179->v, Value(0.45)}; call(G.mixc_1313, undefined, t35280, uint32_t(3)); });
(void)f2029((-1.0), (-0.32), 0.85, c2_17093, z0_18548, z1_18549, frost_17176, col_18551, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140);
(void)f2029(0.32, 1.0, 0.85, c2_17093, z0_18548, z1_18549, frost_17176, col_18551, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140);
(void)f2029((-0.32), 0.32, 0.4, c2_17093, z0_18548, z1_18549, frost_17176, col_18551, q2_18547, world_17095, land_17111, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, snowy7_17175, white2_17140);
return undefined;
}
// touch2 53130
Value f2066(Value X_18816, Value x_18817, Value aside5_18818, Box* inTunnel_17203, Box* L2_17146, Box* facing_17133, Box* sunX_17131, Box* w_17098, Box* near11_17229, Value world_17095) { Globals& G = *now_; if (missing(aside5_18818)) aside5_18818 = Value(0.0); 
if (truthy(inTunnel_17203->v)) {
return ({ const Value t36093[] = {Value(0.0), Value(1.0), Value(0.45), TX(1703)}; call(G.from_533, undefined, t36093, uint32_t(4)); });
}
Value best2_18819 = ((less(get(L2_17146->v, NM(1288), SITE(23180)), Value(0.05), 1) && less(facing_17133->v, Value(0.05), 1)) ? ({ const Value t36094[] = {({ const Value t36095[] = {Value(({ double t36096 = (num(sunX_17131->v) - num(x_18817)); (t36096 / (num(w_17098->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp_25, undefined, t36095, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L2_17146->v, NM(1288), SITE(23178)))) * num(facing_17133->v))), ({ const Value t36097[] = {get(L2_17146->v, NM(207), SITE(23179))}; call(G.hexOf2_1374, undefined, t36097, uint32_t(1)); })}; call(G.from_533, undefined, t36094, uint32_t(4)); }) : null);
for (Walk t36098(near11_17229->v); t36098.next();) { Value t_18820 = t36098.now();
if ((((equal(get(t_18820, NM(9), SITE(23181)), TX(97)) && !truthy(get(t_18820, NM(1115), SITE(23182)))) && less(X_18816, get(t_18820, NM(81), SITE(23183)), 1)) && less(X_18816, get(t_18820, NM(82), SITE(23184)), 0))) {
{
double N8_18821 = Jround((num(X_18816) / 35.0)); Value on13_18822 = ((less(Value((N8_18821 * 35.0)), add(get(t_18820, NM(81), SITE(23186)), Value(20.0)), 1) && ((N8_18821 * 35.0) < (num(get(t_18820, NM(82), SITE(23187))) - 20.0))) ? ({ const Value t36099[] = {L2_17146->v, ({ const Value t36100[] = {get(world_17095, NM(72), SITE(23185)), Value(1400.0), Value(N8_18821)}; call(G.hash_29, undefined, t36100, uint32_t(3)); })}; call(G.street_1351, undefined, t36099, uint32_t(2)); }) : Value(0.0)); double d_18823 = ((N8_18821 * 35.0) - num(X_18816)); double k2_18824 = ({ double t36103 = ({ double t36101 = (0.8 * num(on13_18822)); (t36101 * num(get(L2_17146->v, NM(179), SITE(23188)))); }); (t36103 * (1.0 - num(({ const Value t36102[] = {Value(std::fabs(d_18823)), Value(5.0), Value(17.0)}; call(G.ease_28, undefined, t36102, uint32_t(3)); })))); });
if (less(Value(k2_18824), ({ const Value t36107 = ({ Value t36105; t36105 = ({ const Value t36106 = best2_18819; if (t36106.none()) goto L36104; get(t36106, NM(107), SITE(23189)); }); L36104: t36105; }); truthy(t36107) ? t36107 : Value(0.04); }), 1)) {
(void)(best2_18819 = ({ const Value t36108[] = {Value(d_18823), Value(7.0), Value(k2_18824), ({ const Value t36109[] = {G.WARM7_1385}; call(G.hexOf2_1374, undefined, t36109, uint32_t(1)); })}; call(G.from_533, undefined, t36108, uint32_t(4)); }));
}
}
}
}
if ((less(aside5_18818, Value(2.0), 1) && less(get(L2_17146->v, NM(179), SITE(23190)), Value(0.05), 1))) {
{
for (Walk t36110(near11_17229->v); t36110.next();) { Value t_18825 = t36110.now();
if (equal(get(t_18825, NM(9), SITE(23191)), TX(17))) {
{
double k2_18826 = ({ double t36114 = ({ double t36112 = (0.75 * num(get(L2_17146->v, NM(179), SITE(23192)))); (t36112 * num(({ const Value t36111[] = {aside5_18818, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t36111, uint32_t(3)); }))); }); (t36114 * (1.0 - num(({ const Value t36113[] = {Value(std::fabs((num(X_18816) - num(get(t_18825, NM(81), SITE(23193)))))), Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t36113, uint32_t(3)); })))); });
if (less(Value(k2_18826), ({ const Value t36118 = ({ Value t36116; t36116 = ({ const Value t36117 = best2_18819; if (t36117.none()) goto L36115; get(t36117, NM(107), SITE(23194)); }); L36115: t36116; }); truthy(t36118) ? t36118 : Value(0.04); }), 1)) {
(void)(best2_18819 = ({ const Value t36119[] = {Value((num(get(t_18825, NM(81), SITE(23195))) - num(X_18816))), Value(9.0), Value(k2_18826), TX(1704)}; call(G.from_533, undefined, t36119, uint32_t(4)); }));
}
}
}
}
}
}
return best2_18819;
}
// function 53257
Value w2085(const Call& c) { (void)c;   const Value st4_17096 = c.fn->held_()[0]; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_17337 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_17336 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_17325 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_17338 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t36334 = st4_17096; ({ const Value t36335[] = {c2_17093->v, myX_17337->v, carY_17336->v, me_17325->v, pitch_17338->v}; invoke(t36334, NM(898), SITE(23330), t36335, uint32_t(5)); }); });
}
// open10 50504
Value f2163(Value k2_19301, Box* land_17111, Box* n3_19274, Box* f3_17114, double i0_19277, Value R3_19280, Value lv_19298) { 
Value q2_19302 = ({ const Value t36990 = land_17111->v; ({ const Value t36991[] = {n3_19274->v, f3_17114->v, add(Value(i0_19277), k2_19301)}; invoke(t36990, NM(1345), SITE(23711), t36991, uint32_t(3)); }); });
return ({ const Value t36993 = element(get(R3_19280, NM(434), SITE(23712)), q2_19302); !truthy(t36993) ? t36993 : Value(({ Value t36992 = element(get(R3_19280, NM(155), SITE(23713)), q2_19302); less(t36992, add(lv_19298, Value(0.1)), 0); })); });
}
Value w2163(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_19277 = num(c.fn->held_()[3]); const Value R3_19280 = c.fn->held_()[4]; const Value lv_19298 = c.fn->held_()[5]; return Value(f2163(c[0], land_17111, n3_19274, f3_17114, i0_19277, R3_19280, lv_19298)); }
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
// function 58144
Value w2299(const Call& c) { Globals& G = *now_; (void)c;   const double X_20153 = num(c.fn->held_()[0]);  Value q3_20160 = c[0]; 
return Value((((equal(get(q3_20160, NM(9), SITE(24785)), TX(159)) && less(get(q3_20160, NM(74), SITE(24786)), Value(90.0), 0)) && ((X_20153 + 14.0) > ({ Value t38528 = get(q3_20160, NM(81), SITE(24787)); (num(t38528) - num(element(({ const Value t38527 = ({ Value t38526 = G.WIDE3_1614; element(t38526, get(q3_20160, NM(140), SITE(24788))); }); truthy(t38527) ? t38527 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_20153), ({ Value t38531 = get(q3_20160, NM(81), SITE(24789)); add(t38531, element(({ const Value t38530 = ({ Value t38529 = G.WIDE3_1614; element(t38529, get(q3_20160, NM(140), SITE(24790))); }); truthy(t38530) ? t38530 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 58469
Value w2312(const Call& c) { Globals& G = *now_; (void)c;   const Value w_20242 = c.fn->held_()[0]; const double bare6_20239 = num(c.fn->held_()[1]);  Value v_20243 = c[0]; Value i_20244 = c[1]; 
return ({ const Value t38824[] = {v_20243, element(w_20242, i_20244), Value(bare6_20239)}; call(G.mix_26, undefined, t38824, uint32_t(3)); });
}
// rounds 58556
Value f2322(Value K_20332, Value n3_20333, Value z_20334, Value i0_20335, Value N8_20336, Value x02_20337, Value dx_20338, Value SP_20339, Value Y_20340) { Globals& G = *now_; 
const Value t38942 = K_20332; needObject(t38942); Value c2_20341 = get(t38942, NM(99), SITE(25010)); Value css11_20342 = get(t38942, NM(188), SITE(25011)); Value L2_20343 = get(t38942, NM(190), SITE(25012)); Value sd_20344 = get(get(K_20332, NM(90), SITE(25013)), NM(72), SITE(25014)); Value z2_20345 = element(made(SHAPE(404), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_20334); Value G14_20346 = element(made(SHAPE(404), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_20334);
if (!truthy(z2_20345)) {
return undefined;
}
Value on13_20347 = ({ const Value t38943[] = {K_20332, TX(1758)}; call(G.share_1632, undefined, t38943, uint32_t(2)); }); double zc_20348 = (num(add(z_20334, z2_20345)) / 2.0); double m3_20349 = ({ Value t38944 = get(K_20332, NM(154), SITE(25015)); (num(t38944) / num(add(Value(zc_20348), get(K_20332, NM(249), SITE(25016))))); }); Value green4_20350 = ({ const Value t38945[] = {({ double t38946 = (num(get(get(K_20332, NM(92), SITE(25017)), NM(93), SITE(25018))) / 24.0); add(Value(t38946), get(get(K_20332, NM(90), SITE(25019)), NM(320), SITE(25020))); }), Value(90.0), Value(130.0)}; call(G.ease_28, undefined, t38945, uint32_t(3)); });
(void)({ green4_20350; undefined; });
{ Box* j_20351 = box(Value((std::floor(((num(i0_20335) * num(dx_20338)) / num(G14_20346))) - 1.0)));
for (bool t38947 = false;; t38947 = true) { if (t38947) { j_20351 = box(j_20351->v); (j_20351->v = Value((num(j_20351->v) + 1.0)));
 } if (!({ Value t38948 = j_20351->v; less(t38948, Value((std::ceil(((num(add(i0_20335, N8_20336)) * num(dx_20338)) / num(G14_20346))) + 1.0)), 2); })) break;
{
double X_20353 = (num(({ Value t38949 = add(j_20351->v, Value(0.5)); add(t38949, Value((0.3 * (num(f2323(1.0, sd_20344, j_20351, n3_20333)) - 0.5)))); })) * num(G14_20346));
if ((less(f2323(0.0, sd_20344, j_20351, n3_20333), Value(0.74), 1) || less(({ const Value t38950[] = {Value(X_20353)}; call(on13_20347, undefined, t38950, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_20354 = (num(G14_20346) * 0.42); Value x_20355 = ({ const Value t38951 = K_20332; ({ const Value t38952[] = {Value(X_20353), Value(zc_20348)}; invoke(t38951, NM(260), SITE(25021), t38952, uint32_t(2)); }); }); Value y02_20356 = ({ const Value t38953 = K_20332; ({ const Value t38954[] = {({ const Value t38955 = get(K_20332, NM(62), SITE(25022)); ({ const Value t38956[] = {Value(X_20353), z_20334}; invoke(t38955, NM(6), SITE(25023), t38956, uint32_t(2)); }); }), z_20334}; invoke(t38953, NM(261), SITE(25024), t38954, uint32_t(2)); }); }); Value y12_20357 = ({ const Value t38957 = K_20332; ({ const Value t38958[] = {({ const Value t38959 = get(K_20332, NM(62), SITE(25025)); ({ const Value t38960[] = {Value(X_20353), z2_20345}; invoke(t38959, NM(6), SITE(25026), t38960, uint32_t(2)); }); }), z2_20345}; invoke(t38957, NM(261), SITE(25027), t38958, uint32_t(2)); }); }); double ry_20358 = Jmax(1.2, ((num(y12_20357) - num(y02_20356)) * 0.44)); double y_20359 = (num(add(y02_20356, y12_20357)) / 2.0);
if ((({ Value t38961 = add(x_20355, Value((R3_20354 * m3_20349))); less(t38961, get(get(K_20332, NM(204), SITE(25028)), NM(0), SITE(25029)), 0); }) || ({ double t38962 = (num(x_20355) - (R3_20354 * m3_20349)); less(Value(t38962), get(K_20332, NM(264), SITE(25030)), 1); }))) {
continue;
}
Value q2_20360 = ({ Value t38963 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t38963, double(i32((num(f2323(2.0, sd_20344, j_20351, n3_20333)) * 4.0)) | i32(0.0))); });
(void)({ const Value t38964 = c2_20341; invoke(t38964, NM(54), SITE(25031), nullptr, uint32_t(0)); });
(void)({ const Value t38965 = c2_20341; invoke(t38965, NM(132), SITE(25032), nullptr, uint32_t(0)); });
(void)({ const Value t38966 = c2_20341; ({ const Value t38967[] = {x_20355, Value(y_20359), Value((R3_20354 * m3_20349)), Value(ry_20358), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t38966, NM(133), SITE(25033), t38967, uint32_t(7)); }); });
(void)({ const Value t38975 = ({ const Value t38968[] = {({ const Value t38969 = K_20332; ({ const Value t38970[] = {Value(zc_20348), ({ const Value t38971 = K_20332; ({ const Value t38972[] = {({ const Value t38973 = L2_20343; ({ const Value t38974[] = {q2_20360}; invoke(t38973, NM(229), SITE(25034), t38974, uint32_t(1)); }); }), Value(0.8)}; invoke(t38971, NM(245), SITE(25035), t38972, uint32_t(2)); }); })}; invoke(t38969, NM(248), SITE(25036), t38970, uint32_t(2)); }); }), Value(0.9)}; call(css11_20342, undefined, t38968, uint32_t(2)); }); set(c2_20341, NM(49), t38975, SITE(25037)); t38975; });
(void)({ const Value t38976 = c2_20341; invoke(t38976, NM(134), SITE(25038), nullptr, uint32_t(0)); });
if ((less(f2323(3.0, sd_20344, j_20351, n3_20333), Value(0.5), 0) && (ry_20358 > 3.0))) {
{
(void)({ const Value t38977 = c2_20341; invoke(t38977, NM(254), SITE(25039), nullptr, uint32_t(0)); });
(void)({ const Value t38978 = c2_20341; invoke(t38978, NM(132), SITE(25040), nullptr, uint32_t(0)); });
{ double e_20362 = 1.0;
for (; (e_20362 < 6.0); (e_20362 = (e_20362 + 1.0))) {
{
double yy_20363 = ((y_20359 - ry_20358) + (((2.0 * ry_20358) * e_20362) / 6.0));
(void)({ const Value t38980 = c2_20341; ({ const Value t38981[] = {Value((num(x_20355) - (R3_20354 * m3_20349))), Value(yy_20363), Value(((2.0 * R3_20354) * m3_20349)), Value(Jmax(0.7, (ry_20358 * 0.12)))}; invoke(t38980, NM(227), SITE(25041), t38981, uint32_t(4)); }); });
}
} }
(void)({ const Value t38989 = ({ const Value t38982[] = {({ const Value t38983 = K_20332; ({ const Value t38984[] = {Value(zc_20348), ({ const Value t38985 = K_20332; ({ const Value t38986[] = {({ const Value t38987 = L2_20343; ({ const Value t38988[] = {listed({Value(172.0), Value(172.0), Value(104.0)})}; invoke(t38987, NM(229), SITE(25042), t38988, uint32_t(1)); }); }), Value(0.8)}; invoke(t38985, NM(245), SITE(25043), t38986, uint32_t(2)); }); })}; invoke(t38983, NM(248), SITE(25044), t38984, uint32_t(2)); }); }), Value(0.5)}; call(css11_20342, undefined, t38982, uint32_t(2)); }); set(c2_20341, NM(49), t38989, SITE(25045)); t38989; });
(void)({ const Value t38990 = c2_20341; invoke(t38990, NM(134), SITE(25046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38991 = c2_20341; invoke(t38991, NM(61), SITE(25047), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 58599
Value w2326(const Call& c) { (void)c;     Value p_20398 = c[0]; Value q2_20399 = c[1]; 
return Value(({ Value t39051 = element(p_20398, 1.0); (num(t39051) - num(element(q2_20399, 1.0))); }));
}
// crop 67344
Value f2549(Value d_21920, Value high4_21921) { if (missing(high4_21921)) high4_21921 = Value(0.0); 
(void)(d_21920 = Value(Jmod((Jmod(num(d_21920), 365.0) + 365.0), 365.0)));
Value l_21922 = (truthy(high4_21921) ? listed({listed({Value(142.0), Value(172.0), TX(44)}), listed({Value(172.0), Value(192.0), TX(13)}), listed({Value(192.0), Value(248.0), TX(20)}), listed({Value(248.0), Value(282.0), TX(1840)})}) : listed({listed({Value(12.0), Value(28.0), TX(44)}), listed({Value(28.0), Value(48.0), TX(13)}), listed({Value(48.0), Value(108.0), TX(20)}), listed({Value(108.0), Value(138.0), TX(1840)}), listed({Value(152.0), Value(166.0), TX(44)}), listed({Value(166.0), Value(186.0), TX(13)}), listed({Value(186.0), Value(246.0), TX(20)}), listed({Value(246.0), Value(278.0), TX(1840)}), listed({Value(318.0), Value(365.0), TX(44)})}));
for (Walk t42285(l_21922); t42285.next();) { const Value t42286 = listOf(t42285.now()); Value a2_21923 = element(t42286, 0.0); Value b_21924 = element(t42286, 1.0); Value k_21925 = element(t42286, 2.0);
if ((less(d_21920, a2_21923, 3) && less(d_21920, b_21924, 0))) {
return listed({k_21925, Value(({ double t42287 = (num(d_21920) - num(a2_21923)); (t42287 / (num(b_21924) - num(a2_21923))); }))});
}
}
return listed({TX(1841), Value(0.5)});
}
// karst 67714
Value f2566(Value K_22040, Value n3_22041, Value z_22042, Value i0_22043, Value N8_22044, Value x02_22045, Value dx_22046, Value SP_22047, Value Y_22048, bool isles2_22049, Value stacks2_22050) { Globals& G = *now_; 
const Value t42529 = listOf((truthy(stacks2_22050) ? element(G.STACKS_1949, z_22042) : element(G.KARST_1947, z_22042))); Value G14_22051 = element(t42529, 0.0); Value p_22052 = element(t42529, 1.0); Value lo_22053 = element(t42529, 2.0); Value hi_22054 = element(t42529, 3.0); Value sd_22055 = get(get(K_22040, NM(90), SITE(27233)), NM(72), SITE(27234)); double m3_22056 = ({ Value t42530 = get(K_22040, NM(154), SITE(27235)); (num(t42530) / num(add(z_22042, get(K_22040, NM(249), SITE(27236))))); }); Value sun_22057 = ({ const Value t42531[] = {K_22040}; call(G.sunSide2_1920, undefined, t42531, uint32_t(1)); }); Value l_22058 = Value(array());
{ Box* i_22059 = box(Value((std::floor(((num(i0_22043) * num(dx_22046)) / num(G14_22051))) - 1.0)));
for (bool t42532 = false;; t42532 = true) { if (t42532) { i_22059 = box(i_22059->v); (i_22059->v = Value((num(i_22059->v) + 1.0)));
 } if (!({ Value t42533 = i_22059->v; less(t42533, Value((std::ceil(((num(add(i0_22043, N8_22044)) * num(dx_22046)) / num(G14_22051))) + 1.0)), 2); })) break;
{
Value r_22060 = Value(function(w2567, "r", 1, {sd_22055, n3_22041, Value(reinterpret_cast<uint64_t>(i_22059), 0)}, 2)); double X_22061 = (num(({ Value t42534 = add(i_22059->v, Value(0.1)); add(t42534, Value((0.8 * num(f2567(Value(1.0), sd_22055, n3_22041, i_22059))))); })) * num(G14_22051)); Value a2_22062 = ({ const Value t42535 = get(K_22040, NM(90), SITE(27237)); ({ const Value t42536[] = {Value(X_22061), Value(function(w2568, "", 1, {stacks2_22050, Value(isles2_22049)}, 2))}; invoke(t42535, NM(266), SITE(27238), t42536, uint32_t(2)); }); });
if (((less(f2567(Value(0.0), sd_22055, n3_22041, i_22059), p_22052, 1) || less(a2_22062, Value((truthy(stacks2_22050) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_22050) ? less(({ const Value t42537[] = {sd_22055, Value(1911.0), add(Value((X_22061 / 2100.0)), z_22042)}; call(G.noise_30, undefined, t42537, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t42538[] = {sd_22055, Value(X_22061), (isles2_22049 ? Value(0.62) : a2_22062)}; call(G.towering_1948, undefined, t42538, uint32_t(3)); }))))) {
continue;
}
double h4_22063 = ((num(({ const Value t42539[] = {lo_22053, hi_22054, Value(Jpow(num(f2567(Value(3.0), sd_22055, n3_22041, i_22059)), 1.5))}; call(G.mix_26, undefined, t42539, uint32_t(3)); })) * m3_22056) * (isles2_22049 ? 0.8 : 1.0)); Value x_22064 = ({ const Value t42540 = K_22040; ({ const Value t42541[] = {Value(X_22061), z_22042}; invoke(t42540, NM(260), SITE(27239), t42541, uint32_t(2)); }); }); Value y_22065 = (isles2_22049 ? add(({ const Value t42542 = K_22040; ({ const Value t42543[] = {Value(0.0), z_22042}; invoke(t42542, NM(261), SITE(27240), t42543, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_22048, ({ const Value t42544[] = {Value(Jround(((num(x_22064) - num(x02_22045)) / num(SP_22047)))), Value(0.0), Value((num(N8_22044) - 1.0))}; call(G.clamp_25, undefined, t42544, uint32_t(3)); })), Value(1.6)));
if ((less(x_22064, Value((num(get(get(K_22040, NM(204), SITE(27241)), NM(0), SITE(27242))) - (h4_22063 * 1.5))), 0) || less(x_22064, add(get(K_22040, NM(264), SITE(27243)), Value((h4_22063 * 1.5))), 1))) {
continue;
}
(void)({ const Value t42545 = l_22058; ({ const Value t42546[] = {listed({x_22064, y_22065, Value(h4_22063), i_22059->v, r_22060})}; invoke(t42545, NM(5), SITE(27244), t42546, uint32_t(1)); }); });
if (less(f2567(Value(6.0), sd_22055, n3_22041, i_22059), Value(0.5), 0)) {
(void)({ const Value t42547 = l_22058; ({ const Value t42548[] = {listed({add(x_22064, Value(({ double t42549 = (h4_22063 * (less(f2567(Value(7.0), sd_22055, n3_22041, i_22059), Value(0.5), 0) ? (-1.0) : 1.0)); (t42549 * (0.5 + (0.3 * num(f2567(Value(8.0), sd_22055, n3_22041, i_22059))))); }))), y_22065, Value((h4_22063 * (0.42 + (0.3 * num(f2567(Value(9.0), sd_22055, n3_22041, i_22059)))))), add(i_22059->v, Value(5000.0)), r_22060})}; invoke(t42547, NM(5), SITE(27245), t42548, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t42550 = l_22058; ({ const Value t42551[] = {Value(function(w2569, "", 2, {}, 2))}; invoke(t42550, NM(21), SITE(27246), t42551, uint32_t(1)); }); });
for (Walk t42552(l_22058); t42552.next();) { const Value t42553 = listOf(t42552.now()); Value x_22070 = element(t42553, 0.0); Value y_22071 = element(t42553, 1.0); Value h4_22072 = element(t42553, 2.0); Value i_22073 = element(t42553, 3.0); Value r_22074 = element(t42553, 4.0);
{
(void)({ double t42556 = (num(h4_22072) * num(({ const Value t42554[] = {Value(0.55), Value(1.25), ({ const Value t42555[] = {i_22073, Value(4.0)}; call(G.hash_29, undefined, t42555, uint32_t(2)); })}; call(G.mix_26, undefined, t42554, uint32_t(3)); }))); f2560(K_22040, x_22070, y_22071, t42556, h4_22072, made(SHAPE(424), {add(Value((num(i_22073) * 31.0)), n3_22041), z_22042, sun_22057, Value(isles2_22049)})); });
if (isles2_22049) {
{
(void)({ Value t42562 = get(K_22040, NM(99), SITE(27253)); ({ const Value t42561 = ({ const Value t42557 = K_22040; ({ const Value t42558[] = {({ const Value t42559 = K_22040; ({ const Value t42560[] = {get(get(K_22040, NM(190), SITE(27247)), NM(195), SITE(27248)), G.WHITE12_1906, Value((0.5 * num(get(get(K_22040, NM(190), SITE(27249)), NM(223), SITE(27250)))))}; invoke(t42559, NM(189), SITE(27251), t42560, uint32_t(3)); }); }), Value(0.35)}; invoke(t42557, NM(188), SITE(27252), t42558, uint32_t(2)); }); }); set(t42562, NM(49), t42561, SITE(27254)); t42561; }); });
(void)({ const Value t42563 = get(K_22040, NM(99), SITE(27255)); ({ const Value t42564[] = {Value((num(x_22070) - (num(h4_22072) * 0.5))), y_22071, h4_22072, Value(0.9)}; invoke(t42563, NM(235), SITE(27256), t42564, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// r 67921
Value f2592(double n3_22254, Value sd_22206, Value q2_22248, Box* e_22249) { Globals& G = *now_; 
return ({ const Value t42977[] = {sd_22206, Value((1944.0 + n3_22254)), element(q2_22248, 3.0), e_22249->v}; call(G.hash_29, undefined, t42977, uint32_t(4)); });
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
// function 70503
Value w2684(const Call& c) { (void)c;   const double X_23124 = num(c.fn->held_()[0]); const Value wide3_23121 = c.fn->held_()[1];  Value q2_23131 = c[0]; 
return Value(((equal(get(q2_23131, NM(9), SITE(28573)), TX(159)) && less(get(q2_23131, NM(74), SITE(28574)), Value(90.0), 0)) && ({ double t44901 = std::fabs(((X_23124 + 11.0) - num(get(q2_23131, NM(81), SITE(28575))))); less(Value(t44901), add(({ const Value t44900 = element(wide3_23121, get(q2_23131, NM(140), SITE(28576))); truthy(t44900) ? t44900 : Value(9.0); }), Value(11.0)), 0); })));
}
// function 83850
Value w2947(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value U2_25310 = c.fn->held_()[2]; const Value st4_25297 = c.fn->held_()[3]; const double C3_25388 = num(c.fn->held_()[4]); const Value r_25382 = c.fn->held_()[5]; const Value i_25381 = c.fn->held_()[6];   
return ({ Value t49886 = get(st4_25297, NM(349), SITE(31553)); f2876(K_25295, Q_25296, U2_25310, t49886, C3_25388, 54.0, r_25382, i_25381, G.KIOSK_2438); });
}
// h4 88997
Value f3252(double e_27518, Value R3_27486, Value land_27480, Value n3_27467, Value K_27466, Value i0_27469) { 
return ({ Value t54745 = get(R3_27486, NM(155), SITE(34502)); element(t54745, ({ const Value t54743 = land_27480; ({ const Value t54744[] = {n3_27467, get(K_27466, NM(154), SITE(34503)), add(i0_27469, Value(e_27518))}; invoke(t54743, NM(1345), SITE(34504), t54744, uint32_t(3)); }); })); });
}
// function 89652
Value w3302(const Call& c) { (void)c;     Value v_27960 = c[0]; 
return Value((num(v_27960) * 0.55));
}
// function 89703
Value w3310(const Call& c) { (void)c;   const Value a2_27983 = c.fn->held_()[0]; const Value w_27984 = c.fn->held_()[1]; const double n3_27996 = num(c.fn->held_()[2]); const double g_27993 = num(c.fn->held_()[3]); const double top2_27994 = num(c.fn->held_()[4]);  Value __28005 = c[0]; Value k_28006 = c[1]; 
return listed({listed({({ Value t55795 = add(a2_27983, Value(0.1)); add(t55795, Value(((num(k_28006) * (num(w_27984) - 0.2)) / n3_27996))); }), Value(g_27993)}), listed({({ Value t55796 = add(a2_27983, Value(0.1)); add(t55796, Value(((num(k_28006) * (num(w_27984) - 0.2)) / n3_27996))); }), Value(top2_27994)})});
}
// r 90528
Value f3396(double n3_28569, double s2_28554) { Globals& G = *now_; 
return ({ const Value t57267[] = {Value(s2_28554), Value(n3_28569), Value(61.0)}; call(G.hash_29, undefined, t57267, uint32_t(3)); });
}
// arcadegate 90859
Value f3415(Value K_28710, Value i_28711, Value T4_28712) { Globals& G = *now_; 
Value P14_28713 = ({ const Value t57728[] = {K_28710, T4_28712}; call(G.at6_2743, undefined, t57728, uint32_t(2)); }); Value f3_28714 = ({ const Value t57729[] = {K_28710}; call(G.near6_1913, undefined, t57729, uint32_t(1)); }); const Value t57730 = K_28710; needObject(t57730); Value L2_28715 = get(t57730, NM(190), SITE(35979)); Value c2_28716 = get(t57730, NM(99), SITE(35980)); Value s2_28717 = get(i_28711, NM(72), SITE(35981)); Value n3_28718 = ({ const Value t57731[] = {K_28710}; call(G.eve3_2639, undefined, t57731, uint32_t(1)); }); Value name_28719 = ({ Value t57733 = listed({TX(2156), TX(2157), TX(2158), TX(2159)}); element(t57733, ({ const Value t57732[] = {s2_28717, Value(4.0)}; call(G.mod2_2693, undefined, t57732, uint32_t(2)); })); });
Value signs_28720 = Value(array());
{ Box* q2_28722 = box(Value(0.0));
for (bool t57734 = false;; t57734 = true) { if (t57734) { q2_28722 = box(q2_28722->v); (q2_28722->v = Value((num(q2_28722->v) + 1.0)));
 } if (!less(q2_28722->v, Value(5.0), 2)) break;
{
double k_28723 = (1.0 - (num(q2_28722->v) * 0.13)); double y_28724 = (1.6 * (1.0 - k_28723));
(void)({ const Value t57735 = P14_28713; ({ const Value t57736[] = {listed({listed({Value(((-5.6) * k_28723)), Value(y_28724)}), listed({Value(((-5.6) * k_28723)), Value(((6.0 * k_28723) + y_28724))}), listed({Value(((-5.4) * k_28723)), Value(((9.0 * k_28723) + y_28724)), Value(0.0), Value(((9.2 * k_28723) + y_28724))}), listed({Value((5.4 * k_28723)), Value(((9.0 * k_28723) + y_28724)), Value((5.6 * k_28723)), Value(((6.0 * k_28723) + y_28724))}), listed({Value((5.6 * k_28723)), Value(y_28724)})}), ({ const Value t57737 = K_28710; ({ const Value t57738[] = {({ const Value t57739 = K_28710; ({ const Value t57740[] = {({ const Value t57741 = K_28710; ({ const Value t57742[] = {({ const Value t57743 = L2_28715; ({ const Value t57744[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t57743, NM(229), SITE(35982), t57744, uint32_t(1)); }); }), G.BLACK19_2622, Value((0.1 * num(q2_28722->v)))}; invoke(t57741, NM(189), SITE(35983), t57742, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_28718))))}; invoke(t57739, NM(189), SITE(35984), t57740, uint32_t(3)); }); })}; invoke(t57737, NM(188), SITE(35985), t57738, uint32_t(1)); }); })}; invoke(t57735, NM(456), SITE(35986), t57736, uint32_t(2)); }); });
for (Walk t57745(listed({Value((-1.0)), Value(1.0)})); t57745.next();) { Value d_28725 = t57745.now();
(void)({ const Value t57746 = signs_28720; ({ const Value t57747[] = {Value(function(w3416, "", 0, {Value(reinterpret_cast<uint64_t>(q2_28722), 0), K_28710, P14_28713, d_28725, Value(k_28723), Value(y_28724), s2_28717}, 2))}; invoke(t57746, NM(942), SITE(35987), t57747, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t57748 = P14_28713; ({ const Value t57749[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t57750 = K_28710; ({ const Value t57751[] = {({ const Value t57752 = K_28710; ({ const Value t57753[] = {({ const Value t57754 = L2_28715; ({ const Value t57755[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t57754, NM(229), SITE(35988), t57755, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_28718))))}; invoke(t57752, NM(189), SITE(35989), t57753, uint32_t(3)); }); })}; invoke(t57750, NM(188), SITE(35990), t57751, uint32_t(1)); }); }), Value(false)}; invoke(t57748, NM(203), SITE(35991), t57749, uint32_t(3)); }); });
for (Walk t57756(listed({Value((-1.0)), Value(1.0)})); t57756.next();) { Value d_28727 = t57756.now();
{ double q2_28728 = 0.0;
for (; (q2_28728 < 5.0); (q2_28728 = (q2_28728 + 1.0))) {
{
double k_28729 = (1.0 - (q2_28728 * 0.13)); double k2_28730 = (k_28729 - 0.115); double y_28731 = (1.6 * (1.0 - k_28729)); double y2_28732 = (1.6 * (1.0 - k2_28730));
(void)({ const Value t57758 = P14_28713; ({ const Value t57759[] = {listed({listed({Value(((num(d_28727) * 5.55) * k_28729)), Value(y_28731)}), listed({Value(((num(d_28727) * 5.55) * k2_28730)), Value(y2_28732)}), listed({Value(((num(d_28727) * 5.55) * k2_28730)), Value((y2_28732 + (2.5 * k2_28730)))}), listed({Value(((num(d_28727) * 5.55) * k_28729)), Value((y_28731 + (2.5 * k_28729)))})}), ({ const Value t57760 = K_28710; ({ const Value t57761[] = {({ const Value t57762 = K_28710; ({ const Value t57763[] = {({ const Value t57764 = K_28710; ({ const Value t57765[] = {({ const Value t57766 = L2_28715; ({ const Value t57767[] = {({ Value t57769 = G.BAND_2626; element(t57769, ({ const Value t57768[] = {add(add(s2_28717, Value((q2_28728 * 3.0))), d_28727), Value(8.0)}; call(G.mod2_2693, undefined, t57768, uint32_t(2)); })); })}; invoke(t57766, NM(229), SITE(35992), t57767, uint32_t(1)); }); }), ({ const Value t57770 = K_28710; ({ const Value t57771[] = {G.WARM21_2620, get(L2_28715, NM(62), SITE(35993)), Value(0.4)}; invoke(t57770, NM(189), SITE(35994), t57771, uint32_t(3)); }); }), Value(0.55)}; invoke(t57764, NM(189), SITE(35995), t57765, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_28718)))}; invoke(t57762, NM(189), SITE(35996), t57763, uint32_t(3)); }); })}; invoke(t57760, NM(188), SITE(35997), t57761, uint32_t(1)); }); }), Value(false)}; invoke(t57758, NM(203), SITE(35998), t57759, uint32_t(3)); }); });
}
} }
}
for (Walk t57772(signs_28720); t57772.next();) { Value g_28733 = t57772.now();
(void)call(g_28733, undefined, nullptr, uint32_t(0));
}
{ double e_28734 = 0.0;
for (; (e_28734 < 5.0); (e_28734 = (e_28734 + 1.0))) {
(void)({ const Value t57774[] = {K_28710, get(i_28711, NM(81), SITE(35999)), add(get(i_28711, NM(74), SITE(36000)), Value(0.1)), Value(({ double t57775 = (num(s2_28717) * 9.0); (t57775 + e_28734); })), Value(9.0), Value((0.9 + (0.1 * e_28734))), made(SHAPE(137), {Value(0.86)})}; call(G.goes_2747, undefined, t57774, uint32_t(7)); });
} }
for (Walk t57776(listed({Value((-1.0)), Value(1.0)})); t57776.next();) { Value d_28735 = t57776.now();
(void)({ const Value t57777 = P14_28713; ({ const Value t57778[] = {Value(((num(d_28735) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t57779[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_28714, undefined, t57779, uint32_t(1)); })}; invoke(t57777, NM(204), SITE(36001), t57778, uint32_t(5)); }); });
}
(void)({ const Value t57780 = P14_28713; ({ const Value t57781[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t57782[] = {K_28710, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit4_2641, undefined, t57782, uint32_t(3)); })}; invoke(t57780, NM(456), SITE(36002), t57781, uint32_t(2)); }); });
(void)({ const Value t57783[] = {K_28710, P14_28713, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_28719, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(510), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate2_2645, undefined, t57783, uint32_t(9)); });
Value l_28721 = Value(array());
{ double e_28736 = 0.0;
for (; (e_28736 <= 22.0); (e_28736 = (e_28736 + 1.0))) {
{
double a2_28737 = ((M_PI * e_28736) / 22.0);
(void)({ const Value t57785 = l_28721; ({ const Value t57786[] = {listed({Value(((-std::cos(a2_28737)) * 6.7)), Value((6.0 + (std::sin(a2_28737) * 5.0)))})}; invoke(t57785, NM(5), SITE(36003), t57786, uint32_t(1)); }); });
}
} }
(void)({ const Value t57787[] = {K_28710, P14_28713, l_28721, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_28718))), Value(1.2)}; call(G.lampRow_1966, undefined, t57787, uint32_t(6)); });
return undefined;
}
Value w3415(const Call& c) { (void)c;  return Value(f3415(c[0], c[1], c[2])); }
// function 95949
Value w3540(const Call& c) { Globals& G = *now_; (void)c;   const double S03_29609 = num(c.fn->held_()[0]); const Value S110_29610 = c.fn->held_()[1]; const Value P14_29607 = c.fn->held_()[2]; const double step3_29613 = num(c.fn->held_()[3]); const Value at11_29608 = c.fn->held_()[4];  Value q2_29681 = c[0]; 
return ((less(element(q2_29681, 0.0), Value((S03_29609 - 0.000001)), 3) && ({ Value t60021 = element(q2_29681, 0.0); less(t60021, add(S110_29610, Value(0.000001)), 2); })) ? ({ Value t60020 = ({ const Value t60018[] = {Value(S03_29609), ({ const Value t60019[] = {S110_29610, element(q2_29681, 0.0)}; call(G.min10_2909, undefined, t60019, uint32_t(2)); })}; call(G.max10_2910, undefined, t60018, uint32_t(2)); }); f3532(t60020, element(q2_29681, 1.0), P14_29607, S03_29609, step3_29613, at11_29608); }) : null);
}
// topAt2 97764
Value f3568(double x_29956, Value l_29930) { Globals& G = *now_; 
Value y_29957 = Value(0.0); Value s2_29958 = null;
for (Walk t60697(l_29930); t60697.next();) { Value q2_29959 = t60697.now();
{
if (((x_29956 < (num(get(q2_29959, NM(297), SITE(37612))) - 0.05)) || less(Value(x_29956), add(get(q2_29959, NM(597), SITE(37613)), Value(0.05)), 1))) {
continue;
}
Value a2_29960 = ({ const Value t60698[] = {get(q2_29959, NM(571), SITE(37614)), Value(0.0)}; call(G.span5_2980, undefined, t60698, uint32_t(2)); }); Value t_29961 = (truthy(({ const Value t60700 = ({ const Value t60699 = get(q2_29959, NM(209), SITE(37618)); !truthy(t60699) ? t60699 : Value(less(Value(x_29956), get(get(q2_29959, NM(209), SITE(37619)), NM(297), SITE(37620)), 1)); }); !truthy(t60700) ? t60700 : Value(less(Value(x_29956), get(get(q2_29959, NM(209), SITE(37621)), NM(597), SITE(37622)), 0)); })) ? get(get(q2_29959, NM(209), SITE(37615)), NM(599), SITE(37616)) : get(q2_29959, NM(599), SITE(37617)));
(void)({ a2_29960; undefined; });
if (less(t_29961, y_29957, 1)) {
{
(void)(y_29957 = t_29961);
(void)(s2_29958 = q2_29959);
}
}
}
}
return listed({y_29957, s2_29958});
}
// function 98257
Value w3623(const Call& c) { (void)c;     Value a2_30250 = c[0]; Value b_30251 = c[1]; 
return Value((num(a2_30250) - num(b_30251)));
}
// rise 98774
Value f3717(Value x_30757, Value lots_30741, Value drawn_30733, Value ground4_30732, Value off3_30731, Value sg_30735, Value M6_30736, Value cols_30737, Value sc_30727, Value out7_30729) { 
(void)(x_30757 = Value((Jround((num(x_30757) * 2.0)) / 2.0)));
Value v_30758 = ({ const Value t61985 = lots_30741; ({ const Value t61986[] = {x_30757}; invoke(t61985, NM(147), SITE(38807), t61986, uint32_t(1)); }); });
if (({ Value t61987 = v_30758; equal(t61987, ({ 0.0; undefined; })); })) {
{
Value a2_30759 = f3716(x_30757, 0.0, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729);
(void)({ const Value t61988 = lots_30741; ({ const Value t61989[] = {x_30757, (v_30758 = listed({Value((num(a2_30759) - num(({ const Value t61990[] = {x_30757}; call(drawn_30733, undefined, t61990, uint32_t(1)); })))), Value(std::fabs(({ Value t61991 = f3716(add(x_30757, Value(5.0)), 0.0, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729); (num(t61991) - num(f3716(Value((num(x_30757) - 5.0)), 0.0, ground4_30732, off3_30731, sg_30735, M6_30736, cols_30737, sc_30727, out7_30729))); })))}))}; invoke(t61988, NM(150), SITE(38808), t61989, uint32_t(2)); }); });
}
}
return v_30758;
}
// tone3 99174
Value w3755(const Call& c) { (void)c;     Value q2_30991 = c[0]; 
return q2_30991;
}
// h4 99698
Value f3789(double e_31191, Box* n3_31171, Value s2_31172, Box* r_31187, Box* i_31188) { Globals& G = *now_; 
return ({ const Value t62723[] = {Value(({ double t62724 = (num(n3_31171->v) * 2.0); (t62724 + (less(s2_31172, Value(0.0), 1) ? 1.0 : 0.0)); })), r_31187->v, i_31188->v, Value(e_31191)}; call(G.hash_29, undefined, t62723, uint32_t(4)); });
}
// fine 102040
Value w3878(const Call& c) { Globals& G = *now_; (void)c;   const double k_31697 = num(c.fn->held_()[0]); const double W6_31698 = num(c.fn->held_()[1]); const double H5_31699 = num(c.fn->held_()[2]); const Value top2_31702 = c.fn->held_()[3]; const Value d_31700 = c.fn->held_()[4];  Value x_31723 = c[0]; 
Value v_31724 = ({ const Value t63452[] = {Value(((num(x_31723) * k_31697) + 4.0)), Value(4.0), Value((W6_31698 - 6.0))}; call(G.clamp_25, undefined, t63452, uint32_t(3)); }); double i_31725 = std::floor(num(v_31724));
return ({ const Value t63453[] = {f3879(i_31725, H5_31699, top2_31702, k_31697, d_31700, W6_31698), f3879((i_31725 + 1.0), H5_31699, top2_31702, k_31697, d_31700, W6_31698), Value((num(v_31724) - i_31725))}; call(G.mix_26, undefined, t63453, uint32_t(3)); });
}
// function 102328
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   const Value ring5_31981 = c.fn->held_()[0]; const Value i_32035 = c.fn->held_()[1]; const Value n3_31982 = c.fn->held_()[2]; const Value l_32034 = c.fn->held_()[3]; const Value m3_31983 = c.fn->held_()[4]; const double M6_31977 = num(c.fn->held_()[5]);  Value p_32036 = c[0]; Value j_32037 = c[1]; 
Value a2_32038 = element(element(ring5_31981, Jmax(0.0, (num(i_32035) - 1.0))), j_32037); Value b_32039 = element(element(ring5_31981, ({ double t64274 = (num(n3_31982) - 1.0); Jmin(t64274, num(add(i_32035, Value(1.0)))); })), j_32037); Value q2_32040 = element(l_32034, Jmax(0.0, (num(j_32037) - 1.0))); Value r_32041 = element(l_32034, ({ double t64275 = (num(m3_31983) - 1.0); Jmin(t64275, num(add(j_32037, Value(1.0)))); })); Value e_32042 = listed({Value(({ Value t64276 = element(b_32039, 0.0); (num(t64276) - num(element(a2_32038, 0.0))); })), Value(({ Value t64277 = element(b_32039, 1.0); (num(t64277) - num(element(a2_32038, 1.0))); })), Value(({ Value t64278 = element(b_32039, 2.0); (num(t64278) - num(element(a2_32038, 2.0))); }))}); Value f3_32043 = listed({Value(({ Value t64279 = element(r_32041, 0.0); (num(t64279) - num(element(q2_32040, 0.0))); })), Value(({ Value t64280 = element(r_32041, 1.0); (num(t64280) - num(element(q2_32040, 1.0))); })), Value(({ Value t64281 = element(r_32041, 2.0); (num(t64281) - num(element(q2_32040, 2.0))); }))});
Value v_32044 = listed({Value(({ double t64284 = ({ Value t64282 = element(e_32042, 1.0); (num(t64282) * num(element(f3_32043, 2.0))); }); (t64284 - ({ Value t64283 = element(e_32042, 2.0); (num(t64283) * num(element(f3_32043, 1.0))); })); })), Value(({ double t64287 = ({ Value t64285 = element(e_32042, 2.0); (num(t64285) * num(element(f3_32043, 0.0))); }); (t64287 - ({ Value t64286 = element(e_32042, 0.0); (num(t64286) * num(element(f3_32043, 2.0))); })); })), Value(({ double t64290 = ({ Value t64288 = element(e_32042, 0.0); (num(t64288) * num(element(f3_32043, 1.0))); }); (t64290 - ({ Value t64289 = element(e_32042, 1.0); (num(t64289) * num(element(f3_32043, 0.0))); })); }))});
double g_32045 = num(({ const Value t64293 = ({ const Value t64291 = global(NM(39), SITE(40107)); ({ Arr* t64292 = array(1); spread(t64292, v_32044); const Value t64292r = invoke(t64291, NM(1650), SITE(40108), t64292->a, uint32_t(t64292->n)); keep(t64292); t64292r; }); }); truthy(t64293) ? t64293 : Value(1.0); }));
(void)(v_32044 = ({ const Value t64294 = v_32044; ({ const Value t64295[] = {Value(function(w3928, "", 1, {Value(g_32045)}, 2))}; invoke(t64294, NM(41), SITE(40109), t64295, uint32_t(1)); }); }));
if ((({ double t64297 = ({ Value t64296 = element(v_32044, 0.0); (num(t64296) * num(element(p_32036, 0.0))); }); (t64297 + (less(j_32037, Value(M6_31977), 1) ? (num(element(v_32044, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_32044 = ({ const Value t64298 = v_32044; ({ const Value t64299[] = {Value(function(w3929, "", 1, {}, 2))}; invoke(t64298, NM(41), SITE(40110), t64299, uint32_t(1)); }); }));
}
if (equal(i_32035, Value(0.0))) {
(void)(v_32044 = ({ const Value t64300[] = {listed({element(v_32044, 0.0), element(v_32044, 1.0), Value((-0.9))})}; call(G.norm_3156, undefined, t64300, uint32_t(1)); }));
}
if (equal(i_32035, Value((num(n3_31982) - 1.0)))) {
(void)(v_32044 = ({ const Value t64301[] = {listed({element(v_32044, 0.0), element(v_32044, 1.0), Value(0.9)})}; call(G.norm_3156, undefined, t64301, uint32_t(1)); }));
}
if (equal(j_32037, Value((num(m3_31983) - 1.0)))) {
(void)(v_32044 = ({ const Value t64302[] = {listed({Value(0.0), element(v_32044, 1.0), element(v_32044, 2.0)})}; call(G.norm_3156, undefined, t64302, uint32_t(1)); }));
}
return v_32044;
}
// function 102477
Value w3971(const Call& c) { (void)c;   const Value q2_32182 = c.fn->held_()[0]; const Value ring5_31981 = c.fn->held_()[1];  const Value t64472 = listOf(c[0]); Value a2_32189 = element(t64472, 0.0); Value b_32190 = element(t64472, 1.0); 
return ({ const Value t64473[] = {element(element(ring5_31981, a2_32189), b_32190)}; call(q2_32182, undefined, t64473, uint32_t(1)); });
}
// roof3 125442
Value f4126(Value P14_33041, Value i_33042, double room7_33043, Value side7_33044) { 
double e_33045 = 47.4; double s2_33046 = (equal(side7_33044, TX(32)) ? 1.0 : (-1.0)); double y_33047 = (e_33045 + 2.6);
if ((room7_33043 < (e_33045 - 1.0))) {
return undefined;
}

(void)({ const Value t66039 = P14_33041; ({ const Value t66040[] = {glue({TX(2374), Value((e_33045 - 0.5)), TX(2375), Value((e_33045 + 0.4)), TX(2376), Value((e_33045 + 0.6)), TX(2377), Value((e_33045 + 0.6)), TX(2378), Value((e_33045 + 0.6)), TX(2379), Value((e_33045 + 0.4)), TX(2380), Value((e_33045 - 0.5)), TX(2297)}), Value((e_33045 - 1.0)), Value((e_33045 + 34.0)), listed({listed({Value(0.0), TX(2304)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t66039, NM(192), SITE(40929), t66040, uint32_t(4)); }); });
for (Walk t66041(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t66041.next();) { const Value t66042 = listOf(t66041.now()); Value a2_33051 = element(t66042, 0.0); Value b_33052 = element(t66042, 1.0);
{
Value v_33053 = f4127(a2_33051, b_33052, s2_33046, y_33047);
(void)({ const Value t66043 = P14_33041; ({ const Value t66044[] = {v_33053, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t66043, NM(154), SITE(40930), t66044, uint32_t(2)); }); });
(void)({ const Value t66045 = P14_33041; ({ const Value t66046[] = {v_33053, Value(y_33047), Value((y_33047 + 14.0)), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.16), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.34)})})}; invoke(t66045, NM(192), SITE(40931), t66046, uint32_t(4)); }); });
(void)({ const Value t66047 = P14_33041; ({ const Value t66048[] = {v_33053, Value(0.5), TX(1408), Value(0.75)}; invoke(t66047, NM(156), SITE(40932), t66048, uint32_t(4)); }); });
(void)({ const Value t66049 = P14_33041; ({ const Value t66050[] = {glue({TX(2295), Value(((num(a2_33051) - 3.0) * s2_33046)), TX(25), Value((y_33047 + 1.5)), TX(2296), Value((num(add(b_33052, Value(3.0))) * s2_33046)), TX(25), Value((y_33047 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t66049, NM(156), SITE(40933), t66050, uint32_t(4)); }); });
(void)({ const Value t66051 = P14_33041; ({ const Value t66052[] = {glue({TX(2295), Value(((num(a2_33051) - 6.0) * s2_33046)), TX(25), Value((y_33047 + 13.4)), TX(2296), Value((num(add(b_33052, Value(6.0))) * s2_33046)), TX(25), Value((y_33047 + 13.4))}), Value(0.9), TX(1408), Value(0.6)}; invoke(t66051, NM(156), SITE(40934), t66052, uint32_t(4)); }); });
}
}
return undefined;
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
// function 130718
Value w4175(const Call& c) { (void)c;   const double v_33464 = num(c.fn->held_()[0]);  Value n3_33465 = c[0]; 
return Value((num(n3_33465) * v_33464));
}
// function 131529
Value w4201(const Call& c) { (void)c;   const Value l_33578 = c.fn->held_()[0];  Value head5_33594 = c[0]; 
return made(SHAPE(607), {head5_33594, ({ const Value t67341 = ({ const Value t67339 = l_33578; ({ const Value t67340[] = {Value(function(w4202, "", 1, {head5_33594}, 2))}; invoke(t67339, NM(4), SITE(41619), t67340, uint32_t(1)); }); }); ({ const Value t67342[] = {f4196(TX(2529))}; invoke(t67341, NM(21), SITE(41620), t67342, uint32_t(1)); }); })});
}
// function 139628
Value w4373(const Call& c) { (void)c;     Value y_34251 = c[0]; 
return get(y_34251, NM(606), SITE(43006));
}
// ladderWithout 139945
Value f4398(Value s2_34363, Value cls_34364) { Globals& G = *now_; 
Value l_34365 = ({ const Value t69099[] = {s2_34363, f4392(s2_34363, cls_34364)}; call(G.shuffle_4140, undefined, t69099, uint32_t(2)); }); double n3_34366 = 0.0;
Value got_34367 = Value(object());
(void)({ const Value t69100 = l_34365; ({ const Value t69101[] = {Value(function(w4399, "", 1, {got_34367}, 2))}; invoke(t69100, NM(12), SITE(43240), t69101, uint32_t(1)); }); });
while (less(lengthOf(l_34365, SITE(43241)), Value(1.0), 1)) {
{
Value next3_34369 = Value(array());
{ double k_34370 = 0.0;
for (; ({ double t69103 = k_34370; less(Value(t69103), lengthOf(l_34365, SITE(43242)), 0); }); (void)(k_34370 = (k_34370 + 2.0))) {
{
Value w_34371 = (truthy(({ Value t69108 = l_34365; element(t69108, (k_34370 + 1.0)); })) ? ({ const Value t69104[] = {s2_34363, ({ Value t69105 = l_34365; element(t69105, k_34370); }), ({ Value t69106 = l_34365; element(t69106, (k_34370 + 1.0)); }), Value(true)}; call(G.beats_4232, undefined, t69104, uint32_t(4)); }) : ({ Value t69107 = l_34365; element(t69107, k_34370); }));
(void)({ const Value t69109 = got_34367; const Value t69110 = w_34371; const Value t69111 = element(t69109, t69110); const Value t69112 = add(t69111, Value(10.0)); put(t69109, t69110, t69112); t69112; });
(void)({ const Value t69113 = next3_34369; ({ const Value t69114[] = {w_34371}; invoke(t69113, NM(5), SITE(43243), t69114, uint32_t(1)); }); });
if (equal(lengthOf(l_34365, SITE(43244)), Value(2.0))) {
{
(void)({ const Value t69115 = got_34367; const Value t69116 = w_34371; const Value t69117 = element(t69115, t69116); const Value t69118 = add(t69117, Value(5.0)); put(t69115, t69116, t69118); t69118; });
(void)({ const Value t69119 = got_34367; const Value t69120 = (equal(w_34371, ({ Value t69125 = l_34365; element(t69125, k_34370); })) ? ({ Value t69123 = l_34365; element(t69123, (k_34370 + 1.0)); }) : ({ Value t69124 = l_34365; element(t69124, k_34370); })); const Value t69121 = element(t69119, t69120); const Value t69122 = add(t69121, Value(2.0)); put(t69119, t69120, t69122); t69122; });
}
}
}
} }
(void)(l_34365 = next3_34369);
(n3_34366 = (n3_34366 + 1.0));
}
}
for (Keys t69126(got_34367); t69126.next();) { Value id_34372 = t69126.now();
(void)({ const Value t69127[] = {s2_34363, cls_34364, id_34372, element(got_34367, id_34372)}; call(G.score_4233, undefined, t69127, uint32_t(4)); });
}
return element(l_34365, 0.0);
}
// function 140451
Value w4462(const Call& c) { (void)c;   const Value what_34577 = c.fn->held_()[0];  Value x_34590 = c[0]; 
return Value(!equal(get(x_34590, NM(154), SITE(43924)), what_34577));
}
// won 141582
Value f4506(Value s2_34724) { 
return ({ const bool t70435 = equal(({ Value t70430; t70430 = ({ const Value t70431 = get(s2_34724, NM(1899), SITE(44477)); if (t70431.none()) goto L70429; get(t70431, NM(1681), SITE(44478)); }); L70429: t70430; }), TX(3078)); t70435 ? Value(t70435) : ({ Value t70433; t70433 = ({ const Value t70434 = get(s2_34724, NM(1899), SITE(44479)); if (t70434.none()) goto L70432; get(t70434, NM(1989), SITE(44480)); }); L70432: t70433; }); });
}
// function 142256
Value w4570(const Call& c) { Globals& G = *now_; (void)c;     Value i_34957 = c[0]; 
return element(get(element(G.T3_4148, i_34957), NM(1774), SITE(45679)), 2.0);
}
// function 143216
Value w4635(const Call& c) { (void)c;     Value p2_35213 = c[0]; 
(void)({ const Value t72150 = p2_35213; ({ const Value t72151[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(3544)}; invoke(t72150, NM(97), SITE(46058), t72151, uint32_t(5)); }); });
for (Walk t72152(listed({Value(0.12), Value(1.1)})); t72152.next();) { Value a2_35214 = t72152.now();
(void)({ const Value t72153 = p2_35213; ({ const Value t72154[] = {listed({listed({a2_35214, Value(0.0)}), listed({a2_35214, Value((-0.16))}), listed({add(a2_35214, Value(0.001)), Value(0.0)})}), TX(2404), Value(0.02)}; invoke(t72153, NM(156), SITE(46059), t72154, uint32_t(3)); }); });
}
return undefined;
}
// function 144192
Value w4729(const Call& c) { (void)c;   const bool old2_35519 = truthy(c.fn->held_()[0]); const Value i1_35505 = c.fn->held_()[1]; const Value i2_35506 = c.fn->held_()[2];  Value p2_35528 = c[0]; 
return f4139(p2_35528, (old2_35519 ? i1_35505 : i2_35506), made(SHAPE(745), {Value(0.0)}));
}
// function 145483
Value w4836(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value R3_35842 = c.fn->held_()[1];  Value p2_35917 = c[0]; 
(void)({ const Value t73811 = p2_35917; ({ const Value t73812[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t73811, NM(281), SITE(47017), t73812, uint32_t(3)); }); });
for (Walk t73813(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t73813.next();) { const Value t73814 = listOf(t73813.now()); Value a2_35918 = element(t73814, 0.0); Value b_35919 = element(t73814, 1.0);
{
(void)({ const Value t73815 = p2_35917; ({ const Value t73816[] = {a2_35918, b_35919, Value(0.56), Value(0.44), ({ const Value t73817[] = {TX(3836)}; call(dim6_35845, undefined, t73817, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t73815, NM(97), SITE(47018), t73816, uint32_t(7)); }); });
{ double n3_35920 = 0.0;
for (; (n3_35920 < 16.0); (n3_35920 = (n3_35920 + 1.0))) {
{
Value u_35921 = ({ Value t73819 = add(a2_35918, Value(0.04)); add(t73819, Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_35922 = ({ Value t73820 = add(b_35919, Value(0.04)); add(t73820, Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t73821 = p2_35917; ({ const Value t73822[] = {listed({listed({u_35921, v_35922}), listed({add(u_35921, Value(0.08)), add(v_35922, Value((0.02 * (num(call(R3_35842, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t73823[] = {TX(3837)}; call(dim6_35845, undefined, t73823, uint32_t(1)); }), Value(0.006)}; invoke(t73821, NM(156), SITE(47019), t73822, uint32_t(3)); }); });
}
} }
for (Walk t73824(listed({Value(0.17), Value(0.39)})); t73824.next();) { Value e_35923 = t73824.now();
(void)({ const Value t73825 = p2_35917; ({ const Value t73826[] = {listed({listed({add(a2_35918, e_35923), b_35919}), listed({add(a2_35918, e_35923), add(b_35919, Value(0.44))})}), ({ const Value t73827[] = {TX(3778)}; call(dim6_35845, undefined, t73827, uint32_t(1)); }), Value(0.009)}; invoke(t73825, NM(156), SITE(47020), t73826, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 146092
Value w4860(const Call& c) { (void)c;   const Value w_35999 = c.fn->held_()[0]; const Value k_35996 = c.fn->held_()[1]; const double top2_36005 = num(c.fn->held_()[2]); const Value X_35997 = c.fn->held_()[3]; const Value P14_35993 = c.fn->held_()[4];  Value p2_36019 = c[0]; 
double L2_36020 = (num(w_35999) / num(k_35996)); double up6_36021 = (top2_36005 / num(k_35996));
{ double y_36022 = 0.2;
for (; (y_36022 < up6_36021); (void)(y_36022 = (y_36022 + 0.16))) {
(void)({ const Value t74273 = p2_36019; ({ const Value t74274[] = {listed({listed({Value(0.0), Value(y_36022)}), listed({Value(L2_36020), Value(y_36022)})}), TX(3923), Value(0.012)}; invoke(t74273, NM(156), SITE(47243), t74274, uint32_t(3)); }); });
} }
{ double a2_36023 = (Jmod((num(({ const Value t74276[] = {get(P14_35993, NM(99), SITE(47244))}; call(X_35997, undefined, t74276, uint32_t(1)); })) / num(k_35996)), 1.2) - 1.2);
for (; (a2_36023 < L2_36020); (void)(a2_36023 = (a2_36023 + 1.2))) {
{
(void)({ const Value t74277 = p2_36019; ({ const Value t74278[] = {Value(a2_36023), Value(0.1), Value(0.07), Value(up6_36021), TX(3924), Value(0.0)}; invoke(t74277, NM(97), SITE(47245), t74278, uint32_t(6)); }); });
(void)({ const Value t74279 = p2_36019; ({ const Value t74280[] = {listed({listed({Value((a2_36023 + 0.07)), Value((0.1 + (up6_36021 * 0.55)))}), listed({Value((a2_36023 + 0.6)), Value(0.1)})}), TX(3924), Value(0.05)}; invoke(t74279, NM(156), SITE(47246), t74280, uint32_t(3)); }); });
}
} }
{ double n3_36024 = 0.0;
for (; (n3_36024 < 5.0); (n3_36024 = (n3_36024 + 1.0))) {
(void)({ const Value t74282 = p2_36019; ({ const Value t74283[] = {Value(Jmod(((n3_36024 * 1.73) + 0.4), L2_36020)), Value((up6_36021 * (0.35 + (0.13 * Jmod(n3_36024, 4.0))))), Value(0.05), Value(0.012), TX(3925), Value(0.0)}; invoke(t74282, NM(97), SITE(47247), t74283, uint32_t(6)); }); });
} }
return undefined;
}
// function 146284
Value w4891(const Call& c) { (void)c;   const double L2_36080 = num(c.fn->held_()[0]);  Value p3_36081 = c[0]; 
return ({ const Value t74502 = p3_36081; ({ const Value t74503[] = {Value(0.5), Value(function(w4892, "", 0, {p3_36081, Value(L2_36080)}, 2))}; invoke(t74502, NM(952), SITE(47357), t74503, uint32_t(2)); }); });
}
// function 147356
Value w4947(const Call& c) { (void)c;   const Value t_36231 = c.fn->held_()[0]; const Value X_36226 = c.fn->held_()[1]; const Value u_36232 = c.fn->held_()[2];  Value p_36236 = c[0]; 
if (less(t_36231, Value(12.9), 1)) {
(void)({ const Value t74923 = p_36236; ({ const Value t74924[] = {add(X_36226, Value(1.35)), Value(0.0), Value(function(w4948, "", 1, {}, 2))}; invoke(t74923, NM(404), SITE(47574), t74924, uint32_t(3)); }); });
} else {
(void)({ const Value t74925 = p_36236; ({ const Value t74926[] = {X_36226, Value(0.122), Value(function(w4949, "", 1, {u_36232, t_36231}, 2))}; invoke(t74925, NM(404), SITE(47575), t74926, uint32_t(3)); }); });
}
return undefined;
}
// at 147611
Value w5009(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36408 = c.fn->held_()[0]; const bool v_36407 = truthy(c.fn->held_()[1]); const Value d_36404 = c.fn->held_()[2]; const Value G14_36406 = c.fn->held_()[3];  Value t_36412 = c[0]; 
Value y_36413 = ({ Value t75312 = listed({listed({Value(0.0), X_36408, TX(48)}), listed({Value(1.4), X_36408, (v_36407 ? TX(1091) : TX(907))}), listed({Value(4.6), X_36408, TX(969)})}); f4697(t_36412, TX(2701), t75312, made(SHAPE(171), {Value((-1.0))})); }); Value m3_36414 = ({ Value t75313 = listed({listed({Value(0.0), add(X_36408, Value(0.85)), TX(922)})}); f4697(t_36412, TX(2707), t75313, made(SHAPE(171), {Value((-1.0))})); });
(void)({ const Value t75314 = made(SHAPE(817), {Value(((less(t_36412, Value(3.0), 1) && less(t_36412, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_36412) * 4.0)))) : 0.0))}); set(m3_36414, NM(601), t75314, SITE(47824)); t75314; });
if ((equal(get(d_36404, NM(107), SITE(47825)), TX(4092)) || equal(get(d_36404, NM(107), SITE(47826)), TX(4106)))) {
return ({ Obj* t75315 = object(4); t75315->put(NM(2052), null); t75315->put(NM(2050), listed({m3_36414, y_36413})); copyInto(t75315, ({ const Value t75316[] = {d_36404, G14_36406, t_36412, Value(equal(get(d_36404, NM(107), SITE(47827)), TX(4106)))}; call(G.dead_4592, undefined, t75316, uint32_t(4)); })); t75315->put(NM(933), Value(function(w5010, "fx", 2, {d_36404, G14_36406, t_36412}, 2))); Value{t75315}; });
}
return made(SHAPE(818), {null, listed({m3_36414, y_36413}), ({ Obj* t75317 = object(4); t75317->put(NM(1696), Value((v_36407 ? 1.0 : 0.0))); t75317->put(NM(240), Value(!v_36407)); copyInto(t75317, (v_36407 ? Value(object()) : ({ const Value t75318[] = {d_36404}; call(G.lying4_4587, undefined, t75318, uint32_t(1)); }))); t75317->put(NM(2078), Value((v_36407 ? 0.0 : (0.012 * std::sin((num(t_36412) * 34.0)))))); Value{t75317}; }), listed({({ const Value t75319[] = {d_36404, G14_36406, Value(G.CHIN_4585)}; call(G.ghost_4589, undefined, t75319, uint32_t(3)); })}), listed({Value(function(w5011, "", 1, {Value(v_36407), G14_36406, t_36412}, 2))})});
}
// x 147710
Value f5046(Value t_36531, double hit2_36525) { Globals& G = *now_; 
return (less(t_36531, Value(hit2_36525), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_36531) / hit2_36525)), 1.35)) + 0.5)) : ({ const Value t75487[] = {Value(0.5), Value(0.0), ({ const Value t75488[] = {t_36531, Value(hit2_36525), Value((hit2_36525 + 0.35))}; call(G.S19_4564, undefined, t75488, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75487, uint32_t(3)); }));
}
// function 148205
Value w5159(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_36940 = c.fn->held_()[0]; const double F6_36943 = num(c.fn->held_()[1]); const bool lift6_36941 = truthy(c.fn->held_()[2]); const Value t_36950 = c.fn->held_()[3]; const double run9_36956 = num(c.fn->held_()[4]); const double y02_36947 = num(c.fn->held_()[5]); const double mouth_36948 = num(c.fn->held_()[6]);  Value p_36958 = c[0]; 
(void)({ const Value t76291 = p_36958; ({ const Value t76292[] = {ex_36940, Value(F6_36943), Value(function(w5160, "", 1, {Value(lift6_36941), t_36950}, 2))}; invoke(t76291, NM(404), SITE(48466), t76292, uint32_t(3)); }); });
if ((run9_36956 > 0.03)) {
{
double w_36961 = (0.008 + (0.016 * run9_36956));
(void)({ const Value t76293 = p_36958; ({ const Value t76294[] = {listed({listed({ex_36940, Value(y02_36947)}), listed({add(ex_36940, Value((0.006 * std::sin((num(t_36950) * 23.0))))), ({ const Value t76295[] = {Value(y02_36947), Value(mouth_36948), ({ const Value t76296[] = {t_36950, Value(0.6), Value(0.8)}; call(G.S21_4622, undefined, t76296, uint32_t(3)); })}; call(G.mix26_4618, undefined, t76295, uint32_t(3)); })})}), TX(3645), Value(w_36961)}; invoke(t76293, NM(156), SITE(48467), t76294, uint32_t(3)); }); });
(void)({ const Value t76297 = p_36958; ({ const Value t76298[] = {listed({listed({Value((num(ex_36940) - (w_36961 * 0.25))), Value((y02_36947 - 0.05))}), listed({Value((num(ex_36940) - (w_36961 * 0.25))), ({ const Value t76299[] = {Value(y02_36947), Value(mouth_36948), Value((num(({ const Value t76300[] = {t_36950, Value(0.6), Value(0.8)}; call(G.S21_4622, undefined, t76300, uint32_t(3)); })) * 0.8))}; call(G.mix26_4618, undefined, t76299, uint32_t(3)); })})}), TX(4221), Value(0.004)}; invoke(t76297, NM(156), SITE(48468), t76298, uint32_t(3)); }); });
}
}
return undefined;
}
// fx 148430
Value w5214(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_37134 = c.fn->held_()[0]; const Value wux_37136 = c.fn->held_()[1]; const Value wy_37131 = c.fn->held_()[2]; const Value t_37133 = c.fn->held_()[3]; const Value gr_37138 = c.fn->held_()[4]; const Value gx_37139 = c.fn->held_()[5];  Value x_37142 = c[0]; Value V3_37143 = c[1]; Value X_37144 = c[2]; 
if (truthy(arc2_37134)) {
(void)({ const Value t76605[] = {x_37142, ({ const Value t76606[] = {wux_37136}; call(X_37144, undefined, t76606, uint32_t(1)); }), Value(({ Value t76607 = get(V3_37143, NM(33), SITE(48632)); (num(t76607) - (num(wy_37131) * num(get(V3_37143, NM(107), SITE(48633))))); })), get(V3_37143, NM(107), SITE(48634)), t_37133, Value(22.0), Value(0.7)}; call(G.sparks2_4384, undefined, t76605, uint32_t(7)); });
}
if (truthy(gr_37138)) {
(void)({ const Value t76608[] = {x_37142, ({ const Value t76609[] = {gx_37139}; call(X_37144, undefined, t76609, uint32_t(1)); }), Value(({ Value t76611 = get(V3_37143, NM(33), SITE(48635)); (num(t76611) - ({ Value t76610 = add(wy_37131, Value(0.045)); (num(t76610) * num(get(V3_37143, NM(107), SITE(48636)))); })); })), get(V3_37143, NM(107), SITE(48637)), t_37133, wy_37131}; call(G.stream4_4634, undefined, t76608, uint32_t(6)); });
}
return undefined;
}
// actFor 148511
Value f5236(Value a2_37224) { 
const Value t76750 = listOf(a2_37224); Value n3_37225 = element(t76750, 0.0); Value x_37226 = element(t76750, 2.0);
if (equal(n3_37225, TX(608))) {
return ({ const Value t76751 = element(made(SHAPE(903), {TX(3640), TX(1091), TX(1091), TX(2547), TX(2548), TX(2546), TX(440), TX(3640), TX(3640), TX(1091), TX(1091), TX(1091), TX(1091), TX(2547), TX(2547), TX(2548), TX(2546), TX(3640), TX(440)}), x_37226); truthy(t76751) ? t76751 : TX(3640); });
}
if (equal(n3_37225, TX(747))) {
return TX(3894);
}
if ((equal(n3_37225, TX(2863)) || equal(n3_37225, TX(2562)))) {
return TX(2863);
}
if (equal(n3_37225, TX(2520))) {
return (truthy(({ const Value t76752 = listed({TX(2805), TX(2804), TX(2802)}); ({ const Value t76753[] = {element(a2_37224, 1.0)}; invoke(t76752, NM(241), SITE(48725), t76753, uint32_t(1)); }); })) ? TX(4232) : TX(4227));
}
if (equal(n3_37225, TX(2290))) {
return (equal(x_37226, TX(4245)) ? TX(2863) : TX(4227));
}
if (equal(n3_37225, TX(4246))) {
return TX(2547);
}
if (equal(n3_37225, TX(4247))) {
return TX(2232);
}
if (equal(n3_37225, TX(2249))) {
return TX(2249);
}
if (equal(n3_37225, TX(4248))) {
return TX(2562);
}
return null;
}
// function 149223
Value w5243(const Call& c) { Globals& G = *now_; (void)c;   const Value room7_37245 = c.fn->held_()[0];  Value k_37258 = c[0]; 
return Value(equal(element(element(G.RARE4_4655, k_37258), 0.0), room7_37245));
}
// at 151179
Value w5332(const Call& c) { Globals& G = *now_; (void)c;   const double B8_37654 = num(c.fn->held_()[0]); const Value G14_37649 = c.fn->held_()[1]; const double tall_37651 = num(c.fn->held_()[2]); const Value a2_37650 = c.fn->held_()[3]; const double A3_37653 = num(c.fn->held_()[4]); const Value table9_37655 = c.fn->held_()[5]; const Value P14_37648 = c.fn->held_()[6]; const Value d_37647 = c.fn->held_()[7];  Value t_37658 = c[0]; 
Value pour_37659 = ({ const Value t77457[] = {t_37658, Value((B8_37654 + 0.4)), Value((B8_37654 + 3.4))}; call(G.on11_4735, undefined, t77457, uint32_t(3)); }); bool late_37660 = less(t_37658, Value((B8_37654 + 3.6)), 1); Value m3_37661 = made(SHAPE(95), {TX(606), TX(3565)});
Value men_37662 = listed({made(SHAPE(921), {TX(4050), Value((num(get(G14_37649, NM(99), SITE(49267))) - 0.3)), Value(1.0), ((Jmod(num(t_37658), 6.0) < 3.0) ? TX(955) : TX(48)), t_37658, Value(tall_37651)}), ({ Obj* t77458 = object(7); t77458->put(NM(877), TX(2707)); t77458->put(NM(0), add(get(G14_37649, NM(99), SITE(49268)), Value(0.6))); t77458->put(NM(85), Value(1.0)); t77458->put(NM(84), ((less(t_37658, Value(2.1), 1) && less(t_37658, Value(4.6), 0)) ? TX(45) : (late_37660 ? TX(655) : TX(922)))); t77458->put(NM(93), t_37658); t77458->put(NM(74), Value(tall_37651)); copyInto(t77458, (late_37660 ? m3_37661 : Value(0.0))); Value{t77458}; }), ({ Obj* t77459 = object(6); t77459->put(NM(877), TX(2701)); t77459->put(NM(0), Value((num(a2_37650) - 0.02))); t77459->put(NM(85), Value(1.0)); t77459->put(NM(84), (late_37660 ? TX(655) : (less(t_37658, Value(A3_37653), 0) ? TX(772) : TX(743)))); t77459->put(NM(93), t_37658); copyInto(t77459, (late_37660 ? m3_37661 : Value(0.0))); Value{t77459}; }), ({ Obj* t77460 = object(7); t77460->put(NM(877), TX(2705)); t77460->put(NM(0), add(a2_37650, Value(0.5))); t77460->put(NM(85), Value(1.0)); t77460->put(NM(84), (less(t_37658, Value(2.0), 0) ? TX(45) : (late_37660 ? TX(655) : TX(922)))); t77460->put(NM(93), t_37658); t77460->put(NM(74), Value(1.0)); copyInto(t77460, (late_37660 ? m3_37661 : Value(0.0))); Value{t77460}; }), made(SHAPE(831), {TX(2706), add(a2_37650, Value(1.55)), Value((-1.0)), TX(48), t_37658})});
Value o_37663 = ({ const Value t77461 = men_37662; ({ const Value t77462[] = {Value((-1.0))}; invoke(t77461, NM(6), SITE(49269), t77462, uint32_t(1)); }); });
if (truthy(pour_37659)) {
(void)f4698(o_37663, add(table9_37655, Value(0.2)), Value(1.36), undefined);
} else {
if (!late_37660) {
(void)f4698(o_37663, add(table9_37655, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t77463 = object(4); t77463->put(NM(898), made(SHAPE(741), {Value(true)})); copyInto(t77463, (truthy(({ const Value t77464[] = {t_37658, Value(A3_37653), Value(B8_37654)}; call(G.on11_4735, undefined, t77464, uint32_t(3)); })) ? made(SHAPE(936), {Value(1.0), Value(array())}) : made(SHAPE(937), {men_37662}))); t77463->put(NM(150), made(SHAPE(938), {Value(1.0), Value(1.0)})); t77463->put(NM(330), (truthy(({ const Value t77465[] = {t_37658, Value(A3_37653), Value(B8_37654)}; call(G.on11_4735, undefined, t77465, uint32_t(3)); })) ? listed({Value(function(w5333, "", 1, {P14_37648, d_37647, t_37658, Value(A3_37653)}, 2))}) : listed({Value(function(w5334, "", 1, {P14_37648, t_37658}, 2)), Value(function(w5336, "", 1, {table9_37655, t_37658, Value(B8_37654), d_37647, pour_37659, Value(late_37660)}, 2))}))); Value{t77463}; });
}
// called2 156535
Value f5385(Value et_37846, Value v_37847) { Globals& G = *now_; 
Value t_37848 = get(G.host3_4947, NM(907), SITE(49877)); Value rv_37849 = get(G.S36_4966, NM(2204), SITE(49878)); Value mine4_37850 = add(get(t_37848, NM(1438), SITE(49879)), et_37846); Value b_37851 = ({ const Value t78033[] = {get(G.S36_4966, NM(78), SITE(49880))}; call(G.best_4988, undefined, t78033, uint32_t(1)); }); bool foul_37852 = less(get(t_37848, NM(1679), SITE(49881)), Value(0.0), 1); Value won_37853 = (truthy(({ Value t78039; t78039 = get(({ const Value t78040 = get(G.S36_4966, NM(2158), SITE(49884)); if (t78040.none()) goto L78038; get(t78040, NM(304), SITE(49885)); }), NM(1968), SITE(49886)); L78038: t78039; })) ? ({ const Value t78034 = G.runs3_5135; ({ const Value t78035[] = {({ const Value t78036 = G.runs3_5135; ({ const Value t78037[] = {t_37848}; invoke(t78036, NM(2210), SITE(49882), t78037, uint32_t(1)); }); })}; invoke(t78034, NM(1905), SITE(49883), t78035, uint32_t(1)); }); }) : null); Value d_37854 = (truthy(won_37853) ? Value(({ double t78041 = (truthy(get(won_37853, NM(231), SITE(49887))) ? 1.0 : (-1.0)); (t78041 * num((equal(get(won_37853, NM(1922), SITE(49889)), TX(494)) ? get(won_37853, NM(1923), SITE(49888)) : Value(0.5)))); })) : (truthy(({ const Value t78042 = rv_37849; !truthy(t78042) ? t78042 : Value(!looseEqual(get(rv_37849, NM(442), SITE(49891)), null)); })) ? Value((num(get(rv_37849, NM(442), SITE(49890))) - num(mine4_37850))) : null)); bool rec_37855 = ((!foul_37852 && !truthy(get(get(G.S36_4966, NM(304), SITE(49892)), NM(463), SITE(49893)))) && (!truthy(b_37851) || less(et_37846, get(b_37851, NM(1919), SITE(49894)), 0))); Value out7_37856 = Value(array());
if (truthy(({ const Value t78044 = ({ const bool t78043 = !foul_37852; t78043 ? Value(t78043) : won_37853; }); !truthy(t78044) ? t78044 : Value(!looseEqual(d_37854, null)); }))) {
{
if (((std::fabs(num(d_37854)) < 0.06) && !foul_37852)) {
(void)({ const Value t78045 = out7_37856; ({ const Value t78046[] = {TX(603), Value(0.1)}; invoke(t78045, NM(5), SITE(49895), t78046, uint32_t(2)); }); });
}
(void)({ const Value t78047 = out7_37856; ({ const Value t78048[] = {add((less(d_37854, Value(0.0), 1) ? TX(1387) : TX(4363)), ((std::fabs(num(d_37854)) < 0.06) ? TX(4364) : ((std::fabs(num(d_37854)) > 1.5) ? TX(3200) : TX(26)))), Value(0.12)}; invoke(t78047, NM(5), SITE(49896), t78048, uint32_t(2)); }); });
}
} else {
if ((foul_37852 && !looseEqual(d_37854, null))) {
(void)({ const Value t78049 = out7_37856; ({ const Value t78050[] = {TX(4363), Value(0.12)}; invoke(t78049, NM(5), SITE(49897), t78050, uint32_t(2)); }); });
} else {
if (!foul_37852) {
(void)({ const Value t78051 = out7_37856; ({ const Value t78052[] = {TX(4365), Value(0.15)}; invoke(t78051, NM(5), SITE(49898), t78052, uint32_t(2)); }); });
}
}
}
(void)({ const Value t78053 = out7_37856; ({ const Value t78054[] = {({ const Value t78055 = G.pa_4948; ({ const Value t78056[] = {et_37846, v_37847, Value((less(d_37854, Value(0.0), 1) || (rec_37855 && !!truthy(b_37851)))), Value((less(d_37854, Value(0.0), 0) && !truthy(({ const bool t78057 = rec_37855; !t78057 ? Value(t78057) : b_37851; }))))}; invoke(t78055, NM(2211), SITE(49899), t78056, uint32_t(4)); }); })}; invoke(t78053, NM(5), SITE(49900), t78054, uint32_t(1)); }); });
if (truthy(({ const bool t78058 = rec_37855; !t78058 ? Value(t78058) : b_37851; }))) {
(void)({ const Value t78059 = out7_37856; ({ const Value t78060[] = {Value(0.2), TX(3009)}; invoke(t78059, NM(5), SITE(49901), t78060, uint32_t(2)); }); });
}
(void)({ const Value t78061 = G.pa_4948; ({ const Value t78062[] = {Value(2.0), out7_37856}; invoke(t78061, NM(935), SITE(49902), t78062, uint32_t(2)); }); });
if (((!foul_37852 && !truthy(get(get(G.S36_4966, NM(304), SITE(49903)), NM(463), SITE(49904)))) && less(et_37846, Value((num(get(({ Value t78064 = get(({ Value t78063 = G.cars5_4944; element(t78063, get(G.S36_4966, NM(78), SITE(49905))); }), NM(1300), SITE(49906)); element(t78064, get(G.S36_4966, NM(1300), SITE(49907))); }), NM(1774), SITE(49908))) * 1.35)), 1))) {
(void)({ const Value t78065 = G.pa_4948; ({ const Value t78066[] = {Value(0.0), Value(0.3), TX(4366)}; invoke(t78065, NM(935), SITE(49909), t78066, uint32_t(3)); }); });
}
(void)({ const Value t78067 = G.stand6_4949; ({ const Value t78068[] = {TX(4367), made(SHAPE(960), {et_37846, v_37847, (foul_37852 ? null : d_37854), Value((rec_37855 && !!truthy(b_37851))), ({ Value t78070; t78070 = ({ const Value t78071 = b_37851; if (t78071.none()) goto L78069; get(t78071, NM(1919), SITE(49910)); }); L78069: t78070; }), Value(foul_37852)})}; invoke(t78067, NM(171), SITE(49911), t78068, uint32_t(2)); }); });
(void)({ const Value t78072[] = {Value(23.0), Value((truthy(({ const bool t78073 = rec_37855; !t78073 ? Value(t78073) : b_37851; })) ? 1.1 : ((looseEqual(d_37854, null) || less(d_37854, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_4997, undefined, t78072, uint32_t(2)); });
return undefined;
}
// function 89
Value w5465(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t79404 = self; ({ const Value t79405[] = {TX(4627)}; invoke(t79404, NM(1899), SITE(51384), t79405, uint32_t(1)); }); });
}
// a2 1514
double f5606(Value hz_38742, double dt_38736) { 
return (1.0 - std::exp((((-6.2832) * num(hz_38742)) * dt_38736)));
}
// label 1531
Value w5607(const Call& c) { Globals& G = *now_; (void)c;     Value x_38743 = c[0]; Value t_38744 = c[1]; Value px3_38745 = c[2]; Value py2_38746 = c[3]; Value t81062 = c[4]; if (t81062.undef()) t81062 = Value(11.0); Value size2_38747 = t81062; Value t81063 = c[5]; if (t81063.undef()) t81063 = get(G.C_113, NM(210), SITE(52873)); Value color_38748 = t81063; Value t81064 = c[6]; if (t81064.undef()) t81064 = TX(35); Value align_38749 = t81064; Value t81065 = c[7]; if (t81065.undef()) t81065 = Value(500.0); Value w_38750 = t81065; 
(void)({ const Value t81067 = ({ const Value t81066[] = {size2_38747, w_38750}; call(G.F_114, undefined, t81066, uint32_t(2)); }); set(x_38743, NM(48), t81067, SITE(52874)); t81067; });
(void)({ const Value t81068 = color_38748; set(x_38743, NM(49), t81068, SITE(52875)); t81068; });
(void)({ const Value t81069 = align_38749; set(x_38743, NM(52), t81069, SITE(52876)); t81069; });
(void)({ const Value t81070 = x_38743; ({ const Value t81071[] = {t_38744, px3_38745, py2_38746}; invoke(t81070, NM(53), SITE(52877), t81071, uint32_t(3)); }); });
(void)({ const Value t81072 = TX(35); set(x_38743, NM(52), t81072, SITE(52878)); t81072; });
return undefined;
}
// flanks 1675
Value w5630(const Call& c) { Globals& G = *now_; (void)c;     Value w_38836 = c[0]; 
return (truthy(get(G.HUD_142, NM(1545), SITE(53018))) ? listed({Value(0.0), Value(0.0)}) : (truthy(({ const Value t81231 = ({ const Value t81230 = get(G.low_139, NM(2223), SITE(53016)); !truthy(t81230) ? t81230 : call(G.held_140, undefined, nullptr, uint32_t(0)); }); !truthy(t81231) ? t81231 : get(G.EYE_145, NM(2158), SITE(53017)); })) ? listed({Value(((num(({ const Value t81226[] = {w_38836}; call(G.flank_143, undefined, t81226, uint32_t(1)); })) * 2.0) + 14.0)), Value(0.0)}) : listed({({ const Value t81227[] = {w_38836}; call(G.flank_143, undefined, t81227, uint32_t(1)); }), (truthy(({ const Value t81229 = get(G.low_139, NM(2223), SITE(53015)); !truthy(t81229) ? t81229 : Value(!truthy(call(G.held_140, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t81228[] = {w_38836}; call(G.flank_143, undefined, t81228, uint32_t(1)); }))})));
}
// live 2328
Value w5723(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value oilP2_39113 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value oilT2_39114 = c.fn->held_()[3]; const Value volt2_39118 = c.fn->held_()[4]; const Value num22_39119 = c.fn->held_()[5]; const Value ITAL_39126 = c.fn->held_()[6];  Value p_39294 = c[0]; Value S37_39295 = c[1]; Value D9_39296 = c[2]; Value v_39297 = c[3]; 
Value t_39298 = get(v_39297, NM(93), SITE(53747));
(void)({ const Value t82222 = listed({({ const Value t82216[] = {t_39298}; call(water5_39115, undefined, t82216, uint32_t(1)); }), ({ const Value t82217[] = {t_39298}; call(oilP2_39113, undefined, t82217, uint32_t(1)); }), ({ const Value t82218[] = {t_39298, D9_39296}; call(fuel2_39116, undefined, t82218, uint32_t(2)); }), ({ const Value t82219[] = {t_39298}; call(oilT2_39114, undefined, t82219, uint32_t(1)); }), ({ const Value t82220[] = {t_39298}; call(volt2_39118, undefined, t82220, uint32_t(1)); }), Value((num(({ const Value t82221[] = {t_39298}; call(volt2_39118, undefined, t82221, uint32_t(1)); })) * 0.8))}); ({ const Value t82223[] = {Value(function(w5724, "", 2, {p_39294, self}, 2))}; invoke(t82222, NM(12), SITE(53748), t82223, uint32_t(1)); }); });
(void)({ const Value t82224[] = {p_39294, get(v_39297, NM(867), SITE(53749)), Value(122.0), Value(9.0), Value(24.0), TX(4907), Value(60.0)}; call(num22_39119, undefined, t82224, uint32_t(7)); });
(void)({ const Value t82225 = p_39294; ({ const Value t82226[] = {get(v_39297, NM(2439), SITE(53750)), Value(122.0), Value(26.0), Value(7.8), TX(4911), made(SHAPE(1024), {Value(60.0)})}; invoke(t82225, NM(60), SITE(53751), t82226, uint32_t(6)); }); });
(void)({ const Value t82227 = p_39294; ({ const Value t82228[] = {get(v_39297, NM(57), SITE(53752)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t82229 = v_39297; ({ const Value t82230[] = {TX(4907), TX(4914)}; invoke(t82229, NM(196), SITE(53753), t82230, uint32_t(2)); }); }), ({ Obj* t82231 = object(2); copyInto(t82231, ITAL_39126); t82231->put(NM(2400), Value(24.0)); Value{t82231}; })}; invoke(t82227, NM(2430), SITE(53754), t82228, uint32_t(6)); }); });
(void)({ const Value t82232 = p_39294; ({ const Value t82233[] = {Value(0.0), Value((-8.0)), ({ const Value t82234 = p_39294; ({ const Value t82235[] = {S37_39295, get(v_39297, NM(28), SITE(53755))}; invoke(t82234, NM(1353), SITE(53756), t82235, uint32_t(2)); }); }), TX(4797), Value(69.0), Value(5.0), TX(4915), Value(14.0)}; invoke(t82232, NM(522), SITE(53757), t82233, uint32_t(8)); }); });
(void)({ const Value t82236 = p_39294; ({ const Value t82237[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(2477)}; invoke(t82236, NM(207), SITE(53758), t82237, uint32_t(4)); }); });
(void)({ const Value t82238 = p_39294; ({ const Value t82239[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(4916)}; invoke(t82238, NM(306), SITE(53759), t82239, uint32_t(5)); }); });
return undefined;
}
// back 2346
Value w5725(const Call& c) { (void)c;   const Value SOFT7_39127 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1];  Value p_39301 = c[0]; Value S37_39302 = c[1]; 
(void)({ const Value t82242 = p_39301; ({ const Value t82243[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t82244 = p_39301; ({ const Value t82245[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(4917), TX(4918), TX(4919)}; invoke(t82244, NM(1031), SITE(53762), t82245, uint32_t(7)); }); }), TX(4920), Value(1.2)}; invoke(t82242, NM(204), SITE(53763), t82243, uint32_t(8)); }); });
(void)({ const Value t82246 = p_39301; ({ const Value t82247[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(3767)}; invoke(t82246, NM(204), SITE(53764), t82247, uint32_t(6)); }); });
{ double i_39303 = 0.0;
for (; (i_39303 < 16.0); (i_39303 = (i_39303 + 1.0))) {
(void)({ const Value t82249 = p_39301; ({ const Value t82250[] = {Value((66.0 + (i_39303 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(4920)}; invoke(t82249, NM(204), SITE(53765), t82250, uint32_t(6)); }); });
} }
(void)({ const Value t82251 = p_39301; ({ const Value t82252[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t82253 = p_39301; ({ const Value t82254[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(4921), TX(4922), TX(4923)}; invoke(t82253, NM(1031), SITE(53766), t82254, uint32_t(7)); }); }), TX(4924), Value(1.4)}; invoke(t82251, NM(242), SITE(53767), t82252, uint32_t(5)); }); });
(void)({ const Value t82255 = p_39301; ({ const Value t82256[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(4925)}; invoke(t82255, NM(207), SITE(53768), t82256, uint32_t(4)); }); });
(void)({ const Value t82257 = p_39301; ({ const Value t82258[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(4926), TX(4927)}; invoke(t82257, NM(650), SITE(53769), t82258, uint32_t(5)); }); });
(void)({ const Value t82259 = p_39301; ({ const Value t82260[] = {S37_39302, Value(68.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(4928), TX(4928), TX(4929)}), TX(4930)})}; invoke(t82259, NM(2431), SITE(53770), t82260, uint32_t(3)); }); });
(void)({ const Value t82261 = p_39301; ({ const Value t82262[] = {S37_39302, get(S37_39302, NM(1067), SITE(53771)), get(S37_39302, NM(252), SITE(53772)), Value(69.0), Value(2.6), TX(4930)}; invoke(t82261, NM(869), SITE(53773), t82262, uint32_t(6)); }); });
(void)({ const Value t82263 = p_39301; ({ const Value t82264[] = {S37_39302, Value(49.0), Value(14.0), TX(4928), made(SHAPE(1021), {SOFT7_39127, TX(4930)})}; invoke(t82263, NM(2432), SITE(53774), t82264, uint32_t(5)); }); });
(void)({ const Value t82265 = p_39301; ({ const Value t82266[] = {add(TX(4888), get(S37_39302, NM(2433), SITE(53775))), Value((-34.0)), Value(13.0), Value(7.6), TX(4931)}; invoke(t82265, NM(565), SITE(53776), t82266, uint32_t(5)); }); });
(void)({ const Value t82267 = p_39301; ({ const Value t82268[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t82269 = p_39301; ({ const Value t82270[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(4921), TX(4932)}; invoke(t82269, NM(1031), SITE(53777), t82270, uint32_t(6)); }); }), TX(4924), Value(1.2)}; invoke(t82267, NM(204), SITE(53778), t82268, uint32_t(8)); }); });
(void)({ const Value t82271 = p_39301; ({ const Value t82272[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(4926), TX(4924)}; invoke(t82271, NM(204), SITE(53779), t82272, uint32_t(7)); }); });
{ double i_39304 = 0.0;
for (; (i_39304 <= 4.0); (i_39304 = (i_39304 + 1.0))) {
(void)({ const Value t82274 = p_39301; ({ const Value t82275[] = {((i_39304 == 4.0) ? TX(4930) : TX(4928)), Value(1.4), Value(80.0), Value(((-64.0) + (i_39304 * 19.0))), Value(87.0), Value(((-64.0) + (i_39304 * 19.0)))}; invoke(t82274, NM(195), SITE(53780), t82275, uint32_t(6)); }); });
} }
(void)({ const Value t82276 = p_39301; ({ const Value t82277[] = {TX(4893), Value(87.0), Value(22.0), Value(7.0), TX(4933), made(SHAPE(1032), {Value(5.6), Value(28.0)})}; invoke(t82276, NM(565), SITE(53781), t82277, uint32_t(6)); }); });
(void)({ const Value t82278 = p_39301; ({ const Value t82279[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(4926), TX(4924)}; invoke(t82278, NM(204), SITE(53782), t82279, uint32_t(7)); }); });
(void)({ const Value t82280 = p_39301; ({ const Value t82281[] = {TX(4870), Value(114.0), Value((-21.0)), Value(7.0), TX(4933), made(SHAPE(1032), {Value(5.6), Value(24.0)})}; invoke(t82280, NM(565), SITE(53783), t82281, uint32_t(6)); }); });
{ double i_39305 = 0.0;
for (; (i_39305 < 3.0); (i_39305 = (i_39305 + 1.0))) {
{
Value a2_39306 = ({ const Value t82283[] = {Value(((-38.0) + (i_39305 * 38.0)))}; call(clk2_39110, undefined, t82283, uint32_t(1)); });
(void)({ const Value t82284 = p_39301; ({ const Value t82285[] = {TX(4928), Value(1.4), Value((114.0 + (std::cos(num(a2_39306)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_39306)) * 26.0))), Value((114.0 + (std::cos(num(a2_39306)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_39306)) * 20.0)))}; invoke(t82284, NM(195), SITE(53784), t82285, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 3228
Value w5789(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_39776 = c.fn->held_()[1]; const Value W6_39779 = c.fn->held_()[2];  const Value t83534 = listOf(c[0]); Value x_39785 = element(t83534, 0.0); Value y_39786 = element(t83534, 1.0); Value i_39787 = c[1]; 
double r_39788 = (less(i_39787, Value(2.0), 0) ? 17.0 : 13.0);
{ double k_39789 = 0.0;
for (; (k_39789 <= 4.0); (k_39789 = (k_39789 + 1.0))) {
{
Value a2_39790 = ({ const Value t83536[] = {Value(((-60.0) + (k_39789 * 30.0)))}; call(clk2_39110, undefined, t83536, uint32_t(1)); }); double c2_39791 = std::cos(num(a2_39790)); double s2_39792 = std::sin(num(a2_39790));
(void)({ const Value t83537 = p_39776; ({ const Value t83538[] = {((equal(i_39787, Value(3.0)) ? (k_39789 == 0.0) : (!equal(i_39787, Value(1.0)) && (k_39789 == 4.0))) ? TX(5188) : W6_39779), Value((truthy(Jmod(k_39789, 2.0)) ? 0.9 : 1.6)), add(x_39785, Value((c2_39791 * r_39788))), add(add(y_39786, Value(6.0)), Value((s2_39792 * r_39788))), add(x_39785, Value((c2_39791 * (r_39788 - 4.4)))), add(add(y_39786, Value(6.0)), Value((s2_39792 * (r_39788 - 4.4))))}; invoke(t83537, NM(195), SITE(54515), t83538, uint32_t(6)); }); });
}
} }
(void)({ const Value t83539 = p_39776; ({ const Value t83540[] = {element(listed({TX(4747), TX(4749), TX(4754), TX(4751)}), i_39787), x_39785, add(y_39786, Value((less(i_39787, Value(2.0), 0) ? 16.0 : 14.0))), Value(5.2), TX(1543), made(SHAPE(1032), {Value(4.6), Value(26.0)})}; invoke(t83539, NM(565), SITE(54516), t83540, uint32_t(6)); }); });
return undefined;
}
// engineOf 4129
Value w5872(const Call& c) { Globals& G = *now_; (void)c;     Value i_40385 = c[0]; 
return (truthy(({ const bool t84931 = less(i_40385, Value((-10.0)), 0); !t84931 ? Value(t84931) : element(G.ROWS_157, i_40385); })) ? element(element(G.ROWS_157, i_40385), 1.0) : i_40385);
}
// z 4798
Value f5891(Value k_40522, double ax2_40523, double ay2_40524, double bx2_40525, double by2_40526, Value lit6_40509, Value x_40502, Value ch2_40512) { 
if (equal(Value(f5890(k_40522, ch2_40512)), lit6_40509)) {
{
(void)({ const Value t85129 = x_40502; ({ const Value t85130[] = {Value(ax2_40523), Value(ay2_40524)}; invoke(t85129, NM(139), SITE(55441), t85130, uint32_t(2)); }); });
(void)({ const Value t85131 = x_40502; ({ const Value t85132[] = {Value(bx2_40525), Value(by2_40526)}; invoke(t85131, NM(138), SITE(55442), t85132, uint32_t(2)); }); });
}
}
return undefined;
}
// back 5170
Value w5934(const Call& c) { Globals& G = *now_; (void)c;     Value p_40782 = c[0]; Value S37_40783 = c[1]; 
Value H5_40784 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t85576 = p_40782; ({ const Value t85577[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1519), TX(5405), Value(1.2)}; invoke(t85576, NM(242), SITE(55757), t85577, uint32_t(5)); }); });
(void)({ const Value t85578 = p_40782; ({ const Value t85579[] = {H5_40784, Value(10.0), ({ const Value t85580 = p_40782; ({ const Value t85581[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(205), TX(1515), TX(5406)}; invoke(t85580, NM(1031), SITE(55758), t85581, uint32_t(7)); }); }), TX(4052), Value(1.4)}; invoke(t85578, NM(242), SITE(55759), t85579, uint32_t(5)); }); });
(void)({ const Value t85582 = p_40782; ({ const Value t85583[] = {({ const Value t85584 = H5_40784; ({ const Value t85585[] = {Value(function(w5935, "", 2, {}, 2))}; invoke(t85584, NM(41), SITE(55760), t85585, uint32_t(1)); }); }), Value(9.0), ({ const Value t85586 = p_40782; ({ const Value t85587[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1510), TX(1519)}; invoke(t85586, NM(1031), SITE(55761), t85587, uint32_t(6)); }); }), TX(2247)}; invoke(t85582, NM(242), SITE(55762), t85583, uint32_t(4)); }); });
(void)({ const Value t85588 = p_40782; ({ const Value t85589[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t85590 = p_40782; ({ const Value t85591[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t85590, NM(2443), SITE(55763), t85591, uint32_t(3)); }); })}; invoke(t85588, NM(207), SITE(55764), t85589, uint32_t(4)); }); });
(void)({ const Value t85592 = p_40782; ({ const Value t85593[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(4976)}; invoke(t85592, NM(207), SITE(55765), t85593, uint32_t(4)); }); });
(void)({ const Value t85594 = p_40782; ({ const Value t85595[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5407), TX(1433)}; invoke(t85594, NM(650), SITE(55766), t85595, uint32_t(5)); }); });
(void)({ const Value t85596 = p_40782; ({ const Value t85597[] = {S37_40783, Value(81.0), made(SHAPE(1020), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5408), TX(5409), TX(5410)}), TX(5411)})}; invoke(t85596, NM(2431), SITE(55767), t85597, uint32_t(3)); }); });
(void)({ const Value t85598 = p_40782; ({ const Value t85599[] = {S37_40783, get(S37_40783, NM(1067), SITE(55768)), get(S37_40783, NM(252), SITE(55769)), Value(82.4), Value(2.6), TX(5411)}; invoke(t85598, NM(869), SITE(55770), t85599, uint32_t(6)); }); });
(void)({ const Value t85600 = p_40782; ({ const Value t85601[] = {S37_40783, Value(56.0), Value(14.0), TX(5408), made(SHAPE(1021), {made(SHAPE(995), {Value(0.7), Value(0.13), Value(0.62)}), TX(1434)})}; invoke(t85600, NM(2432), SITE(55771), t85601, uint32_t(5)); }); });
(void)({ const Value t85602 = p_40782; ({ const Value t85603[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5412)}; invoke(t85602, NM(306), SITE(55772), t85603, uint32_t(5)); }); });
(void)({ const Value t85604 = p_40782; ({ const Value t85605[] = {add(TX(5041), get(S37_40783, NM(2433), SITE(55773))), Value((-40.0)), Value(24.5), Value(7.6), TX(5409), made(SHAPE(1024), {Value(44.0)})}; invoke(t85604, NM(565), SITE(55774), t85605, uint32_t(6)); }); });
(void)({ const Value t85606 = p_40782; ({ const Value t85607[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5413), TX(5414)}; invoke(t85606, NM(204), SITE(55775), t85607, uint32_t(7)); }); });
(void)({ const Value t85608 = p_40782; ({ const Value t85609[] = {TX(5415), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t85608, NM(195), SITE(55776), t85609, uint32_t(6)); }); });
for (Walk t85610(({ const Value t85612 = listed({TX(5416), TX(3546), TX(4752), TX(4751)}); invoke(t85612, NM(3), SITE(55777), nullptr, uint32_t(0)); })); t85610.next();) { const Value t85611 = listOf(t85610.now()); Value i_40787 = element(t85611, 0.0); Value n3_40788 = element(t85611, 1.0);
{
double x_40789 = (64.0 + (double(i32(num(i_40787)) & i32(1.0)) * 40.0)); double y_40790 = ((-56.0) + (double(i32(num(i_40787)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t85613 = p_40782; ({ const Value t85614[] = {Value(x_40789), Value(y_40790), Value(36.0), Value(42.0), Value(4.0), ({ const Value t85615 = p_40782; ({ const Value t85616[] = {Value(x_40789), Value((y_40790 + 20.0)), Value(26.0)}; invoke(t85615, NM(2443), SITE(55778), t85616, uint32_t(3)); }); })}; invoke(t85613, NM(204), SITE(55779), t85614, uint32_t(6)); }); });
(void)({ const Value t85617 = p_40782; ({ const Value t85618[] = {Value((x_40789 + 1.6)), Value((y_40790 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5417)}; invoke(t85617, NM(204), SITE(55780), t85618, uint32_t(6)); }); });
{ double k_40791 = 0.0;
for (; (k_40791 <= 4.0); (k_40791 = (k_40791 + 1.0))) {
{
Value a2_40792 = ({ const Value t85620[] = {Value(((-58.0) + (k_40791 * 29.0)))}; call(G.clk_168, undefined, t85620, uint32_t(1)); }); double c2_40793 = std::cos(num(a2_40792)); double q2_40794 = std::sin(num(a2_40792));
(void)({ const Value t85621 = p_40782; ({ const Value t85622[] = {(((!equal(i_40787, Value(3.0)) && (k_40791 == 4.0)) || (equal(i_40787, Value(3.0)) && !truthy(k_40791))) ? TX(1434) : TX(5408)), Value((truthy(Jmod(k_40791, 2.0)) ? 1.0 : 2.0)), Value(((x_40789 + 18.0) + (c2_40793 * 18.0))), Value(((y_40790 + 25.0) + (q2_40794 * 18.0))), Value(((x_40789 + 18.0) + (c2_40793 * 13.5))), Value(((y_40790 + 25.0) + (q2_40794 * 13.5)))}; invoke(t85621, NM(195), SITE(55781), t85622, uint32_t(6)); }); });
}
} }
(void)({ const Value t85623 = p_40782; ({ const Value t85624[] = {n3_40788, Value((x_40789 + 18.0)), Value((y_40790 + 34.5)), Value(7.4), TX(5409), made(SHAPE(1032), {Value(6.0), Value(27.0)})}; invoke(t85623, NM(565), SITE(55782), t85624, uint32_t(6)); }); });
}
}
return undefined;
}
// function 5198
Value w5937(const Call& c) { Globals& G = *now_; (void)c;   const Value p_40795 = c.fn->held_()[0];  Value f3_40800 = c[0]; Value i_40801 = c[1]; 
double x_40802 = (82.0 + (double(i32(num(i_40801)) & i32(1.0)) * 40.0)); double y_40803 = ((-31.0) + (double(i32(num(i_40801)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t85649 = p_40795; ({ const Value t85650[] = {Value(x_40802), Value(y_40803), ({ const Value t85651[] = {Value(((-58.0) + (116.0 * num(({ const Value t85652[] = {f3_40800}; call(G.clamp3_167, undefined, t85652, uint32_t(1)); })))))}; call(G.clk_168, undefined, t85651, uint32_t(1)); }), TX(4826), Value(16.0), Value(2.6), TX(5418), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t85649, NM(522), SITE(55797), t85650, uint32_t(9)); }); });
(void)({ const Value t85653 = p_40795; ({ const Value t85654[] = {Value(x_40802), Value(y_40803), Value(3.4), TX(5423)}; invoke(t85653, NM(207), SITE(55798), t85654, uint32_t(4)); }); });
return undefined;
}
// top 5733
Value w5972(const Call& c) { (void)c;     Value f3_40993 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_40993) * 1.9))), 1.7))));
}
// live 6573
Value w6052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41382 = c[0]; Value S37_41383 = c[1]; Value D9_41384 = c[2]; Value v_41385 = c[3]; 
Value x_41386 = get(p_41382, NM(0), SITE(57066));
if (truthy(get(v_41385, NM(171), SITE(57067)))) {
{
(void)({ const double t87693 = Jmod(num(({ Value t87692 = ({ const Value t87689 = get(D9_41384, NM(493), SITE(57068)); truthy(t87689) ? t87689 : Value(0.0); }); add(t87692, Value(({ Value t87691 = ({ const Value t87690[] = {Value((num(get(v_41385, NM(1739), SITE(57069))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp3_167, undefined, t87690, uint32_t(3)); }); (num(t87691) * num(get(v_41385, NM(2273), SITE(57070)))); }))); })), 1.0); set(D9_41384, NM(493), Value(t87693), SITE(57071)); t87693; });
{ double i_41388 = 0.0;
for (; (i_41388 < 4.0); (i_41388 = (i_41388 + 1.0))) {
{
double f3_41389 = Jpow((num(({ double t87695 = i_41388; add(Value(t87695), get(D9_41384, NM(493), SITE(57072))); })) / 4.0), 2.0); double y_41390 = ((-32.0) + (122.0 * f3_41389)); double h4_41391 = (2.0 + (15.0 * f3_41389));
(void)({ const Value t87696 = p_41382; ({ const Value t87697[] = {Value(((-0.6) - (2.0 * f3_41389))), Value(y_41390), Value((1.2 + (4.0 * f3_41389))), Value(Jmin(h4_41391, (89.0 - y_41390))), TX(5825)}; invoke(t87696, NM(227), SITE(57073), t87697, uint32_t(5)); }); });
}
} }
(void)({ const Value t87698 = p_41382; ({ const Value t87699[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(5817), TX(5821), Value(1.8)}; invoke(t87698, NM(242), SITE(57074), t87699, uint32_t(5)); }); });
(void)({ const Value t87700 = p_41382; ({ const Value t87701[] = {TX(5821), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t87700, NM(195), SITE(57075), t87701, uint32_t(6)); }); });
for (Walk t87702(listed({Value((-1.0)), Value(1.0)})); t87702.next();) { Value m3_41392 = t87702.now();
{
(void)({ const Value t87703 = p_41382; ({ const Value t87704[] = {Value(((num(m3_41392) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_41385, NM(93), SITE(57076)), NM(510), SITE(57077)), Value(0.05), 1) ? TX(5826) : TX(5821))}; invoke(t87703, NM(227), SITE(57078), t87704, uint32_t(5)); }); });
(void)({ const Value t87705 = p_41382; ({ const Value t87706[] = {Value(((num(m3_41392) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(5821)}; invoke(t87705, NM(227), SITE(57079), t87706, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t87707[] = {Value(26.0), Value(function(w6053, "", 2, {v_41385, S37_41383, p_41382, self}, 2))}; call(G.rowOf_198, undefined, t87707, uint32_t(2)); });
Value b_41387 = (truthy(get(v_41385, NM(186), SITE(57082))) ? Value(1.0) : (truthy(get(v_41385, NM(171), SITE(57081))) ? ({ const Value t87708[] = {({ const Value t87709[] = {get(v_41385, NM(93), SITE(57080)), D9_41384}; call(G.press_181, undefined, t87709, uint32_t(2)); })}; call(G.clamp3_167, undefined, t87708, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t87710[] = {Value(14.0), Value(function(w6054, "", 2, {b_41387, p_41382, self}, 2))}; call(G.rowOf_198, undefined, t87710, uint32_t(2)); });
(void)({ const Value t87711 = p_41382; ({ const Value t87712[] = {get(v_41385, NM(2455), SITE(57083)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(5827), TX(5828), made(SHAPE(1025), {Value(4.0), Value(60.0)})}; invoke(t87711, NM(2438), SITE(57084), t87712, uint32_t(7)); }); });
(void)({ const Value t87713 = p_41382; ({ const Value t87714[] = {get(v_41385, NM(867), SITE(57085)), Value(30.0), Value((-69.0)), Value(27.0), TX(5827), TX(5828), made(SHAPE(1025), {Value(3.0), Value(58.0)})}; invoke(t87713, NM(2438), SITE(57086), t87714, uint32_t(7)); }); });
(void)({ const Value t87715 = p_41382; ({ const Value t87716[] = {get(v_41385, NM(2439), SITE(57087)), Value(75.0), Value((-60.0)), Value(8.4), TX(5822), made(SHAPE(1024), {Value(26.0)})}; invoke(t87715, NM(60), SITE(57088), t87716, uint32_t(6)); }); });
(void)({ const Value t87717 = p_41382; ({ const Value t87718[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(5829), TX(5818), Value(1.2)}; invoke(t87717, NM(204), SITE(57089), t87718, uint32_t(8)); }); });
(void)({ const Value t87719 = p_41382; ({ const Value t87720[] = {get(v_41385, NM(57), SITE(57090)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t87721 = v_41385; ({ const Value t87722[] = {TX(5827), TX(5830)}; invoke(t87721, NM(196), SITE(57091), t87722, uint32_t(2)); }); }), TX(5824), made(SHAPE(1024), {Value(28.0)})}; invoke(t87719, NM(2438), SITE(57092), t87720, uint32_t(7)); }); });
return undefined;
}
// function 6664
Value w6064(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_41420 = c.fn->held_()[0]; const Value S37_41421 = c.fn->held_()[1];  Value i_41426 = c[0]; Value f3_41427 = c[1]; 
return ({ const Value t87830 = self; ({ const Value t87831[] = {p_41420, f3_41427, (({ double t87832 = (num(f3_41427) * num(get(S37_41421, NM(252), SITE(57168)))); less(Value(t87832), get(S37_41421, NM(1067), SITE(57169)), 3); }) ? TX(5853) : TX(5854))}; invoke(t87830, NM(1564), SITE(57170), t87831, uint32_t(3)); }); });
}
// back 6707
Value w6071(const Call& c) { (void)c; Value self = c.self;    Value p_41445 = c[0]; Value S37_41446 = c[1]; 
(void)({ const Value t87861 = p_41445; ({ const Value t87862[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t87863 = p_41445; ({ const Value t87864[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t87863, NM(1016), SITE(57192), t87864, uint32_t(3)); }); }), TX(5193), Value(1.0)}; invoke(t87861, NM(242), SITE(57193), t87862, uint32_t(5)); }); });
(void)({ const Value t87865 = p_41445; ({ const Value t87866[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t87867 = p_41445; ({ const Value t87868[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(5861), TX(5862)}; invoke(t87867, NM(1031), SITE(57194), t87868, uint32_t(6)); }); }), TX(5863)}; invoke(t87865, NM(242), SITE(57195), t87866, uint32_t(4)); }); });
(void)({ const Value t87869 = p_41445; ({ const Value t87870[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(4926), TX(5864), Value(1.4)}; invoke(t87869, NM(204), SITE(57196), t87870, uint32_t(8)); }); });
double n3_41447 = ({ Value t87871 = get(S37_41446, NM(252), SITE(57197)); (num(t87871) / num(get(S37_41446, NM(2452), SITE(57198)))); });
(void)({ const Value t87872 = p_41445; ({ const Value t87873[] = {({ const Value t87874 = self; ({ const Value t87875[] = {Value(({ Value t87876 = get(S37_41446, NM(1067), SITE(57199)); (num(t87876) / num(get(S37_41446, NM(252), SITE(57200)))); }))}; invoke(t87874, NM(76), SITE(57201), t87875, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t87877 = self; ({ const Value t87878[] = {Value(({ Value t87879 = get(S37_41446, NM(1067), SITE(57202)); (num(t87879) / num(get(S37_41446, NM(252), SITE(57203)))); }))}; invoke(t87877, NM(76), SITE(57204), t87878, uint32_t(1)); }); })))), Value(16.0), TX(5865)}; invoke(t87872, NM(227), SITE(57205), t87873, uint32_t(5)); }); });
{ double i_41449 = 0.0;
for (; (i_41449 <= (n3_41447 * 5.0)); (i_41449 = (i_41449 + 1.0))) {
{
double f3_41450 = ((i_41449 / n3_41447) / 5.0); bool b_41451 = (Jmod(i_41449, 5.0) == 0.0);
(void)({ const Value t87881 = p_41445; ({ const Value t87882[] = {TX(5866), Value((b_41451 ? 2.4 : 1.1)), ({ const Value t87883 = self; ({ const Value t87884[] = {Value(f3_41450)}; invoke(t87883, NM(76), SITE(57206), t87884, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t87885 = self; ({ const Value t87886[] = {Value(f3_41450)}; invoke(t87885, NM(76), SITE(57207), t87886, uint32_t(1)); }); }), Value((b_41451 ? (-25.0) : (-20.0)))}; invoke(t87881, NM(195), SITE(57208), t87882, uint32_t(6)); }); });
}
} }
Value e_41448 = ({ const Value t87887 = p_41445; ({ const Value t87888[] = {S37_41446, Value((264.0 / n3_41447)), Value(12.0), Value(1.02)}; invoke(t87887, NM(268), SITE(57209), t87888, uint32_t(4)); }); });
{ Value i_41452 = Value(0.0);
for (; less(i_41452, Value(n3_41447), 2); (void)(i_41452 = add(i_41452, e_41448))) {
(void)({ const Value t87890 = p_41445; ({ const Value t87891[] = {Value(({ double t87893 = ({ Value t87892 = i_41452; (num(t87892) * num(get(S37_41446, NM(2452), SITE(57210)))); }); (t87893 / num(get(S37_41446, NM(2433), SITE(57211)))); })), ({ const Value t87894 = self; ({ const Value t87895[] = {Value((num(i_41452) / n3_41447))}; invoke(t87894, NM(76), SITE(57212), t87895, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t87897 = ((264.0 / n3_41447) * num(e_41448)); (t87897 / num(lengthOf(Value(toStr(Value(({ Value t87896 = get(S37_41446, NM(252), SITE(57213)); (num(t87896) / num(get(S37_41446, NM(2433), SITE(57214)))); })))), SITE(57215)))); }) * 0.92))), (({ double t87899 = ({ Value t87898 = i_41452; (num(t87898) * num(get(S37_41446, NM(2452), SITE(57216)))); }); less(Value(t87899), get(S37_41446, NM(1067), SITE(57217)), 3); }) ? TX(4791) : TX(5866)), made(SHAPE(996), {Value(0.72), Value(0.12), Value(0.9), TX(70)})}; invoke(t87890, NM(2430), SITE(57218), t87891, uint32_t(6)); }); });
} }
(void)({ const Value t87900 = p_41445; ({ const Value t87901[] = {add(TX(5867), get(S37_41446, NM(2433), SITE(57219))), Value(0.0), Value(62.0), Value(7.4), TX(5868), made(SHAPE(1091), {TX(5235)})}; invoke(t87900, NM(565), SITE(57220), t87901, uint32_t(6)); }); });
(void)({ const Value t87902 = p_41445; ({ const Value t87903[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(5869), TX(3874)}; invoke(t87902, NM(204), SITE(57221), t87903, uint32_t(7)); }); });
(void)({ const Value t87904 = p_41445; ({ const Value t87905[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(5869), TX(3874)}; invoke(t87904, NM(204), SITE(57222), t87905, uint32_t(7)); }); });
return undefined;
}
// X 9355
Value f6224(Value a2_42116, Value x_42108, Value m3_42110, Value dir_42112) { 
return add(x_42108, Value(((num(a2_42116) * num(m3_42110)) * num(dir_42112))));
}
Value w6224(const Call& c) { (void)c; const Value x_42108 = c.fn->held_()[0]; const Value m3_42110 = c.fn->held_()[1]; const Value dir_42112 = c.fn->held_()[2]; return Value(f6224(c[0], x_42108, m3_42110, dir_42112)); }
// over 9694
Value w6256(const Call& c) { (void)c;     Value terrace4_42360 = c[0]; 
return Value(function(w6257, "", 9, {terrace4_42360}, 2));
}
// altfarm 13158
Value w6499(const Call& c) { (void)c;     Value K_44028 = c[0]; Value i_44029 = c[1]; Value T4_44030 = c[2]; 
Value P14_44031 = f89(K_44028, T4_44030, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94647 = T4_44030; ({ const Value t94648[] = {Value(5.0)}; invoke(t94647, NM(97), SITE(61994), t94648, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_44032 = 12.4; double H5_44033 = 3.1; double H22_44034 = 6.2; Value reed3_44035 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_44036 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t94649 = P14_44031; ({ const Value t94650[] = {Value((w_44032 * 0.5)), Value((-0.3)), Value(27.0), Value((H5_44033 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_44035, Value(4.0)}; invoke(t94649, NM(123), SITE(61995), t94650, uint32_t(8)); }); });
(void)({ const Value t94651 = P14_44031; ({ const Value t94652[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_44029, NM(72), SITE(61996)), made(SHAPE(25), {white2_44036})}; invoke(t94651, NM(214), SITE(61997), t94652, uint32_t(10)); }); });
(void)({ const Value t94653 = P14_44031; ({ const Value t94654[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_44034)}), listed({Value((w_44032 / 2.0)), Value(13.4)}), listed({Value(w_44032), Value(H22_44034)}), listed({Value(w_44032), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t94653, NM(203), SITE(61998), t94654, uint32_t(2)); }); });
Value l_44037 = Value(array());
{ double e_44038 = 0.0;
for (; (e_44038 <= 8.0); (e_44038 = (e_44038 + 1.0))) {
{
double a2_44039 = ((e_44038 * w_44032) / 8.0); double top2_44040 = (H22_44034 + ((1.0 - (std::fabs((a2_44039 - (w_44032 / 2.0))) / (w_44032 / 2.0))) * 7.2));
(void)({ const Value t94656 = l_44037; ({ const Value t94657[] = {listed({listed({Value(a2_44039), Value(0.0)}), listed({Value(a2_44039), Value(top2_44040)})})}; invoke(t94656, NM(5), SITE(61999), t94657, uint32_t(1)); }); });
}
} }
for (Walk t94658(listed({Value(0.0), Value(1.1), Value(2.2), Value(H5_44033), Value(4.2), Value(5.2), Value(H22_44034), Value(7.8), Value(9.4), Value(11.0)})); t94658.next();) { Value b_44041 = t94658.now();
{
double q2_44042 = (less(b_44041, Value(H22_44034), 1) ? ((((num(b_44041) - H22_44034) / 7.2) * w_44032) / 2.0) : 0.0);
(void)({ const Value t94659 = l_44037; ({ const Value t94660[] = {listed({listed({Value(q2_44042), b_44041}), listed({Value((w_44032 - q2_44042)), b_44041})})}; invoke(t94659, NM(5), SITE(62000), t94660, uint32_t(1)); }); });
}
}
(void)({ const Value t94661 = P14_44031; ({ const Value t94662[] = {l_44037, white2_44036, Value(Jmax(0.8, (0.2 * num(get(T4_44030, NM(191), SITE(62001))))))}; invoke(t94661, NM(205), SITE(62002), t94662, uint32_t(3)); }); });
(void)({ const Value t94663 = P14_44031; ({ const Value t94664[] = {listed({listed({Value((-0.7)), Value((H22_44034 - 0.8))}), listed({Value((w_44032 / 2.0)), Value(13.4)}), listed({Value((w_44032 + 0.7)), Value((H22_44034 - 0.8))}), listed({Value((w_44032 + 0.8)), Value((H22_44034 - 0.2))}), listed({Value((w_44032 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_44034 - 0.2))})}), ({ const Value t94665 = P14_44031; ({ const Value t94666[] = {reed3_44035}; invoke(t94665, NM(209), SITE(62003), t94666, uint32_t(1)); }); })}; invoke(t94663, NM(203), SITE(62004), t94664, uint32_t(2)); }); });
(void)({ const Value t94667 = P14_44031; ({ const Value t94668[] = {listed({listed({listed({Value((w_44032 / 2.0)), Value(14.2)}), listed({Value(((w_44032 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_44032 / 2.0)), Value(14.2)}), listed({Value(((w_44032 / 2.0) + 1.1)), Value(15.4)})})}), white2_44036, Value(Jmax(1.0, (0.2 * num(get(T4_44030, NM(191), SITE(62005))))))}; invoke(t94667, NM(205), SITE(62006), t94668, uint32_t(3)); }); });
(void)({ const Value t94669 = P14_44031; ({ const Value t94670[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_44029, NM(72), SITE(62007)), Value(1.0)), made(SHAPE(25), {white2_44036})}; invoke(t94669, NM(214), SITE(62008), t94670, uint32_t(10)); }); });
(void)({ const Value t94671 = P14_44031; ({ const Value t94672[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_44029, NM(72), SITE(62009)), Value(2.0)), made(SHAPE(25), {white2_44036})}; invoke(t94671, NM(214), SITE(62010), t94672, uint32_t(10)); }); });
(void)({ const Value t94673 = P14_44031; ({ const Value t94674[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t94673, NM(204), SITE(62011), t94674, uint32_t(5)); }); });
(void)({ const Value t94675 = P14_44031; ({ const Value t94676[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_44036}; invoke(t94675, NM(204), SITE(62012), t94676, uint32_t(5)); }); });
(void)({ const Value t94677 = P14_44031; ({ const Value t94678[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_44036}; invoke(t94677, NM(204), SITE(62013), t94678, uint32_t(5)); }); });
(void)({ const Value t94679 = P14_44031; ({ const Value t94680[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_44036}; invoke(t94679, NM(203), SITE(62014), t94680, uint32_t(2)); }); });
if (less(get(T4_44030, NM(191), SITE(62015)), Value(1.2), 1)) {
(void)({ const Value t94681 = P14_44031; ({ const Value t94682[] = {({ const Value t94683 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t94684[] = {Value(function(w6500, "", 1, {}, 2))}; invoke(t94683, NM(41), SITE(62016), t94684, uint32_t(1)); }); }), white2_44036, Value(1.0)}; invoke(t94681, NM(205), SITE(62017), t94682, uint32_t(3)); }); });
}
(void)({ const Value t94685 = P14_44031; ({ const Value t94686[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(70), Value(Jmod(num(get(i_44029, NM(72), SITE(62018))), 5.0))}; invoke(t94685, NM(221), SITE(62019), t94686, uint32_t(5)); }); });
(void)({ const Value t94687 = P14_44031; ({ const Value t94688[] = {Value(37.0), Value(0.0), Value(12.0), TX(70), Value(Jmod(num(get(i_44029, NM(72), SITE(62020))), 7.0))}; invoke(t94687, NM(221), SITE(62021), t94688, uint32_t(5)); }); });
return undefined;
}
// cafe 15812
Value w6708(const Call& c) { Globals& G = *now_; (void)c;     Value K_45297 = c[0]; Value q2_45298 = c[1]; Value T4_45299 = c[2]; 
Value P14_45300 = f89(K_45297, T4_45299, undefined);
if ((!truthy(({ const Value t97992[] = {K_45297}; call(G.warm2_497, undefined, t97992, uint32_t(1)); })) || less(get(get(K_45297, NM(91), SITE(64031)), NM(69), SITE(64032)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_45297, NM(190), SITE(64033)), NM(321), SITE(64034)), Value((-11.0)), 1)) {
{
Value g_45301 = ({ const Value t97993[] = {K_45297, Value(4.0), Value(0.8), ({ const Value t97994 = T4_45299; ({ const Value t97995[] = {Value(9.0)}; invoke(t97994, NM(97), SITE(64035), t97995, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t97993, uint32_t(4)); });
(void)({ const Value t97996 = K_45297; ({ const Value t97997[] = {({ Value t97998 = get(q2_45298, NM(81), SITE(64036)); add(t97998, get(g_45301, NM(0), SITE(64037))); }), add(get(q2_45298, NM(74), SITE(64038)), Value(0.6)), made(SHAPE(1169), {TX(6107), TX(6108), TX(67), TX(606), Value((num(get(g_45301, NM(1204), SITE(64039))) * 4.4)), get(g_45301, NM(85), SITE(64040))})}; invoke(t97996, NM(96), SITE(64041), t97997, uint32_t(3)); }); });
}
}
{ double e_45302 = 0.0;
for (; (e_45302 < 3.0); (e_45302 = (e_45302 + 1.0))) {
{
double a2_45303 = ((e_45302 - 1.0) * 3.6);
(void)({ const Value t98000[] = {P14_45300, Value(a2_45303), Value(2.5), Value(1.35), ({ Value t98002 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t98002, Jmod(double(i32(num(({ double t98001 = e_45302; add(Value(t98001), get(q2_45298, NM(78), SITE(64042))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_501, undefined, t98000, uint32_t(5)); });
(void)({ const Value t98003 = P14_45300; ({ const Value t98004[] = {Value(a2_45303), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t98003, NM(208), SITE(64043), t98004, uint32_t(5)); }); });
(void)({ const Value t98005 = P14_45300; ({ const Value t98006[] = {listed({listed({listed({Value(a2_45303), Value(0.0)}), listed({Value(a2_45303), Value(0.74)})})}), get(P14_45300, NM(196), SITE(64044)), Value(1.0)}; invoke(t98005, NM(205), SITE(64045), t98006, uint32_t(3)); }); });
if (less(get(get(K_45297, NM(190), SITE(64046)), NM(321), SITE(64047)), Value((-11.0)), 1)) {
{
(void)({ const Value t98007[] = {K_45297, q2_45298, Value((a2_45303 - 0.85)), made(SHAPE(1116), {TX(847), TX(1025), Value(1.0), (truthy(double(i32(e_45302) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_45302 * 2.0))}; call(G.one2_498, undefined, t98007, uint32_t(5)); });
if (less(({ const Value t98008 = T4_45299; ({ const Value t98009[] = {Value(e_45302)}; invoke(t98008, NM(97), SITE(64048), t98009, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t98010[] = {K_45297, q2_45298, Value((a2_45303 + 0.85)), made(SHAPE(1117), {TX(847), TX(1025), Value((-1.0))}), Value(((e_45302 * 2.0) + 1.0))}; call(G.one2_498, undefined, t98010, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// pt 15879
Value f6714(double a2_45339, Value o_45340, Value T4_45327, Value X_45329, Value d_45330, Value K_45325, Value P14_45333) { 
const Value t98107 = listOf(({ const Value t98104 = T4_45327; ({ const Value t98105[] = {Value(({ double t98106 = (num(X_45329) - (num(d_45330) * 3.8)); (t98106 + (a2_45339 * num(d_45330))); }))}; invoke(t98104, NM(6), SITE(64117), t98105, uint32_t(1)); }); })); Value x12_45341 = element(t98107, 0.0); Value y12_45342 = element(t98107, 1.0);
(void)({ const Value t98108 = K_45325; ({ const Value t98109[] = {get(P14_45333, NM(99), SITE(64118)), x12_45341, Value((num(y12_45342) - (0.62 * num(get(T4_45327, NM(191), SITE(64119)))))), get(T4_45327, NM(191), SITE(64120)), ({ Obj* t98110 = object(9); copyInto(t98110, o_45340); t98110->put(NM(102), ({ const Value t98111 = T4_45327; ({ const Value t98112[] = {get(o_45340, NM(99), SITE(64121))}; invoke(t98111, NM(134), SITE(64122), t98112, uint32_t(1)); }); })); t98110->put(NM(103), ({ const Value t98113 = T4_45327; ({ const Value t98114[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t98113, NM(134), SITE(64123), t98114, uint32_t(1)); }); })); t98110->put(NM(105), ({ const Value t98115 = T4_45327; ({ const Value t98116[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t98115, NM(134), SITE(64124), t98116, uint32_t(1)); }); })); t98110->put(NM(116), ({ const Value t98117 = T4_45327; ({ const Value t98118[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t98117, NM(134), SITE(64125), t98118, uint32_t(1)); }); })); t98110->put(NM(84), TX(847)); t98110->put(NM(85), d_45330); t98110->put(NM(195), get(T4_45327, NM(196), SITE(64126))); t98110->put(NM(94), get(K_45325, NM(94), SITE(64127))); Value{t98110}; })}; invoke(t98108, NM(1452), SITE(64128), t98109, uint32_t(5)); }); });
return undefined;
}
// species 16404
Value w6751(const Call& c) { (void)c;     Value r_45536 = c[0]; 
return (less(r_45536, Value(0.5), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : (less(r_45536, Value(0.62), 0) ? listed({TX(1628), Value(13.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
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
// fan 21718
Value w7088(const Call& c) { Globals& G = *now_; (void)c;     Value t_47120 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t103028[] = {Value((num(t_47120) * 13.0))}; call(G.sin2_668, undefined, t103028, uint32_t(1)); })))))}), G.E_682, Value((-0.04)), Value((-0.12))});
}
// sing 21746
Value w7101(const Call& c) { Globals& G = *now_; (void)c;     Value t_47138 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t103076[] = {Value((num(t_47138) * 1.5))}; call(G.sin2_668, undefined, t103076, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t103077[] = {Value(((num(t_47138) * 1.5) + 0.9))}; call(G.sin2_668, undefined, t103077, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t103078[] = {Value((num(t_47138) * 2.0))}; call(G.sin2_668, undefined, t103078, uint32_t(1)); })))))});
}
// steady 21847
Value w7168(const Call& c) { Globals& G = *now_; (void)c;     Value t_47211 = c[0]; 
return made(SHAPE(1271), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t103187[] = {Value((num(t_47211) * 3.0))}; call(G.sin2_668, undefined, t103187, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// f3 22667
double f7180(Value v_47248) { 
return num(({ const Value t103261 = v_47248; ({ const Value t103262[] = {Value(4.0)}; invoke(t103261, NM(145), SITE(69127), t103262, uint32_t(1)); }); }));
}
// P5 24533
Value w7199(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47360 = c[0]; 
return (G.DOM4_747 ? ({ const Value t103424[] = {s2_47360}; construct(global(NM(342), SITE(69204)), t103424, uint32_t(1)); }) : s2_47360);
}
// trace 24534
Value w7200(const Call& c) { (void)c;     Value c2_47361 = c[0]; Value l_47362 = c[1]; Value t103425 = c[2]; if (t103425.undef()) t103425 = Value(0.55); Value k_47363 = t103425; 
Value n3_47364 = lengthOf(l_47362, SITE(69205)); double t_47365 = (num(k_47363) / 3.0);
(void)({ const Value t103426 = c2_47361; ({ const Value t103427[] = {element(element(l_47362, 0.0), 0.0), element(element(l_47362, 0.0), 1.0)}; invoke(t103426, NM(139), SITE(69206), t103427, uint32_t(2)); }); });
{ double i_47366 = 0.0;
for (; less(Value(i_47366), n3_47364, 0); (i_47366 = (i_47366 + 1.0))) {
{
Value p_47367 = element(l_47362, Jmod((num(add(Value(i_47366), n3_47364)) - 1.0), num(n3_47364))); Value a2_47368 = element(l_47362, i_47366); Value b_47369 = element(l_47362, Jmod((i_47366 + 1.0), num(n3_47364))); Value q2_47370 = element(l_47362, Jmod((i_47366 + 2.0), num(n3_47364)));
(void)({ const Value t103429 = c2_47361; ({ const Value t103430[] = {({ Value t103432 = element(a2_47368, 0.0); add(t103432, Value((({ Value t103431 = element(b_47369, 0.0); (num(t103431) - num(element(p_47367, 0.0))); }) * t_47365))); }), ({ Value t103434 = element(a2_47368, 1.0); add(t103434, Value((({ Value t103433 = element(b_47369, 1.0); (num(t103433) - num(element(p_47367, 1.0))); }) * t_47365))); }), Value(({ Value t103436 = element(b_47369, 0.0); (num(t103436) - (({ Value t103435 = element(q2_47370, 0.0); (num(t103435) - num(element(a2_47368, 0.0))); }) * t_47365)); })), Value(({ Value t103438 = element(b_47369, 1.0); (num(t103438) - (({ Value t103437 = element(q2_47370, 1.0); (num(t103437) - num(element(a2_47368, 1.0))); }) * t_47365)); })), element(b_47369, 0.0), element(b_47369, 1.0)}; invoke(t103429, NM(334), SITE(69207), t103430, uint32_t(6)); }); });
}
} }
(void)({ const Value t103439 = c2_47361; invoke(t103439, NM(137), SITE(69208), nullptr, uint32_t(0)); });
return undefined;
}
// between 24543
Value w7201(const Call& c) { (void)c;     Value a2_47371 = c[0]; Value b_47372 = c[1]; Value k_47373 = c[2]; 
return (less(k_47373, Value(0.0), 2) ? a2_47371 : (less(k_47373, Value(1.0), 3) ? b_47372 : ({ const Value t103440 = a2_47371; ({ const Value t103441[] = {Value(function(w7202, "", 2, {b_47372, k_47373}, 2))}; invoke(t103440, NM(41), SITE(69209), t103441, uint32_t(1)); }); })));
}
// macaque 25315
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47434 = c[0]; Value x_47435 = c[1]; Value y_47436 = c[2]; Value m3_47437 = c[3]; Value o_47438 = c[4]; 
return f649(c2_47434, x_47435, y_47436, m3_47437, o_47438, get(G.KINDS3_758, NM(2609), SITE(69261)), 0.0);
}
// keep 25698
Value w7236(const Call& c) { Globals& G = *now_; (void)c;     Value m3_47502 = c[0]; Value k_47503 = c[1]; Value f3_47504 = c[2]; 
Value v_47505 = ({ const Value t103672 = m3_47502; ({ const Value t103673[] = {k_47503}; invoke(t103672, NM(147), SITE(69341), t103673, uint32_t(1)); }); });
if (({ Value t103674 = v_47505; equal(t103674, ({ 0.0; undefined; })); })) {
{
if (({ Value t103675 = get(m3_47502, NM(148), SITE(69342)); less(t103675, Value(G.KEEP2_794), 1); })) {
(void)({ const Value t103676 = m3_47502; invoke(t103676, NM(149), SITE(69343), nullptr, uint32_t(0)); });
}
(void)({ const Value t103677 = m3_47502; ({ const Value t103678[] = {k_47503, (v_47505 = call(f3_47504, undefined, nullptr, uint32_t(0)))}; invoke(t103677, NM(150), SITE(69344), t103678, uint32_t(2)); }); });
}
}
return v_47505;
}
// spot 26226
Value w7321(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_47811 = c[0]; 
Value p_47812 = get(self, NM(571), SITE(69843)); Value l_47813 = ({ const Value t104315 = ({ const Value t104313 = get(p_47812, NM(830), SITE(69844)); ({ const Value t104314[] = {Value(function(w7322, "", 1, {}, 2))}; invoke(t104313, NM(4), SITE(69845), t104314, uint32_t(1)); }); }); ({ const Value t104316[] = {Value(function(w7323, "", 1, {}, 2))}; invoke(t104315, NM(41), SITE(69846), t104316, uint32_t(1)); }); });
if (truthy(get(p_47812, NM(398), SITE(69847)))) {
{ Value x_47817 = add(element(get(p_47812, NM(398), SITE(69848)), 0.0), Value(0.3));
for (; ({ Value t104318 = x_47817; less(t104318, element(get(p_47812, NM(398), SITE(69849)), 1.0), 0); }); (void)(x_47817 = add(x_47817, Value(0.9)))) {
(void)({ const Value t104319 = l_47813; ({ const Value t104320[] = {made(SHAPE(173), {x_47817, get(G.IN_865, NM(330), SITE(69850)), TX(622)}), made(SHAPE(173), {x_47817, get(G.IN_865, NM(508), SITE(69851)), TX(622)})}; invoke(t104319, NM(5), SITE(69852), t104320, uint32_t(2)); }); });
} }
}
Value f3_47814 = ({ const Value t104321 = l_47813; ({ const Value t104322[] = {Value(function(w7324, "", 1, {self}, 2))}; invoke(t104321, NM(4), SITE(69853), t104322, uint32_t(1)); }); });
return ({ const Value t104323 = S37_47811; ({ const Value t104324[] = {(truthy(lengthOf(f3_47814, SITE(69854))) ? f3_47814 : l_47813)}; invoke(t104323, NM(887), SITE(69855), t104324, uint32_t(1)); }); });
}
// function 27528
Value w7413(const Call& c) { Globals& G = *now_; (void)c;   const Value b_48156 = c.fn->held_()[0]; const Value u_48157 = c.fn->held_()[1];  Value v_48158 = c[0]; Value q2_48159 = c[1]; 
return add(v_48158, Value(({ double t105717 = (num(element(b_48156, q2_48159)) - num(v_48158)); (t105717 * num(({ const Value t105716[] = {u_48157}; call(G.clamp_25, undefined, t105716, uint32_t(1)); }))); })));
}
// lid 27662
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value B8_48164 = c[0]; Value look7_48165 = c[1]; Value P14_48166 = c[2]; Value a2_48167 = c[3]; Value b_48168 = c[4]; Value y_48169 = c[5]; Value h4_48170 = c[6]; 
Value col_48171 = ({ const Value t105721[] = {get(look7_48165, NM(209), SITE(71130))}; call(P14_48166, undefined, t105721, uint32_t(1)); });
if (equal(get(look7_48165, NM(9), SITE(71131)), TX(144))) {
{
(void)({ const Value t105722 = B8_48164; ({ const Value t105723[] = {Value((num(a2_48167) - 0.4)), y_48169, Value(((num(b_48168) - num(a2_48167)) + 0.8)), Value(0.34), col_48171}; invoke(t105722, NM(227), SITE(71132), t105723, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_48165, NM(9), SITE(71133)), TX(648))) {
{
(void)({ const Value t105724 = B8_48164; ({ const Value t105725[] = {listed({listed({Value((num(a2_48167) - 0.6)), Value((num(y_48169) - 0.18))}), listed({add(a2_48167, Value(0.5)), add(y_48169, Value((num(h4_48170) * 0.9)))}), listed({Value((num(add(a2_48167, b_48168)) / 2.0)), add(y_48169, Value((num(h4_48170) * 1.15)))}), listed({Value((num(b_48168) - 0.5)), add(y_48169, Value((num(h4_48170) * 0.9)))}), listed({add(b_48168, Value(0.6)), Value((num(y_48169) - 0.18))})}), col_48171}; invoke(t105724, NM(242), SITE(71134), t105725, uint32_t(2)); }); });
Value l2_48173 = Value(array());
{ double q2_48174 = 0.0;
for (; (q2_48174 < 11.0); (q2_48174 = (q2_48174 + 1.0))) {
{
double u_48175 = (q2_48174 / 10.0);
(void)({ const Value t105727 = l2_48173; ({ const Value t105728[] = {listed({listed({Value(({ double t105729 = (num(a2_48167) - 0.4); (t105729 + (((num(b_48168) - num(a2_48167)) + 0.8) * u_48175)); })), Value((num(y_48169) - 0.12))}), listed({({ const Value t105730[] = {add(a2_48167, Value(0.7)), Value((num(b_48168) - 0.7)), Value(u_48175)}; call(G.mix_26, undefined, t105730, uint32_t(3)); }), add(y_48169, Value((num(h4_48170) * 0.85)))})})}; invoke(t105727, NM(5), SITE(71135), t105728, uint32_t(1)); }); });
}
} }
(void)({ const Value t105731 = B8_48164; ({ const Value t105732[] = {l2_48173, Value(0.7), Value(0.35)}; invoke(t105731, NM(205), SITE(71136), t105732, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_48165, NM(9), SITE(71137)), TX(610))) {
{
(void)({ const Value t105733 = B8_48164; ({ const Value t105734[] = {listed({listed({Value((num(a2_48167) - 0.8)), add(y_48169, Value(0.16))}), listed({Value((num(a2_48167) - 0.3)), y_48169}), listed({add(b_48168, Value(0.3)), y_48169}), listed({add(b_48168, Value(0.8)), add(y_48169, Value(0.16))}), listed({Value((num(b_48168) - 0.5)), add(y_48169, h4_48170)}), listed({add(a2_48167, Value(0.5)), add(y_48169, h4_48170)})}), col_48171}; invoke(t105733, NM(242), SITE(71138), t105734, uint32_t(2)); }); });
(void)({ const Value t105735 = B8_48164; ({ const Value t105736[] = {add(a2_48167, Value(0.4)), Value((num(add(y_48169, h4_48170)) - 0.06)), Value(((num(b_48168) - num(a2_48167)) - 0.8)), Value(0.14), ({ const Value t105737[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P14_48166, undefined, t105737, uint32_t(1)); })}; invoke(t105735, NM(227), SITE(71139), t105736, uint32_t(5)); }); });
}
} else {
(void)({ const Value t105738 = B8_48164; ({ const Value t105739[] = {listed({listed({Value((num(a2_48167) - 0.5)), y_48169}), listed({add(a2_48167, Value(0.2)), add(y_48169, h4_48170)}), listed({Value((num(b_48168) - 0.2)), add(y_48169, h4_48170)}), listed({add(b_48168, Value(0.5)), y_48169})}), col_48171}; invoke(t105738, NM(242), SITE(71140), t105739, uint32_t(2)); }); });
}
Value l_48172 = Value(array());
{ double q2_48176 = 1.0;
for (; (q2_48176 < 4.0); (q2_48176 = (q2_48176 + 1.0))) {
(void)({ const Value t105741 = l_48172; ({ const Value t105742[] = {listed({listed({Value((num(a2_48167) - 0.3)), add(y_48169, Value(((num(h4_48170) * q2_48176) / 4.0)))}), listed({add(b_48168, Value(0.3)), add(y_48169, Value(((num(h4_48170) * q2_48176) / 4.0)))})})}; invoke(t105741, NM(5), SITE(71141), t105742, uint32_t(1)); }); });
} }
(void)({ const Value t105743 = B8_48164; ({ const Value t105744[] = {l_48172, Value(0.7), Value(0.3)}; invoke(t105743, NM(205), SITE(71142), t105744, uint32_t(3)); }); });
if ((less(get(look7_48165, NM(201), SITE(71143)), Value(0.25), 1) && equal(get(look7_48165, NM(9), SITE(71144)), TX(140)))) {
{
double s2_48177 = (0.3 * num(get(look7_48165, NM(201), SITE(71145))));
(void)({ const Value t105745 = B8_48164; ({ const Value t105746[] = {listed({listed({Value((num(a2_48167) - 0.42)), add(y_48169, Value(0.16))}), listed({add(a2_48167, Value(0.16)), add(y_48169, h4_48170)}), listed({add(a2_48167, Value(0.3)), add(add(y_48169, h4_48170), Value(s2_48177))}), listed({Value((num(b_48168) - 0.3)), add(add(y_48169, h4_48170), Value(s2_48177))}), listed({Value((num(b_48168) - 0.16)), add(y_48169, h4_48170)}), listed({add(b_48168, Value(0.42)), add(y_48169, Value(0.16))}), listed({add(b_48168, Value(0.1)), add(y_48169, Value(0.3))}), listed({({ const Value t105747[] = {a2_48167, b_48168, Value(0.7)}; call(G.mix_26, undefined, t105747, uint32_t(3)); }), add(y_48169, Value(0.2))}), listed({({ const Value t105748[] = {a2_48167, b_48168, Value(0.45)}; call(G.mix_26, undefined, t105748, uint32_t(3)); }), add(y_48169, Value(0.36))}), listed({({ const Value t105749[] = {a2_48167, b_48168, Value(0.2)}; call(G.mix_26, undefined, t105749, uint32_t(3)); }), add(y_48169, Value(0.22))})}), get(look7_48165, NM(856), SITE(71146))}; invoke(t105745, NM(242), SITE(71147), t105746, uint32_t(2)); }); });
}
}
return undefined;
}
// function 31950
static Sleeper g7484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48365 = c[0]; 
Value a2_48366 = ({ const Value t106601 = S37_48365; ({ const Value t106602[] = {TX(888), TX(668)}; invoke(t106601, NM(888), SITE(71770), t106602, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106603 = a2_48366; ({ const Value t106604[] = {get(S37_48365, NM(0), SITE(71771)), get(S37_48365, NM(74), SITE(71772))}; invoke(t106603, NM(886), SITE(71773), t106604, uint32_t(2)); }); })});
Value b_48367 = ({ const Value t106605 = S37_48365; ({ const Value t106606[] = {TX(911), add(get(S37_48365, NM(0), SITE(71774)), Value(0.7)), Value((num(get(S37_48365, NM(74), SITE(71775))) - 0.05))}; invoke(t106605, NM(895), SITE(71776), t106606, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t106607 = a2_48366; ({ const Value t106608[] = {TX(166), Value(3.0)}; invoke(t106607, NM(890), SITE(71777), t106608, uint32_t(2)); }); })});
(void)({ const double t106609 = 1.0; set(a2_48366, NM(117), Value(t106609), SITE(71778)); t106609; });
(void)({ const Value t106610 = TX(63); set(a2_48366, NM(118), t106610, SITE(71779)); t106610; });
(void)(co_await Each{({ const Value t106611 = a2_48366; ({ const Value t106612[] = {TX(47), Value(1.2)}; invoke(t106611, NM(890), SITE(71780), t106612, uint32_t(2)); }); })});
if (truthy(({ const Value t106613 = S37_48365; ({ const Value t106614[] = {Value(0.25)}; invoke(t106613, NM(571), SITE(71781), t106614, uint32_t(1)); }); }))) {
{
(void)({ const Value t106615 = S37_48365; ({ const Value t106616[] = {TX(948), Value((-14.0)), b_48367}; invoke(t106615, NM(870), SITE(71782), t106616, uint32_t(3)); }); });
(void)({ const double t106617 = 1.0; set(b_48367, NM(913), Value(t106617), SITE(71783)); t106617; });
(void)(co_await Each{({ const Value t106618 = a2_48366; ({ const Value t106619[] = {TX(907), Value(2.0)}; invoke(t106618, NM(890), SITE(71784), t106619, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106620 = a2_48366; ({ const Value t106621[] = {TX(769), Value(3.0)}; invoke(t106620, NM(890), SITE(71785), t106621, uint32_t(2)); }); })});
(void)({ const double t106622 = 0.0; set(b_48367, NM(913), Value(t106622), SITE(71786)); t106622; });
}
}
(void)(co_await Each{({ const Value t106623 = a2_48366; invoke(t106623, NM(892), SITE(71787), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32380
static Sleeper g7512(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48462 = c[0]; 
Value l_48463 = listed({({ const Value t107431 = S37_48462; ({ const Value t107432[] = {TX(665), TX(35)}; invoke(t107431, NM(888), SITE(72379), t107432, uint32_t(2)); }); }), ({ const Value t107433 = S37_48462; ({ const Value t107434[] = {TX(665), TX(35)}; invoke(t107433, NM(888), SITE(72380), t107434, uint32_t(2)); }); })});
(void)({ const Value t107435 = element(l_48463, 1.0); const Value t107437 = get(t107435, NM(0), SITE(72381)); const double t107438 = (num(t107437) - 1.2); set(t107435, NM(0), Value(t107438), SITE(72382)); t107438; });
(void)(co_await Each{({ const Value t107439 = S37_48462; ({ Arr* t107440 = array(1); spread(t107440, ({ const Value t107441 = l_48463; ({ const Value t107442[] = {Value(function(w7513, "", 2, {S37_48462}, 2))}; invoke(t107441, NM(41), SITE(72383), t107442, uint32_t(1)); }); })); const Value t107440r = invoke(t107439, NM(232), SITE(72384), t107440->a, uint32_t(t107440->n)); keep(t107440); t107440r; }); })});
for (Walk t107443(listed({TX(711), TX(1035), ({ const Value t107444 = S37_48462; ({ const Value t107445[] = {TX(1021), TX(1016)}; invoke(t107444, NM(887), SITE(72385), t107445, uint32_t(2)); }); }), TX(711)})); t107443.next();) { Value p_48466 = t107443.now();
(void)(co_await Each{({ const Value t107446 = S37_48462; ({ Arr* t107447 = array(1); spread(t107447, ({ const Value t107448 = l_48463; ({ const Value t107449[] = {Value(function(w7514, "", 1, {p_48466}, 2))}; invoke(t107448, NM(41), SITE(72386), t107449, uint32_t(1)); }); })); const Value t107447r = invoke(t107446, NM(232), SITE(72387), t107447->a, uint32_t(t107447->n)); keep(t107447); t107447r; }); })});
}
(void)(co_await Each{({ const Value t107450 = S37_48462; ({ Arr* t107451 = array(1); spread(t107451, ({ const Value t107452 = l_48463; ({ const Value t107453[] = {Value(function(w7515, "", 1, {}, 2))}; invoke(t107452, NM(41), SITE(72388), t107453, uint32_t(1)); }); })); const Value t107451r = invoke(t107450, NM(232), SITE(72389), t107451->a, uint32_t(t107451->n)); keep(t107451); t107451r; }); })});
co_return undefined;
}
Value w7512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heard 32487
bool f7525(Value S37_48489) { 
return less(get(get(S37_48489, NM(907), SITE(72549)), NM(915), SITE(72550)), Value(0.5), 1);
}
// function 32684
static Sleeper g7551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48561 = c[0]; 
Value a2_48562 = ({ const Value t108081 = S37_48561; ({ const Value t108082[] = {TX(925), TX(35)}; invoke(t108081, NM(888), SITE(72826), t108082, uint32_t(2)); }); }); Value b_48563 = ({ const Value t108083 = S37_48561; ({ const Value t108084[] = {({ const Value t108085 = S37_48561; ({ const Value t108086[] = {TX(702), TX(653), TX(699)}; invoke(t108085, NM(887), SITE(72827), t108086, uint32_t(3)); }); }), TX(32)}; invoke(t108083, NM(888), SITE(72828), t108084, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108087 = S37_48561; ({ const Value t108088[] = {({ const Value t108089 = a2_48562; ({ const Value t108090[] = {Value((num(get(S37_48561, NM(0), SITE(72829))) - 2.0)), get(S37_48561, NM(74), SITE(72830))}; invoke(t108089, NM(886), SITE(72831), t108090, uint32_t(2)); }); }), ({ const Value t108091 = b_48563; ({ const Value t108092[] = {add(get(S37_48561, NM(0), SITE(72832)), Value(2.0)), get(S37_48561, NM(74), SITE(72833))}; invoke(t108091, NM(886), SITE(72834), t108092, uint32_t(2)); }); })}; invoke(t108087, NM(232), SITE(72835), t108088, uint32_t(2)); }); })});
{ double i_48564 = 0.0;
for (; (i_48564 < 5.0); (i_48564 = (i_48564 + 1.0))) {
{
const Value t108094 = listOf((truthy(double(i32(i_48564) & i32(1.0))) ? listed({b_48563, a2_48562}) : listed({a2_48562, b_48563}))); Value p_48565 = element(t108094, 0.0); Value q2_48566 = element(t108094, 1.0);
(void)(co_await Each{({ const Value t108095 = p_48565; ({ const Value t108096[] = {TX(769), Value(1.0), made(SHAPE(171), {Value((equal(p_48565, a2_48562) ? 1.0 : (-1.0)))})}; invoke(t108095, NM(890), SITE(72836), t108096, uint32_t(3)); }); })});
Value s2_48567 = ({ const Value t108097 = S37_48561; ({ const Value t108098[] = {TX(926), get(p_48565, NM(0), SITE(72837)), get(S37_48561, NM(74), SITE(72838)), made(SHAPE(1301), {Value(true)})}; invoke(t108097, NM(895), SITE(72839), t108098, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t108099 = p_48565; ({ const Value t108100[] = {TX(916), Value(1.0)}; invoke(t108099, NM(890), SITE(72840), t108100, uint32_t(2)); }); })});
(void)({ const bool t108101 = false; set(s2_48567, NM(919), Value(t108101), SITE(72841)); t108101; });
double t_48568 = 0.0;
while ((t_48568 < 1.0)) {
{
(void)(t_48568 = ({ double t108102 = t_48568; (t108102 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t108106 = ({ Value t108105 = get(p_48565, NM(0), SITE(72842)); add(t108105, Value(({ double t108104 = ({ Value t108103 = get(q2_48566, NM(0), SITE(72843)); (num(t108103) - num(get(p_48565, NM(0), SITE(72844)))); }); (t108104 * t_48568); }))); }); set(s2_48567, NM(0), t108106, SITE(72845)); t108106; });
(void)({ const double t108109 = ({ double t108108 = (1.2 + ({ double t108107 = (1.4 * t_48568); (t108107 * (1.0 - t_48568)); })); (t108108 - (0.3 * t_48568)); }); set(s2_48567, NM(603), Value(t108109), SITE(72846)); t108109; });
}
}
(void)({ const bool t108110 = true; set(s2_48567, NM(896), Value(t108110), SITE(72847)); t108110; });
if (truthy(({ const Value t108111 = S37_48561; ({ const Value t108112[] = {Value(0.6)}; invoke(t108111, NM(571), SITE(72848), t108112, uint32_t(1)); }); }))) {
{
(void)({ const Value t108113 = S37_48561; ({ const Value t108114[] = {TX(939), Value((-18.0)), p_48565}; invoke(t108113, NM(870), SITE(72849), t108114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108115 = q2_48566; ({ const Value t108116[] = {(truthy(({ const Value t108117 = S37_48561; ({ const Value t108118[] = {Value(0.3)}; invoke(t108117, NM(571), SITE(72850), t108118, uint32_t(1)); }); })) ? TX(986) : TX(667)), Value(1.8)}; invoke(t108115, NM(890), SITE(72851), t108116, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t108119 = S37_48561; ({ const Value t108120[] = {({ const Value t108121 = a2_48562; ({ const Value t108122[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t108121, NM(892), SITE(72852), t108122, uint32_t(2)); }); }), ({ const Value t108123 = b_48563; ({ const Value t108124[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108123, NM(892), SITE(72853), t108124, uint32_t(2)); }); })}; invoke(t108119, NM(232), SITE(72854), t108120, uint32_t(2)); }); })});
co_return undefined;
}
Value w7551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 33589
Value w7584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(616), SITE(73187)), NM(839), SITE(73188));
}
// home 33780
static Sleeper g7597(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_48731 = c[0]; 
Value P14_48732 = get(get(self, NM(839), SITE(73405)), NM(897), SITE(73406)); Value R3_48733 = get(get(self, NM(839), SITE(73407)), NM(392), SITE(73408));
(void)(co_await Each{({ const Value t108819 = self; ({ const Value t108820[] = {({ const Value t108821 = get(P14_48732, NM(826), SITE(73409)); !t108821.none() ? t108821 : Value(0.0); }), get(G.Z2_981, NM(310), SITE(73410)), o_48731}; invoke(t108819, NM(886), SITE(73411), t108820, uint32_t(3)); }); })});
if (truthy(R3_48733)) {
{
(void)({ const Value t108822 = get(self, NM(616), SITE(73412)); ({ const Value t108823[] = {TX(1117), Value((-22.0)), self}; invoke(t108822, NM(870), SITE(73413), t108823, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108824 = self; ({ const Value t108825[] = {get(get(R3_48733, NM(571), SITE(73414)), NM(831), SITE(73415)), add(get(G.IN_865, NM(508), SITE(73416)), Value(0.1)), ({ Obj* t108826 = object(2); copyInto(t108826, o_48731); t108826->put(NM(404), Value(true)); Value{t108826}; })}; invoke(t108824, NM(886), SITE(73417), t108825, uint32_t(3)); }); })});
}
}
(void)({ const bool t108827 = true; set(self, NM(896), Value(t108827), SITE(73418)); t108827; });
co_return undefined;
}
Value w7597(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7597(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 33883
Value w7607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48767 = c[0]; Value b_48768 = c[1]; 
return add(a2_48767, Value(({ double t108933 = (num(b_48768) - num(a2_48767)); (t108933 * num(({ const Value t108932 = self; invoke(t108932, NM(97), SITE(73502), nullptr, uint32_t(0)); }))); })));
}
// enter 33948
Value w7614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48790 = c[0]; Value t109073 = c[1]; if (t109073.undef()) t109073 = ({ const Value t109074 = self; ({ const Value t109075[] = {TX(35), TX(32), TX(668)}; invoke(t109074, NM(887), SITE(73596), t109075, uint32_t(3)); }); }); Value from3_48791 = t109073; Value t109076 = c[2]; if (t109076.undef()) t109076 = get(self, NM(74), SITE(73597)); Value z_48792 = t109076; 
const Value t109077 = listOf(get(self, NM(288), SITE(73598))); Value a2_48793 = element(t109077, 0.0); Value b_48794 = element(t109077, 1.0); Value P14_48795 = get(self, NM(897), SITE(73599));
if ((equal(from3_48791, TX(668)) && ({ Value t109078 = get(P14_48795, NM(826), SITE(73600)); equal(t109078, ({ 0.0; undefined; })); }))) {
(void)(from3_48791 = ({ const Value t109079 = self; ({ const Value t109080[] = {TX(35), TX(32)}; invoke(t109079, NM(887), SITE(73601), t109080, uint32_t(2)); }); }));
}
if (equal(from3_48791, TX(668))) {
{
(void)({ const Value t109081 = self; ({ const Value t109082[] = {TX(1117), Value((-20.0)), made(SHAPE(185), {get(P14_48795, NM(826), SITE(73602)), get(G.Z2_981, NM(310), SITE(73603))}), Value(0.6)}; invoke(t109081, NM(870), SITE(73604), t109082, uint32_t(4)); }); });
Value R3_48798 = get(get(self, NM(839), SITE(73605)), NM(392), SITE(73606));
if (truthy(R3_48798)) {
{
Value m4_48799 = ({ const Value t109083 = self; ({ const Value t109084[] = {o_48790, ({ Value t109087 = get(P14_48795, NM(826), SITE(73607)); add(t109087, ({ const Value t109085 = self; ({ const Value t109086[] = {Value((-0.5)), Value(0.5)}; invoke(t109085, NM(86), SITE(73608), t109086, uint32_t(2)); }); })); }), get(G.IN_865, NM(330), SITE(73609))}; invoke(t109083, NM(421), SITE(73610), t109084, uint32_t(3)); }); });
(void)({ const bool t109088 = true; set(m4_48799, NM(404), Value(t109088), SITE(73611)); t109088; });
return m4_48799;
}
}
return ({ const Value t109089 = self; ({ const Value t109090[] = {o_48790, get(P14_48795, NM(826), SITE(73612)), get(G.Z2_981, NM(310), SITE(73613))}; invoke(t109089, NM(421), SITE(73614), t109090, uint32_t(3)); }); });
}
}
Box* X_48796 = box((equal(from3_48791, TX(35)) ? ({ const Value t109091[] = {Value((-75.0)), Value((num(a2_48793) - 2.0))}; call(G.max8_974, undefined, t109091, uint32_t(2)); }) : ({ const Value t109092[] = {Value(75.0), add(b_48794, Value(2.0))}; call(G.min8_973, undefined, t109092, uint32_t(2)); })));
{ double n3_48800 = 0.0;
for (; truthy(({ const bool t109096 = (n3_48800 < 9.0); !t109096 ? Value(t109096) : ({ const Value t109094 = get(get(get(self, NM(839), SITE(73615)), NM(1370), SITE(73616)), NM(156), SITE(73617)); ({ const Value t109095[] = {Value(function(w7615, "", 1, {Value(reinterpret_cast<uint64_t>(X_48796), 0), P14_48795, z_48792}, 2))}; invoke(t109094, NM(8), SITE(73618), t109095, uint32_t(1)); }); }); })); (n3_48800 = (n3_48800 + 1.0))) {
(void)(X_48796->v = ({ Value t109097 = X_48796->v; add(t109097, Value((equal(from3_48791, TX(35)) ? (-1.0) : 1.0))); }));
} }
Value m3_48797 = ({ const Value t109098 = self; ({ const Value t109099[] = {o_48790, X_48796->v, z_48792}; invoke(t109098, NM(421), SITE(73619), t109099, uint32_t(3)); }); });
(void)({ const double t109100 = (equal(from3_48791, TX(35)) ? 1.0 : (-1.0)); set(m3_48797, NM(85), Value(t109100), SITE(73620)); t109100; });
(void)({ const Value t109101 = from3_48791; set(m3_48797, NM(127), t109101, SITE(73621)); t109101; });
return m3_48797;
}
// into 34052
static Sleeper g7637(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L2_48837 = c.fn->held_()[0]; const Value g_48836 = c.fn->held_()[1]; Value a2_48844 = c[0]; Value t109206 = c[1]; if (t109206.undef()) t109206 = Value(0.0); Value seat3_48845 = t109206; 
(void)(co_await Each{({ const Value t109207 = a2_48844; ({ const Value t109208[] = {Value(({ Value t109209 = add(get(self, NM(0), SITE(73713)), Value(0.3)); (num(t109209) - (num(seat3_48845) * 0.9)); })), ({ Value t109210 = get(self, NM(77), SITE(73714)); add(t109210, Value((num(seat3_48845) * 0.05))); })}; invoke(t109207, NM(886), SITE(73715), t109208, uint32_t(2)); }); })});
(void)({ const Value t109211 = L2_48837; ({ const Value t109212[] = {(truthy(({ const Value t109213 = L2_48837; ({ const Value t109214[] = {Value(0.5)}; invoke(t109213, NM(571), SITE(73716), t109214, uint32_t(1)); }); })) ? TX(1047) : TX(1148)), Value((-14.0)), self}; invoke(t109211, NM(870), SITE(73717), t109212, uint32_t(3)); }); });
(void)({ const bool t109215 = true; set(a2_48844, NM(896), Value(t109215), SITE(73718)); t109215; });
if (!truthy(seat3_48845)) {
(void)({ const bool t109216 = true; set(g_48836, NM(927), Value(t109216), SITE(73719)); t109216; });
}
co_return undefined;
}
Value w7637(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7637(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stories 34310
Value w7669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t109607 = lengthOf(({ const Value t109603 = get(self, NM(2645), SITE(74116)); ({ const Value t109604[] = {Value(function(w7670, "", 1, {}, 2))}; invoke(t109603, NM(4), SITE(74117), t109604, uint32_t(1)); }); }), SITE(74118)); add(t109607, lengthOf(({ const Value t109605 = get(get(self, NM(1370), SITE(74119)), NM(156), SITE(74120)); ({ const Value t109606[] = {Value(function(w7671, "", 1, {}, 2))}; invoke(t109605, NM(4), SITE(74121), t109606, uint32_t(1)); }); }), SITE(74122))); });
}
// clear 34316
Value w7673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t109612(({ Arr* t109613 = array(1); spread(t109613, get(self, NM(2645), SITE(74130))); Value{t109613}; })); t109612.next();) { Value S37_48947 = t109612.now();
(void)({ const Value t109614 = self; ({ const Value t109615[] = {S37_48947}; invoke(t109614, NM(82), SITE(74131), t109615, uint32_t(1)); }); });
}
(void)({ const Value t109617 = ({ const Value t109616 = null; set(self, NM(392), t109616, SITE(74132)); t109616; }); set(self, NM(2648), t109617, SITE(74133)); t109617; });
(void)({ const Value t109618 = Value(array()); set(self, NM(37), t109618, SITE(74134)); t109618; });
(void)({ const Value t109619 = get(self, NM(2643), SITE(74135)); invoke(t109619, NM(149), SITE(74136), nullptr, uint32_t(0)); });
(void)({ const double t109620 = 0.0; set(get(self, NM(892), SITE(74137)), NM(7), Value(t109620), SITE(74138)); t109620; });
return undefined;
}
// foldtable 34802
Value w7768(const Call& c) { Globals& G = *now_; (void)c;     Value K_49345 = c[0]; Value a2_49346 = c[1]; Value x_49347 = c[2]; Value y_49348 = c[3]; Value m3_49349 = c[4]; Value t_49350 = c[5]; Value line8_49351 = c[6]; 
Value P14_49352 = ({ const Value t110418[] = {K_49345, a2_49346, x_49347, y_49348, m3_49349, line8_49351}; call(G.pen2_997, undefined, t110418, uint32_t(6)); });
(void)({ const Value t110419 = P14_49352; ({ const Value t110420[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t110421[] = {TX(6298)}; call(t_49350, undefined, t110421, uint32_t(1)); })}; invoke(t110419, NM(204), SITE(74761), t110420, uint32_t(5)); }); });
(void)({ const Value t110422 = P14_49352; ({ const Value t110423[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t110424[] = {TX(376)}; call(t_49350, undefined, t110424, uint32_t(1)); })}; invoke(t110422, NM(195), SITE(74762), t110423, uint32_t(2)); }); });
(void)({ const Value t110425 = P14_49352; ({ const Value t110426[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t110427[] = {TX(376)}; call(t_49350, undefined, t110427, uint32_t(1)); })}; invoke(t110425, NM(195), SITE(74763), t110426, uint32_t(2)); }); });
for (Walk t110428(listed({listed({Value((-0.3)), TX(6296), Value(0.07)}), listed({Value((-0.08)), TX(412), Value(0.12)}), listed({Value(0.16), TX(68), Value(0.16)})})); t110428.next();) { const Value t110429 = listOf(t110428.now()); Value u_49353 = element(t110429, 0.0); Value q2_49354 = element(t110429, 1.0); Value h4_49355 = element(t110429, 2.0);
(void)({ const Value t110430 = P14_49352; ({ const Value t110431[] = {u_49353, Value(0.7), Value(0.11), h4_49355, ({ const Value t110432[] = {q2_49354}; call(t_49350, undefined, t110432, uint32_t(1)); })}; invoke(t110430, NM(204), SITE(74764), t110431, uint32_t(5)); }); });
}
return undefined;
}
// pieces 35201
Value w7825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49782 = c[0]; 
return ({ const Value t111139 = get(self, NM(156), SITE(75230)); ({ const Value t111140[] = {Value(function(w7826, "", 1, {K_49782}, 2))}; invoke(t111139, NM(41), SITE(75231), t111140, uint32_t(1)); }); });
}
// soft 36638
Value w7884(const Call& c) { (void)c;     Value v_50080 = c[0]; 
(void)(v_50080 = (less(v_50080, Value(0.0), 0) ? Value(0.0) : (less(v_50080, Value(1.0), 1) ? Value(1.0) : v_50080)));
return Value(({ double t111992 = ({ Value t111991 = v_50080; (num(t111991) * num(v_50080)); }); (t111992 * (3.0 - (2.0 * num(v_50080)))); }));
}
// VISOR 41123
Value w7952(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112599 = G.visor_1110; if (t112599.none()) { t112599 = ({ const Value t112600[] = {TX(6413)}; call(G.make3_1103, undefined, t112600, uint32_t(1)); }); G.visor_1110 = t112599; } t112599; });
}
// function 43205
Value w8017(const Call& c) { (void)c;     Value i_50630 = c[0]; 
return Value((equal(get(i_50630, NM(9), SITE(76610)), TX(17)) || (equal(get(i_50630, NM(9), SITE(76611)), TX(18)) && ({ Value t113083 = get(i_50630, NM(72), SITE(76612)); !equal(t113083, ({ 0.0; undefined; })); }))));
}
// strips 43256
Value w8028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50673 = c[0]; Value b_50674 = c[1]; 
Value out7_50675 = Value(array()); Value w_50676 = get(self, NM(32), SITE(76666));
if (truthy(get(w_50676, NM(63), SITE(76667)))) {
return out7_50675;
}
for (Walk t113182(({ const Value t113184 = self; ({ const Value t113185[] = {a2_50673, b_50674}; invoke(t113184, NM(323), SITE(76671), t113185, uint32_t(2)); }); })); t113182.next();) { const Value t113183 = t113182.now(); needObject(t113183); Value x02_50686 = get(t113183, NM(100), SITE(76668)); Value x12_50687 = get(t113183, NM(169), SITE(76669)); Value k_50688 = get(t113183, NM(107), SITE(76670));
{
if ((equal(get(k_50688, NM(9), SITE(76672)), TX(5)) || equal(get(k_50688, NM(9), SITE(76673)), TX(180)))) {
continue;
}
Value Q_50689 = ({ const Value t113186 = w_50676; ({ const Value t113187[] = {Value((num(add(x02_50686, x12_50687)) / 2.0))}; invoke(t113186, NM(87), SITE(76674), t113187, uint32_t(1)); }); }); Value h4_50690 = Value(function(w8030, "h4", 1, {k_50688, self}, 2)); bool tar5_50691 = (!equal(get(k_50688, NM(9), SITE(76675)), TX(9)) && !equal(get(k_50688, NM(9), SITE(76676)), TX(1578))); Value younger_50692 = ({ const Value t113188 = element(get(get(self, NM(798), SITE(76677)), NM(1313), SITE(76678)), 0.0); ({ const Value t113189[] = {Value(function(w8031, "", 2, {k_50688}, 2))}; invoke(t113188, NM(41), SITE(76679), t113189, uint32_t(1)); }); });
bool half5_50693 = (equal(get(k_50688, NM(9), SITE(76680)), TX(15)) || (((tar5_50691 && less(get(Q_50689, NM(86), SITE(76681)), Value(1.9), 1)) && equal(get(k_50688, NM(9), SITE(76682)), TX(6418))) && less(({ const Value t113190[] = {Value(0.0)}; call(h4_50690, undefined, t113190, uint32_t(1)); }), Value(0.5), 0)));
if (half5_50693) {
{
(void)({ Value t113193 = Value(function(w8032, "", 1, {w_50676}, 2)); Value t113194 = Value(function(w8033, "", 0, {}, 2)); Value t113195 = ({ const Value t113191 = younger_50692; ({ const Value t113192[] = {Value(function(w8034, "", 1, {}, 2))}; invoke(t113191, NM(41), SITE(76683), t113192, uint32_t(1)); }); }); f8029(x02_50686, x12_50687, t113193, t113194, t113195, made(SHAPE(1374), {Value(1.0)}), a2_50673, b_50674, out7_50675); });
}
}
if (less(get(Q_50689, NM(480), SITE(76684)), Value(0.5), 1)) {
{
for (Walk t113196(({ const Value t113198 = self; ({ const Value t113199[] = {x02_50686, x12_50687, Value((-1.0))}; invoke(t113198, NM(323), SITE(76688), t113199, uint32_t(3)); }); })); t113196.next();) { const Value t113197 = t113196.now(); needObject(t113197); Value y02_50699 = get(t113197, NM(100), SITE(76685)); Value y12_50700 = get(t113197, NM(169), SITE(76686)); Value t_50701 = get(t113197, NM(107), SITE(76687));
if ((!equal(get(t_50701, NM(9), SITE(76689)), TX(5)) && !equal(get(t_50701, NM(9), SITE(76690)), TX(180)))) {
(void)({ Value t113202 = Value(function(w8035, "", 1, {w_50676}, 2)); Value t113203 = Value(function(w8036, "", 1, {w_50676}, 2)); Value t113204 = ({ const Value t113200 = get(t_50701, NM(255), SITE(76691)); ({ const Value t113201[] = {Value(function(w8037, "", 2, {k_50688}, 2))}; invoke(t113200, NM(41), SITE(76692), t113201, uint32_t(1)); }); }); f8029(y02_50699, y12_50700, t113202, t113203, t113204, made(SHAPE(312), {Value(1.0)}), a2_50673, b_50674, out7_50675); });
}
}
}
}
}
}
{ Value K_50706 = ({ const Value t113206[] = {Value(((num(a2_50673) - 60.0) / 1000.0))}; call(G.floor4_1149, undefined, t113206, uint32_t(1)); });
for (; ({ double t113207 = (num(K_50706) * 1000.0); less(Value(t113207), add(b_50674, Value(60.0)), 0); }); (K_50706 = Value((num(K_50706) + 1.0)))) {
for (Walk t113208(get(({ const Value t113209 = self; ({ const Value t113210[] = {Value(((num(K_50706) * 1000.0) + 1.0))}; invoke(t113209, NM(1326), SITE(76693), t113210, uint32_t(1)); }); }), NM(26), SITE(76694))); t113208.next();) { Value i_50707 = t113208.now();
if ((({ Value t113211 = get(i_50707, NM(81), SITE(76695)); less(t113211, Value((num(K_50706) * 1000.0)), 3); }) && ({ Value t113212 = get(i_50707, NM(81), SITE(76696)); less(t113212, Value(((num(K_50706) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_50708 = ({ const Value t113213 = w_50676; ({ const Value t113214[] = {get(i_50707, NM(81), SITE(76697))}; invoke(t113213, NM(87), SITE(76698), t113214, uint32_t(1)); }); }); double g_50709 = (0.55 + (0.45 * num(({ const Value t113215 = self; ({ const Value t113216[] = {Value(46.0), ({ const Value t113217[] = {get(i_50707, NM(81), SITE(76699))}; call(G.round5_1150, undefined, t113217, uint32_t(1)); })}; invoke(t113215, NM(155), SITE(76700), t113216, uint32_t(2)); }); }))));
for (Walk t113218(listed({Value(1.0), Value((-1.0))})); t113218.next();) { Value side7_50710 = t113218.now();
{ double l_50711 = 0.0;
for (; ({ double t113221 = l_50711; less(Value(t113221), ({ const Value t113220[] = {q2_50708, side7_50710}; call(G.lanesOf_44, undefined, t113220, uint32_t(2)); }), 0); }); (l_50711 = (l_50711 + 1.0))) {
{
Value o_50712 = ({ const Value t113222 = self; ({ const Value t113223[] = {get(i_50707, NM(81), SITE(76701)), side7_50710, Value(l_50711)}; invoke(t113222, NM(493), SITE(76702), t113223, uint32_t(3)); }); });
if (equal(o_50712, null)) {
continue;
}
double e_50713 = ({ Value t113224 = get(i_50707, NM(81), SITE(76703)); (num(t113224) - (num(side7_50710) * 8.8)); }); double f3_50714 = ({ Value t113228 = get(i_50707, NM(81), SITE(76704)); (num(t113228) - (num(side7_50710) * (34.0 + (22.0 * num(({ const Value t113225 = self; ({ const Value t113226[] = {Value(47.0), ({ const Value t113227[] = {get(i_50707, NM(81), SITE(76705))}; call(G.round5_1150, undefined, t113227, uint32_t(1)); }), side7_50710}; invoke(t113225, NM(155), SITE(76706), t113226, uint32_t(3)); }); })))))); }); Value p_50715 = ({ const Value t113229[] = {Value(e_50713), Value(f3_50714)}; call(G.min9_1151, undefined, t113229, uint32_t(2)); }); Value r_50716 = ({ const Value t113230[] = {Value(e_50713), Value(f3_50714)}; call(G.max9_1152, undefined, t113230, uint32_t(2)); }); double fa_50717 = (less(side7_50710, Value(0.0), 1) ? 0.0 : 1.0); double fb2_50718 = (1.0 - fa_50717);
for (Walk t113231(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t113231.next();) { Value u_50719 = t113231.now();
(void)({ Value t113232 = Value(function(w8038, "", 0, {o_50712, u_50719}, 2)); Value t113233 = Value(function(w8039, "", 0, {o_50712, u_50719}, 2)); Value t113234 = listed({Value((1.0 - (0.2 * g_50709))), Value((1.0 - (0.2 * g_50709))), Value((1.0 - (0.19 * g_50709)))}); f8029(p_50715, r_50716, t113232, t113233, t113234, made(SHAPE(1375), {Value(fa_50717), Value(fb2_50718), p_50715, r_50716, add(add(get(i_50707, NM(81), SITE(76707)), TX(1957)), side7_50710)}), a2_50673, b_50674, out7_50675); });
}
(void)({ Value t113235 = Value(function(w8040, "", 0, {o_50712}, 2)); Value t113236 = Value(function(w8041, "", 0, {o_50712}, 2)); Value t113237 = listed({Value((1.0 - (0.11 * g_50709))), Value((1.0 - (0.12 * g_50709))), Value((1.0 - (0.13 * g_50709)))}); f8029(p_50715, r_50716, t113235, t113236, t113237, made(SHAPE(1375), {Value(fa_50717), Value(fb2_50718), p_50715, r_50716, add(add(get(i_50707, NM(81), SITE(76708)), TX(1373)), side7_50710)}), a2_50673, b_50674, out7_50675); });
}
} }
}
}
}
}
} }
return out7_50675;
}
// lights3 43320
Value f8050(Value a2_50772, Value b_50773, double m3_50774, Value N8_50730) { 
return ({ const Value t113400 = get(N8_50730, NM(26), SITE(76801)); ({ const Value t113401[] = {Value(function(w8051, "", 1, {a2_50772, Value(m3_50774), b_50773}, 2))}; invoke(t113400, NM(8), SITE(76802), t113401, uint32_t(1)); }); });
}
// function 43436
Value w8068(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value near11_50738 = c.fn->held_()[2]; const Value far6_50739 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value soil_50820 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50880 = c[0]; 
double X_50881 = (S03_50729 + ({ Value t113601 = ({ const Value t113600[] = {Value(0.0)}; call(h4_50880, undefined, t113600, uint32_t(1)); }); (num(t113601) * G.CELL7_1145); })); double l_50882 = (2.5 + (9.0 * Jpow(num(({ const Value t113602[] = {Value(1.0)}; call(h4_50880, undefined, t113602, uint32_t(1)); })), 1.5))); double side7_50883 = (less(({ const Value t113603[] = {Value(2.0)}; call(h4_50880, undefined, t113603, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_50884 = (0.16 + (0.36 * num(({ const Value t113604[] = {Value(3.0)}; call(h4_50880, undefined, t113604, uint32_t(1)); }))));
if (truthy(f8057(Value(X_50881), Value((X_50881 + l_50882)), free4_50737, N8_50730))) {
(void)({ const Value t113605 = self; ({ const Value t113606[] = {Value(X_50881), Value(l_50882), Value(d_50884), Value(side7_50883), near11_50738, far6_50739, j_50725, ({ const Value t113607[] = {Value(4.0)}; call(h4_50880, undefined, t113607, uint32_t(1)); }), Value(function(w8069, "", 1, {area5_50735, soil_50820, out7_50726}, 2))}; invoke(t113605, NM(2661), SITE(76839), t113606, uint32_t(9)); }); });
}
return undefined;
}
// function 44580
Value w8138(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_51350 = c.fn->held_()[0]; const Value ph_51348 = c.fn->held_()[1]; const double cx_51354 = num(c.fn->held_()[2]); const double rx_51355 = num(c.fn->held_()[3]); const Value tilt2_51351 = c.fn->held_()[4]; const Value hi_51356 = c.fn->held_()[5]; const Value lo_51357 = c.fn->held_()[6]; const Value lay2_51352 = c.fn->held_()[7]; const bool cap3_51353 = truthy(c.fn->held_()[8]); const double off3_51358 = num(c.fn->held_()[9]);  Value x_51359 = c[0]; Value y_51360 = c[1]; 
Value m3_51361 = ({ const Value t114307[] = {add(Value((num(x_51359) * 0.13)), s2_51350), Value(({ double t114308 = (num(y_51360) * 0.22); (t114308 + (num(ph_51348) * 0.008)); }))}; call(G.fb_1196, undefined, t114307, uint32_t(2)); }); Value f3_51362 = ({ const Value t114309[] = {add(Value((num(x_51359) * 0.3)), s2_51350), Value(({ double t114310 = (num(y_51360) * 1.5); (t114310 + (num(ph_51348) * 0.01)); }))}; call(G.fb_1196, undefined, t114309, uint32_t(2)); }); Value fine_51363 = ({ const Value t114311[] = {add(Value((num(x_51359) * 0.8)), s2_51350), Value((num(y_51360) * 3.2))}; call(G.fb_1196, undefined, t114311, uint32_t(2)); });
double X_51364 = ((num(x_51359) - cx_51354) / rx_51355); double Y_51365 = ({ double t114313 = ({ double t114312 = (num(y_51360) - 0.42); (t114312 - (num(tilt2_51351) * (num(x_51359) - cx_51354))); }); (t114313 - (0.07 * num(m3_51361))); });
double w1_51366 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_51364), 1.9))), 0.75); double top2_51367 = ({ double t114314 = (num(hi_51356) * w1_51366); (t114314 + (0.012 * num(f3_51362))); }); double low9_51368 = ({ double t114315 = ((-num(lo_51357)) * w1_51366); (t114315 * (0.8 + (0.5 * num(m3_51361)))); }); double step3_51369 = (0.5 + (0.5 * std::sin((({ double t114316 = ((Y_51365 * num(lay2_51352)) * 6.28); (t114316 + (3.0 * num(m3_51361))); }) + ((1.2 * X_51364) * X_51364)))));
double a2_51370 = ({ double t114321 = ({ Value t114319 = ({ const Value t114317[] = {Value(Y_51365), Value(((low9_51368 - 0.075) - (0.05 * num(f3_51362)))), Value(((low9_51368 + 0.11) + (0.06 * step3_51369)))}; call(G.ease_28, undefined, t114317, uint32_t(3)); }); (num(t114319) * (1.0 - num(({ const Value t114318[] = {Value(Y_51365), Value((top2_51367 - 0.035)), Value((top2_51367 + 0.012))}; call(G.ease_28, undefined, t114318, uint32_t(3)); })))); }); (t114321 * num(({ const Value t114320[] = {Value(w1_51366), Value(0.02), Value(0.32)}; call(G.ease_28, undefined, t114320, uint32_t(3)); }))); }); Value t_51371 = ({ const Value t114322[] = {Value(((Y_51365 - low9_51368) / Jmax(0.02, (top2_51367 - low9_51368))))}; call(G.clamp_25, undefined, t114322, uint32_t(1)); }); Value h4_51372 = Value(({ double t114324 = ((0.22 * std::sqrt(num(({ const Value t114323[] = {Value((num(t_51371) * (1.6 - num(t_51371))))}; call(G.clamp_25, undefined, t114323, uint32_t(1)); })))) * w1_51366); (t114324 + ((0.012 * step3_51369) * (1.0 - num(t_51371)))); })); Value o_51373 = Value(({ double t114328 = ({ double t114327 = (0.62 * (1.0 - num(({ const Value t114325[] = {t_51371, Value(0.08), Value(0.72)}; call(G.ease_28, undefined, t114325, uint32_t(3)); })))); (t114327 + ((0.16 * (step3_51369 - 0.5)) * (1.0 - num(({ const Value t114326[] = {t_51371, Value(0.35), Value(0.85)}; call(G.ease_28, undefined, t114326, uint32_t(3)); }))))); }); (t114328 + (0.1 * num(fine_51363))); }));
if (cap3_51353) {
{
double X2_51374 = (((num(x_51359) - cx_51354) - off3_51358) / (rx_51355 * 0.62)); double w2_51375 = Jpow(Jmax(0.0, (1.0 - (X2_51374 * X2_51374))), 0.8); Value t2_51376 = ({ Value t114329 = add(hi_51356, Value((0.11 * w2_51375))); add(t114329, Value((0.01 * num(f3_51362)))); }); double l2_51377 = (num(add(hi_51356, Value(0.012))) - (0.05 * w2_51375)); double e_51378 = (({ double t114334 = ({ Value t114332 = ({ const Value t114330[] = {Value(Y_51365), Value((l2_51377 - 0.03)), Value((l2_51377 + 0.05))}; call(G.ease_28, undefined, t114330, uint32_t(3)); }); (num(t114332) * (1.0 - num(({ const Value t114331[] = {Value(Y_51365), Value((num(t2_51376) - 0.03)), add(t2_51376, Value(0.012))}; call(G.ease_28, undefined, t114331, uint32_t(3)); })))); }); (t114334 * num(({ const Value t114333[] = {Value(w2_51375), Value(0.03), Value(0.4)}; call(G.ease_28, undefined, t114333, uint32_t(3)); }))); }) * 0.9);
if ((e_51378 > 0.004)) {
{
(void)(a2_51370 = (1.0 - ((1.0 - a2_51370) * (1.0 - e_51378))));
(void)(h4_51372 = ({ const Value t114335[] = {h4_51372, Value((0.2 + (0.3 * (Y_51365 - l2_51377)))), Value(e_51378)}; call(G.mix_26, undefined, t114335, uint32_t(3)); }));
(void)(o_51373 = ({ const Value t114336[] = {o_51373, Value((0.32 * (1.0 - num(({ const Value t114337[] = {Value(Y_51365), Value(l2_51377), t2_51376}; call(G.ease_28, undefined, t114337, uint32_t(3)); }))))), Value(e_51378)}; call(G.mix_26, undefined, t114336, uint32_t(3)); }));
}
}
}
}
(void)(G.A_1198 = Value(({ double t114338 = a2_51370; (t114338 * (0.96 + (0.1 * num(fine_51363)))); })));
(void)(G.H2_1199 = h4_51372);
(void)(G.O_1200 = ({ const Value t114339[] = {o_51373}; call(G.clamp_25, undefined, t114339, uint32_t(1)); }));
return undefined;
}
// function 46083
Value w8217(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value T4_51918 = c.fn->held_()[0]; const Value arid_51919 = c.fn->held_()[1];  const Value t115335 = listOf(c[0]); Value k_51922 = element(t115335, 0.0); Value w_51923 = element(t115335, 1.0); 
return listed({k_51922, Value((equal(k_51922, get(self, NM(907), SITE(77673))) ? 0.0 : (num(w_51923) * (((equal(k_51922, TX(6428)) || equal(k_51922, TX(6429))) || equal(k_51922, TX(6430))) ? (less(T4_51918, Value(5.0), 0) ? 1.8 : (less(T4_51918, Value(12.0), 0) ? 0.5 : 0.06)) : (equal(k_51922, TX(4685)) ? (less(T4_51918, Value(17.0), 1) ? 2.0 : 0.1) : (equal(k_51922, TX(6427)) ? (less(T4_51918, Value(16.0), 1) ? 1.0 : 0.2) : (equal(k_51922, TX(6426)) ? (0.5 + (4.0 * num(arid_51919))) : 1.0)))))))});
}
// lamps 47254
Value w8303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52351 = c[0]; Value o_52352 = c[1]; Value z_52353 = c[2]; 
const Value t117087 = K_52351; needObject(t117087); Value c2_52354 = get(t117087, NM(99), SITE(79108)); Value here3_52355 = get(t117087, NM(91), SITE(79109)); Value time_52356 = get(t117087, NM(94), SITE(79110)); Value css11_52357 = get(t117087, NM(188), SITE(79111)); double m3_52358 = ({ Value t117088 = get(K_52351, NM(154), SITE(79112)); (num(t117088) / num(add(z_52353, get(K_52351, NM(249), SITE(79113))))); }); Value x_52359 = ({ const Value t117089 = K_52351; ({ const Value t117090[] = {get(o_52352, NM(81), SITE(79114)), z_52353}; invoke(t117089, NM(260), SITE(79115), t117090, uint32_t(2)); }); }); double W6_52360 = (num(({ const Value t117091 = get(o_52352, NM(11), SITE(79116)); truthy(t117091) ? t117091 : Value(4.0); })) * m3_52358);
if ((less(x_52359, Value((num(get(get(K_52351, NM(204), SITE(79117)), NM(0), SITE(79118))) - W6_52360)), 0) || less(x_52359, add(get(K_52351, NM(264), SITE(79119)), Value(W6_52360)), 1))) {
return undefined;
}
Value H5_52361 = get(get(self, NM(32), SITE(79120)), NM(338), SITE(79121)); Value y_52362 = ({ const Value t117092 = K_52351; ({ const Value t117093[] = {({ const Value t117094[] = {get(o_52352, NM(81), SITE(79122))}; call(H5_52361, undefined, t117094, uint32_t(1)); }), z_52353}; invoke(t117092, NM(261), SITE(79123), t117093, uint32_t(2)); }); }); Value g_52363 = ({ const Value t117095 = get(self, NM(141), SITE(79124)); ({ const Value t117096[] = {o_52352}; invoke(t117095, NM(228), SITE(79125), t117096, uint32_t(1)); }); });
if (!truthy(g_52363)) {
return undefined;
}
(void)({ const Value t117097 = c2_52354; invoke(t117097, NM(54), SITE(79126), nullptr, uint32_t(0)); });
(void)({ const Value t117098 = c2_52354; ({ const Value t117099[] = {x_52359, y_52362}; invoke(t117098, NM(153), SITE(79127), t117099, uint32_t(2)); }); });
(void)({ const Value t117100 = c2_52354; ({ const Value t117101[] = {Value((-std::atan((({ Value t117104 = ({ const Value t117102[] = {add(get(o_52352, NM(81), SITE(79128)), Value(1.0))}; call(H5_52361, undefined, t117102, uint32_t(1)); }); (num(t117104) - num(({ const Value t117103[] = {Value((num(get(o_52352, NM(81), SITE(79129))) - 1.0))}; call(H5_52361, undefined, t117103, uint32_t(1)); }))); }) / 2.0))))}; invoke(t117100, NM(526), SITE(79130), t117101, uint32_t(1)); }); });
(void)({ const Value t117105 = c2_52354; ({ const Value t117106[] = {get(o_52352, NM(85), SITE(79131)), Value(1.0)}; invoke(t117105, NM(128), SITE(79132), t117106, uint32_t(2)); }); });
Value id_52364 = ({ const Value t117107 = get(o_52352, NM(1), SITE(79133)); !t117107.none() ? t117107 : Value(double(i32((num(get(o_52352, NM(11), SITE(79134))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_52363, NM(32), SITE(79135)))) {
(void)({ const Value t117108 = self; ({ const Value t117109[] = {K_52351, get(g_52363, NM(32), SITE(79136)), Value(m3_52358), Value((0.5 + (0.5 * std::sin(({ Value t117112 = ({ const Value t117110 = self; ({ const Value t117111[] = {here3_52355, id_52364}; invoke(t117110, NM(788), SITE(79137), t117111, uint32_t(2)); }); }); (num(t117112) * G.TAU26_1287); }))))), Value(({ Value t117117 = ({ const Value t117113[] = {get(here3_52355, NM(69), SITE(79138)), Value(0.03), Value(0.1)}; call(G.ease_28, undefined, t117113, uint32_t(3)); }); Jmax(num(t117117), ({ Value t117116 = ({ const Value t117114[] = {get(here3_52355, NM(463), SITE(79139)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t117114, uint32_t(3)); }); (num(t117116) * num(({ const Value t117115[] = {get(o_52352, NM(141), SITE(79140)), Value(8.0), Value(16.0)}; call(G.ease_28, undefined, t117115, uint32_t(3)); }))); })); }))}; invoke(t117108, NM(2723), SITE(79141), t117109, uint32_t(5)); }); });
}
if ((less(get(here3_52355, NM(157), SITE(79142)), Value(420.0), 0) && less(({ const Value t117118[] = {id_52364, Value(71.0)}; call(G.hash_29, undefined, t117118, uint32_t(2)); }), Value(0.85), 0))) {
{
double near11_52365 = (1.0 - num(({ const Value t117119[] = {get(here3_52355, NM(157), SITE(79143)), Value(160.0), Value(420.0)}; call(G.ease_28, undefined, t117119, uint32_t(3)); }))); double r_52366 = Jmax(2.2, (0.16 * m3_52358));
if (truthy(get(g_52363, NM(97), SITE(79144)))) {
{
(void)({ const Value t117120 = get(self, NM(141), SITE(79145)); ({ const Value t117121[] = {c2_52354, Value((num(element(get(g_52363, NM(97), SITE(79146)), 0.0)) * m3_52358)), Value(((-num(element(get(g_52363, NM(97), SITE(79147)), 1.0))) * m3_52358)), Value(((1.5 * m3_52358) * (0.5 + (0.5 * near11_52365)))), Value(((1.1 * m3_52358) * (0.5 + (0.5 * near11_52365)))), get(K_52351, NM(1295), SITE(79148)), Value((0.8 * near11_52365))}; invoke(t117120, NM(59), SITE(79149), t117121, uint32_t(7)); }); });
(void)({ const Value t117124 = ({ const Value t117122[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t117123[] = {Value(near11_52365), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t117123, uint32_t(3)); })}; call(css11_52357, undefined, t117122, uint32_t(2)); }); set(c2_52354, NM(49), t117124, SITE(79150)); t117124; });
(void)({ const Value t117125 = c2_52354; ({ const Value t117126[] = {Value(((num(element(get(g_52363, NM(97), SITE(79151)), 0.0)) * m3_52358) - (r_52366 * 0.3))), Value((((-num(element(get(g_52363, NM(97), SITE(79152)), 1.0))) * m3_52358) - (r_52366 * 0.4))), Value((r_52366 * 0.8)), Value((r_52366 * 0.8))}; invoke(t117125, NM(235), SITE(79153), t117126, uint32_t(4)); }); });
}
}
if (truthy(get(g_52363, NM(154), SITE(79154)))) {
{
(void)({ const Value t117127 = get(self, NM(141), SITE(79155)); ({ const Value t117128[] = {c2_52354, Value((num(add(element(get(g_52363, NM(154), SITE(79156)), 0.0), Value(0.9))) * m3_52358)), Value(((-0.32) * m3_52358)), Value((2.2 * m3_52358)), Value((0.5 * m3_52358)), get(K_52351, NM(1293), SITE(79157)), Value((0.34 * near11_52365))}; invoke(t117127, NM(59), SITE(79158), t117128, uint32_t(7)); }); });
(void)({ const Value t117131 = ({ const Value t117129[] = {get(K_52351, NM(1293), SITE(79159)), Value((0.95 * num(({ const Value t117130[] = {Value(near11_52365), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t117130, uint32_t(3)); }))))}; call(css11_52357, undefined, t117129, uint32_t(2)); }); set(c2_52354, NM(49), t117131, SITE(79160)); t117131; });
(void)({ const Value t117132 = c2_52354; ({ const Value t117133[] = {Value(((num(element(get(g_52363, NM(154), SITE(79161)), 0.0)) * m3_52358) - 1.6)), Value(((-0.38) * m3_52358)), Value(2.2), Value(1.8)}; invoke(t117132, NM(235), SITE(79162), t117133, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t117134 = c2_52354; invoke(t117134, NM(61), SITE(79163), nullptr, uint32_t(0)); });
return undefined;
}
// function 48473
Value w8402(const Call& c) { (void)c;     Value r_53447 = c[0]; 
return element(r_53447, 0.0);
}
// function 48983
Value w8428(const Call& c) { Globals& G = *now_; (void)c;   const Value view10_53524 = c.fn->held_()[0];  Value p_53525 = c[0]; 
return ({ Obj* t119248 = object(2); copyInto(t119248, p_53525); t119248->put(NM(293), add(view10_53524, ({ const Value t119249[] = {Value((num(get(p_53525, NM(293), SITE(80810))) - num(view10_53524)))}; call(G.squeeze_1362, undefined, t119249, uint32_t(1)); }))); Value{t119248}; });
}
// species 56207
Value w8762(const Call& c) { (void)c;     Value r_55324 = c[0]; Value d_55325 = c[1]; Value H5_55326 = c[2]; 
return (less(r_55324, Value(0.45), 0) ? listed({TX(90), Value(12.0), Value(24.0)}) : (less(r_55324, Value(0.58), 0) ? listed({TX(1629), Value(12.0), Value(22.0)}) : (less(r_55324, Value(0.86), 0) ? listed({TX(70), Value(8.0), Value(15.0)}) : listed({TX(77), Value(1.2), Value(3.0)}))));
}
// function 56411
Value w8771(const Call& c) { (void)c;   const Value h4_55337 = c.fn->held_()[0];  Value s2_55339 = c[0]; 
Value l_55340 = Value(array()); double n3_55341 = 9.0;
{ double e_55342 = 0.0;
for (; (e_55342 <= n3_55341); (e_55342 = (e_55342 + 1.0))) {
(void)({ const Value t123422 = l_55340; ({ const Value t123423[] = {listed({Value((-(0.03 + ({ double t123425 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_55342) / n3_55341))))); (t123425 * (0.85 + (0.3 * num(({ const Value t123424[] = {s2_55339, Value(e_55342)}; call(h4_55337, undefined, t123424, uint32_t(2)); }))))); })))), Value(((e_55342 / n3_55341) * 0.96))})}; invoke(t123422, NM(5), SITE(83447), t123423, uint32_t(1)); }); });
} }
(void)({ const Value t123426 = l_55340; ({ const Value t123427[] = {listed({Value(0.0), Value(1.0)})}; invoke(t123426, NM(5), SITE(83448), t123427, uint32_t(1)); }); });
{ double e_55343 = n3_55341;
for (; (e_55343 >= 0.0); (e_55343 = (e_55343 - 1.0))) {
(void)({ const Value t123429 = l_55340; ({ const Value t123430[] = {listed({Value((0.03 + ({ double t123432 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_55343) / n3_55341))))); (t123432 * (0.85 + (0.3 * num(({ const Value t123431[] = {s2_55339, Value(e_55343), Value(1.0)}; call(h4_55337, undefined, t123431, uint32_t(3)); }))))); }))), Value(((e_55343 / n3_55341) * 0.96))})}; invoke(t123429, NM(5), SITE(83449), t123430, uint32_t(1)); }); });
} }
return l_55340;
}
// P22 56523
Value w8779(const Call& c) { (void)c;     Value t_55381 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_55381 : ({ const Value t123589[] = {t_55381}; construct(global(NM(342), SITE(83548)), t123589, uint32_t(1)); }));
}
// flick 56652
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value K_55466 = c[0]; Value id_55467 = c[1]; 
if (less(({ const Value t123751[] = {id_55467, Value(3.0)}; call(G.hash_29, undefined, t123751, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_55468 = ({ double t123752 = (num(get(K_55466, NM(94), SITE(83655))) * 1.1); (t123752 + (num(id_55467) * 7.0)); }); double n3_55469 = std::floor((t_55468 * 9.0));
return Value(((less(({ const Value t123753[] = {id_55467, Value(5.0), Value((t_55468 * 0.4))}; call(G.noise_30, undefined, t123753, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t123754[] = {id_55467, Value(6.0), Value(n3_55469)}; call(G.hash_29, undefined, t123754, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// creosote 56757
Value w8818(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123863[] = {Value(6.0), G.creosote_1586}; call(G.set3_1574, undefined, t123863, uint32_t(2)); });
}
// shown 57175
Value w8836(const Call& c) { (void)c;     Value K_55606 = c[0]; Value a2_55607 = c[1]; Value draw4_55608 = c[2]; 
if (less(a2_55607, Value(0.015), 0)) {
return undefined;
}
Value was_55609 = get(get(K_55606, NM(99), SITE(83704)), NM(151), SITE(83705));
(void)({ Value t123915 = get(K_55606, NM(99), SITE(83706)); ({ const double t123914 = (num(was_55609) * num(a2_55607)); set(t123915, NM(151), Value(t123914), SITE(83707)); t123914; }); });
(void)call(draw4_55608, undefined, nullptr, uint32_t(0));
(void)({ const Value t123916 = was_55609; set(get(K_55606, NM(99), SITE(83708)), NM(151), t123916, SITE(83709)); t123916; });
return undefined;
}
// wood4 57288
Value f8846(Value q2_55674, Value T4_55667) { 
return ({ const Value t124228 = T4_55667; ({ const Value t124229[] = {({ Value t124230 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t124230, double(i32((num(q2_55674) * 4.0)) | i32(0.0))); })}; invoke(t124228, NM(197), SITE(83889), t124229, uint32_t(1)); }); });
}
// d 57778
Value f8884(Value q2_55980, Value K_55967, Value L2_55973) { 
return ({ const Value t125346 = K_55967; ({ const Value t125347[] = {({ const Value t125348 = K_55967; ({ const Value t125349[] = {({ const Value t125350 = L2_55973; ({ const Value t125351[] = {({ const Value t125352 = K_55967; ({ const Value t125353[] = {q2_55980}; invoke(t125352, NM(1440), SITE(84621), t125353, uint32_t(1)); }); })}; invoke(t125350, NM(229), SITE(84622), t125351, uint32_t(1)); }); }), get(L2_55973, NM(62), SITE(84623)), Value((0.2 * num(get(L2_55973, NM(179), SITE(84624)))))}; invoke(t125348, NM(189), SITE(84625), t125349, uint32_t(3)); }); })}; invoke(t125346, NM(188), SITE(84626), t125347, uint32_t(1)); }); });
}
// function 58771
Value w8991(const Call& c) { Globals& G = *now_; (void)c;   const Value l_56482 = c.fn->held_()[0]; const Value q2_56483 = c.fn->held_()[1]; const Value w_56484 = c.fn->held_()[2];  Value K2_56486 = c[0]; Value P15_56487 = c[1]; 
return ({ const Value t126459[] = {K2_56486, P15_56487, l_56482, ({ const Value t126460[] = {K2_56486, q2_56483}; call(G.hue_1652, undefined, t126460, uint32_t(2)); }), w_56484}; call(G.lightLine_1653, undefined, t126459, uint32_t(5)); });
}
// oldlodge 61074
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value K_57299 = c[0]; Value i_57300 = c[1]; Value T4_57301 = c[2]; 
Value o_57302 = ({ const Value t128414[] = {K_57299, i_57300, T4_57301, Value(18.0)}; call(G.across_1448, undefined, t128414, uint32_t(4)); });
if (!truthy(o_57302)) {
return undefined;
}
Value P14_57303 = ({ const Value t128415[] = {K_57299, get(o_57302, NM(798), SITE(86512)), made(SHAPE(1148), {Value(Jmax(1.0, (0.9 / num(get(get(o_57302, NM(798), SITE(86513)), NM(191), SITE(86514)))))), Value((less(({ const Value t128416 = T4_57301; ({ const Value t128417[] = {Value(1.0)}; invoke(t128416, NM(97), SITE(86515), t128417, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128415, uint32_t(3)); }); Value wood4_57304 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t128418(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t128418.next();) { const Value t128419 = listOf(t128418.now()); Value a2_57305 = element(t128419, 0.0); Value w_57306 = element(t128419, 1.0); Value h4_57307 = element(t128419, 2.0);
{
(void)({ const Value t128420 = P14_57303; ({ const Value t128421[] = {a2_57305, Value((-1.0)), w_57306, h4_57307, Value(8.0), wood4_57304, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t128420, NM(123), SITE(86516), t128421, uint32_t(9)); }); });
(void)({ const Value t128422 = P14_57303; ({ const Value t128423[] = {add(a2_57305, Value(2.0)), Value(1.4), Value(double(i32((num(w_57306) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_57300, NM(72), SITE(86517)), a2_57305)}; invoke(t128422, NM(214), SITE(86518), t128423, uint32_t(9)); }); });
}
}
for (Walk t128424(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t128424.next();) { Value a2_57308 = t128424.now();
{
(void)({ const Value t128425 = P14_57303; ({ const Value t128426[] = {a2_57308, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t128425, NM(204), SITE(86519), t128426, uint32_t(5)); }); });
if (less(get(get(K_57299, NM(91), SITE(86520)), NM(70), SITE(86521)), Value(8.0), 0)) {
(void)({ const Value t128427 = P14_57303; ({ const Value t128428[] = {add(a2_57308, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t128427, NM(220), SITE(86522), t128428, uint32_t(7)); }); });
}
}
}
(void)({ const Value t128429 = P14_57303; ({ const Value t128430[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t128429, NM(204), SITE(86523), t128430, uint32_t(5)); }); });
{ double e_57309 = 0.0;
for (; (e_57309 < 9.0); (e_57309 = (e_57309 + 1.0))) {
(void)({ const Value t128432 = P14_57303; ({ const Value t128433[] = {Value(((-66.0) + (e_57309 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t128434[] = {get(i_57300, NM(72), SITE(86524)), Value(e_57309)}; call(G.hash_29, undefined, t128434, uint32_t(2)); }))))), TX(90), Value(e_57309)}; invoke(t128432, NM(221), SITE(86525), t128433, uint32_t(5)); }); });
} }
(void)({ const Value t128435 = P14_57303; ({ const Value t128436[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128435, NM(204), SITE(86526), t128436, uint32_t(5)); }); });
(void)({ const Value t128437[] = {K_57299, P14_57303, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_273, undefined, t128437, uint32_t(6)); });
return undefined;
}
// W6 61302
double f9182(double u_57449) { 
return (110.0 + (420.0 * Jpow(u_57449, 0.7)));
}
// roping 62705
Value w9349(const Call& c) { Globals& G = *now_; (void)c;     Value K_58360 = c[0]; Value q2_58361 = c[1]; Value T4_58362 = c[2]; 
Value g_58363 = ({ const Value t131060[] = {K_58360, Value(60.0), Value(5.4), Value((num(({ const Value t131061 = T4_58362; ({ const Value t131062[] = {Value(1.0)}; invoke(t131061, NM(97), SITE(88131), t131062, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131060, uint32_t(4)); }); Value d_58364 = ({ const Value t131063 = get(g_58363, NM(85), SITE(88132)); truthy(t131063) ? t131063 : Value(1.0); });
(void)({ const Value t131064 = K_58360; ({ const Value t131065[] = {TX(1681), ({ Value t131067 = ({ Value t131066 = get(q2_58361, NM(81), SITE(88133)); add(t131066, get(g_58363, NM(0), SITE(88134))); }); add(t131067, Value((num(d_58364) * 6.0))); }), get(q2_58361, NM(74), SITE(88135)), made(SHAPE(409), {d_58364, Value((num(get(K_58360, NM(94), SITE(88136))) * 9.0)), TX(7008), TX(6668)})}; invoke(t131064, NM(914), SITE(88137), t131065, uint32_t(4)); }); });
{ double e_58368 = 0.0;
for (; (e_58368 < 2.0); (e_58368 = (e_58368 + 1.0))) {
(void)({ double t131070 = ({ Value t131069 = get(g_58363, NM(0), SITE(88138)); (num(t131069) - ((num(d_58364) * e_58368) * 4.0)); }); f2407(K_58360, q2_58361, t131070, d_58364, 5.4, T4_58362, e_58368); });
} }
Value P14_58365 = f89(K_58360, T4_58362, made(SHAPE(171), {Value(1.0)})); Value a2_58366 = ({ Value t131071 = get(g_58363, NM(0), SITE(88139)); add(t131071, Value((0.42 * num(d_58364)))); }); double w_58367 = (num(get(K_58360, NM(94), SITE(88140))) * 7.0);
(void)({ const Value t131072 = P14_58365; ({ const Value t131073[] = {listed({listed({listed({({ Value t131074 = get(g_58363, NM(0), SITE(88141)); add(t131074, Value((0.02 * num(d_58364)))); }), Value(2.1)}), listed({({ Value t131075 = get(g_58363, NM(0), SITE(88142)); add(t131075, Value((0.3 * num(d_58364)))); }), Value(2.24)}), listed({a2_58366, Value(2.62)})})}), get(P14_58365, NM(196), SITE(88143)), Value(Jmax(2.0, (0.15 * num(get(T4_58362, NM(191), SITE(88144))))))}; invoke(t131072, NM(205), SITE(88145), t131073, uint32_t(3)); }); });
(void)({ const Value t131076 = P14_58365; ({ const Value t131077[] = {listed({listed({listed({({ Value t131078 = get(g_58363, NM(0), SITE(88146)); add(t131078, Value((0.02 * num(d_58364)))); }), Value(2.1)}), listed({({ Value t131079 = get(g_58363, NM(0), SITE(88147)); add(t131079, Value((0.3 * num(d_58364)))); }), Value(2.24)}), listed({a2_58366, Value(2.62)})})}), listed({Value(150.0), Value(74.0), Value(58.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_58362, NM(191), SITE(88148))))))}; invoke(t131076, NM(205), SITE(88149), t131077, uint32_t(3)); }); });
(void)({ const Value t131080 = P14_58365; ({ const Value t131081[] = {listed({listed({listed({a2_58366, Value(2.62)}), listed({add(a2_58366, Value((0.4 * num(d_58364)))), Value(3.0)})}), ({ const Value t131082 = global(NM(126), SITE(88150)); ({ const Value t131083[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w9350, "", 2, {a2_58366, d_58364, Value(w_58367)}, 2))}; invoke(t131082, NM(127), SITE(88151), t131083, uint32_t(2)); }); })}), listed({Value(226.0), Value(210.0), Value(170.0)}), Value(0.9)}; invoke(t131080, NM(205), SITE(88152), t131081, uint32_t(3)); }); });
return undefined;
}
// roadcrew 62856
Value w9366(const Call& c) { Globals& G = *now_; (void)c;     Value K_58457 = c[0]; Value q2_58458 = c[1]; Value T4_58459 = c[2]; 
Value P14_58460 = f89(K_58457, T4_58459, undefined); bool stop2_58461 = (std::sin(num(({ double t131353 = (num(get(K_58457, NM(94), SITE(88331))) * 0.12); add(Value(t131353), get(q2_58458, NM(78), SITE(88332))); }))) > 0.0);
(void)({ const Value t131354[] = {K_58457, q2_58458, Value((-7.0)), TX(7108), Value(7.6), TX(7109)}; call(G.lying_1748, undefined, t131354, uint32_t(6)); });
{ double e_58462 = 0.0;
for (; (e_58462 < 4.0); (e_58462 = (e_58462 + 1.0))) {
(void)({ const Value t131356 = P14_58460; ({ const Value t131357[] = {listed({listed({Value(((-2.0) + (e_58462 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_58462 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_58462 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t131356, NM(203), SITE(88333), t131357, uint32_t(2)); }); });
} }
(void)({ const Value t131358[] = {K_58457, q2_58458, Value(5.0), made(SHAPE(1542), {Value(1.0), Value(4.0), TX(7068), TX(7110)})}; call(G.one4_1743, undefined, t131358, uint32_t(4)); });
(void)({ const Value t131359 = P14_58460; ({ const Value t131360[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_58460, NM(196), SITE(88334)), Value(1.1)}; invoke(t131359, NM(205), SITE(88335), t131360, uint32_t(3)); }); });
(void)({ const Value t131361 = P14_58460; ({ const Value t131362[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_58461 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t131361, NM(207), SITE(88336), t131362, uint32_t(4)); }); });
(void)({ const Value t131363[] = {K_58457, q2_58458, Value(0.4), made(SHAPE(1556), {TX(608), TX(609), Value((-1.0)), Value(4.0), TX(7068), TX(7110)}), Value(1.0)}; call(G.one4_1743, undefined, t131363, uint32_t(5)); });
(void)({ const Value t131364[] = {K_58457, q2_58458, Value(2.0), made(SHAPE(1541), {Value((-1.0)), TX(606), Value(4.0), TX(7068), TX(7110)}), Value(2.0)}; call(G.one4_1743, undefined, t131364, uint32_t(5)); });
return undefined;
}
// atRoad 62888
Value w9370(const Call& c) { (void)c;     Value K_58471 = c[0]; Value i_58472 = c[1]; Value T4_58473 = c[2]; 
return ({ Obj* t131375 = object(2); copyInto(t131375, T4_58473); t131375->put(NM(33), ({ const Value t131376 = K_58471; ({ const Value t131377[] = {({ const Value t131378 = get(K_58471, NM(90), SITE(88346)); ({ const Value t131379[] = {get(i_58472, NM(81), SITE(88347))}; invoke(t131378, NM(338), SITE(88348), t131379, uint32_t(1)); }); }), get(i_58472, NM(74), SITE(88349))}; invoke(t131376, NM(261), SITE(88350), t131377, uint32_t(2)); }); })); Value{t131375}; });
}
// function 62918
Value w9377(const Call& c) { (void)c;   const Value n3_58508 = c.fn->held_()[0]; const Value a2_58504 = c.fn->held_()[1]; const Value d_58506 = c.fn->held_()[2]; const Value b_58505 = c.fn->held_()[3]; const Value e_58507 = c.fn->held_()[4]; const Value v_58511 = c.fn->held_()[5]; const Value r_58510 = c.fn->held_()[6]; const Value q2_58509 = c.fn->held_()[7];  Value K2_58512 = c[0]; Value P15_58513 = c[1]; 
return ({ const Value t131432 = P15_58513; ({ const Value t131433[] = {n3_58508, Value(function(w9378, "", 1, {n3_58508, a2_58504, d_58506, b_58505, e_58507, K2_58512, v_58511}, 2)), Value(Jmax(1.0, num(r_58510))), q2_58509}; invoke(t131432, NM(218), SITE(88393), t131433, uint32_t(4)); }); });
}
// function 63287
Value w9404(const Call& c) { (void)c;   const Value K_58679 = c.fn->held_()[0]; const Value i_58680 = c.fn->held_()[1];  const Value t132121 = listOf(c[0]); Value a2_58739 = element(t132121, 0.0); Value o_58740 = element(t132121, 1.0); Value e_58741 = c[1]; 
return ({ const Value t132122 = K_58679; ({ const Value t132123[] = {add(get(i_58680, NM(81), SITE(88782)), a2_58739), Value(({ double t132124 = (num(get(i_58680, NM(74), SITE(88783))) - 1.5); (t132124 + (Jmod(num(e_58741), 3.0) * 0.7)); })), ({ Obj* t132125 = object(2); copyInto(t132125, ({ const Value t132126 = K_58679; ({ const Value t132127[] = {({ Value t132128 = get(i_58680, NM(72), SITE(88784)); add(t132128, Value((num(e_58741) * 5.0))); })}; invoke(t132126, NM(323), SITE(88785), t132127, uint32_t(1)); }); })); copyInto(t132125, o_58740); Value{t132125}; })}; invoke(t132122, NM(96), SITE(88786), t132123, uint32_t(3)); }); });
}
// neonyard 63292
Value w9405(const Call& c) { Globals& G = *now_; (void)c;     Value K_58742 = c[0]; Value i_58743 = c[1]; Value T4_58744 = c[2]; 
Value P14_58745 = ({ const Value t132129[] = {K_58742, T4_58744}; call(G.kit4_1759, undefined, t132129, uint32_t(2)); }); Value d_58746 = get(get(K_58742, NM(190), SITE(88787)), NM(179), SITE(88788));
(void)({ const Value t132130 = P14_58745; ({ const Value t132131[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t132130, NM(203), SITE(88789), t132131, uint32_t(3)); }); });

(void)f9406(TX(7118), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K_58742, P14_58745, d_58746);
(void)f9406(TX(1748), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K_58742, P14_58745, d_58746);
(void)({ const Value t132132 = P14_58745; ({ const Value t132133[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t132132, NM(205), SITE(88790), t132133, uint32_t(3)); }); });
(void)({ const Value t132134 = P14_58745; ({ const Value t132135[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t132134, NM(203), SITE(88791), t132135, uint32_t(2)); }); });
(void)({ const Value t132136[] = {K_58742, P14_58745, TX(7119), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_1566, NM(1498), SITE(88792)), ({ const Value t132137[] = {K_58742, Value(3.0)}; call(G.flick_1573, undefined, t132137, uint32_t(2)); })}; call(G.word_1766, undefined, t132136, uint32_t(8)); });
Value st4_58748 = ({ const Value t132138[] = {Value(16.0), Value(function(w9407, "", 1, {}, 2))}; call(G.ring_1768, undefined, t132138, uint32_t(2)); });
(void)({ const Value t132139 = P14_58745; ({ const Value t132140[] = {st4_58748, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t132139, NM(203), SITE(88793), t132140, uint32_t(2)); }); });
(void)({ const Value t132141[] = {K_58742, P14_58745, listed({st4_58748}), get(G.NEON2_1566, NM(864), SITE(88794)), Value(1.4)}; call(G.tube3_1571, undefined, t132141, uint32_t(5)); });
(void)f9406(TX(7120), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K_58742, P14_58745, d_58746);
(void)({ const Value t132142 = P14_58745; ({ const Value t132143[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t132142, NM(203), SITE(88795), t132143, uint32_t(2)); }); });
(void)({ const Value t132144 = P14_58745; ({ const Value t132145[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t132144, NM(203), SITE(88796), t132145, uint32_t(2)); }); });
(void)({ const Value t132146[] = {K_58742, P14_58745, TX(1743), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_1566, NM(1067), SITE(88797)), ({ const Value t132147[] = {K_58742, Value(9.0)}; call(G.flick_1573, undefined, t132147, uint32_t(2)); })}; call(G.word_1766, undefined, t132146, uint32_t(8)); });
(void)({ const Value t132148 = P14_58745; ({ const Value t132149[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t132148, NM(205), SITE(88798), t132149, uint32_t(3)); }); });
(void)({ const Value t132150 = P14_58745; ({ const Value t132151[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t132150, NM(203), SITE(88799), t132151, uint32_t(2)); }); });
{ double e_58760 = 0.0;
for (; (e_58760 < 8.0); (e_58760 = (e_58760 + 1.0))) {
(void)({ const Value t132153 = P14_58745; ({ const Value t132154[] = {Value((23.8 + (e_58760 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_58760 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t132155 = (num(get(K_58742, NM(94), SITE(88800))) * 2.6); (t132155 - e_58760); })))))}; invoke(t132153, NM(217), SITE(88801), t132154, uint32_t(5)); }); });
} }
(void)({ const Value t132156 = P14_58745; ({ const Value t132157[] = {({ Arr* t132158 = array(2); t132158->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t132158, ({ const Value t132159 = global(NM(126), SITE(88802)); ({ const Value t132160[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w9408, "", 2, {}, 2))}; invoke(t132159, NM(127), SITE(88803), t132160, uint32_t(2)); }); })); Value{t132158}; }), ({ const Value t132161 = K_58742; ({ const Value t132162[] = {get(get(K_58742, NM(190), SITE(88804)), NM(195), SITE(88805)), Value(0.4)}; invoke(t132161, NM(188), SITE(88806), t132162, uint32_t(2)); }); }), Value(0.8)}; invoke(t132156, NM(205), SITE(88807), t132157, uint32_t(3)); }); });
(void)({ const Value t132163[] = {K_58742, i_58743, Value((num(get(i_58743, NM(74), SITE(88808))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-4.6)), made(SHAPE(1161), {Value((-1.0)), TX(940)})}), listed({Value(9.0), made(SHAPE(171), {Value(1.0)})})})}; call(G.people4_1762, undefined, t132163, uint32_t(4)); });
return undefined;
}
// function 66923
Value w9797(const Call& c) { (void)c;   const Value P14_60554 = c.fn->held_()[0]; const Value S37_60553 = c.fn->held_()[1]; const Value K_60556 = c.fn->held_()[2];   
(void)({ const Value t136708 = P14_60554; ({ const Value t136709[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S37_60553, NM(583), SITE(91626))}; invoke(t136708, NM(204), SITE(91627), t136709, uint32_t(5)); }); });
{ double e_60557 = 0.0;
for (; (e_60557 < 3.0); (e_60557 = (e_60557 + 1.0))) {
(void)({ const Value t136711 = K_60556; ({ const Value t136712[] = {({ Value t136713 = add(get(S37_60553, NM(76), SITE(91628)), Value(0.5)); add(t136713, Value((e_60557 * 0.62))); }), Value((num(get(S37_60553, NM(74), SITE(91629))) - 0.1)), ({ Obj* t136714 = object(5); copyInto(t136714, ({ const Value t136715 = K_60556; ({ const Value t136716[] = {Value(double(i32(num(({ Value t136717 = get(S37_60553, NM(78), SITE(91630)); add(t136717, Value(e_60557)); }))) & i32(1023.0)))}; invoke(t136715, NM(323), SITE(91631), t136716, uint32_t(1)); }); })); t136714->put(NM(84), TX(847)); t136714->put(NM(512), TX(909)); t136714->put(NM(85), Value((truthy(double(i32(e_60557) & i32(1.0))) ? 1.0 : (-1.0)))); t136714->put(NM(10), (truthy(e_60557) ? TX(606) : ({ 0.0; undefined; }))); Value{t136714}; })}; invoke(t136711, NM(96), SITE(91632), t136712, uint32_t(3)); }); });
} }
(void)({ const Value t136718 = S37_60553; ({ const Value t136719[] = {Value((-1.3)), made(SHAPE(1616), {Value((-0.2)), TX(608), Value(1.0)}), Value(5.0)}; invoke(t136718, NM(96), SITE(91633), t136719, uint32_t(3)); }); });
return undefined;
}
// function 67041
Value w9812(const Call& c) { (void)c;   const Value P14_60604 = c.fn->held_()[0]; const Value mat5_60605 = c.fn->held_()[1]; const Value S37_60603 = c.fn->held_()[2];   
{ double e_60611 = 0.0;
for (; (e_60611 < 8.0); (e_60611 = (e_60611 + 1.0))) {
(void)({ const Value t136883 = P14_60604; ({ const Value t136884[] = {listed({listed({Value(((-1.7) + (e_60611 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_60611 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_60611 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_60611 * 0.45))), Value(0.5)})}), ({ const Value t136885[] = {({ Value t136887 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t136887, Jmod(num(({ double t136886 = e_60611; add(Value(t136886), get(S37_60603, NM(78), SITE(91717))); })), 4.0)); })}; call(mat5_60605, undefined, t136885, uint32_t(1)); })}; invoke(t136883, NM(203), SITE(91718), t136884, uint32_t(2)); }); });
} }
return undefined;
}
// scoot 68949
Value w9944(const Call& c) { Globals& G = *now_; (void)c;     Value K_61502 = c[0]; Value X_61503 = c[1]; Value z_61504 = c[2]; Value k_61505 = c[3]; Value t139311 = c[4]; if (t139311.undef()) t139311 = Value(1.0); Value dir_61506 = t139311; 
return ({ const Value t139312 = K_61502; ({ const Value t139313[] = {made(SHAPE(415), {TX(1143), X_61503, dir_61506, Value(0.0), Value(1.84), ({ Value t139314 = G.BIKES_1969; element(t139314, Jmod(num(k_61505), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_61504, (less(z_61504, Value(52.0), 0) ? get(get(K_61502, NM(90), SITE(93196)), NM(338), SITE(93197)) : Value(function(w9945, "", 1, {K_61502, z_61504}, 2)))}; invoke(t139312, NM(1442), SITE(93198), t139313, uint32_t(3)); }); });
}
// knolls 69915
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value X_62027 = c[0]; Value z_62028 = c[1]; Value base9_62029 = c[2]; Value k_62030 = c[3]; Value sd_62031 = c[4]; 
double G14_62032 = ((num(z_62028) * 0.34) + 150.0); Value a2_62033 = ({ const Value t140742[] = {sd_62031, k_62030, Value((num(X_62027) / G14_62032))}; call(G.noise_30, undefined, t140742, uint32_t(3)); }); Value b_62034 = ({ const Value t140743[] = {sd_62031, add(k_62030, Value(40.0)), Value((num(X_62027) / (G14_62032 * 0.37)))}; call(G.noise_30, undefined, t140743, uint32_t(3)); }); double off3_62035 = Jmax(0.0, (num(z_62028) - 40.0)); double s2_62036 = std::tanh(((num(({ const Value t140744[] = {sd_62031, Value(610.0), Value((num(X_62027) / 2300.0))}; call(G.noise_30, undefined, t140744, uint32_t(3)); })) * 2.0) + 0.5)); double d_62037 = (1.1 - Jhypot((num(a2_62033) * 1.5), 0.3));
if (less(z_62028, Value(60.0), 0)) {
return add(base9_62029, Value(((off3_62035 * 0.09) * s2_62036)));
}
Value hill_62038 = ({ Value t140746 = add(add(base9_62029, Value((((s2_62036 > 0.0) ? ((Jmin(off3_62035, 900.0) * 0.2) * s2_62036) : ((((-Jmin(off3_62035, 260.0)) * 0.24) * (-s2_62036)) + ((Jmax(0.0, (off3_62035 - 420.0)) * 0.16) * num(({ const Value t140745[] = {Value((-s2_62036)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t140745, uint32_t(3)); }))))) * (0.55 + (0.7 * d_62037))))), Value(((Jmin(off3_62035, 1400.0) * 0.05) * d_62037))); add(t140746, Value(((off3_62035 * 0.006) * num(b_62034)))); });
return ({ const Value t140747[] = {hill_62038, ({ Value t140749 = ({ Value t140748 = add(add(base9_62029, Value(190.0)), Value(((560.0 * d_62037) * d_62037))); add(t140748, Value((130.0 * num(b_62034)))); }); add(t140749, Value((less(z_62028, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t140750[] = {Value(std::log(num(z_62028))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_28, undefined, t140750, uint32_t(3)); })}; call(G.mix_26, undefined, t140747, uint32_t(3)); });
}
// dry 73537
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value d_63834 = c[0]; 
return Value(((0.2 * num(({ const Value t145737[] = {d_63834}; call(G.rainNorth_2079, undefined, t145737, uint32_t(1)); }))) - 0.4));
}
// table7 74362
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63881 = c[0]; Value x_63882 = c[1]; Value e_63883 = c[2]; 
const Value t145799 = S37_63881; needObject(t145799); Value P14_63884 = get(t145799, NM(601), SITE(97195)); Value mat5_63885 = get(t145799, NM(197), SITE(97196)); Value q2_63886 = ({ const Value t145800[] = {({ Value t145801 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(72.0), Value(142.0), Value(92.0)})}); element(t145801, Jmod(num(add(get(S37_63881, NM(78), SITE(97197)), e_63883)), 3.0)); })}; call(mat5_63885, undefined, t145800, uint32_t(1)); });
(void)({ const Value t145802 = P14_63884; ({ const Value t145803[] = {Value((num(x_63882) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_63886}; invoke(t145802, NM(204), SITE(97198), t145803, uint32_t(5)); }); });
(void)({ const Value t145804 = P14_63884; ({ const Value t145805[] = {listed({listed({listed({Value((num(x_63882) - 0.34)), Value(0.0)}), listed({Value((num(x_63882) - 0.34)), Value(0.42)})}), listed({listed({add(x_63882, Value(0.34)), Value(0.0)}), listed({add(x_63882, Value(0.34)), Value(0.42)})})}), q2_63886, Value(1.1)}; invoke(t145804, NM(205), SITE(97199), t145805, uint32_t(3)); }); });
if (truthy(get(S37_63881, NM(349), SITE(97200)))) {
{
(void)({ const Value t145806 = P14_63884; ({ const Value t145807[] = {Value((num(x_63882) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t145808[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_63885, undefined, t145808, uint32_t(1)); }), Value(false)}; invoke(t145806, NM(204), SITE(97201), t145807, uint32_t(6)); }); });
(void)({ const Value t145809 = P14_63884; ({ const Value t145810[] = {add(x_63882, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t145811[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_63885, undefined, t145811, uint32_t(1)); }), Value(false)}; invoke(t145809, NM(207), SITE(97202), t145810, uint32_t(5)); }); });
}
}
(void)({ const Value t145812[] = {S37_63881, Value((num(x_63882) - 0.72)), Value((num(e_63883) * 2.0)), made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.sit_2091, undefined, t145812, uint32_t(4)); });
if (less(({ const Value t145813 = S37_63881; ({ const Value t145814[] = {add(Value(20.0), e_63883)}; invoke(t145813, NM(97), SITE(97203), t145814, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t145815[] = {S37_63881, add(x_63882, Value(0.72)), Value(((num(e_63883) * 2.0) + 1.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.sit_2091, undefined, t145815, uint32_t(4)); });
}
return undefined;
}
// function 74476
Value w10327(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63924 = c.fn->held_()[0];  Value __63930 = c[0]; Value e_63931 = c[1]; 
return listed({listed({Value((0.95 + (num(e_63931) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_63931) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t145994[] = {get(S37_63924, NM(78), SITE(97304)), e_63931}; call(G.hash_29, undefined, t145994, uint32_t(2)); })))))})});
}
// back 74644
Value w10349(const Call& c) { Globals& G = *now_; (void)c;     Value K_63995 = c[0]; Value z_63996 = c[1]; 
if (!equal(z_63996, Value(95.0))) {
return undefined;
}
(void)({ const Value t146178[] = {K_63995, Value(84.0), Value(6.4), Value(function(w10350, "", 3, {K_63995}, 2))}; call(G.each2_2103, undefined, t146178, uint32_t(4)); });
return undefined;
}
// function 75665
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value K_64230 = c[0]; Value n3_64231 = c[1]; Value z_64232 = c[2]; Value l_64233 = restArgs(c, 3); 
(void)({ const Value t146632 = G.more4_2014; ({ Arr* t146633 = array(4); t146633->push(K_64230); t146633->push(n3_64231); t146633->push(z_64232); spread(t146633, l_64233); const Value t146633r = invoke(t146632, NM(454), SITE(97631), t146633->a, uint32_t(t146633->n)); keep(t146633); t146633r; }); });
if ((equal(get(({ Value t146634 = get(K_64230, NM(344), SITE(97632)); element(t146634, get(K_64230, NM(345), SITE(97633))); }), NM(351), SITE(97634)), TX(1838)) || equal(get(({ Value t146635 = get(K_64230, NM(344), SITE(97635)); element(t146635, get(K_64230, NM(347), SITE(97636))); }), NM(351), SITE(97637)), TX(1838)))) {
(void)({ const Value t146636[] = {K_64230, z_64232}; call(G.back_2104, undefined, t146636, uint32_t(2)); });
}
return undefined;
}
// either 75924
Value w10462(const Call& c) { (void)c;     Value K_64401 = c[0]; Value k_64402 = c[1]; 
return ({ const Value t146927 = element(({ Value t146925 = get(K_64401, NM(344), SITE(97801)); element(t146925, get(K_64401, NM(345), SITE(97802))); }), k_64402); truthy(t146927) ? t146927 : element(({ Value t146926 = get(K_64401, NM(344), SITE(97803)); element(t146926, get(K_64401, NM(347), SITE(97804))); }), k_64402); });
}
// w 76372
Value f10478(double y_64511, double H5_64506) { Globals& G = *now_; 
return ({ const Value t147279[] = {Value(3.4), Value(2.1), Value((y_64511 / H5_64506))}; call(G.mix_26, undefined, t147279, uint32_t(3)); });
}
// rail_ 76943
double f10525(double x_64923) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_64923 + 62.0) * 0.115))))) * (1.0 - ((x_64923 + 62.0) / 150.0))));
}
// teatro 78989
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value K_65892 = c[0]; Value i_65893 = c[1]; Value T4_65894 = c[2]; 
Value P14_65895 = ({ const Value t151381[] = {K_65892, i_65893, T4_65894}; call(G.PT3_2218, undefined, t151381, uint32_t(3)); }); Value mat5_65896 = ({ const Value t151382[] = {K_65892}; call(G.near6_1913, undefined, t151382, uint32_t(1)); }); const Value t151383 = K_65892; needObject(t151383); Value L2_65897 = get(t151383, NM(190), SITE(100542)); Value q2_65898 = ({ Value t151387 = listed({({ const Value t151384[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_65896, undefined, t151384, uint32_t(1)); }), ({ const Value t151385[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_65896, undefined, t151385, uint32_t(1)); }), ({ const Value t151386[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_65896, undefined, t151386, uint32_t(1)); })}); element(t151387, Jmod(num(get(i_65893, NM(72), SITE(100543))), 3.0)); }); Value pale2_65899 = ({ const Value t151388[] = {G.CREAM3_2216}; call(mat5_65896, undefined, t151388, uint32_t(1)); }); Value on13_65900 = ({ const Value t151389[] = {get(L2_65897, NM(179), SITE(100544)), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t151389, uint32_t(3)); });
(void)({ const Value t151390 = P14_65895; ({ const Value t151391[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_65898}; invoke(t151390, NM(204), SITE(100545), t151391, uint32_t(5)); }); });
(void)({ const Value t151392 = P14_65895; ({ const Value t151393[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_65898}; invoke(t151392, NM(203), SITE(100546), t151393, uint32_t(2)); }); });
{ double e_65901 = 0.0;
for (; (e_65901 < 5.0); (e_65901 = (e_65901 + 1.0))) {
(void)({ const Value t151395 = P14_65895; ({ const Value t151396[] = {Value(((-11.4) + (e_65901 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_65899, Value(false)}; invoke(t151395, NM(204), SITE(100547), t151396, uint32_t(6)); }); });
} }
{ double e_65902 = 0.0;
for (; (e_65902 < 5.0); (e_65902 = (e_65902 + 1.0))) {
(void)({ const Value t151398 = P14_65895; ({ const Value t151399[] = {Value((4.6 + (e_65902 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_65899, Value(false)}; invoke(t151398, NM(204), SITE(100548), t151399, uint32_t(6)); }); });
} }
(void)({ const Value t151400 = P14_65895; ({ const Value t151401[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t151402 = K_65892; ({ const Value t151403[] = {({ const Value t151404 = K_65892; ({ const Value t151405[] = {({ const Value t151406 = L2_65897; ({ const Value t151407[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t151406, NM(229), SITE(100549), t151407, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L2_65897, NM(179), SITE(100550)))))}; invoke(t151404, NM(189), SITE(100551), t151405, uint32_t(3)); }); })}; invoke(t151402, NM(188), SITE(100552), t151403, uint32_t(1)); }); })}; invoke(t151400, NM(204), SITE(100553), t151401, uint32_t(5)); }); });
(void)({ const Value t151408 = P14_65895; ({ const Value t151409[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t151410[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_65896, undefined, t151410, uint32_t(1)); })}; invoke(t151408, NM(204), SITE(100554), t151409, uint32_t(5)); }); });
(void)({ const Value t151411 = P14_65895; ({ const Value t151412[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t151413 = K_65892; ({ const Value t151414[] = {({ const Value t151415 = K_65892; ({ const Value t151416[] = {({ const Value t151417 = L2_65897; ({ const Value t151418[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t151417, NM(229), SITE(100555), t151418, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_65900}; invoke(t151415, NM(189), SITE(100556), t151416, uint32_t(3)); }); })}; invoke(t151413, NM(188), SITE(100557), t151414, uint32_t(1)); }); })}; invoke(t151411, NM(203), SITE(100558), t151412, uint32_t(2)); }); });
(void)({ const Value t151419 = P14_65895; ({ const Value t151420[] = {({ Value t151421 = listed({TX(7572), TX(7573), TX(7574)}); element(t151421, Jmod(num(get(i_65893, NM(72), SITE(100559))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t151422[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_65896, undefined, t151422, uint32_t(1)); })}; invoke(t151419, NM(60), SITE(100560), t151420, uint32_t(5)); }); });
(void)({ const Value t151423 = P14_65895; ({ const Value t151424[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t151425[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_65896, undefined, t151425, uint32_t(1)); })}; invoke(t151423, NM(204), SITE(100561), t151424, uint32_t(5)); }); });
(void)({ const Value t151428 = ({ const Value t151426 = TX(7575); ({ const Value t151427[] = {TX(26)}; invoke(t151426, NM(45), SITE(100562), t151427, uint32_t(1)); }); }); ({ const Value t151429[] = {Value(function(w10675, "", 2, {K_65892, P14_65895}, 2))}; invoke(t151428, NM(12), SITE(100563), t151429, uint32_t(1)); }); });
(void)({ const Value t151430[] = {K_65892, P14_65895, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_1911, NM(864), SITE(100564)), Value(1.4)}; call(G.tube4_1918, undefined, t151430, uint32_t(5)); });
(void)({ const Value t151431[] = {K_65892, P14_65895, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_1911, NM(1498), SITE(100565)), Value(1.3)}; call(G.tube4_1918, undefined, t151431, uint32_t(5)); });
if (less(get(L2_65897, NM(179), SITE(100566)), Value(0.01), 1)) {
{
(void)({ const Value t151432[] = {K_65892, ({ const Value t151433 = P14_65895; ({ const Value t151434[] = {Value(0.0)}; invoke(t151433, NM(76), SITE(100567), t151434, uint32_t(1)); }); }), ({ const Value t151435 = P14_65895; ({ const Value t151436[] = {Value(12.0)}; invoke(t151435, NM(198), SITE(100568), t151436, uint32_t(1)); }); }), Value((13.0 * num(get(P14_65895, NM(191), SITE(100569))))), get(G.NEON3_1911, NM(775), SITE(100570)), Value((0.3 * num(get(L2_65897, NM(179), SITE(100571)))))}; call(G.glow2_1917, undefined, t151432, uint32_t(6)); });
(void)({ const Value t151437[] = {K_65892, P14_65895, ({ const Value t151438 = global(NM(126), SITE(100572)); ({ const Value t151439[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10676, "", 2, {}, 2))}; invoke(t151438, NM(127), SITE(100573), t151439, uint32_t(2)); }); }), G.WARM15_2210, Value(1.0), Value(0.8)}; call(G.lampRow_1966, undefined, t151437, uint32_t(6)); });
}
}
{ double e_65907 = 0.0;
for (; (e_65907 < 4.0); (e_65907 = (e_65907 + 1.0))) {
(void)({ const Value t151441[] = {K_65892, P14_65895, Value(({ double t151442 = (num(get(i_65893, NM(81), SITE(100574))) - 7.0); (t151442 + (e_65907 * 1.1)); })), Value(59.4), ({ Obj* t151443 = object(2); copyInto(t151443, ({ const Value t151444 = K_65892; ({ const Value t151445[] = {({ Value t151446 = get(i_65893, NM(72), SITE(100575)); add(t151446, Value(e_65907)); })}; invoke(t151444, NM(323), SITE(100576), t151445, uint32_t(1)); }); })); t151443->put(NM(85), Value(1.0)); Value{t151443}; })}; call(G.folkAt_2224, undefined, t151441, uint32_t(5)); });
} }
return undefined;
}
// function 79427
Value w10712(const Call& c) { (void)c;   const double H5_66192 = num(c.fn->held_()[0]);  Value __66199 = c[0]; Value e_66200 = c[1]; 
return listed({listed({Value((-num(f10709(((num(e_66200) * 5.0) + 5.0), H5_66192)))), Value(((num(e_66200) * 5.0) + 5.0))}), listed({f10709(((num(e_66200) * 5.0) + 5.0), H5_66192), Value(((num(e_66200) * 5.0) + 5.0))})});
}
// function 79690
Value w10737(const Call& c) { (void)c;     Value __66384 = c[0]; Value e_66385 = c[1]; 
return listed({Value(((-46.0) + (num(e_66385) * 6.4))), Value((3.4 + (0.2 * std::sin((num(e_66385) * 2.0)))))});
}
// function 79700
Value w10739(const Call& c) { (void)c;     Value __66396 = c[0]; Value e_66397 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_66397) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_66397) * 20.0)))})});
}
// painter 82939
Value w11064(const Call& c) { (void)c;     Value E2_67828 = c[0]; 
if ((less(get(E2_67828, NM(891), SITE(103211)), Value(0.35), 0) || !truthy(get(E2_67828, NM(223), SITE(103212))))) {
return undefined;
}
(void)({ const Value t156315 = E2_67828; ({ const Value t156316[] = {TX(7717), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t156315, NM(421), SITE(103213), t156316, uint32_t(5)); }); });
(void)({ const Value t156317 = E2_67828; ({ const Value t156318[] = {Value(1.0), Value((-0.95)), made(SHAPE(1699), {TX(901), Value(1.0), Value(2.0), TX(7718), Value(0.0)})}; invoke(t156317, NM(877), SITE(103214), t156318, uint32_t(3)); }); });
if (less(({ const Value t156319 = E2_67828; ({ const Value t156320[] = {Value(4.0)}; invoke(t156319, NM(97), SITE(103215), t156320, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156321 = E2_67828; ({ const Value t156322[] = {Value(2.0), Value((-2.0)), made(SHAPE(2), {TX(743), Value(1.0)})}; invoke(t156321, NM(877), SITE(103216), t156322, uint32_t(3)); }); });
}
return undefined;
}
// cabin 85597
Value w11195(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68247 = c[0]; Value w_68248 = c[1]; Value h4_68249 = c[2]; Value sd_68250 = c[3]; 
(void)({ const Value t157199[] = {B8_68247, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2496, undefined, t157199, uint32_t(3)); });
(void)({ const Value t157200 = B8_68247; ({ const Value t157201[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t157202 = B8_68247; ({ const Value t157203[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t157202, NM(171), SITE(103789), t157203, uint32_t(3)); }); }), Value(0.8)}; invoke(t157200, NM(204), SITE(103790), t157201, uint32_t(6)); }); });
(void)({ const Value t157204 = B8_68247; ({ const Value t157205[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t157204, NM(204), SITE(103791), t157205, uint32_t(5)); }); });
(void)({ const Value t157206 = B8_68247; ({ const Value t157207[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t157206, NM(204), SITE(103792), t157207, uint32_t(5)); }); });
{ double e_68251 = 0.0;
for (; (e_68251 < 3.0); (e_68251 = (e_68251 + 1.0))) {
{
(void)({ const Value t157209 = B8_68247; ({ const Value t157210[] = {Value((1.3 + (e_68251 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t157209, NM(204), SITE(103793), t157210, uint32_t(6)); }); });
(void)({ const Value t157211 = B8_68247; ({ const Value t157212[] = {Value((1.36 + (e_68251 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t157213 = B8_68247; ({ const Value t157214[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t157213, NM(171), SITE(103794), t157214, uint32_t(3)); }); }), Value(0.0)}; invoke(t157211, NM(204), SITE(103795), t157212, uint32_t(6)); }); });
}
} }
(void)({ const Value t157215 = B8_68247; ({ const Value t157216[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t157215, NM(204), SITE(103796), t157216, uint32_t(6)); }); });
{ double e_68252 = 0.0;
for (; (e_68252 < 6.0); (e_68252 = (e_68252 + 1.0))) {
(void)({ const Value t157218 = B8_68247; ({ const Value t157219[] = {Value(((-3.68) + (Jmod(e_68252, 3.0) * 0.6))), Value((2.75 + ((e_68252 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t157220 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t157220, Jmod(num(add(Value(e_68252), sd_68250)), 3.0)); }), Value(0.0)}; invoke(t157218, NM(204), SITE(103797), t157219, uint32_t(6)); }); });
} }
(void)({ const Value t157221 = B8_68247; ({ const Value t157222[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_68250, Value(1.4)}; invoke(t157221, NM(25), SITE(103798), t157222, uint32_t(6)); }); });
(void)({ const Value t157223 = B8_68247; ({ const Value t157224[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t157223, NM(195), SITE(103799), t157224, uint32_t(3)); }); });
(void)({ const Value t157225 = B8_68247; ({ const Value t157226[] = {TX(7751), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t157225, NM(60), SITE(103800), t157226, uint32_t(5)); }); });
(void)({ const Value t157227[] = {B8_68247, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2495, undefined, t157227, uint32_t(2)); });
return undefined;
}
// function 87696
Value w11334(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_69055 = c.fn->held_()[0]; const Value sd_69054 = c.fn->held_()[1]; const Value k_69056 = c.fn->held_()[2];  Value __69057 = c[0]; Value e_69058 = c[1]; 
double a2_69059 = ({ double t159439 = (num(e_69058) / num(n3_69055)); (t159439 * G.TAU49_2562); }); double r_69060 = (0.78 + (0.34 * num(({ const Value t159440[] = {sd_69054, e_69058, k_69056}; call(G.hash_29, undefined, t159440, uint32_t(3)); }))));
return listed({Value((std::cos(a2_69059) * r_69060)), Value(((std::sin(a2_69059) * r_69060) * 0.86))});
}
// noren 88527
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value K_69505 = c[0]; Value P14_69506 = c[1]; Value o_69507 = restArgs(c, 2); 
return ({ const Value t160346[] = {K_69505, P14_69506, Value(function(w11426, "", 2, {o_69507}, 2))}; call(G.alive_1366, undefined, t160346, uint32_t(3)); });
}
// function 88663
Value w11447(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_69632 = c.fn->held_()[0]; const Value b_69633 = c.fn->held_()[1]; const Value k_69631 = c.fn->held_()[2];  Value set__69634 = c[0]; Value h4_69635 = c[1]; Value all6_69636 = c[2]; 
(void)(G.POOL3_2673 = all6_69636);
(void)({ Value t160522 = G.HELD_2672; ({ const Value t160521 = listed({({ const Value t160518[] = {Value(6.0), ({ const Value t160519[] = {a2_69632}; call(G.mid3_1941, undefined, t160519, uint32_t(1)); })}; call(set__69634, undefined, t160518, uint32_t(2)); }), ({ const Value t160520[] = {Value(6.0), b_69633}; call(set__69634, undefined, t160520, uint32_t(2)); })}); put(t160522, k_69631, t160521); t160521; }); });
return element(element(G.HELD_2672, k_69631), 0.0);
}
// function 91598
Value w11560(const Call& c) { (void)c;     Value __70308 = c[0]; Value e_70309 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_70309) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_70309) * 14.6))), Value(0.0)})});
}
// honestystall 92674
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K_71004 = c[0]; Value q2_71005 = c[1]; Value T4_71006 = c[2]; 
Value P14_71007 = ({ const Value t163860[] = {K_71004, T4_71006}; call(G.at7_2782, undefined, t163860, uint32_t(2)); }); Value f3_71008 = ({ const Value t163861[] = {K_71004}; call(G.near6_1913, undefined, t163861, uint32_t(1)); }); Value d_71009 = ({ const Value t163862[] = {K_71004}; call(G.dayOf2_2627, undefined, t163862, uint32_t(1)); }); Value G14_71010 = ((less(d_71009, Value(100.0), 0) || less(d_71009, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_71009, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t163863 = T4_71006; ({ const Value t163864[] = {get(T4_71006, NM(0), SITE(107372)), get(T4_71006, NM(33), SITE(107373)), Value(1.4)}; invoke(t163863, NM(281), SITE(107374), t163864, uint32_t(3)); }); });
(void)({ const Value t163865 = P14_71007; ({ const Value t163866[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t163867[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71008, undefined, t163867, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_71007, NM(191), SITE(107375))))))}; invoke(t163865, NM(205), SITE(107376), t163866, uint32_t(3)); }); });
for (Walk t163868(listed({Value(0.5), Value(1.05)})); t163868.next();) { Value y_71011 = t163868.now();
{
(void)({ const Value t163869 = P14_71007; ({ const Value t163870[] = {Value((-1.3)), y_71011, Value(2.6), Value(0.07), ({ const Value t163871[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_71008, undefined, t163871, uint32_t(1)); })}; invoke(t163869, NM(204), SITE(107377), t163870, uint32_t(5)); }); });
{ double e_71012 = 0.0;
for (; (e_71012 < 8.0); (e_71012 = (e_71012 + 1.0))) {
(void)({ const Value t163873 = P14_71007; ({ const Value t163874[] = {({ const Value t163875[] = {({ Value t163876 = get(q2_71005, NM(78), SITE(107378)); add(t163876, Value(e_71012)); }), Value(((-1.1) + (e_71012 * 0.32))), add(y_71011, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t163875, uint32_t(7)); }), ({ const Value t163877[] = {element(G14_71010, Jmod(({ double t163878 = e_71012; (t163878 + (less(y_71011, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_71008, undefined, t163877, uint32_t(1)); }), Value(false)}; invoke(t163873, NM(203), SITE(107379), t163874, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t163879 = P14_71007; ({ const Value t163880[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t163881[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_71008, undefined, t163881, uint32_t(1)); })}; invoke(t163879, NM(203), SITE(107380), t163880, uint32_t(2)); }); });
(void)({ const Value t163882 = P14_71007; ({ const Value t163883[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t163884[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_71008, undefined, t163884, uint32_t(1)); })}; invoke(t163882, NM(204), SITE(107381), t163883, uint32_t(5)); }); });
(void)({ const Value t163885 = P14_71007; ({ const Value t163886[] = {TX(7852), Value(0.0), Value(1.51), Value(0.2), ({ const Value t163887[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_71008, undefined, t163887, uint32_t(1)); })}; invoke(t163885, NM(60), SITE(107382), t163886, uint32_t(5)); }); });
(void)({ const Value t163888 = P14_71007; ({ const Value t163889[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t163890[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_71008, undefined, t163890, uint32_t(1)); })}; invoke(t163888, NM(204), SITE(107383), t163889, uint32_t(5)); }); });
return undefined;
}
// salarymen 92953
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K_71224 = c[0]; Value q2_71225 = c[1]; Value T4_71226 = c[2]; 
bool eve6_71227 = less(({ const Value t164501[] = {K_71224}; call(G.hourOf_2628, undefined, t164501, uint32_t(1)); }), Value(18.0), 1); double n3_71228 = 3.0;
{ double j_71229 = 0.0;
for (; (j_71229 < n3_71228); (j_71229 = (j_71229 + 1.0))) {
{
double s2_71230 = ({ double t164503 = (num(get(q2_71225, NM(78), SITE(107753))) * 5.0); (t164503 + j_71229); }); double dir_71231 = (less(({ const Value t164504 = T4_71226; ({ const Value t164505[] = {Value(1.0)}; invoke(t164504, NM(97), SITE(107754), t164505, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164510 = listOf(({ const Value t164506[] = {get(K_71224, NM(94), SITE(107755)), Value((eve6_71227 ? 1.0 : 1.5)), Value(50.0), Value(({ double t164509 = (num(({ const Value t164507 = T4_71226; ({ const Value t164508[] = {Value(2.0)}; invoke(t164507, NM(97), SITE(107756), t164508, uint32_t(1)); }); })) * 50.0); (t164509 + (j_71229 * (eve6_71227 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_2690, undefined, t164506, uint32_t(5)); })); Value u_71232 = element(t164510, 0.0); Value a2_71233 = element(t164510, 1.0); Value g_71234 = get(get(K_71224, NM(99), SITE(107757)), NM(151), SITE(107758));
if (less(a2_71233, Value(0.02), 0)) {
continue;
}
(void)({ Value t164512 = get(K_71224, NM(99), SITE(107759)); ({ const double t164511 = (num(g_71234) * num(a2_71233)); set(t164512, NM(151), Value(t164511), SITE(107760)); t164511; }); });
Value X_71235 = ({ Value t164513 = get(q2_71225, NM(81), SITE(107761)); add(t164513, Value((dir_71231 * num(u_71232)))); });
(void)({ const Value t164514 = K_71224; ({ const Value t164515[] = {X_71235, ({ Value t164516 = get(q2_71225, NM(74), SITE(107762)); add(t164516, Value((0.2 * j_71229))); }), ({ Obj* t164517 = object(5); copyInto(t164517, ({ const Value t164518 = K_71224; ({ const Value t164519[] = {Value(s2_71230)}; invoke(t164518, NM(323), SITE(107763), t164519, uint32_t(1)); }); })); t164517->put(NM(102), ({ Value t164520 = listed({TX(7880), TX(7881), TX(7882)}); element(t164520, j_71229); })); t164517->put(NM(103), ({ Value t164521 = listed({TX(7880), TX(7881), TX(7882)}); element(t164521, j_71229); })); t164517->put(NM(85), Value(dir_71231)); t164517->put(NM(79), ({ Value t164523 = ({ const Value t164522[] = {u_71232}; call(G.step2_2787, undefined, t164522, uint32_t(1)); }); add(t164523, Value(j_71229)); })); Value{t164517}; })}; invoke(t164514, NM(96), SITE(107764), t164515, uint32_t(3)); }); });
Value P14_71236 = ({ const Value t164524[] = {K_71224, ({ const Value t164525 = K_71224; ({ const Value t164526[] = {X_71235, get(q2_71225, NM(74), SITE(107765))}; invoke(t164525, NM(260), SITE(107766), t164526, uint32_t(2)); }); }), ({ const Value t164527 = K_71224; ({ const Value t164528[] = {({ const Value t164529 = get(K_71224, NM(90), SITE(107767)); ({ const Value t164530[] = {X_71235}; invoke(t164529, NM(338), SITE(107768), t164530, uint32_t(1)); }); }), get(q2_71225, NM(74), SITE(107769))}; invoke(t164527, NM(261), SITE(107770), t164528, uint32_t(2)); }); }), get(T4_71226, NM(191), SITE(107771)), null, Value(dir_71231)}; call(G.pen5_2630, undefined, t164524, uint32_t(6)); });
(void)({ const Value t164531 = P14_71236; ({ const Value t164532[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t164534 = ({ const Value t164533[] = {K_71224}; call(G.near6_1913, undefined, t164533, uint32_t(1)); }); ({ const Value t164535[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t164534, undefined, t164535, uint32_t(1)); }); }), Value(false)}; invoke(t164531, NM(204), SITE(107772), t164532, uint32_t(6)); }); });
(void)({ const Value t164536 = g_71234; set(get(K_71224, NM(99), SITE(107773)), NM(151), t164536, SITE(107774)); t164536; });
}
} }
return undefined;
}
// bare 95695
Value w11919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines2_72325 = c[0]; Value X_72326 = c[1]; Value z_72327 = c[2]; 
for (Walk t166990(lines2_72325); t166990.next();) { Value l_72328 = t166990.now();
if ((({ double t166991 = std::fabs((num(X_72326) - num(get(l_72328, NM(81), SITE(109295))))); (t166991 < (num(get(l_72328, NM(314), SITE(109296))) - 60.0)); }) && less(z_72327, Value(((num(get(l_72328, NM(74), SITE(109297))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// dim3 96525
Value w11998(const Call& c) { (void)c;     Value q2_72764 = c[0]; Value k_72765 = c[1]; 
return listed({Value((num(element(q2_72764, 0.0)) * num(k_72765))), Value((num(element(q2_72764, 1.0)) * num(k_72765))), Value((num(element(q2_72764, 2.0)) * num(k_72765)))});
}
// W6 96667
Value f12025(Value f3_72878, Value v_72879, Value S03_72859) { 
return listed({Value((num(({ double t167842 = Jmod(num(S03_72859), 4000.0); add(Value(t167842), get(f3_72878, NM(81), SITE(109971))); })) - num(S03_72859))), v_72879});
}
Value w12025(const Call& c) { (void)c; const Value S03_72859 = c.fn->held_()[0]; return Value(f12025(c[0], c[1], S03_72859)); }
// function 96748
Value w12062(const Call& c) { (void)c;   const Value fine_72964 = c.fn->held_()[0];  Value f3_72994 = c[0]; 
return f12042(f3_72994, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_72964);
}
// Q 96954
Value f12106(Value A3_73278, Value B8_73279, Value col_73280, Value L2_73178, Value pt_73180, double h1_73271) { 
return ({ const Value t168453 = L2_73178; ({ const Value t168454[] = {({ const Value t168455[] = {element(A3_73278, 0.0), element(A3_73278, 1.0), element(A3_73278, 2.0)}; call(pt_73180, undefined, t168455, uint32_t(3)); }), ({ const Value t168456[] = {element(B8_73279, 0.0), element(B8_73279, 1.0), element(A3_73278, 2.0)}; call(pt_73180, undefined, t168456, uint32_t(3)); }), ({ const Value t168457[] = {element(B8_73279, 0.0), element(B8_73279, 1.0), Value(h1_73271)}; call(pt_73180, undefined, t168457, uint32_t(3)); }), ({ const Value t168458[] = {element(A3_73278, 0.0), element(A3_73278, 1.0), Value(h1_73271)}; call(pt_73180, undefined, t168458, uint32_t(3)); }), col_73280, Value(3.0)}; invoke(t168453, NM(1588), SITE(110209), t168454, uint32_t(6)); }); });
}
// step 99153
Value w12338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_74268 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_74274 = c[0]; Value pos_74275 = c[1]; Value phase2_74276 = c[2]; 
if ((less(pos_74275, Value((num(get(self, NM(1205), SITE(111344))) - 3.0)), 0) || less(phase2_74276, get(self, NM(2361), SITE(111345)), 0))) {
(void)({ const Value t169836 = self; invoke(t169836, NM(886), SITE(111346), nullptr, uint32_t(0)); });
}
(void)({ const Value t169837 = pos_74275; set(self, NM(1205), t169837, SITE(111347)); t169837; });
(void)({ const Value t169838 = phase2_74276; set(self, NM(2361), t169838, SITE(111348)); t169838; });
(void)({ const Value t169839 = self; const Value t169841 = get(t169839, NM(93), SITE(111349)); const Value t169842 = add(t169841, dt_74274); set(t169839, NM(93), t169842, SITE(111350)); t169842; });
Value what_74277 = ({ const Value t169844 = ({ const Value t169843[] = {pos_74275, phase2_74276}; call(G.call_3038, undefined, t169843, uint32_t(2)); }); set(self, NM(140), t169844, SITE(111351)); t169844; }); Value Q_74279 = ({ const Value t169845 = _Helper_74268->v; ({ const Value t169846[] = {what_74277, get(self, NM(93), SITE(111352)), pos_74275}; invoke(t169845, NM(474), SITE(111353), t169846, uint32_t(3)); }); }); Value P14_74280 = ({ const Value t169848 = self; Value t169847 = get(t169848, NM(601), SITE(111354)); if (!truthy(t169847)) { t169847 = Q_74279; set(t169848, NM(601), t169847, SITE(111355)); } t169847; });
(void)({ const Value t169849 = get(Q_74279, NM(154), SITE(111356)); set(self, NM(154), t169849, SITE(111357)); t169849; });
(void)({ const Value t169855 = made(SHAPE(1818), {({ const Value t169850 = listed({Value(0.0), Value(1.0)}); ({ const Value t169851[] = {Value(function(w12340, "", 1, {P14_74280, Q_74279, dt_74274}, 2))}; invoke(t169850, NM(41), SITE(111358), t169851, uint32_t(1)); }); }), ({ const Value t169852 = listed({Value(0.0), Value(1.0)}); ({ const Value t169853[] = {Value(function(w12341, "", 1, {P14_74280, Q_74279, dt_74274}, 2))}; invoke(t169852, NM(41), SITE(111359), t169853, uint32_t(1)); }); }), ({ const Value t169854[] = {get(P14_74280, NM(755), SITE(111360)), get(Q_74279, NM(755), SITE(111361)), Value(f12339(8.0, dt_74274))}; call(G.mix5_3030, undefined, t169854, uint32_t(3)); })}); set(self, NM(601), t169855, SITE(111362)); t169855; });
bool flee_74281 = less(pos_74275, Value((num(get(self, NM(81), SITE(111363))) - 1.9)), 1); double so_74282 = ((equal(what_74277, TX(2278)) || flee_74281) ? 2.75 : 1.5); double ss_74283 = Jmax(3.4, num(add(pos_74275, Value(2.9)))); Value mo_74284 = ({ const Value t169856[] = {Value((so_74282 - num(get(self, NM(80), SITE(111364))))), Value(((-1.5) * num(dt_74274))), Value(((flee_74281 ? 3.4 : 1.5) * num(dt_74274)))}; call(G.clamp9_3029, undefined, t169856, uint32_t(3)); }); Value ms_74285 = ({ const Value t169857[] = {Value((ss_74283 - num(get(self, NM(81), SITE(111365))))), Value(((-1.2) * num(dt_74274))), Value((1.8 * num(dt_74274)))}; call(G.clamp9_3029, undefined, t169857, uint32_t(3)); });
(void)({ const Value t169858 = self; const Value t169860 = get(t169858, NM(80), SITE(111366)); const Value t169861 = add(t169860, mo_74284); set(t169858, NM(80), t169861, SITE(111367)); t169861; });
(void)({ const Value t169862 = self; const Value t169864 = get(t169862, NM(81), SITE(111368)); const Value t169865 = add(t169864, ms_74285); set(t169862, NM(81), t169865, SITE(111369)); t169865; });
(void)({ const Value t169868 = (((std::fabs(num(mo_74284)) + std::fabs(num(ms_74285))) > (0.3 * num(dt_74274))) ? ({ Value t169867 = ({ const Value t169866 = get(self, NM(79), SITE(111370)); truthy(t169866) ? t169866 : Value(0.0); }); add(t169867, Value((num(dt_74274) * 8.5))); }) : Value(0.0)); set(self, NM(79), t169868, SITE(111371)); t169868; });
(void)({ const bool t169869 = (std::fabs(num(mo_74284)) > (0.3 * num(dt_74274))); set(self, NM(77), Value(t169869), SITE(111372)); t169869; });
return undefined;
}
// free 100083
Value w12379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74464 = c[0]; 
(void)({ const Value t170378 = get(self, NM(278), SITE(111678)); ({ const Value t170379[] = {get(q2_74464, NM(62), SITE(111679))}; invoke(t170378, NM(445), SITE(111680), t170379, uint32_t(1)); }); });
if (truthy(get(q2_74464, NM(2934), SITE(111681)))) {
(void)({ const Value t170380 = get(self, NM(278), SITE(111682)); ({ const Value t170381[] = {get(q2_74464, NM(2934), SITE(111683))}; invoke(t170380, NM(445), SITE(111684), t170381, uint32_t(1)); }); });
}
(void)({ const Value t170382 = get(self, NM(278), SITE(111685)); ({ const Value t170383[] = {get(q2_74464, NM(385), SITE(111686))}; invoke(t170382, NM(445), SITE(111687), t170383, uint32_t(1)); }); });
(void)({ const Value t170384 = get(self, NM(278), SITE(111688)); ({ const Value t170385[] = {get(q2_74464, NM(2255), SITE(111689))}; invoke(t170384, NM(445), SITE(111690), t170385, uint32_t(1)); }); });
(void)({ const Value t170386 = get(self, NM(278), SITE(111691)); ({ const Value t170387[] = {get(q2_74464, NM(859), SITE(111692))}; invoke(t170386, NM(445), SITE(111693), t170387, uint32_t(1)); }); });
(void)({ const Value t170388 = get(self, NM(278), SITE(111694)); ({ const Value t170389[] = {get(q2_74464, NM(802), SITE(111695))}; invoke(t170388, NM(445), SITE(111696), t170389, uint32_t(1)); }); });
(void)({ const Value t170390 = get(self, NM(278), SITE(111697)); ({ const Value t170391[] = {get(q2_74464, NM(1670), SITE(111698))}; invoke(t170390, NM(445), SITE(111699), t170391, uint32_t(1)); }); });
for (Walk t170392(get(q2_74464, NM(413), SITE(111700))); t170392.next();) { Value i_74465 = t170392.now();
{
(void)({ const Value t170393 = get(self, NM(278), SITE(111701)); ({ const Value t170394[] = {get(i_74465, NM(191), SITE(111702))}; invoke(t170393, NM(445), SITE(111703), t170394, uint32_t(1)); }); });
(void)({ const Value t170395 = get(self, NM(278), SITE(111704)); ({ const Value t170396[] = {get(i_74465, NM(417), SITE(111705))}; invoke(t170395, NM(445), SITE(111706), t170396, uint32_t(1)); }); });
(void)({ const Value t170397 = get(self, NM(278), SITE(111707)); ({ const Value t170398[] = {get(i_74465, NM(213), SITE(111708))}; invoke(t170397, NM(445), SITE(111709), t170398, uint32_t(1)); }); });
(void)({ const Value t170399 = get(self, NM(278), SITE(111710)); ({ const Value t170400[] = {get(i_74465, NM(1004), SITE(111711))}; invoke(t170399, NM(445), SITE(111712), t170400, uint32_t(1)); }); });
(void)({ Value t170402; t170402 = ({ const Value t170403 = get(i_74465, NM(1653), SITE(111713)); if (t170403.none()) goto L170401; invoke(t170403, NM(445), SITE(111714), nullptr, uint32_t(0)); }); L170401: t170402; });
}
}
(void)({ Value t170405; t170405 = ({ const Value t170406 = get(self, NM(291), SITE(111715)); if (t170406.none()) goto L170404; ({ const Value t170407[] = {q2_74464}; invoke(t170406, NM(901), SITE(111716), t170407, uint32_t(1)); }); }); L170404: t170405; });
(void)({ const bool t170408 = true; set(q2_74464, NM(896), Value(t170408), SITE(111717)); t170408; });
return undefined;
}
// function 100408
Value w12446(const Call& c) { (void)c;     Value i_74778 = c[0]; 
return Value((equal(get(i_74778, NM(9), SITE(112278)), TX(17)) || (equal(get(i_74778, NM(9), SITE(112279)), TX(18)) && ({ Value t170990 = get(i_74778, NM(72), SITE(112280)); !equal(t170990, ({ 0.0; undefined; })); }))));
}
// function 100899
Value w12534(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value t_75275 = c[0]; 
return Value((((equal(get(t_75275, NM(9), SITE(113384)), TX(97)) && !truthy(get(t_75275, NM(1115), SITE(113385)))) && ({ Value t172102 = get(i_75174, NM(76), SITE(113386)); less(t172102, add(get(t_75275, NM(81), SITE(113387)), Value(70.0)), 1); })) && ({ Value t172103 = get(i_75174, NM(76), SITE(113388)); less(t172103, Value((num(get(t_75275, NM(82), SITE(113389))) - 120.0)), 0); })));
}
// market 101087
Value w12556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75485 = c[0]; Value out7_75486 = c[1]; 
Value c2_75487 = get(i_75485, NM(1653), SITE(113678)); Value V3_75488 = Value(array()); Value S37_75489 = Value(array()); Value G14_75490 = get(i_75485, NM(398), SITE(113679)); double A3_75491 = 0.86; double ca_75492 = std::cos(A3_75491); double sa_75493 = std::sin(A3_75491); Value X2_75494 = get(i_75485, NM(2951), SITE(113680)); double low9_75496 = Jmax(0.0, num(get(c2_75487, NM(598), SITE(113681)))); double v0_75497 = (less(get(c2_75487, NM(598), SITE(113685)), Value(0.0), 0) ? ({ Value t172400 = get(c2_75487, NM(599), SITE(113682)); (num(t172400) / ({ Value t172399 = get(c2_75487, NM(599), SITE(113683)); (num(t172399) - num(get(c2_75487, NM(598), SITE(113684)))); })); }) : 1.0); Value g_75498 = ({ const Value t172401[] = {Value((({ Value t172406 = ({ const Value t172402 = get(self, NM(32), SITE(113686)); ({ const Value t172403[] = {add(get(i_75485, NM(76), SITE(113687)), Value(31.0))}; invoke(t172402, NM(338), SITE(113688), t172403, uint32_t(1)); }); }); (num(t172406) - num(({ const Value t172404 = get(self, NM(32), SITE(113689)); ({ const Value t172405[] = {add(get(i_75485, NM(76), SITE(113690)), Value(19.0))}; invoke(t172404, NM(338), SITE(113691), t172405, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t172401, uint32_t(3)); });
{ double n3_75500 = std::ceil(((num(X2_75494) / num(G14_75490)) - 0.5));
for (; ({ double t172408 = ((n3_75500 + 0.5) * num(G14_75490)); less(Value(t172408), add(X2_75494, Value(50.0)), 0); }); (n3_75500 = (n3_75500 + 1.0))) {
{
double m3_75501 = ((((n3_75500 + 0.5) * num(G14_75490)) - num(X2_75494)) - 25.0); double X_75502 = ({ Value t172409 = add(get(i_75485, NM(76), SITE(113692)), Value(25.0)); (num(t172409) - (num(get(i_75485, NM(77), SITE(113693))) * m3_75501)); }); Value p_75503 = ({ const Value t172410 = self; ({ const Value t172411[] = {Value(X_75502), out7_75486}; invoke(t172410, NM(199), SITE(113694), t172411, uint32_t(2)); }); }); Value o_75504 = (less(get(i_75485, NM(77), SITE(113697)), Value(0.0), 0) ? Value(((-num(get(p_75503, NM(1628), SITE(113695)))) - 6.4)) : add(get(p_75503, NM(1655), SITE(113696)), Value(6.4))); Value at11_75505 = Value(function(w12558, "at11", 1, {Value(X_75502), i_75485, Value(ca_75492), out7_75486, o_75504, Value(sa_75493), self}, 2)); Value a2_75506 = ({ const Value t172412[] = {Value(((-num(G14_75490)) / 2.0))}; call(at11_75505, undefined, t172412, uint32_t(1)); }); Value b_75507 = ({ const Value t172413[] = {Value((num(G14_75490) / 2.0))}; call(at11_75505, undefined, t172413, uint32_t(1)); }); Value ua_75508 = f12557((m3_75501 - (num(G14_75490) / 2.0)), c2_75487); Value ub_75509 = f12557((m3_75501 + (num(G14_75490) / 2.0)), c2_75487); Value lean5_75510 = listed({Value((num(get(p_75503, NM(86), SITE(113698))) * num(g_75498))), Value(((-num(get(p_75503, NM(99), SITE(113699)))) * num(g_75498)))});
for (Walk t172414(listed({listed({a2_75506, ua_75508, get(c2_75487, NM(598), SITE(113700)), Value(1.0)}), listed({b_75507, ub_75509, get(c2_75487, NM(598), SITE(113701)), Value(1.0)}), listed({b_75507, ub_75509, get(c2_75487, NM(599), SITE(113702)), Value(0.0)}), listed({a2_75506, ua_75508, get(c2_75487, NM(598), SITE(113703)), Value(1.0)}), listed({b_75507, ub_75509, get(c2_75487, NM(599), SITE(113704)), Value(0.0)}), listed({a2_75506, ua_75508, get(c2_75487, NM(599), SITE(113705)), Value(0.0)})})); t172414.next();) { const Value t172415 = listOf(t172414.now()); Value q2_75514 = element(t172415, 0.0); Value e_75515 = element(t172415, 1.0); Value y_75516 = element(t172415, 2.0); Value v_75517 = element(t172415, 3.0);
(void)({ const Value t172416 = V3_75488; ({ const Value t172417[] = {element(q2_75514, 0.0), add(element(q2_75514, 1.0), y_75516), element(q2_75514, 2.0), e_75515, v_75517}; invoke(t172416, NM(5), SITE(113706), t172417, uint32_t(5)); }); });
}
for (Walk t172418(listed({listed({a2_75506, ua_75508, Value(1.0)}), listed({b_75507, ub_75509, Value(1.0)}), listed({b_75507, ub_75509, Value(0.0)}), listed({a2_75506, ua_75508, Value(1.0)}), listed({b_75507, ub_75509, Value(0.0)}), listed({a2_75506, ua_75508, Value(0.0)})})); t172418.next();) { const Value t172419 = listOf(t172418.now()); Value q2_75518 = element(t172419, 0.0); Value e_75519 = element(t172419, 1.0); Value v_75520 = element(t172419, 2.0);
(void)({ const Value t172420 = S37_75489; ({ Arr* t172421 = array(6); spread(t172421, q2_75518); t172421->push(e_75519); t172421->push(Value((truthy(v_75520) ? v0_75497 : 0.0))); t172421->push(Value(0.0)); t172421->push((truthy(v_75520) ? Value(low9_75496) : get(c2_75487, NM(599), SITE(113707)))); spread(t172421, lean5_75510); const Value t172421r = invoke(t172420, NM(5), SITE(113708), t172421->a, uint32_t(t172421->n)); keep(t172421); t172421r; }); });
}
}
} }
if (truthy(lengthOf(V3_75488, SITE(113709)))) {
{
(void)({ const Value t172425 = ({ const Value t172422 = get(self, NM(278), SITE(113710)); ({ const Value t172423[] = {TX(2248), ({ const Value t172424[] = {V3_75488}; construct(global(NM(485), SITE(113711)), t172424, uint32_t(1)); })}; invoke(t172422, NM(1659), SITE(113712), t172423, uint32_t(2)); }); }); set(i_75485, NM(191), t172425, SITE(113713)); t172425; });
(void)({ const Value t172429 = ({ const Value t172426 = get(self, NM(278), SITE(113714)); ({ const Value t172427[] = {TX(1338), ({ const Value t172428[] = {S37_75489}; construct(global(NM(485), SITE(113715)), t172428, uint32_t(1)); })}; invoke(t172426, NM(1659), SITE(113716), t172427, uint32_t(2)); }); }); set(i_75485, NM(1004), t172429, SITE(113717)); t172429; });
}
}
return undefined;
}
// got 101381
Value w12590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_75684 = c[0]; Value q2_75685 = c[1]; 
if (equal(n3_75684, get(self, NM(2524), SITE(114167)))) {
{
(void)({ const Value t172829 = q2_75685; set(self, NM(1593), t172829, SITE(114168)); t172829; });
(void)({ const double t172830 = 0.0; set(self, NM(1345), Value(t172830), SITE(114169)); t172830; });
}
}
return undefined;
}
// over 103126
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76080 = c[0]; 
(void)({ const Value t173762 = P14_76080; ({ const Value t173763[] = {({ const Value t173764[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3162, undefined, t173764, uint32_t(5)); }), TX(2304)}; invoke(t173762, NM(169), SITE(114757), t173763, uint32_t(2)); }); });
return undefined;
}
// lid 104576
Value w12798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76336 = c[0]; 
(void)({ const Value t175405 = P14_76336; ({ const Value t175406[] = {({ const Value t175407[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3162, undefined, t175407, uint32_t(4)); }), TX(2349), Value(0.85)}; invoke(t175405, NM(154), SITE(115218), t175406, uint32_t(3)); }); });
return undefined;
}
// back 105342
Value w12857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76453 = c[0]; 
Value l_76454 = ({ const Value t176038[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3162, undefined, t176038, uint32_t(5)); });
(void)f4059(P14_76453, 104.0, 198.0, 312.0, made(SHAPE(1867), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t176039 = P14_76453; ({ const Value t176040[] = {l_76454, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t176039, NM(154), SITE(115390), t176040, uint32_t(2)); }); });
(void)({ const Value t176041 = P14_76453; ({ const Value t176042[] = {l_76454, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t176041, NM(192), SITE(115391), t176042, uint32_t(4)); }); });
{ double x_76455 = 8.0;
for (; (x_76455 < 104.0); (void)(x_76455 = (x_76455 + 12.0))) {
(void)({ const Value t176044 = P14_76453; ({ const Value t176045[] = {glue({TX(2295), Value(x_76455), TX(8168), Value(x_76455), TX(8169)}), Value(0.8), TX(1408), Value(0.22)}; invoke(t176044, NM(1709), SITE(115392), t176045, uint32_t(4)); }); });
} }
(void)({ const Value t176046 = P14_76453; ({ const Value t176047[] = {l_76454, Value(0.9), TX(1408), Value(0.7)}; invoke(t176046, NM(156), SITE(115393), t176047, uint32_t(4)); }); });
(void)({ const Value t176048 = P14_76453; ({ const Value t176049[] = {({ const Value t176050[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3162, undefined, t176050, uint32_t(5)); }), TX(2304)}; invoke(t176048, NM(169), SITE(115394), t176049, uint32_t(2)); }); });
(void)({ const Value t176051 = P14_76453; ({ const Value t176052[] = {TX(8170), Value(3.0), TX(2336), Value(0.9)}; invoke(t176051, NM(1709), SITE(115395), t176052, uint32_t(4)); }); });
(void)f4073(P14_76453, 92.0, made(SHAPE(1037), {Value(104.0)}));
(void)({ const Value t176053[] = {P14_76453, Value(100.0), Value(312.0)}; call(G.tops_3241, undefined, t176053, uint32_t(3)); });
(void)({ const Value t176054 = P14_76453; ({ const Value t176055[] = {({ const Value t176056[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3161, undefined, t176056, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t176054, NM(169), SITE(115396), t176055, uint32_t(2)); }); });
return undefined;
}
// first 105639
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76512 = c[0]; Value back4_76513 = c[1]; 
if (!truthy(back4_76513)) {
{
Value v_76514 = ({ const Value t176359[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3161, undefined, t176359, uint32_t(6)); });
(void)({ const Value t176360 = P14_76512; ({ const Value t176361[] = {v_76514, TX(1407)}; invoke(t176360, NM(154), SITE(115497), t176361, uint32_t(2)); }); });
(void)({ const Value t176362 = P14_76512; ({ const Value t176363[] = {v_76514, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.3), TX(1551), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.25)}), listed({Value(0.75), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t176362, NM(192), SITE(115498), t176363, uint32_t(4)); }); });
(void)({ const Value t176364 = P14_76512; ({ const Value t176365[] = {v_76514, Value(0.8), TX(1408), Value(0.6)}; invoke(t176364, NM(156), SITE(115499), t176365, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 105937
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76583 = c[0]; 
(void)({ const Value t176654 = P14_76583; ({ const Value t176655[] = {({ const Value t176656[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3162, undefined, t176656, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176654, NM(154), SITE(115588), t176655, uint32_t(3)); }); });
(void)f4072(P14_76583, made(SHAPE(1882), {Value(124.0), Value(42.0), Value(386.0), TX(32), TX(2349), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2318), listed({Value(42.0), Value(106.0), TX(2318)}), ({ const Value t176657[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_3247, undefined, t176657, uint32_t(5)); }), Value(1.0)}));
for (Walk t176658(listed({Value(30.0), Value(60.0), Value(90.0)})); t176658.next();) { Value x_76584 = t176658.now();
(void)({ const Value t176659 = P14_76583; ({ const Value t176660[] = {({ const Value t176661[] = {Value((num(x_76584) - 5.0)), Value(374.0), add(x_76584, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3162, undefined, t176661, uint32_t(5)); }), TX(1410)}; invoke(t176659, NM(169), SITE(115589), t176660, uint32_t(2)); }); });
}
return undefined;
}
// arm 106372
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76667 = c[0]; Value s2_76668 = c[1]; Value e_76669 = c[2]; Value h4_76670 = c[3]; Value col_76671 = c[4]; Value t177191 = c[5]; if (t177191.undef()) t177191 = Value(10.0); Value w_76672 = t177191; Value t177192 = c[6]; if (t177192.undef()) t177192 = TX(2304); Value glove_76673 = t177192; 
(void)({ const Value t177193 = P14_76667; ({ const Value t177194[] = {glue({TX(2295), element(s2_76668, 0.0), TX(25), element(s2_76668, 1.0), TX(2296), element(e_76669, 0.0), TX(25), element(e_76669, 1.0), TX(2296), element(h4_76670, 0.0), TX(25), element(h4_76670, 1.0)}), w_76672, col_76671, Value(1.0)}; invoke(t177193, NM(1709), SITE(115760), t177194, uint32_t(4)); }); });
(void)({ const Value t177195 = P14_76667; ({ const Value t177196[] = {glue({TX(2295), ({ Value t177197 = element(s2_76668, 0.0); add(t177197, Value((num(w_76672) * 0.2))); }), TX(25), Value((num(element(s2_76668, 1.0)) - 1.0)), TX(2296), ({ Value t177198 = element(e_76669, 0.0); add(t177198, Value((num(w_76672) * 0.2))); }), TX(25), Value((num(element(e_76669, 1.0)) - 1.0)), TX(2296), element(h4_76670, 0.0), TX(25), Value(({ Value t177199 = element(h4_76670, 1.0); (num(t177199) - (num(w_76672) * 0.3)); }))}), Value((num(w_76672) * 0.3)), TX(1408), Value(0.22)}; invoke(t177195, NM(1709), SITE(115761), t177196, uint32_t(4)); }); });
(void)({ const Value t177200 = P14_76667; ({ const Value t177201[] = {({ const Value t177202[] = {element(h4_76670, 0.0), element(h4_76670, 1.0), Value((num(w_76672) * 0.5)), Value((num(w_76672) * 0.46))}; call(G.ov_3163, undefined, t177202, uint32_t(4)); }), glove_76673}; invoke(t177200, NM(169), SITE(115762), t177201, uint32_t(2)); }); });
return undefined;
}
// bonnet 108223
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77044 = c[0]; 
Value d_77045 = ({ const Value t179834[] = {TX(8586)}; call(G.s_3291, undefined, t179834, uint32_t(1)); });
(void)({ const Value t179835 = P14_77044; ({ const Value t179836[] = {d_77045}; invoke(t179835, NM(154), SITE(116635), t179836, uint32_t(1)); }); });
(void)({ const Value t179837 = P14_77044; ({ const Value t179838[] = {d_77045, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t179837, NM(192), SITE(116636), t179838, uint32_t(4)); }); });
(void)({ const Value t179839 = P14_77044; ({ const Value t179840[] = {({ const Value t179841[] = {TX(8587)}; call(G.s_3291, undefined, t179841, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t179839, NM(156), SITE(116637), t179840, uint32_t(4)); }); });
(void)({ const Value t179842 = P14_77044; ({ const Value t179843[] = {({ const Value t179844[] = {TX(8588)}; call(G.s_3291, undefined, t179844, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t179842, NM(156), SITE(116638), t179843, uint32_t(4)); }); });
return undefined;
}
// draw 111693
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77942 = c[0]; 
Value c2_77943 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t187022 = P14_77942; ({ const Value t187023[] = {({ const Value t187024[] = {TX(9932)}; call(G.run4_3319, undefined, t187024, uint32_t(1)); }), Value(3.2), c2_77943, Value(1.0)}; invoke(t187022, NM(1709), SITE(119070), t187023, uint32_t(4)); }); });
(void)({ const Value t187025 = P14_77942; ({ const Value t187026[] = {({ const Value t187027[] = {TX(9933)}; call(G.run4_3319, undefined, t187027, uint32_t(1)); }), Value(3.2), c2_77943, Value(1.0)}; invoke(t187025, NM(1709), SITE(119071), t187026, uint32_t(4)); }); });
(void)({ const Value t187028 = P14_77942; ({ const Value t187029[] = {({ const Value t187030[] = {TX(9934)}; call(G.run4_3319, undefined, t187030, uint32_t(1)); }), Value(0.4), TX(1551), Value(0.2)}; invoke(t187028, NM(1709), SITE(119072), t187029, uint32_t(4)); }); });
(void)({ const Value t187031[] = {P14_77942, Value(23.4), Value(2.6), c2_77943}; call(G.rim2_3327, undefined, t187031, uint32_t(4)); });
Value p_77944 = ({ const Value t187032[] = {TX(9935)}; call(G.half2_3316, undefined, t187032, uint32_t(1)); });
(void)({ const Value t187033 = P14_77942; ({ const Value t187034[] = {p_77944, c2_77943}; invoke(t187033, NM(154), SITE(119073), t187034, uint32_t(2)); }); });
(void)({ const Value t187035 = P14_77942; ({ const Value t187036[] = {p_77944, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t187035, NM(192), SITE(119074), t187036, uint32_t(4)); }); });
(void)({ const Value t187037 = P14_77942; ({ const Value t187038[] = {p_77944, Value(0.4), TX(1408), Value(0.7)}; invoke(t187037, NM(156), SITE(119075), t187038, uint32_t(4)); }); });
(void)({ const Value t187039 = P14_77942; ({ const Value t187040[] = {({ const Value t187041[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3320, undefined, t187041, uint32_t(4)); }), Value(0.4), TX(2318), Value(0.6)}; invoke(t187039, NM(156), SITE(119076), t187040, uint32_t(4)); }); });
return undefined;
}
// g 113155
Value f13273(double d_78272) { Globals& G = *now_; 
return ({ const Value t189609[] = {glue({TX(2313), Value((53.4 + d_78272)), TX(10449), Value((54.0 + d_78272)), TX(10450), Value((54.6 + d_78272)), TX(183), Value((61.0 - d_78272)), TX(10451), Value((62.4 - d_78272)), TX(10452), Value((64.6 - d_78272)), TX(25), Value((76.0 - d_78272)), TX(10453), Value((78.0 - d_78272)), TX(10244), Value((78.8 - d_78272)), TX(2344), Value((78.9 - d_78272))})}; call(G.sym_3368, undefined, t189609, uint32_t(1)); });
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
// lid4 119298
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79903 = c[0]; Value x02_79904 = c[1]; Value x12_79905 = c[2]; Value y02_79906 = c[3]; Value y12_79907 = c[4]; 
return ({ const Value t200614 = P14_79903; ({ const Value t200615[] = {({ const Value t200616[] = {x02_79904, y02_79906, x12_79905, y12_79907, Value(3.0)}; call(G.box7_3488, undefined, t200616, uint32_t(5)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t200614, NM(1709), SITE(124146), t200615, uint32_t(4)); }); });
}
// step 119976
Value w13600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t201586 = c[0]; if (t201586.undef()) t201586 = Value(10.0); Value budget_80297 = t201586; Value t201587 = c[1]; if (t201587.undef()) t201587 = Value(3.0); Value most_80298 = t201587; 
if (truthy(get(self, NM(1804), SITE(124399)))) {
{
Value j_80309 = get(self, NM(1804), SITE(124400)); Value r_80310 = ({ const Value t201588 = get(j_80309, NM(3004), SITE(124401)); invoke(t201588, NM(469), SITE(124402), nullptr, uint32_t(0)); });
if (truthy(get(r_80310, NM(825), SITE(124403)))) {
{
(void)({ const Value t201589 = null; set(self, NM(1804), t201589, SITE(124404)); t201589; });
(void)({ const Value t201590 = self; ({ const Value t201591[] = {TX(1251), get(j_80309, NM(86), SITE(124405)), get(r_80310, NM(470), SITE(124406))}; invoke(t201590, NM(935), SITE(124407), t201591, uint32_t(3)); }); });
(void)({ const Value t201592 = get(self, NM(278), SITE(124408)); invoke(t201592, NM(514), SITE(124409), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_80310, NM(470), SITE(124410)))) {
(void)({ const Value t201593 = self; ({ const Value t201594[] = {TX(12594), get(j_80309, NM(86), SITE(124411)), get(r_80310, NM(470), SITE(124412))}; invoke(t201593, NM(935), SITE(124413), t201594, uint32_t(3)); }); });
}
}
}
}
Value l_80299 = ({ const Value t201595 = get(self, NM(1363), SITE(124414)); truthy(t201595) ? t201595 : Value(array()); }); Value own8_80300 = ({ const Value t201596 = l_80299; ({ const Value t201597[] = {Value(function(w13601, "", 1, {}, 2))}; invoke(t201596, NM(475), SITE(124415), t201597, uint32_t(1)); }); }); Value car3_80301 = Value(function(w13602, "car3", 1, {l_80299, self}, 2));
if (less(own8_80300, Value(0.0), 3)) {
return ({ const Value t201598[] = {own8_80300}; call(car3_80301, undefined, t201598, uint32_t(1)); });
}
if (truthy(({ const Value t201600 = lengthOf(l_80299, SITE(124416)); !truthy(t201600) ? t201600 : Value(({ const bool t201599 = !truthy(get(self, NM(335), SITE(124417))); set(self, NM(335), Value(t201599), SITE(124418)); t201599; })); }))) {
return ({ const Value t201601[] = {Value(0.0)}; call(car3_80301, undefined, t201601, uint32_t(1)); });
}
Value q2_80302 = get(self, NM(524), SITE(124419));
if ((!truthy(q2_80302) || !truthy(get(self, NM(2331), SITE(124420))))) {
return (truthy(lengthOf(l_80299, SITE(124422))) ? ({ const Value t201602[] = {Value(0.0)}; call(car3_80301, undefined, t201602, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1804), SITE(124421)))));
}
Value st4_80303 = get(self, NM(3003), SITE(124423));
(void)({ const Value t201603 = get(q2_80302, NM(93), SITE(124424)); set(st4_80303, NM(68), t201603, SITE(124425)); t201603; });
(void)({ const Value t201604 = get(q2_80302, NM(94), SITE(124426)); set(st4_80303, NM(94), t201604, SITE(124427)); t201604; });
(void)({ const Value t201605 = get(q2_80302, NM(81), SITE(124428)); set(st4_80303, NM(6), t201605, SITE(124429)); t201605; });
(void)({ const Value t201606 = get(q2_80302, NM(180), SITE(124430)); set(st4_80303, NM(180), t201606, SITE(124431)); t201606; });
if (!equal(get(self, NM(3005), SITE(124432)), q2_80302)) {
{
(void)({ const Value t201607 = q2_80302; set(self, NM(3005), t201607, SITE(124433)); t201607; });
(void)({ const Value t201608 = st4_80303; ({ const Value t201609[] = {get(q2_80302, NM(81), SITE(124434))}; invoke(t201608, NM(3006), SITE(124435), t201609, uint32_t(1)); }); });
}
}
Value sc_80304 = ({ const Value t201611 = self; Value t201610 = get(t201611, NM(2108), SITE(124436)); if (!truthy(t201610)) { t201610 = ({ const Value t201612[] = {get(self, NM(278), SITE(124438)), get(self, NM(32), SITE(124439)), get(self, NM(1405), SITE(124440)), st4_80303, get(q2_80302, NM(81), SITE(124441))}; construct(G.Scene2_3125, t201612, uint32_t(5)); }); set(t201611, NM(2108), t201610, SITE(124437)); } t201610; });
(void)({ const Value t201613 = get(q2_80302, NM(300), SITE(124442)); set(sc_80304, NM(300), t201613, SITE(124443)); t201613; });
(void)({ const Value t201614 = get(q2_80302, NM(301), SITE(124444)); set(sc_80304, NM(301), t201614, SITE(124445)); t201614; });
(void)({ const Value t201615 = get(q2_80302, NM(565), SITE(124446)); set(sc_80304, NM(565), t201615, SITE(124447)); t201615; });
double lead_80305 = Jmin(400.0, (Jmax(0.0, num(get(q2_80302, NM(141), SITE(124448)))) * 1.6));
if (truthy(({ const Value t201622 = get(self, NM(3007), SITE(124449)); !truthy(t201622) ? t201622 : Value(((({ double t201620 = ({ double t201618 = std::fabs(({ Value t201616 = element(get(self, NM(3007), SITE(124450)), 0.0); (num(t201616) - num(element(get(q2_80302, NM(180), SITE(124451)), 0.0))); })); (t201618 + std::fabs(({ Value t201617 = element(get(self, NM(3007), SITE(124452)), 1.0); (num(t201617) - num(element(get(q2_80302, NM(180), SITE(124453)), 1.0))); }))); }); (t201620 + std::fabs(({ Value t201619 = element(get(self, NM(3007), SITE(124454)), 2.0); (num(t201619) - num(element(get(q2_80302, NM(180), SITE(124455)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t201621 = get(self, NM(3008), SITE(124456)); (num(t201621) - num(get(q2_80302, NM(179), SITE(124457)))); })) > 0.14))); }))) {
{
(void)({ const Value t201623 = sc_80304; invoke(t201623, NM(2964), SITE(124458), nullptr, uint32_t(0)); });
(void)({ const Value t201624 = null; set(self, NM(3007), t201624, SITE(124459)); t201624; });
}
}
if (!truthy(get(self, NM(3007), SITE(124460)))) {
{
(void)({ const Value t201625 = get(q2_80302, NM(180), SITE(124461)); set(self, NM(3007), t201625, SITE(124462)); t201625; });
(void)({ const Value t201626 = get(q2_80302, NM(179), SITE(124463)); set(self, NM(3008), t201626, SITE(124464)); t201626; });
}
}
Value t0_80306 = ({ const Value t201627 = global(NM(997), SITE(124465)); invoke(t201627, NM(907), SITE(124466), nullptr, uint32_t(0)); });
Value n3_80307 = Value(0.0); Value m3_80308 = undefined;
do {
{
(void)(m3_80308 = ({ const Value t201628 = sc_80304; ({ const Value t201629[] = {get(q2_80302, NM(81), SITE(124467)), Value(1.0), Value(lead_80305)}; invoke(t201628, NM(2169), SITE(124468), t201629, uint32_t(3)); }); }));
if ((!truthy(m3_80308) || less(n3_80307, Value(9.0), 1))) {
(void)(m3_80308 = ({ Value t201632 = m3_80308; add(t201632, ({ const Value t201630 = sc_80304; ({ const Value t201631[] = {get(q2_80302, NM(81), SITE(124469)), Value(2.0), budget_80297, Value(lead_80305)}; invoke(t201630, NM(1194), SITE(124470), t201631, uint32_t(4)); }); })); }));
}
if (!truthy(m3_80308)) {
(void)(m3_80308 = ({ Value t201635 = m3_80308; add(t201635, ({ const Value t201633 = sc_80304; ({ const Value t201634[] = {get(q2_80302, NM(81), SITE(124471))}; invoke(t201633, NM(2776), SITE(124472), t201634, uint32_t(1)); }); })); }));
}
(void)(n3_80307 = ({ Value t201636 = n3_80307; add(t201636, m3_80308); }));
}
} while (truthy(({ const Value t201639 = ({ const Value t201638 = m3_80308; !truthy(t201638) ? t201638 : Value(less(Value((num(({ const Value t201637 = global(NM(997), SITE(124473)); invoke(t201637, NM(907), SITE(124474), nullptr, uint32_t(0)); })) - num(t0_80306))), budget_80297, 0)); }); !truthy(t201639) ? t201639 : Value(less(n3_80307, most_80298, 0)); })));
(void)({ const Value t201640 = self; ({ const Value t201641[] = {sc_80304}; invoke(t201640, NM(1980), SITE(124475), t201641, uint32_t(1)); }); });
return Value(((less(n3_80307, Value(0.0), 1) || less(lengthOf(l_80299, SITE(124476)), Value(0.0), 1)) || !!truthy(get(self, NM(1804), SITE(124477)))));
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
// function 120401
Value w13642(const Call& c) { (void)c;     Value q2_80424 = c[0]; 
return Value(less(element(q2_80424, 3.0), Value(0.0), 3));
}
// under 120688
Value w13681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80638 = c[0]; Value st4_80639 = c[1]; 
Value h4_80640 = ({ const Value t202503 = ({ const Value t202501 = get(t_80638, NM(1348), SITE(125300)); ({ const Value t202502[] = {Value(function(w13682, "", 1, {}, 2))}; invoke(t202501, NM(326), SITE(125301), t202502, uint32_t(1)); }); }); truthy(t202503) ? t202503 : element(get(t_80638, NM(1348), SITE(125302)), 0.0); }); Value key7_80641 = ({ Value t202504 = add(Value(Jround(num(get(t_80638, NM(81), SITE(125303))))), TX(470)); add(t202504, Value(Jround((Jmod(num(get(st4_80639, NM(93), SITE(125304))), 24.0) * 12.0)))); });
if (equal(key7_80641, get(self, NM(167), SITE(125305)))) {
return get(self, NM(1122), SITE(125306));
}
(void)({ const Value t202505 = key7_80641; set(self, NM(167), t202505, SITE(125307)); t202505; });
Value A3_80642 = get(self, NM(1353), SITE(125308));
Box* L2_80643 = box(null);
(void)({ Value t202508 = get(A3_80642, NM(3020), SITE(125309)); Value t202509 = made(SHAPE(1779), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t202510 = get(self, NM(32), SITE(125310)); f1872(t202508, t202509, t202510, made(SHAPE(1927), {get(st4_80639, NM(93), SITE(125311)), ({ const Value t202506 = get(st4_80639, NM(94), SITE(125312)); truthy(t202506) ? t202506 : Value(0.0); }), Value(0.0), Value((num(({ Value t202507 = get(h4_80640, NM(100), SITE(125313)); add(t202507, get(h4_80640, NM(169), SITE(125314))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w13683, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L2_80643), 0)}, 2))})); });
Value z_80644 = ({ const Value t202511 = L2_80643->v; ({ const Value t202512[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202511, NM(229), SITE(125315), t202512, uint32_t(1)); }); }); Value m3_80645 = ({ const Value t202513[] = {Value(16.0)}; construct(global(NM(485), SITE(125316)), t202513, uint32_t(1)); });
(void)({ const Value t202514 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t202515[] = {Value(function(w13684, "", 2, {Value(reinterpret_cast<uint64_t>(L2_80643), 0), z_80644, m3_80645}, 2))}; invoke(t202514, NM(12), SITE(125317), t202515, uint32_t(1)); }); });
{ double k_80652 = 0.0;
for (; (k_80652 < 3.0); (k_80652 = (k_80652 + 1.0))) {
(void)({ double t202518 = (12.0 + k_80652); ({ const double t202517 = (num(element(z_80644, k_80652)) / 255.0); put(m3_80645, Value(t202518), Value(t202517)); t202517; }); });
} }
(void)({ const double t202519 = 1.0; put(m3_80645, Value(15.0), Value(t202519)); t202519; });
return ({ const Value t202520 = m3_80645; set(self, NM(1122), t202520, SITE(125318)); t202520; });
}
// function 120793
Value w13698(const Call& c) { (void)c;     Value a2_80714 = c[0]; Value b_80715 = c[1]; 
return Value(({ Value t202778 = get(b_80715, NM(100), SITE(125532)); (num(t202778) - num(get(a2_80714, NM(100), SITE(125533)))); }));
}
// function 123306
Value w13929(const Call& c) { (void)c;   const Value n3_82126 = c.fn->held_()[0]; const Value D9_82125 = c.fn->held_()[1];  Value c2_82134 = c[0]; Value j_82135 = c[1]; 
return ({ const bool t206373 = !equal(j_82135, n3_82126); !t206373 ? Value(t206373) : ({ const Value t206372 = ({ const Value t206367 = ({ const Value t206366 = get(c2_82134, NM(1852), SITE(128705)); truthy(t206366) ? t206366 : Value(equal(get(c2_82134, NM(107), SITE(128706)), TX(12706))); }); truthy(t206367) ? t206367 : get(c2_82134, NM(513), SITE(128707)); }); truthy(t206372) ? t206372 : Value(({ double t206371 = ({ double t206370 = ({ Value t206368 = get(c2_82134, NM(0), SITE(128708)); (num(t206368) - num(get(D9_82125, NM(0), SITE(128709)))); }); Jhypot(t206370, ({ Value t206369 = get(c2_82134, NM(33), SITE(128710)); (num(t206369) - num(get(D9_82125, NM(33), SITE(128711)))); })); }); (t206371 > (num(get(D9_82125, NM(97), SITE(128712))) * 0.95)); })); }); });
}
// function 123897
Value w14009(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_82601 = c.fn->held_()[0];  Value p_82604 = c[0]; Value i_82605 = c[1]; 
return listed({Value(({ Value t207376 = element(p_82604, 0.0); (num(t207376) * num(get(self, NM(81), SITE(129545)))); })), element(p_82604, 1.0), Value((equal(i_82605, Value(0.0)) || equal(i_82605, Value((num(lengthOf(b_82601, SITE(129546))) - 1.0)))))});
}
// door 124417
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82744 = c[0]; 
(void)({ const Value t208015 = D9_82744; ({ const Value t208016[] = {TX(12801), Value(0.45), TX(1408), Value(0.6)}; invoke(t208015, NM(156), SITE(129874), t208016, uint32_t(4)); }); });
(void)({ const Value t208017 = D9_82744; ({ const Value t208018[] = {({ const Value t208019 = D9_82744; ({ const Value t208020[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t208019, NM(40), SITE(129875), t208020, uint32_t(3)); }); }), TX(1408)}; invoke(t208017, NM(154), SITE(129876), t208018, uint32_t(2)); }); });
(void)({ const Value t208021 = D9_82744; ({ const Value t208022[] = {({ const Value t208023 = D9_82744; ({ const Value t208024[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t208023, NM(40), SITE(129877), t208024, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t208021, NM(306), SITE(129878), t208022, uint32_t(4)); }); });
(void)({ const Value t208025[] = {D9_82744, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_3650, undefined, t208025, uint32_t(4)); });
Value I2_82745 = TX(12822);
(void)({ const Value t208026 = D9_82744; ({ const Value t208027[] = {I2_82745, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t208026, NM(154), SITE(129879), t208027, uint32_t(2)); }); });
(void)({ const Value t208028 = D9_82744; ({ const Value t208029[] = {I2_82745, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t208028, NM(192), SITE(129880), t208029, uint32_t(2)); }); });
(void)({ const Value t208030 = D9_82744; ({ const Value t208031[] = {I2_82745, Value(0.4), TX(1408), Value(0.7)}; invoke(t208030, NM(306), SITE(129881), t208031, uint32_t(4)); }); });
(void)({ const Value t208032 = D9_82744; ({ const Value t208033[] = {TX(12823), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t208032, NM(154), SITE(129882), t208033, uint32_t(4)); }); });
(void)({ const Value t208034 = D9_82744; ({ const Value t208035[] = {TX(12824), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t208034, NM(156), SITE(129883), t208035, uint32_t(5)); }); });
(void)({ const Value t208036 = D9_82744; ({ const Value t208037[] = {({ const Value t208038 = D9_82744; ({ const Value t208039[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t208038, NM(204), SITE(129884), t208039, uint32_t(5)); }); }), TX(1408), Value(0.85), Value(5.4)}; invoke(t208036, NM(154), SITE(129885), t208037, uint32_t(4)); }); });
(void)({ const Value t208040[] = {D9_82744, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_3649, undefined, t208040, uint32_t(5)); });
return undefined;
}
// constructor 125485
Value w14115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t209334[] = {call(G.sheet6_3667, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t209334, uint32_t(1), fresh); });
(void)({ Value t209336 = get(self, NM(81), SITE(130516)); ({ const Value t209335 = Value(function(w14116, "", 0, {}, 2)); set(t209336, NM(2400), t209335, SITE(130517)); t209335; }); });
return self;
}
// all6 125788
Value f14153(Value f3_83146, Value x_83131, Value D9_83134, Value cx_83136, Value k_83135, Value cy_83137) { Globals& G = *now_; 
(void)({ const Value t209806 = x_83131; invoke(t209806, NM(132), SITE(130971), nullptr, uint32_t(0)); });
{ double i_83147 = 0.0;
for (; ({ double t209808 = i_83147; (t209808 < (G.N6_3683 * 6.0)); }); (void)(i_83147 = (i_83147 + 6.0))) {
{
Value r_83148 = element(D9_83134, (i_83147 + 2.0));
if (less(r_83148, Value(0.0), 1)) {
(void)({ const Value t209809[] = {add(cx_83136, Value((num(element(D9_83134, i_83147)) * num(k_83135)))), Value((num(cy_83137) - (num(element(D9_83134, (i_83147 + 1.0))) * num(k_83135)))), Value((num(r_83148) * num(k_83135))), Value(({ double t209810 = (num(r_83148) * num(k_83135)); (t209810 * (1.05 + std::fabs(num(element(D9_83134, (i_83147 + 5.0)))))); })), element(D9_83134, (i_83147 + 5.0))}; call(f3_83146, undefined, t209809, uint32_t(5)); });
}
}
} }
return undefined;
}
// plant 126065
Value w14225(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant3_3761;
}
// w 126166
Value w14247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_83187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t209881 = c[0]; if (t209881.undef()) t209881 = Value(0.0); Value m3_83204 = t209881; 
return Value(Jmax(num(m3_83204), ({ double t209882 = (0.9 / num(get(self, NM(107), SITE(131016)))); (t209882 / std::sqrt(num(get(_Pen_83187->v, NM(74), SITE(131017))))); })));
}
// boxstand 126325
Value w14271(const Call& c) { (void)c;     Value p_83325 = c[0]; Value h4_83326 = c[1]; 
(void)({ const Value t210035 = p_83325; ({ const Value t210036[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_83326}), listed({Value((-0.17)), h4_83326})}), TX(13004)}; invoke(t210035, NM(571), SITE(131124), t210036, uint32_t(2)); }); });
(void)({ const Value t210037 = p_83325; ({ const Value t210038[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_83326) - 0.07))}), listed({Value((-0.1)), Value((num(h4_83326) - 0.07))})}), TX(13005), Value(0.0)}; invoke(t210037, NM(571), SITE(131125), t210038, uint32_t(3)); }); });
(void)({ const Value t210039 = p_83325; ({ const Value t210040[] = {Value((-0.19)), Value((num(h4_83326) - 0.025)), Value(0.38), Value(0.025), TX(197), Value(1.0), Value(0.008)}; invoke(t210039, NM(97), SITE(131126), t210040, uint32_t(7)); }); });
return undefined;
}
// plant3 126881
Value w14331(const Call& c) { (void)c;     Value p_83533 = c[0]; Value t210794 = c[1]; if (t210794.undef()) t210794 = Value(object()); Value s2_83534 = t210794; 
Value g_83535 = ({ const Value t210795 = get(s2_83534, NM(2127), SITE(131540)); !t210795.none() ? t210795 : Value(0.5); }); double n3_83536 = (4.0 + Jround((6.0 * num(g_83535))));
(void)({ const Value t210796 = p_83533; ({ const Value t210797[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t210796, NM(281), SITE(131541), t210797, uint32_t(3)); }); });
(void)({ const Value t210798 = p_83533; ({ const Value t210799[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(13148)}; invoke(t210798, NM(571), SITE(131542), t210799, uint32_t(2)); }); });
{ double i_83537 = 0.0;
for (; (i_83537 < n3_83536); (i_83537 = (i_83537 + 1.0))) {
{
double a2_83538 = (((i_83537 / (n3_83536 - 1.0)) - 0.5) * 2.1); double L2_83539 = ({ double t210801 = ((0.35 + (0.55 * num(g_83535))) * (1.0 - (0.25 * std::fabs(a2_83538)))); (t210801 + (0.05 * Jmod(i_83537, 3.0))); }); double sw_83540 = (std::sin(({ double t210803 = (num(({ const Value t210802 = get(s2_83534, NM(93), SITE(131543)); truthy(t210802) ? t210802 : Value(0.0); })) * 0.9); (t210803 + i_83537); })) * 0.01); double x_83541 = ((std::sin(a2_83538) * L2_83539) + sw_83540); double y_83542 = (0.25 + (std::cos(a2_83538) * L2_83539));
(void)({ const Value t210804 = p_83533; ({ const Value t210805[] = {glue({TX(13149), ({ const Value t210806 = Value((x_83541 * 0.35)); ({ const Value t210807[] = {Value(3.0)}; invoke(t210806, NM(145), SITE(131544), t210807, uint32_t(1)); }); }), TX(183), ({ const Value t210808 = Value((y_83542 * 0.9)); ({ const Value t210809[] = {Value(3.0)}; invoke(t210808, NM(145), SITE(131545), t210809, uint32_t(1)); }); }), TX(183), ({ const Value t210810 = Value(x_83541); ({ const Value t210811[] = {Value(3.0)}; invoke(t210810, NM(145), SITE(131546), t210811, uint32_t(1)); }); }), TX(183), ({ const Value t210812 = Value(y_83542); ({ const Value t210813[] = {Value(3.0)}; invoke(t210812, NM(145), SITE(131547), t210813, uint32_t(1)); }); }), TX(1501), ({ const Value t210814 = Value((x_83541 * 0.7)); ({ const Value t210815[] = {Value(3.0)}; invoke(t210814, NM(145), SITE(131548), t210815, uint32_t(1)); }); }), TX(183), ({ const Value t210816 = Value((y_83542 * 0.62)); ({ const Value t210817[] = {Value(3.0)}; invoke(t210816, NM(145), SITE(131549), t210817, uint32_t(1)); }); }), TX(13150)}), (truthy(double(i32(i_83537) & i32(1.0))) ? TX(13151) : TX(13152)), TX(13153), Value(0.006)}; invoke(t210804, NM(755), SITE(131550), t210805, uint32_t(4)); }); });
}
} }
return undefined;
}
// bolts 126952
Value w14352(const Call& c) { (void)c;     Value p_83567 = c[0]; Value l_83568 = c[1]; Value r_83569 = c[2]; 
return ({ const Value t210892 = l_83568; ({ const Value t210893[] = {Value(function(w14353, "", 2, {p_83567, r_83569}, 2))}; invoke(t210892, NM(12), SITE(131591), t210893, uint32_t(1)); }); });
}
// SOFT5 127382
Value w14396(const Call& c) { (void)c;     Value v_83710 = c[0]; 
return Value((less(v_83710, Value(0.35), 0) ? ((num(v_83710) / 0.35) * 0.9) : (less(v_83710, Value(0.9), 0) ? (0.9 + (((num(v_83710) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_83710)) * 10.0))));
}
// function 127581
Value w14413(const Call& c) { (void)c;     Value p_83831 = c[0]; 
return element(p_83831, 0.0);
}
// scratch 127680
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value o_83857 = c[0]; Value u_83858 = c[1]; 
(void)({ const Value t211397[] = {o_83857, Value(G.STAND2_3829), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t211398[] = {u_83858}; call(G.ease9_3812, undefined, t211398, uint32_t(1)); }))))), TX(743), TX(761)}; call(G.pose2_3845, undefined, t211397, uint32_t(6)); });
(void)({ const Value t211399 = o_83857; const Value t211400 = Value(11.0); const Value t211401 = element(t211399, t211400); const Value t211402 = add(t211401, Value(({ double t211404 = (0.025 * std::sin((num(u_83858) * 19.0))); (t211404 * num(({ const Value t211403[] = {Value(((num(u_83858) * 3.0) - 0.8))}; call(G.ease9_3812, undefined, t211403, uint32_t(1)); }))); }))); put(t211399, t211400, t211402); t211402; });
(void)({ const Value t211405 = o_83857; const Value t211406 = Value(12.0); const Value t211407 = element(t211405, t211406); const Value t211408 = add(t211407, Value((0.02 * std::cos((num(u_83858) * 19.0))))); put(t211405, t211406, t211408); t211408; });
return undefined;
}
// phone 127739
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value o_83885 = c[0]; Value u_83886 = c[1]; 
return ({ const Value t211483[] = {o_83885, Value(G.STAND2_3829), Value((1.0 + (std::sin((num(u_83886) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_83886), 3.4) > 2.0) ? TX(2563) : TX(743)), TX(6320)}; call(G.pose2_3845, undefined, t211483, uint32_t(6)); });
}
// x0 128468
Value w14482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t212011 = ({ Value t212009 = ({ Value t212008 = get(self, NM(507), SITE(132308)); add(t212008, get(self, NM(193), SITE(132309))); }); add(t212009, (truthy(get(self, NM(1961), SITE(132312))) ? get(get(self, NM(1961), SITE(132310)), NM(1420), SITE(132311)) : Value(0.0))); }); (num(t212011) - num((truthy(get(get(self, NM(2927), SITE(132320)), NM(735), SITE(132321))) ? ({ const Value t212010[] = {get(get(self, NM(2927), SITE(132313)), NM(433), SITE(132314)), get(get(self, NM(2927), SITE(132315)), NM(507), SITE(132316)), get(self, NM(971), SITE(132317))}; call(G.mix13_3811, undefined, t212010, uint32_t(3)); }) : get(get(self, NM(2927), SITE(132318)), NM(507), SITE(132319))))); }));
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
// clamp21 131065
Value w14655(const Call& c) { (void)c;     Value x_85433 = c[0]; Value t216132 = c[1]; if (t216132.undef()) t216132 = Value(0.0); Value a2_85434 = t216132; Value t216133 = c[2]; if (t216133.undef()) t216133 = Value(1.0); Value b_85435 = t216133; 
return (less(x_85433, a2_85434, 0) ? a2_85434 : (less(x_85433, b_85435, 1) ? b_85435 : x_85433));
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
// function 131515
Value w14698(const Call& c) { (void)c;     Value c2_85648 = c[0]; 
return Value(equal(get(get(c2_85648, NM(1175), SITE(136711)), NM(3288), SITE(136712)), Value(10.0)));
}
// function 131531
Value w14705(const Call& c) { (void)c;     Value c2_85656 = c[0]; 
return get(c2_85656, NM(78), SITE(136721));
}
// function 133256
Value w14915(const Call& c) { (void)c;     Value e_86222 = c[0]; 
return Value(({ double t219160 = (({ Value t219159 = ({ Value t219156 = ({ const Value t219152 = e_86222; ({ const Value t219153[] = {TX(97)}; invoke(t219152, NM(6), SITE(138955), t219153, uint32_t(1)); }); }); add(t219156, ({ const Value t219154 = e_86222; ({ const Value t219155[] = {Value(350.0)}; invoke(t219154, NM(173), SITE(138956), t219155, uint32_t(1)); }); })); }); (num(t219159) * num(({ const Value t219157 = e_86222; ({ const Value t219158[] = {Value(0.0), Value(5.0)}; invoke(t219157, NM(350), SITE(138957), t219158, uint32_t(2)); }); }))); }) * 0.7); (t219160 * double(less(get(e_86222, NM(155), SITE(138958)), Value(1700.0), 0))); }));
}
// function 133304
Value w14960(const Call& c) { Globals& G = *now_; (void)c;     Value e_86267 = c[0]; 
return Value((({ double t219523 = ({ double t219520 = ({ Value t219517 = ({ const Value t219514 = e_86267; ({ const Value t219515[] = {TX(1904), TX(97), TX(13503)}; invoke(t219514, NM(6), SITE(139141), t219515, uint32_t(3)); }); }); (num(t219517) * (truthy(({ const Value t219516[] = {e_86267, TX(1912), TX(13505), TX(7605)}; call(G.at9_3975, undefined, t219516, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t219520 * num(({ const Value t219518 = e_86267; ({ const Value t219519[] = {Value((-3.0)), Value(2.0)}; invoke(t219518, NM(350), SITE(139142), t219519, uint32_t(2)); }); }))); }); (t219523 * (0.5 + (0.5 * num(({ const Value t219521 = e_86267; ({ const Value t219522[] = {Value(40.0), Value(230.0)}; invoke(t219521, NM(368), SITE(139143), t219522, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 133317
Value w14972(const Call& c) { (void)c;     Value e_86279 = c[0]; 
return Value((({ double t219601 = ({ double t219598 = ({ Value t219595 = ({ const Value t219591 = e_86279; ({ const Value t219592[] = {TX(77), TX(7219), TX(1654), TX(168), TX(1760)}; invoke(t219591, NM(6), SITE(139174), t219592, uint32_t(5)); }); }); (num(t219595) * (truthy(({ const Value t219593 = e_86279; ({ const Value t219594[] = {TX(185)}; invoke(t219593, NM(6), SITE(139175), t219594, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219598 * num(({ const Value t219596 = e_86279; ({ const Value t219597[] = {Value((-1.0)), Value(4.0)}; invoke(t219596, NM(350), SITE(139176), t219597, uint32_t(2)); }); }))); }); (t219601 * num(add(Value(0.35), ({ const Value t219599 = e_86279; ({ const Value t219600[] = {Value(205.0), Value(335.0)}; invoke(t219599, NM(368), SITE(139177), t219600, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133321
Value w14976(const Call& c) { Globals& G = *now_; (void)c;     Value e_86283 = c[0]; 
return Value((({ Value t219620 = ({ const Value t219617[] = {e_86283, TX(1760), TX(7215), TX(162), TX(13511)}; call(G.at9_3975, undefined, t219617, uint32_t(5)); }); (num(t219620) * num(({ const Value t219618 = e_86283; ({ const Value t219619[] = {Value((-2.0)), Value(3.0)}; invoke(t219618, NM(350), SITE(139185), t219619, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133330
Value w14985(const Call& c) { Globals& G = *now_; (void)c;     Value e_86292 = c[0]; 
return Value((({ Value t219675 = ({ Value t219672 = ({ const Value t219670[] = {e_86292, TX(1760)}; call(G.at9_3975, undefined, t219670, uint32_t(2)); }); add(t219672, Value((0.6 * num(({ const Value t219671[] = {e_86292, TX(7219), TX(13511), TX(13508), TX(7215)}; call(G.at9_3975, undefined, t219671, uint32_t(5)); }))))); }); (num(t219675) * num(({ Value t219674 = ({ Value t219673 = get(e_86292, NM(223), SITE(139207)); add(t219673, get(e_86292, NM(3415), SITE(139208))); }); add(t219674, Value((0.35 * num(get(e_86292, NM(292), SITE(139209)))))); }))); }) * 0.7));
}
// wet4 133433
Value w15079(const Call& c) { (void)c;     Value e_86386 = c[0]; 
return Value((truthy(get(e_86386, NM(1290), SITE(139529))) ? 1.0 : 0.0));
}
// function 133669
Value w15261(const Call& c) { (void)c;     Value e_86576 = c[0]; 
return Value(({ Value t221469 = ({ const Value t221467 = e_86576; ({ const Value t221468[] = {TX(185)}; invoke(t221467, NM(6), SITE(140117), t221468, uint32_t(1)); }); }); (num(t221469) * (equal(get(e_86576, NM(348), SITE(140118)), TX(1942)) ? 0.35 : 1.0)); }));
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
// set 135516
Value w15470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t224519 = c[0]; if (t224519.undef()) t224519 = Value(object()); const Value t224520 = t224519; needObject(t224520); Value level2_87409 = get(t224520, NM(395), SITE(142998)); Value volume_87410 = get(t224520, NM(2188), SITE(142999)); Value mic_87411 = get(t224520, NM(692), SITE(143000)); 
if (!looseEqual(level2_87409, null)) {
(void)({ const Value t224522 = ({ const Value t224521[] = {Value(num(level2_87409)), Value(0.0), Value(1.6)}; call(G.lim6_4029, undefined, t224521, uint32_t(3)); }); set(self, NM(395), t224522, SITE(143001)); t224522; });
}
if (!looseEqual(volume_87410, null)) {
(void)({ const Value t224524 = ({ const Value t224523[] = {Value(num(volume_87410)), Value(0.0), Value(1.6)}; call(G.lim6_4029, undefined, t224523, uint32_t(3)); }); set(self, NM(2188), t224524, SITE(143002)); t224524; });
}
if (!looseEqual(mic_87411, null)) {
(void)({ const Value t224526 = ({ const Value t224525[] = {Value(double(i32(num(mic_87411)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_4029, undefined, t224525, uint32_t(3)); }); set(self, NM(692), t224526, SITE(143003)); t224526; });
}
(void)({ const Value t224527 = self; invoke(t224527, NM(335), SITE(143004), nullptr, uint32_t(0)); });
return undefined;
}
// open10 135745
static Sleeper g15499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value take3_87487 = c.fn->held_()[0]; const Value on13_87483 = c.fn->held_()[1]; const Value more7_87486 = c.fn->held_()[2]; Value who4_87506 = c[0]; Value name_87507 = c[1]; 
Value j_87508 = (co_await Wait{({ const Value t224808[] = {f15496(add(name_87507, TX(13614)))}; call(global(NM(1213), SITE(143281)), undefined, t224808, uint32_t(1)); })});
if (!truthy(get(j_87508, NM(1220), SITE(143282)))) {
co_return undefined;
}
Value d_87509 = (co_await Wait{({ const Value t224809 = j_87508; invoke(t224809, NM(1221), SITE(143283), nullptr, uint32_t(0)); })}); Value files_87510 = ({ const Value t224810 = get(d_87509, NM(506), SITE(143284)); truthy(t224810) ? t224810 : listed({add(name_87507, TX(13481))}); }); Value all6_87511 = ({ const Value t224811 = global(NM(2), SITE(143285)); ({ const Value t224812[] = {({ const Value t224813 = get(d_87509, NM(3327), SITE(143286)); truthy(t224813) ? t224813 : d_87509; })}; invoke(t224811, NM(3), SITE(143287), t224812, uint32_t(1)); }); });
(void)(co_await Wait{({ const Value t224814[] = {who4_87506, element(files_87510, 0.0), f15500(Value(0.0), all6_87511), ({ const Value t224815 = get(d_87509, NM(1552), SITE(143288)); truthy(t224815) ? t224815 : Value(24000.0); })}; call(take3_87487, undefined, t224814, uint32_t(4)); })});
for (Walk t224816(({ const Value t224817 = get(d_87509, NM(2909), SITE(143289)); truthy(t224817) ? t224817 : Value(array()); })); t224816.next();) { Value n3_87515 = t224816.now();
if (truthy(call(on13_87483, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t224820 = ({ const Value t224818[] = {who4_87506, element(files_87510, n3_87515), f15500(n3_87515, all6_87511), ({ const Value t224819 = get(d_87509, NM(1552), SITE(143290)); truthy(t224819) ? t224819 : Value(24000.0); })}; call(take3_87487, undefined, t224818, uint32_t(4)); }); ({ const Value t224821[] = {Value(function(w15502, "", 1, {files_87510, n3_87515}, 2))}; invoke(t224820, NM(2311), SITE(143291), t224821, uint32_t(1)); }); })});
}
}
(void)({ const Value t224824 = ({ const Value t224822 = files_87510; ({ const Value t224823[] = {Value(1.0)}; invoke(t224822, NM(187), SITE(143292), t224823, uint32_t(1)); }); }); ({ const Value t224825[] = {Value(function(w15503, "", 2, {d_87509, more7_87486, who4_87506, all6_87511}, 2))}; invoke(t224824, NM(12), SITE(143293), t224825, uint32_t(1)); }); });
co_return undefined;
}
Value w15499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clock 136952
Value w15614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88063 = c[0]; 
const Value t226422 = listOf(get(self, NM(1921), SITE(144614))); Value a2_88064 = element(t226422, 0.0); Value b_88065 = element(t226422, 1.0); Value r_88066 = element(t226422, 2.0);
if (less(r_88066, Value(5.0), 0)) {
return undefined;
}
Value d_88067 = construct(global(NM(486), SITE(144615)), nullptr, uint32_t(0)); Value m3_88068 = ({ Value t226425 = ({ const Value t226423 = d_88067; invoke(t226423, NM(1273), SITE(144616), nullptr, uint32_t(0)); }); add(t226425, Value((num(({ const Value t226424 = d_88067; invoke(t226424, NM(3518), SITE(144617), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_88069 = ({ double t226427 = Jmod(num(({ const Value t226426 = d_88067; invoke(t226426, NM(1272), SITE(144618), nullptr, uint32_t(0)); })), 12.0); (t226427 + (num(m3_88068) / 60.0)); });
(void)({ const Value t226428 = x_88063; invoke(t226428, NM(132), SITE(144619), nullptr, uint32_t(0)); });
(void)({ const Value t226429 = x_88063; ({ const Value t226430[] = {a2_88064, b_88065, r_88066, Value(0.0), Value(G.TAU63_4045)}; invoke(t226429, NM(146), SITE(144620), t226430, uint32_t(5)); }); });
(void)({ const Value t226431 = TX(5464); set(x_88063, NM(49), t226431, SITE(144621)); t226431; });
(void)({ const Value t226432 = x_88063; invoke(t226432, NM(134), SITE(144622), nullptr, uint32_t(0)); });
(void)({ const Value t226433 = G.INK8_4047; set(x_88063, NM(131), t226433, SITE(144623)); t226433; });
(void)({ const double t226434 = 1.5; set(x_88063, NM(135), Value(t226434), SITE(144624)); t226434; });
(void)({ const Value t226435 = x_88063; invoke(t226435, NM(136), SITE(144625), nullptr, uint32_t(0)); });
(void)({ const double t226436 = 0.8; set(x_88063, NM(135), Value(t226436), SITE(144626)); t226436; });
(void)({ const Value t226437 = x_88063; invoke(t226437, NM(132), SITE(144627), nullptr, uint32_t(0)); });
{ double n3_88075 = 0.0;
for (; (n3_88075 < 12.0); (n3_88075 = (n3_88075 + 1.0))) {
{
double u_88076 = (({ double t226439 = n3_88075; (t226439 * G.TAU63_4045); }) / 12.0);
(void)({ const Value t226440 = x_88063; ({ const Value t226441[] = {add(a2_88064, Value(((std::cos(u_88076) * num(r_88066)) * 0.78))), add(b_88065, Value(((std::sin(u_88076) * num(r_88066)) * 0.78)))}; invoke(t226440, NM(139), SITE(144628), t226441, uint32_t(2)); }); });
(void)({ const Value t226442 = x_88063; ({ const Value t226443[] = {add(a2_88064, Value(((std::cos(u_88076) * num(r_88066)) * 0.9))), add(b_88065, Value(((std::sin(u_88076) * num(r_88066)) * 0.9)))}; invoke(t226442, NM(138), SITE(144629), t226443, uint32_t(2)); }); });
}
} }
(void)({ const Value t226444 = x_88063; invoke(t226444, NM(136), SITE(144630), nullptr, uint32_t(0)); });
(void)f15615((h4_88069 / 12.0), 0.48, 1.5, undefined, x_88063, a2_88064, b_88065, r_88066);
(void)f15615((num(m3_88068) / 60.0), 0.72, 1.1, undefined, x_88063, a2_88064, b_88065, r_88066);
(void)({ double t226446 = (num(({ const Value t226445 = d_88067; invoke(t226445, NM(3518), SITE(144631), nullptr, uint32_t(0)); })) / 60.0); f15615(t226446, 0.76, 0.6, G.RED17_4052, x_88063, a2_88064, b_88065, r_88066); });
return undefined;
}
// hand5 136955
Value f15615(double u_88071, double l_88072, double w_88073, Value c2_88074, Value x_88063, Value a2_88064, Value b_88065, Value r_88066) { Globals& G = *now_; if (missing(c2_88074)) c2_88074 = G.INK8_4047; 
(void)({ const Value t226447 = c2_88074; set(x_88063, NM(131), t226447, SITE(144632)); t226447; });
(void)({ const double t226448 = w_88073; set(x_88063, NM(135), Value(t226448), SITE(144633)); t226448; });
(void)({ const Value t226449 = x_88063; invoke(t226449, NM(132), SITE(144634), nullptr, uint32_t(0)); });
(void)({ const Value t226450 = x_88063; ({ const Value t226451[] = {a2_88064, b_88065}; invoke(t226450, NM(139), SITE(144635), t226451, uint32_t(2)); }); });
(void)({ const Value t226452 = x_88063; ({ const Value t226453[] = {add(a2_88064, Value(((std::sin((u_88071 * G.TAU63_4045)) * l_88072) * num(r_88066)))), Value((num(b_88065) - ((std::cos((u_88071 * G.TAU63_4045)) * l_88072) * num(r_88066))))}; invoke(t226452, NM(138), SITE(144636), t226453, uint32_t(2)); }); });
(void)({ const Value t226454 = x_88063; invoke(t226454, NM(136), SITE(144637), nullptr, uint32_t(0)); });
return undefined;
}
// goTo 137857
Value w15685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88508 = c[0]; 
Value g_88509 = ({ Value t227660; t227660 = ({ const Value t227662 = ({ Value t227661 = G.GO3_4092; element(t227661, get(get(self, NM(150), SITE(145819)), NM(62), SITE(145820))); }); if (t227662.none()) goto L227659; ({ const Value t227663[] = {Value(function(w15686, "", 1, {type_88508}, 2))}; invoke(t227662, NM(326), SITE(145821), t227663, uint32_t(1)); }); }); L227659: t227660; });
if (!truthy(g_88509)) {
return Value(false);
}
if (!truthy(get(self, NM(90), SITE(145822)))) {
(void)({ const Value t227664 = self; invoke(t227664, NM(425), SITE(145823), nullptr, uint32_t(0)); });
}
Value w_88510 = get(self, NM(90), SITE(145824)); Value s0_88511 = ({ const Value t227665 = w_88510; ({ const Value t227666[] = {type_88508, add(({ Value t227667 = get(self, NM(1680), SITE(145825)); add(t227667, element(g_88509, 2.0)); }), Value(6000.0))}; invoke(t227665, NM(375), SITE(145826), t227666, uint32_t(2)); }); });
if (looseEqual(s0_88511, null)) {
return Value(false);
}
double p_88512 = (num(s0_88511) - num(element(g_88509, 2.0)));
{ double q2_88514 = p_88512;
for (; ({ double t227669 = q2_88514; (t227669 > (p_88512 - 3000.0)); }); (void)(q2_88514 = (q2_88514 - 100.0))) {
if (((std::fabs(num(get(({ const Value t227670 = w_88510; ({ const Value t227671[] = {Value(q2_88514), Value(12.0)}; invoke(t227670, NM(6), SITE(145827), t227671, uint32_t(2)); }); }), NM(364), SITE(145828)))) < 0.035) && !truthy(({ const Value t227674 = ({ const Value t227672 = w_88510; ({ const Value t227673[] = {Value((q2_88514 - 200.0)), Value((q2_88514 + 300.0))}; invoke(t227672, NM(83), SITE(145829), t227673, uint32_t(2)); }); }); ({ const Value t227675[] = {Value(function(w15687, "", 1, {}, 2))}; invoke(t227674, NM(8), SITE(145830), t227675, uint32_t(1)); }); })))) {
{
(void)(p_88512 = q2_88514);
break;
}
}
} }
(void)({ const double t227676 = Jmax(1200.0, p_88512); set(self, NM(1680), Value(t227676), SITE(145831)); t227676; });
(void)({ const Value t227677 = self; ({ const Value t227678[] = {Value(true)}; invoke(t227677, NM(54), SITE(145832), t227678, uint32_t(1)); }); });
(void)({ const Value t227679 = null; set(self, NM(90), t227679, SITE(145833)); t227679; });
return element(g_88509, 1.0);
}
// function 137858
Value w15686(const Call& c) { (void)c;   const Value type_88508 = c.fn->held_()[0];  Value g2_88513 = c[0]; 
return Value(equal(element(g2_88513, 0.0), type_88508));
}
// news 137934
Value w15693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t227766 = ({ Value t227765 = get(get(self, NM(150), SITE(145956)), NM(383), SITE(145957)); equal(t227765, Value(G.LIVE2_1261)); }); !t227766 ? Value(t227766) : get(self, NM(2107), SITE(145958)); }))) {
{
Value w_88522 = get(self, NM(2107), SITE(145959));
(void)({ Value t227767 = get(w_88522, NM(897), SITE(145960)); f1813(t227767, Value(function(w15694, "", 1, {w_88522}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 138507
Value w15765(const Call& c) { (void)c;     Value a2_88795 = c[0]; Value b_88796 = c[1]; 
return add(a2_88795, b_88796);
}
// no 138658
Value w15783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t228794 = self; invoke(t228794, NM(1836), SITE(147269), nullptr, uint32_t(0)); }))));
}
// function 138720
Value w15795(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit2_88849 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_88851 = c[0]; Value i_88852 = c[1]; 
if (truthy(({ const Value t228934 = get(b_88851, NM(3546), SITE(147395)); truthy(t228934) ? t228934 : Value(({ Value t228933 = get(b_88851, NM(470), SITE(147396)); less(t228933, Value(G.ON_4112), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(799), SITE(147397)), NM(169), SITE(147398)), i_88852))) {
(void)({ Value t228935 = hit2_88849->v; if (!truthy(t228935)) { t228935 = add(TX(555), i_88852); hit2_88849->v = t228935; } t228935; });
}
}
} else {
(void)({ const bool t228936 = false; put(get(get(self, NM(799), SITE(147399)), NM(169), SITE(147400)), i_88852, Value(t228936)); t228936; });
}
return undefined;
}
// on13 138882
Value f15813(double a2_88899, double b_88900, Box* s2_88893, Box* w_88894) { 
(void)(s2_88893->v = Value(Jmax(num(s2_88893->v), a2_88899)));
(void)(w_88894->v = Value(Jmax(num(w_88894->v), b_88900)));
return undefined;
}
// function 139667
Value w15853(const Call& c) { Globals& G = *now_; (void)c;   const Value i_88992 = c.fn->held_()[0];  Value f3_88993 = c[0]; 
return Value((((!equal(f3_88993, TX(2978)) && !truthy(({ const Value t229230 = ({ const Value t229229 = get(element(G.FAULTS_4159, f3_88993), NM(917), SITE(147617)); truthy(t229229) ? t229229 : Value(array()); }); ({ const Value t229231[] = {({ const Value t229232[] = {i_88992, f3_88993}; call(G.whose_4160, undefined, t229232, uint32_t(2)); })}; invoke(t229230, NM(241), SITE(147618), t229231, uint32_t(1)); }); }))) && !truthy(({ const Value t229236 = get(element(G.FAULTS_4159, f3_88993), NM(259), SITE(147619)); !truthy(t229236) ? t229236 : Value(!truthy(({ const Value t229233 = get(element(G.FAULTS_4159, f3_88993), NM(259), SITE(147620)); ({ const Value t229234[] = {({ const Value t229235[] = {i_88992, f3_88993}; call(G.whose_4160, undefined, t229235, uint32_t(2)); })}; invoke(t229233, NM(241), SITE(147621), t229234, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4159, f3_88993), NM(1693), SITE(147622)), TX(2572)) && !truthy(get(element(G.CARS3_4143, i_88992), NM(1807), SITE(147623))))));
}
// SATURDAY 139697
Value w15855(const Call& c) { (void)c;     Value w_88996 = c[0]; 
return ((Jmod(num(w_88996), 2.0) == 0.0) ? ((equal(w_88996, Value(8.0)) || equal(w_88996, Value(16.0))) ? listed({TX(511), TX(3002)}) : listed({TX(511)})) : ({ const Value t229237 = element(made(SHAPE(2222), {listed({TX(2925)}), listed({TX(2796)}), listed({TX(2925), TX(2278)}), listed({TX(2925), TX(2796)}), listed({TX(2925)}), listed({TX(2934), TX(2796)}), listed({TX(2925)}), listed({TX(2925), TX(2796), TX(2278)}), listed({TX(2925), TX(3027)}), listed({TX(3009), TX(2934)})}), w_88996); truthy(t229237) ? t229237 : listed({TX(2925)}); }));
}
// mixPace 139859
Value w15884(const Call& c) { (void)c;     Value car3_89053 = c[0]; 
return Value((!truthy(get(car3_89053, NM(557), SITE(147694))) ? 1.0 : (!truthy(get(get(car3_89053, NM(557), SITE(147692)), NM(1220), SITE(147693))) ? 1.004 : (equal(get(get(car3_89053, NM(557), SITE(147690)), NM(107), SITE(147691)), TX(13798)) ? 0.994 : 1.002))));
}
// stamp2 139877
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89076 = c[0]; 
return ({ double t229366 = ({ double t229365 = (num(get(s2_89076, NM(368), SITE(147739))) - 1.0); (t229365 * G.WEEKS_4126); }); add(Value(t229366), get(s2_89076, NM(1789), SITE(147740))); });
}
// person5 139921
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89086 = c[0]; Value id_89087 = c[1]; 
return ({ const Value t229388 = ({ const Value t229382 = element(G.RIVALS_4186, id_89087); truthy(t229382) ? t229382 : ({ Value t229379; t229379 = ({ const Value t229381 = ({ const Value t229380 = get(s2_89086, NM(1899), SITE(147750)); if (t229380.none()) goto L229378; get(t229380, NM(1370), SITE(147751)); }); if (t229381.none()) goto L229378; element(t229381, id_89087); }); L229378: t229379; }); }); truthy(t229388) ? t229388 : ({ const Value t229386 = ({ const Value t229385 = ({ const Value t229383 = global(NM(2), SITE(147752)); ({ const Value t229384[] = {get(s2_89086, NM(1835), SITE(147753))}; invoke(t229383, NM(1114), SITE(147754), t229384, uint32_t(1)); }); }); invoke(t229385, NM(605), SITE(147755), nullptr, uint32_t(0)); }); ({ const Value t229387[] = {Value(function(w15903, "", 1, {id_89087}, 2))}; invoke(t229386, NM(326), SITE(147756), t229387, uint32_t(1)); }); }); });
}
// ok 140377
Value w15967(const Call& c) { (void)c;      
return Value(true);
}
// ok 140380
Value w15976(const Call& c) { (void)c;     Value s2_89200 = c[0]; 
return lengthOf(get(s2_89200, NM(1363), SITE(147913)), SITE(147914));
}
// title 140392
Value w16010(const Call& c) { (void)c;      
return TX(13858);
}
// function 141148
Value w16114(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89465 = c[0]; 
return Value((!truthy(get(c3_89465, NM(1804), SITE(148691))) && ({ Value t230674 = get(c3_89465, NM(892), SITE(148692)); less(t230674, ({ const Value t230673[] = {s2_89431}; call(G.stamp2_4225, undefined, t230673, uint32_t(1)); }), 2); })));
}
// function 143353
Value w16402(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90060 = c[0]; 
Value on13_90061 = ({ const Value t232703[] = {get(c2_90060, NM(93), SITE(150984)), get(c2_90060, NM(81), SITE(150985))}; call(G.lampOf2_4375, undefined, t232703, uint32_t(2)); }); Value B8_90062 = get(get(c2_90060, NM(2067), SITE(150986)), NM(799), SITE(150987));
(void)({ const Value t232704 = get(get(c2_90060, NM(601), SITE(150988)), NM(218), SITE(150989)); ({ const Value t232705[] = {Value(function(w16403, "", 2, {c2_90060, B8_90062, on13_90061}, 2))}; invoke(t232704, NM(12), SITE(150990), t232705, uint32_t(1)); }); });
return undefined;
}
// function 143355
Value w16404(const Call& c) { (void)c;   const Value on13_90061 = c.fn->held_()[0]; const Value n3_90064 = c.fn->held_()[1];  Value p_90065 = c[0]; 
Value u_90066 = element(on13_90061, n3_90064);
for (Walk t232711(listed({Value((-0.5)), Value(0.5)})); t232711.next();) { Value a2_90067 = t232711.now();
(void)({ const Value t232712 = p_90065; ({ const Value t232713[] = {listed({listed({a2_90067, Value(0.09)}), listed({a2_90067, Value(0.5)})}), TX(2404), Value(0.012)}; invoke(t232712, NM(156), SITE(150996), t232713, uint32_t(3)); }); });
}
(void)({ const Value t232714 = p_90065; ({ const Value t232715[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(14546), Value(1.0)}; invoke(t232714, NM(97), SITE(150997), t232715, uint32_t(6)); }); });
(void)({ const Value t232716 = p_90065; ({ const Value t232717[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_90066, Value(0.5), 1) ? TX(14547) : TX(14548))}; invoke(t232716, NM(97), SITE(150998), t232717, uint32_t(5)); }); });
if (less(u_90066, Value(0.06), 1)) {
{
(void)({ const Value t232718 = p_90065; ({ const Value t232719[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_90066))), Value(0.55)}; invoke(t232718, NM(280), SITE(150999), t232719, uint32_t(6)); }); });
(void)({ const Value t232720 = p_90065; ({ const Value t232721[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_90066))), Value(1.5)}; invoke(t232720, NM(280), SITE(151000), t232721, uint32_t(6)); }); });
}
}
return undefined;
}
// function 143597
Value w16452(const Call& c) { (void)c;     Value q2_90206 = c[0]; 
return Value((num(q2_90206) / 100.0));
}
// RARE 144046
Value w16520(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_4486;
}
// extras 145270
Value w16723(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6058;
}
// rng4 145305
Value w16751(const Call& c) { (void)c;     Box* s2_90810 = box(c[0]); 
return Value(function(w16752, "", 0, {Value(reinterpret_cast<uint64_t>(s2_90810), 0)}, 2));
}
// function 145826
Value w16795(const Call& c) { (void)c;   Box* s2_90931 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90931->v = Value(Jmod((num(s2_90931->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// overall 146038
Value w16825(const Call& c) { (void)c;     Value p_91001 = c[0]; Value s2_91002 = c[1]; 
(void)({ const Value t235193 = p_91001; ({ const Value t235194[] = {Value(0.28), Value(1.06), Value(0.02), TX(2464)}; invoke(t235193, NM(80), SITE(152966), t235194, uint32_t(4)); }); });
Value c2_91003 = (equal(get(s2_91002, NM(610), SITE(152968)), Value(2.0)) ? TX(3619) : (truthy(get(s2_91002, NM(610), SITE(152967))) ? TX(14836) : TX(3542))); Value e_91004 = (equal(get(s2_91002, NM(610), SITE(152970)), Value(2.0)) ? TX(3888) : (truthy(get(s2_91002, NM(610), SITE(152969))) ? TX(2428) : TX(14837)));
(void)({ const Value t235195 = p_91001; ({ const Value t235196[] = {TX(14838), ({ const Value t235197 = p_91001; ({ const Value t235198[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(14839)}), listed({Value(0.4), c2_91003}), listed({Value(1.0), TX(14840)})}; invoke(t235197, NM(192), SITE(152971), t235198, uint32_t(7)); }); })}; invoke(t235195, NM(755), SITE(152972), t235196, uint32_t(2)); }); });
(void)({ const Value t235199 = p_91001; ({ const Value t235200[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_91004, Value(0.01)}; invoke(t235199, NM(156), SITE(152973), t235200, uint32_t(3)); }); });
for (Walk t235201(listed({Value(0.12), Value(0.44)})); t235201.next();) { Value a2_91005 = t235201.now();
(void)({ const Value t235202 = p_91001; ({ const Value t235203[] = {listed({listed({a2_91005, Value(0.94)}), listed({Value((num(a2_91005) - (less(a2_91005, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_91004, Value(0.018)}; invoke(t235202, NM(156), SITE(152974), t235203, uint32_t(3)); }); });
}
if (equal(get(s2_91002, NM(610), SITE(152975)), Value(2.0))) {
(void)({ const Value t235204 = p_91001; ({ const Value t235205[] = {TX(14841), Value(0.19), Value(0.82), Value(0.045), e_91004}; invoke(t235204, NM(93), SITE(152976), t235205, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_91002, NM(610), SITE(152977)))) {
{
(void)({ const Value t235206 = p_91001; ({ const Value t235207[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2275), Value(0.0)}; invoke(t235206, NM(97), SITE(152978), t235207, uint32_t(6)); }); });
(void)({ const Value t235208 = p_91001; ({ const Value t235209[] = {TX(4157), Value(0.365), Value(0.762), Value(0.03), TX(3534)}; invoke(t235208, NM(93), SITE(152979), t235209, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 146475
Value w16858(const Call& c) { (void)c;     Value c2_91086 = c[0]; 
return ({ const Value t235400 = c2_91086; ({ const Value t235401[] = {TX(3491), Value(function(w16859, "", 1, {c2_91086}, 2))}; invoke(t235400, NM(2073), SITE(153122), t235401, uint32_t(2)); }); });
}
// function 146701
Value w16894(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91182 = c[0]; 
const Value t235672 = c2_91182; needObject(t235672); Value P14_91183 = get(t235672, NM(601), SITE(153345)); Value w_91184 = ({ const Value t235673[] = {TX(2701), get(P14_91183, NM(420), SITE(153346))}; construct(G.Way2_4405, t235673, uint32_t(2)); });
(void)({ const Value t235688 = ({ const Value t235686 = ({ const Value t235684 = ({ const Value t235682 = ({ const Value t235680 = ({ const Value t235678 = ({ const Value t235676 = ({ const Value t235674 = w_91184; ({ const Value t235675[] = {Value(1.0)}; invoke(t235674, NM(613), SITE(153347), t235675, uint32_t(1)); }); }); ({ const Value t235677[] = {TX(906), Value(3.4), made(SHAPE(95), {TX(4026), TX(3778)})}; invoke(t235676, NM(890), SITE(153348), t235677, uint32_t(3)); }); }); ({ const Value t235679[] = {TX(969), Value(1.6)}; invoke(t235678, NM(890), SITE(153349), t235679, uint32_t(2)); }); }); ({ const Value t235681[] = {TX(906), Value(2.6), made(SHAPE(2365), {TX(4026), TX(3778), made(SHAPE(817), {Value(0.6)})})}; invoke(t235680, NM(890), SITE(153350), t235681, uint32_t(3)); }); }); ({ const Value t235683[] = {TX(907), Value(1.4)}; invoke(t235682, NM(890), SITE(153351), t235683, uint32_t(2)); }); }); ({ const Value t235685[] = {TX(906), Value(2.4), made(SHAPE(95), {TX(4026), TX(3778)})}; invoke(t235684, NM(890), SITE(153352), t235685, uint32_t(3)); }); }); ({ const Value t235687[] = {TX(797), Value(1.4)}; invoke(t235686, NM(890), SITE(153353), t235687, uint32_t(2)); }); }); invoke(t235688, NM(82), SITE(153354), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91184, NM(93), SITE(153355)), Value(array()), Value(array()), Value(function(w16895, "at", 1, {w_91184, P14_91183}, 2))});
}
// function 146704
Value w16897(const Call& c) { (void)c;     Value p2_91187 = c[0]; 
return ({ const Value t235694 = p2_91187; ({ const Value t235695[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(3888), Value(0.012)}; invoke(t235694, NM(146), SITE(153359), t235695, uint32_t(7)); }); });
}
// function 147025
Value w16955(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91321 = c[0]; 
return ({ const Value t236158[] = {p3_91321, Value(0.7)}; call(G.sack2_3789, undefined, t236158, uint32_t(2)); });
}
// side6 148197
Value w17073(const Call& c) { (void)c;     Value G14_91665 = c[0]; 
return Value((truthy(get(G14_91665, NM(525), SITE(154063))) ? (-1.0) : 1.0));
}
// function 148832
Value w17102(const Call& c) { (void)c;     Value c2_91728 = c[0]; 
const Value t236952 = c2_91728; needObject(t236952); Value P14_91729 = get(t236952, NM(601), SITE(154115)); Value a2_91730 = add(get(P14_91729, NM(97), SITE(154116)), Value(1.34)); double hole3_91731 = (num(get(P14_91729, NM(156), SITE(154117))) - 1.72); double z_91732 = 5.5;

return made(SHAPE(2380), {Value(13.0), Value(array()), Value(array()), Value(function(w17104, "view", 1, {P14_91729, Value(hole3_91731), a2_91730}, 2)), Value(function(w17105, "at", 1, {Value(hole3_91731), a2_91730}, 0))});
}
// up6 149160
double f17201(Value t_92019, double b_92012, double UP3_92013, Value t3_92016, double DOWN4_92017) { Globals& G = *now_; 
return ({ double t237688 = (0.62 * num(({ const Value t237686[] = {Value(((num(t_92019) - b_92012) / UP3_92013))}; call(G.clamp40_4645, undefined, t237686, uint32_t(1)); }))); (t237688 * (1.0 - num(({ const Value t237687[] = {t_92019, add(t3_92016, Value(0.05)), add(t3_92016, Value(DOWN4_92017))}; call(G.S23_4649, undefined, t237687, uint32_t(3)); })))); });
}
// ctx 150145
Value w17336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2425), {get(self, NM(418), SITE(155855)), get(self, NM(398), SITE(155856)), get(get(self, NM(141), SITE(155857)), NM(86), SITE(155858)), ({ const Value t238897 = get(get(self, NM(524), SITE(155859)), NM(990), SITE(155860)); truthy(t238897) ? t238897 : Value(0.0); }), get(get(self, NM(141), SITE(155861)), NM(878), SITE(155862))});
}
// touch2 150268
Value w17362(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_92413 = c.fn->held_()[0];  Value id_92416 = c[0]; 
Value u_92417 = element(get(self, NM(1288), SITE(156178)), id_92416);
return Value((truthy(u_92417) ? (num(t_92413) - num(get(u_92417, NM(6), SITE(156179)))) : 99.0));
}
// function 150659
Value w17445(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value room7_92661 = c.fn->held_()[0]; const Value next3_92659 = c.fn->held_()[1]; const Value id_92660 = c.fn->held_()[2]; const Value act5_92662 = c.fn->held_()[3]; const Value o_92663 = c.fn->held_()[4];   
(void)({ const Value t239940 = self; ({ const Value t239941[] = {room7_92661}; invoke(t239940, NM(899), SITE(156907), t239941, uint32_t(1)); }); });
(void)({ Value t239944 = get(self, NM(331), SITE(156914)); ({ const Value t239943 = (truthy(({ const Value t239942 = get(get(self, NM(331), SITE(156910)), NM(167), SITE(156911)); !truthy(t239942) ? t239942 : Value(equal(get(get(self, NM(331), SITE(156912)), NM(392), SITE(156913)), room7_92661)); })) ? get(get(self, NM(331), SITE(156908)), NM(167), SITE(156909)) : null); set(t239944, NM(167), t239943, SITE(156915)); t239943; }); });
if (!truthy(({ const Value t239945 = self; ({ const Value t239946[] = {next3_92659, id_92660, Value(true)}; invoke(t239945, NM(421), SITE(156916), t239946, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t239947 = get(self, NM(331), SITE(156917)); invoke(t239947, NM(271), SITE(156918), nullptr, uint32_t(0)); });
(void)({ const Value t239948 = get(self, NM(331), SITE(156919)); ({ const Value t239949[] = {act5_92662, ({ Obj* t239950 = object(2); copyInto(t239950, o_92663); t239950->put(NM(825), Value(function(w17446, "done", 0, {self}, 2))); Value{t239950}; })}; invoke(t239948, NM(1868), SITE(156920), t239949, uint32_t(2)); }); });
(void)({ const Value t239951 = self; invoke(t239951, NM(1844), SITE(156921), nullptr, uint32_t(0)); });
return undefined;
}
// function 150925
Value w17495(const Call& c) { (void)c;   const Value G14_92799 = c.fn->held_()[0]; const Value m3_92800 = c.fn->held_()[1]; const Value t_92801 = c.fn->held_()[2];  Value p_92804 = c[0]; 
return f5258(p_92804, G14_92799, m3_92800, t_92801);
}
// function 150967
Value w17502(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92819 = c[0]; 
(void)({ const Value t240261 = p2_92819; ({ const Value t240262[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(2399), Value(0.012)}; invoke(t240261, NM(80), SITE(157195), t240262, uint32_t(6)); }); });
(void)({ const Value t240263 = p2_92819; ({ const Value t240264[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3561), Value(0.02)}; invoke(t240263, NM(156), SITE(157196), t240264, uint32_t(3)); }); });
(void)({ const Value t240265 = p2_92819; ({ const Value t240266[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(2399), Value(0.016)}; invoke(t240265, NM(156), SITE(157197), t240266, uint32_t(3)); }); });
(void)({ const Value t240267 = p2_92819; ({ const Value t240268[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(3851), G.INK15_4707, Value(0.01)}; invoke(t240267, NM(97), SITE(157198), t240268, uint32_t(7)); }); });
return undefined;
}
// round 151038
Value w17503(const Call& c) { Globals& G = *now_; (void)c;     Value d_92820 = c[0]; 
return made(SHAPE(2372), {TX(15159), listed({({ const Value t240269[] = {d_92820, Value(function(w17504, "", 1, {d_92820}, 2))}; call(G.scene2_4721, undefined, t240269, uint32_t(2)); })})});
}
// f3 151227
Value f17526(double a2_92878, double b_92879, double l_92880, double w_92881, Value p2_92875) { 
return ({ const Value t240395 = p2_92875; ({ const Value t240396[] = {Value(a2_92878), Value(b_92879), Value(function(w17527, "", 1, {Value(w_92881), Value(l_92880)}, 2))}; invoke(t240395, NM(404), SITE(157274), t240396, uint32_t(3)); }); });
}
// function 151918
Value w17631(const Call& c) { (void)c;   const Value p_93265 = c.fn->held_()[0];  Value q2_93283 = c[0]; Value n3_93284 = c[1]; 
(void)({ const Value t241356 = p_93265; ({ const Value t241357[] = {get(q2_93283, NM(191), SITE(157847)), Value((num(lengthOf(get(q2_93283, NM(1353), SITE(157848)), SITE(157849))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t241356, NM(281), SITE(157850), t241357, uint32_t(4)); }); });
(void)({ const Value t241358 = p_93265; ({ const Value t241359[] = {get(q2_93283, NM(78), SITE(157851)), get(q2_93283, NM(0), SITE(157852)), Value(0.0), Value(1.0), made(SHAPE(739), {get(q2_93283, NM(990), SITE(157853)), Value(2.0)})}; invoke(t241358, NM(898), SITE(157854), t241359, uint32_t(5)); }); });
return undefined;
}
// wake 152318
Value w17689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93468 = c[0]; 
(void)({ const Value t241932 = self; invoke(t241932, NM(1971), SITE(158237), nullptr, uint32_t(0)); });
(void)({ const Value t241934 = ({ const Value t241933 = id_93468; set(self, NM(1276), t241933, SITE(158238)); t241933; }); set(self, NM(171), t241934, SITE(158239)); t241934; });
(void)({ const Value t241940 = (truthy(get(self, NM(497), SITE(158242))) ? element(G.END_4824, id_93468) : (equal(({ const Value t241939 = ({ Value t241936; t241936 = ({ const Value t241937 = get(self, NM(3283), SITE(158240)); const Value t241938 = get(t241937, NM(2230), SITE(158241)); if (t241938.none()) goto L241935; call(t241938, t241937, nullptr, uint32_t(0)); }); L241935: t241936; }); !t241939.none() ? t241939 : Value(2.0); }), Value(1.0)) ? element(G.SHORT3_4825, id_93468) : Value(0.0))); set(self, NM(93), t241940, SITE(158243)); t241940; });
(void)({ const Value t241943 = ({ const Value t241941 = element(G.CUES_4828, id_93468); ({ const Value t241942[] = {Value(function(w17690, "", 1, {self}, 2))}; invoke(t241941, NM(475), SITE(158244), t241942, uint32_t(1)); }); }); set(self, NM(3372), t241943, SITE(158245)); t241943; });
if (less(get(self, NM(3372), SITE(158246)), Value(0.0), 0)) {
(void)({ const double t241944 = 99.0; set(self, NM(3372), Value(t241944), SITE(158247)); t241944; });
}
(void)({ const Value t241946 = ({ const Value t241945 = get(self, NM(497), SITE(158248)); !truthy(t241945) ? t241945 : Value(equal(id_93468, TX(2783))); }); set(self, NM(304), t241946, SITE(158249)); t241946; });
(void)({ const Value t241947 = (truthy(get(self, NM(304), SITE(158250))) ? Value((G.START3_4786 + 0.4)) : null); set(self, NM(3739), t241947, SITE(158251)); t241947; });
(void)({ const double t241948 = (truthy(get(self, NM(304), SITE(158252))) ? 9.0 : 0.0); set(self, NM(1997), Value(t241948), SITE(158253)); t241948; });
(void)({ const double t241949 = 0.0; set(self, NM(1416), Value(t241949), SITE(158254)); t241949; });
(void)({ const bool t241950 = true; set(self, NM(1313), Value(t241950), SITE(158255)); t241950; });
if (equal(id_93468, TX(2783))) {
{
(void)({ const Value t241955 = (truthy(({ Value t241952; t241952 = ({ const Value t241953 = get(get(self, NM(3283), SITE(158256)), NM(900), SITE(158257)); if (t241953.none()) goto L241951; ({ const Value t241954[] = {get(get(get(self, NM(755), SITE(158258)), NM(1886), SITE(158259)), NM(2152), SITE(158260))}; invoke(t241953, NM(425), SITE(158261), t241954, uint32_t(1)); }); }); L241951: t241952; })) ? made(SHAPE(509), {Value(false)}) : null); set(self, NM(1805), t241955, SITE(158262)); t241955; });
}
}
(void)({ const Value t241956 = self; ({ const Value t241957[] = {id_93468}; invoke(t241956, NM(1003), SITE(158263), t241957, uint32_t(1)); }); });
(void)({ const Value t241958 = self; invoke(t241958, NM(1844), SITE(158264), nullptr, uint32_t(0)); });
return undefined;
}
// still 153232
Value w17800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(({ const Value t243254 = ({ Value t243251; t243251 = ({ const Value t243252 = get(self, NM(3283), SITE(159373)); const Value t243253 = get(t243252, NM(2230), SITE(159374)); if (t243253.none()) goto L243250; call(t243253, t243252, nullptr, uint32_t(0)); }); L243250: t243251; }); !t243254.none() ? t243254 : Value(2.0); })) || !!truthy(({ Value t243256; t243256 = get(({ const Value t243257 = global(NM(1080), SITE(159375)); const Value t243258 = get(t243257, NM(3741), SITE(159376)); if (t243258.none()) goto L243255; ({ const Value t243259[] = {TX(15391)}; call(t243258, t243257, t243259, uint32_t(1)); }); }), NM(2223), SITE(159377)); L243255: t243256; }))));
}
// mid5 153992
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94399 = c[0]; 
return Value((num(({ Value t244333 = get(({ Value t244331 = G.ART_1119; element(t244331, get(q2_94399, NM(78), SITE(160151))); }), NM(509), SITE(160152)); add(t244333, get(({ Value t244332 = G.ART_1119; element(t244332, get(q2_94399, NM(78), SITE(160153))); }), NM(507), SITE(160154))); })) / 2.0));
}
// function 154463
Value w17974(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94668 = c.fn->held_()[0]; const double r_94672 = num(c.fn->held_()[1]); const double l_94671 = num(c.fn->held_()[2]);  Value p2_94675 = c[0]; 
return ({ const Value t244986[] = {p2_94675, t_94668, TX(4289), listed({listed({Value(2.7), Value(r_94672)}), listed({Value(4.9), Value(l_94671)}), listed({Value(9.0), Value(l_94671)})}), Value(object())}; call(G.walk3_4897, undefined, t244986, uint32_t(5)); });
}
// ptip 154501
Value w17981(const Call& c) { (void)c;     Value q2_94694 = c[0]; 
return made(SHAPE(2501), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4219), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4115), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4115), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(932), Value((-12.0)), Value(0.4)})}), Value(function(w17982, "back", 3, {}, 2)), Value(function(w17983, "live", 2, {}, 2))});
}
// phood 154613
Value w17994(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94736 = c[0]; 
return made(SHAPE(2504), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.3), TX(1125), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1125), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1113), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(690), Value((-13.0)), Value(0.6)})}), Value(function(w17995, "back", 3, {}, 2)), Value(function(w17996, "live", 2, {}, 2))});
}
// over 154881
Value w18043(const Call& c) { (void)c;     Value p_94848 = c[0]; 
(void)({ const Value t245483 = p_94848; ({ const Value t245484[] = {Value(0.62), Value(1.04), Value(0.8), listed({Value(255.0), Value(228.0), Value(170.0)}), Value(0.55)}; invoke(t245483, NM(280), SITE(160606), t245484, uint32_t(5)); }); });
(void)({ const Value t245485 = p_94848; ({ const Value t245486[] = {Value(0.68), Value(1.04), Value(0.05), TX(15782), Value(0.0)}; invoke(t245485, NM(80), SITE(160607), t245486, uint32_t(5)); }); });
return undefined;
}
// live 155191
Value w18094(const Call& c) { Globals& G = *now_; (void)c;     Value p_94979 = c[0]; Value t_94980 = c[1]; 
double X_94981 = 0.74; double Y_94982 = 0.022; double W6_94983 = 0.52; double H5_94984 = 0.375; Value u_94985 = ({ const Value t245906[] = {t_94980, Value(1.1), Value(2.3)}; call(G.st3_4843, undefined, t245906, uint32_t(3)); }); double c2_94986 = std::cos((M_PI * num(u_94985)));
(void)({ const Value t245907 = p_94979; ({ const Value t245908[] = {listed({listed({Value(((X_94981 - W6_94983) + 0.01)), Value((Y_94982 - 0.008))}), listed({Value(((X_94981 + W6_94983) + 0.01)), Value((Y_94982 - 0.008))}), listed({Value(((X_94981 + W6_94983) + 0.01)), Value(((Y_94982 + H5_94984) - 0.01))}), listed({Value(((X_94981 - W6_94983) + 0.01)), Value(((Y_94982 + H5_94984) - 0.01))})}), TX(15731), Value(0.0)}; invoke(t245907, NM(571), SITE(160747), t245908, uint32_t(3)); }); });
Value left_94987 = Value(function(w18095, "left", 1, {Value(W6_94983), Value(H5_94984)}, 2)); Value eleven_94988 = Value(function(w18097, "eleven", 1, {Value(W6_94983), Value(H5_94984)}, 2));
Value front5_94989 = Value(function(w18100, "front5", 1, {Value(W6_94983), Value(H5_94984)}, 2));

if (less(u_94985, Value(1.0), 3)) {
(void)({ const Value t245909 = p_94979; ({ const Value t245910[] = {Value((X_94981 - W6_94983)), Value(Y_94982), left_94987}; invoke(t245909, NM(404), SITE(160748), t245910, uint32_t(3)); }); });
} else {
(void)({ const Value t245911 = p_94979; ({ const Value t245912[] = {Value((X_94981 - W6_94983)), Value(Y_94982), Value(function(w18103, "", 1, {Value(W6_94983), Value(H5_94984), Value(Y_94982)}, 2))}; invoke(t245911, NM(404), SITE(160749), t245912, uint32_t(3)); }); });
}
(void)f18102(1.0, eleven_94988, p_94979, X_94981, Y_94982);
if (less(u_94985, Value(1.0), 0)) {
{
if ((c2_94986 > 0.0)) {
(void)f18102(Jmax(0.01, c2_94986), front5_94989, p_94979, X_94981, Y_94982);
} else {
(void)({ const Value t245913 = p_94979; ({ const Value t245914[] = {Value((X_94981 + (c2_94986 * W6_94983))), Value(Y_94982), left_94987, Value(0.0), Value(Jmax(0.01, (-c2_94986))), Value(1.0)}; invoke(t245913, NM(404), SITE(160750), t245914, uint32_t(6)); }); });
}
(void)({ const Value t245915 = p_94979; ({ const Value t245916[] = {Value(Jmin(X_94981, (X_94981 + (c2_94986 * W6_94983)))), Value(Y_94982), Value((std::fabs(c2_94986) * W6_94983)), Value(H5_94984), glue({TX(15845), Value((0.28 * (1.0 - std::fabs(c2_94986)))), TX(74)}), Value(0.0)}; invoke(t245915, NM(97), SITE(160751), t245916, uint32_t(6)); }); });
}
}
Value n3_94991 = ({ const Value t245917[] = {Value(((num(t_94980) - 4.1) / 1.1))}; call(G.clamp49_4887, undefined, t245917, uint32_t(1)); });
if (less(n3_94991, Value(0.0), 1)) {
{
Value P14_95006 = Value(array());
{ double i_95007 = 0.0;
for (; ({ double t245919 = i_95007; (t245919 <= (40.0 * num(n3_94991))); }); (i_95007 = (i_95007 + 1.0))) {
{
double a2_95008 = (0.75 - ((i_95007 / 40.0) * 6.7));
(void)({ const Value t245920 = P14_95006; ({ const Value t245921[] = {listed({Value((((X_94981 + 0.285) + (0.136 * std::cos(a2_95008))) + (0.003 * num(({ const Value t245922[] = {Value(i_95007)}; call(G.sin9_4891, undefined, t245922, uint32_t(1)); }))))), Value((((Y_94982 + 0.199) + (0.113 * std::sin(a2_95008))) + ((0.004 * i_95007) / 40.0)))})}; invoke(t245920, NM(5), SITE(160752), t245921, uint32_t(1)); }); });
}
} }
(void)({ const Value t245923 = p_94979; ({ const Value t245924[] = {P14_95006, TX(15207), Value(0.006)}; invoke(t245923, NM(156), SITE(160753), t245924, uint32_t(3)); }); });
}
}
return undefined;
}
// function 155830
Value w18225(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95250 = c[0]; 
return ({ const Value t246965 = self; ({ const Value t246966[] = {c2_95250}; invoke(t246965, NM(1345), SITE(161859), t246966, uint32_t(1)); }); });
}
// showBuild 157007
Value w18425(const Call& c) { Globals& G = *now_; (void)c;     Value dt_95533 = c[0]; 
Value q2_95534 = ((equal(get(G.S36_4966, NM(288), SITE(162973)), TX(2607)) && equal(get(G.S36_4966, NM(988), SITE(162974)), TX(2607))) ? ({ const Value t248132 = G.tour_5129; invoke(t248132, NM(1550), SITE(162969), nullptr, uint32_t(0)); }) : ((equal(get(G.S36_4966, NM(288), SITE(162971)), TX(15)) && equal(get(G.S36_4966, NM(988), SITE(162972)), TX(15))) ? ({ const Value t248133 = G.strip3_4958; invoke(t248133, NM(1550), SITE(162970), nullptr, uint32_t(0)); }) : null)); Value r_95535 = ({ const Value t248134 = G.wait3_5067; ({ const Value t248135[] = {q2_95534, dt_95533}; invoke(t248134, NM(370), SITE(162975), t248135, uint32_t(2)); }); }); Value B8_95536 = G.build32_5068;
if (truthy(get(r_95535, NM(1646), SITE(162976)))) {
{
(void)({ const Value t248136 = G.wait3_5067; ({ const Value t248137[] = {TX(16220)}; invoke(t248136, NM(935), SITE(162977), t248137, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t248141 = ({ Value t248139; t248139 = ({ const Value t248140 = q2_95534; if (t248140.none()) goto L248138; get(t248140, NM(2354), SITE(162978)); }); L248138: t248139; }); truthy(t248141) ? t248141 : get(r_95535, NM(1646), SITE(162979)); }))) {
{
(void)({ const Value t248142 = G.tour_5129; ({ const Value t248143[] = {Value(false)}; invoke(t248142, NM(843), SITE(162980), t248143, uint32_t(1)); }); });
(void)({ const Value t248144 = TX(26); set(G.tour_5129, NM(3276), t248144, SITE(162981)); t248144; });
(void)f5411();
}
}
Value k_95537 = (truthy(get(r_95535, NM(891), SITE(162984))) ? add(({ const Value t248145 = Value((num(get(r_95535, NM(107), SITE(162982))) * 100.0)); ({ const Value t248146[] = {Value(1.0)}; invoke(t248145, NM(145), SITE(162983), t248146, uint32_t(1)); }); }), TX(4424)) : TX(26)); Value cls_95538 = (truthy(get(r_95535, NM(1003), SITE(162986))) ? (truthy(get(r_95535, NM(2354), SITE(162985))) ? TX(16221) : TX(2934)) : TX(26));
if (truthy(({ const bool t248148 = ({ Value t248147 = get(B8_95536, NM(60), SITE(162987)); !equal(t248147, get(r_95535, NM(60), SITE(162988))); }); !t248148 ? Value(t248148) : get(r_95535, NM(60), SITE(162989)); }))) {
(void)({ Value t248151 = get(get(B8_95536, NM(290), SITE(162992)), NM(3296), SITE(162993)); ({ const Value t248150 = ({ const Value t248149 = get(r_95535, NM(60), SITE(162990)); set(B8_95536, NM(60), t248149, SITE(162991)); t248149; }); set(t248151, NM(2172), t248150, SITE(162994)); t248150; }); });
}
if (!equal(get(B8_95536, NM(107), SITE(162995)), k_95537)) {
{
(void)({ const Value t248152 = k_95537; set(B8_95536, NM(107), t248152, SITE(162996)); t248152; });
if (truthy(k_95537)) {
(void)({ const Value t248153 = get(get(B8_95536, NM(290), SITE(162997)), NM(46), SITE(162998)); ({ const Value t248154[] = {TX(16222), k_95537}; invoke(t248153, NM(47), SITE(162999), t248154, uint32_t(2)); }); });
}
for (Walk t248155(listed({TX(4469), TX(4470)})); t248155.next();) { Value e_95539 = t248155.now();
{
Value b_95540 = ({ const Value t248156[] = {e_95539}; call(G.__4939, undefined, t248156, uint32_t(1)); });
if (truthy(k_95537)) {
{
(void)({ const double t248157 = 1.0; set(get(b_95540, NM(2224), SITE(163000)), NM(539), Value(t248157), SITE(163001)); t248157; });
(void)({ const Value t248158 = get(b_95540, NM(46), SITE(163002)); ({ const Value t248159[] = {TX(16222), k_95537}; invoke(t248158, NM(47), SITE(163003), t248159, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_95540, NM(2224), SITE(163004)), NM(539));
}
}
}
}
}
if (!equal(get(B8_95536, NM(1925), SITE(163005)), cls_95538)) {
{
(void)({ Value t248162 = get(B8_95536, NM(290), SITE(163007)); ({ const Value t248161 = ({ const Value t248160 = cls_95538; set(B8_95536, NM(1925), t248160, SITE(163006)); t248160; }); set(t248162, NM(2209), t248161, SITE(163008)); t248161; }); });
(void)({ const Value t248163 = get(G.body2_4940, NM(43), SITE(163009)); ({ const Value t248164[] = {TX(16223), Value(!!truthy(cls_95538))}; invoke(t248163, NM(44), SITE(163010), t248164, uint32_t(2)); }); });
}
}
if (truthy(cls_95538)) {
(void)({ const Value t248165[] = {get(B8_95536, NM(290), SITE(163011))}; call(G.atLine_5065, undefined, t248165, uint32_t(1)); });
}
return undefined;
}
// function 158633
Value w18683(const Call& c) { Globals& G = *now_; (void)c;   const Value b_95800 = c.fn->held_()[0];   
(void)f5414(get(get(b_95800, NM(2224), SITE(164135)), NM(1204), SITE(164136)));
(void)call(G.begin3_6187, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f69, "shadows.js:40 half5"},
{(const void*)w88, "leafwork.js:47 function"},
{(const void*)f340, "road.js:48 nameOf2"},
{(const void*)f378, "road.js:195 windAt"}, {(const void*)w378, "road.js:195 windAt"},
{(const void*)f435, "roadcars.js:119 box10"},
{(const void*)f465, "figure.js:141 figure"},
{(const void*)w529, "figure.js:196 paper"},
{(const void*)w551, "figure.js:197 jack"},
{(const void*)w624, "fauna.js:218 function"},
{(const void*)w633, "fauna.js:278 function"},
{(const void*)w642, "wildkin.js:14 function"},
{(const void*)f679, "roadside.js:19 mirrorAt"},
{(const void*)f683, "roadyard.js:26 hits"},
{(const void*)f684, "roadyard.js:32 drive2"},
{(const void*)w720, "stationroom.js:99 function"},
{(const void*)w806, "restplace.js:59 function"},
{(const void*)w978, "stationlocal.js:140 n"},
{(const void*)g1058, "stationwild.js:28 function"}, {(const void*)w1058, "stationwild.js:28 function"},
{(const void*)w1128, "stationwild.js:56 function"},
{(const void*)g1153, "stationwild.js:63 function"}, {(const void*)w1153, "stationwild.js:63 function"},
{(const void*)w1170, "stationrest.js:16 function"},
{(const void*)w1203, "stationrest.js:58 function"},
{(const void*)g1246, "stationrest.js:74 function"}, {(const void*)w1246, "stationrest.js:74 function"},
{(const void*)f1474, "bodylight.js:68 pic2"},
{(const void*)w1518, "carart.js:1234 function"},
{(const void*)f1573, "carart.js:1351 coatOf2"},
{(const void*)w1615, "carart.js:1458 function"},
{(const void*)w1736, "roadpaint.js:81 function"},
{(const void*)f1750, "roadpaint.js:90 on13"}, {(const void*)w1750, "roadpaint.js:90 on13"},
{(const void*)f1907, "roadview.js:329 ribs3"},
{(const void*)f1957, "roadview.js:410 wires"},
{(const void*)f1987, "roadview.js:467 shade8"}, {(const void*)w1987, "roadview.js:467 shade8"},
{(const void*)f2027, "roadview.js:568 track3"},
{(const void*)f2066, "roadview.js:634 touch2"},
{(const void*)w2085, "roadview.js:665 function"},
{(const void*)f2163, "roadview.js:277 open10"}, {(const void*)w2163, "roadview.js:277 open10"},
{(const void*)f2268, "nevadaview.js:107 over7"}, {(const void*)w2268, "nevadaview.js:107 over7"},
{(const void*)w2299, "nevadaview.js:312 function"},
{(const void*)w2312, "nevadaland.js:35 function"},
{(const void*)f2322, "nevadaland.js:52 rounds"},
{(const void*)w2326, "nevadaland.js:59 function"},
{(const void*)f2549, "asiaview.js:28 crop"},
{(const void*)f2566, "asiaview.js:108 karst"},
{(const void*)f2592, "asiaview.js:140 r"},
{(const void*)f2609, "asiaview.js:166 tar"}, {(const void*)w2609, "asiaview.js:166 tar"},
{(const void*)w2684, "asiaplaces.js:139 function"},
{(const void*)w2947, "mooncity.js:107 function"},
{(const void*)f3252, "japankit.js:168 h4"},
{(const void*)w3302, "japantokyo.js:123 function"},
{(const void*)w3310, "japantokyo.js:134 function"},
{(const void*)f3396, "japantowns.js:29 r"},
{(const void*)f3415, "japansights.js:38 arcadegate"}, {(const void*)w3415, "japansights.js:38 arcadegate"},
{(const void*)w3540, "mend.js:19 function"},
{(const void*)f3568, "form3.js:20 topAt2"},
{(const void*)w3623, "form3.js:137 function"},
{(const void*)f3717, "houses.js:32 rise"},
{(const void*)w3755, "lineup.js:41 tone3"},
{(const void*)f3789, "meet.js:34 h4"},
{(const void*)w3878, "solid.js:19 fine"},
{(const void*)w3927, "solid.js:60 function"},
{(const void*)w3971, "solid.js:76 function"},
{(const void*)f4126, "sides.js:14 roof3"},
{(const void*)f4156, "shopwrecks.js:46 blown"}, {(const void*)w4156, "shopwrecks.js:46 blown"},
{(const void*)w4175, "crash.js:129 function"},
{(const void*)w4201, "order.js:13 function"},
{(const void*)w4373, "career.js:73 function"},
{(const void*)f4398, "career.js:269 ladderWithout"},
{(const void*)w4462, "career.js:495 function"},
{(const void*)f4506, "career.js:691 won"},
{(const void*)w4570, "career.js:842 function"},
{(const void*)w4635, "shoprudy.js:34 function"},
{(const void*)w4729, "shopunder.js:47 function"},
{(const void*)w4836, "shopdrive.js:39 function"},
{(const void*)w4860, "shophome.js:48 function"},
{(const void*)w4891, "shophome.js:64 function"},
{(const void*)w4947, "shopshed.js:123 function"},
{(const void*)w5009, "shopshed.js:208 at"},
{(const void*)f5046, "shopshed.js:250 x"},
{(const void*)w5159, "shopacts.js:47 function"},
{(const void*)w5214, "shopacts.js:133 fx"},
{(const void*)f5236, "shopacts.js:180 actFor"},
{(const void*)w5243, "shoplife.js:73 function"},
{(const void*)w5332, "shopbig.js:52 at"},
{(const void*)f5385, "main.js:154 called2"},
{(const void*)w5465, "report.js:18 function"},
{(const void*)f5606, "draw.js:85 a2"},
{(const void*)w5607, "draw.js:91 label"},
{(const void*)w5630, "draw.js:150 flanks"},
{(const void*)w5723, "dials2.js:65 live"},
{(const void*)w5725, "dials2.js:68 back"},
{(const void*)w5789, "dials2.js:254 function"},
{(const void*)w5872, "swaps.js:8 engineOf"},
{(const void*)f5891, "dials.js:52 z"},
{(const void*)w5934, "dials.js:128 back"},
{(const void*)w5937, "dials.js:132 function"},
{(const void*)w5972, "dials.js:235 top"},
{(const void*)w6052, "dials.js:367 live"},
{(const void*)w6064, "dials.js:378 function"},
{(const void*)w6071, "dials.js:383 back"},
{(const void*)f6224, "germanyview.js:6 X"}, {(const void*)w6224, "germanyview.js:6 X"},
{(const void*)w6256, "germanyview.js:88 over"},
{(const void*)w6499, "germanysights.js:69 altfarm"},
{(const void*)w6708, "germanylittles.js:82 cafe"},
{(const void*)f6714, "germanylittles.js:91 pt"},
{(const void*)w6751, "europe.js:56 species"},
{(const void*)w6856, "roadfast.js:34 beside"},
{(const void*)w7088, "figure.js:52 fan"},
{(const void*)w7101, "figure.js:65 sing"},
{(const void*)w7168, "figure.js:133 steady"},
{(const void*)f7180, "fauna.js:13 f3"},
{(const void*)w7199, "wildkin.js:6 P5"},
{(const void*)w7200, "wildkin.js:8 trace"},
{(const void*)w7201, "wildkin.js:9 between"},
{(const void*)w7214, "wildkin.js:137 macaque"},
{(const void*)w7236, "roadside.js:26 keep"},
{(const void*)w7321, "stationroom.js:26 spot"},
{(const void*)w7413, "restplace.js:30 function"},
{(const void*)w7415, "restplace.js:66 lid"},
{(const void*)g7484, "stationplays.js:73 function"}, {(const void*)w7484, "stationplays.js:73 function"},
{(const void*)g7512, "stationplays.js:92 function"}, {(const void*)w7512, "stationplays.js:92 function"},
{(const void*)f7525, "stationplays.js:99 heard"},
{(const void*)g7551, "stationplays.js:112 function"}, {(const void*)w7551, "stationplays.js:112 function"},
{(const void*)w7584, "stationlife.js:26 life"},
{(const void*)g7597, "stationlife.js:55 home"}, {(const void*)w7597, "stationlife.js:55 home"},
{(const void*)w7607, "stationlife.js:73 n"},
{(const void*)w7614, "stationlife.js:87 enter"},
{(const void*)g7637, "stationlife.js:105 into"}, {(const void*)w7637, "stationlife.js:105 into"},
{(const void*)w7669, "stationlife.js:148 stories"},
{(const void*)w7673, "stationlife.js:150 clear"},
{(const void*)w7768, "stationlife.js:254 foldtable"},
{(const void*)w7825, "roadsky.js:51 pieces"},
{(const void*)w7884, "carlines.js:74 soft"},
{(const void*)w7952, "carart.js:1283 VISOR"},
{(const void*)w8017, "roadage.js:53 function"},
{(const void*)w8028, "roadage.js:71 strips"},
{(const void*)f8050, "roadage.js:90 lights3"},
{(const void*)w8068, "roadage.js:119 function"},
{(const void*)w8138, "cloudpaint.js:127 function"},
{(const void*)w8217, "weather.js:57 function"},
{(const void*)w8303, "wild.js:124 lamps"},
{(const void*)w8402, "light.js:29 function"},
{(const void*)w8428, "light.js:188 function"},
{(const void*)w8762, "alps.js:29 species"},
{(const void*)w8771, "alps.js:65 function"},
{(const void*)w8779, "tow.js:4 P22"},
{(const void*)w8801, "nevadaview.js:21 flick"},
{(const void*)w8818, "nevadaview.js:39 creosote"},
{(const void*)w8836, "nevadaview.js:148 shown"},
{(const void*)f8846, "nevadaview.js:174 wood4"},
{(const void*)f8884, "nevadaview.js:252 d"},
{(const void*)w8991, "nevadaland.js:98 function"},
{(const void*)w9162, "nevadasights.js:110 oldlodge"},
{(const void*)f9182, "nevadasights.js:133 W6"},
{(const void*)w9349, "nevadalittles.js:166 roping"},
{(const void*)w9366, "nevadalittles.js:189 roadcrew"},
{(const void*)w9370, "nevadacity.js:6 atRoad"},
{(const void*)w9377, "nevadacity.js:11 function"},
{(const void*)w9404, "nevadacity.js:72 function"},
{(const void*)w9405, "nevadacity.js:77 neonyard"},
{(const void*)w9797, "africamarket.js:31 function"},
{(const void*)w9812, "africamarket.js:43 function"},
{(const void*)w9944, "asiaview.js:301 scoot"},
{(const void*)w10017, "asiaplaces.js:27 knolls"},
{(const void*)w10279, "africa.js:89 dry"},
{(const void*)w10312, "asiabazaar.js:10 table7"},
{(const void*)w10327, "asiabazaar.js:23 function"},
{(const void*)w10349, "asiabazaar.js:52 back"},
{(const void*)w10419, "asia.js:142 function"},
{(const void*)w10462, "floridaview.js:63 either"},
{(const void*)f10478, "floridaview.js:147 w"},
{(const void*)f10525, "floridaview.js:201 rail_"},
{(const void*)w10674, "floridaplaces.js:165 teatro"},
{(const void*)w10712, "floridaplaces.js:206 function"},
{(const void*)w10737, "floridaplaces.js:226 function"},
{(const void*)w10739, "floridaplaces.js:229 function"},
{(const void*)w11064, "moontown.js:92 painter"},
{(const void*)w11195, "moonlockview.js:30 cabin"},
{(const void*)w11334, "dreamview.js:128 function"},
{(const void*)w11425, "japankit.js:84 noren"},
{(const void*)w11447, "japankit.js:105 function"},
{(const void*)w11560, "japanplaces.js:35 function"},
{(const void*)w11661, "japanlittles.js:57 honestystall"},
{(const void*)w11691, "japanlittles.js:84 salarymen"},
{(const void*)w11919, "rails.js:49 bare"},
{(const void*)w11998, "moon.js:4 dim3"},
{(const void*)f12025, "moon.js:44 W6"}, {(const void*)w12025, "moon.js:44 W6"},
{(const void*)w12062, "moon.js:67 function"},
{(const void*)f12106, "moon.js:108 Q"},
{(const void*)w12338, "lineup.js:34 step"},
{(const void*)w12379, "scene.js:27 free"},
{(const void*)w12446, "scene.js:95 function"},
{(const void*)w12534, "scene.js:186 function"},
{(const void*)w12556, "scene.js:226 market"},
{(const void*)w12590, "sky.js:35 got"},
{(const void*)w12690, "traffic.js:93 over"},
{(const void*)w12798, "traffic.js:288 lid"},
{(const void*)w12857, "traffic.js:405 back"},
{(const void*)w12878, "traffic.js:434 first"},
{(const void*)w12906, "traffic.js:476 nose"},
{(const void*)w12938, "traffic.js:535 arm"},
{(const void*)w13068, "eight.js:201 bonnet"},
{(const void*)w13212, "young.js:600 draw"},
{(const void*)f13273, "street.js:292 g"},
{(const void*)w13349, "icons.js:320 rear"},
{(const void*)w13367, "icons.js:523 rear"},
{(const void*)w13517, "hoods.js:18 lid4"},
{(const void*)w13600, "maker.js:22 step"},
{(const void*)w13624, "mirror.js:21 tidy"},
{(const void*)w13642, "rules.js:40 function"},
{(const void*)w13681, "moonview.js:46 under"},
{(const void*)w13698, "moonview.js:72 function"},
{(const void*)w13929, "clocks.js:221 function"},
{(const void*)w14009, "room.js:48 function"},
{(const void*)w14045, "street.js:54 door"},
{(const void*)w14115, "cab.js:15 constructor"},
{(const void*)f14153, "glass.js:19 all6"},
{(const void*)w14225, "shopthings.js:1 plant"},
{(const void*)w14247, "shopthings.js:23 w"},
{(const void*)w14271, "shopthings.js:49 boxstand"},
{(const void*)w14331, "shopthings.js:132 plant3"},
{(const void*)w14352, "shopwrecks.js:8 bolts"},
{(const void*)w14396, "heat.js:5 SOFT5"},
{(const void*)w14413, "scene.js:87 function"},
{(const void*)w14421, "scene.js:127 scratch"},
{(const void*)w14431, "scene.js:137 phone"},
{(const void*)w14482, "scene.js:286 x0"},
{(const void*)w14549, "scene.js:581 opening"},
{(const void*)w14655, "strip.js:4 clamp21"},
{(const void*)w14678, "strip.js:42 flat9"},
{(const void*)w14698, "order.js:4 function"},
{(const void*)w14705, "order.js:15 function"},
{(const void*)w14915, "surroundlife.js:22 function"},
{(const void*)w14960, "surroundlife.js:69 function"},
{(const void*)w14972, "surroundlife.js:82 function"},
{(const void*)w14976, "surroundlife.js:86 function"},
{(const void*)w14985, "surroundlife.js:95 function"},
{(const void*)w15079, "surroundlife.js:197 wet4"},
{(const void*)w15261, "surround.js:165 function"},
{(const void*)w15298, "surround.js:221 join"},
{(const void*)w15470, "radio.js:29 set"},
{(const void*)g15499, "announcer.js:36 open10"}, {(const void*)w15499, "announcer.js:36 open10"},
{(const void*)w15614, "stage.js:160 clock"},
{(const void*)f15615, "stage.js:160 hand5"},
{(const void*)w15685, "tour.js:23 goTo"},
{(const void*)w15686, "tour.js:24 function"},
{(const void*)w15693, "tour.js:37 news"},
{(const void*)w15765, "tour.js:181 function"},
{(const void*)w15783, "pad.js:22 no"},
{(const void*)w15795, "pad.js:37 function"},
{(const void*)f15813, "rumble.js:17 on13"},
{(const void*)w15853, "career.js:107 function"},
{(const void*)w15855, "career.js:136 SATURDAY"},
{(const void*)w15884, "career.js:220 mixPace"},
{(const void*)w15896, "career.js:229 stamp2"},
{(const void*)w15902, "career.js:254 person5"},
{(const void*)w15967, "career.js:447 ok"},
{(const void*)w15976, "career.js:450 ok"},
{(const void*)w16010, "career.js:459 title"},
{(const void*)w16114, "career.js:576 function"},
{(const void*)w16402, "shoprudy.js:63 function"},
{(const void*)w16404, "shoprudy.js:63 function"},
{(const void*)w16452, "shopcar.js:33 function"},
{(const void*)w16520, "shopollie.js:1 RARE"},
{(const void*)w16723, "shophome.js:1 extras"},
{(const void*)w16751, "shopdrive.js:4 rng4"},
{(const void*)w16795, "shophome.js:5 function"},
{(const void*)w16825, "shophome.js:38 overall"},
{(const void*)w16858, "shophome.js:95 function"},
{(const void*)w16894, "shophome.js:134 function"},
{(const void*)w16897, "shophome.js:134 function"},
{(const void*)w16955, "shopshed.js:52 function"},
{(const void*)w17073, "shopacts.js:43 side6"},
{(const void*)w17102, "shoplife.js:20 function"},
{(const void*)f17201, "shoplife.js:48 up6"},
{(const void*)w17336, "shop.js:51 ctx"},
{(const void*)w17362, "shop.js:72 touch2"},
{(const void*)w17445, "shopview.js:40 function"},
{(const void*)w17495, "shopdeal.js:60 function"},
{(const void*)w17502, "shopdeal.js:83 function"},
{(const void*)w17503, "shopdeal.js:104 round"},
{(const void*)f17526, "shopbig.js:57 f3"},
{(const void*)w17631, "firstplaces.js:113 function"},
{(const void*)w17689, "firstevening.js:46 wake"},
{(const void*)w17800, "tin.js:41 still"},
{(const void*)w17899, "weekcard.js:27 mid5"},
{(const void*)w17974, "weekcard.js:104 function"},
{(const void*)w17981, "weekcard.js:108 ptip"},
{(const void*)w17994, "weekcard.js:117 phood"},
{(const void*)w18043, "weekcard.js:146 over"},
{(const void*)w18094, "weekcard.js:183 live"},
{(const void*)w18225, "careerview.js:174 function"},
{(const void*)w18425, "main.js:244 showBuild"},
{(const void*)w18683, "main.js:570 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
