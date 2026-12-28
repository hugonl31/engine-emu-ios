#include "game.hpp"
// surfaces 554
Value f7(Value top2_6217, Value land_6218, Value R3_6219, Value road6_6220, Value seed2_6221, Value id_6222, Value L2_6223, Value items_6224) { Globals& G = *now_; 
Value out7_6225 = Value(array());
(void)({ const Value t51 = top2_6217; ({ const Value t52[] = {Value(function(w8, "", 2, {seed2_6221, id_6222, top2_6217, L2_6223, out7_6225, land_6218}, 2))}; invoke(t51, NM(12), SITE(23), t52, uint32_t(1)); }); });
Value D9_6226 = ({ Value t53 = G.DIRT_57; element(t53, get(land_6218, NM(1), SITE(24))); }); Value share6_6227 = ({ const Value t58 = get(R3_6219, NM(13), SITE(25)); !t58.none() ? t58 : (truthy(({ const Value t57 = ({ const Value t56 = ({ const Value t55 = ({ const bool t54 = equal(road6_6220, TX(4)); !t54 ? Value(t54) : D9_6226; }); !truthy(t55) ? t55 : Value(!truthy(get(R3_6219, NM(15), SITE(27)))); }); !truthy(t56) ? t56 : Value(!truthy(get(R3_6219, NM(16), SITE(28)))); }); !truthy(t57) ? t57 : Value(!truthy(get(R3_6219, NM(17), SITE(29)))); })) ? get(D9_6226, NM(14), SITE(26)) : Value(0.0)); });
if ((less(share6_6227, Value(0.0), 1) && less(L2_6223, Value(6000.0), 1))) {
{ Box* k_6241 = box(Value(0.0));
for (bool t59 = false;; t59 = true) { if (t59) { k_6241 = box(k_6241->v); (k_6241->v = Value((num(k_6241->v) + 1.0)));
 } if (!({ double t60 = (num(add(k_6241->v, Value(0.5))) * 9000.0); (t60 < (num(L2_6223) - 2000.0)); })) break;
{

if (({ Value t61 = f10(0.0, seed2_6221, id_6222, k_6241); less(t61, Value((num(share6_6227) * 4.2)), 1); })) {
continue;
}
double a2_6243 = Jmax(1800.0, ({ double t62 = (num(k_6241->v) * 9000.0); (t62 + (5200.0 * num(f10(1.0, seed2_6221, id_6222, k_6241)))); })); double b_6244 = ({ double t63 = (num(L2_6223) - 1800.0); Jmin(t63, ((a2_6243 + 1200.0) + (1700.0 * num(f10(2.0, seed2_6221, id_6222, k_6241))))); });
if (truthy(({ const bool t66 = ((b_6244 - a2_6243) < 700.0); t66 ? Value(t66) : ({ const Value t64 = items_6224; ({ const Value t65[] = {Value(function(w11, "", 1, {Value(b_6244), Value(a2_6243)}, 2))}; invoke(t64, NM(8), SITE(30), t65, uint32_t(1)); }); }); }))) {
continue;
}
Value after_6246 = f12(b_6244, out7_6225); Value keep4_6247 = ({ const Value t67 = out7_6225; ({ const Value t68[] = {Value(function(w13, "", 1, {Value(a2_6243), Value(b_6244)}, 2))}; invoke(t67, NM(4), SITE(31), t68, uint32_t(1)); }); });
(void)({ const double t69 = 0.0; set(out7_6225, NM(7), Value(t69), SITE(32)); t69; });
(void)({ const Value t70 = out7_6225; ({ Arr* t71 = array(3); spread(t71, keep4_6247); t71->push(made(SHAPE(1), {Value(a2_6243), TX(5), Value(0.7), TX(5)})); t71->push(({ Obj* t72 = object(2); copyInto(t72, after_6246); t72->put(NM(0), Value(b_6244)); Value{t72}; })); const Value t71r = invoke(t70, NM(5), SITE(33), t71->a, uint32_t(t71->n)); keep(t71); t71r; }); });
(void)({ const Value t73 = out7_6225; ({ const Value t74[] = {Value(function(w14, "", 2, {}, 2))}; invoke(t73, NM(21), SITE(34), t74, uint32_t(1)); }); });
}
} }
}
return out7_6225;
}
// function 8121
Value w57(const Call& c) { (void)c;   const Value kit5_6402 = c.fn->held_()[0]; const Value o_6372 = c.fn->held_()[1]; const Value Rh_6417 = c.fn->held_()[2]; const Value L2_6408 = c.fn->held_()[3];   
return f61(kit5_6402, get(o_6372, NM(10), SITE(431)), Rh_6417, false, L2_6408);
}
// ln 8314
Value f63(Value p_6541, double W6_6542, Value col_6543, Value line8_6521, Value c2_6517, Value w_6518) { Globals& G = *now_; if (missing(col_6543)) col_6543 = line8_6521; 
(void)({ const Value t826 = col_6543; set(c2_6517, NM(146), t826, SITE(594)); t826; });
(void)({ const Value t828 = ({ const Value t827[] = {Value(W6_6542), w_6518}; call(G.max_241, undefined, t827, uint32_t(2)); }); set(c2_6517, NM(147), t828, SITE(595)); t828; });
(void)({ const Value t829 = c2_6517; invoke(t829, NM(148), SITE(596), nullptr, uint32_t(0)); });
(void)({ const Value t830 = p_6541; ({ const Value t831[] = {Value(function(w64, "", 2, {c2_6517}, 2))}; invoke(t830, NM(12), SITE(597), t831, uint32_t(1)); }); });
(void)({ const Value t832 = c2_6517; invoke(t832, NM(150), SITE(598), nullptr, uint32_t(0)); });
return undefined;
}
// dab 9428
Value f196(Value c2_6895, Value x_6896, Value y_6897, double rx_6898, Value ry_6899, Value paint4_6900, double a2_6901) { Globals& G = *now_; 
(void)({ const Value t1821 = ({ const Value t1819[] = {({ const Value t1820[] = {Value(a2_6901), Value(5.0)}; call(G.each_318, undefined, t1820, uint32_t(2)); })}; call(paint4_6900, undefined, t1819, uint32_t(1)); }); set(c2_6895, NM(49), t1821, SITE(1110)); t1821; });
{ double e_6902 = 0.0;
for (; (e_6902 < 5.0); (e_6902 = (e_6902 + 1.0))) {
{
double k_6903 = (0.5 + (0.22 * e_6902));
(void)({ const Value t1823 = c2_6895; invoke(t1823, NM(148), SITE(1111), nullptr, uint32_t(0)); });
(void)({ const Value t1824 = c2_6895; ({ const Value t1825[] = {x_6896, y_6897, Value((rx_6898 * k_6903)), Value((num(ry_6899) * k_6903)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t1824, NM(170), SITE(1112), t1825, uint32_t(7)); }); });
(void)({ const Value t1826 = c2_6895; invoke(t1826, NM(74), SITE(1113), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// done2 12412
Value f337(Value f3_8165, Value c2_8144, Value wall4_8151, Value fl_8150, Value css11_8145) { 
(void)({ const Value t4121 = c2_8144; invoke(t4121, NM(158), SITE(2487), nullptr, uint32_t(0)); });
(void)({ const Value t4122 = f3_8165; set(c2_8144, NM(49), t4122, SITE(2488)); t4122; });
(void)({ const Value t4123 = c2_8144; invoke(t4123, NM(74), SITE(2489), nullptr, uint32_t(0)); });
if ((equal(f3_8165, wall4_8151) && less(fl_8150, Value(0.01), 1))) {
{
(void)({ const Value t4125 = ({ const Value t4124[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_8150)))}; call(css11_8145, undefined, t4124, uint32_t(2)); }); set(c2_8144, NM(49), t4125, SITE(2490)); t4125; });
(void)({ const Value t4126 = c2_8144; invoke(t4126, NM(74), SITE(2491), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4127 = c2_8144; invoke(t4127, NM(150), SITE(2492), nullptr, uint32_t(0)); });
return undefined;
}
// pressure 18407
double f510(Value h4_9112) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_9112)) / 288.15)), 5.25588));
}
// list4 18469
Value f516(Value a2_9131, Value b_9132, Value kind4_9133, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { 
Value out7_9134 = Value(array());
(void)({ double t5983 = Jmax((num(a2_9131) - 3000.0), (-1000000000000.0)); f515(t5983, b_9132, Value(function(w517, "", 1, {b_9132, a2_9131, kind4_9133, out7_9134}, 2)), find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577); });
return ({ const Value t5984 = out7_9134; ({ const Value t5985[] = {Value(function(w518, "", 2, {}, 2))}; invoke(t5984, NM(21), SITE(3759), t5985, uint32_t(1)); }); });
}
Value w516(const Call& c) { (void)c; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f516(c[0], c[1], c[2], find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); }
// function 19040
Value w556(const Call& c) { (void)c;   const Value o_9420 = c.fn->held_()[0];  Value e_9422 = c[0]; 
return add(element(e_9422, 0.0), o_9420);
}
// function 19329
Value w567(const Call& c) { (void)c;     Value x2_9526 = c[0]; 
return x2_9526;
}
// function 27876
Value w812(const Call& c) { (void)c;   const Value name_11480 = c.fn->held_()[0]; const Value X_11484 = c.fn->held_()[1]; const Value h4_11483 = c.fn->held_()[2]; const Value q2_11479 = c.fn->held_()[3]; const Value i_11407 = c.fn->held_()[4];  Value K2_11486 = c[0]; Value B8_11487 = c[1]; 
return f813(K2_11486, B8_11487, name_11480, X_11484, h4_11483, add(q2_11479, ({ const Value t12767 = get(i_11407, NM(296), SITE(8217)); truthy(t12767) ? t12767 : Value(0.0); })));
}
// fill 27917
Value f817(Value list4_11539, Value col_11540, double al_11541, Value c2_11494, Value K_11488, Value X_11502, Value Y_11503, double T4_11499, Value css11_11495) { if (missing(al_11541)) al_11541 = 1.0; 
if ((!truthy(({ Value t12872; t12872 = ({ const Value t12873 = list4_11539; if (t12873.none()) goto L12871; lengthOf(t12873, SITE(8297)); }); L12871: t12872; })) || (al_11541 < 0.02))) {
return undefined;
}
(void)({ const Value t12874 = c2_11494; invoke(t12874, NM(148), SITE(8298), nullptr, uint32_t(0)); });
for (Walk t12875(list4_11539); t12875.next();) { Value q2_11542 = t12875.now();
(void)({ const Value t12876 = K_11488; ({ const Value t12877[] = {c2_11494, q2_11542, X_11502, Y_11503, Value(T4_11499)}; invoke(t12876, NM(402), SITE(8299), t12877, uint32_t(5)); }); });
}
(void)({ const Value t12879 = ({ const Value t12878[] = {col_11540, Value(al_11541)}; call(css11_11495, undefined, t12878, uint32_t(2)); }); set(c2_11494, NM(49), t12879, SITE(8300)); t12879; });
(void)({ const Value t12880 = c2_11494; invoke(t12880, NM(74), SITE(8301), nullptr, uint32_t(0)); });
return undefined;
}
// local 28264
Value f830(Value P14_11609) { Globals& G = *now_; 
Value E2_11610 = listed({TX(12), TX(19)}); Value EU_11611 = listed({TX(12)}); Value AL_11612 = listed({TX(19)}); Value NV3_11613 = listed({TX(11)}); Value FL_11614 = listed({TX(10)}); Value AS2_11615 = listed({TX(226)}); Value AF_11616 = listed({TX(225)}); Value JP_11617 = listed({TX(666)}); Value MO_11618 = listed({TX(210)});
(void)({ const Value t13044[] = {TX(680), Value(0.0), made(SHAPE(91), {E2_11610, TX(681), Value(4.6), Value(9.0)}), call(G.picnic_942, undefined, nullptr, uint32_t(0))}; call(P14_11609, undefined, t13044, uint32_t(4)); });
(void)({ const Value t13045[] = {TX(682), Value(0.0), made(SHAPE(92), {E2_11610, listed({TX(681), TX(218)}), Value(2.6)}), ({ const Value t13046[] = {listed({TX(16), TX(683), TX(684)}), listed({listed({TX(79), Value(2.0), Value(3.0), made(SHAPE(93), {TX(638), TX(685), Value((-30.0))})}), listed({TX(686), Value(8.0), Value(14.0), made(SHAPE(94), {TX(638)})}), listed({TX(687), Value(8.0), Value(14.0), made(SHAPE(94), {TX(688)})}), listed({TX(686), Value(6.0), Value(10.0), made(SHAPE(94), {TX(638)})})})}; call(G.steps_935, undefined, t13046, uint32_t(2)); })}; call(P14_11609, undefined, t13045, uint32_t(4)); });
(void)({ const Value t13047[] = {TX(689), Value(0.0), made(SHAPE(95), {listed({TX(12), TX(19), TX(11), TX(10), TX(226), TX(225), TX(666)}), TX(205), TX(17), Value(3.5), Value(10.0)}), ({ const Value t13048[] = {listed({TX(690), TX(684)}), listed({listed({TX(318), Value(3.0), Value(3.5), made(SHAPE(93), {TX(691), TX(692), Value((-22.0))})}), listed({TX(318), Value(3.0), Value(3.5), made(SHAPE(93), {TX(691), TX(692), Value((-22.0))})}), listed({TX(693), Value(2.0), Value(3.0)}), listed({TX(318), Value(3.0), Value(3.5), made(SHAPE(93), {TX(691), TX(692), Value((-22.0))})})})}; call(G.steps_935, undefined, t13048, uint32_t(2)); })}; call(P14_11609, undefined, t13047, uint32_t(4)); });
(void)({ const Value t13049[] = {TX(694), Value(0.0), made(SHAPE(96), {E2_11610, TX(218)}), ({ const Value t13050[] = {TX(695), listed({listed({TX(687), Value(10.0), Value(20.0), made(SHAPE(97), {TX(694), TX(696)})}), listed({TX(697), Value(1.5), Value(2.0)})}), made(SHAPE(98), {TX(698)})}; call(G.steps_935, undefined, t13050, uint32_t(3)); })}; call(P14_11609, undefined, t13049, uint32_t(4)); });
(void)({ const Value t13051[] = {TX(699), Value(0.0), made(SHAPE(99), {E2_11610, TX(218), TX(17)}), ({ const Value t13052[] = {listed({TX(700), TX(690), TX(684)}), listed({listed({TX(687), Value(9.0), Value(16.0), made(SHAPE(97), {TX(701), TX(702)})}), listed({TX(703), Value(1.5), Value(2.0), made(SHAPE(94), {TX(704)})}), listed({TX(686), Value(5.0), Value(8.0), made(SHAPE(94), {TX(705)})})}), made(SHAPE(98), {TX(698)})}; call(G.steps_935, undefined, t13052, uint32_t(3)); })}; call(P14_11609, undefined, t13051, uint32_t(4)); });
(void)({ const Value t13053[] = {TX(706), Value(1.0), made(SHAPE(92), {({ Arr* t13054 = array(2); spread(t13054, E2_11610); t13054->push(TX(10)); Value{t13054}; }), listed({TX(681), TX(205)}), Value(4.0)}), Value(function(w831, "", 1, {}, 0))}; call(P14_11609, undefined, t13053, uint32_t(4)); });
(void)({ const Value t13055[] = {TX(707), Value(1.0), made(SHAPE(92), {({ Arr* t13056 = array(2); spread(t13056, E2_11610); t13056->push(TX(225)); Value{t13056}; }), listed({TX(681), TX(205), TX(203)}), Value(4.0)}), Value(function(w832, "", 1, {}, 0))}; call(P14_11609, undefined, t13055, uint32_t(4)); });
(void)({ const Value t13057[] = {TX(708), Value(1.0), made(SHAPE(100), {({ Arr* t13058 = array(3); spread(t13058, E2_11610); t13058->push(TX(225)); t13058->push(TX(11)); Value{t13058}; }), listed({TX(205), TX(203)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w833, "", 1, {}, 0))}; call(P14_11609, undefined, t13057, uint32_t(4)); });
(void)({ const Value t13059[] = {TX(709), Value(0.0), made(SHAPE(101), {E2_11610, TX(218), TX(17), Value(true)}), Value(function(w841, "", 1, {}, 0))}; call(P14_11609, undefined, t13059, uint32_t(4)); });
(void)({ const Value t13060[] = {TX(450), Value(0.0), made(SHAPE(102), {E2_11610, TX(710), Value(1.0), TX(711)}), Value(function(w842, "", 1, {}, 0))}; call(P14_11609, undefined, t13060, uint32_t(4)); });
(void)({ const Value t13061[] = {TX(712), Value(0.0), made(SHAPE(103), {E2_11610, listed({TX(203), TX(681), TX(205)}), Value(1.0), Value(true)}), Value(function(w843, "", 1, {}, 0))}; call(P14_11609, undefined, t13061, uint32_t(4)); });
(void)({ const Value t13062[] = {TX(713), Value(0.0), made(SHAPE(91), {E2_11610, listed({TX(218), TX(681)}), Value(3.0), Value(14.0)}), Value(function(w848, "", 1, {}, 0))}; call(P14_11609, undefined, t13062, uint32_t(4)); });
(void)({ const Value t13063[] = {TX(714), Value(1.0), made(SHAPE(91), {EU_11611, TX(681), Value(4.0), Value(21.0)}), Value(function(w849, "", 1, {}, 0))}; call(P14_11609, undefined, t13063, uint32_t(4)); });
(void)({ const Value t13064[] = {TX(715), Value(0.0), made(SHAPE(92), {({ Arr* t13065 = array(3); spread(t13065, E2_11610); t13065->push(TX(11)); t13065->push(TX(10)); Value{t13065}; }), listed({TX(205), TX(218)}), Value(5.5)}), Value(function(w850, "", 1, {}, 0))}; call(P14_11609, undefined, t13064, uint32_t(4)); });
(void)({ const Value t13066[] = {TX(716), Value(1.0), made(SHAPE(92), {({ Arr* t13067 = array(2); spread(t13067, E2_11610); t13067->push(TX(225)); Value{t13067}; }), listed({TX(681), TX(203)}), Value(8.0)}), Value(function(w855, "", 1, {}, 0))}; call(P14_11609, undefined, t13066, uint32_t(4)); });
(void)({ const Value t13068[] = {TX(717), Value(0.0), made(SHAPE(104), {E2_11610, TX(205), Value(1.0), Value(true)}), ({ const Value t13069[] = {TX(695), listed({listed({TX(703), Value(6.0), Value(10.0), made(SHAPE(94), {TX(718)})}), listed({TX(719), Value(2.0), Value(4.0)}), listed({TX(703), Value(5.0), Value(8.0), made(SHAPE(94), {TX(718)})}), listed({TX(720), Value(1.5), Value(2.0), made(SHAPE(105), {TX(720)})})})}; call(G.steps_935, undefined, t13069, uint32_t(2)); })}; call(P14_11609, undefined, t13068, uint32_t(4)); });
(void)({ const Value t13070[] = {TX(721), Value(0.0), made(SHAPE(106), {E2_11610, TX(218), Value(5.0), Value(true), Value(3.4), Value(function(w858, "when", 1, {}, 2))}), ({ const Value t13071[] = {made(SHAPE(107), {made(SHAPE(108), {TX(722), TX(723), Value(1.0), listed({TX(722), TX(724)})}), TX(725), TX(638), TX(695)}), TX(686)}; call(G.stall_938, undefined, t13071, uint32_t(2)); })}; call(P14_11609, undefined, t13070, uint32_t(4)); });
(void)({ const Value t13072[] = {TX(726), Value(1.0), made(SHAPE(109), {({ Arr* t13073 = array(2); spread(t13073, E2_11610); t13073->push(TX(10)); Value{t13073}; }), TX(710), Value(1.0), Value(17.0), TX(711)}), Value(function(w859, "", 1, {}, 0))}; call(P14_11609, undefined, t13072, uint32_t(4)); });
(void)({ const Value t13074[] = {TX(727), Value(2.0), made(SHAPE(92), {E2_11610, listed({TX(681), TX(218)}), Value(4.0)}), ({ const Value t13075[] = {TX(728), made(SHAPE(110), {Value(0.8), TX(729)})}; call(G.oddPet_940, undefined, t13075, uint32_t(2)); })}; call(P14_11609, undefined, t13074, uint32_t(4)); });
(void)({ const Value t13076[] = {TX(730), Value(2.0), made(SHAPE(92), {E2_11610, TX(681), Value(4.0)}), ({ const Value t13077[] = {TX(731), made(SHAPE(111), {Value(0.6), TX(732), Value(1.0)})}; call(G.oddPet_940, undefined, t13077, uint32_t(2)); })}; call(P14_11609, undefined, t13076, uint32_t(4)); });
(void)({ const Value t13078[] = {TX(733), Value(1.0), made(SHAPE(112), {AL_11612, listed({TX(203), TX(681)}), Value(1.0)}), ({ const Value t13079[] = {TX(465), made(SHAPE(113), {Value(function(w865, "n", 1, {}, 2)), listed({TX(734), TX(735), TX(736)}), listed({TX(737), TX(465)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_936, undefined, t13079, uint32_t(2)); })}; call(P14_11609, undefined, t13078, uint32_t(4)); });
(void)({ const Value t13080[] = {TX(738), Value(1.0), made(SHAPE(114), {AL_11612, listed({TX(681), TX(205), TX(218)}), Value(4.0), Value(true)}), Value(function(w866, "", 1, {}, 0))}; call(P14_11609, undefined, t13080, uint32_t(4)); });
(void)({ const Value t13081[] = {TX(739), Value(0.0), made(SHAPE(92), {AL_11612, listed({TX(681), TX(205)}), Value(4.0)}), Value(function(w871, "", 1, {}, 0))}; call(P14_11609, undefined, t13081, uint32_t(4)); });
(void)({ const Value t13082[] = {TX(740), Value(0.0), made(SHAPE(115), {AL_11612, listed({TX(205), TX(218)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t13083[] = {Value(function(w877, "", 1, {}, 2)), listed({listed({TX(741), Value(3.0), Value(3.5)}), listed({TX(686), Value(6.0), Value(9.0), made(SHAPE(94), {TX(638)})}), listed({TX(742), Value(2.0), Value(3.0), made(SHAPE(105), {TX(743)})})}), made(SHAPE(116), {TX(643), Value(0.0)})}; call(G.steps_935, undefined, t13083, uint32_t(3)); })}; call(P14_11609, undefined, t13082, uint32_t(4)); });
(void)({ const Value t13084[] = {TX(744), Value(2.0), made(SHAPE(92), {AL_11612, listed({TX(681), TX(203)}), Value(6.0)}), Value(function(w878, "", 1, {}, 0))}; call(P14_11609, undefined, t13084, uint32_t(4)); });
(void)({ const Value t13085[] = {TX(745), Value(2.0), made(SHAPE(92), {AL_11612, listed({TX(681), TX(205)}), Value(3.0)}), ({ const Value t13086[] = {Value(function(w879, "", 1, {}, 2)), listed({listed({TX(746), Value(0.1), Value(0.2)}), listed({TX(747), Value(6.0), Value(9.0), made(SHAPE(117), {TX(748), Value((-14.0))})}), listed({TX(217), Value(3.0), Value(4.0)}), listed({TX(742), Value(2.0), Value(3.0), made(SHAPE(105), {TX(743)})})})}; call(G.steps_935, undefined, t13086, uint32_t(2)); })}; call(P14_11609, undefined, t13085, uint32_t(4)); });
(void)({ const Value t13087[] = {TX(749), Value(2.0), made(SHAPE(112), {AL_11612, listed({TX(205), TX(681)}), Value(1.0)}), ({ const Value t13088[] = {TX(493), made(SHAPE(118), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_936, undefined, t13088, uint32_t(2)); })}; call(P14_11609, undefined, t13087, uint32_t(4)); });
(void)({ const Value t13089[] = {TX(750), Value(1.0), made(SHAPE(119), {E2_11610, listed({TX(203), TX(681), TX(218)}), Value(1.0), Value(true), Value(true)}), Value(function(w880, "", 1, {}, 0))}; call(P14_11609, undefined, t13089, uint32_t(4)); });
(void)({ const Value t13090[] = {TX(751), Value(1.0), made(SHAPE(120), {E2_11610, listed({TX(681), TX(218)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t13091[] = {TX(752), made(SHAPE(121), {Value(0.25), listed({TX(753)}), Value(4.0)})}; call(G.beastBy_936, undefined, t13091, uint32_t(2)); })}; call(P14_11609, undefined, t13090, uint32_t(4)); });
(void)({ const Value t13092[] = {TX(754), Value(1.0), made(SHAPE(122), {TX(755), E2_11610, listed({TX(218), TX(681)}), Value(6.0), Value(3.0)}), ({ const Value t13093[] = {made(SHAPE(123), {TX(16), made(SHAPE(124), {Value(2.0), TX(756), TX(757), ({ 0.0; undefined; })}), TX(754), TX(758), Value(false), TX(754), TX(759)})}; call(G.busker_939, undefined, t13093, uint32_t(1)); })}; call(P14_11609, undefined, t13092, uint32_t(4)); });
(void)({ const Value t13094[] = {TX(760), Value(1.0), made(SHAPE(122), {TX(755), NV3_11613, listed({TX(218), TX(681)}), Value(6.5), Value(5.0)}), ({ const Value t13095[] = {made(SHAPE(125), {made(SHAPE(126), {Value(9.0), TX(761), Value(1.0), TX(149), TX(762), TX(763)}), TX(764), TX(765), TX(766), TX(767), Value(1.0)})}; call(G.busker_939, undefined, t13095, uint32_t(1)); })}; call(P14_11609, undefined, t13094, uint32_t(4)); });
(void)({ const Value t13096[] = {TX(768), Value(2.0), made(SHAPE(122), {TX(755), NV3_11613, listed({TX(218), TX(681)}), Value(7.0), Value(5.0)}), Value(function(w881, "", 1, {}, 0))}; call(P14_11609, undefined, t13096, uint32_t(4)); });
(void)({ const Value t13097[] = {TX(769), Value(1.0), made(SHAPE(127), {TX(755), NV3_11613, listed({TX(218), TX(681)}), Value(4.5)}), ({ const Value t13098[] = {made(SHAPE(128), {TX(770), made(SHAPE(94), {({ 0.0; undefined; })}), TX(771), TX(772), Value(false), TX(769), Value(30.0), Value(60.0)})}; call(G.busker_939, undefined, t13098, uint32_t(1)); })}; call(P14_11609, undefined, t13097, uint32_t(4)); });
(void)({ const Value t13099[] = {TX(770), Value(0.0), made(SHAPE(92), {NV3_11613, listed({TX(218), TX(205)}), Value(2.4)}), ({ const Value t13100[] = {TX(770), listed({listed({TX(773), Value(4.0), Value(7.0)}), listed({TX(774), Value(8.0), Value(16.0), made(SHAPE(94), {TX(775)})}), listed({TX(776), Value(1.0), Value(1.5)}), listed({TX(693), Value(3.0), Value(5.0)}), listed({TX(777), Value(0.5), Value(0.8), made(SHAPE(129), {TX(778), Value((-30.0)), Value(0.3)})})})}; call(G.steps_935, undefined, t13100, uint32_t(2)); })}; call(P14_11609, undefined, t13099, uint32_t(4)); });
(void)({ const Value t13101[] = {TX(779), Value(1.0), made(SHAPE(92), {NV3_11613, listed({TX(681), TX(203), TX(205)}), Value(5.0)}), Value(function(w892, "", 1, {}, 0))}; call(P14_11609, undefined, t13101, uint32_t(4)); });
(void)({ const Value t13102[] = {TX(780), Value(2.0), made(SHAPE(92), {NV3_11613, TX(681), Value(6.0)}), Value(function(w893, "", 1, {}, 0))}; call(P14_11609, undefined, t13102, uint32_t(4)); });
(void)({ const Value t13103[] = {TX(781), Value(1.0), made(SHAPE(112), {NV3_11613, listed({TX(681), TX(203), TX(205)}), Value(1.0)}), ({ const Value t13104[] = {TX(782), made(SHAPE(130), {Value(function(w894, "n", 1, {}, 2)), listed({TX(783)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(784), TX(785)})})}; call(G.beastBy_936, undefined, t13104, uint32_t(2)); })}; call(P14_11609, undefined, t13103, uint32_t(4)); });
(void)({ const Value t13105[] = {TX(786), Value(1.0), made(SHAPE(112), {NV3_11613, listed({TX(203), TX(681)}), Value(1.0)}), ({ const Value t13106[] = {TX(787), made(SHAPE(131), {Value(1.6), Value(2.0), listed({TX(787)}), Value((-20.0))})}; call(G.beastBy_936, undefined, t13106, uint32_t(2)); })}; call(P14_11609, undefined, t13105, uint32_t(4)); });
(void)({ const Value t13107[] = {TX(788), Value(1.0), made(SHAPE(112), {NV3_11613, listed({TX(205), TX(681), TX(203)}), Value(1.0)}), ({ const Value t13108[] = {TX(788), made(SHAPE(132), {Value(3.4), Value(2.0)})}; call(G.beastBy_936, undefined, t13108, uint32_t(2)); })}; call(P14_11609, undefined, t13107, uint32_t(4)); });
(void)({ const Value t13109[] = {TX(789), Value(2.0), made(SHAPE(91), {NV3_11613, listed({TX(681), TX(205)}), Value(4.0), Value(16.0)}), Value(function(w895, "", 1, {}, 0))}; call(P14_11609, undefined, t13109, uint32_t(4)); });
(void)({ const Value t13110[] = {TX(790), Value(0.0), made(SHAPE(133), {NV3_11613, listed({TX(205), TX(218)}), Value(function(w896, "when", 1, {}, 2))}), ({ const Value t13111[] = {TX(695), listed({listed({TX(791), Value(3.0), Value(5.0)}), listed({TX(703), Value(2.0), Value(3.0), made(SHAPE(94), {TX(792)})}), listed({TX(720), Value(1.5), Value(2.0), made(SHAPE(105), {TX(720)})}), listed({TX(697), Value(2.0), Value(3.0)})})}; call(G.steps_935, undefined, t13111, uint32_t(2)); })}; call(P14_11609, undefined, t13110, uint32_t(4)); });
(void)({ const Value t13112[] = {TX(793), Value(0.0), made(SHAPE(99), {NV3_11613, TX(218), TX(17)}), ({ const Value t13113[] = {listed({TX(700), TX(770), TX(684)}), listed({listed({TX(687), Value(8.0), Value(14.0), made(SHAPE(97), {TX(701), TX(794)})}), listed({TX(686), Value(5.0), Value(9.0), made(SHAPE(134), {TX(705), TX(795)})})}), made(SHAPE(98), {TX(698)})}; call(G.steps_935, undefined, t13113, uint32_t(3)); })}; call(P14_11609, undefined, t13112, uint32_t(4)); });
(void)({ const Value t13114[] = {TX(796), Value(0.0), made(SHAPE(92), {({ Arr* t13115 = array(2); spread(t13115, NV3_11613); t13115->push(TX(10)); Value{t13115}; }), TX(205), Value(4.0)}), Value(function(w897, "", 1, {}, 0))}; call(P14_11609, undefined, t13114, uint32_t(4)); });
(void)({ const Value t13116[] = {TX(797), Value(2.0), made(SHAPE(92), {NV3_11613, listed({TX(218), TX(681)}), Value(3.4)}), Value(function(w901, "", 1, {}, 0))}; call(P14_11609, undefined, t13116, uint32_t(4)); });
(void)({ const Value t13117[] = {TX(798), Value(1.0), made(SHAPE(92), {NV3_11613, listed({TX(681), TX(203)}), Value(3.0)}), ({ const Value t13118[] = {Value(function(w905, "", 1, {}, 2)), listed({listed({TX(799), Value(2.0), Value(3.0)}), listed({TX(800), Value(6.0), Value(10.0), made(SHAPE(94), {TX(759)})}), listed({TX(801), Value(1.5), Value(2.0)}), listed({TX(802), Value(2.0), Value(3.0), made(SHAPE(129), {TX(748), Value((-14.0)), Value(0.4)})}), listed({TX(803), Value(2.0), Value(3.0)})})}; call(G.steps_935, undefined, t13118, uint32_t(2)); })}; call(P14_11609, undefined, t13117, uint32_t(4)); });
(void)({ const Value t13119[] = {TX(804), Value(2.0), made(SHAPE(92), {NV3_11613, TX(218), Value(5.0)}), Value(function(w906, "", 1, {}, 0))}; call(P14_11609, undefined, t13119, uint32_t(4)); });
(void)({ const Value t13120[] = {TX(805), Value(1.0), made(SHAPE(135), {({ Arr* t13121 = array(4); spread(t13121, FL_11614); t13121->push(TX(11)); t13121->push(TX(226)); t13121->push(TX(225)); Value{t13121}; }), listed({TX(205), TX(218), TX(681)}), Value(24.0), Value(3.0)}), Value(function(w911, "", 1, {}, 0))}; call(P14_11609, undefined, t13120, uint32_t(4)); });
(void)({ const Value t13122[] = {TX(806), Value(0.0), made(SHAPE(136), {FL_11614, listed({TX(218), TX(205)}), Value(18.0)}), ({ const Value t13123[] = {Value(function(w912, "", 1, {}, 2)), listed({listed({TX(686), Value(7.0), Value(12.0), made(SHAPE(97), {TX(638), TX(807)})}), listed({TX(808), Value(3.0), Value(5.0)}), listed({TX(216), Value(5.0), Value(9.0), made(SHAPE(94), {TX(216)})})}), made(SHAPE(98), {TX(698)})}; call(G.steps_935, undefined, t13123, uint32_t(3)); })}; call(P14_11609, undefined, t13122, uint32_t(4)); });
(void)({ const Value t13124[] = {TX(809), Value(1.0), made(SHAPE(91), {FL_11614, listed({TX(681), TX(203)}), Value(7.0), Value(12.0)}), Value(function(w913, "", 1, {}, 0))}; call(P14_11609, undefined, t13124, uint32_t(4)); });
(void)({ const Value t13125[] = {TX(810), Value(1.0), made(SHAPE(112), {FL_11614, listed({TX(681), TX(203), TX(205)}), Value(1.0)}), ({ const Value t13126[] = {TX(810), made(SHAPE(137), {Value(function(w914, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_936, undefined, t13126, uint32_t(2)); })}; call(P14_11609, undefined, t13125, uint32_t(4)); });
(void)({ const Value t13127[] = {TX(811), Value(1.0), made(SHAPE(91), {({ Arr* t13128 = array(2); spread(t13128, FL_11614); t13128->push(TX(12)); Value{t13128}; }), listed({TX(218), TX(205)}), Value(4.0), Value(8.0)}), Value(function(w915, "", 1, {}, 0))}; call(P14_11609, undefined, t13127, uint32_t(4)); });
(void)({ const Value t13129[] = {TX(812), Value(1.0), made(SHAPE(138), {FL_11614, TX(205), Value(1.0), TX(17)}), ({ const Value t13130[] = {TX(813), made(SHAPE(139), {Value(1.0)})}; call(G.roofBird_937, undefined, t13130, uint32_t(2)); })}; call(P14_11609, undefined, t13129, uint32_t(4)); });
(void)({ const Value t13131[] = {TX(814), Value(0.0), made(SHAPE(140), {({ Arr* t13132 = array(2); spread(t13132, FL_11614); t13132->push(TX(12)); Value{t13132}; }), TX(205), Value(1.0), TX(17), Value(true)}), Value(function(w916, "", 1, {}, 0))}; call(P14_11609, undefined, t13131, uint32_t(4)); });
(void)({ const Value t13133[] = {TX(615), Value(1.0), made(SHAPE(141), {({ Arr* t13134 = array(2); spread(t13134, FL_11614); t13134->push(TX(226)); Value{t13134}; }), listed({TX(218), TX(681), TX(205)}), Value(1.0), Value(16.0)}), ({ const Value t13135[] = {TX(615), made(SHAPE(132), {Value(0.5), Value(5.0)})}; call(G.beastBy_936, undefined, t13135, uint32_t(2)); })}; call(P14_11609, undefined, t13133, uint32_t(4)); });
(void)({ const Value t13136[] = {TX(815), Value(0.0), made(SHAPE(103), {FL_11614, listed({TX(681), TX(205), TX(203)}), Value(1.0), Value(true)}), ({ const Value t13137[] = {TX(578), made(SHAPE(137), {Value(function(w917, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_936, undefined, t13137, uint32_t(2)); })}; call(P14_11609, undefined, t13136, uint32_t(4)); });
(void)({ const Value t13138[] = {TX(816), Value(1.0), made(SHAPE(122), {TX(755), FL_11614, listed({TX(218), TX(681)}), Value(6.0), Value(14.0)}), ({ const Value t13139[] = {made(SHAPE(142), {TX(684), made(SHAPE(143), {Value(2.0), TX(817), TX(818), Value(1.0), ({ 0.0; undefined; })}), TX(819), TX(820), TX(816), TX(821)})}; call(G.busker_939, undefined, t13139, uint32_t(1)); })}; call(P14_11609, undefined, t13138, uint32_t(4)); });
(void)({ const Value t13140[] = {TX(822), Value(1.0), made(SHAPE(122), {TX(755), FL_11614, listed({TX(218), TX(681)}), Value(5.5), Value(16.0)}), ({ const Value t13141[] = {made(SHAPE(142), {TX(729), made(SHAPE(144), {TX(823), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(764), TX(765), TX(822), TX(759)})}; call(G.busker_939, undefined, t13141, uint32_t(1)); })}; call(P14_11609, undefined, t13140, uint32_t(4)); });
(void)({ const Value t13142[] = {TX(824), Value(0.0), made(SHAPE(91), {FL_11614, listed({TX(205), TX(218)}), Value(3.0), Value(17.0)}), ({ const Value t13143[] = {Value(function(w918, "", 1, {}, 2)), listed({listed({TX(686), Value(6.0), Value(9.0), made(SHAPE(94), {TX(825)})}), listed({TX(826), Value(3.0), Value(5.0)}), listed({TX(827), Value(1.5), Value(2.0)})}), made(SHAPE(116), {TX(828), Value(0.0)})}; call(G.steps_935, undefined, t13143, uint32_t(3)); })}; call(P14_11609, undefined, t13142, uint32_t(4)); });
(void)({ const Value t13144[] = {TX(829), Value(0.0), made(SHAPE(145), {({ Arr* t13145 = array(3); spread(t13145, FL_11614); t13145->push(TX(11)); t13145->push(TX(12)); Value{t13145}; }), listed({TX(205), TX(218)}), Value(3.0), Value(1.0)}), Value(function(w919, "", 1, {}, 0))}; call(P14_11609, undefined, t13144, uint32_t(4)); });
(void)({ const Value t13146[] = {TX(830), Value(0.0), made(SHAPE(91), {FL_11614, listed({TX(218), TX(681)}), Value(4.0), Value(14.0)}), Value(function(w921, "", 1, {}, 0))}; call(P14_11609, undefined, t13146, uint32_t(4)); });
(void)({ const Value t13147[] = {TX(831), Value(1.0), made(SHAPE(91), {FL_11614, TX(681), Value(5.0), Value(14.0)}), Value(function(w929, "", 1, {}, 0))}; call(P14_11609, undefined, t13147, uint32_t(4)); });
(void)({ const Value t13148[] = {TX(832), Value(0.0), made(SHAPE(91), {FL_11614, listed({TX(205), TX(681)}), Value(3.0), Value(22.0)}), Value(function(w930, "", 1, {}, 0))}; call(P14_11609, undefined, t13148, uint32_t(4)); });
(void)({ const Value t13149[] = {TX(833), Value(2.0), made(SHAPE(92), {FL_11614, listed({TX(218), TX(205)}), Value(3.0)}), Value(function(w931, "", 1, {}, 0))}; call(P14_11609, undefined, t13149, uint32_t(4)); });
(void)({ const Value t13150[] = {TX(834), Value(1.0), made(SHAPE(91), {({ Arr* t13151 = array(3); spread(t13151, FL_11614); t13151->push(TX(11)); t13151->push(TX(225)); Value{t13151}; }), listed({TX(205), TX(681)}), Value(5.0), Value(14.0)}), Value(function(w932, "", 1, {}, 0))}; call(P14_11609, undefined, t13150, uint32_t(4)); });
(void)({ const Value t13152[] = {TX(835), Value(0.0), made(SHAPE(92), {FL_11614, TX(205), Value(3.0)}), ({ const Value t13153[] = {Value(function(w935, "", 1, {}, 2)), listed({listed({TX(484), Value(1.6), Value(2.0)}), listed({TX(215), Value(4.0), Value(6.0)}), listed({TX(802), Value(1.0), Value(1.5), made(SHAPE(146), {Value(0.3)})}), listed({TX(686), Value(5.0), Value(8.0), made(SHAPE(94), {TX(705)})})}), made(SHAPE(116), {TX(836), Value(0.0)})}; call(G.steps_935, undefined, t13153, uint32_t(3)); })}; call(P14_11609, undefined, t13152, uint32_t(4)); });
(void)({ const Value t13154[] = {TX(837), Value(0.0), made(SHAPE(147), {FL_11614, TX(218), TX(838), Value(3.0)}), Value(function(w936, "", 1, {}, 0))}; call(P14_11609, undefined, t13154, uint32_t(4)); });
(void)({ const Value t13155[] = {TX(839), Value(0.0), made(SHAPE(114), {AS2_11615, TX(218), Value(5.0), Value(true)}), ({ const Value t13156[] = {made(SHAPE(148), {made(SHAPE(149), {TX(840), Value(1.0), TX(841), listed({TX(842), TX(165), TX(142)})}), TX(843), TX(844)})}; call(G.stall_938, undefined, t13156, uint32_t(1)); })}; call(P14_11609, undefined, t13155, uint32_t(4)); });
(void)({ const Value t13157[] = {TX(845), Value(0.0), made(SHAPE(92), {AS2_11615, listed({TX(218), TX(205)}), Value(5.0)}), ({ const Value t13158[] = {made(SHAPE(150), {made(SHAPE(151), {TX(846), TX(847), listed({TX(848), TX(849), TX(142), TX(850)})}), TX(683), TX(851)})}; call(G.stall_938, undefined, t13158, uint32_t(1)); })}; call(P14_11609, undefined, t13157, uint32_t(4)); });
(void)({ const Value t13159[] = {TX(852), Value(0.0), made(SHAPE(91), {AS2_11615, TX(218), Value(5.0), Value(18.0)}), ({ const Value t13160[] = {made(SHAPE(152), {made(SHAPE(151), {TX(853), TX(854), listed({TX(855), TX(856)})}), TX(729), Value(function(w937, "guest", 1, {}, 2)), TX(638)}), TX(686)}; call(G.stall_938, undefined, t13160, uint32_t(2)); })}; call(P14_11609, undefined, t13159, uint32_t(4)); });
(void)({ const Value t13161[] = {TX(857), Value(1.0), made(SHAPE(145), {AS2_11615, listed({TX(205), TX(218), TX(203)}), Value(5.0), Value(1.0)}), Value(function(w938, "", 1, {}, 0))}; call(P14_11609, undefined, t13161, uint32_t(4)); });
(void)({ const Value t13162[] = {TX(858), Value(1.0), made(SHAPE(92), {AS2_11615, TX(205), Value(4.0)}), Value(function(w944, "", 1, {}, 0))}; call(P14_11609, undefined, t13162, uint32_t(4)); });
(void)({ const Value t13163[] = {TX(859), Value(1.0), made(SHAPE(92), {AS2_11615, listed({TX(218), TX(681)}), Value(5.0)}), Value(function(w949, "", 1, {}, 0))}; call(P14_11609, undefined, t13163, uint32_t(4)); });
(void)({ const Value t13164[] = {TX(860), Value(0.0), made(SHAPE(92), {AS2_11615, listed({TX(681), TX(203)}), Value(5.0)}), Value(function(w954, "", 1, {}, 0))}; call(P14_11609, undefined, t13164, uint32_t(4)); });
(void)({ const Value t13165[] = {TX(861), Value(1.0), made(SHAPE(92), {AS2_11615, listed({TX(218), TX(205)}), Value(5.0)}), Value(function(w959, "", 1, {}, 0))}; call(P14_11609, undefined, t13165, uint32_t(4)); });
(void)({ const Value t13166[] = {TX(862), Value(0.0), made(SHAPE(103), {AS2_11615, listed({TX(205), TX(218), TX(681)}), Value(1.0), Value(true)}), Value(function(w961, "", 1, {}, 0))}; call(P14_11609, undefined, t13166, uint32_t(4)); });
(void)({ const Value t13167[] = {TX(863), Value(0.0), made(SHAPE(92), {AS2_11615, listed({TX(218)}), Value(3.0)}), Value(function(w967, "", 1, {}, 0))}; call(P14_11609, undefined, t13167, uint32_t(4)); });
(void)({ const Value t13168[] = {TX(864), Value(1.0), made(SHAPE(92), {AS2_11615, listed({TX(681), TX(203)}), Value(5.0)}), Value(function(w968, "", 1, {}, 0))}; call(P14_11609, undefined, t13168, uint32_t(4)); });
(void)({ const Value t13169[] = {TX(865), Value(1.0), made(SHAPE(127), {TX(755), AS2_11615, listed({TX(218), TX(681)}), Value(5.0)}), ({ const Value t13170[] = {made(SHAPE(142), {TX(16), made(SHAPE(153), {Value(4.0), TX(761), ({ 0.0; undefined; })}), TX(866), TX(772), TX(865), TX(821)})}; call(G.busker_939, undefined, t13170, uint32_t(1)); })}; call(P14_11609, undefined, t13169, uint32_t(4)); });
(void)({ const Value t13171[] = {TX(867), Value(2.0), made(SHAPE(127), {TX(755), AS2_11615, listed({TX(218), TX(681)}), Value(6.0)}), ({ const Value t13172[] = {made(SHAPE(142), {TX(684), made(SHAPE(154), {TX(149), TX(868), ({ 0.0; undefined; })}), TX(869), TX(820), TX(867), TX(821)})}; call(G.busker_939, undefined, t13172, uint32_t(1)); })}; call(P14_11609, undefined, t13171, uint32_t(4)); });
(void)({ const Value t13173[] = {TX(870), Value(0.0), made(SHAPE(114), {AS2_11615, TX(205), Value(3.0), Value(true)}), ({ const Value t13174[] = {Value(function(w969, "", 1, {}, 2)), listed({listed({TX(216), Value(6.0), Value(10.0), made(SHAPE(94), {TX(216)})}), listed({TX(686), Value(6.0), Value(9.0), made(SHAPE(94), {TX(638)})}), listed({TX(741), Value(3.0), Value(3.5)})})}; call(G.steps_935, undefined, t13174, uint32_t(2)); })}; call(P14_11609, undefined, t13173, uint32_t(4)); });
(void)({ const Value t13175[] = {TX(871), Value(2.0), made(SHAPE(92), {AS2_11615, listed({TX(205), TX(681), TX(203)}), Value(7.0)}), Value(function(w970, "", 1, {}, 0))}; call(P14_11609, undefined, t13175, uint32_t(4)); });
(void)({ const Value t13176[] = {TX(872), Value(2.0), made(SHAPE(112), {AS2_11615, TX(710), Value(1.0)}), Value(function(w976, "", 1, {}, 0))}; call(P14_11609, undefined, t13176, uint32_t(4)); });
(void)({ const Value t13177[] = {TX(873), Value(0.0), made(SHAPE(92), {AS2_11615, listed({TX(218), TX(205)}), Value(3.0)}), Value(function(w978, "", 1, {}, 0))}; call(P14_11609, undefined, t13177, uint32_t(4)); });
(void)({ const Value t13178[] = {TX(874), Value(1.0), made(SHAPE(127), {TX(755), AF_11616, listed({TX(218), TX(681)}), Value(6.0)}), ({ const Value t13179[] = {made(SHAPE(142), {TX(684), made(SHAPE(155), {TX(724), TX(875)}), TX(820), TX(820), TX(874), TX(821)})}; call(G.busker_939, undefined, t13179, uint32_t(1)); })}; call(P14_11609, undefined, t13178, uint32_t(4)); });
(void)({ const Value t13180[] = {TX(876), Value(1.0), made(SHAPE(127), {TX(755), AF_11616, listed({TX(218), TX(681)}), Value(5.0)}), ({ const Value t13181[] = {made(SHAPE(156), {TX(16), made(SHAPE(94), {({ 0.0; undefined; })}), TX(387), TX(877), TX(876), Value((-15.0))})}; call(G.busker_939, undefined, t13181, uint32_t(1)); })}; call(P14_11609, undefined, t13180, uint32_t(4)); });
(void)({ const Value t13182[] = {TX(878), Value(2.0), made(SHAPE(127), {TX(755), AF_11616, listed({TX(218), TX(681)}), Value(7.0)}), Value(function(w979, "", 1, {}, 0))}; call(P14_11609, undefined, t13182, uint32_t(4)); });
(void)({ const Value t13183[] = {TX(879), Value(0.0), made(SHAPE(103), {AF_11616, listed({TX(205), TX(203), TX(218)}), Value(1.0), Value(true)}), Value(function(w985, "", 1, {}, 0))}; call(P14_11609, undefined, t13183, uint32_t(4)); });
(void)({ const Value t13184[] = {TX(880), Value(0.0), made(SHAPE(92), {AF_11616, listed({TX(218), TX(205)}), Value(5.0)}), Value(function(w986, "", 1, {}, 0))}; call(P14_11609, undefined, t13184, uint32_t(4)); });
(void)({ const Value t13185[] = {TX(881), Value(0.0), made(SHAPE(103), {AF_11616, listed({TX(205), TX(681), TX(203)}), Value(1.0), Value(true)}), ({ const Value t13186[] = {TX(882), made(SHAPE(157), {Value(function(w988, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(882)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_936, undefined, t13186, uint32_t(2)); })}; call(P14_11609, undefined, t13185, uint32_t(4)); });
(void)({ const Value t13187[] = {TX(883), Value(1.0), made(SHAPE(112), {AF_11616, listed({TX(681), TX(203), TX(205)}), Value(1.0)}), ({ const Value t13188[] = {TX(884), made(SHAPE(158), {Value(function(w989, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(885)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_936, undefined, t13188, uint32_t(2)); })}; call(P14_11609, undefined, t13187, uint32_t(4)); });
(void)({ const Value t13189[] = {TX(886), Value(1.0), made(SHAPE(112), {AF_11616, listed({TX(203), TX(681), TX(205)}), Value(1.0)}), Value(function(w990, "", 1, {}, 0))}; call(P14_11609, undefined, t13189, uint32_t(4)); });
(void)({ const Value t13190[] = {TX(887), Value(1.0), made(SHAPE(138), {AF_11616, TX(205), Value(1.0), TX(17)}), ({ const Value t13191[] = {TX(888), made(SHAPE(105), {listed({TX(889)})})}; call(G.roofBird_937, undefined, t13191, uint32_t(2)); })}; call(P14_11609, undefined, t13190, uint32_t(4)); });
(void)({ const Value t13192[] = {TX(890), Value(1.0), made(SHAPE(140), {AF_11616, TX(205), Value(1.0), TX(17), Value(true)}), ({ const Value t13193[] = {TX(891), made(SHAPE(139), {Value(1.0)})}; call(G.roofBird_937, undefined, t13193, uint32_t(2)); })}; call(P14_11609, undefined, t13192, uint32_t(4)); });
(void)({ const Value t13194[] = {TX(892), Value(1.0), made(SHAPE(138), {({ Arr* t13195 = array(2); spread(t13195, AF_11616); t13195->push(TX(11)); Value{t13195}; }), TX(205), Value(1.0), TX(17)}), ({ const Value t13196[] = {TX(893), made(SHAPE(139), {Value(1.0)})}; call(G.roofBird_937, undefined, t13196, uint32_t(2)); })}; call(P14_11609, undefined, t13194, uint32_t(4)); });
(void)({ const Value t13197[] = {TX(894), Value(1.0), made(SHAPE(112), {AF_11616, listed({TX(681), TX(203)}), Value(1.0)}), ({ const Value t13198[] = {TX(895), made(SHAPE(159), {Value(function(w992, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_936, undefined, t13198, uint32_t(2)); })}; call(P14_11609, undefined, t13197, uint32_t(4)); });
(void)({ const Value t13199[] = {TX(375), Value(0.0), made(SHAPE(92), {AF_11616, listed({TX(205), TX(218)}), Value(5.0)}), Value(function(w993, "", 1, {}, 0))}; call(P14_11609, undefined, t13199, uint32_t(4)); });
(void)({ const Value t13200[] = {TX(896), Value(0.0), made(SHAPE(114), {AF_11616, TX(205), Value(3.0), Value(true)}), ({ const Value t13201[] = {listed({TX(684), TX(690), TX(897)}), listed({listed({TX(318), Value(4.0), Value(7.0)}), listed({TX(703), Value(2.0), Value(3.0)}), listed({TX(318), Value(4.0), Value(6.0)}), listed({TX(693), Value(2.0), Value(3.0)})}), made(SHAPE(94), {TX(898)})}; call(G.steps_935, undefined, t13201, uint32_t(3)); })}; call(P14_11609, undefined, t13200, uint32_t(4)); });
(void)({ const Value t13202[] = {TX(899), Value(1.0), made(SHAPE(102), {AF_11616, TX(710), Value(1.0), TX(711)}), Value(function(w999, "", 1, {}, 0))}; call(P14_11609, undefined, t13202, uint32_t(4)); });
(void)({ const Value t13203[] = {TX(900), Value(1.0), made(SHAPE(92), {({ Arr* t13204 = array(2); spread(t13204, AF_11616); t13204->push(TX(226)); Value{t13204}; }), TX(218), Value(3.0)}), Value(function(w1003, "", 1, {}, 0))}; call(P14_11609, undefined, t13203, uint32_t(4)); });
Value moonhop_11619 = Value(function(w1004, "moonhop", 3, {}, 0));
Value CREW_11620 = made(SHAPE(160), {TX(901), TX(902), Value(1.0), TX(903), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_11621 = listed({TX(904), TX(905), TX(906), TX(907), TX(908)});
(void)({ const Value t13205[] = {TX(909), Value(0.0), made(SHAPE(161), {JP_11617, TX(205), TX(17), Value(3.4), Value(true)}), Value(function(w1005, "", 1, {CREW_11620}, 0))}; call(P14_11609, undefined, t13205, uint32_t(4)); });
(void)({ const Value t13206[] = {TX(910), Value(0.0), made(SHAPE(161), {JP_11617, listed({TX(205), TX(218)}), TX(17), Value(3.4), Value(true)}), Value(function(w1006, "", 1, {CREW_11620}, 0))}; call(P14_11609, undefined, t13206, uint32_t(4)); });
(void)({ const Value t13207[] = {TX(911), Value(0.0), made(SHAPE(162), {JP_11617, TX(218), Value(true), Value(1.0)}), Value(function(w1007, "", 1, {}, 0))}; call(P14_11609, undefined, t13207, uint32_t(4)); });
(void)({ const Value t13208[] = {TX(912), Value(1.0), made(SHAPE(92), {JP_11617, listed({TX(218), TX(205)}), Value(3.0)}), Value(function(w1008, "", 1, {}, 0))}; call(P14_11609, undefined, t13208, uint32_t(4)); });
(void)({ const Value t13209[] = {TX(913), Value(1.0), made(SHAPE(163), {Value(false), JP_11617, listed({TX(205), TX(681), TX(203)}), Value(4.6)}), Value(function(w1009, "", 1, {}, 0))}; call(P14_11609, undefined, t13209, uint32_t(4)); });
(void)({ const Value t13210[] = {TX(914), Value(1.0), made(SHAPE(91), {JP_11617, TX(218), Value(3.0), Value(8.0)}), Value(function(w1015, "", 1, {KIMONO_11621}, 0))}; call(P14_11609, undefined, t13210, uint32_t(4)); });
(void)({ const Value t13211[] = {TX(915), Value(0.0), made(SHAPE(164), {JP_11617, TX(218), Value(3.4), Value(false)}), Value(function(w1017, "", 1, {}, 0))}; call(P14_11609, undefined, t13211, uint32_t(4)); });
(void)({ const Value t13212[] = {TX(916), Value(1.0), made(SHAPE(114), {JP_11617, listed({TX(218), TX(203)}), Value(2.4), Value(true)}), Value(function(w1022, "", 1, {}, 0))}; call(P14_11609, undefined, t13212, uint32_t(4)); });
(void)({ const Value t13213[] = {TX(917), Value(0.0), made(SHAPE(114), {JP_11617, listed({TX(218), TX(205)}), Value(3.0), Value(true)}), ({ const Value t13214[] = {listed({TX(690), TX(683), TX(918)}), listed({listed({TX(642), Value(9.0), Value(15.0), made(SHAPE(93), {TX(641), TX(642), Value((-25.0))})}), listed({TX(318), Value(2.0), Value(3.0)}), listed({TX(642), Value(6.0), Value(10.0), made(SHAPE(93), {TX(641), TX(642), Value((-26.0))})}), listed({TX(919), Value(1.7), Value(1.7)})}), made(SHAPE(165), {TX(698), TX(698)})}; call(G.steps_935, undefined, t13214, uint32_t(3)); })}; call(P14_11609, undefined, t13213, uint32_t(4)); });
(void)({ const Value t13215[] = {TX(920), Value(0.0), made(SHAPE(112), {JP_11617, listed({TX(218), TX(681), TX(203)}), Value(1.0)}), ({ const Value t13216[] = {TX(921), made(SHAPE(132), {Value(0.6), Value(7.0)})}; call(G.beastBy_936, undefined, t13216, uint32_t(2)); })}; call(P14_11609, undefined, t13215, uint32_t(4)); });
(void)({ const Value t13217[] = {TX(922), Value(0.0), made(SHAPE(166), {JP_11617, listed({TX(218), TX(203)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t13218[] = {listed({TX(700), TX(923), TX(690), TX(729)}), listed({listed({TX(687), Value(14.0), Value(24.0), made(SHAPE(93), {TX(843), TX(924), Value((-24.0))})}), listed({TX(217), Value(2.0), Value(3.0)}), listed({TX(686), Value(3.0), Value(5.0), made(SHAPE(94), {TX(638)})})}), made(SHAPE(98), {TX(698)})}; call(G.steps_935, undefined, t13218, uint32_t(3)); })}; call(P14_11609, undefined, t13217, uint32_t(4)); });
(void)({ const Value t13219[] = {TX(925), Value(0.0), made(SHAPE(167), {JP_11617, listed({TX(681), TX(203), TX(205)}), TX(18), Value(3.4), Value(false)}), Value(function(w1023, "", 1, {}, 0))}; call(P14_11609, undefined, t13219, uint32_t(4)); });
(void)({ const Value t13220[] = {TX(926), Value(0.0), made(SHAPE(168), {MO_11618, listed({TX(205), TX(681), TX(218)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1024, "", 1, {moonhop_11619}, 0))}; call(P14_11609, undefined, t13220, uint32_t(4)); });
(void)({ const Value t13221[] = {TX(927), Value(1.0), made(SHAPE(169), {MO_11618, TX(681), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1025, "", 1, {}, 0))}; call(P14_11609, undefined, t13221, uint32_t(4)); });
(void)({ const Value t13222[] = {TX(928), Value(1.0), made(SHAPE(169), {MO_11618, TX(681), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1026, "", 1, {}, 0))}; call(P14_11609, undefined, t13222, uint32_t(4)); });
(void)({ const Value t13223[] = {TX(929), Value(0.0), made(SHAPE(169), {MO_11618, listed({TX(681), TX(205), TX(203)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t13224[] = {TX(684), listed({listed({TX(800), Value(4.0), Value(7.0)}), listed({TX(930), Value(4.0), Value(6.0), made(SHAPE(94), {TX(387)})}), listed({TX(931), Value(4.0), Value(6.0), made(SHAPE(94), {TX(704)})}), listed({TX(484), Value(2.0), Value(3.0)})}), made(SHAPE(170), {made(SHAPE(171), {Value(0.8)})})}; call(G.steps_935, undefined, t13224, uint32_t(3)); })}; call(P14_11609, undefined, t13223, uint32_t(4)); });
(void)({ const Value t13225[] = {TX(932), Value(0.0), made(SHAPE(169), {MO_11618, listed({TX(218), TX(205)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1027, "", 1, {}, 0))}; call(P14_11609, undefined, t13225, uint32_t(4)); });
return undefined;
}
// function 28939
Value w939(const Call& c) { (void)c;     Value S38_11852 = c[0]; 
return ({ Obj* t14677 = object(12); copyInto(t14677, ({ const Value t14678 = S38_11852; ({ const Value t14679[] = {TX(684)}; invoke(t14678, NM(886), SITE(9394), t14679, uint32_t(1)); }); })); t14677->put(NM(116), TX(1037)); t14677->put(NM(115), TX(1037)); t14677->put(NM(144), Value(1.0)); t14677->put(NM(174), Value(1.0)); t14677->put(NM(183), Value(0.0)); t14677->put(NM(175), Value(0.0)); t14677->put(NM(134), Value(0.0)); t14677->put(NM(165), Value(0.0)); t14677->put(NM(135), Value(0.0)); t14677->put(NM(176), Value(0.0)); t14677->put(NM(119), TX(1038)); Value{t14677}; });
}
// function 29249
static Sleeper g1000(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_11970 = c.fn->held_()[0]; const Value v_11967 = c.fn->held_()[1]; Box* i_11969 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_11966 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15376 = a2_11970; ({ const Value t15377[] = {Value(({ double t15378 = (num(get(v_11967, NM(0), SITE(9881))) - 2.6); (t15378 + (num(i_11969->v) * 1.05)); })), Value((num(get(v_11967, NM(301), SITE(9882))) - 0.1))}; invoke(t15376, NM(895), SITE(9883), t15377, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15379 = a2_11970; ({ const Value t15380[] = {({ const Value t15381 = S37_11966; ({ const Value t15382[] = {TX(741), TX(1065), TX(216), TX(215)}; invoke(t15381, NM(896), SITE(9884), t15382, uint32_t(4)); }); }), ({ const Value t15383 = S37_11966; ({ const Value t15384[] = {Value(6.0), Value(10.0)}; invoke(t15383, NM(304), SITE(9885), t15384, uint32_t(2)); }); }), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t15379, NM(899), SITE(9886), t15380, uint32_t(3)); }); })});
if ((Jmod(num(i_11969->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t15385 = a2_11970; ({ const Value t15386[] = {({ const Value t15387 = S37_11966; ({ const Value t15388[] = {Value(6.0), Value(10.0)}; invoke(t15387, NM(304), SITE(9887), t15388, uint32_t(2)); }); })}; invoke(t15385, NM(474), SITE(9888), t15386, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15389[] = {S37_11966, a2_11970, ({ const Value t15390 = S37_11966; ({ const Value t15391[] = {Value(4.0), Value(9.0)}; invoke(t15390, NM(304), SITE(9889), t15391, uint32_t(2)); }); })}; call(G.idle_5343, undefined, t15389, uint32_t(3)); })});
co_return undefined;
}
Value w1000(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1000(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29631
static Sleeper g1059(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12096 = c[0]; 
Value c2_12097 = TX(1134); Value a2_12098 = ({ const Value t16266 = S37_12096; ({ const Value t16267[] = {made(SHAPE(223), {c2_12097, c2_12097, c2_12097, c2_12097, Value(2.0), c2_12097, c2_12097, TX(684)}), TX(35)}; invoke(t16266, NM(897), SITE(10429), t16267, uint32_t(2)); }); }); Value h4_12099 = ({ const Value t16268 = S37_12096; ({ const Value t16269[] = {TX(759), add(get(S37_12096, NM(0), SITE(10430)), Value(0.8)), Value((num(get(S37_12096, NM(298), SITE(10431))) - 0.06))}; invoke(t16268, NM(904), SITE(10432), t16269, uint32_t(3)); }); }); Value b_12100 = ({ const Value t16270 = S37_12096; ({ const Value t16271[] = {TX(387), get(S37_12096, NM(0), SITE(10433)), add(get(S37_12096, NM(298), SITE(10434)), Value(0.02))}; invoke(t16270, NM(904), SITE(10435), t16271, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16272 = a2_12098; ({ const Value t16273[] = {get(S37_12096, NM(0), SITE(10436)), get(S37_12096, NM(298), SITE(10437))}; invoke(t16272, NM(895), SITE(10438), t16273, uint32_t(2)); }); })});
(void)({ const double t16274 = 0.32; set(a2_12098, NM(104), Value(t16274), SITE(10439)); t16274; });
(void)({ const Value t16276 = ({ const Value t16275 = TX(930); set(a2_12098, NM(94), t16275, SITE(10440)); t16275; }); set(a2_12098, NM(574), t16276, SITE(10441)); t16276; });
{ double i_12101 = 0.0;
for (; (i_12101 < 3.0); (i_12101 = (i_12101 + 1.0))) {
{
Value q2_12102 = ({ const Value t16278 = S37_12096; ({ const Value t16279[] = {TX(695), ({ const Value t16280 = S37_12096; ({ const Value t16281[] = {TX(35), TX(32)}; invoke(t16280, NM(896), SITE(10442), t16281, uint32_t(2)); }); })}; invoke(t16278, NM(897), SITE(10443), t16279, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16282 = q2_12102; ({ const Value t16283[] = {add(get(S37_12096, NM(0), SITE(10444)), Value(1.3)), get(S37_12096, NM(298), SITE(10445))}; invoke(t16282, NM(895), SITE(10446), t16283, uint32_t(2)); }); })});
(void)({ const double t16284 = (-1.0); set(q2_12102, NM(121), Value(t16284), SITE(10447)); t16284; });
(void)(co_await Each{({ const Value t16285 = q2_12102; ({ const Value t16286[] = {TX(773), Value(3.0)}; invoke(t16285, NM(899), SITE(10448), t16286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16287 = q2_12102; ({ const Value t16288[] = {TX(318), Value(1.0)}; invoke(t16287, NM(899), SITE(10449), t16288, uint32_t(2)); }); })});
(void)({ const Value t16289 = S37_12096; ({ const Value t16290[] = {TX(962), Value((-22.0)), q2_12102}; invoke(t16289, NM(879), SITE(10450), t16290, uint32_t(3)); }); });
(void)({ const Value t16292 = ({ const Value t16291 = TX(919); set(a2_12098, NM(574), t16291, SITE(10451)); t16291; }); set(a2_12098, NM(94), t16292, SITE(10452)); t16292; });
if (truthy(({ const Value t16293 = S37_12096; ({ const Value t16294[] = {Value(0.5)}; invoke(t16293, NM(702), SITE(10453), t16294, uint32_t(1)); }); }))) {
{
(void)({ const Value t16295 = S37_12096; ({ const Value t16296[] = {TX(997), Value((-16.0)), q2_12102}; invoke(t16295, NM(879), SITE(10454), t16296, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16297 = q2_12102; ({ const Value t16298[] = {TX(937), Value(1.6)}; invoke(t16297, NM(899), SITE(10455), t16298, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16299 = q2_12102; ({ const Value t16300[] = {TX(742), Value(1.8)}; invoke(t16299, NM(899), SITE(10456), t16300, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t16301 = S37_12096; ({ const Value t16302[] = {Value(2.4)}; invoke(t16301, NM(831), SITE(10457), t16302, uint32_t(1)); }); })});
}
(void)({ const Value t16306 = ({ const Value t16305 = ({ const Value t16303 = S37_12096; ({ const Value t16304[] = {TX(930), TX(484), TX(970)}; invoke(t16303, NM(896), SITE(10458), t16304, uint32_t(3)); }); }); set(a2_12098, NM(574), t16305, SITE(10459)); t16305; }); set(a2_12098, NM(94), t16306, SITE(10460)); t16306; });
(void)({ const Value t16307 = S37_12096; ({ const Value t16308[] = {({ const Value t16309 = q2_12102; invoke(t16309, NM(901), SITE(10461), nullptr, uint32_t(0)); })}; invoke(t16307, NM(86), SITE(10462), t16308, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16310 = S37_12096; ({ const Value t16311[] = {({ const Value t16312 = S37_12096; ({ const Value t16313[] = {Value(2.0), Value(5.0)}; invoke(t16312, NM(304), SITE(10463), t16313, uint32_t(2)); }); })}; invoke(t16310, NM(831), SITE(10464), t16311, uint32_t(1)); }); })});
}
} }
(void)({ const double t16314 = 0.0; set(a2_12098, NM(574), Value(t16314), SITE(10465)); t16314; });
(void)({ const double t16315 = 0.0; set(a2_12098, NM(104), Value(t16315), SITE(10466)); t16315; });
(void)({ const bool t16317 = ({ const bool t16316 = true; set(h4_12099, NM(905), Value(t16316), SITE(10467)); t16316; }); set(b_12100, NM(905), Value(t16317), SITE(10468)); t16317; });
(void)(co_await Each{({ const Value t16318 = a2_12098; ({ const Value t16319[] = {TX(1065), Value(3.0)}; invoke(t16318, NM(899), SITE(10469), t16319, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16320 = a2_12098; ({ const Value t16321[] = {Value((-1.0))}; invoke(t16320, NM(901), SITE(10470), t16321, uint32_t(1)); }); })});
co_return undefined;
}
Value w1059(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1059(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30300
Value w1121(const Call& c) { (void)c;   const Value S37_12257 = c.fn->held_()[0]; const Value s2_12258 = c.fn->held_()[1];  Value a2_12264 = c[0]; Value i_12265 = c[1]; 
return ({ const Value t17724 = a2_12264; ({ const Value t17725[] = {({ Value t17726 = get(S37_12257, NM(0), SITE(11441)); add(t17726, Value((num(s2_12258) * (num(i_12265) * 0.9)))); }), get(S37_12257, NM(298), SITE(11442))}; invoke(t17724, NM(895), SITE(11443), t17725, uint32_t(2)); }); });
}
// function 30377
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12279 = c.fn->held_()[0]; const Value S37_12267 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17839 = b_12279; ({ const Value t17840[] = {Value((num(element(get(S37_12267, NM(433), SITE(11538)), 0.0)) - 3.0)), get(b_12279, NM(298), SITE(11539)), made(SHAPE(171), {Value(4.0)})}; invoke(t17839, NM(895), SITE(11540), t17840, uint32_t(3)); }); })});
(void)({ const bool t17841 = true; set(b_12279, NM(905), Value(t17841), SITE(11541)); t17841; });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30917
Value w1195(const Call& c) { (void)c;   const Value S37_12421 = c.fn->held_()[0];  Value __12424 = c[0]; Value i_12425 = c[1]; 
Value a2_12426 = ({ const Value t18829 = S37_12421; ({ const Value t18830[] = {({ const Value t18831 = S37_12421; ({ const Value t18832[] = {TX(897), TX(683), TX(732), TX(897), TX(729)}; invoke(t18831, NM(896), SITE(12190), t18832, uint32_t(5)); }); }), TX(35)}; invoke(t18829, NM(897), SITE(12191), t18830, uint32_t(2)); }); });
(void)({ const Value t18833 = a2_12426; const Value t18835 = get(t18833, NM(0), SITE(12192)); const double t18836 = (num(t18835) - num(i_12425)); set(t18833, NM(0), Value(t18836), SITE(12193)); t18836; });
return a2_12426;
}
// function 30968
static Sleeper g1201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12438 = c[0]; 
Value l_12439 = ({ const Value t18928 = global(NM(319), SITE(12255)); ({ const Value t18929[] = {made(SHAPE(14), {({ const Value t18930 = S37_12438; ({ const Value t18931[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t18930, NM(896), SITE(12256), t18931, uint32_t(3)); }); })}), Value(function(w1202, "", 2, {S37_12438}, 2))}; invoke(t18928, NM(320), SITE(12257), t18929, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18932 = S37_12438; ({ Arr* t18933 = array(1); spread(t18933, ({ const Value t18934 = l_12439; ({ const Value t18935[] = {Value(function(w1203, "", 2, {}, 2))}; invoke(t18934, NM(41), SITE(12258), t18935, uint32_t(1)); }); })); const Value t18933r = invoke(t18932, NM(396), SITE(12259), t18933->a, uint32_t(t18933->n)); keep(t18933); t18933r; }); })});
(void)({ const Value t18936 = l_12439; ({ const Value t18937[] = {Value(function(w1204, "", 2, {}, 2))}; invoke(t18936, NM(12), SITE(12260), t18937, uint32_t(1)); }); });
{ double i_12446 = 0.0;
for (; (i_12446 < 3.0); (i_12446 = (i_12446 + 1.0))) {
{
(void)(co_await Each{({ const Value t18939 = S37_12438; ({ Arr* t18940 = array(1); spread(t18940, ({ const Value t18941 = l_12439; ({ const Value t18942[] = {Value(function(w1205, "", 2, {S37_12438}, 2))}; invoke(t18941, NM(41), SITE(12261), t18942, uint32_t(1)); }); })); const Value t18940r = invoke(t18939, NM(396), SITE(12262), t18940->a, uint32_t(t18940->n)); keep(t18940); t18940r; }); })});
}
} }
(void)(co_await Each{({ const Value t18943 = S37_12438; ({ Arr* t18944 = array(1); spread(t18944, ({ const Value t18945 = l_12439; ({ const Value t18946[] = {Value(function(w1206, "", 1, {}, 2))}; invoke(t18945, NM(41), SITE(12263), t18946, uint32_t(1)); }); })); const Value t18944r = invoke(t18943, NM(396), SITE(12264), t18944->a, uint32_t(t18944->n)); keep(t18944); t18944r; }); })});
co_return undefined;
}
Value w1201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31754
Value w1297(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12723 = c[0]; 
return ({ const Value t20736 = a2_12723; ({ const Value t20737[] = {Value((-1.0)), G.slow_955}; invoke(t20736, NM(901), SITE(13410), t20737, uint32_t(2)); }); });
}
// pickup 31897
static Sleeper g1310(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12763 = c[0]; Value o_12764 = c[1]; Value p_12765 = c[2]; Value t20995 = c[3]; if (t20995.undef()) t20995 = ({ const Value t20996 = S37_12763; ({ const Value t20997[] = {Value(0.8)}; invoke(t20996, NM(702), SITE(13581), t20997, uint32_t(1)); }); }); Value polite_12766 = t20995; 
if (!truthy(polite_12766)) {
{
(void)(co_await Each{({ const Value t20998 = o_12764; ({ const Value t20999[] = {TX(217), Value(1.2), made(SHAPE(173), {Value((-num(get(o_12764, NM(121), SITE(13582)))))})}; invoke(t20998, NM(899), SITE(13583), t20999, uint32_t(3)); }); })});
co_return Value(false);
}
}
(void)(co_await Each{({ const Value t21000 = o_12764; ({ const Value t21001[] = {Value(({ Value t21002 = get(p_12765, NM(0), SITE(13584)); (num(t21002) - (0.3 * num(get(o_12764, NM(121), SITE(13585))))); })), add(get(p_12765, NM(298), SITE(13586)), Value(0.05))}; invoke(t21000, NM(895), SITE(13587), t21001, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21003 = o_12764; ({ const Value t21004[] = {TX(800), Value(1.8), made(SHAPE(261), {TX(58), TX(105)})}; invoke(t21003, NM(899), SITE(13588), t21004, uint32_t(3)); }); })});
(void)({ const double t21005 = 0.0; set(p_12765, NM(912), Value(t21005), SITE(13589)); t21005; });
(void)({ const double t21006 = 1.0; set(o_12764, NM(156), Value(t21006), SITE(13590)); t21006; });
(void)({ const Value t21007 = TX(105); set(o_12764, NM(269), t21007, SITE(13591)); t21007; });
co_return Value(true);
}
Value w1310(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1310(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38530
Value w1494(const Call& c) { (void)c;   const double x02_13837 = num(c.fn->held_()[0]); const double x12_13838 = num(c.fn->held_()[1]); const double y02_13839 = num(c.fn->held_()[2]); const double y12_13840 = num(c.fn->held_()[3]);  const Value t24363 = listOf(c[0]); Value x_13858 = element(t24363, 0.0); Value y_13859 = element(t24363, 1.0); 
return Value((((less(x_13858, Value((x02_13837 - 7.0)), 1) && less(x_13858, Value((x12_13838 + 7.0)), 0)) && less(y_13859, Value((y02_13839 - 5.0)), 1)) && less(y_13859, Value((y12_13840 + 5.0)), 0)));
}
// function 41455
Value w1553(const Call& c) { (void)c;     Value e_14287 = c[0]; 
return element(e_14287, 1.0);
}
// holes2 44120
Value f1715(double w_15369, Value a2_15370, Value b_15371, Value smear_15333, Value A_2_15351) { Globals& G = *now_; 
Value l_15372 = Value(array());
if (less(smear_15333, Value(5.0), 0)) {
{
{ double j_15373 = std::floor((num(a2_15370) / G.CELL7_1168));
for (; less(Value(({ double t27888 = j_15373; (t27888 * G.CELL7_1168); })), b_15371, 0); (j_15373 = (j_15373 + 1.0))) {
for (Walk t27889(({ const Value t27890 = A_2_15351; ({ const Value t27891[] = {Value(j_15373), Value(w_15369)}; invoke(t27890, NM(1134), SITE(18465), t27891, uint32_t(2)); }); })); t27889.next();) { Value g_15374 = t27889.now();
if ((less(element(g_15374, 1.0), a2_15370, 1) && less(element(g_15374, 0.0), b_15371, 0))) {
(void)({ const Value t27892 = l_15372; ({ const Value t27893[] = {g_15374}; invoke(t27892, NM(5), SITE(18466), t27893, uint32_t(1)); }); });
}
}
} }
}
}
return l_15372;
}
// function 46127
Value w1811(const Call& c) { (void)c;   const Value z_16375 = c.fn->held_()[0]; const Value f3_16268 = c.fn->held_()[1]; const Value dz_16269 = c.fn->held_()[2]; const Value r_16370 = c.fn->held_()[3]; const double id_16394 = num(c.fn->held_()[4]); const double seed2_16395 = num(c.fn->held_()[5]); const Value stay_16282 = c.fn->held_()[6]; const Value X_16392 = c.fn->held_()[7]; const double m3_16376 = num(c.fn->held_()[8]); const Value carX_16275 = c.fn->held_()[9]; const double at11_16389 = num(c.fn->held_()[10]); const double dr_16380 = num(c.fn->held_()[11]); const Value s2_16270 = c.fn->held_()[12]; const double come_16393 = num(c.fn->held_()[13]); const Value yh_16267 = c.fn->held_()[14]; const Value box10_16264 = c.fn->held_()[15]; const double soon2_16287 = num(c.fn->held_()[16]); const Value right_16265 = c.fn->held_()[17]; const Value here3_16273 = c.fn->held_()[18]; const double clear_16280 = num(c.fn->held_()[19]); const Value L2_16263 = c.fn->held_()[20]; const Value H5_16276 = c.fn->held_()[21]; const Value K_16261 = c.fn->held_()[22]; const Value cx_16278 = c.fn->held_()[23]; const Value rain2_16281 = c.fn->held_()[24]; Box* SPOT2_16296 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn_16291 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16272 = c.fn->held_()[27]; const Value c2_16262 = c.fn->held_()[28];  Value q2_16412 = c[0]; Value n3_16413 = c[1]; 
if (less(element(q2_16412, 2.0), Value(0.0), 1)) {
(void)f1810(q2_16412, n3_16413, z_16375, f3_16268, dz_16269, r_16370, id_16394, seed2_16395, stay_16282, X_16392, m3_16376, carX_16275, at11_16389, dr_16380, s2_16270, come_16393, yh_16267, box10_16264, soon2_16287, right_16265, here3_16273, clear_16280, L2_16263, H5_16276, K_16261, cx_16278, rain2_16281, SPOT2_16296, drawn_16291, time_16272, c2_16262);
}
return undefined;
}
// lowFog 46180
Value f1815(Value K_16470, Value was_16471, Value z_16472) { Globals& G = *now_; 
Value H5_16473 = ({ const Value t29658 = G.heavens2_1280; ({ const Value t29659[] = {get(K_16470, NM(308), SITE(19381))}; invoke(t29658, NM(325), SITE(19382), t29659, uint32_t(1)); }); }); Value R3_16474 = ({ Value t29661; t29661 = ({ const Value t29662 = H5_16473; if (t29662.none()) goto L29660; get(t29662, NM(96), SITE(19383)); }); L29660: t29661; });
if (!truthy(R3_16474)) {
return undefined;
}
if (less(get(R3_16474, NM(428), SITE(19384)), Value(0.02), 1)) {
(void)f1817(K_16470, H5_16473, get(R3_16474, NM(428), SITE(19385)), was_16471, z_16472);
}
Value a2_16475 = get(R3_16474, NM(1162), SITE(19386));
if (((less(a2_16475, Value(0.03), 0) || less(z_16472, Value(140.0), 0)) || less(was_16471, Value(8000.0), 1))) {
return undefined;
}
const Value t29663 = K_16470; needObject(t29663); Value c2_16476 = get(t29663, NM(127), SITE(19387)); Value box10_16477 = get(t29663, NM(259), SITE(19388)); Value right_16478 = get(t29663, NM(422), SITE(19389)); Value L2_16479 = get(t29663, NM(97), SITE(19390)); Value s2_16480 = get(t29663, NM(283), SITE(19391)); Value PX_16481 = get(t29663, NM(419), SITE(19392)); Value PY_16482 = get(t29663, NM(420), SITE(19393)); Value f3_16483 = get(t29663, NM(101), SITE(19394)); Value dz_16484 = get(t29663, NM(409), SITE(19395)); Value world_16485 = get(t29663, NM(308), SITE(19396)); Value land_16486 = get(t29663, NM(287), SITE(19397)); Value time_16487 = get(t29663, NM(90), SITE(19398)); Value here3_16488 = get(t29663, NM(309), SITE(19399)); double zz_16489 = std::sqrt((num(was_16471) * num(z_16472))); double m3_16490 = (num(f3_16483) / num(add(Value(zz_16489), dz_16484))); double G14_16491 = (190.0 + (zz_16489 * 0.55)); Value b_16492 = ({ const Value t29664[] = {s2_16480, Value(zz_16489)}; call(PX_16481, undefined, t29664, uint32_t(2)); }); double lo_16493 = (std::floor((num(add(s2_16480, Value(((num(get(box10_16477, NM(0), SITE(19400))) - num(b_16492)) / m3_16490)))) / G14_16491)) - 1.0); double hi_16494 = (std::ceil((num(add(s2_16480, Value(((num(right_16478) - num(b_16492)) / m3_16490)))) / G14_16491)) + 1.0);
{ Box* i_16495 = box(Value(lo_16493));
for (bool t29665 = false;; t29665 = true) { if (t29665) { i_16495 = box(i_16495->v); (i_16495->v = Value((num(i_16495->v) + 1.0)));
 } if (!less(i_16495->v, Value(hi_16494), 2)) break;
{
Value come_16497 = ({ const Value t29666[] = {Value((({ double t29667 = (num(a2_16475) * 1.15); (t29667 - num(f1816(0.0, H5_16473, i_16495, z_16472))); }) / 0.25))}; call(G.clamp_24, undefined, t29666, uint32_t(1)); });
if (less(come_16497, Value(0.0), 2)) {
continue;
}
Value id_16498 = glue({z_16472, TX(255), i_16495->v});
Value q2_16499 = ({ const Value t29668 = get(H5_16473, NM(1220), SITE(19401)); ({ const Value t29669[] = {id_16498}; invoke(t29668, NM(325), SITE(19402), t29669, uint32_t(1)); }); });
if (({ Value t29670 = q2_16499; equal(t29670, ({ 0.0; undefined; })); })) {
{
double X_16507 = (num(({ Value t29671 = i_16495->v; add(t29671, f1816(1.0, H5_16473, i_16495, z_16472)); })) * G14_16491); double d_16508 = (50.0 + (zz_16489 * 0.16)); Value y2_16509 = ({ const Value t29672 = land_16486; ({ const Value t29673[] = {Value(X_16507), Value(zz_16489)}; invoke(t29672, NM(6), SITE(19403), t29673, uint32_t(2)); }); }); double dip2_16510 = ((num(({ Value t29678 = ({ const Value t29674 = land_16486; ({ const Value t29675[] = {Value((X_16507 - d_16508)), Value(zz_16489)}; invoke(t29674, NM(6), SITE(19404), t29675, uint32_t(2)); }); }); add(t29678, ({ const Value t29676 = land_16486; ({ const Value t29677[] = {Value((X_16507 + d_16508)), Value(zz_16489)}; invoke(t29676, NM(6), SITE(19405), t29677, uint32_t(2)); }); })); })) / 2.0) - num(y2_16509));
(void)(q2_16499 = (less(y2_16509, Value(1.5), 0) ? listed({Value(X_16507), Value(Jmax(0.0, num(y2_16509))), Value(1.0)}) : ((dip2_16510 > (0.004 * zz_16489)) ? listed({Value(X_16507), y2_16509, ({ const Value t29679[] = {Value(dip2_16510), Value((0.004 * zz_16489)), Value((0.02 * zz_16489))}; call(G.ease_27, undefined, t29679, uint32_t(3)); })}) : (((std::fabs(dip2_16510) < (0.0025 * zz_16489)) && less(f1816(5.0, H5_16473, i_16495, z_16472), Value(0.4), 0)) ? listed({Value(X_16507), y2_16509, Value(0.8)}) : null))));
if (less(get(get(H5_16473, NM(1220), SITE(19406)), NM(326), SITE(19407)), Value(700.0), 1)) {
(void)({ const Value t29680 = get(H5_16473, NM(1220), SITE(19408)); invoke(t29680, NM(327), SITE(19409), nullptr, uint32_t(0)); });
}
(void)({ const Value t29681 = get(H5_16473, NM(1220), SITE(19410)); ({ const Value t29682[] = {id_16498, q2_16499}; invoke(t29681, NM(328), SITE(19411), t29682, uint32_t(2)); }); });
}
}
if (!truthy(q2_16499)) {
continue;
}
double W6_16500 = (((150.0 + (zz_16489 * 0.42)) * num(({ const Value t29683[] = {Value(0.7), Value(1.3), f1816(2.0, H5_16473, i_16495, z_16472)}; call(G.mix_25, undefined, t29683, uint32_t(3)); }))) * m3_16490); double T4_16501 = (W6_16500 * num(({ const Value t29684[] = {Value(0.11), Value(0.17), f1816(3.0, H5_16473, i_16495, z_16472)}; call(G.mix_25, undefined, t29684, uint32_t(3)); }))); Value x_16502 = ({ const Value t29685[] = {({ Value t29687 = element(q2_16499, 0.0); add(t29687, Value((std::sin(num(({ double t29686 = (num(time_16487) * 0.02); add(Value(t29686), i_16495->v); }))) * 12.0))); }), Value(zz_16489)}; call(PX_16481, undefined, t29685, uint32_t(2)); }); Value y_16503 = add(({ const Value t29688[] = {element(q2_16499, 1.0), Value(zz_16489)}; call(PY_16482, undefined, t29688, uint32_t(2)); }), Value((T4_16501 * 0.22)));
if ((({ Value t29689 = add(x_16502, Value((W6_16500 / 2.0))); less(t29689, get(box10_16477, NM(0), SITE(19412)), 0); }) || less(Value((num(x_16502) - (W6_16500 / 2.0))), right_16478, 1))) {
continue;
}
double e_16504 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16495->v) * 7.0)), z_16472))), 6.0)); Value k_16505 = ({ const Value t29690 = H5_16473; ({ const Value t29691[] = {Value((-e_16504)), TX(1615), Value(256.0), Value(48.0), Value(((e_16504 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(320), {L2_16479, K_16470, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t29690, NM(325), SITE(19413), t29691, uint32_t(9)); }); });
if (!truthy(k_16505)) {
continue;
}
(void)({ const double t29698 = ({ double t29697 = ({ double t29694 = ({ double t29692 = (0.82 * num(come_16497)); (t29692 * num(element(q2_16499, 2.0))); }); (t29694 * num(({ const Value t29693[] = {Value((num(time_16487) - num(get(k_16505, NM(1217), SITE(19414))))), Value(0.0), Value(1.4)}; call(G.ease_27, undefined, t29693, uint32_t(3)); }))); }); (t29697 * (1.0 - num(({ const Value t29695[] = {({ const Value t29696 = get(here3_16488, NM(1162), SITE(19415)); truthy(t29696) ? t29696 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_27, undefined, t29695, uint32_t(3)); })))); }); set(c2_16476, NM(72), Value(t29698), SITE(19416)); t29698; });
(void)({ const Value t29699 = c2_16476; ({ const Value t29700[] = {get(k_16505, NM(188), SITE(19417)), Value((num(x_16502) - (W6_16500 / 2.0))), Value((num(y_16503) - T4_16501)), Value(W6_16500), Value(T4_16501)}; invoke(t29699, NM(329), SITE(19418), t29700, uint32_t(5)); }); });
}
} }
(void)({ const double t29701 = 1.0; set(c2_16476, NM(72), Value(t29701), SITE(19419)); t29701; });
return undefined;
}
// function 46794
Value w1834(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16612 = c.fn->held_()[0]; const double day17_16615 = num(c.fn->held_()[1]);  Value l_16621 = c[0]; 
(void)({ const Value t29846 = G.SUNS_1309; ({ const Value t29847[] = {world_16612, made(SHAPE(326), {Value(day17_16615), l_16621})}; invoke(t29846, NM(328), SITE(19538), t29847, uint32_t(2)); }); });
return l_16621;
}
// shimmer 51196
Value f1924(double n3_17764, Value z_17765, double N8_17766, Value x02_17767, Box* here3_17191, Box* sunEl_17203, Box* L2_17220, Box* c2_17167, Box* s2_17190, Value world_17169, Box* PX_17199, Box* SP_17262, Box* Y_17319, Box* time_17182, Box* yh_17196, Box* carX_17194, Box* f3_17188, Box* dz_17180) { Globals& G = *now_; 
double hot4_17768 = ({ double t32990 = ({ Value t32989 = ({ const Value t32987[] = {get(here3_17191->v, NM(294), SITE(21384)), Value(17.0), Value(27.0)}; call(G.ease_27, undefined, t32987, uint32_t(3)); }); (num(t32989) * num(({ const Value t32988[] = {sunEl_17203->v, Value(12.0), Value(30.0)}; call(G.ease_27, undefined, t32988, uint32_t(3)); }))); }); (t32990 * (1.0 - num(get(here3_17191->v, NM(333), SITE(21385))))); });
if ((hot4_17768 < 0.05)) {
return undefined;
}
(void)({ Value t32994 = c2_17167->v; ({ const Value t32993 = ({ const Value t32991[] = {({ const Value t32992[] = {get(L2_17220->v, NM(399), SITE(21386)), G.WHITE8_1409, Value(0.15)}; call(G.mixc_1336, undefined, t32992, uint32_t(3)); }), Value((0.75 * hot4_17768))}; call(G.css_1335, undefined, t32991, uint32_t(2)); }); set(t32994, NM(49), t32993, SITE(21387)); t32993; }); });
(void)({ const Value t32995 = c2_17167->v; invoke(t32995, NM(148), SITE(21388), nullptr, uint32_t(0)); });
{ double i_17769 = 0.0;
for (; (i_17769 < 9.0); (i_17769 = (i_17769 + 1.0))) {
{
double gap3_17770 = ((330.0 * num(z_17765)) / 1800.0); double j_17771 = (({ double t32997 = std::floor((num(s2_17190->v) / gap3_17770)); (t32997 + i_17769); }) - 4.0);
if (less(({ const Value t32998[] = {get(world_17169, NM(296), SITE(21389)), Value(875.0), Value(j_17771), Value(n3_17764)}; call(G.hash_28, undefined, t32998, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_17772 = f2104(Value((num(add(Value(j_17771), ({ const Value t32999[] = {get(world_17169, NM(296), SITE(21390)), Value(876.0), Value(j_17771), Value(n3_17764)}; call(G.hash_28, undefined, t32999, uint32_t(4)); }))) * gap3_17770)), z_17765, carX_17194, s2_17190, f3_17188, dz_17180); double q2_17773 = Jround(({ double t33000 = (num(x_17772) - num(x02_17767)); (t33000 / num(SP_17262->v)); }));
if (((q2_17773 < 1.0) || (q2_17773 > (N8_17766 - 2.0)))) {
continue;
}
double W6_17774 = (26.0 + (50.0 * num(({ const Value t33001[] = {get(world_17169, NM(296), SITE(21391)), Value(877.0), Value(j_17771)}; call(G.hash_28, undefined, t33001, uint32_t(3)); })))); Value y_17775 = add(element(Y_17319->v, q2_17773), Value(2.2)); double u_17776 = ((num(time_17182->v) * 5.0) + j_17771);
if (less(y_17775, Value((num(yh_17196->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t33002 = c2_17167->v; ({ const Value t33003[] = {Value((num(x_17772) - W6_17774)), y_17775}; invoke(t33002, NM(149), SITE(21392), t33003, uint32_t(2)); }); });
{ double e_17777 = 1.0;
for (; (e_17777 <= 12.0); (e_17777 = (e_17777 + 1.0))) {
(void)({ const Value t33005 = c2_17167->v; ({ const Value t33006[] = {Value(({ double t33007 = (num(x_17772) - W6_17774); (t33007 + ((W6_17774 * e_17777) / 6.0)); })), Value((num(y_17775) - ({ double t33008 = std::sin(((e_17777 / 12.0) * M_PI)); (t33008 * (1.3 + (0.5 * std::sin((u_17776 + (e_17777 * 1.9)))))); })))}; invoke(t33005, NM(62), SITE(21393), t33006, uint32_t(2)); }); });
} }
{ double e_17778 = 11.0;
for (; (e_17778 >= 0.0); (e_17778 = (e_17778 - 1.0))) {
(void)({ const Value t33010 = c2_17167->v; ({ const Value t33011[] = {Value(({ double t33012 = (num(x_17772) - W6_17774); (t33012 + ((W6_17774 * e_17778) / 6.0)); })), add(y_17775, Value(({ double t33013 = std::sin(((e_17778 / 12.0) * M_PI)); (t33013 * (0.9 + (0.4 * std::sin(((u_17776 * 1.3) + (e_17778 * 2.3)))))); })))}; invoke(t33010, NM(62), SITE(21394), t33011, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t33014 = c2_17167->v; invoke(t33014, NM(74), SITE(21395), nullptr, uint32_t(0)); });
return undefined;
}
// eachTree 51582
Value f1950(Value l_17986, Value draw4_17987, Value line9_17988, Box* c2_17167) { Globals& G = *now_; 

{ double i_17992 = 0.0;
for (; ({ double t33683 = i_17992; less(Value(t33683), lengthOf(l_17986, SITE(21808)), 0); }); (void)(i_17992 = (i_17992 + 5.0))) {
if (less(element(l_17986, (i_17992 + 3.0)), Value(34.0), 1)) {
{
(void)({ const Value t33684 = c2_17167->v; invoke(t33684, NM(148), SITE(21809), nullptr, uint32_t(0)); });
(void)({ const Value t33685[] = {Value(i_17992)}; call(draw4_17987, undefined, t33685, uint32_t(1)); });
(void)({ const Value t33686 = c2_17167->v; invoke(t33686, NM(74), SITE(21810), nullptr, uint32_t(0)); });
}
}
} }
(void)f1951(34.0, c2_17167, l_17986, draw4_17987);
(void)({ const Value t33687[] = {Value(function(w1952, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; call(G.plain_236, undefined, t33687, uint32_t(1)); });
if (truthy(line9_17988)) {
(void)f1951(1000000000.0, c2_17167, l_17986, draw4_17987);
}
return undefined;
}
// winter3 51670
Value f1966(Value l_18061, Value name_18062, Value z_18063, double blur3_18064, Box* tone3_17260, Box* L2_17220, Box* c2_17167, Box* WX_17221, Box* frost_17250, Box* ground4_17253, Box* snowy7_17249, Box* white2_17214, Box* airy2_17258, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
Value list4_18065 = ({ Value t33780 = G.SHAPES2_1438; element(t33780, (equal(name_18062, TX(1655)) ? TX(242) : (equal(name_18062, TX(1656)) ? TX(561) : TX(1596)))); }); Value wood4_18066 = ({ const Value t33781[] = {f2124(z_18063, ({ const Value t33782 = L2_17220->v; ({ const Value t33783[] = {(equal(name_18062, TX(1656)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t33782, NM(393), SITE(21864), t33783, uint32_t(1)); }); }), ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), get(L2_17220->v, NM(287), SITE(21865)), Value((0.5 * (1.0 - num(get(L2_17220->v, NM(389), SITE(21866))))))}; call(G.mixc_1336, undefined, t33781, uint32_t(3)); }); double soft9_18067 = (1.0 / (1.0 + (blur3_18064 / 10.0)));
for (Walk t33784(listed({Value(0.0), Value(1.0)})); t33784.next();) { Value pass2_18068 = t33784.now();
{
(void)({ const Value t33785 = c2_17167->v; invoke(t33785, NM(148), SITE(21867), nullptr, uint32_t(0)); });
double W6_18069 = 0.0;
{ double i_18070 = 0.0;
for (; ({ double t33787 = i_18070; less(Value(t33787), lengthOf(l_18061, SITE(21868)), 0); }); (void)(i_18070 = (i_18070 + 5.0))) {
{
Value X_18071 = element(l_18061, (i_18070 + 1.0)); Value Y2_18072 = element(l_18061, (i_18070 + 2.0)); Value T5_18073 = element(l_18061, (i_18070 + 3.0)); Value q2_18074 = element(list4_18065, ({ Value t33790 = ({ double t33789 = ({ Value t33788 = element(l_18061, (i_18070 + 4.0)); Jmod(num(t33788), num(lengthOf(list4_18065, SITE(21869)))); }); add(Value(t33789), lengthOf(list4_18065, SITE(21870))); }); Jmod(num(t33790), num(lengthOf(list4_18065, SITE(21871)))); })); double turn5_18075 = (truthy(double(i32(num(element(l_18061, (i_18070 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_18076 = (less(T5_18073, Value(34.0), 0) ? 1.0 : 0.0); double lean4_18077 = (truthy(WX_17221->v) ? (num(({ const Value t33791 = WX_17221->v; ({ const Value t33792[] = {X_18071, element(l_18061, (i_18070 + 4.0)), name_18062}; invoke(t33791, NM(553), SITE(21872), t33792, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W6_18069 = Jmax(W6_18069, num(T5_18073)));
for (Walk t33793(q2_18074); t33793.next();) { const Value t33794 = listOf(t33793.now()); Value a2_18078 = element(t33794, 0.0); Value b_18079 = element(t33794, 1.0); Value e_18080 = element(t33794, 2.0); Value g_18081 = element(t33794, 3.0); Value deep4_18082 = element(t33794, 4.0);
{
if ((!equal(Value((less(deep4_18082, Value(2.0), 1) ? 0.0 : 1.0)), pass2_18068) || less(deep4_18082, Value(cut3_18076), 0))) {
continue;
}
(void)({ const Value t33795 = c2_17167->v; ({ const Value t33796[] = {add(X_18071, Value((({ double t33797 = (num(a2_18078) * turn5_18075); (t33797 + ((lean4_18077 * num(b_18079)) * num(b_18079))); }) * num(T5_18073)))), Value((num(Y2_18072) - (num(b_18079) * num(T5_18073))))}; invoke(t33795, NM(149), SITE(21873), t33796, uint32_t(2)); }); });
(void)({ const Value t33798 = c2_17167->v; ({ const Value t33799[] = {add(X_18071, Value((({ double t33800 = (num(e_18080) * turn5_18075); (t33800 + ((lean4_18077 * num(g_18081)) * num(g_18081))); }) * num(T5_18073)))), Value((num(Y2_18072) - (num(g_18081) * num(T5_18073))))}; invoke(t33798, NM(62), SITE(21874), t33799, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33801 = TX(51); set(c2_17167->v, NM(126), t33801, SITE(21875)); t33801; });
(void)({ Value t33804 = c2_17167->v; ({ const Value t33803 = ({ const Value t33802[] = {(truthy(pass2_18068) ? f2120(wood4_18066, Value(0.18), snowy7_17249, white2_17214) : wood4_18066), Value(((truthy(pass2_18068) ? 0.66 : 0.95) * soft9_18067))}; call(G.css_1335, undefined, t33802, uint32_t(2)); }); set(t33804, NM(146), t33803, SITE(21876)); t33803; }); });
(void)({ Value t33809 = c2_17167->v; ({ const Value t33808 = (truthy(pass2_18068) ? ({ const Value t33805[] = {Value((W6_18069 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp_24, undefined, t33805, uint32_t(3)); }) : (equal(name_18062, TX(1656)) ? ({ const Value t33806[] = {Value((W6_18069 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp_24, undefined, t33806, uint32_t(3)); }) : ({ const Value t33807[] = {Value((W6_18069 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp_24, undefined, t33807, uint32_t(3)); }))); set(t33809, NM(147), t33808, SITE(21877)); t33808; }); });
(void)({ const Value t33810 = c2_17167->v; invoke(t33810, NM(150), SITE(21878), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33811 = TX(678); set(c2_17167->v, NM(126), t33811, SITE(21879)); t33811; });
return undefined;
}
// function 50205
Value w2136(const Call& c) { (void)c;     Value l_19204 = c[0]; 
return ({ const Value t36994 = ({ const Value t36992 = ({ const Value t36991 = l_19204; invoke(t36991, NM(1034), SITE(23707), nullptr, uint32_t(0)); }); ({ const Value t36993[] = {TX(1409)}; invoke(t36992, NM(45), SITE(23708), t36993, uint32_t(1)); }); }); invoke(t36994, NM(350), SITE(23709), nullptr, uint32_t(0)); });
}
// inCut 50675
bool f2157(double X_19318, Value cuts_17311) { 
for (Walk t37182(cuts_17311); t37182.next();) { Value q2_19319 = t37182.now();
if (((X_19318 > (num(get(q2_19319, NM(80), SITE(23834))) - 4.0)) && less(Value(X_19318), add(get(q2_19319, NM(343), SITE(23835)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// function 59293
Value w2421(const Call& c) { (void)c;     Value q2_21338 = c[0]; 
return Value((equal(get(q2_21338, NM(9), SITE(25959)), TX(311)) && less(get(q2_21338, NM(298), SITE(25960)), Value(90.0), 0)));
}
// function 60453
Value w2530(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22160 = c.fn->held_()[0];  Value X_22164 = c[0]; 
return ({ Value t42892; t42892 = ({ const Value t42894 = ({ const Value t42893[] = {K_22160, X_22164}; call(G.lookAt_1709, undefined, t42893, uint32_t(2)); }); if (t42894.none()) goto L42891; get(t42894, NM(494), SITE(27003)); }); L42891: t42892; });
}
// one7 64137
double f2759(double e_23661, double n3_23662, Value Q_23649) { Globals& G = *now_; 
return double(i32((num(({ const Value t46484[] = {get(Q_23649, NM(296), SITE(29345)), Value(7801.0), Value(e_23661)}; call(G.hash_28, undefined, t46484, uint32_t(3)); })) * n3_23662)) | i32(0.0));
}
// lockWalls 66893
Value f2885(Value K_24546) { Globals& G = *now_; 
for (Walk t48230(({ const Value t48231[] = {K_24546}; call(G.seen_2035, undefined, t48231, uint32_t(1)); })); t48230.next();) { Value q2_24547 = t48230.now();
{
Value S37_24548 = ({ const Value t48232[] = {get(K_24546, NM(308), SITE(30513)), q2_24547}; call(G.lockState_1775, undefined, t48232, uint32_t(2)); }); const Value t48233 = K_24546; needObject(t48233); Value c2_24549 = get(t48233, NM(127), SITE(30514)); Value f3_24550 = get(t48233, NM(101), SITE(30515)); Value dz_24551 = get(t48233, NM(409), SITE(30516)); Value PX_24552 = get(t48233, NM(419), SITE(30517)); Value PY_24553 = get(t48233, NM(420), SITE(30518)); Value world_24554 = get(t48233, NM(308), SITE(30519)); double m1_24555 = (num(f3_24550) / num(add(G.Z1_2022, dz_24551))); double m0_24556 = (num(f3_24550) / num(add(G.Z0_2021, dz_24551))); double a2_24558 = ({ Value t48234 = get(q2_24547, NM(80), SITE(30520)); Jmax(num(t48234), (num(get(K_24546, NM(306), SITE(30521))) - 14.0)); }); double b_24559 = ({ Value t48235 = get(q2_24547, NM(343), SITE(30522)); Jmin(num(t48235), num(add(get(K_24546, NM(307), SITE(30523)), Value(14.0)))); }); bool stone2_24560 = !equal(get(q2_24547, NM(9), SITE(30524)), TX(1421)); Value cold3_24561 = ({ const Value t48236[] = {Value(0.0)}; call(G.tone_2032, undefined, t48236, uint32_t(1)); });
if (!stone2_24560) {
(void)f2891(K_24546, q2_24547, a2_24558, b_24559);
} else {
(void)f2894(K_24546, q2_24547, a2_24558, b_24559);
}
{ double i_24563 = 0.0;
for (; ({ double t48238 = i_24563; less(Value(t48238), get(q2_24547, NM(1531), SITE(30525)), 0); }); (i_24563 = (i_24563 + 1.0))) {
{
Value x02_24564 = ({ Value t48239 = get(q2_24547, NM(1530), SITE(30526)); element(t48239, i_24563); }); Value x12_24565 = ({ Value t48240 = get(q2_24547, NM(1530), SITE(30527)); element(t48240, (i_24563 + 1.0)); });
if ((less(x12_24565, Value(a2_24558), 0) || less(x02_24564, Value(b_24559), 1))) {
continue;
}
Value p_24566 = ({ Value t48241 = get(S37_24548, NM(702), SITE(30528)); element(t48241, i_24563); }); Value T4_24567 = (truthy(get(q2_24547, NM(301), SITE(30529))) ? ({ const Value t48242[] = {p_24566}; call(G.tone_2032, undefined, t48242, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_24568 = Jround(({ double t48243 = (num(x12_24565) - num(x02_24564)); (t48243 / G.P12_2029); })); double W6_24569 = ((num(x12_24565) - num(x02_24564)) / n3_24568); Value u_24570 = ({ const Value t48244[] = {q2_24547, Value(i_24563)}; call(G.role_2033, undefined, t48244, uint32_t(2)); });
{ double j_24577 = 0.0;
for (; (j_24577 < n3_24568); (j_24577 = (j_24577 + 1.0))) {
{
Value X_24578 = add(x02_24564, Value(((j_24577 + 0.5) * W6_24569))); Value k_24579 = ({ const Value t48246[] = {q2_24547, Value(i_24563), Value(j_24577)}; call(G.panelAt_2044, undefined, t48246, uint32_t(3)); }); double sd_24580 = (equal(k_24579, TX(1931)) ? i_24563 : ({ double t48253 = Jmod(num(({ Value t48249 = ({ Value t48248 = ({ const Value t48247[] = {q2_24547}; call(G.sum2_2045, undefined, t48247, uint32_t(1)); }); add(t48248, Value((i_24563 * 5.0))); }); add(t48249, Value(j_24577)); })), 8.0); (t48253 + (!equal(k_24579, TX(1930)) ? 0.0 : (equal(({ Value t48251; t48251 = ({ const Value t48252 = get(q2_24547, NM(1529), SITE(30531)); if (t48252.none()) goto L48250; get(t48252, NM(9), SITE(30532)); }); L48250: t48251; }), TX(1666)) ? 8.0 : (less(get(q2_24547, NM(301), SITE(30530)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_24578, Value(7.0)), Value(a2_24558), 0) || ((num(X_24578) - 7.0) > b_24559))) {
continue;
}
Value x_24581 = ({ const Value t48254[] = {X_24578, G.Z1_2022}; call(PX_24552, undefined, t48254, uint32_t(2)); }); Value y_24582 = ({ const Value t48255[] = {f2886(X_24578, world_24554), G.Z1_2022}; call(PY_24553, undefined, t48255, uint32_t(2)); });
(void)({ const Value t48256[] = {K_24546, glue({TX(1932), k_24579, TX(502), Value(sd_24580)}), Value(12.02), Value(0.0), Value(G.H3_2023), x_24581, y_24582, Value(((m1_24555 * W6_24569) / 12.0)), Value(function(w2887, "", 1, {k_24579, Value(sd_24580)}, 2)), Value(0.3)}; call(G.lay_5521, undefined, t48256, uint32_t(10)); });
(void)f2888(K_24546, q2_24547, S37_24548, Value(i_24563), k_24579, X_24578, x_24581, y_24582, ((m1_24555 * W6_24569) / 12.0), p_24566, T4_24567);
}
} }
double l_24571 = Jmax(num(x02_24564), a2_24558); double r_24572 = Jmin(num(x12_24565), b_24559); double beat2_24573 = ((std::fabs(num(({ Value t48257 = get(S37_24548, NM(285), SITE(30534)); element(t48257, i_24563); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_24546, NM(90), SITE(30533))) * 7.0)))) : 0.0);
(void)({ const Value t48258 = c2_24549; invoke(t48258, NM(148), SITE(30535), nullptr, uint32_t(0)); });
(void)({ const Value t48259 = c2_24549; ({ const Value t48260[] = {({ const Value t48261[] = {Value(l_24571), G.Z1_2022}; call(PX_24552, undefined, t48261, uint32_t(2)); }), ({ const Value t48262[] = {({ Value t48263 = f2886(Value(l_24571), world_24554); add(t48263, Value(G.H3_2023)); }), G.Z1_2022}; call(PY_24553, undefined, t48262, uint32_t(2)); })}; invoke(t48259, NM(149), SITE(30536), t48260, uint32_t(2)); }); });
(void)({ const Value t48264 = c2_24549; ({ const Value t48265[] = {({ const Value t48266[] = {Value(r_24572), G.Z1_2022}; call(PX_24552, undefined, t48266, uint32_t(2)); }), ({ const Value t48267[] = {({ Value t48268 = f2886(Value(r_24572), world_24554); add(t48268, Value(G.H3_2023)); }), G.Z1_2022}; call(PY_24553, undefined, t48267, uint32_t(2)); })}; invoke(t48264, NM(62), SITE(30537), t48265, uint32_t(2)); }); });
(void)({ const Value t48269 = c2_24549; ({ const Value t48270[] = {({ const Value t48271[] = {Value(r_24572), G.Z1_2022}; call(PX_24552, undefined, t48271, uint32_t(2)); }), ({ const Value t48272[] = {f2886(Value(r_24572), world_24554), G.Z1_2022}; call(PY_24553, undefined, t48272, uint32_t(2)); })}; invoke(t48269, NM(62), SITE(30538), t48270, uint32_t(2)); }); });
(void)({ const Value t48273 = c2_24549; ({ const Value t48274[] = {({ const Value t48275[] = {Value(l_24571), G.Z1_2022}; call(PX_24552, undefined, t48275, uint32_t(2)); }), ({ const Value t48276[] = {f2886(Value(l_24571), world_24554), G.Z1_2022}; call(PY_24553, undefined, t48276, uint32_t(2)); })}; invoke(t48273, NM(62), SITE(30539), t48274, uint32_t(2)); }); });
(void)({ const Value t48277 = c2_24549; invoke(t48277, NM(158), SITE(30540), nullptr, uint32_t(0)); });
{ double j_24584 = 0.0;
for (; (j_24584 < n3_24568); (j_24584 = (j_24584 + 1.0))) {
if (equal(({ const Value t48279[] = {q2_24547, Value(i_24563), Value(j_24584)}; call(G.panelAt_2044, undefined, t48279, uint32_t(3)); }), TX(300))) {
for (Walk t48280(listed({Value((-5.1)), Value(0.5)})); t48280.next();) { Value e_24585 = t48280.now();
{
Value X_24586 = add(add(x02_24564, Value(((j_24584 + 0.5) * W6_24569))), e_24585);
if ((less(add(X_24586, Value(5.0)), Value(l_24571), 0) || less(X_24586, Value(r_24572), 1))) {
continue;
}
Value y_24587 = ({ const Value t48281[] = {add(f2886(X_24586, world_24554), Value(4.75)), G.Z1_2022}; call(PY_24553, undefined, t48281, uint32_t(2)); }); double h4_24588 = (3.0 * m1_24555);
(void)({ const Value t48282 = c2_24549; ({ const Value t48283[] = {({ const Value t48284[] = {X_24586, G.Z1_2022}; call(PX_24552, undefined, t48284, uint32_t(2)); }), y_24587}; invoke(t48282, NM(149), SITE(30541), t48283, uint32_t(2)); }); });
(void)({ const Value t48285 = c2_24549; ({ const Value t48286[] = {({ const Value t48287[] = {X_24586, G.Z1_2022}; call(PX_24552, undefined, t48287, uint32_t(2)); }), add(y_24587, Value(h4_24588))}; invoke(t48285, NM(62), SITE(30542), t48286, uint32_t(2)); }); });
(void)({ const Value t48288 = c2_24549; ({ const Value t48289[] = {({ const Value t48290[] = {add(X_24586, Value(4.6)), G.Z1_2022}; call(PX_24552, undefined, t48290, uint32_t(2)); }), add(y_24587, Value(h4_24588))}; invoke(t48288, NM(62), SITE(30543), t48289, uint32_t(2)); }); });
(void)({ const Value t48291 = c2_24549; ({ const Value t48292[] = {({ const Value t48293[] = {add(X_24586, Value(4.6)), G.Z1_2022}; call(PX_24552, undefined, t48293, uint32_t(2)); }), y_24587}; invoke(t48291, NM(62), SITE(30544), t48292, uint32_t(2)); }); });
(void)({ const Value t48294 = c2_24549; invoke(t48294, NM(158), SITE(30545), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t48297 = ({ const Value t48295 = K_24546; ({ const Value t48296[] = {T4_24567, Value(((0.06 + (0.2 * (1.0 - num(p_24566)))) + (0.08 * beat2_24573)))}; invoke(t48295, NM(359), SITE(30546), t48296, uint32_t(2)); }); }); set(c2_24549, NM(49), t48297, SITE(30547)); t48297; });
(void)({ const Value t48298 = c2_24549; ({ const Value t48299[] = {TX(346)}; invoke(t48298, NM(74), SITE(30548), t48299, uint32_t(1)); }); });
(void)({ const Value t48300 = c2_24549; invoke(t48300, NM(148), SITE(30549), nullptr, uint32_t(0)); });
(void)({ const Value t48301 = c2_24549; ({ const Value t48302[] = {({ const Value t48303[] = {Value(l_24571), G.Z0_2021}; call(PX_24552, undefined, t48303, uint32_t(2)); }), ({ const Value t48304[] = {({ Value t48305 = f2886(Value(l_24571), world_24554); add(t48305, Value(G.H3_2023)); }), G.Z0_2021}; call(PY_24553, undefined, t48304, uint32_t(2)); })}; invoke(t48301, NM(149), SITE(30550), t48302, uint32_t(2)); }); });
(void)({ const Value t48306 = c2_24549; ({ const Value t48307[] = {({ const Value t48308[] = {Value(r_24572), G.Z0_2021}; call(PX_24552, undefined, t48308, uint32_t(2)); }), ({ const Value t48309[] = {({ Value t48310 = f2886(Value(r_24572), world_24554); add(t48310, Value(G.H3_2023)); }), G.Z0_2021}; call(PY_24553, undefined, t48309, uint32_t(2)); })}; invoke(t48306, NM(62), SITE(30551), t48307, uint32_t(2)); }); });
(void)({ const Value t48311 = c2_24549; ({ const Value t48312[] = {({ const Value t48313[] = {Value(r_24572), G.Z1_2022}; call(PX_24552, undefined, t48313, uint32_t(2)); }), ({ const Value t48314[] = {({ Value t48315 = f2886(Value(r_24572), world_24554); add(t48315, Value(G.H3_2023)); }), G.Z1_2022}; call(PY_24553, undefined, t48314, uint32_t(2)); })}; invoke(t48311, NM(62), SITE(30552), t48312, uint32_t(2)); }); });
(void)({ const Value t48316 = c2_24549; ({ const Value t48317[] = {({ const Value t48318[] = {Value(l_24571), G.Z1_2022}; call(PX_24552, undefined, t48318, uint32_t(2)); }), ({ const Value t48319[] = {({ Value t48320 = f2886(Value(l_24571), world_24554); add(t48320, Value(G.H3_2023)); }), G.Z1_2022}; call(PY_24553, undefined, t48319, uint32_t(2)); })}; invoke(t48316, NM(62), SITE(30553), t48317, uint32_t(2)); }); });
(void)({ const Value t48321 = c2_24549; invoke(t48321, NM(158), SITE(30554), nullptr, uint32_t(0)); });
(void)({ const Value t48323 = ({ const Value t48322[] = {K_24546, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_24567}; call(G.lit4_2031, undefined, t48322, uint32_t(4)); }); set(c2_24549, NM(49), t48323, SITE(30555)); t48323; });
(void)({ const Value t48324 = c2_24549; invoke(t48324, NM(74), SITE(30556), nullptr, uint32_t(0)); });
double zl_24574 = 33.0; Value y02_24575 = ({ const Value t48325[] = {Value((num(({ Value t48326 = f2886(Value(l_24571), world_24554); add(t48326, Value(G.H3_2023)); })) - 0.06)), Value(zl_24574)}; call(PY_24553, undefined, t48325, uint32_t(2)); }); Value y12_24576 = ({ const Value t48327[] = {Value((num(({ Value t48328 = f2886(Value(r_24572), world_24554); add(t48328, Value(G.H3_2023)); })) - 0.06)), Value(zl_24574)}; call(PY_24553, undefined, t48327, uint32_t(2)); });
(void)({ const Value t48329 = c2_24549; invoke(t48329, NM(148), SITE(30557), nullptr, uint32_t(0)); });
{ double X_24589 = (std::ceil((l_24571 / 6.0)) * 6.0);
for (; (X_24589 < r_24572); (void)(X_24589 = (X_24589 + 6.0))) {
{
if ((({ double t48331 = (X_24589 - 1.9); less(Value(t48331), add(x02_24564, Value(1.0)), 0); }) || ({ double t48332 = (X_24589 + 1.9); (t48332 > (num(x12_24565) - 1.0)); }))) {
continue;
}
(void)({ const Value t48333 = c2_24549; ({ const Value t48334[] = {({ const Value t48335[] = {Value((X_24589 - 1.9)), Value(zl_24574)}; call(PX_24552, undefined, t48335, uint32_t(2)); }), ({ const Value t48336[] = {Value((num(({ Value t48337 = f2886(Value(X_24589), world_24554); add(t48337, Value(G.H3_2023)); })) - 0.06)), Value(zl_24574)}; call(PY_24553, undefined, t48336, uint32_t(2)); })}; invoke(t48333, NM(149), SITE(30558), t48334, uint32_t(2)); }); });
(void)({ const Value t48338 = c2_24549; ({ const Value t48339[] = {({ const Value t48340[] = {Value((X_24589 + 1.9)), Value(zl_24574)}; call(PX_24552, undefined, t48340, uint32_t(2)); }), ({ const Value t48341[] = {Value((num(({ Value t48342 = f2886(Value(X_24589), world_24554); add(t48342, Value(G.H3_2023)); })) - 0.06)), Value(zl_24574)}; call(PY_24553, undefined, t48341, uint32_t(2)); })}; invoke(t48338, NM(62), SITE(30559), t48339, uint32_t(2)); }); });
}
} }
(void)({ const Value t48347 = ({ const Value t48343 = K_24546; ({ const Value t48344[] = {({ const Value t48345 = K_24546; ({ const Value t48346[] = {T4_24567, G.WHITE18_2025, Value(0.45)}; invoke(t48345, NM(360), SITE(30560), t48346, uint32_t(3)); }); }), Value(0.95)}; invoke(t48343, NM(359), SITE(30561), t48344, uint32_t(2)); }); }); set(c2_24549, NM(146), t48347, SITE(30562)); t48347; });
(void)({ const double t48348 = Jmax(1.4, (0.14 * m0_24556)); set(c2_24549, NM(147), Value(t48348), SITE(30563)); t48348; });
(void)({ const Value t48349 = c2_24549; invoke(t48349, NM(150), SITE(30564), nullptr, uint32_t(0)); });
(void)({ const Value t48352 = ({ const Value t48350 = K_24546; ({ const Value t48351[] = {T4_24567, Value(0.22)}; invoke(t48350, NM(359), SITE(30565), t48351, uint32_t(2)); }); }); set(c2_24549, NM(146), t48352, SITE(30566)); t48352; });
(void)({ const double t48353 = Jmax(5.0, (0.7 * m0_24556)); set(c2_24549, NM(147), Value(t48353), SITE(30567)); t48353; });
(void)({ const Value t48354 = c2_24549; invoke(t48354, NM(150), SITE(30568), nullptr, uint32_t(0)); });
(void)({ y02_24575; undefined; });
(void)({ y12_24576; undefined; });
(void)({ u_24570; undefined; });
}
} }
for (Walk t48355(get(q2_24547, NM(1530), SITE(30569))); t48355.next();) { Value x_24590 = t48355.now();
if ((less(x_24590, Value((a2_24558 - 4.0)), 1) && less(x_24590, Value((b_24559 + 4.0)), 0))) {
(void)f2896(K_24546, q2_24547, S37_24548, x_24590);
}
}
(void)({ cold3_24561; undefined; });
}
}
return undefined;
}
// function 68813
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_24996 = c.fn->held_()[0]; const double G14_24979 = num(c.fn->held_()[1]);  Value e_25003 = c[0]; 
return (less(({ const Value t49504[] = {Value(({ Value t49505 = element(e_25003, 1.0); (num(t49505) - num(get(s2_24996, NM(729), SITE(31519)))); }))}; call(G.abs10_2081, undefined, t49504, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_25003, 0.0), Value((num(element(e_25003, 1.0)) - G14_24979))}) : e_25003);
}
// ears 68918
Value f2959(Value p_25029) { 
(void)(p_25029 = ({ const Value t49592 = p_25029; invoke(t49592, NM(358), SITE(31656), nullptr, uint32_t(0)); }));
Value out7_25030 = Value(array());
double guard2_25031 = 200.0;
while (truthy(({ const bool t49594 = less(lengthOf(p_25029, SITE(31657)), Value(3.0), 1); !t49594 ? Value(t49594) : Value(({ const double t49593 = guard2_25031; guard2_25031 = (t49593 - 1.0); t49593; })); }))) {
{
bool hit2_25032 = false;
{ double i_25033 = 0.0;
for (; ({ double t49596 = i_25033; less(Value(t49596), lengthOf(p_25029, SITE(31658)), 0); }); (i_25033 = (i_25033 + 1.0))) {
{
Value a2_25034 = ({ Value t49599 = p_25029; element(t49599, ({ double t49598 = (num(({ double t49597 = i_25033; add(Value(t49597), lengthOf(p_25029, SITE(31659))); })) - 1.0); Jmod(t49598, num(lengthOf(p_25029, SITE(31660)))); })); }); Value b_25035 = ({ Value t49600 = p_25029; element(t49600, i_25033); }); Value c2_25036 = ({ Value t49602 = p_25029; element(t49602, ({ double t49601 = (i_25033 + 1.0); Jmod(t49601, num(lengthOf(p_25029, SITE(31661)))); })); }); double k_25037 = ({ double t49609 = ({ double t49605 = ({ Value t49603 = element(b_25035, 0.0); (num(t49603) - num(element(a2_25034, 0.0))); }); (t49605 * ({ Value t49604 = element(c2_25036, 1.0); (num(t49604) - num(element(b_25035, 1.0))); })); }); (t49609 - ({ double t49608 = ({ Value t49606 = element(b_25035, 1.0); (num(t49606) - num(element(a2_25034, 1.0))); }); (t49608 * ({ Value t49607 = element(c2_25036, 0.0); (num(t49607) - num(element(b_25035, 0.0))); })); })); });
if ((k_25037 < 1e-7)) {
{
if ((k_25037 > (-1e-7))) {
{
(void)({ const Value t49610 = p_25029; ({ const Value t49611[] = {Value(i_25033), Value(1.0)}; invoke(t49610, NM(87), SITE(31662), t49611, uint32_t(2)); }); });
(void)(hit2_25032 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t49612 = p_25029; ({ const Value t49613[] = {Value(function(w2960, "", 1, {a2_25034, b_25035, c2_25036}, 2))}; invoke(t49612, NM(8), SITE(31663), t49613, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t49614 = out7_25030; ({ const Value t49615[] = {listed({a2_25034, b_25035, c2_25036})}; invoke(t49614, NM(5), SITE(31664), t49615, uint32_t(1)); }); });
(void)({ const Value t49616 = p_25029; ({ const Value t49617[] = {Value(i_25033), Value(1.0)}; invoke(t49616, NM(87), SITE(31665), t49617, uint32_t(2)); }); });
(void)(hit2_25032 = true);
break;
}
} }
if (!hit2_25032) {
break;
}
}
}
if (equal(lengthOf(p_25029, SITE(31666)), Value(3.0))) {
(void)({ const Value t49618 = out7_25030; ({ const Value t49619[] = {p_25029}; invoke(t49618, NM(5), SITE(31667), t49619, uint32_t(1)); }); });
}
return out7_25030;
}
// function 69101
Value w2990(const Call& c) { (void)c;   const Value q2_25181 = c.fn->held_()[0];  Value y2_25201 = c[0]; Value i_25202 = c[1]; Value l_25203 = c[2]; 
return Value((!truthy(i_25202) || ({ double t49963 = (num(y2_25201) - num(element(l_25203, (num(i_25202) - 1.0)))); (t49963 > ((num(get(q2_25181, NM(103), SITE(31919))) * 0.012) + 0.02)); })));
}
// function 69179
Value w3015(const Call& c) { (void)c;   const Value w_25279 = c.fn->held_()[0];  Value v_25299 = c[0]; 
return Value(less(v_25299, Value((num(w_25279) * 1.1)), 1));
}
// lens 72695
Value w3181(const Call& c) { Globals& G = *now_; (void)c;     const Value t51450 = c[0]; needObject(t51450); Value yaw_26308 = get(t51450, NM(828), SITE(32934)); Value pitch_26309 = get(t51450, NM(323), SITE(32935)); Value t51451 = get(t51450, NM(652), SITE(32936)); if (t51451.undef()) t51451 = Value(0.0); Value roll4_26310 = t51451; Value F6_26311 = get(t51450, NM(407), SITE(32937)); Value asp_26312 = get(t51450, NM(1633), SITE(32938)); Value t51452 = get(t51450, NM(1035), SITE(32939)); if (t51452.undef()) t51452 = Value(0.0); Value cy_26313 = t51452; Value t51453 = get(t51450, NM(346), SITE(32940)); if (t51453.undef()) t51453 = Value(0.35); Value near11_26314 = t51453; Value t51454 = get(t51450, NM(449), SITE(32941)); if (t51454.undef()) t51454 = Value(60000.0); Value far6_26315 = t51454; 
double cy__26316 = std::cos(num(yaw_26308)); double sy_26317 = std::sin(num(yaw_26308)); double cp_26318 = std::cos(num(pitch_26309)); double sp_26319 = std::sin(num(pitch_26309)); double cr_26320 = std::cos(num(roll4_26310)); double sr_26321 = std::sin(num(roll4_26310));
Box* X_26322 = box(listed({Value(cy__26316), Value(0.0), Value(sy_26317)})); Value f3_26323 = listed({Value((sy_26317 * cp_26318)), Value(sp_26319), Value(((-cy__26316) * cp_26318))}); Box* Y_26324 = box(listed({Value(((-sy_26317) * sp_26319)), Value(cp_26318), Value((cy__26316 * sp_26319))}));
Value X12_26325 = ({ const Value t51455 = X_26322->v; ({ const Value t51456[] = {Value(function(w3182, "", 2, {Value(cr_26320), Value(reinterpret_cast<uint64_t>(Y_26324), 0), Value(sr_26321)}, 2))}; invoke(t51455, NM(41), SITE(32942), t51456, uint32_t(1)); }); }); Value Y12_26326 = ({ const Value t51457 = Y_26324->v; ({ const Value t51458[] = {Value(function(w3183, "", 2, {Value(cr_26320), Value(reinterpret_cast<uint64_t>(X_26322), 0), Value(sr_26321)}, 2))}; invoke(t51457, NM(41), SITE(32943), t51458, uint32_t(1)); }); });
(void)(X_26322->v = X12_26325);
(void)(Y_26324->v = Y12_26326);
Value m3_26327 = call(G.M4_2244, undefined, nullptr, uint32_t(0)); double a2_26328 = ({ Value t51459 = add(far6_26315, near11_26314); (num(t51459) / (num(far6_26315) - num(near11_26314))); }); double b_26329 = ({ double t51460 = (((-2.0) * num(far6_26315)) * num(near11_26314)); (t51460 / (num(far6_26315) - num(near11_26314))); });
{ double i_26334 = 0.0;
for (; (i_26334 < 3.0); (i_26334 = (i_26334 + 1.0))) {
{
(void)({ double t51464 = (i_26334 * 4.0); ({ const double t51463 = (num(({ Value t51462 = X_26322->v; element(t51462, i_26334); })) * num(F6_26311)); put(m3_26327, Value(t51464), Value(t51463)); t51463; }); });
(void)({ double t51468 = ((i_26334 * 4.0) + 1.0); ({ const double t51467 = ({ double t51466 = ((num(({ Value t51465 = Y_26324->v; element(t51465, i_26334); })) * num(F6_26311)) * num(asp_26312)); (t51466 + (num(cy_26313) * num(element(f3_26323, i_26334)))); }); put(m3_26327, Value(t51468), Value(t51467)); t51467; }); });
(void)({ double t51470 = ((i_26334 * 4.0) + 2.0); ({ const double t51469 = (num(element(f3_26323, i_26334)) * a2_26328); put(m3_26327, Value(t51470), Value(t51469)); t51469; }); });
(void)({ double t51472 = ((i_26334 * 4.0) + 3.0); ({ const Value t51471 = element(f3_26323, i_26334); put(m3_26327, Value(t51472), t51471); t51471; }); });
}
} }
(void)({ const double t51473 = b_26329; put(m3_26327, Value(14.0), Value(t51473)); t51473; });
(void)({ const double t51476 = ({ const double t51475 = ({ const double t51474 = 0.0; put(m3_26327, Value(15.0), Value(t51474)); t51474; }); put(m3_26327, Value(13.0), Value(t51475)); t51475; }); put(m3_26327, Value(12.0), Value(t51476)); t51476; });
return m3_26327;
}
// X 74130
Value f3197(Value a2_26424, Value x_26399, Value m3_26401) { 
return add(x_26399, Value((num(a2_26424) * num(m3_26401))));
}
Value w3197(const Call& c) { (void)c; const Value x_26399 = c.fn->held_()[0]; const Value m3_26401 = c.fn->held_()[1]; return Value(f3197(c[0], x_26399, m3_26401)); }
// gab 74140
Value f3200(double a2_26429, double w2_26430, double H5_26431, double R3_26432, Value wall4_26433, Value roof4_26434, Value wood4_26435, Value walls2_26415, Value dim6_26410, Value css11_26404, Value mixc12_26405, Value K_26398, Value o_26402, Value L2_26406, Value c2_26403, Value X_26412, Value Yb_26413, Value x_26399, Value m3_26401, Value y_26400) { 
(void)({ const Value t51765 = walls2_26415; ({ const Value t51766[] = {listed({Value(a2_26429), Value(w2_26430), Value(H5_26431), Value(R3_26432)})}; invoke(t51765, NM(5), SITE(33117), t51766, uint32_t(1)); }); });
(void)({ Value t51767 = listed({listed({Value(a2_26429), Value(0.0)}), listed({Value(a2_26429), Value(H5_26431)}), listed({Value((a2_26429 + (w2_26430 / 2.0))), Value((H5_26431 + R3_26432))}), listed({Value((a2_26429 + w2_26430)), Value(H5_26431)}), listed({Value((a2_26429 + w2_26430)), Value(0.0)})}); f3199(t51767, f3195(wall4_26433, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406), c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
if (truthy(wood4_26435)) {
(void)({ Value t51768 = listed({listed({Value(a2_26429), Value((H5_26431 * 0.45))}), listed({Value(a2_26429), Value(H5_26431)}), listed({Value((a2_26429 + (w2_26430 / 2.0))), Value((H5_26431 + R3_26432))}), listed({Value((a2_26429 + w2_26430)), Value(H5_26431)}), listed({Value((a2_26429 + w2_26430)), Value((H5_26431 * 0.45))})}); f3199(t51768, f3195(wood4_26435, css11_26404, mixc12_26405, K_26398, o_26402, L2_26406), c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
}
(void)({ Value t51769 = listed({listed({Value((a2_26429 - 0.9)), Value((H5_26431 - 0.6))}), listed({Value((a2_26429 + (w2_26430 / 2.0))), Value(((H5_26431 + R3_26432) + 0.5))}), listed({Value(((a2_26429 + w2_26430) + 0.9)), Value((H5_26431 - 0.6))}), listed({Value((a2_26429 + (w2_26430 / 2.0))), Value(((H5_26431 + R3_26432) - 0.5))})}); f3199(t51769, f3196(roof4_26434, K_26398, dim6_26410, css11_26404, mixc12_26405, o_26402, L2_26406), c2_26403, X_26412, Yb_26413, x_26399, m3_26401, y_26400); });
return undefined;
}
// function 75896
Value w3235(const Call& c) { (void)c;   const Value K_26662 = c.fn->held_()[0]; const Value n3_26663 = c.fn->held_()[1]; const Value z_26664 = c.fn->held_()[2]; const Value i0_26665 = c.fn->held_()[3]; const Value N8_26666 = c.fn->held_()[4]; const Value x02_26667 = c.fn->held_()[5]; const Value SP_26669 = c.fn->held_()[6]; const Value Y_26670 = c.fn->held_()[7];   
return f3229(K_26662, n3_26663, z_26664, i0_26665, N8_26666, x02_26667, SP_26669, Y_26670);
}
// crust 77406
Value f3280(Value K_26968) { Globals& G = *now_; 
const Value t52894 = K_26968; needObject(t52894); Value c2_26969 = get(t52894, NM(127), SITE(33802)); Value css11_26970 = get(t52894, NM(359), SITE(33803)); Value L2_26971 = get(t52894, NM(97), SITE(33804)); Value mixc12_26972 = get(t52894, NM(360), SITE(33805)); Value sd_26973 = get(get(K_26968, NM(308), SITE(33806)), NM(296), SITE(33807)); Value zs_26974 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_26975 = ({ const Value t52895[] = {K_26968, TX(2010)}; call(G.share2_2432, undefined, t52895, uint32_t(2)); }); Value land_26976 = get(K_26968, NM(287), SITE(33808)); Value edge5_26977 = ({ const Value t52896[] = {({ const Value t52897 = L2_26971; ({ const Value t52898[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t52897, NM(393), SITE(33809), t52898, uint32_t(1)); }); }), get(L2_26971, NM(287), SITE(33810)), Value(0.3)}; call(mixc12_26972, undefined, t52896, uint32_t(3)); }); Value l_26978 = Value(array());

{ double e_26984 = 0.0;
for (; (e_26984 < 13.0); (e_26984 = (e_26984 + 1.0))) {
{
Value z_26985 = element(zs_26974, e_26984); double G14_26986 = (5.6 + (num(z_26985) * 0.034)); double m3_26987 = ({ Value t52900 = get(K_26968, NM(101), SITE(33811)); (num(t52900) / num(add(z_26985, get(K_26968, NM(409), SITE(33812))))); }); Value xl_26988 = ({ const Value t52901 = K_26968; ({ const Value t52902[] = {get(K_26968, NM(283), SITE(33813)), z_26985}; invoke(t52901, NM(419), SITE(33814), t52902, uint32_t(2)); }); }); double j0_26989 = (std::floor((({ Value t52903 = get(K_26968, NM(283), SITE(33815)); (num(t52903) - (((num(xl_26988) - num(get(get(K_26968, NM(259), SITE(33816)), NM(0), SITE(33817)))) + 20.0) / m3_26987)); }) / G14_26986)) - 1.0); double j1_26990 = (std::ceil((num(({ Value t52904 = get(K_26968, NM(283), SITE(33818)); add(t52904, Value(((num(add(get(K_26968, NM(422), SITE(33819)), Value(20.0))) - num(xl_26988)) / m3_26987))); })) / G14_26986)) + 1.0);
(void)({ const Value t52905 = c2_26969; invoke(t52905, NM(148), SITE(33820), nullptr, uint32_t(0)); });
double any2_26992 = 0.0;
{ double j_26995 = j0_26989;
for (; (j_26995 <= j1_26990); (j_26995 = (j_26995 + 1.0))) {
{
const Value t52908 = listOf(({ double t52907 = e_26984; f3281(t52907, j_26995, z_26985, sd_26973, zs_26974); })); Value X_26996 = element(t52908, 0.0); Value z1_26997 = element(t52908, 1.0);
if ((less(({ const Value t52909[] = {X_26996}; call(on13_26975, undefined, t52909, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_26996) - num(get(K_26968, NM(283), SITE(33821))))) > 1500.0))) {
continue;
}
const Value t52911 = listOf(({ double t52910 = e_26984; f3281(t52910, (j_26995 + 1.0), z_26985, sd_26973, zs_26974); })); Value Xb_26998 = element(t52911, 0.0); Value zb_26999 = element(t52911, 1.0); double G22_27000 = (5.6 + (num(element(zs_26974, (e_26984 + 1.0))) * 0.034)); double k_27001 = Jround(({ double t52912 = (num(X_26996) / G22_27000); (t52912 - (0.5 * double(i32((e_26984 + 1.0)) & i32(1.0)))); })); const Value t52914 = listOf(({ double t52913 = (e_26984 + 1.0); f3281(t52913, k_27001, element(zs_26974, (e_26984 + 1.0)), sd_26973, zs_26974); })); Value Xc_27002 = element(t52914, 0.0); Value zc_27003 = element(t52914, 1.0); Value x_27004 = ({ const Value t52915 = K_26968; ({ const Value t52916[] = {X_26996, z1_26997}; invoke(t52915, NM(419), SITE(33822), t52916, uint32_t(2)); }); }); Value yy_27005 = f3282(X_26996, z1_26997, K_26968, land_26976);
(void)({ const Value t52917 = c2_26969; ({ const Value t52918[] = {({ const Value t52919 = K_26968; ({ const Value t52920[] = {Xb_26998, zb_26999}; invoke(t52919, NM(419), SITE(33823), t52920, uint32_t(2)); }); }), f3282(Xb_26998, zb_26999, K_26968, land_26976)}; invoke(t52917, NM(149), SITE(33824), t52918, uint32_t(2)); }); });
(void)({ const Value t52921 = c2_26969; ({ const Value t52922[] = {x_27004, yy_27005}; invoke(t52921, NM(62), SITE(33825), t52922, uint32_t(2)); }); });
if ((e_26984 < 12.0)) {
(void)({ const Value t52923 = c2_26969; ({ const Value t52924[] = {({ const Value t52925 = K_26968; ({ const Value t52926[] = {Xc_27002, zc_27003}; invoke(t52925, NM(419), SITE(33826), t52926, uint32_t(2)); }); }), f3282(Xc_27002, zc_27003, K_26968, land_26976)}; invoke(t52923, NM(62), SITE(33827), t52924, uint32_t(2)); }); });
}
(void)(any2_26992 = 1.0);
}
} }
if (!truthy(any2_26992)) {
continue;
}
(void)({ const Value t52929 = ({ const Value t52927[] = {edge5_26977, Value(({ double t52928 = (0.5 * (1.0 - (e_26984 / 17.0))); (t52928 * (1.0 - (num(get(K_26968, NM(486), SITE(33828))) * 0.5))); }))}; call(css11_26970, undefined, t52927, uint32_t(2)); }); set(c2_26969, NM(146), t52929, SITE(33829)); t52929; });
(void)({ const double t52930 = Jmax(0.7, (0.12 * m3_26987)); set(c2_26969, NM(147), Value(t52930), SITE(33830)); t52930; });
(void)({ const Value t52931 = c2_26969; invoke(t52931, NM(150), SITE(33831), nullptr, uint32_t(0)); });
}
} }
(void)({ l_26978; undefined; });
return undefined;
}
// r 77478
Value f3289(double q2_27084, Value sd_27066, Box* g_27075, Value n3_27056) { Globals& G = *now_; 
return ({ const Value t53071[] = {sd_27066, Value((1800.0 + q2_27084)), g_27075->v, n3_27056}; call(G.hash_28, undefined, t53071, uint32_t(4)); });
}
// h4 77603
Value f3301(double q2_27196, Value K_27179, Value o_27183) { Globals& G = *now_; 
return ({ const Value t53246[] = {get(get(K_27179, NM(308), SITE(34026)), NM(296), SITE(34027)), Value((763.0 + q2_27196)), get(o_27183, NM(302), SITE(34028)), get(o_27183, NM(304), SITE(34029))}; call(G.hash_28, undefined, t53246, uint32_t(4)); });
}
// parapet 78788
Value f3366(Value K_27575) { Globals& G = *now_; 
if (truthy(({ const bool t54091 = !(equal(get(({ Value t54089 = get(K_27575, NM(487), SITE(34512)); element(t54089, get(K_27575, NM(488), SITE(34513))); }), NM(1652), SITE(34514)), TX(2049)) || equal(get(({ Value t54090 = get(K_27575, NM(487), SITE(34515)); element(t54090, get(K_27575, NM(490), SITE(34516))); }), NM(1652), SITE(34517)), TX(2049))); t54091 ? Value(t54091) : get(K_27575, NM(311), SITE(34518)); }))) {
return undefined;
}
const Value t54092 = K_27575; needObject(t54092); Value c2_27576 = get(t54092, NM(127), SITE(34519)); Value css11_27577 = get(t54092, NM(359), SITE(34520)); Value mixc12_27578 = get(t54092, NM(360), SITE(34521)); Value L2_27579 = get(t54092, NM(97), SITE(34522)); Value world_27580 = get(t54092, NM(308), SITE(34523)); Value sd_27581 = get(world_27580, NM(296), SITE(34524)); double z_27582 = 41.6; double m3_27583 = ({ Value t54093 = get(K_27575, NM(101), SITE(34525)); (num(t54093) / num(add(Value(z_27582), get(K_27575, NM(409), SITE(34526))))); }); Value xl_27584 = ({ const Value t54094 = K_27575; ({ const Value t54095[] = {get(K_27575, NM(283), SITE(34527)), Value(z_27582)}; invoke(t54094, NM(419), SITE(34528), t54095, uint32_t(2)); }); }); double a2_27585 = (std::floor((({ Value t54096 = get(K_27575, NM(283), SITE(34529)); (num(t54096) - ((num(xl_27584) - num(get(get(K_27575, NM(259), SITE(34530)), NM(0), SITE(34531)))) / m3_27583)); }) / 1.6)) - 1.0); double b_27586 = (std::ceil((num(({ Value t54097 = get(K_27575, NM(283), SITE(34532)); add(t54097, Value(((num(get(K_27575, NM(422), SITE(34533))) - num(xl_27584)) / m3_27583))); })) / 1.6)) + 1.0); Value on13_27587 = ({ const Value t54098[] = {K_27575, TX(2048)}; call(G.share3_2499, undefined, t54098, uint32_t(2)); }); Value col_27588 = ({ const Value t54099 = L2_27579; ({ const Value t54100[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t54099, NM(393), SITE(34534), t54100, uint32_t(1)); }); }); Value l_27589 = Value(array());

{ double j_27603 = a2_27585;
for (; (j_27603 <= b_27586); (j_27603 = (j_27603 + 1.0))) {
{
double X_27604 = (j_27603 * 1.6);
if ((((less(({ const Value t54102[] = {sd_27581, Value(X_27604)}; call(G.edge4_2496, undefined, t54102, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t54103[] = {Value(X_27604)}; call(on13_27587, undefined, t54103, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t54104 = K_27575; ({ const Value t54105[] = {Value(X_27604), Value(20.0)}; invoke(t54104, NM(427), SITE(34535), t54105, uint32_t(2)); }); }))) || less(({ const Value t54106[] = {sd_27581, Value(1760.0), Value(std::floor((X_27604 / 46.0)))}; call(G.hash_28, undefined, t54106, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f3367(l_27589, c2_27576, css11_27577, mixc12_27578, col_27588, L2_27579, K_27575, m3_27583, sd_27581);
continue;
}
}
(void)({ const Value t54107 = l_27589; ({ const Value t54108[] = {listed({({ const Value t54109 = K_27575; ({ const Value t54110[] = {Value(X_27604), Value(z_27582)}; invoke(t54109, NM(419), SITE(34536), t54110, uint32_t(2)); }); }), ({ const Value t54111 = K_27575; ({ const Value t54112[] = {({ const Value t54113 = world_27580; ({ const Value t54114[] = {Value(X_27604)}; invoke(t54113, NM(481), SITE(34537), t54114, uint32_t(1)); }); }), Value(z_27582)}; invoke(t54111, NM(420), SITE(34538), t54112, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t54115[] = {sd_27581, Value(1761.0), Value(j_27603)}; call(G.hash_28, undefined, t54115, uint32_t(3)); })))) * m3_27583)), Value(j_27603)})}; invoke(t54107, NM(5), SITE(34539), t54108, uint32_t(1)); }); });
}
} }
(void)f3367(l_27589, c2_27576, css11_27577, mixc12_27578, col_27588, L2_27579, K_27575, m3_27583, sd_27581);
return undefined;
}
// function 82440
Value w3379(const Call& c) { (void)c;     Value a2_27675 = c[0]; Value b_27676 = c[1]; 
return Value(({ Value t54416 = lengthOf(b_27676, SITE(34694)); (num(t54416) - num(lengthOf(a2_27675, SITE(34695)))); }));
}
// front 83349
Value w3418(const Call& c) { (void)c;   const double x_27873 = num(c.fn->held_()[0]); const double r_27874 = num(c.fn->held_()[1]); const Value s2_27875 = c.fn->held_()[2]; const Value P14_27871 = c.fn->held_()[3]; const Value wood4_27876 = c.fn->held_()[4];   
return f3416((-0.7), 9.0, x_27873, r_27874, s2_27875, P14_27871, wood4_27876);
}
// function 88238
Value w3598(const Call& c) { (void)c;   const double a2_29405 = num(c.fn->held_()[0]);  Value __29407 = c[0]; Value k_29408 = c[1]; 
return listed({listed({Value(((a2_29405 + 0.3) + (num(k_29408) * 0.4))), Value(0.2)}), listed({Value(((a2_29405 + 0.3) + (num(k_29408) * 0.4))), Value(2.6)})});
}
// ok2 92293
bool f3630(double X_29701, Value K_29677) { Globals& G = *now_; 
return less(({ const Value t58571[] = {K_29677, Value(X_29701), TX(2135)}; call(G.share4_2896, undefined, t58571, uint32_t(3)); }), Value(0.6), 1);
}
// domes 92337
Value f3633(Value K_29718, Value n3_29719, Value z_29720, Value i0_29721, Value N8_29722, Value x02_29723, Value dx_29724, Value SP_29725, Value Y_29726) { Globals& G = *now_; 
const Value t58610 = K_29718; needObject(t58610); Value c2_29727 = get(t58610, NM(127), SITE(37226)); Value css11_29728 = get(t58610, NM(359), SITE(37227)); Value L2_29729 = get(t58610, NM(97), SITE(37228)); Value f3_29730 = get(t58610, NM(101), SITE(37229)); Value dz_29731 = get(t58610, NM(409), SITE(37230)); Value world_29732 = get(t58610, NM(308), SITE(37231)); Value land_29733 = get(t58610, NM(287), SITE(37232)); double m3_29734 = (num(f3_29730) / num(add(z_29720, dz_29731))); Value G14_29735 = element(G.DOME_2898, z_29720); Value col_29736 = ({ const Value t58611 = K_29718; ({ const Value t58612[] = {z_29720, ({ const Value t58613 = L2_29729; ({ const Value t58614[] = {listed({Value(96.0), Value(112.0), Value(74.0)})}; invoke(t58613, NM(393), SITE(37233), t58614, uint32_t(1)); }); })}; invoke(t58611, NM(408), SITE(37234), t58612, uint32_t(2)); }); }); double a2_29737 = (std::floor(((num(i0_29721) * num(dx_29724)) / num(G14_29735))) - 1.0); double b_29738 = (std::ceil(((num(add(i0_29721, N8_29722)) * num(dx_29724)) / num(G14_29735))) + 1.0);
(void)({ const double t58615 = 0.8; set(c2_29727, NM(147), Value(t58615), SITE(37235)); t58615; });
{ Box* i_29739 = box(Value(a2_29737));
for (bool t58616 = false;; t58616 = true) { if (t58616) { i_29739 = box(i_29739->v); (i_29739->v = Value((num(i_29739->v) + 1.0)));
 } if (!less(i_29739->v, Value(b_29738), 2)) break;
{

if (less(f3634(0.0, world_29732, n3_29719, i_29739), Value(0.52), 1)) {
continue;
}
double X_29741 = (num(({ Value t58617 = i_29739->v; add(t58617, f3634(1.0, world_29732, n3_29719, i_29739)); })) * num(G14_29735));
if (less(({ const Value t58618[] = {K_29718, Value(X_29741), TX(2135)}; call(G.share4_2896, undefined, t58618, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W6_29742 = (num(G14_29735) * (0.16 + (0.26 * num(f3634(2.0, world_29732, n3_29719, i_29739))))); double H5_29743 = (less(z_29720, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3634(3.0, world_29732, n3_29719, i_29739))))); double k_29744 = Jmax(10.0, Jround(((W6_29742 * 2.0) / 5.0))); Value y_29745 = add(({ const Value t58619 = K_29718; ({ const Value t58620[] = {({ Value t58623 = get(element(get(land_29733, NM(704), SITE(37236)), n3_29719), NM(103), SITE(37237)); element(t58623, ({ const Value t58621 = land_29733; ({ const Value t58622[] = {n3_29719, f3_29730, Value(Jround((X_29741 / num(dx_29724))))}; invoke(t58621, NM(1353), SITE(37238), t58622, uint32_t(3)); }); })); }), z_29720}; invoke(t58619, NM(420), SITE(37239), t58620, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t58626 = ({ const Value t58624 = K_29718; ({ const Value t58625[] = {Value((X_29741 + W6_29742)), z_29720}; invoke(t58624, NM(419), SITE(37240), t58625, uint32_t(2)); }); }); less(t58626, get(get(K_29718, NM(259), SITE(37241)), NM(0), SITE(37242)), 0); }) || ({ Value t58629 = ({ const Value t58627 = K_29718; ({ const Value t58628[] = {Value((X_29741 - W6_29742)), z_29720}; invoke(t58627, NM(419), SITE(37243), t58628, uint32_t(2)); }); }); less(t58629, get(K_29718, NM(422), SITE(37244)), 1); }))) {
continue;
}
(void)({ const Value t58630 = c2_29727; invoke(t58630, NM(148), SITE(37245), nullptr, uint32_t(0)); });
(void)({ const Value t58631 = c2_29727; ({ const Value t58632[] = {({ const Value t58633 = K_29718; ({ const Value t58634[] = {Value((X_29741 - W6_29742)), z_29720}; invoke(t58633, NM(419), SITE(37246), t58634, uint32_t(2)); }); }), y_29745}; invoke(t58631, NM(149), SITE(37247), t58632, uint32_t(2)); }); });
{ double e_29747 = 0.0;
for (; (e_29747 <= k_29744); (e_29747 = (e_29747 + 1.0))) {
{
double u_29748 = (((e_29747 / k_29744) * 2.0) - 1.0); double h4_29749 = ({ double t58637 = ((H5_29743 * (1.0 - ((u_29748 * u_29748) * 0.82))) * (0.72 + (0.28 * num(({ const Value t58636[] = {i_29739->v, Value(e_29747), n3_29719}; call(G.hash_28, undefined, t58636, uint32_t(3)); }))))); (t58637 * (truthy(double(i32(e_29747) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t58638 = c2_29727; ({ const Value t58639[] = {({ const Value t58640 = K_29718; ({ const Value t58641[] = {Value((X_29741 + (u_29748 * W6_29742))), z_29720}; invoke(t58640, NM(419), SITE(37248), t58641, uint32_t(2)); }); }), Value((num(y_29745) - (h4_29749 * m3_29734)))}; invoke(t58638, NM(62), SITE(37249), t58639, uint32_t(2)); }); });
}
} }
(void)({ const Value t58642 = c2_29727; ({ const Value t58643[] = {({ const Value t58644 = K_29718; ({ const Value t58645[] = {Value((X_29741 + W6_29742)), z_29720}; invoke(t58644, NM(419), SITE(37250), t58645, uint32_t(2)); }); }), y_29745}; invoke(t58642, NM(62), SITE(37251), t58643, uint32_t(2)); }); });
(void)({ const Value t58646 = c2_29727; invoke(t58646, NM(158), SITE(37252), nullptr, uint32_t(0)); });
(void)({ const Value t58650 = ({ const Value t58647[] = {(less(f3634(4.0, world_29732, n3_29719, i_29739), Value(0.4), 0) ? ({ const Value t58648 = K_29718; ({ const Value t58649[] = {col_29736, get(L2_29729, NM(287), SITE(37253)), Value(0.2)}; invoke(t58648, NM(360), SITE(37254), t58649, uint32_t(3)); }); }) : col_29736)}; call(css11_29728, undefined, t58647, uint32_t(1)); }); set(c2_29727, NM(49), t58650, SITE(37255)); t58650; });
(void)({ const Value t58651 = c2_29727; invoke(t58651, NM(74), SITE(37256), nullptr, uint32_t(0)); });
(void)({ const Value t58657 = ({ const Value t58652[] = {({ const Value t58653 = K_29718; ({ const Value t58654[] = {get(K_29718, NM(92), SITE(37257)), get(L2_29729, NM(399), SITE(37258)), Value((num(({ const Value t58655 = K_29718; ({ const Value t58656[] = {z_29720}; invoke(t58655, NM(415), SITE(37259), t58656, uint32_t(1)); }); })) * 0.8))}; invoke(t58653, NM(360), SITE(37260), t58654, uint32_t(3)); }); }), Value(0.5)}; call(css11_29728, undefined, t58652, uint32_t(2)); }); set(c2_29727, NM(146), t58657, SITE(37261)); t58657; });
(void)({ const Value t58658 = c2_29727; invoke(t58658, NM(150), SITE(37262), nullptr, uint32_t(0)); });
if ((less(z_29720, Value(1000.0), 0) && less(get(L2_29729, NM(389), SITE(37263)), Value(0.05), 1))) {
{
(void)({ const Value t58659 = c2_29727; invoke(t58659, NM(148), SITE(37264), nullptr, uint32_t(0)); });
{ double e_29750 = 1.0;
for (; (e_29750 < k_29744); (void)(e_29750 = (e_29750 + 2.0))) {
{
double u_29751 = (((e_29750 / k_29744) * 2.0) - 1.0); Value x_29752 = ({ const Value t58661 = K_29718; ({ const Value t58662[] = {Value((X_29741 + (u_29751 * W6_29742))), z_29720}; invoke(t58661, NM(419), SITE(37265), t58662, uint32_t(2)); }); }); double h4_29753 = ((H5_29743 * (1.0 - ((u_29751 * u_29751) * 0.82))) * m3_29734);
(void)({ const Value t58663 = c2_29727; ({ const Value t58664[] = {x_29752, y_29745}; invoke(t58663, NM(149), SITE(37266), t58664, uint32_t(2)); }); });
(void)({ const Value t58665 = c2_29727; ({ const Value t58666[] = {x_29752, Value((num(y_29745) - (h4_29753 * 0.55)))}; invoke(t58665, NM(62), SITE(37267), t58666, uint32_t(2)); }); });
}
} }
(void)({ const Value t58672 = ({ const Value t58667[] = {({ const Value t58668 = K_29718; ({ const Value t58669[] = {({ const Value t58670 = L2_29729; ({ const Value t58671[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t58670, NM(393), SITE(37268), t58671, uint32_t(1)); }); }), get(L2_29729, NM(287), SITE(37269)), Value(0.3)}; invoke(t58668, NM(360), SITE(37270), t58669, uint32_t(3)); }); }), Value(0.55)}; call(css11_29728, undefined, t58667, uint32_t(2)); }); set(c2_29727, NM(146), t58672, SITE(37271)); t58672; });
(void)({ const Value t58673 = c2_29727; invoke(t58673, NM(150), SITE(37272), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// commuter 98737
Value f3779(Value K_31059, Value P14_31060, double x_31061, double dir_31062, bool head5_31063, bool tail3_31064, Value k_31065) { Globals& G = *now_; 
Value f3_31066 = ({ const Value t61971[] = {K_31059}; call(G.near6_1563, undefined, t61971, uint32_t(1)); }); Value q2_31067 = ({ Value t61972 = G.LINE2_3065; element(t61972, double(i32(num(k_31065)) & i32(3.0))); }); const Value t61973 = K_31059; needObject(t61973); Value L2_31068 = get(t61973, NM(97), SITE(38839)); double a2_31069 = (x_31061 - 9.9);
if ((({ Value t61976 = ({ const Value t61974 = P14_31060; ({ const Value t61975[] = {Value((a2_31069 + 20.0))}; invoke(t61974, NM(300), SITE(38840), t61975, uint32_t(1)); }); }); less(t61976, Value((num(get(get(K_31059, NM(259), SITE(38841)), NM(0), SITE(38842))) - 5.0)), 0); }) || ({ Value t61979 = ({ const Value t61977 = P14_31060; ({ const Value t61978[] = {Value(a2_31069)}; invoke(t61977, NM(300), SITE(38843), t61978, uint32_t(1)); }); }); less(t61979, add(get(K_31059, NM(422), SITE(38844)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t61980 = P14_31060; ({ const Value t61981[] = {Value(a2_31069), Value(1.0), Value(19.8), Value(2.75), ({ const Value t61982[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_31066, undefined, t61982, uint32_t(1)); })}; invoke(t61980, NM(259), SITE(38845), t61981, uint32_t(5)); }); });
(void)({ const Value t61983 = P14_31060; ({ const Value t61984[] = {Value(a2_31069), Value(3.3), Value(19.8), Value(0.3), ({ const Value t61985[] = {q2_31067}; call(f3_31066, undefined, t61985, uint32_t(1)); }), Value(false)}; invoke(t61983, NM(259), SITE(38846), t61984, uint32_t(6)); }); });
(void)({ const Value t61986 = P14_31060; ({ const Value t61987[] = {Value(a2_31069), Value(1.5), Value(19.8), Value(0.22), ({ const Value t61988[] = {q2_31067}; call(f3_31066, undefined, t61988, uint32_t(1)); }), Value(false)}; invoke(t61986, NM(259), SITE(38847), t61987, uint32_t(6)); }); });
Value l_31070 = ({ const Value t61989 = K_31059; ({ const Value t61990[] = {({ const Value t61991 = K_31059; ({ const Value t61992[] = {({ const Value t61993 = K_31059; ({ const Value t61994[] = {({ const Value t61995 = L2_31068; ({ const Value t61996[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t61995, NM(393), SITE(38848), t61996, uint32_t(1)); }); }), get(L2_31068, NM(399), SITE(38849)), Value(0.25)}; invoke(t61993, NM(360), SITE(38850), t61994, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t61997[] = {K_31059}; call(G.eve_1652, undefined, t61997, uint32_t(1)); }))))}; invoke(t61991, NM(360), SITE(38851), t61992, uint32_t(3)); }); })}; invoke(t61989, NM(359), SITE(38852), t61990, uint32_t(1)); }); });
{ double e_31071 = 0.0;
for (; (e_31071 < 4.0); (e_31071 = (e_31071 + 1.0))) {
{
(void)({ const Value t61999 = P14_31060; ({ const Value t62000[] = {Value(((a2_31069 + 1.0) + (e_31071 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t62001[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_31066, undefined, t62001, uint32_t(1)); })}; invoke(t61999, NM(259), SITE(38853), t62000, uint32_t(5)); }); });
(void)({ const Value t62002 = P14_31060; ({ const Value t62003[] = {Value(((a2_31069 + 1.15) + (e_31071 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_31070, Value(false)}; invoke(t62002, NM(259), SITE(38854), t62003, uint32_t(6)); }); });
(void)({ const Value t62004 = P14_31060; ({ const Value t62005[] = {Value(((a2_31069 + 2.7) + (e_31071 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_31070, Value(false)}; invoke(t62004, NM(259), SITE(38855), t62005, uint32_t(6)); }); });
}
} }
if ((head5_31063 || tail3_31064)) {
{
double e_31072 = ((((head5_31063 ? 1.0 : (-1.0)) * dir_31062) > 0.0) ? (a2_31069 + 18.9) : (a2_31069 - 0.05));
(void)({ const Value t62006 = P14_31060; ({ const Value t62007[] = {Value(e_31072), Value(2.2), Value(0.95), Value(1.2), ({ const Value t62008[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_31066, undefined, t62008, uint32_t(1)); })}; invoke(t62006, NM(259), SITE(38856), t62007, uint32_t(5)); }); });
if ((less(({ const Value t62009[] = {K_31059}; call(G.eve_1652, undefined, t62009, uint32_t(1)); }), Value(0.05), 1) || head5_31063)) {
(void)({ const Value t62010[] = {K_31059, ({ const Value t62011 = P14_31060; ({ const Value t62012[] = {Value(((((head5_31063 ? 1.0 : (-1.0)) * dir_31062) > 0.0) ? (a2_31069 + 19.9) : a2_31069))}; invoke(t62011, NM(300), SITE(38857), t62012, uint32_t(1)); }); }), ({ const Value t62013 = P14_31060; ({ const Value t62014[] = {Value(1.6)}; invoke(t62013, NM(367), SITE(38858), t62014, uint32_t(1)); }); }), Value((2.4 * num(get(P14_31060, NM(361), SITE(38859))))), (head5_31063 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED5_1636), Value((0.3 + (0.5 * num(({ const Value t62015[] = {K_31059}; call(G.eve_1652, undefined, t62015, uint32_t(1)); })))))}; call(G.glow_1567, undefined, t62010, uint32_t(6)); });
}
}
}
(void)({ const Value t62016 = P14_31060; ({ const Value t62017[] = {Value((a2_31069 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62018[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_31066, undefined, t62018, uint32_t(1)); })}; invoke(t62016, NM(259), SITE(38860), t62017, uint32_t(5)); }); });
(void)({ const Value t62019 = P14_31060; ({ const Value t62020[] = {Value((a2_31069 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t62021[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_31066, undefined, t62021, uint32_t(1)); })}; invoke(t62019, NM(259), SITE(38861), t62020, uint32_t(5)); }); });
(void)({ const Value t62022 = P14_31060; ({ const Value t62023[] = {listed({listed({listed({Value((a2_31069 + 9.0)), Value(3.75)}), listed({Value((a2_31069 + 9.8)), Value(4.7)}), listed({Value((a2_31069 + 10.6)), Value(3.75)})})}), ({ const Value t62024[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_31066, undefined, t62024, uint32_t(1)); }), Value(1.0)}; invoke(t62022, NM(372), SITE(38862), t62023, uint32_t(3)); }); });
return undefined;
}
// robed2 100102
Value f3817(Value K_31353, Value X_31354, Value z_31355, Value seed2_31356, Value o_31357) { Globals& G = *now_; if (missing(o_31357)) o_31357 = Value(object()); 
Value l_31358 = (truthy(get(o_31357, NM(818), SITE(39313))) ? G.COTTON2_3095 : G.SILK2_3094); Value q2_31359 = ({ const Value t62859 = get(o_31357, NM(368), SITE(39314)); truthy(t62859) ? t62859 : element(l_31358, ({ const Value t62857[] = {Value(({ double t62858 = (num(seed2_31356) * 5.0); (t62858 + double(i32(num(seed2_31356)) >> (u32(2.0) & 31))); })), lengthOf(l_31358, SITE(39315))}; call(G.mod2_1706, undefined, t62857, uint32_t(2)); })); }); Value b_31360 = ({ const Value t62864 = get(o_31357, NM(152), SITE(39316)); truthy(t62864) ? t62864 : (truthy(get(o_31357, NM(818), SITE(39317))) ? ({ Value t62861 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t62861, ({ const Value t62860[] = {seed2_31356, Value(3.0)}; call(G.mod2_1706, undefined, t62860, uint32_t(2)); })); }) : ({ Value t62863 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t62863, ({ const Value t62862[] = {seed2_31356, Value(4.0)}; call(G.mod2_1706, undefined, t62862, uint32_t(2)); })); })); }); const Value t62865 = o_31357; needObject(t62865); Value t62866 = get(t62865, NM(121), SITE(39318)); if (t62866.undef()) t62866 = Value(1.0); Value dir_31361 = t62866; Value walk4_31362 = get(t62865, NM(93), SITE(39319)); Value pose3_31363 = get(t62865, NM(94), SITE(39320)); Value t62867 = get(t62865, NM(88), SITE(39321)); if (t62867.undef()) t62867 = Value(1.0); Value k_31364 = t62867; Value has8_31365 = get(t62865, NM(10), SITE(39322)); Value x_31366 = ({ const Value t62868 = K_31353; ({ const Value t62869[] = {X_31354, z_31355}; invoke(t62868, NM(419), SITE(39323), t62869, uint32_t(2)); }); });
if ((less(x_31366, Value((num(get(get(K_31353, NM(259), SITE(39324)), NM(0), SITE(39325))) - 30.0)), 0) || less(x_31366, add(get(K_31353, NM(422), SITE(39326)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t62870 = K_31353; ({ const Value t62871[] = {X_31354, z_31355, ({ Obj* t62872 = object(9); copyInto(t62872, ({ const Value t62873 = K_31353; ({ const Value t62874[] = {seed2_31356}; invoke(t62873, NM(466), SITE(39327), t62874, uint32_t(1)); }); })); t62872->put(NM(116), ({ const Value t62875[] = {q2_31359}; call(G.hex4_3093, undefined, t62875, uint32_t(1)); })); t62872->put(NM(115), ({ const Value t62876[] = {({ const Value t62877 = q2_31359; ({ const Value t62878[] = {Value(function(w3818, "", 1, {}, 2))}; invoke(t62877, NM(41), SITE(39328), t62878, uint32_t(1)); }); })}; call(G.hex4_3093, undefined, t62876, uint32_t(1)); })); t62872->put(NM(121), dir_31361); t62872->put(NM(93), walk4_31362); t62872->put(NM(94), pose3_31363); t62872->put(NM(88), k_31364); t62872->put(NM(10), has8_31365); copyInto(t62872, ({ const Value t62879 = get(o_31357, NM(1559), SITE(39329)); truthy(t62879) ? t62879 : Value(object()); })); Value{t62872}; })}; invoke(t62870, NM(312), SITE(39330), t62871, uint32_t(3)); }); });
double m3_31367 = (({ Value t62880 = get(K_31353, NM(101), SITE(39331)); (num(t62880) / num(add(z_31355, get(K_31353, NM(409), SITE(39332))))); }) * num(k_31364)); double y_31368 = ({ Value t62889 = ({ Value t62887 = ({ const Value t62881 = K_31353; ({ const Value t62882[] = {(less(z_31355, Value(52.0), 0) ? ({ const Value t62883 = get(K_31353, NM(308), SITE(39333)); ({ const Value t62884[] = {X_31354}; invoke(t62883, NM(481), SITE(39334), t62884, uint32_t(1)); }); }) : ({ const Value t62885 = get(K_31353, NM(287), SITE(39335)); ({ const Value t62886[] = {X_31354, z_31355}; invoke(t62885, NM(6), SITE(39336), t62886, uint32_t(2)); }); })), z_31355}; invoke(t62881, NM(420), SITE(39337), t62882, uint32_t(2)); }); }); add(t62887, Value((less(z_31355, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t62889) - (num(({ const Value t62888 = get(o_31357, NM(104), SITE(39338)); truthy(t62888) ? t62888 : Value(0.0); })) * m3_31367)); });
if (((m3_31367 < 6.0) || equal(pose3_31363, TX(877)))) {
return undefined;
}
Value P14_31369 = ({ const Value t62890[] = {K_31353, x_31366, Value(y_31368), Value(m3_31367), ({ const Value t62891 = K_31353; ({ const Value t62892[] = {get(K_31353, NM(92), SITE(39339)), Value(0.5)}; invoke(t62891, NM(359), SITE(39340), t62892, uint32_t(2)); }); }), dir_31361}; call(G.pen4_1643, undefined, t62890, uint32_t(6)); }); Value f3_31370 = ({ const Value t62893[] = {K_31353}; call(G.near6_1563, undefined, t62893, uint32_t(1)); }); double st4_31371 = (equal(walk4_31362, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk4_31362)))));
(void)({ const Value t62894 = P14_31369; ({ const Value t62895[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_31371)), Value(0.1)}), listed({Value((0.2 + st4_31371)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t62896[] = {q2_31359}; call(f3_31370, undefined, t62896, uint32_t(1)); }), Value((m3_31367 > 14.0))}; invoke(t62894, NM(129), SITE(39341), t62895, uint32_t(3)); }); });
(void)({ const Value t62897 = P14_31369; ({ const Value t62898[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_31371)), Value(0.12)})})}), ({ const Value t62899[] = {({ const Value t62900[] = {q2_31359, G.BLACK8_1635, Value(0.3)}; call(G.rgb3_1647, undefined, t62900, uint32_t(3)); })}; call(f3_31370, undefined, t62899, uint32_t(1)); }), Value(0.7)}; invoke(t62897, NM(372), SITE(39342), t62898, uint32_t(3)); }); });
(void)({ const Value t62901 = P14_31369; ({ const Value t62902[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t62903[] = {b_31360}; call(f3_31370, undefined, t62903, uint32_t(1)); }), Value(false)}; invoke(t62901, NM(259), SITE(39343), t62902, uint32_t(6)); }); });
if ((!equal(get(o_31357, NM(1689), SITE(39344)), Value(1.0)) && (m3_31367 > 7.0))) {
(void)({ const Value t62904 = P14_31369; ({ const Value t62905[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t62906[] = {b_31360}; call(f3_31370, undefined, t62906, uint32_t(1)); }), Value(false)}; invoke(t62904, NM(259), SITE(39345), t62905, uint32_t(6)); }); });
}
if (!equal(get(o_31357, NM(1690), SITE(39346)), Value(0.0))) {
(void)({ const Value t62907 = P14_31369; ({ const Value t62908[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t62909[] = {({ const Value t62910[] = {q2_31359, G.BLACK8_1635, Value(0.1)}; call(G.rgb3_1647, undefined, t62910, uint32_t(3)); })}; call(f3_31370, undefined, t62909, uint32_t(1)); }), Value(false)}; invoke(t62907, NM(129), SITE(39347), t62908, uint32_t(3)); }); });
}
return undefined;
}
// over16 101363
Value f3825(Value K_31447, Value n3_31448, Value z_31449, Value i0_31450, Value N8_31451, Value x02_31452, Value dx_31453, Value SP_31454, Value Y_31455) { Globals& G = *now_; 
Value A3_31456 = ({ Value t63120 = get(K_31447, NM(487), SITE(39464)); element(t63120, get(K_31447, NM(488), SITE(39465))); }); Value B8_31457 = ({ Value t63121 = get(K_31447, NM(487), SITE(39466)); element(t63121, get(K_31447, NM(490), SITE(39467))); });
(void)({ const Value t63122[] = {Value(function(w3827, "", 0, {z_31449, K_31447, n3_31448, i0_31450, N8_31451, x02_31452, dx_31453, SP_31454, Y_31455, A3_31456, B8_31457}, 2))}; call(G.plain_236, undefined, t63122, uint32_t(1)); });
(void)f2538(K_31447, n3_31448, z_31449, i0_31450, N8_31451, x02_31452, dx_31453, SP_31454, Y_31455);
if (truthy(({ const Value t63123 = f3826(TX(1774), A3_31456, B8_31457); !truthy(t63123) ? t63123 : Value(((equal(z_31449, Value(3600.0)) || equal(z_31449, Value(1800.0))) || equal(z_31449, Value(480.0)))); }))) {
(void)f2417(K_31447, n3_31448, z_31449, i0_31450, N8_31451, x02_31452, dx_31453, SP_31454, Y_31455);
}
return undefined;
}
Value w3825(const Call& c) { (void)c;  return Value(f3825(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// put5 103348
Value f3934(Value p_32030, Value uv_32031, Value k_32032, double m3_32033, Value n3_32034, Value V3_31884, Value len_31848) { 
return ({ const Value t64332 = V3_31884; ({ const Value t64333[] = {Value((num(element(p_32030, 0.0)) / 100.0)), Value((num(element(p_32030, 1.0)) / 100.0)), Value((({ double t64334 = (num(len_31848) / 2.0); (t64334 - num(element(p_32030, 2.0))); }) / 100.0)), element(uv_32031, 0.0), element(uv_32031, 1.0), k_32032, Value(m3_32033), element(n3_32034, 0.0), element(n3_32034, 1.0), Value((-num(element(n3_32034, 2.0))))}; invoke(t64332, NM(5), SITE(40147), t64333, uint32_t(10)); }); });
}
// f3 103476
Value w3966(const Call& c) { (void)c;   const double tw_31852 = num(c.fn->held_()[0]); const double kE_31854 = num(c.fn->held_()[1]); const double S37_31842 = num(c.fn->held_()[2]); const double sideY_31851 = num(c.fn->held_()[3]); const double th_31853 = num(c.fn->held_()[4]); const double TT_31844 = num(c.fn->held_()[5]);  Value p_32206 = c[0]; 
return ({ Value t64536 = element(p_32206, 0.0); f3933(t64536, element(p_32206, 1.0), Value(0.0), tw_31852, kE_31854, S37_31842, sideY_31851, th_31853, TT_31844); });
}
// function 103833
Value w4040(const Call& c) { (void)c;     Value p_32594 = c[0]; 
return element(p_32594, 0.0);
}
// function 103852
Value w4045(const Call& c) { (void)c;   const Value r_32612 = c.fn->held_()[0];  Value q2_32619 = c[0]; 
return ({ Arr* t64781 = array(2); spread(t64781, q2_32619); t64781->push(add(r_32612, Value(1.0))); Value{t64781}; });
}
// function 125399
Value w4120(const Call& c) { (void)c;   const double s2_33008 = num(c.fn->held_()[0]);  const Value t66008 = listOf(c[0]); Value u_33015 = element(t66008, 0.0); Value v_33016 = element(t66008, 1.0); 
return listed({Value((num(u_33015) * s2_33008)), v_33016});
}
// limb5 128037
Value f4163(Value c2_33313, double w_33314, Value x02_33315, Value y02_33316, Value x12_33317, Value y12_33318, Value x2_33319, Value y2_33320, Value tint4_33321, Value fill_33322) { Globals& G = *now_; 
bool thin2_33323 = less(G.Fk_3852, Value(14.0), 0);
(void)({ const Value t66729 = c2_33313; invoke(t66729, NM(148), SITE(41250), nullptr, uint32_t(0)); });
(void)({ const Value t66730 = c2_33313; ({ const Value t66731[] = {x02_33315, y02_33316}; invoke(t66730, NM(149), SITE(41251), t66731, uint32_t(2)); }); });
(void)({ const Value t66732 = c2_33313; ({ const Value t66733[] = {x12_33317, y12_33318}; invoke(t66732, NM(62), SITE(41252), t66733, uint32_t(2)); }); });
(void)({ const Value t66734 = c2_33313; ({ const Value t66735[] = {x2_33319, y2_33320}; invoke(t66734, NM(62), SITE(41253), t66735, uint32_t(2)); }); });
(void)({ const double t66736 = (less(G.Fk_3852, Value(11.0), 0) ? Jmax(1.1, ((w_33314 * num(G.Fk_3852)) + 0.5)) : Jmax((thin2_33323 ? 2.2 : 3.0), ((w_33314 * num(G.Fk_3852)) + 1.7))); set(c2_33313, NM(147), Value(t66736), SITE(41254)); t66736; });
(void)({ const Value t66737 = (less(G.Fk_3852, Value(11.0), 0) ? fill_33322 : tint4_33321); set(c2_33313, NM(146), t66737, SITE(41255)); t66737; });
(void)({ const Value t66738 = c2_33313; invoke(t66738, NM(150), SITE(41256), nullptr, uint32_t(0)); });
if (less(G.Fk_3852, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t66739 = Jmax((thin2_33323 ? 0.7 : 1.0), (w_33314 * num(G.Fk_3852))); set(c2_33313, NM(147), Value(t66739), SITE(41257)); t66739; });
(void)({ const Value t66740 = fill_33322; set(c2_33313, NM(146), t66740, SITE(41258)); t66740; });
(void)({ const Value t66741 = c2_33313; invoke(t66741, NM(150), SITE(41259), nullptr, uint32_t(0)); });
return undefined;
}
// h4 128170
double f4168(double n3_33397, double seed2_33385) { 
double q2_33398 = (std::sin(((seed2_33385 * 12.9) + (n3_33397 * 78.2))) * 43758.5);
return (q2_33398 - std::floor(q2_33398));
}
// cog 128235
Value f4170(Value c2_33414, Value x_33415, double y_33416, double r_33417, double a2_33418) { Globals& G = *now_; 
{ double n3_33419 = 0.0;
for (; (n3_33419 < 10.0); (n3_33419 = (n3_33419 + 1.0))) {
for (Walk t66982(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t66982.next();) { const Value t66983 = listOf(t66982.now()); Value u_33420 = element(t66983, 0.0); Value q2_33421 = element(t66983, 1.0);
{
double e_33422 = (a2_33418 + (({ double t66985 = ({ double t66984 = n3_33419; (t66984 + (num(u_33420) * 1.6)); }); (t66985 * G.TAU60_3798); }) / 10.0));
(void)({ const Value t66986 = c2_33414; ({ const Value t66987[] = {add(x_33415, Value(((std::cos(e_33422) * r_33417) * num(q2_33421)))), Value((y_33416 + ((std::sin(e_33422) * r_33417) * num(q2_33421))))}; invoke(t66986, NM(62), SITE(41423), t66987, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t66988 = c2_33414; invoke(t66988, NM(158), SITE(41424), nullptr, uint32_t(0)); });
(void)({ const Value t66989 = c2_33414; ({ const Value t66990[] = {add(x_33415, Value((r_33417 * 0.3))), Value(y_33416)}; invoke(t66989, NM(149), SITE(41425), t66990, uint32_t(2)); }); });
(void)({ const Value t66991 = c2_33414; ({ const Value t66992[] = {x_33415, Value(y_33416), Value((r_33417 * 0.3)), Value(0.0), Value(G.TAU60_3798), Value(true)}; invoke(t66991, NM(162), SITE(41426), t66992, uint32_t(6)); }); });
return undefined;
}
// absorb 133474
double f4221(double f3_33699, Value T4_33700, Value hum2_33701) { if (missing(T4_33700)) T4_33700 = Value(15.0); if (missing(hum2_33701)) hum2_33701 = Value(65.0); 
Value K_33702 = add(T4_33700, Value(273.15)); double r_33703 = (num(K_33702) / 293.15); double sat_33704 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_33702)), 1.261)) + 4.6151)); double h4_33705 = (num(hum2_33701) * sat_33704); double fO_33706 = (24.0 + (((40400.0 * h4_33705) * (0.02 + h4_33705)) / (0.391 + h4_33705))); double fN_33707 = (Jpow(r_33703, (-0.5)) * (9.0 + ((280.0 * h4_33705) * std::exp(((-4.17) * (Jpow(r_33703, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_33699) * f3_33699) * ((1.84e-11 * std::sqrt(r_33703)) + (Jpow(r_33703, (-2.5)) * ({ double t67566 = ((0.01275 * std::exp(((-2239.1) / num(K_33702)))) / (fO_33706 + ((f3_33699 * f3_33699) / fO_33706))); (t67566 + ((0.1068 * std::exp(((-3352.0) / num(K_33702)))) / (fN_33707 + ((f3_33699 * f3_33699) / fN_33707)))); }))));
}
// function 135920
Value w4236(const Call& c) { (void)c;   const Value x_33750 = c.fn->held_()[0]; const Value l_33761 = c.fn->held_()[1]; const double W6_33759 = num(c.fn->held_()[2]); const double y_33762 = num(c.fn->held_()[3]);  Value s2_33767 = c[0]; Value n3_33768 = c[1]; 
return ({ const Value t67695 = x_33750; ({ const Value t67696[] = {s2_33767, add(l_33761, Value((W6_33759 / 2.0))), Value(((y_33762 + 15.0) + (num(n3_33768) * 14.0)))}; invoke(t67695, NM(53), SITE(41840), t67696, uint32_t(3)); }); });
}
// function 139277
Value w4339(const Call& c) { (void)c;   const Value eid_34173 = c.fn->held_()[0];  Value x_34176 = c[0]; 
return Value(({ Value t68609 = get(x_34176, NM(1), SITE(42819)); equal(t68609, Value(num(eid_34173))); }));
}
// prize 139752
Value f4380(Value s2_34268, Value v_34269, Value what_34270, Value bonus_34271) { Globals& G = *now_; if (missing(what_34270)) what_34270 = TX(2791); if (missing(bonus_34271)) bonus_34271 = Value(true); 
(void)(v_34269 = Value(Jround(({ double t68868 = ({ Value t68863 = v_34269; (num(t68863) * num((truthy(bonus_34271) ? ({ Value t68862 = G.LEVELPAY_4164; element(t68862, get(s2_34268, NM(537), SITE(43050))); }) : Value(1.0)))); }); (t68868 * (truthy(({ const bool t68867 = equal(what_34270, TX(2791)); !t68867 ? Value(t68867) : ({ Value t68865; t68865 = ({ const Value t68866 = get(s2_34268, NM(1899), SITE(43051)); if (t68866.none()) goto L68864; get(t68866, NM(1808), SITE(43052)); }); L68864: t68865; }); })) ? G.CLUTCHPAY_4167 : 1.0)); }))));
if (truthy(({ const Value t68872 = ({ Value t68870; t68870 = ({ const Value t68871 = get(s2_34268, NM(1899), SITE(43053)); if (t68871.none()) goto L68869; get(t68871, NM(14), SITE(43054)); }); L68869: t68870; }); !truthy(t68872) ? t68872 : Value(equal(what_34270, TX(2791))); }))) {
(void)(v_34269 = Value(Jround(({ Value t68873 = v_34269; (num(t68873) * num(get(get(s2_34268, NM(1899), SITE(43055)), NM(14), SITE(43056)))); }))));
}
(void)f4379(s2_34268, v_34269, what_34270);
if (truthy(({ const Value t68877 = ({ const Value t68874 = get(s2_34268, NM(1851), SITE(43057)); !truthy(t68874) ? t68874 : Value(less(v_34269, Value(0.0), 1)); }); !truthy(t68877) ? t68877 : ({ const Value t68875 = listed({TX(2791), TX(2792)}); ({ const Value t68876[] = {what_34270}; invoke(t68875, NM(401), SITE(43058), t68876, uint32_t(1)); }); }); }))) {
{
double q2_34272 = ({ Value t68878 = get(get(s2_34268, NM(1851), SITE(43059)), NM(37), SITE(43060)); Jmin(num(t68878), Jround((num(v_34269) * 0.3))); });
(void)({ const Value t68879 = get(s2_34268, NM(1851), SITE(43061)); const Value t68881 = get(t68879, NM(37), SITE(43062)); const double t68882 = (num(t68881) - q2_34272); set(t68879, NM(37), Value(t68882), SITE(43063)); t68882; });
(void)f4379(s2_34268, Value((-q2_34272)), TX(2793));
if (less(get(get(s2_34268, NM(1851), SITE(43064)), NM(37), SITE(43065)), Value(0.0), 2)) {
{
(void)({ const Value t68883 = null; set(s2_34268, NM(1851), t68883, SITE(43066)); t68883; });
(void)({ const Value t68884[] = {s2_34268, TX(2794)}; call(G.note_4191, undefined, t68884, uint32_t(2)); });
}
}
}
}
return v_34269;
}
// function 140039
Value w4409(const Call& c) { (void)c;   const Value s2_34384 = c.fn->held_()[0]; const Value now3_34386 = c.fn->held_()[1];  Value id_34391 = c[0]; 
return Value(less(get(element(get(s2_34384, NM(1841), SITE(43334)), id_34391), NM(901), SITE(43335)), now3_34386, 2));
}
// function 142991
Value w4610(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35064 = c.fn->held_()[0]; const Value h4_35065 = c.fn->held_()[1]; const Value lo_35074 = c.fn->held_()[2]; const Value up6_35073 = c.fn->held_()[3]; const Value d_35069 = c.fn->held_()[4]; const Value wet6_35071 = c.fn->held_()[5]; const Value t_35067 = c.fn->held_()[6]; const Value where_35068 = c.fn->held_()[7]; const double g_35076 = num(c.fn->held_()[8]); const Value dim6_35075 = c.fn->held_()[9]; const Value s2_35066 = c.fn->held_()[10];  Value p2_35082 = c[0]; 
(void)({ const Value t71884 = p2_35082; ({ const Value t71885[] = {Value(0.0), Value(0.0), w_35064, h4_35065, ({ const Value t71886 = p2_35082; ({ const Value t71887[] = {Value(0.0), Value(0.0), Value(0.0), h4_35065, listed({Value(0.0), ({ const Value t71888[] = {lo_35074}; call(G.css8_4355, undefined, t71888, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t71889[] = {up6_35073}; call(G.css8_4355, undefined, t71889, uint32_t(1)); })})}; invoke(t71886, NM(362), SITE(45900), t71887, uint32_t(6)); }); }), Value(0.0)}; invoke(t71884, NM(313), SITE(45901), t71885, uint32_t(6)); }); });
if ((less(d_35069, Value(0.35), 0) && !truthy(wet6_35071))) {
{ double n3_35083 = 0.0;
for (; (n3_35083 < 9.0); (n3_35083 = (n3_35083 + 1.0))) {
(void)({ const Value t71891 = p2_35082; ({ const Value t71892[] = {Value(((Jmod((n3_35083 * 37.0), 100.0) / 100.0) * num(w_35064))), Value((num(h4_35065) * (0.55 + (Jmod((n3_35083 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3481), Value(({ double t71894 = ((0.35 - num(d_35069)) * 2.0); (t71894 * (0.6 + (0.4 * std::sin(({ double t71893 = (num(t_35067) * 2.0); (t71893 + n3_35083); }))))); })), TX(43)}), Value(0.0)}; invoke(t71891, NM(313), SITE(45902), t71892, uint32_t(6)); }); });
} }
}
{ double n3_35084 = 0.0;
for (; (n3_35084 < 3.0); (n3_35084 = (n3_35084 + 1.0))) {
{
double a2_35085 = ((Jmod(({ double t71897 = (n3_35084 * 0.41); (t71897 + ({ double t71896 = (num(t_35067) * 0.006); (t71896 * (1.0 + (n3_35084 * 0.3))); })); }), 1.4) - 0.2) * num(w_35064));
for (Walk t71898(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t71898.next();) { const Value t71899 = listOf(t71898.now()); Value x_35086 = element(t71899, 0.0); Value y_35087 = element(t71899, 1.0); Value r_35088 = element(t71899, 2.0);
(void)({ const Value t71900 = p2_35082; ({ const Value t71901[] = {add(Value(a2_35085), x_35086), add(Value((num(h4_35065) * (0.78 - (n3_35084 * 0.1)))), y_35087), r_35088, Value((num(r_35088) * 0.45)), ({ const Value t71902[] = {({ const Value t71903[] = {lo_35074, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_35069)))}; call(G.mixc9_4354, undefined, t71903, uint32_t(3)); }), Value(0.55)}; call(G.css8_4355, undefined, t71902, uint32_t(2)); }), Value(0.0)}; invoke(t71900, NM(284), SITE(45903), t71901, uint32_t(6)); }); });
}
}
} }
if (equal(where_35068, TX(2669))) {
{
(void)({ const Value t71904 = p2_35082; ({ const Value t71905[] = {glue({TX(2295), Value((num(w_35064) * 0.62)), TX(335), Value(g_35076), TX(2390), Value((num(h4_35065) * 0.55)), TX(2004), Value((num(w_35064) * 0.8)), TX(335), Value((num(h4_35065) * 0.7)), TX(2004), w_35064, TX(335), Value((num(h4_35065) * 0.56)), TX(2390), Value(g_35076), TX(3404)}), f4608(listed({Value(120.0), Value(84.0), Value(70.0)}), d_35069), Value(0.0)}; invoke(t71904, NM(285), SITE(45904), t71905, uint32_t(3)); }); });
(void)({ const Value t71906 = p2_35082; ({ const Value t71907[] = {Value((num(w_35064) * 0.74)), Value((num(h4_35065) * 0.36)), Value(0.1), Value(0.12), (less(d_35069, Value(0.4), 0) ? TX(3482) : f4608(listed({Value(70.0), Value(80.0), Value(88.0)}), d_35069)), Value(0.0)}; invoke(t71906, NM(313), SITE(45905), t71907, uint32_t(6)); }); });
(void)({ const Value t71908 = p2_35082; ({ const Value t71909[] = {glue({TX(2295), Value((num(w_35064) * 0.2)), TX(335), Value(g_35076), TX(1528), Value((num(w_35064) * 0.1)), TX(335), Value((num(h4_35065) * 0.5)), TX(335), Value(((num(w_35064) * 0.2) + (0.01 * std::sin(num(t_35067))))), TX(335), Value((num(h4_35065) * 0.82)), TX(1528), Value((num(w_35064) * 0.3)), TX(335), Value((num(h4_35065) * 0.5)), TX(335), Value((num(w_35064) * 0.24)), TX(335), Value(g_35076), TX(3404)}), f4608(listed({Value(74.0), Value(98.0), Value(62.0)}), d_35069), Value(0.0)}; invoke(t71908, NM(285), SITE(45906), t71909, uint32_t(3)); }); });
{ double a2_35089 = 0.0;
for (; less(Value(a2_35089), w_35064, 0); (void)(a2_35089 = (a2_35089 + 0.075))) {
(void)({ const Value t71911 = p2_35082; ({ const Value t71912[] = {Value(a2_35089), Value((g_35076 - 0.02)), Value(0.062), Value(({ double t71913 = (num(h4_35065) * 0.2); (t71913 + (Jmod((a2_35089 * 40.0), 3.0) * 0.004)); })), f4608(listed({Value(128.0), Value(112.0), Value(92.0)}), d_35069), Value(0.0)}; invoke(t71911, NM(313), SITE(45907), t71912, uint32_t(6)); }); });
} }
(void)({ const Value t71914 = p2_35082; ({ const Value t71915[] = {Value(0.0), Value(0.0), w_35064, Value(g_35076), f4608(listed({Value(126.0), Value(120.0), Value(108.0)}), d_35069), Value(0.0)}; invoke(t71914, NM(313), SITE(45908), t71915, uint32_t(6)); }); });
if (!equal(get(s2_35066, NM(2025), SITE(45909)), Value(false))) {
(void)f4612(p2_35082, g_35076, equal(get(s2_35066, NM(2025), SITE(45910)), TX(2563)), dim6_35075);
}
if (truthy(get(s2_35066, NM(1420), SITE(45911)))) {
(void)({ const Value t71916[] = {p2_35082, Value((num(w_35064) * 0.6)), Value((g_35076 * 0.38)), Value(0.135), get(s2_35066, NM(1420), SITE(45912)), get(s2_35066, NM(905), SITE(45913))}; call(G.wreck_6016, undefined, t71916, uint32_t(6)); });
}
if ((!equal(get(s2_35066, NM(2025), SITE(45914)), Value(false)) && less(d_35069, Value(0.35), 0))) {
(void)({ const Value t71917 = p2_35082; ({ const Value t71918[] = {Value(0.2), Value((g_35076 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t71917, NM(78), SITE(45915), t71918, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t71919(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t71919.next();) { const Value t71920 = listOf(t71919.now()); Value a2_35091 = element(t71920, 0.0); Value b_35092 = element(t71920, 1.0); Value z_35093 = element(t71920, 2.0);
{
(void)({ const Value t71921 = p2_35082; ({ const Value t71922[] = {Value((num(a2_35091) * num(w_35064))), Value(g_35076), Value((num(b_35092) * num(w_35064))), Value(((num(z_35093) * num(h4_35065)) - g_35076)), f4608(({ const Value t71924 = ({ Value t71923 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t71923, double(i32((num(a2_35091) * 4.0)) | i32(0.0))); }); truthy(t71924) ? t71924 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_35069), Value(0.0)}; invoke(t71921, NM(313), SITE(45916), t71922, uint32_t(6)); }); });
{ double y_35094 = (g_35076 + 0.07);
for (; ({ double t71926 = y_35094; (t71926 < ((num(z_35093) * num(h4_35065)) - 0.06)); }); (void)(y_35094 = (y_35094 + 0.12))) {
{ double u2_35095 = ((num(a2_35091) * num(w_35064)) + 0.04);
for (; ({ double t71928 = u2_35095; (t71928 < ((num(add(a2_35091, b_35092)) * num(w_35064)) - 0.05)); }); (void)(u2_35095 = (u2_35095 + 0.09))) {
(void)({ const Value t71929 = p2_35082; ({ const Value t71930[] = {Value(u2_35095), Value(y_35094), Value(0.04), Value(0.06), (truthy(({ const bool t71932 = less(d_35069, Value(0.45), 0); !t71932 ? Value(t71932) : Value(Jmod(double(i32(({ double t71931 = (u2_35095 * 97.0); (t71931 + (y_35094 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3482) : f4608(listed({Value(64.0), Value(76.0), Value(86.0)}), d_35069)), Value(0.0)}; invoke(t71929, NM(313), SITE(45917), t71930, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t71933 = p2_35082; ({ const Value t71934[] = {Value(0.0), Value(0.0), w_35064, Value(g_35076), f4608(listed({Value(92.0), Value(96.0), Value(98.0)}), d_35069), Value(0.0)}; invoke(t71933, NM(313), SITE(45918), t71934, uint32_t(6)); }); });
(void)({ const Value t71935 = p2_35082; ({ const Value t71936[] = {Value(0.0), Value((g_35076 - 0.012)), w_35064, Value(0.024), f4608(listed({Value(150.0), Value(150.0), Value(146.0)}), d_35069), Value(0.0)}; invoke(t71935, NM(313), SITE(45919), t71936, uint32_t(6)); }); });
double u_35090 = (Jmod(num(t_35067), 23.0) / 6.0);
if ((u_35090 < 1.0)) {
(void)({ const Value t71937 = p2_35082; ({ const Value t71938[] = {({ Value t71939 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t71939, Jmod(std::floor((num(t_35067) / 23.0)), 4.0)); }), ({ const Value t71940[] = {Value((-0.7)), add(w_35064, Value(0.2)), Value(u_35090)}; call(G.mix11_3696, undefined, t71940, uint32_t(3)); }), Value((g_35076 * 0.35)), Value(0.15), made(SHAPE(743), {Value(Jmod(std::floor((num(t_35067) / 23.0)), 2.0)), Value(1.0), Value(((-u_35090) * 50.0)), Value(less(d_35069, Value(0.4), 0))})}; invoke(t71937, NM(907), SITE(45920), t71938, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t71942 = get(s2_35066, NM(1123), SITE(45921)); !truthy(t71942) ? t71942 : Value(({ Value t71941 = get(get(s2_35066, NM(1123), SITE(45922)), NM(89), SITE(45923)); !equal(t71941, ({ 0.0; undefined; })); })); }))) {
{
double u_35096 = ((num(t_35067) - num(get(get(s2_35066, NM(1123), SITE(45924)), NM(89), SITE(45925)))) / 7.0);
if (((u_35096 > 0.0) && (u_35096 < 1.0))) {
(void)({ const Value t71943 = p2_35082; ({ const Value t71944[] = {get(get(s2_35066, NM(1123), SITE(45926)), NM(302), SITE(45927)), ({ const Value t71945[] = {add(w_35064, Value(0.1)), Value((-0.8)), Value(u_35096)}; call(G.mix11_3696, undefined, t71945, uint32_t(3)); }), Value((g_35076 * 0.12)), Value(0.17), made(SHAPE(744), {({ const Value t71946 = get(get(s2_35066, NM(1123), SITE(45928)), NM(999), SITE(45929)); truthy(t71946) ? t71946 : Value(0.0); }), Value(1.0), Value((u_35096 * 40.0)), Value(1.0), Value(less(d_35069, Value(0.4), 0))})}; invoke(t71943, NM(907), SITE(45930), t71944, uint32_t(5)); }); });
}
}
}
if (equal(wet6_35071, Value(1.0))) {
{ double n3_35097 = 0.0;
for (; (n3_35097 < 34.0); (n3_35097 = (n3_35097 + 1.0))) {
{
double a2_35098 = ((Jmod((n3_35097 * 61.0), 100.0) / 100.0) * num(w_35064)); double b_35099 = (num(h4_35065) - Jmod(({ double t71948 = ((Jmod((n3_35097 * 37.0), 100.0) / 100.0) * num(h4_35065)); (t71948 + (num(t_35067) * 2.6)); }), num(h4_35065)));
(void)({ const Value t71949 = p2_35082; ({ const Value t71950[] = {listed({listed({Value(a2_35098), Value(b_35099)}), listed({Value((a2_35098 - 0.008)), Value((b_35099 - 0.05))})}), TX(3483), Value(0.004)}; invoke(t71949, NM(330), SITE(45931), t71950, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_35071, Value(2.0))) {
{ double n3_35100 = 0.0;
for (; (n3_35100 < 34.0); (n3_35100 = (n3_35100 + 1.0))) {
{
double a2_35101 = Jmod(({ double t71953 = ((Jmod((n3_35100 * 61.0), 100.0) / 100.0) * num(w_35064)); (t71953 + (0.03 * std::sin(({ double t71952 = (num(t_35067) * 0.8); (t71952 + n3_35100); })))); }), num(w_35064)); double b_35102 = (num(h4_35065) - Jmod(({ double t71955 = ((Jmod((n3_35100 * 37.0), 100.0) / 100.0) * num(h4_35065)); (t71955 + ({ double t71954 = (num(t_35067) * 0.22); (t71954 * (1.0 + (Jmod(n3_35100, 3.0) * 0.2))); })); }), num(h4_35065)));
(void)({ const Value t71956 = p2_35082; ({ const Value t71957[] = {Value(a2_35101), Value(b_35102), Value(0.012), Value(0.012), TX(3484), Value(0.0)}; invoke(t71956, NM(313), SITE(45932), t71957, uint32_t(6)); }); });
}
} }
}
if (equal(wet6_35071, Value(3.0))) {
(void)({ const Value t71958 = p2_35082; ({ const Value t71959[] = {Value(0.0), Value(0.0), w_35064, h4_35065, ({ const Value t71960[] = {({ const Value t71961[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_35069}; call(G.mixc9_4354, undefined, t71961, uint32_t(3)); }), Value(0.62)}; call(G.css8_4355, undefined, t71960, uint32_t(2)); }), Value(0.0)}; invoke(t71958, NM(313), SITE(45933), t71959, uint32_t(6)); }); });
}
if (equal(wet6_35071, Value(2.0))) {
(void)({ const Value t71962 = p2_35082; ({ const Value t71963[] = {Value(0.0), Value(0.0), w_35064, Value((g_35076 * 0.5)), f4608(listed({Value(232.0), Value(238.0), Value(242.0)}), d_35069), Value(0.0)}; invoke(t71962, NM(313), SITE(45934), t71963, uint32_t(6)); }); });
}
return undefined;
}
// function 143270
Value w4663(const Call& c) { (void)c;   const Value f3_35252 = c.fn->held_()[0]; const double rot_35253 = num(c.fn->held_()[1]); const double sc_35254 = num(c.fn->held_()[2]);  Value p2_35255 = c[0]; 
return ({ const Value t72278 = p2_35255; ({ const Value t72279[] = {Value(0.0), Value(0.0), f3_35252, Value(rot_35253), Value(sc_35254)}; invoke(t72278, NM(546), SITE(46122), t72279, uint32_t(5)); }); });
}
// function 147340
Value w4948(const Call& c) { (void)c;     Value p2_36229 = c[0]; 
(void)({ const Value t74927 = p2_36229; ({ const Value t74928[] = {TX(4080), TX(4071)}; invoke(t74927, NM(285), SITE(47576), t74928, uint32_t(2)); }); });
(void)({ const Value t74929 = p2_36229; ({ const Value t74930[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4072), Value(0.02)}; invoke(t74929, NM(330), SITE(47577), t74930, uint32_t(3)); }); });
return undefined;
}
// shedStar 147368
Value w4958(const Call& c) { Globals& G = *now_; (void)c;     const Value t74985 = c[0]; needObject(t74985); Value P14_36244 = get(t74985, NM(99), SITE(47601)); 
Value X_36245 = get(P14_36244, NM(127), SITE(47602)); double y02_36246 = 0.73; Value r_36247 = ({ const Value t74986[] = {TX(2596), add(X_36245, Value(1.3))}; construct(G.Way2_4397, t74986, uint32_t(2)); }); Value z_36248 = ({ const Value t74987[] = {TX(2615), Value((num(X_36245) - 1.2))}; construct(G.Way2_4397, t74987, uint32_t(2)); }); Value y_36249 = ({ const Value t74988[] = {TX(2701), Value((num(X_36245) - 2.7))}; construct(G.Way2_4397, t74988, uint32_t(2)); });
(void)({ const Value t74999 = ({ const Value t74997 = ({ const Value t74995 = ({ const Value t74993 = ({ const Value t74991 = ({ const Value t74989 = r_36247; ({ const Value t74990[] = {Value((-1.0))}; invoke(t74989, NM(117), SITE(47603), t74990, uint32_t(1)); }); }); ({ const Value t74992[] = {TX(773), Value(2.7)}; invoke(t74991, NM(899), SITE(47604), t74992, uint32_t(2)); }); }); ({ const Value t74994[] = {TX(3644), Value(1.2), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74993, NM(899), SITE(47605), t74994, uint32_t(3)); }); }); ({ const Value t74996[] = {TX(930), Value(9.0)}; invoke(t74995, NM(899), SITE(47606), t74996, uint32_t(2)); }); }); ({ const Value t74998[] = {TX(803), Value(9.0)}; invoke(t74997, NM(899), SITE(47607), t74998, uint32_t(2)); }); }); invoke(t74999, NM(85), SITE(47608), nullptr, uint32_t(0)); });
(void)({ const Value t75010 = ({ const Value t75008 = ({ const Value t75006 = ({ const Value t75004 = ({ const Value t75002 = ({ const Value t75000 = z_36248; ({ const Value t75001[] = {Value((-1.0))}; invoke(t75000, NM(117), SITE(47609), t75001, uint32_t(1)); }); }); ({ const Value t75003[] = {TX(215), Value(2.4)}; invoke(t75002, NM(899), SITE(47610), t75003, uint32_t(2)); }); }); ({ const Value t75005[] = {Value(1.0)}; invoke(t75004, NM(117), SITE(47611), t75005, uint32_t(1)); }); }); ({ const Value t75007[] = {TX(801), Value(2.2)}; invoke(t75006, NM(899), SITE(47612), t75007, uint32_t(2)); }); }); ({ const Value t75009[] = {TX(484), Value(40.0)}; invoke(t75008, NM(899), SITE(47613), t75009, uint32_t(2)); }); }); invoke(t75010, NM(85), SITE(47614), nullptr, uint32_t(0)); });
(void)({ const Value t75019 = ({ const Value t75017 = ({ const Value t75015 = ({ const Value t75013 = ({ const Value t75011 = y_36249; ({ const Value t75012[] = {Value((num(X_36245) - 1.95)), Value(0.9)}; invoke(t75011, NM(895), SITE(47615), t75012, uint32_t(2)); }); }); ({ const Value t75014[] = {Value(1.0)}; invoke(t75013, NM(117), SITE(47616), t75014, uint32_t(1)); }); }); ({ const Value t75016[] = {TX(773), Value(5.4)}; invoke(t75015, NM(899), SITE(47617), t75016, uint32_t(2)); }); }); ({ const Value t75018[] = {TX(4075), Value(40.0)}; invoke(t75017, NM(899), SITE(47618), t75018, uint32_t(2)); }); }); invoke(t75019, NM(85), SITE(47619), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w4959, "view", 1, {X_36245, Value(y02_36246)}, 2)), listed({listed({Value(0.2), TX(2615), TX(4076)}), listed({Value(4.0), TX(2615), TX(4077)}), listed({Value(8.2), TX(2596), TX(4082)}), listed({Value(13.5), TX(2615), TX(4084)})}), listed({listed({Value(2.87), TX(641), Value(5.0)}), listed({Value(10.9), TX(997)})}), Value(function(w4960, "at", 1, {z_36248, r_36247, y_36249, X_36245, Value(y02_36246)}, 0))});
}
// function 147378
Value w4962(const Call& c) { (void)c;     Value p2_36255 = c[0]; 
return f4141(p2_36255, undefined);
}
// function 147733
Value w5060(const Call& c) { (void)c;   const Value t_36554 = c.fn->held_()[0]; const bool off3_36559 = truthy(c.fn->held_()[1]);  Value p2_36563 = c[0]; 
return f4158(p2_36563, made(SHAPE(838), {Value(less(t_36554, Value(3.6), 1)), Value(off3_36559)}));
}
// view 147992
Value w5125(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36771 = c.fn->held_()[0]; const double B8_36774 = num(c.fn->held_()[1]);  Value t_36790 = c[0]; 
return listed({({ Value t75954 = get(G14_36771, NM(127), SITE(48288)); add(t75954, Value((less(t_36790, Value(B8_36774), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t75956 = ({ const Value t75955[] = {G14_36771}; call(G.close2_4603, undefined, t75955, uint32_t(1)); }); (num(t75956) * (less(t_36790, Value(B8_36774), 0) ? 1.0 : 0.88)); }))});
}
// function 148285
Value w5184(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37011 = c.fn->held_()[0]; const double down5_37023 = num(c.fn->held_()[1]);  Value p3_37032 = c[0]; 
return ({ const Value t76430[] = {p3_37032, made(SHAPE(760), {get(G14_37011, NM(305), SITE(48543)), Value((down5_37023 > 0.5))})}; call(G.gearbox_3723, undefined, t76430, uint32_t(2)); });
}
// dx 150968
Value f5279(Value t_37464, Value G14_37452, Value go4_37460) { Globals& G = *now_; 
return ({ const Value t77180[] = {G14_37452, Value((num(t_37464) - num(go4_37460)))}; call(G.away_4716, undefined, t77180, uint32_t(2)); });
}
// function 151014
Value w5285(const Call& c) { (void)c;   const Value P14_37477 = c.fn->held_()[0];  Value p_37501 = c[0]; 
return ({ const Value t77265 = p_37501; ({ const Value t77266[] = {Value((num(get(P14_37477, NM(422), SITE(49125))) - 0.4)), Value(0.02), Value(function(w5286, "", 1, {}, 2))}; invoke(t77265, NM(546), SITE(49126), t77266, uint32_t(3)); }); });
}
// function 151107
Value w5317(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37586 = c.fn->held_()[0];  Value a3_37603 = c[0]; 
return ({ const Value t77410[] = {t_37586, a3_37603, add(a3_37603, Value(0.16))}; call(G.on11_4727, undefined, t77410, uint32_t(3)); });
}
// screenful 157030
Value f5399() { Globals& G = *now_; 
Value k_37891 = (truthy(call(G.away2_5120, undefined, nullptr, uint32_t(0))) ? TX(26) : call(G.muchKey_5063, undefined, nullptr, uint32_t(0))); Value n3_37892 = (truthy(k_37891) ? element(get(G.S36_4958, NM(1012), SITE(50048)), k_37891) : Value(0.0)); Value hands_37893 = ({ const Value t78207 = get(G.body2_4932, NM(43), SITE(50049)); ({ const Value t78208[] = {TX(4360)}; invoke(t78207, NM(2207), SITE(50050), t78208, uint32_t(1)); }); }); Value see3_37894 = (truthy(({ const bool t78209 = !truthy(k_37891); t78209 ? Value(t78209) : hands_37893; })) ? Value(0.0) : (equal(n3_37892, Value(3.0)) ? Value(2.0) : get(get(G.S36_4958, NM(2222), SITE(50051)), NM(852), SITE(50052)))); Value bare6_37895 = ({ const bool t78217 = equal(see3_37894, Value(2.0)); !t78217 ? Value(t78217) : ({ const Value t78216 = ({ const bool t78210 = equal(n3_37892, Value(3.0)); t78210 ? Value(t78210) : get(G.flat8_5073, NM(2223), SITE(50053)); }); truthy(t78216) ? t78216 : ({ const Value t78215 = ({ const Value t78211 = get(G.body2_4932, NM(43), SITE(50054)); ({ const Value t78212[] = {TX(4427)}; invoke(t78211, NM(2207), SITE(50055), t78212, uint32_t(1)); }); }); !truthy(t78215) ? t78215 : Value(!truthy(({ const Value t78213 = get(G.body2_4932, NM(43), SITE(50056)); ({ const Value t78214[] = {TX(4428)}; invoke(t78213, NM(2207), SITE(50057), t78214, uint32_t(1)); }); }))); }); }); }); Value at11_37896 = add(add(add(add(add(n3_37892, TX(502)), see3_37894), TX(502)), k_37891), bare6_37895);
if (equal(get(G.screenful_6154, NM(6), SITE(50058)), at11_37896)) {
return undefined;
}
(void)({ const Value t78218 = at11_37896; set(G.screenful_6154, NM(6), t78218, SITE(50059)); t78218; });
(void)({ const Value t78219 = n3_37892; set(G.HUD_139, NM(1476), t78219, SITE(50060)); t78219; });
(void)({ const Value t78220 = n3_37892; set(get(G.body2_4932, NM(2224), SITE(50061)), NM(2225), t78220, SITE(50062)); t78220; });
(void)({ const Value t78221 = see3_37894; set(get(G.body2_4932, NM(2224), SITE(50063)), NM(1296), t78221, SITE(50064)); t78221; });
(void)({ const Value t78222 = get(G.body2_4932, NM(43), SITE(50065)); ({ const Value t78223[] = {TX(1596), bare6_37895}; invoke(t78222, NM(44), SITE(50066), t78223, uint32_t(2)); }); });
(void)({ Value t78226 = get(({ const Value t78224[] = {TX(4429)}; call(G.__4931, undefined, t78224, uint32_t(1)); }), NM(2226), SITE(50067)); ({ const Value t78225 = element(G.MUCH_5062, n3_37892); set(t78226, NM(2172), t78225, SITE(50068)); t78225; }); });
(void)({ const Value t78228 = ({ const Value t78227[] = {TX(4429)}; call(G.__4931, undefined, t78227, uint32_t(1)); }); ({ const Value t78229[] = {TX(4430), add(TX(4431), element(G.MUCH_5062, n3_37892))}; invoke(t78228, NM(2217), SITE(50069), t78229, uint32_t(2)); }); });
(void)({ Value t78232 = G.tour_5121; ({ const double t78231 = ({ const double t78230 = 0.0; set(G.strip3_4950, NM(2227), Value(t78230), SITE(50070)); t78230; }); set(t78232, NM(2227), Value(t78231), SITE(50071)); t78231; }); });
(void)({ Value t78235 = get(G.mini_4946, NM(283), SITE(50074)); ({ const bool t78234 = ({ const bool t78233 = true; set(get(G.tach_4944, NM(283), SITE(50072)), NM(2228), Value(t78233), SITE(50073)); t78233; }); set(t78235, NM(2228), Value(t78234), SITE(50075)); t78234; }); });
return undefined;
}
Value w5399(const Call& c) { (void)c;  return Value(f5399()); }
// setUi 157578
Value f5408(double v_37912) { Globals& G = *now_; 
(void)({ const double t78371 = v_37912; set(G.S36_4958, NM(2213), Value(t78371), SITE(50234)); t78371; });
(void)({ const Value t78372 = G.store4_3928; ({ const Value t78373[] = {TX(4449), Value(v_37912)}; invoke(t78372, NM(328), SITE(50235), t78373, uint32_t(2)); }); });
(void)f5405();
(void)f5411();
(void)f5409();
if (equal(get(G.S36_4958, NM(433), SITE(50236)), TX(330))) {
(void)({ const Value t78374 = G.garage2_5125; ({ const Value t78375[] = {call(G.mineNow_4970, undefined, nullptr, uint32_t(0))}; invoke(t78374, NM(567), SITE(50237), t78375, uint32_t(1)); }); });
}
return undefined;
}
// bare5 158011
Value f5422() { Globals& G = *now_; 
bool h4_37929 = ((!!truthy(get(G.pad_5144, NM(84), SITE(50386))) && !!truthy(get(get(G.S36_4958, NM(2222), SITE(50387)), NM(1425), SITE(50388)))) && !truthy(call(G.away2_5120, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t78542 = get(G.body2_4932, NM(43), SITE(50389)); ({ const Value t78543[] = {TX(4360)}; invoke(t78542, NM(2207), SITE(50390), t78543, uint32_t(1)); }); }), Value(h4_37929))) {
{
(void)({ const Value t78544 = get(G.body2_4932, NM(43), SITE(50391)); ({ const Value t78545[] = {TX(4360), Value(h4_37929)}; invoke(t78544, NM(44), SITE(50392), t78545, uint32_t(2)); }); });
if (truthy(get(G.S36_4958, NM(907), SITE(50393)))) {
{
(void)({ Value t78547 = G.mini_4946; ({ const Value t78546 = call(G.sideWant_5074, undefined, nullptr, uint32_t(0)); set(t78547, NM(2169), t78546, SITE(50394)); t78546; }); });
(void)({ const Value t78548 = G.mini_4946; ({ const Value t78549[] = {get(G.S36_4958, NM(907), SITE(50395)), get(get(get(G.S36_4958, NM(907), SITE(50396)), NM(1983), SITE(50397)), NM(2160), SITE(50398))}; invoke(t78548, NM(2170), SITE(50399), t78549, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t78552 = G.tour_5121; ({ const double t78551 = ({ const double t78550 = 0.0; set(G.strip3_4950, NM(2227), Value(t78550), SITE(50400)); t78550; }); set(t78552, NM(2227), Value(t78551), SITE(50401)); t78551; }); });
return undefined;
}
// tankOf 1198
Value w5581(const Call& c) { (void)c;     Value v_38663 = c[0]; 
double max13_38664 = (less(get(v_38663, NM(2381), SITE(52486)), Value(7000.0), 1) ? 300.0 : (less(get(v_38663, NM(634), SITE(52485)), Value(25.0), 1) ? 180.0 : (less(get(v_38663, NM(2381), SITE(52484)), Value(140.0), 0) ? 6.0 : (less(get(v_38663, NM(2381), SITE(52483)), Value(420.0), 0) ? 17.0 : (less(get(v_38663, NM(2381), SITE(52482)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(989), {({ const Value t80708 = get(v_38663, NM(1938), SITE(52487)); truthy(t80708) ? t80708 : Value(max13_38664); }), Value(Jmin(num(({ const Value t80709 = get(v_38663, NM(1938), SITE(52488)); truthy(t80709) ? t80709 : Value(max13_38664); })), Jround((max13_38664 * 0.25))))});
}
// function 1889
Value w5664(const Call& c) { Globals& G = *now_; (void)c;   const double base9_38996 = num(c.fn->held_()[0]); const Value w_38991 = c.fn->held_()[1]; const bool two6_38993 = truthy(c.fn->held_()[2]); const Value h4_38992 = c.fn->held_()[3];  Value q2_39004 = c[0]; 
(void)({ const Value t81605 = get(G.C_112, NM(92), SITE(53322)); set(q2_39004, NM(49), t81605, SITE(53323)); t81605; });
(void)({ const Value t81606 = q2_39004; ({ const Value t81607[] = {Value(0.0), Value(base9_38996), w_38991, Value(1.0)}; invoke(t81606, NM(73), SITE(53324), t81607, uint32_t(4)); }); });
Value marks3_39005 = (two6_38993 ? listed({listed({Value(0.0), TX(2544)}), listed({Value(0.5), TX(4732)}), listed({Value(1.0), TX(2544)})}) : listed({listed({Value(0.0), TX(4733)}), listed({Value(0.25), TX(4734)}), listed({Value(0.5), TX(4735)}), listed({Value(0.75), TX(3641)})}));
for (Walk t81608(marks3_39005); t81608.next();) { const Value t81609 = listOf(t81608.now()); Value f3_39006 = element(t81609, 0.0); Value n4_39007 = element(t81609, 1.0);
{
(void)({ const Value t81610 = TX(1496); set(q2_39004, NM(49), t81610, SITE(53325)); t81610; });
if (truthy(({ const Value t81611 = f3_39006; !truthy(t81611) ? t81611 : Value(less(f3_39006, Value(1.0), 0)); }))) {
(void)({ const Value t81612 = q2_39004; ({ const Value t81613[] = {Value((num(w_38991) * num(f3_39006))), Value(0.0), Value(1.0), Value(base9_38996)}; invoke(t81612, NM(73), SITE(53326), t81613, uint32_t(4)); }); });
}
(void)({ const Value t81614[] = {q2_39004, n4_39007, ({ const Value t81615[] = {Value(({ double t81616 = (num(f3_39006) * num(w_38991)); (t81616 + (truthy(f3_39006) ? 0.0 : 0.0)); })), Value(0.0), w_38991}; call(G.clamp2_116, undefined, t81615, uint32_t(3)); }), Value((num(h4_38992) - 5.0)), Value(11.0), get(G.C_112, NM(376), SITE(53327)), (equal(f3_39006, Value(0.0)) ? TX(35) : (equal(f3_39006, Value(1.0)) ? TX(32) : TX(34)))}; call(G.label_129, undefined, t81614, uint32_t(7)); });
}
}
return undefined;
}
// function 1928
Value w5670(const Call& c) { (void)c;   const Value d_39018 = c.fn->held_()[0];  Value n3_39019 = c[0]; Value i_39020 = c[1]; 
return Value((((num(n3_39019) * num(element(get(d_39018, NM(28), SITE(53354)), i_39020))) * M_PI) / 30000.0));
}
// vmax 2059
double f5692(Value D9_39143) { 
return (std::ceil(((num(({ const Value t81794 = get(get(D9_39143, NM(907), SITE(53489)), NM(2165), SITE(53490)); truthy(t81794) ? t81794 : Value(200.0); })) * 1.12) / 20.0)) * 20.0);
}
// max 2126
Value w5703(const Call& c) { (void)c;     Value r_39202 = c[0]; 
return Value(((std::ceil(((num(r_39202) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// function 2281
Value w5718(const Call& c) { (void)c;   const Value clamp50_39103 = c.fn->held_()[0]; const Value p_39266 = c.fn->held_()[1];  Value f3_39271 = c[0]; Value i_39272 = c[1]; 
double x_39273 = ({ double t82164 = ((-119.0) + (num(i_39272) * 66.0)); (t82164 + (40.0 * num(({ const Value t82163[] = {f3_39271}; call(clamp50_39103, undefined, t82163, uint32_t(1)); })))); });
(void)({ const Value t82165 = p_39266; ({ const Value t82166[] = {TX(4896), Value(2.4), Value(x_39273), Value(71.0), Value(x_39273), Value(83.0)}; invoke(t82165, NM(92), SITE(53708), t82166, uint32_t(6)); }); });
return undefined;
}
// live 2468
Value w5729(const Call& c) { (void)c;   const Value clk2_39101 = c.fn->held_()[0]; const Value clamp50_39103 = c.fn->held_()[1]; const Value water5_39106 = c.fn->held_()[2]; const Value fuel2_39107 = c.fn->held_()[3]; const Value oilP2_39104 = c.fn->held_()[4]; const Value oilT2_39105 = c.fn->held_()[5]; const Value volt2_39109 = c.fn->held_()[6]; const Value SANS3_39114 = c.fn->held_()[7]; const Value SOFT7_39118 = c.fn->held_()[8]; const Value U2_39112 = c.fn->held_()[9];  Value p_39353 = c[0]; Value S37_39354 = c[1]; Value D9_39355 = c[2]; Value v_39356 = c[3]; 
Value t_39357 = get(v_39356, NM(89), SITE(53851)); Value R3_39358 = TX(4968);
(void)f5730((-90.0), ({ const Value t82416[] = {t_39357}; call(water5_39106, undefined, t82416, uint32_t(1)); }), clk2_39101, clamp50_39103, p_39353, R3_39358);
(void)f5730(0.0, ({ const Value t82417[] = {t_39357, D9_39355}; call(fuel2_39107, undefined, t82417, uint32_t(2)); }), clk2_39101, clamp50_39103, p_39353, R3_39358);
(void)f5730(90.0, Value((1.0 - num(({ const Value t82418[] = {t_39357}; call(oilP2_39104, undefined, t82418, uint32_t(1)); })))), clk2_39101, clamp50_39103, p_39353, R3_39358);
(void)({ const Value t82419 = p_39353; ({ const Value t82420[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t82421[] = {t_39357}; call(oilT2_39105, undefined, t82421, uint32_t(1)); }), R3_39358}; invoke(t82419, NM(2435), SITE(53852), t82420, uint32_t(7)); }); });
if (less(get(v_39356, NM(1739), SITE(53853)), Value(0.5), 1)) {
{
if (!truthy(get(D9_39355, NM(937), SITE(53854)))) {
(void)({ const double t82422 = 0.0; set(D9_39355, NM(2443), Value(t82422), SITE(53855)); t82422; });
}
(void)({ const Value t82423 = D9_39355; const Value t82425 = get(t82423, NM(2443), SITE(53856)); const Value t82426 = add(t82425, get(v_39356, NM(2272), SITE(53857))); set(t82423, NM(2443), t82426, SITE(53858)); t82426; });
}
}
(void)({ const bool t82427 = less(get(v_39356, NM(1739), SITE(53859)), Value(0.5), 1); set(D9_39355, NM(937), Value(t82427), SITE(53860)); t82427; });
(void)({ const Value t82428 = p_39353; ({ const Value t82429[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t82430 = get(D9_39355, NM(2443), SITE(53861)); truthy(t82430) ? t82430 : Value(0.0); })) / 60.0), 1.0)), R3_39358}; invoke(t82428, NM(2435), SITE(53862), t82429, uint32_t(7)); }); });
(void)({ const Value t82431 = p_39353; ({ const Value t82432[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t82433[] = {t_39357}; call(volt2_39109, undefined, t82433, uint32_t(1)); }), R3_39358}; invoke(t82431, NM(2435), SITE(53863), t82432, uint32_t(7)); }); });
(void)f5691(p_39353, get(v_39356, NM(876), SITE(53864)), Value((-11.0)), Value((-7.0)), 14.0, 3.0, TX(4955), undefined, SOFT7_39118);
(void)({ const Value t82434 = p_39353; ({ const Value t82435[] = {get(v_39356, NM(57), SITE(53865)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t82436 = v_39356; ({ const Value t82437[] = {TX(4955), TX(4969)}; invoke(t82436, NM(365), SITE(53866), t82437, uint32_t(2)); }); }), ({ Obj* t82438 = object(2); copyInto(t82438, SANS3_39114); t82438->put(NM(2399), Value(20.0)); Value{t82438}; })}; invoke(t82434, NM(2429), SITE(53867), t82435, uint32_t(6)); }); });
for (Walk t82439(listed({listed({Value((-11.0)), ({ const Value t82441[] = {Value(((-124.0) + (248.0 * num(f5696(v_39356, f5692(D9_39355), clamp50_39103, U2_39112)))))}; call(clk2_39101, undefined, t82441, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t82442 = p_39353; ({ const Value t82443[] = {S37_39354, get(v_39356, NM(28), SITE(53868))}; invoke(t82442, NM(1361), SITE(53869), t82443, uint32_t(2)); }); }), Value(49.0)})})); t82439.next();) { const Value t82440 = listOf(t82439.now()); Value x_39363 = element(t82440, 0.0); Value w_39364 = element(t82440, 1.0); Value L2_39365 = element(t82440, 2.0);
{
(void)({ const Value t82444 = p_39353; ({ const Value t82445[] = {x_39363, Value((-38.0)), w_39364, TX(4797), L2_39365, Value(4.0), R3_39358, Value(0.0)}; invoke(t82444, NM(657), SITE(53870), t82445, uint32_t(8)); }); });
(void)({ const Value t82446 = p_39353; ({ const Value t82447[] = {x_39363, Value((-38.0)), Value(9.0), TX(4874)}; invoke(t82446, NM(130), SITE(53871), t82447, uint32_t(4)); }); });
(void)({ const Value t82448 = p_39353; ({ const Value t82449[] = {x_39363, Value((-38.0)), Value(9.0), Value(1.0), TX(3819)}; invoke(t82448, NM(450), SITE(53872), t82449, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3064
Value w5775(const Call& c) { (void)c;   const Value LEAN4_39116 = c.fn->held_()[0];  Value p_39690 = c[0]; Value S37_39691 = c[1]; Value D9_39692 = c[2]; 
Value W6_39693 = TX(3781);
(void)({ const Value t83267 = p_39690; ({ const Value t83268[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t83269 = p_39690; ({ const Value t83270[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5134), TX(5135), TX(5016)}; invoke(t83269, NM(1040), SITE(54355), t83270, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83267, NM(402), SITE(54356), t83268, uint32_t(5)); }); });
(void)({ const Value t83271 = p_39690; ({ const Value t83272[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1537), TX(5136), Value(1.2)}; invoke(t83271, NM(402), SITE(54357), t83272, uint32_t(5)); }); });
(void)({ const Value t83273 = p_39690; ({ const Value t83274[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(4778)}; invoke(t83273, NM(130), SITE(54358), t83274, uint32_t(4)); }); });
(void)({ const Value t83275 = p_39690; ({ const Value t83276[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t83277 = p_39690; ({ const Value t83278[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t83277, NM(1025), SITE(54359), t83278, uint32_t(3)); }); })}; invoke(t83275, NM(450), SITE(54360), t83276, uint32_t(5)); }); });
(void)({ const Value t83279 = p_39690; ({ const Value t83280[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5137)}; invoke(t83279, NM(450), SITE(54361), t83280, uint32_t(5)); }); });
(void)({ const Value t83281 = p_39690; ({ const Value t83282[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5138), TX(5108)}; invoke(t83281, NM(196), SITE(54362), t83282, uint32_t(5)); }); });
(void)({ const Value t83283 = p_39690; ({ const Value t83284[] = {S37_39691, get(S37_39691, NM(278), SITE(54363)), get(S37_39691, NM(412), SITE(54364)), Value(86.0), Value(7.0), TX(5139)}; invoke(t83283, NM(878), SITE(54365), t83284, uint32_t(6)); }); });
(void)({ const Value t83285 = p_39690; ({ const Value t83286[] = {S37_39691, Value(86.0), made(SHAPE(1020), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W6_39693, TX(5140), W6_39693}), TX(4807)})}; invoke(t83285, NM(2430), SITE(54366), t83286, uint32_t(3)); }); });
(void)({ const Value t83287 = p_39690; ({ const Value t83288[] = {S37_39691, Value(64.0), Value(14.0), W6_39693, made(SHAPE(1021), {LEAN4_39116, TX(4791)})}; invoke(t83287, NM(2431), SITE(54367), t83288, uint32_t(5)); }); });
(void)({ const Value t83289 = p_39690; ({ const Value t83290[] = {add(add(TX(4794), get(S37_39691, NM(2432), SITE(54368))), TX(4808)), Value(0.0), Value((-44.0)), Value(7.0), TX(5140), made(SHAPE(1024), {Value(52.0)})}; invoke(t83289, NM(696), SITE(54369), t83290, uint32_t(6)); }); });
for (Walk t83291(listed({listed({Value((-122.0)), TX(4752)}), listed({Value(122.0), TX(4751)})})); t83291.next();) { const Value t83292 = listOf(t83291.now()); Value x_39694 = element(t83292, 0.0); Value n3_39695 = element(t83292, 1.0);
{
(void)({ const Value t83293 = p_39690; ({ const Value t83294[] = {Value((num(x_39694) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5113), TX(5141), Value(0.8)}; invoke(t83293, NM(259), SITE(54370), t83294, uint32_t(8)); }); });
(void)({ const Value t83295 = p_39690; ({ const Value t83296[] = {n3_39695, x_39694, Value(60.0), Value(6.6), TX(5140), made(SHAPE(1024), {Value(28.0)})}; invoke(t83295, NM(696), SITE(54371), t83296, uint32_t(6)); }); });
{ double i_39696 = 1.0;
for (; (i_39696 < 4.0); (i_39696 = (i_39696 + 1.0))) {
(void)({ const Value t83298 = p_39690; ({ const Value t83299[] = {TX(5141), Value(1.0), Value((num(x_39694) - 9.0)), Value(((-24.0) + (i_39696 * 18.5))), Value((num(x_39694) - 6.0)), Value(((-24.0) + (i_39696 * 18.5)))}; invoke(t83298, NM(92), SITE(54372), t83299, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// max 4015
Value w5861(const Call& c) { (void)c;     Value r_40312 = c[0]; 
return Value((std::ceil(((num(r_40312) * 1.2) / 1000.0)) * 1000.0));
}
// ring 4849
Value w5892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40542 = c[0]; Value py2_40543 = c[1]; Value r_40544 = c[2]; Value w_40545 = c[3]; Value c2_40546 = c[4]; Value t85159 = c[5]; if (t85159.undef()) t85159 = Value(0.0); Value a2_40547 = t85159; Value t85160 = c[6]; if (t85160.undef()) t85160 = Value(G.TAU3_163); Value b_40548 = t85160; 
Value x_40549 = get(self, NM(0), SITE(55453));
(void)({ const Value t85161 = c2_40546; set(x_40549, NM(146), t85161, SITE(55454)); t85161; });
(void)({ const Value t85162 = w_40545; set(x_40549, NM(147), t85162, SITE(55455)); t85162; });
(void)({ const Value t85163 = x_40549; invoke(t85163, NM(148), SITE(55456), nullptr, uint32_t(0)); });
(void)({ const Value t85164 = x_40549; ({ const Value t85165[] = {px3_40542, py2_40543, r_40544, a2_40547, b_40548, Value(less(b_40548, a2_40547, 0))}; invoke(t85164, NM(162), SITE(55457), t85165, uint32_t(6)); }); });
(void)({ const Value t85166 = x_40549; invoke(t85166, NM(150), SITE(55458), nullptr, uint32_t(0)); });
return undefined;
}
// live 5518
Value w5959(const Call& c) { Globals& G = *now_; (void)c;     Value p_40918 = c[0]; Value S37_40919 = c[1]; Value D9_40920 = c[2]; Value v_40921 = c[3]; 
Value t_40922 = get(v_40921, NM(89), SITE(56079));
for (Walk t86121(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t86123[] = {t_40922}; call(G.oilP_174, undefined, t86123, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t86124[] = {t_40922}; call(G.oilT_175, undefined, t86124, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t86125[] = {t_40922, D9_40920}; call(G.press_178, undefined, t86125, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t86126[] = {t_40922}; call(G.water_176, undefined, t86126, uint32_t(1)); })})})); t86121.next();) { const Value t86122 = listOf(t86121.now()); Value px3_40923 = element(t86122, 0.0); Value py2_40924 = element(t86122, 1.0); Value f3_40925 = element(t86122, 2.0);
{
(void)({ const Value t86127 = p_40918; ({ const Value t86128[] = {px3_40923, py2_40924, ({ const Value t86129[] = {Value(((-116.0) + (232.0 * num(({ const Value t86130[] = {f3_40925}; call(G.clamp3_164, undefined, t86130, uint32_t(1)); })))))}; call(G.clk_165, undefined, t86129, uint32_t(1)); }), TX(4826), Value(18.5), Value(3.2), TX(5504), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86127, NM(657), SITE(56080), t86128, uint32_t(9)); }); });
(void)({ const Value t86131 = p_40918; ({ const Value t86132[] = {px3_40923, py2_40924, Value(5.0), TX(5091)}; invoke(t86131, NM(130), SITE(56081), t86132, uint32_t(4)); }); });
}
}
(void)({ const Value t86133 = p_40918; ({ const Value t86134[] = {get(v_40921, NM(57), SITE(56082)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t86135 = v_40921; ({ const Value t86136[] = {TX(5537), TX(5538)}; invoke(t86135, NM(365), SITE(56083), t86136, uint32_t(2)); }); }), ({ Obj* t86137 = object(2); copyInto(t86137, G.BOLD_190); t86137->put(NM(2399), Value(20.0)); Value{t86137}; })}; invoke(t86133, NM(2429), SITE(56084), t86134, uint32_t(6)); }); });
(void)({ const Value t86138 = p_40918; ({ const Value t86139[] = {get(v_40921, NM(876), SITE(56085)), Value(3.0), Value(84.5), Value(13.0), TX(5537), ({ Obj* t86140 = object(2); copyInto(t86140, G.SANS_186); t86140->put(NM(2399), Value(26.0)); Value{t86140}; })}; invoke(t86138, NM(2429), SITE(56086), t86139, uint32_t(6)); }); });
(void)({ const Value t86141 = p_40918; ({ const Value t86142[] = {get(v_40921, NM(2438), SITE(56087)), Value(30.0), Value(85.0), Value(7.0), TX(5537), made(SHAPE(1070), {Value(22.0), Value(700.0)})}; invoke(t86141, NM(60), SITE(56088), t86142, uint32_t(6)); }); });
(void)({ const Value t86143 = p_40918; ({ const Value t86144[] = {Value(0.0), Value((-8.0)), ({ const Value t86145 = p_40918; ({ const Value t86146[] = {S37_40919, get(v_40921, NM(28), SITE(56089))}; invoke(t86145, NM(1361), SITE(56090), t86146, uint32_t(2)); }); }), TX(4797), Value(74.0), Value(5.6), TX(5539), Value(0.0)}; invoke(t86143, NM(657), SITE(56091), t86144, uint32_t(8)); }); });
(void)({ const Value t86147 = p_40918; ({ const Value t86148[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(2477)}; invoke(t86147, NM(130), SITE(56092), t86148, uint32_t(4)); }); });
(void)({ const Value t86149 = p_40918; ({ const Value t86150[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5540)}; invoke(t86149, NM(450), SITE(56093), t86150, uint32_t(5)); }); });
return undefined;
}
// lit 7108
Value w6108(const Call& c) { (void)c;   const bool on13_41616 = truthy(c.fn->held_()[0]); const bool test_41619 = truthy(c.fn->held_()[1]); const double rpm_41620 = num(c.fn->held_()[2]);  Value f3_41641 = c[0]; 
return Value((on13_41616 && (test_41619 || less(Value(rpm_41620), f3_41641, 3))));
}
// drum 7799
Value w6210(const Call& c) { Globals& G = *now_; (void)c;     Value t_41899 = c[0]; 
return made(SHAPE(1111), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t88956[] = {Value(0.0), ({ const Value t88957[] = {Value((num(t_41899) * 13.0))}; call(G.sin_238, undefined, t88957, uint32_t(1)); })}; call(G.max_241, undefined, t88956, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t88958[] = {Value(0.0), ({ const Value t88959[] = {Value(((num(t_41899) * 13.0) + 2.4))}; call(G.sin_238, undefined, t88959, uint32_t(1)); })}; call(G.max_241, undefined, t88958, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t88960[] = {Value((num(t_41899) * 6.5))}; call(G.sin_238, undefined, t88960, uint32_t(1)); }))))});
}
// jump 7878
Value w6265(const Call& c) { Globals& G = *now_; (void)c;     Value t_41957 = c[0]; 
Value u_41958 = ({ const Value t89056[] = {({ const Value t89057[] = {Value((num(t_41957) * 5.0))}; call(G.sin_238, undefined, t89057, uint32_t(1)); })}; call(G.abs_240, undefined, t89056, uint32_t(1)); });
return made(SHAPE(1139), {Value((0.22 * num(u_41958))), Value((0.9 - (0.08 * (1.0 - num(u_41958))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_41958))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_41958))))})});
}
// hallig 10917
Value w6396(const Call& c) { Globals& G = *now_; (void)c;     Value K_42507 = c[0]; Value i_42508 = c[1]; Value T4_42509 = c[2]; 
const Value t90172 = T4_42509; needObject(t90172); Value r_42510 = get(t90172, NM(313), SITE(58722)); double m3_42511 = Jmax(num(get(T4_42509, NM(361), SITE(58723))), 0.3); Value y_42512 = ({ const Value t90173 = K_42507; ({ const Value t90174[] = {Value(0.0), get(i_42508, NM(298), SITE(58724))}; invoke(t90173, NM(420), SITE(58725), t90174, uint32_t(2)); }); }); Value P14_42513 = ({ const Value t90175[] = {K_42507, get(T4_42509, NM(300), SITE(58726)), y_42512, Value(m3_42511), get(T4_42509, NM(92), SITE(58727))}; call(G.pen_376, undefined, t90175, uint32_t(5)); });
(void)({ const double t90176 = 0.8; set(get(K_42507, NM(127), SITE(58728)), NM(147), Value(t90176), SITE(58729)); t90176; });
(void)({ const Value t90177 = P14_42513; ({ const Value t90178[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t90179 = K_42507; ({ const Value t90180[] = {({ const Value t90181 = K_42507; ({ const Value t90182[] = {get(i_42508, NM(298), SITE(58730)), ({ const Value t90183 = K_42507; ({ const Value t90184[] = {({ const Value t90185 = get(K_42507, NM(97), SITE(58731)); ({ const Value t90186[] = {listed({Value(98.0), Value(120.0), Value(66.0)})}; invoke(t90185, NM(393), SITE(58732), t90186, uint32_t(1)); }); })}; invoke(t90183, NM(405), SITE(58733), t90184, uint32_t(1)); }); })}; invoke(t90181, NM(408), SITE(58734), t90182, uint32_t(2)); }); })}; invoke(t90179, NM(359), SITE(58735), t90180, uint32_t(1)); }); })}; invoke(t90177, NM(129), SITE(58736), t90178, uint32_t(2)); }); });
{ double e_42514 = 0.0;
for (; (e_42514 < 4.0); (e_42514 = (e_42514 + 1.0))) {
{
double a2_42515 = ((-23.0) + (e_42514 * 12.4)); double w_42516 = (8.0 + (3.0 * num(({ const Value t90188[] = {Value(e_42514)}; call(r_42510, undefined, t90188, uint32_t(1)); }))));
(void)({ const Value t90189 = P14_42513; ({ const Value t90190[] = {Value(a2_42515), Value(6.6), Value(w_42516), Value(4.0), ({ const Value t90191 = T4_42509; ({ const Value t90192[] = {(less(({ const Value t90193[] = {Value((e_42514 + 9.0))}; call(r_42510, undefined, t90193, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t90191, NM(366), SITE(58737), t90192, uint32_t(1)); }); })}; invoke(t90189, NM(259), SITE(58738), t90190, uint32_t(5)); }); });
(void)({ const Value t90194 = P14_42513; ({ const Value t90195[] = {listed({listed({Value((a2_42515 - 0.8)), Value(10.4)}), listed({Value((a2_42515 + 2.0)), Value(16.0)}), listed({Value(((a2_42515 + w_42516) - 2.0)), Value(16.0)}), listed({Value(((a2_42515 + w_42516) + 0.8)), Value(10.4)})}), ({ const Value t90196 = T4_42509; ({ const Value t90197[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t90196, NM(366), SITE(58739), t90197, uint32_t(1)); }); })}; invoke(t90194, NM(129), SITE(58740), t90195, uint32_t(2)); }); });
}
} }
(void)({ Value t90201 = get(K_42507, NM(127), SITE(58742)); ({ const Value t90200 = ({ const Value t90198 = T4_42509; ({ const Value t90199[] = {listed({Value(64.0), Value(84.0), Value(58.0)})}; invoke(t90198, NM(366), SITE(58741), t90199, uint32_t(1)); }); }); set(t90201, NM(49), t90200, SITE(58743)); t90200; }); });
(void)({ const Value t90202 = get(K_42507, NM(127), SITE(58744)); invoke(t90202, NM(148), SITE(58745), nullptr, uint32_t(0)); });
(void)({ const Value t90203 = get(K_42507, NM(127), SITE(58746)); ({ const Value t90204[] = {({ const Value t90205 = P14_42513; ({ const Value t90206[] = {Value(30.0)}; invoke(t90205, NM(300), SITE(58747), t90206, uint32_t(1)); }); }), ({ const Value t90207 = P14_42513; ({ const Value t90208[] = {Value(9.6)}; invoke(t90207, NM(367), SITE(58748), t90208, uint32_t(1)); }); }), Value((3.6 * m3_42511)), Value(0.0), Value(G.TAU11_371)}; invoke(t90203, NM(162), SITE(58749), t90204, uint32_t(5)); }); });
(void)({ const Value t90209 = get(K_42507, NM(127), SITE(58750)); invoke(t90209, NM(74), SITE(58751), nullptr, uint32_t(0)); });
if (less(get(get(K_42507, NM(97), SITE(58752)), NM(79), SITE(58753)), Value(0.01), 1)) {
{
(void)({ Value t90213 = get(K_42507, NM(127), SITE(58755)); ({ const Value t90212 = ({ const Value t90210 = T4_42509; ({ const Value t90211[] = {Value(0.9)}; invoke(t90210, NM(351), SITE(58754), t90211, uint32_t(1)); }); }); set(t90213, NM(49), t90212, SITE(58756)); t90212; }); });
for (Walk t90214(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t90214.next();) { Value a2_42517 = t90214.now();
(void)({ const Value t90215 = get(K_42507, NM(127), SITE(58757)); ({ const Value t90216[] = {({ const Value t90217 = P14_42513; ({ const Value t90218[] = {a2_42517}; invoke(t90217, NM(300), SITE(58758), t90218, uint32_t(1)); }); }), ({ const Value t90219 = P14_42513; ({ const Value t90220[] = {Value(9.4)}; invoke(t90219, NM(367), SITE(58759), t90220, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t90215, NM(73), SITE(58760), t90216, uint32_t(4)); }); });
}
}
}
return undefined;
}
// high4 12984
double f6576(double u_43589, Value i_43581) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_43589)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t92888[] = {get(i_43581, NM(296), SITE(60515)), Value(4.0), Value((u_43589 * 5.0))}; call(G.noise_29, undefined, t92888, uint32_t(3)); }))) * (1.0 - (u_43589 * u_43589))));
}
// marterl 13180
Value w6587(const Call& c) { Globals& G = *now_; (void)c;     Value K_43636 = c[0]; Value q2_43637 = c[1]; Value T4_43638 = c[2]; 
const Value t92957 = K_43636; needObject(t92957); Value c2_43639 = get(t92957, NM(127), SITE(60569)); Value L2_43640 = get(t92957, NM(97), SITE(60570)); Value css11_43641 = get(t92957, NM(359), SITE(60571)); const Value t92958 = T4_43638; needObject(t92958); Value x_43642 = get(t92958, NM(0), SITE(60572)); Value y_43643 = get(t92958, NM(33), SITE(60573)); Value m3_43644 = get(t92958, NM(361), SITE(60574)); Value fill_43645 = get(t92958, NM(74), SITE(60575)); Value ink_43646 = get(t92958, NM(365), SITE(60576));
(void)({ const Value t92959 = ink_43646; set(c2_43639, NM(146), t92959, SITE(60577)); t92959; });
(void)({ const double t92960 = 1.0; set(c2_43639, NM(147), Value(t92960), SITE(60578)); t92960; });
(void)({ const Value t92961 = T4_43638; ({ const Value t92962[] = {x_43642, y_43643, Value(0.5)}; invoke(t92961, NM(82), SITE(60579), t92962, uint32_t(3)); }); });
(void)({ const Value t92964 = ({ const Value t92963[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_43645, undefined, t92963, uint32_t(1)); }); set(c2_43639, NM(49), t92964, SITE(60580)); t92964; });
(void)({ const Value t92965 = c2_43639; invoke(t92965, NM(148), SITE(60581), nullptr, uint32_t(0)); });
(void)({ const Value t92966 = c2_43639; ({ const Value t92967[] = {Value((num(x_43642) - (0.1 * num(m3_43644)))), Value((num(y_43643) - (2.95 * num(m3_43644)))), Value((0.2 * num(m3_43644))), Value((2.95 * num(m3_43644)))}; invoke(t92966, NM(391), SITE(60582), t92967, uint32_t(4)); }); });
(void)({ const Value t92968 = c2_43639; invoke(t92968, NM(74), SITE(60583), nullptr, uint32_t(0)); });
(void)({ const Value t92969 = c2_43639; invoke(t92969, NM(148), SITE(60584), nullptr, uint32_t(0)); });
(void)({ const Value t92970 = c2_43639; ({ const Value t92971[] = {Value((num(x_43642) - (0.62 * num(m3_43644)))), Value((num(y_43643) - (2.35 * num(m3_43644))))}; invoke(t92970, NM(149), SITE(60585), t92971, uint32_t(2)); }); });
(void)({ const Value t92972 = c2_43639; ({ const Value t92973[] = {x_43642, Value((num(y_43643) - (2.9 * num(m3_43644))))}; invoke(t92972, NM(62), SITE(60586), t92973, uint32_t(2)); }); });
(void)({ const Value t92974 = c2_43639; ({ const Value t92975[] = {add(x_43642, Value((0.62 * num(m3_43644)))), Value((num(y_43643) - (2.35 * num(m3_43644))))}; invoke(t92974, NM(62), SITE(60587), t92975, uint32_t(2)); }); });
(void)({ const Value t92976 = c2_43639; ({ const Value t92977[] = {add(x_43642, Value((0.5 * num(m3_43644)))), Value((num(y_43643) - (1.3 * num(m3_43644))))}; invoke(t92976, NM(62), SITE(60588), t92977, uint32_t(2)); }); });
(void)({ const Value t92978 = c2_43639; ({ const Value t92979[] = {Value((num(x_43642) - (0.5 * num(m3_43644)))), Value((num(y_43643) - (1.3 * num(m3_43644))))}; invoke(t92978, NM(62), SITE(60589), t92979, uint32_t(2)); }); });
(void)({ const Value t92980 = c2_43639; invoke(t92980, NM(158), SITE(60590), nullptr, uint32_t(0)); });
(void)({ const Value t92981 = c2_43639; invoke(t92981, NM(74), SITE(60591), nullptr, uint32_t(0)); });
(void)({ const Value t92982 = c2_43639; invoke(t92982, NM(150), SITE(60592), nullptr, uint32_t(0)); });
(void)({ const Value t92983 = c2_43639; invoke(t92983, NM(148), SITE(60593), nullptr, uint32_t(0)); });
(void)({ const Value t92984 = c2_43639; ({ const Value t92985[] = {Value((num(x_43642) - (0.85 * num(m3_43644)))), Value((num(y_43643) - (2.3 * num(m3_43644))))}; invoke(t92984, NM(149), SITE(60594), t92985, uint32_t(2)); }); });
(void)({ const Value t92986 = c2_43639; ({ const Value t92987[] = {x_43642, Value((num(y_43643) - (3.1 * num(m3_43644))))}; invoke(t92986, NM(62), SITE(60595), t92987, uint32_t(2)); }); });
(void)({ const Value t92988 = c2_43639; ({ const Value t92989[] = {add(x_43642, Value((0.85 * num(m3_43644)))), Value((num(y_43643) - (2.3 * num(m3_43644))))}; invoke(t92988, NM(62), SITE(60596), t92989, uint32_t(2)); }); });
(void)({ const Value t92990 = c2_43639; ({ const Value t92991[] = {add(x_43642, Value((0.74 * num(m3_43644)))), Value((num(y_43643) - (2.16 * num(m3_43644))))}; invoke(t92990, NM(62), SITE(60597), t92991, uint32_t(2)); }); });
(void)({ const Value t92992 = c2_43639; ({ const Value t92993[] = {x_43642, Value((num(y_43643) - (2.86 * num(m3_43644))))}; invoke(t92992, NM(62), SITE(60598), t92993, uint32_t(2)); }); });
(void)({ const Value t92994 = c2_43639; ({ const Value t92995[] = {Value((num(x_43642) - (0.74 * num(m3_43644)))), Value((num(y_43643) - (2.16 * num(m3_43644))))}; invoke(t92994, NM(62), SITE(60599), t92995, uint32_t(2)); }); });
(void)({ const Value t92996 = c2_43639; invoke(t92996, NM(158), SITE(60600), nullptr, uint32_t(0)); });
(void)({ const Value t92999 = (less(get(K_43636, NM(445), SITE(60601)), Value(0.4), 1) ? ({ const Value t92997[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_43645, undefined, t92997, uint32_t(1)); }) : ({ const Value t92998[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_43645, undefined, t92998, uint32_t(1)); })); set(c2_43639, NM(49), t92999, SITE(60602)); t92999; });
(void)({ const Value t93000 = c2_43639; invoke(t93000, NM(74), SITE(60603), nullptr, uint32_t(0)); });
(void)({ const Value t93001 = c2_43639; invoke(t93001, NM(150), SITE(60604), nullptr, uint32_t(0)); });
(void)({ const Value t93003 = ({ const Value t93002[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_43645, undefined, t93002, uint32_t(1)); }); set(c2_43639, NM(146), t93003, SITE(60605)); t93003; });
(void)({ const double t93004 = Jmax(1.0, (0.1 * num(m3_43644))); set(c2_43639, NM(147), Value(t93004), SITE(60606)); t93004; });
(void)({ const Value t93005 = c2_43639; invoke(t93005, NM(148), SITE(60607), nullptr, uint32_t(0)); });
(void)({ const Value t93006 = c2_43639; ({ const Value t93007[] = {x_43642, Value((num(y_43643) - (1.35 * num(m3_43644))))}; invoke(t93006, NM(149), SITE(60608), t93007, uint32_t(2)); }); });
(void)({ const Value t93008 = c2_43639; ({ const Value t93009[] = {x_43642, Value((num(y_43643) - (2.3 * num(m3_43644))))}; invoke(t93008, NM(62), SITE(60609), t93009, uint32_t(2)); }); });
(void)({ const Value t93010 = c2_43639; ({ const Value t93011[] = {Value((num(x_43642) - (0.36 * num(m3_43644)))), Value((num(y_43643) - (2.1 * num(m3_43644))))}; invoke(t93010, NM(149), SITE(60610), t93011, uint32_t(2)); }); });
(void)({ const Value t93012 = c2_43639; ({ const Value t93013[] = {add(x_43642, Value((0.36 * num(m3_43644)))), Value((num(y_43643) - (2.1 * num(m3_43644))))}; invoke(t93012, NM(62), SITE(60611), t93013, uint32_t(2)); }); });
(void)({ const Value t93014 = c2_43639; invoke(t93014, NM(150), SITE(60612), nullptr, uint32_t(0)); });
if (less(get(K_43636, NM(445), SITE(60613)), Value(0.4), 0)) {
{
(void)({ const Value t93016 = ({ const Value t93015[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_43645, undefined, t93015, uint32_t(1)); }); set(c2_43639, NM(49), t93016, SITE(60614)); t93016; });
{ double e_43647 = (-2.0);
for (; (e_43647 < 3.0); (e_43647 = (e_43647 + 1.0))) {
{
(void)({ const Value t93018 = c2_43639; invoke(t93018, NM(148), SITE(60615), nullptr, uint32_t(0)); });
(void)({ const Value t93019 = c2_43639; ({ const Value t93020[] = {add(x_43642, Value(((e_43647 * 0.13) * num(m3_43644)))), Value((num(y_43643) - ((1.2 + (double(i32(e_43647) & i32(1.0)) * 0.1)) * num(m3_43644)))), Value((0.09 * num(m3_43644))), Value(0.0), Value(G.TAU12_450)}; invoke(t93019, NM(162), SITE(60616), t93020, uint32_t(5)); }); });
(void)({ const Value t93021 = c2_43639; invoke(t93021, NM(74), SITE(60617), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L2_43640, NM(79), SITE(60618)), Value(0.01), 1)) {
{
(void)({ const Value t93025 = ({ const Value t93022[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t93023 = L2_43640; ({ const Value t93024[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t93023, NM(84), SITE(60619), t93024, uint32_t(4)); }); }))))}; call(css11_43641, undefined, t93022, uint32_t(2)); }); set(c2_43639, NM(49), t93025, SITE(60620)); t93025; });
(void)({ const Value t93026 = c2_43639; ({ const Value t93027[] = {Value((num(x_43642) - 1.0)), Value((num(y_43643) - (1.5 * num(m3_43644)))), Value(2.0), Value(2.0)}; invoke(t93026, NM(73), SITE(60621), t93027, uint32_t(4)); }); });
}
}
return undefined;
}
// function 15275
Value w6708(const Call& c) { Globals& G = *now_; (void)c;     Value K_44710 = c[0]; Value i_44711 = c[1]; Value T4_44712 = c[2]; 
Value P14_44713 = f228(K_44710, T4_44712, made(SHAPE(1192), {Value(1.0), Value((less(({ const Value t96548 = T4_44712; ({ const Value t96549[] = {Value(1.0)}; invoke(t96548, NM(313), SITE(62970), t96549, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44714 = (less(({ const Value t96550 = T4_44712; ({ const Value t96551[] = {Value(2.0)}; invoke(t96550, NM(313), SITE(62971), t96551, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_342 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t96552(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t96554 = T4_44712; ({ const Value t96555[] = {Value(3.0)}; invoke(t96554, NM(313), SITE(62972), t96555, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t96556 = T4_44712; ({ const Value t96557[] = {Value(4.0)}; invoke(t96556, NM(313), SITE(62973), t96557, uint32_t(1)); }); }))))), Value(5.6)})})); t96552.next();) { const Value t96553 = listOf(t96552.now()); Value a2_44715 = element(t96553, 0.0); Value h4_44716 = element(t96553, 1.0); Value w_44717 = element(t96553, 2.0);
{
(void)({ const Value t96558 = P14_44713; ({ const Value t96559[] = {Value((num(a2_44715) - (num(w_44717) / 2.0))), Value(0.0), w_44717, h4_44716, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_44717) * 0.62))}; invoke(t96558, NM(381), SITE(62974), t96559, uint32_t(6)); }); });
(void)({ const Value t96560 = P14_44713; ({ const Value t96561[] = {Value((num(a2_44715) - (num(w_44717) * 0.33))), Value((num(h4_44716) - 3.0)), Value((num(w_44717) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t96560, NM(259), SITE(62975), t96561, uint32_t(6)); }); });
(void)({ const Value t96562 = P14_44713; ({ const Value t96563[] = {a2_44715, add(h4_44716, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t96562, NM(383), SITE(62976), t96563, uint32_t(6)); }); });
}
}
(void)({ const Value t96564 = P14_44713; ({ const Value t96565[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t96566 = T4_44712; ({ const Value t96567[] = {Value(4.0)}; invoke(t96566, NM(313), SITE(62977), t96567, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t96564, NM(386), SITE(62978), t96565, uint32_t(7)); }); });
for (Walk t96568(listed({Value(30.0), Value(38.0)})); t96568.next();) { Value a2_44718 = t96568.now();
{
(void)({ const Value t96569 = P14_44713; ({ const Value t96570[] = {a2_44718, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t96569, NM(381), SITE(62979), t96570, uint32_t(5)); }); });
(void)({ const Value t96571 = P14_44713; ({ const Value t96572[] = {add(a2_44718, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t96571, NM(374), SITE(62980), t96572, uint32_t(5)); }); });
}
}
{ double e_44719 = 0.0;
for (; (e_44719 < 6.0); (e_44719 = (e_44719 + 1.0))) {
{
double a2_44720 = ((-62.0) + (e_44719 * 11.4));
(void)({ const Value t96574 = P14_44713; ({ const Value t96575[] = {listed({listed({Value(a2_44720), Value(9.6)}), listed({Value(a2_44720), Value(15.0)}), listed({Value((a2_44720 + 11.4)), Value(9.6)})}), ({ const Value t96576 = P14_44713; ({ const Value t96577[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t96576, NM(375), SITE(62981), t96577, uint32_t(1)); }); })}; invoke(t96574, NM(129), SITE(62982), t96575, uint32_t(2)); }); });
(void)({ const Value t96578 = P14_44713; ({ const Value t96579[] = {Value((a2_44720 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t96578, NM(259), SITE(62983), t96579, uint32_t(6)); }); });
}
} }
(void)({ const Value t96580 = P14_44713; ({ const Value t96581[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_44714}; invoke(t96580, NM(259), SITE(62984), t96581, uint32_t(5)); }); });
(void)({ const Value t96582 = P14_44713; ({ const Value t96583[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_44711, NM(296), SITE(62985)), made(SHAPE(1158), {Value(0.95)})}; invoke(t96582, NM(380), SITE(62986), t96583, uint32_t(10)); }); });
(void)({ const Value t96584 = P14_44713; ({ const Value t96585[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t96584, NM(259), SITE(62987), t96585, uint32_t(5)); }); });
(void)({ const Value t96586 = P14_44713; ({ const Value t96587[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_44714}; invoke(t96586, NM(259), SITE(62988), t96587, uint32_t(5)); }); });
(void)({ const Value t96588 = P14_44713; ({ const Value t96589[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t96588, NM(259), SITE(62989), t96589, uint32_t(5)); }); });
(void)({ const Value t96590 = P14_44713; ({ const Value t96591[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_44711, NM(296), SITE(62990)), Value(2.0))}; invoke(t96590, NM(380), SITE(62991), t96591, uint32_t(9)); }); });
(void)({ const Value t96592 = P14_44713; ({ const Value t96593[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_44712, NM(361), SITE(62992))))))}; invoke(t96592, NM(372), SITE(62993), t96593, uint32_t(3)); }); });
(void)({ const Value t96594 = P14_44713; ({ const Value t96595[] = {({ const Value t96596 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t96597[] = {Value(function(w6709, "", 1, {}, 2))}; invoke(t96596, NM(41), SITE(62994), t96597, uint32_t(1)); }); }), get(P14_44713, NM(365), SITE(62995)), Value(0.6)}; invoke(t96594, NM(372), SITE(62996), t96595, uint32_t(3)); }); });
for (Walk t96598(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t96598.next();) { Value a2_44722 = t96598.now();
(void)({ const Value t96599 = P14_44713; ({ const Value t96600[] = {a2_44722, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t96599, NM(383), SITE(62997), t96600, uint32_t(5)); }); });
}
return undefined;
}
// wet2 16133
Value w6783(const Call& c) { (void)c;     Value K_45156 = c[0]; Value i_45157 = c[1]; Value z_45158 = c[2]; 
Value R3_45159 = ({ const Value t97527 = get(({ Value t97525 = get(K_45156, NM(487), SITE(63541)); element(t97525, get(K_45156, NM(488), SITE(63542))); }), NM(536), SITE(63543)); truthy(t97527) ? t97527 : get(({ Value t97526 = get(K_45156, NM(487), SITE(63544)); element(t97526, get(K_45156, NM(490), SITE(63545))); }), NM(536), SITE(63546)); });
return ({ const Value t97531 = R3_45159; !truthy(t97531) ? t97531 : Value(({ Value t97530 = ({ const Value t97528 = get(K_45156, NM(287), SITE(63547)); ({ const Value t97529[] = {get(i_45157, NM(283), SITE(63548)), z_45158}; invoke(t97528, NM(6), SITE(63549), t97529, uint32_t(2)); }); }); less(t97530, Value((num(get(R3_45159, NM(537), SITE(63550))) - 0.5)), 0); })); });
}
// function 17366
Value w6883(const Call& c) { (void)c;     Value h4_45670 = c[0]; 
return ({ const Value t98867[] = {h4_45670, Value(16.0)}; call(global(NM(1083), SITE(64422)), undefined, t98867, uint32_t(2)); });
}
// good 20128
Value w7003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46033 = c[0]; Value v_46034 = c[1]; Value here3_46035 = c[2]; Value k_46036 = c[3]; 
if (truthy(({ const Value t99693 = ({ const Value t99692 = ({ const Value t99691 = ({ const Value t99690 = get(here3_46035, NM(290), SITE(65080)); truthy(t99690) ? t99690 : get(here3_46035, NM(569), SITE(65081)); }); truthy(t99691) ? t99691 : Value(equal(get(here3_46035, NM(527), SITE(65082)), TX(253))); }); truthy(t99692) ? t99692 : Value(((!equal(k_46036, TX(444)) && !equal(k_46036, TX(446))) && equal(get(here3_46035, NM(527), SITE(65083)), TX(314)))); }); truthy(t99693) ? t99693 : Value(((equal(k_46036, TX(444)) || equal(k_46036, TX(446))) && !truthy(get(get(self, NM(807), SITE(65084)), NM(1050), SITE(65085))))); }))) {
return Value(false);
}
for (Walk t99694(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t99694.next();) { Value a2_46037 = t99694.now();
{
Value c2_46038 = ({ const Value t99695 = get(get(self, NM(807), SITE(65086)), NM(1212), SITE(65087)); ({ const Value t99696[] = {add(s2_46033, a2_46037)}; invoke(t99695, NM(6), SITE(65088), t99696, uint32_t(1)); }); });
if (truthy(({ const Value t99699 = ({ const Value t99697 = get(c2_46038, NM(290), SITE(65089)); truthy(t99697) ? t99697 : Value((equal(get(c2_46038, NM(527), SITE(65090)), TX(314)) && equal(k_46036, TX(448)))); }); truthy(t99699) ? t99699 : ({ const Value t99698 = get(c2_46038, NM(569), SITE(65091)); !truthy(t99698) ? t99698 : Value(equal(k_46036, TX(448))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// rest 20423
Value w7038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46214 = c[0]; Value t_46215 = c[1]; 
Value T4_46216 = get(self, NM(807), SITE(65597)); Value S37_46217 = get(self, NM(2524), SITE(65598)); Value M6_46218 = get(self, NM(704), SITE(65599)); Value here3_46220 = ({ const Value t100196[] = {get(T4_46216, NM(330), SITE(65600))}; construct(global(NM(161), SITE(65601)), t100196, uint32_t(1)); }); Value drop2_46221 = Value(function(w7040, "drop2", 1, {M6_46218, t_46215, self}, 2));
for (Walk t100197(({ const Value t100198 = M6_46218; invoke(t100198, NM(557), SITE(65602), nullptr, uint32_t(0)); })); t100197.next();) { Value o_46225 = t100197.now();
if (truthy(({ const Value t100205 = ({ const Value t100204 = ({ const bool t100201 = !truthy(({ const Value t100199 = here3_46220; ({ const Value t100200[] = {o_46225}; invoke(t100199, NM(10), SITE(65603), t100200, uint32_t(1)); }); })); t100201 ? Value(t100201) : get(o_46225, NM(636), SITE(65604)); }); truthy(t100204) ? t100204 : ({ const Value t100202 = S37_46217; ({ const Value t100203[] = {o_46225}; invoke(t100202, NM(10), SITE(65605), t100203, uint32_t(1)); }); }); }); truthy(t100205) ? t100205 : Value((f7039(o_46225, T4_46216) > 470.0)); }))) {
(void)({ const Value t100206[] = {o_46225}; call(drop2_46221, undefined, t100206, uint32_t(1)); });
}
}
Value wait_46222 = ({ const Value t100209 = ({ const Value t100207 = get(T4_46216, NM(330), SITE(65606)); ({ const Value t100208[] = {Value(function(w7041, "", 1, {S37_46217, M6_46218, T4_46216}, 2))}; invoke(t100207, NM(4), SITE(65607), t100208, uint32_t(1)); }); }); ({ const Value t100210[] = {Value(function(w7042, "", 2, {T4_46216}, 2))}; invoke(t100209, NM(21), SITE(65608), t100210, uint32_t(1)); }); });
(void)({ const Value t100213 = ({ const Value t100211 = get(self, NM(37), SITE(65609)); ({ const Value t100212[] = {Value(function(w7043, "", 1, {out7_46214, t_46215, self}, 2))}; invoke(t100211, NM(4), SITE(65610), t100212, uint32_t(1)); }); }); set(self, NM(37), t100213, SITE(65611)); t100213; });
for (Walk t100214(wait_46222); t100214.next();) { Value o_46230 = t100214.now();
{
if (!truthy(lengthOf(get(self, NM(586), SITE(65612)), SITE(65613)))) {
{
Value far6_46231 = null;
for (Walk t100215(({ const Value t100216 = M6_46218; invoke(t100216, NM(557), SITE(65614), nullptr, uint32_t(0)); })); t100215.next();) { Value q2_46232 = t100215.now();
if ((!truthy(far6_46231) || ({ double t100217 = f7039(q2_46232, T4_46216); (t100217 > f7039(far6_46231, T4_46216)); }))) {
(void)(far6_46231 = q2_46232);
}
}
if (truthy(({ const Value t100219 = far6_46231; !truthy(t100219) ? t100219 : Value(({ double t100218 = f7039(far6_46231, T4_46216); (t100218 > (f7039(o_46230, T4_46216) + 40.0)); })); }))) {
(void)({ const Value t100220[] = {far6_46231}; call(drop2_46221, undefined, t100220, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t100221 = M6_46218; ({ const Value t100222[] = {o_46230, ({ const Value t100223 = get(self, NM(586), SITE(65615)); invoke(t100223, NM(369), SITE(65616), nullptr, uint32_t(0)); })}; invoke(t100221, NM(328), SITE(65617), t100222, uint32_t(2)); }); });
}
}
for (Walk t100224(M6_46218); t100224.next();) { const Value t100225 = listOf(t100224.now()); Value o_46233 = element(t100225, 0.0); Value id_46234 = element(t100225, 1.0);
{
double full_46235 = ({ Value t100226 = get(o_46233, NM(694), SITE(65618)); (num(t100226) / Jmax(5.0, num(get(o_46233, NM(321), SITE(65619))))); }); Value pull2_46236 = ({ Value t100229 = ({ const Value t100227 = get(o_46233, NM(80), SITE(65620)); truthy(t100227) ? t100227 : Value(0.0); }); add(t100229, Value((full_46235 * Jpow(({ Value t100228 = get(o_46233, NM(321), SITE(65621)); (num(t100228) / num(get(o_46233, NM(38), SITE(65622)))); }), 3.0)))); });
(void)({ const Value t100230 = out7_46214; ({ const Value t100231[] = {made(SHAPE(1245), {id_46234, ({ const Value t100232[] = {o_46233}; call(G.rush_640, undefined, t100232, uint32_t(1)); }), Value(({ Value t100233 = get(o_46233, NM(283), SITE(65623)); (num(t100233) - num(get(T4_46216, NM(283), SITE(65624)))); })), ({ const Value t100234 = get(T4_46216, NM(1304), SITE(65625)); ({ const Value t100235[] = {o_46233}; invoke(t100234, NM(301), SITE(65626), t100235, uint32_t(1)); }); }), Value(({ Value t100236 = get(o_46233, NM(321), SITE(65627)); (num(t100236) * num(get(o_46233, NM(121), SITE(65628)))); })), ({ const Value t100237[] = {Value((num(pull2_46236) / full_46235)), Value(0.04), Value(1.0)}; call(G.clamp_24, undefined, t100237, uint32_t(3)); })})}; invoke(t100230, NM(5), SITE(65629), t100231, uint32_t(1)); }); });
}
}
return undefined;
}
// stage 20620
Value w7057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46318 = c[0]; Value v_46319 = c[1]; Value st4_46320 = c[2]; Value hit2_46321 = c[3]; Value tail3_46322 = c[4]; Value three_46323 = c[5]; 
Value T4_46324 = get(self, NM(807), SITE(65899)); Value l_46325 = get(T4_46324, NM(330), SITE(65900)); Value P14_46326 = ({ const Value t100448 = get(T4_46324, NM(1212), SITE(65901)); ({ const Value t100449[] = {add(s2_46318, Value(200.0))}; invoke(t100448, NM(6), SITE(65902), t100449, uint32_t(1)); }); }); double top2_46327 = (truthy(get(P14_46326, NM(584), SITE(65906))) ? ({ double t100450 = (num(get(P14_46326, NM(584), SITE(65903))) / 3.6); (t100450 * num(element(get(get(T4_46324, NM(807), SITE(65904)), NM(277), SITE(65905)), 0.0))); }) : 99.0); double u_46328 = Jmin(top2_46327, ({ Value t100454 = ({ const Value t100451 = T4_46324; ({ const Value t100452[] = {P14_46326}; invoke(t100451, NM(1834), SITE(65907), t100452, uint32_t(1)); }); }); (num(t100454) * (0.9 + (0.15 * num(({ const Value t100453 = self; invoke(t100453, NM(1282), SITE(65908), nullptr, uint32_t(0)); }))))); })); double at11_46329 = ({ double t100455 = (num(tail3_46322) * (truthy(three_46323) ? 0.55 : 1.0)); (t100455 + (truthy(three_46323) ? 0.0 : 0.7)); }); double tm_46330 = Jmax(at11_46329, ({ double t100456 = (G.FAR_668 + 6.0); (t100456 / num(add(v_46319, Value(u_46328)))); }));
if (truthy(({ const bool t100459 = less(Value(tm_46330), add(tail3_46322, Value((truthy(three_46323) ? (-0.4) : 1.1))), 1); t100459 ? Value(t100459) : ({ const Value t100457 = l_46325; ({ const Value t100458[] = {Value(function(w7058, "", 1, {s2_46318, v_46319}, 2))}; invoke(t100457, NM(8), SITE(65909), t100458, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_46331 = add(add(s2_46318, Value((tm_46330 * num(add(v_46319, Value(u_46328)))))), Value(5.0));
if (!truthy(({ const Value t100460 = self; ({ const Value t100461[] = {s2_46318, add(x_46331, Value(60.0)), get(P14_46326, NM(584), SITE(65910))}; invoke(t100460, NM(1662), SITE(65911), t100461, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t100468 = !truthy(({ const Value t100462 = self; ({ const Value t100463[] = {s2_46318, add(x_46331, Value(60.0))}; invoke(t100462, NM(2556), SITE(65912), t100463, uint32_t(2)); }); })); t100468 ? Value(t100468) : ({ const Value t100466 = ({ const Value t100464 = get(T4_46324, NM(32), SITE(65913)); ({ const Value t100465[] = {Value((num(x_46331) - 60.0)), add(x_46331, Value(60.0))}; invoke(t100464, NM(303), SITE(65914), t100465, uint32_t(2)); }); }); ({ const Value t100467[] = {Value(function(w7059, "", 1, {}, 2))}; invoke(t100466, NM(8), SITE(65915), t100467, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_46335 = (num(lengthOf(l_46325, SITE(65916))) - 1.0);
for (; (i_46335 >= 0.0); (i_46335 = (i_46335 - 1.0))) {
if ((((less(get(element(l_46325, i_46335), NM(121), SITE(65917)), Value(0.0), 0) && !truthy(get(element(l_46325, i_46335), NM(636), SITE(65918)))) && less(get(element(l_46325, i_46335), NM(283), SITE(65919)), s2_46318, 1)) && ({ Value t100470 = get(element(l_46325, i_46335), NM(283), SITE(65920)); less(t100470, add(x_46331, Value(90.0)), 0); }))) {
(void)({ const Value t100471 = l_46325; ({ const Value t100472[] = {Value(i_46335), Value(1.0)}; invoke(t100471, NM(87), SITE(65921), t100472, uint32_t(2)); }); });
}
} }
Value o_46332 = ({ const Value t100473 = T4_46324; ({ const Value t100474[] = {x_46331, Value((-1.0)), ({ const Value t100475 = get(T4_46324, NM(32), SITE(65922)); ({ const Value t100476[] = {x_46331, Value(0.0)}; invoke(t100475, NM(6), SITE(65923), t100476, uint32_t(2)); }); }), Value(0.0), get(st4_46320, NM(1373), SITE(65924)), null, Value(function(w7060, "", 1, {Value(u_46328)}, 2))}; invoke(t100473, NM(573), SITE(65925), t100474, uint32_t(7)); }); });
if ((!truthy(o_46332) || (u_46328 < 11.0))) {
{
if (truthy(o_46332)) {
(void)({ const Value t100477 = l_46325; ({ const Value t100478[] = {({ const Value t100479 = l_46325; ({ const Value t100480[] = {o_46332}; invoke(t100479, NM(471), SITE(65926), t100480, uint32_t(1)); }); }), Value(1.0)}; invoke(t100477, NM(87), SITE(65927), t100478, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t100481 = regex(TX(6165), ""); ({ const Value t100482[] = {get(o_46332, NM(88), SITE(65928))}; invoke(t100481, NM(357), SITE(65929), t100482, uint32_t(1)); }); }))) {
{
(void)({ const Value t100483 = l_46325; ({ const Value t100484[] = {({ const Value t100485 = l_46325; ({ const Value t100486[] = {o_46332}; invoke(t100485, NM(471), SITE(65930), t100486, uint32_t(1)); }); }), Value(1.0)}; invoke(t100483, NM(87), SITE(65931), t100484, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t100487 = u_46328; set(o_46332, NM(321), Value(t100487), SITE(65932)); t100487; });
(void)({ const Value t100488 = made(SHAPE(1249), {o_46332, hit2_46321, add(get(T4_46324, NM(90), SITE(65933)), Value(tm_46330)), Value(u_46328), three_46323, Value(top2_46327)}); set(self, NM(1161), t100488, SITE(65934)); t100488; });
({ const Value t100489 = get(self, NM(2147), SITE(65935)); const Value t100491 = get(t100489, NM(811), SITE(65936)); const double t100492 = (num(t100491) + 1.0); set(t100489, NM(811), Value(t100492), SITE(65937)); t100492; });
(void)({ const Value t100495 = ({ const Value t100493 = self; ({ const Value t100494[] = {st4_46320}; invoke(t100493, NM(426), SITE(65938), t100494, uint32_t(1)); }); }); set(self, NM(609), t100495, SITE(65939)); t100495; });
return Value(true);
}
// fresh 21146
Value w7114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t101142 = 0.0; set(self, NM(330), Value(t101142), SITE(66569)); t101142; });
(void)({ const Value t101143 = null; set(self, NM(88), t101143, SITE(66570)); t101143; });
(void)({ const Value t101144 = null; set(self, NM(659), t101144, SITE(66571)); t101144; });
(void)({ const Value t101145 = null; set(self, NM(425), t101145, SITE(66572)); t101145; });
(void)({ const Value t101146 = null; set(self, NM(251), t101146, SITE(66573)); t101146; });
(void)({ const bool t101147 = false; set(self, NM(499), Value(t101147), SITE(66574)); t101147; });
(void)({ const double t101148 = 0.0; set(self, NM(2551), Value(t101148), SITE(66575)); t101148; });
(void)({ const Value t101149 = get(self, NM(1413), SITE(66576)); ({ const Value t101150[] = {Value(0.0)}; invoke(t101149, NM(74), SITE(66577), t101150, uint32_t(1)); }); });
(void)({ const double t101151 = 0.0; set(self, NM(2575), Value(t101151), SITE(66578)); t101151; });
return undefined;
}
// signOff 25959
Value w7256(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47536 = c[0]; Value side7_47537 = c[1]; Value rail2_47538 = c[2]; 
return (truthy(rail2_47538) ? add(({ const Value t103741[] = {q2_47536, side7_47537}; call(G.railOff_820, undefined, t103741, uint32_t(2)); }), Value(0.5)) : add(({ const Value t103742[] = {q2_47536, side7_47537}; call(G.postOff_821, undefined, t103742, uint32_t(2)); }), Value(0.2)));
}
// g 26039
Value w7264(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H5_47580 = c.fn->held_()[0]; const Value X_47572 = c.fn->held_()[1]; const Value side7_47573 = c.fn->held_()[2];  Value z_47585 = c[0]; 
return Value((num(H5_47580) - num(({ const Value t103837 = self; ({ const Value t103838[] = {X_47572, z_47585, side7_47573}; invoke(t103837, NM(479), SITE(69477), t103838, uint32_t(3)); }); }))));
}
// come 27394
Value w7391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_48012 = ((equal(get(get(self, NM(302), SITE(70453)), NM(9), SITE(70454)), TX(18)) || less(({ const Value t105136 = self; invoke(t105136, NM(313), SITE(70455), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1119) : TX(6196)); Value land_48013 = get(get(get(self, NM(32), SITE(70456)), NM(287), SITE(70457)), NM(686), SITE(70458)); Value g_48014 = ({ const Value t105137 = self; ({ const Value t105138[] = {made(SHAPE(235), {lane3_48012, element(({ const Value t105139[] = {({ const Value t105148 = ({ const Value t105147 = ({ const Value t105146 = ({ const Value t105145 = ({ Value t105141; t105141 = ({ const Value t105142 = get(get(self, NM(32), SITE(70459)), NM(287), SITE(70460)); const Value t105143 = get(t105142, NM(862), SITE(70461)); if (t105143.none()) goto L105140; ({ const Value t105144[] = {get(self, NM(32), SITE(70462)), get(get(self, NM(302), SITE(70463)), NM(283), SITE(70464))}; call(t105143, t105142, t105144, uint32_t(2)); }); }); L105140: t105141; }); !truthy(t105145) ? t105145 : get(land_48013, NM(1487), SITE(70465)); }); truthy(t105146) ? t105146 : get(land_48013, NM(1378), SITE(70466)); }); truthy(t105147) ? t105147 : G.KINDS4_911; }); ({ const Value t105149[] = {Value(function(w7392, "", 1, {}, 2))}; invoke(t105148, NM(4), SITE(70467), t105149, uint32_t(1)); }); }), ({ const Value t105150 = self; invoke(t105150, NM(313), SITE(70468), nullptr, uint32_t(0)); })}; call(G.pick2_631, undefined, t105139, uint32_t(2)); }), 0.0)})}; invoke(t105137, NM(2620), SITE(70469), t105138, uint32_t(1)); }); });
if (truthy(g_48014)) {
(void)({ const bool t105152 = ({ const bool t105151 = true; set(g_48014, NM(98), Value(t105151), SITE(70470)); t105151; }); set(g_48014, NM(1321), Value(t105152), SITE(70471)); t105152; });
}
return g_48014;
}
// function 28257
Value w7471(const Call& c) { (void)c;     Value a2_48315 = c[0]; 
return ({ const Value t106350 = a2_48315; ({ const Value t106351[] = {Value(1.0)}; invoke(t106350, NM(901), SITE(71578), t106351, uint32_t(1)); }); });
}
// function 34460
Value w7675(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_48936 = c[0]; 
return made(SHAPE(1328), {({ Value t109488 = get(get(self, NM(906), SITE(73942)), NM(283), SITE(73943)); add(t109488, get(a2_48936, NM(0), SITE(73944))); }), get(a2_48936, NM(298), SITE(73945)), a2_48936});
}
// blanket 35113
Value w7795(const Call& c) { Globals& G = *now_; (void)c;     Value K_49429 = c[0]; Value a2_49430 = c[1]; Value x_49431 = c[2]; Value y_49432 = c[3]; Value m3_49433 = c[4]; Value t_49434 = c[5]; 
Value P14_49435 = ({ const Value t110540[] = {K_49429, a2_49430, x_49431, y_49432, m3_49433}; call(G.pen2_1020, undefined, t110540, uint32_t(5)); });
(void)({ const Value t110541 = P14_49435; ({ const Value t110542[] = {Value(0.0), Value(0.01), ({ const Value t110543 = get(a2_49430, NM(326), SITE(74823)); truthy(t110543) ? t110543 : Value(1.1); }), Value(0.055), ({ const Value t110544[] = {({ const Value t110545 = get(a2_49430, NM(159), SITE(74824)); truthy(t110545) ? t110545 : TX(1226); })}; call(t_49434, undefined, t110544, uint32_t(1)); })}; invoke(t110541, NM(374), SITE(74825), t110542, uint32_t(5)); }); });
return undefined;
}
// saucer 35361
Value w7834(const Call& c) { Globals& G = *now_; (void)c;     Value K_49744 = c[0]; Value a2_49745 = c[1]; Value x_49746 = c[2]; Value y_49747 = c[3]; Value m3_49748 = c[4]; 
Value P14_49749 = ({ const Value t110984[] = {K_49744, a2_49745, x_49746, y_49747, m3_49748}; call(G.pen2_1020, undefined, t110984, uint32_t(5)); });
(void)({ const Value t110985 = P14_49749; ({ const Value t110986[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t110987 = K_49744; ({ const Value t110988[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t110987, NM(359), SITE(75056), t110988, uint32_t(2)); }); })}; invoke(t110985, NM(374), SITE(75057), t110986, uint32_t(5)); }); });
(void)({ const Value t110989 = P14_49749; ({ const Value t110990[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t110991 = K_49744; ({ const Value t110992[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t110991, NM(359), SITE(75058), t110992, uint32_t(2)); }); })}; invoke(t110989, NM(374), SITE(75059), t110990, uint32_t(5)); }); });
{ double i_49750 = 0.0;
for (; (i_49750 < 6.0); (i_49750 = (i_49750 + 1.0))) {
(void)({ const Value t110994 = P14_49749; ({ const Value t110995[] = {Value(((-1.7) + (i_49750 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t110996 = K_49744; ({ const Value t110997[] = {(({ double t110998 = Jmod(std::floor((num(get(K_49744, NM(90), SITE(75060))) * 6.0)), 6.0); (t110998 == i_49750); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t110996, NM(359), SITE(75061), t110997, uint32_t(2)); }); })}; invoke(t110994, NM(374), SITE(75062), t110995, uint32_t(5)); }); });
} }
return undefined;
}
// helicopter 35722
Value w7855(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49861 = c[0]; Value x_49862 = c[1]; Value y_49863 = c[2]; Value m3_49864 = c[3]; Value d_49865 = c[4]; Value o_49866 = c[5]; 
double k_49867 = Jmax(num(m3_49864), 0.8);
(void)({ const Value t111480 = c2_49861; invoke(t111480, NM(54), SITE(75460), nullptr, uint32_t(0)); });
(void)({ const Value t111481 = c2_49861; ({ const Value t111482[] = {x_49862, y_49863}; invoke(t111481, NM(120), SITE(75461), t111482, uint32_t(2)); }); });
(void)({ const Value t111483 = c2_49861; ({ const Value t111484[] = {Value((num(d_49865) * 0.07))}; invoke(t111483, NM(124), SITE(75462), t111484, uint32_t(1)); }); });
(void)({ const Value t111485 = c2_49861; ({ const Value t111486[] = {Value((num(d_49865) * k_49867)), Value(k_49867)}; invoke(t111485, NM(122), SITE(75463), t111486, uint32_t(2)); }); });
(void)({ const Value t111489 = ({ const Value t111487 = o_49866; ({ const Value t111488[] = {(less(get(o_49866, NM(967), SITE(75464)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t111487, NM(368), SITE(75465), t111488, uint32_t(1)); }); }); set(c2_49861, NM(49), t111489, SITE(75466)); t111489; });
(void)({ const Value t111490 = get(o_49866, NM(365), SITE(75467)); set(c2_49861, NM(146), t111490, SITE(75468)); t111490; });
(void)({ const double t111491 = (0.7 / k_49867); set(c2_49861, NM(147), Value(t111491), SITE(75469)); t111491; });
(void)({ const Value t111492 = c2_49861; invoke(t111492, NM(148), SITE(75470), nullptr, uint32_t(0)); });
(void)({ const Value t111493 = c2_49861; ({ const Value t111494[] = {Value(2.9), Value(0.5)}; invoke(t111493, NM(149), SITE(75471), t111494, uint32_t(2)); }); });
(void)({ const Value t111495 = c2_49861; ({ const Value t111496[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t111495, NM(157), SITE(75472), t111496, uint32_t(4)); }); });
(void)({ const Value t111497 = c2_49861; ({ const Value t111498[] = {Value((-1.2)), Value((-1.1))}; invoke(t111497, NM(62), SITE(75473), t111498, uint32_t(2)); }); });
(void)({ const Value t111499 = c2_49861; ({ const Value t111500[] = {Value((-6.0)), Value((-0.6))}; invoke(t111499, NM(62), SITE(75474), t111500, uint32_t(2)); }); });
(void)({ const Value t111501 = c2_49861; ({ const Value t111502[] = {Value((-6.6)), Value((-1.8))}; invoke(t111501, NM(62), SITE(75475), t111502, uint32_t(2)); }); });
(void)({ const Value t111503 = c2_49861; ({ const Value t111504[] = {Value((-6.1)), Value((-1.8))}; invoke(t111503, NM(62), SITE(75476), t111504, uint32_t(2)); }); });
(void)({ const Value t111505 = c2_49861; ({ const Value t111506[] = {Value((-5.4)), Value((-0.2))}; invoke(t111505, NM(62), SITE(75477), t111506, uint32_t(2)); }); });
(void)({ const Value t111507 = c2_49861; ({ const Value t111508[] = {Value((-1.3)), Value(0.7)}; invoke(t111507, NM(62), SITE(75478), t111508, uint32_t(2)); }); });
(void)({ const Value t111509 = c2_49861; ({ const Value t111510[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t111509, NM(157), SITE(75479), t111510, uint32_t(4)); }); });
(void)({ const Value t111511 = c2_49861; invoke(t111511, NM(74), SITE(75480), nullptr, uint32_t(0)); });
(void)({ const Value t111512 = c2_49861; invoke(t111512, NM(150), SITE(75481), nullptr, uint32_t(0)); });
(void)({ const Value t111515 = ({ const Value t111513 = o_49866; ({ const Value t111514[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t111513, NM(368), SITE(75482), t111514, uint32_t(1)); }); }); set(c2_49861, NM(49), t111515, SITE(75483)); t111515; });
(void)({ const Value t111516 = c2_49861; invoke(t111516, NM(148), SITE(75484), nullptr, uint32_t(0)); });
(void)({ const Value t111517 = c2_49861; ({ const Value t111518[] = {Value(2.6), Value((-0.1))}; invoke(t111517, NM(149), SITE(75485), t111518, uint32_t(2)); }); });
(void)({ const Value t111519 = c2_49861; ({ const Value t111520[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t111519, NM(157), SITE(75486), t111520, uint32_t(4)); }); });
(void)({ const Value t111521 = c2_49861; ({ const Value t111522[] = {Value(0.5), Value((-0.98))}; invoke(t111521, NM(62), SITE(75487), t111522, uint32_t(2)); }); });
(void)({ const Value t111523 = c2_49861; ({ const Value t111524[] = {Value(0.5), Value((-0.1))}; invoke(t111523, NM(62), SITE(75488), t111524, uint32_t(2)); }); });
(void)({ const Value t111525 = c2_49861; invoke(t111525, NM(158), SITE(75489), nullptr, uint32_t(0)); });
(void)({ const Value t111526 = c2_49861; ({ const Value t111527[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t111526, NM(391), SITE(75490), t111527, uint32_t(4)); }); });
(void)({ const Value t111528 = c2_49861; invoke(t111528, NM(74), SITE(75491), nullptr, uint32_t(0)); });
(void)({ const Value t111529 = c2_49861; invoke(t111529, NM(148), SITE(75492), nullptr, uint32_t(0)); });
(void)({ const Value t111530 = c2_49861; ({ const Value t111531[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU20_1026)}; invoke(t111530, NM(162), SITE(75493), t111531, uint32_t(5)); }); });
(void)({ const Value t111532 = c2_49861; ({ const Value t111533[] = {Value((-1.6)), Value(1.6)}; invoke(t111532, NM(149), SITE(75494), t111533, uint32_t(2)); }); });
(void)({ const Value t111534 = c2_49861; ({ const Value t111535[] = {Value(2.2), Value(1.6)}; invoke(t111534, NM(62), SITE(75495), t111535, uint32_t(2)); }); });
(void)({ const Value t111536 = c2_49861; ({ const Value t111537[] = {Value((-0.6)), Value(0.9)}; invoke(t111536, NM(149), SITE(75496), t111537, uint32_t(2)); }); });
(void)({ const Value t111538 = c2_49861; ({ const Value t111539[] = {Value((-0.7)), Value(1.6)}; invoke(t111538, NM(62), SITE(75497), t111539, uint32_t(2)); }); });
(void)({ const Value t111540 = c2_49861; ({ const Value t111541[] = {Value(1.2), Value(0.9)}; invoke(t111540, NM(149), SITE(75498), t111541, uint32_t(2)); }); });
(void)({ const Value t111542 = c2_49861; ({ const Value t111543[] = {Value(1.3), Value(1.6)}; invoke(t111542, NM(62), SITE(75499), t111543, uint32_t(2)); }); });
(void)({ const Value t111544 = c2_49861; ({ const Value t111545[] = {Value(0.0), Value((-1.2))}; invoke(t111544, NM(149), SITE(75500), t111545, uint32_t(2)); }); });
(void)({ const Value t111546 = c2_49861; ({ const Value t111547[] = {Value(0.0), Value((-1.8))}; invoke(t111546, NM(62), SITE(75501), t111547, uint32_t(2)); }); });
(void)({ const Value t111548 = c2_49861; invoke(t111548, NM(150), SITE(75502), nullptr, uint32_t(0)); });
double w_49868 = (5.4 * std::cos((num(get(o_49866, NM(90), SITE(75503))) * 31.0)));
(void)({ const double t111549 = 0.35; set(c2_49861, NM(72), Value(t111549), SITE(75504)); t111549; });
(void)({ const Value t111550 = get(o_49866, NM(365), SITE(75505)); set(c2_49861, NM(49), t111550, SITE(75506)); t111550; });
(void)({ const Value t111551 = c2_49861; ({ const Value t111552[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t111551, NM(73), SITE(75507), t111552, uint32_t(4)); }); });
(void)({ const double t111553 = 1.0; set(c2_49861, NM(72), Value(t111553), SITE(75508)); t111553; });
(void)({ const Value t111554 = c2_49861; invoke(t111554, NM(148), SITE(75509), nullptr, uint32_t(0)); });
(void)({ const Value t111555 = c2_49861; ({ const Value t111556[] = {Value((-w_49868)), Value((-1.85))}; invoke(t111555, NM(149), SITE(75510), t111556, uint32_t(2)); }); });
(void)({ const Value t111557 = c2_49861; ({ const Value t111558[] = {Value(w_49868), Value((-1.85))}; invoke(t111557, NM(62), SITE(75511), t111558, uint32_t(2)); }); });
(void)({ const Value t111559 = c2_49861; invoke(t111559, NM(150), SITE(75512), nullptr, uint32_t(0)); });
(void)({ const Value t111560 = c2_49861; invoke(t111560, NM(61), SITE(75513), nullptr, uint32_t(0)); });
if (less(get(o_49866, NM(79), SITE(75514)), Value(0.1), 1)) {
(void)({ const Value t111561[] = {c2_49861, x_49862, y_49863, o_49866}; call(G.blink_1029, undefined, t111561, uint32_t(4)); });
}
return undefined;
}
// jet 35776
Value w7856(const Call& c) { (void)c;     Value c2_49869 = c[0]; Value x_49870 = c[1]; Value y_49871 = c[2]; Value m3_49872 = c[3]; Value d_49873 = c[4]; Value o_49874 = c[5]; 
double k_49875 = Jmax(num(m3_49872), 0.55);
(void)({ const Value t111562 = c2_49869; invoke(t111562, NM(54), SITE(75515), nullptr, uint32_t(0)); });
(void)({ const Value t111563 = c2_49869; ({ const Value t111564[] = {x_49870, y_49871}; invoke(t111563, NM(120), SITE(75516), t111564, uint32_t(2)); }); });
(void)({ const Value t111565 = c2_49869; ({ const Value t111566[] = {Value((num(d_49873) * k_49875)), Value(k_49875)}; invoke(t111565, NM(122), SITE(75517), t111566, uint32_t(2)); }); });
(void)({ const Value t111569 = ({ const Value t111567 = o_49874; ({ const Value t111568[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t111567, NM(368), SITE(75518), t111568, uint32_t(1)); }); }); set(c2_49869, NM(49), t111569, SITE(75519)); t111569; });
(void)({ const Value t111570 = c2_49869; invoke(t111570, NM(148), SITE(75520), nullptr, uint32_t(0)); });
(void)({ const Value t111571 = c2_49869; ({ const Value t111572[] = {Value(8.0), Value(0.0)}; invoke(t111571, NM(149), SITE(75521), t111572, uint32_t(2)); }); });
(void)({ const Value t111573 = c2_49869; ({ const Value t111574[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t111573, NM(157), SITE(75522), t111574, uint32_t(4)); }); });
(void)({ const Value t111575 = c2_49869; ({ const Value t111576[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t111575, NM(157), SITE(75523), t111576, uint32_t(4)); }); });
(void)({ const Value t111577 = c2_49869; ({ const Value t111578[] = {Value((-3.6)), Value((-0.8))}; invoke(t111577, NM(62), SITE(75524), t111578, uint32_t(2)); }); });
(void)({ const Value t111579 = c2_49869; ({ const Value t111580[] = {Value((-5.9)), Value((-3.1))}; invoke(t111579, NM(62), SITE(75525), t111580, uint32_t(2)); }); });
(void)({ const Value t111581 = c2_49869; ({ const Value t111582[] = {Value((-7.2)), Value((-3.1))}; invoke(t111581, NM(62), SITE(75526), t111582, uint32_t(2)); }); });
(void)({ const Value t111583 = c2_49869; ({ const Value t111584[] = {Value((-6.6)), Value((-0.6))}; invoke(t111583, NM(62), SITE(75527), t111584, uint32_t(2)); }); });
(void)({ const Value t111585 = c2_49869; ({ const Value t111586[] = {Value((-7.4)), Value((-0.5))}; invoke(t111585, NM(62), SITE(75528), t111586, uint32_t(2)); }); });
(void)({ const Value t111587 = c2_49869; ({ const Value t111588[] = {Value((-7.4)), Value(0.4)}; invoke(t111587, NM(62), SITE(75529), t111588, uint32_t(2)); }); });
(void)({ const Value t111589 = c2_49869; ({ const Value t111590[] = {Value((-1.0)), Value(0.9)}; invoke(t111589, NM(62), SITE(75530), t111590, uint32_t(2)); }); });
(void)({ const Value t111591 = c2_49869; ({ const Value t111592[] = {Value(2.6), Value(0.85)}; invoke(t111591, NM(62), SITE(75531), t111592, uint32_t(2)); }); });
(void)({ const Value t111593 = c2_49869; ({ const Value t111594[] = {Value(3.1), Value(0.4)}; invoke(t111593, NM(62), SITE(75532), t111594, uint32_t(2)); }); });
(void)({ const Value t111595 = c2_49869; invoke(t111595, NM(158), SITE(75533), nullptr, uint32_t(0)); });
(void)({ const Value t111596 = c2_49869; invoke(t111596, NM(74), SITE(75534), nullptr, uint32_t(0)); });
(void)({ const Value t111599 = ({ const Value t111597 = o_49874; ({ const Value t111598[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t111597, NM(368), SITE(75535), t111598, uint32_t(1)); }); }); set(c2_49869, NM(49), t111599, SITE(75536)); t111599; });
(void)({ const Value t111600 = c2_49869; invoke(t111600, NM(148), SITE(75537), nullptr, uint32_t(0)); });
(void)({ const Value t111601 = c2_49869; ({ const Value t111602[] = {Value(4.5), Value((-0.68))}; invoke(t111601, NM(149), SITE(75538), t111602, uint32_t(2)); }); });
(void)({ const Value t111603 = c2_49869; ({ const Value t111604[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t111603, NM(157), SITE(75539), t111604, uint32_t(4)); }); });
(void)({ const Value t111605 = c2_49869; invoke(t111605, NM(158), SITE(75540), nullptr, uint32_t(0)); });
(void)({ const Value t111606 = c2_49869; invoke(t111606, NM(74), SITE(75541), nullptr, uint32_t(0)); });
(void)({ const Value t111607 = c2_49869; invoke(t111607, NM(148), SITE(75542), nullptr, uint32_t(0)); });
(void)({ const Value t111608 = c2_49869; ({ const Value t111609[] = {Value(1.4), Value(0.1)}; invoke(t111608, NM(149), SITE(75543), t111609, uint32_t(2)); }); });
(void)({ const Value t111610 = c2_49869; ({ const Value t111611[] = {Value((-3.6)), Value(0.28)}; invoke(t111610, NM(62), SITE(75544), t111611, uint32_t(2)); }); });
(void)({ const Value t111612 = c2_49869; ({ const Value t111613[] = {Value((-3.8)), Value(0.1)}; invoke(t111612, NM(62), SITE(75545), t111613, uint32_t(2)); }); });
(void)({ const Value t111614 = c2_49869; invoke(t111614, NM(158), SITE(75546), nullptr, uint32_t(0)); });
(void)({ const Value t111615 = c2_49869; invoke(t111615, NM(74), SITE(75547), nullptr, uint32_t(0)); });
(void)({ const Value t111616 = c2_49869; invoke(t111616, NM(61), SITE(75548), nullptr, uint32_t(0)); });
return undefined;
}
// draw 38234
Value w7930(const Call& c) { (void)c;     Value x_50259 = c[0]; Value w_50260 = c[1]; Value h4_50261 = c[2]; 
Value g_50262 = ({ const Value t112293 = x_50259; ({ const Value t112294[] = {Value(0.0), Value(0.0), Value(0.0), h4_50261}; invoke(t112293, NM(66), SITE(76076), t112294, uint32_t(4)); }); });
(void)({ const Value t112295 = listed({listed({TX(6383), Value(0.0)}), listed({TX(6384), Value(0.3)}), listed({TX(6385), Value(0.46)}), listed({TX(4243), Value(0.5)}), listed({TX(6386), Value(0.62)}), listed({TX(6387), Value(0.82)}), listed({TX(6388), Value(1.0)})}); ({ const Value t112296[] = {Value(function(w7931, "", 1, {g_50262}, 2))}; invoke(t112295, NM(12), SITE(76077), t112296, uint32_t(1)); }); });
(void)({ const Value t112297 = g_50262; set(x_50259, NM(49), t112297, SITE(76078)); t112297; });
(void)({ const Value t112298 = x_50259; ({ const Value t112299[] = {Value(0.0), Value(0.0), w_50260, h4_50261}; invoke(t112298, NM(73), SITE(76079), t112299, uint32_t(4)); }); });
return undefined;
}
// function 38509
Value w7956(const Call& c) { (void)c;     Value q2_50348 = c[0]; 
return ({ const Value t112515 = ({ const Value t112513 = q2_50348; ({ const Value t112514[] = {TX(25)}; invoke(t112513, NM(45), SITE(76178), t112514, uint32_t(1)); }); }); ({ const Value t112516[] = {global(NM(1021), SITE(76179))}; invoke(t112515, NM(41), SITE(76180), t112516, uint32_t(1)); }); });
}
// function 43706
Value w8088(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50767 = num(c.fn->held_()[0]); const Value someLane_50781 = c.fn->held_()[1]; const Value on13_50790 = c.fn->held_()[2]; const Value j_50763 = c.fn->held_()[3]; const Value line8_50774 = c.fn->held_()[4]; const double wide3_50857 = num(c.fn->held_()[5]); const Value w_50765 = c.fn->held_()[6]; const Value free4_50775 = c.fn->held_()[7]; const Value N8_50768 = c.fn->held_()[8]; const Value out7_50764 = c.fn->held_()[9];  Value h4_50908 = c[0]; 
double X02_50909 = (S03_50767 + ({ Value t113648 = ({ const Value t113647[] = {Value(0.0)}; call(h4_50908, undefined, t113647, uint32_t(1)); }); (num(t113648) * G.CELL7_1168); })); double l_50910 = (9.0 + (30.0 * Jpow(num(({ const Value t113649[] = {Value(1.0)}; call(h4_50908, undefined, t113649, uint32_t(1)); })), 1.3))); double c2_50911 = f8077(Value(X02_50909), ({ const Value t113650[] = {Value(2.0)}; call(h4_50908, undefined, t113650, uint32_t(1)); }), w_50765); double o0_50912 = (c2_50911 + (less(({ const Value t113654[] = {Value(3.0)}; call(h4_50908, undefined, t113654, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t113653 = (less(({ const Value t113651[] = {Value(4.0)}; call(h4_50908, undefined, t113651, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113653 * (1.0 + (0.25 * num(({ const Value t113652[] = {Value(5.0)}; call(h4_50908, undefined, t113652, uint32_t(1)); }))))); })));
if (!truthy(f8079(Value(X02_50909), Value((X02_50909 + l_50910)), free4_50775, N8_50768))) {
return undefined;
}
Value p_50913 = Value(array());
double o_50914 = o0_50912;
{ double s2_50915 = 0.0;
for (; (s2_50915 <= l_50910); (void)(s2_50915 = ({ double t113660 = s2_50915; (t113660 + (1.6 + (1.4 * num(({ const Value t113655 = self; ({ const Value t113656[] = {Value(202.0), ({ double t113657 = (num(j_50763) * 8.0); add(Value(t113657), lengthOf(p_50913, SITE(76878))); }), ({ const Value t113658[] = {Value((num(({ const Value t113659[] = {Value(6.0)}; call(h4_50908, undefined, t113659, uint32_t(1)); })) * 999.0))}; call(G.floor4_1172, undefined, t113658, uint32_t(1)); })}; invoke(t113655, NM(103), SITE(76879), t113656, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t113662 = p_50913; ({ const Value t113663[] = {listed({Value((X02_50909 + s2_50915)), Value(o_50914)})}; invoke(t113662, NM(5), SITE(76880), t113663, uint32_t(1)); }); });
(void)(o_50914 = (o0_50912 + ({ double t113670 = (num(({ const Value t113664 = self; ({ const Value t113665[] = {Value(203.0), ({ double t113666 = (num(j_50763) * 8.0); add(Value(t113666), lengthOf(p_50913, SITE(76881))); }), ({ const Value t113667[] = {Value((num(({ const Value t113668[] = {Value(6.0)}; call(h4_50908, undefined, t113668, uint32_t(1)); })) * 999.0))}; call(G.floor4_1172, undefined, t113667, uint32_t(1)); })}; invoke(t113664, NM(103), SITE(76882), t113665, uint32_t(3)); }); })) - 0.5); (t113670 * (less(({ const Value t113669[] = {Value(3.0)}; call(h4_50908, undefined, t113669, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f8068(p_50913, Value(wide3_50857), Value(0.5), undefined, out7_50764);
return undefined;
}
// gaps 43840
Value w8113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_51060 = c[0]; Value k_51061 = c[1]; 
return ({ const Value t113917 = self; ({ const Value t113918[] = {get(self, NM(99), SITE(76942)), add(Value((num(j_51060) * 16.0)), k_51061), Value(function(w8114, "", 0, {j_51060, k_51061, self}, 2)), Value(700.0)}; invoke(t113917, NM(108), SITE(76943), t113918, uint32_t(4)); }); });
}
// when 46807
Value w8259(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52111 = c[0]; 
return Value(({ Value t116068 = ({ const Value t116066[] = {get(q2_52111, NM(310), SITE(78329)), Value(0.3), Value(0.8)}; call(G.ease_27, undefined, t116066, uint32_t(3)); }); (num(t116068) * num(({ const Value t116067[] = {get(q2_52111, NM(293), SITE(78330)), Value(0.05), Value(0.3)}; call(G.ease_27, undefined, t116067, uint32_t(3)); }))); }));
}
// breath 47511
Value w8320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52368 = c[0]; Value x_52369 = c[1]; Value y_52370 = c[2]; Value m3_52371 = c[3]; Value d_52372 = c[4]; Value seed2_52373 = c[5]; Value t117123 = c[6]; if (t117123.undef()) t117123 = Value(1.0); Value big3_52374 = t117123; 
if (less(m3_52371, Value(6.0), 0)) {
return undefined;
}
double T4_52375 = 3.4; double u_52376 = Jmod(num(({ double t117125 = (num(get(K_52368, NM(90), SITE(79119))) / T4_52375); add(Value(t117125), ({ const Value t117124[] = {Value(double(i32(num(seed2_52373)) | i32(0.0))), Value(7.0)}; call(G.hash_28, undefined, t117124, uint32_t(2)); })); })), 1.0); double a2_52377 = ({ double t117130 = ({ double t117128 = ((1.0 - num(({ const Value t117126[] = {get(get(K_52368, NM(309), SITE(79120)), NM(294), SITE(79121)), Value((-3.0)), Value(3.0)}; call(G.ease_27, undefined, t117126, uint32_t(3)); }))) * 0.95); (t117128 * num(({ const Value t117127[] = {Value(u_52376), Value(0.0), Value(0.08)}; call(G.ease_27, undefined, t117127, uint32_t(3)); }))); }); (t117130 * (1.0 - num(({ const Value t117129[] = {Value(u_52376), Value(0.2), Value(0.7)}; call(G.ease_27, undefined, t117129, uint32_t(3)); })))); });
if ((a2_52377 < 0.02)) {
return undefined;
}
(void)({ const Value t117131 = get(self, NM(321), SITE(79122)); ({ const Value t117132[] = {get(K_52368, NM(127), SITE(79123)), Value(({ Value t117133 = add(x_52369, Value((((num(d_52372) * (0.12 + (0.9 * u_52376))) * num(m3_52371)) * num(big3_52374)))); (num(t117133) - (((num(get(get(K_52368, NM(309), SITE(79124)), NM(398), SITE(79125))) * 0.05) * u_52376) * num(m3_52371))); })), Value((num(y_52370) - ((0.35 * u_52376) * num(m3_52371)))), Value((((0.12 + (0.55 * u_52376)) * num(m3_52371)) * num(big3_52374))), Value((((0.09 + (0.34 * u_52376)) * num(m3_52371)) * num(big3_52374))), ({ const Value t117134 = K_52368; ({ const Value t117135[] = {get(get(K_52368, NM(97), SITE(79126)), NM(399), SITE(79127)), get(K_52368, NM(1001), SITE(79128)), Value(0.85)}; invoke(t117134, NM(360), SITE(79129), t117135, uint32_t(3)); }); }), Value(a2_52377)}; invoke(t117131, NM(59), SITE(79130), t117132, uint32_t(7)); }); });
return undefined;
}
// litter 48646
Value w8411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53383 = c[0]; Value A3_53384 = c[1]; 
const Value t118993 = K_53383; needObject(t118993); Value c2_53385 = get(t118993, NM(127), SITE(80732)); Value css11_53386 = get(t118993, NM(359), SITE(80733)); Value L2_53387 = get(t118993, NM(97), SITE(80734)); Value here3_53388 = get(t118993, NM(309), SITE(80735)); Value f3_53389 = get(t118993, NM(101), SITE(80736)); Value dz_53390 = get(t118993, NM(409), SITE(80737)); Value PX_53391 = get(t118993, NM(419), SITE(80738)); Value PY_53392 = get(t118993, NM(420), SITE(80739)); Value world_53393 = get(t118993, NM(308), SITE(80740)); Value box10_53394 = get(t118993, NM(259), SITE(80741)); Value time_53395 = get(t118993, NM(90), SITE(80742)); Value st4_53396 = ({ const Value t118994[] = {Value(std::fabs(num(get(here3_53388, NM(398), SITE(80743))))), Value(7.0), Value(26.0)}; call(G.ease_27, undefined, t118994, uint32_t(3)); });
if ((less(st4_53396, Value(0.03), 0) || (less(get(here3_53388, NM(2698), SITE(80744)), Value(0.4), 1) && less(get(here3_53388, NM(865), SITE(80745)), Value(0.5), 1)))) {
return undefined;
}
Value R3_53397 = ({ Value t118995 = get(K_53383, NM(487), SITE(80746)); element(t118995, get(here3_53388, NM(491), SITE(80747))); }); double green4_53398 = (truthy(get(R3_53397, NM(594), SITE(80749))) ? 0.0 : (1.0 - num(get(K_53383, NM(136), SITE(80748))))); double n3_53399 = Jround(({ double t118996 = ((5.0 + (34.0 * num(st4_53396))) * (0.25 + (0.75 * green4_53398))); (t118996 * num(get(self, NM(872), SITE(80750)))); })); Value cols_53400 = (less(get(K_53383, NM(404), SITE(80751)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_53399 < 1.0)) {
return undefined;
}
{ double k_53401 = 0.0;
for (; (k_53401 < 3.0); (k_53401 = (k_53401 + 1.0))) {
{
(void)({ const Value t118998 = c2_53385; invoke(t118998, NM(148), SITE(80752), nullptr, uint32_t(0)); });
{ double i_53402 = k_53401;
for (; (i_53402 < n3_53399); (void)(i_53402 = (i_53402 + 3.0))) {
{
double z_53403 = (18.0 + (60.0 * num(({ const Value t119000[] = {Value(51.0), Value(i_53402)}; call(G.hash_28, undefined, t119000, uint32_t(2)); })))); double m3_53404 = (num(f3_53389) / num(add(Value(z_53403), dz_53390))); double W6_53405 = (((num(get(box10_53394, NM(32), SITE(80753))) * (z_53403 + 26.0)) / num(f3_53389)) + 8.0); double X02_53406 = (num(({ Value t119003 = get(K_53383, NM(283), SITE(80754)); add(t119003, Value((({ Value t119002 = get(box10_53394, NM(0), SITE(80755)); (num(t119002) - num(({ const Value t119001[] = {get(K_53383, NM(283), SITE(80756)), Value(1.0)}; call(PX_53391, undefined, t119001, uint32_t(2)); }))); }) / m3_53404))); })) - 4.0); const Value t119008 = listOf(({ const Value t119004[] = {({ const Value t119005[] = {Value(52.0), Value(i_53402)}; call(G.hash_28, undefined, t119005, uint32_t(2)); }), Value(W6_53405), Value((({ Value t119007 = get(self, NM(1205), SITE(80757)); (num(t119007) * (0.75 + (0.3 * num(({ const Value t119006[] = {Value(53.0), Value(i_53402)}; call(G.hash_28, undefined, t119006, uint32_t(2)); }))))); }) + X02_53406))}; call(G.pass_1316, undefined, t119004, uint32_t(3)); })); Value d_53407 = element(t119008, 0.0); Value j_53408 = element(t119008, 1.0); Value x_53409 = ({ const Value t119009[] = {add(Value(X02_53406), d_53407), Value(z_53403)}; call(PX_53391, undefined, t119009, uint32_t(2)); }); double hop2_53410 = std::fabs(std::sin(({ double t119011 = (num(time_53395) * num(add(Value(1.1), ({ const Value t119010[] = {Value(54.0), Value(i_53402)}; call(G.hash_28, undefined, t119010, uint32_t(2)); })))); (t119011 + i_53402); }))); Value y_53411 = ({ const Value t119012[] = {({ Value t119018 = ({ const Value t119013 = world_53393; ({ const Value t119014[] = {({ Value t119015 = get(K_53383, NM(283), SITE(80758)); add(t119015, Value(((num(x_53409) - num(get(A3_53384, NM(1110), SITE(80759)))) / m3_53404))); })}; invoke(t119013, NM(481), SITE(80760), t119014, uint32_t(1)); }); }); add(t119018, Value((hop2_53410 * (0.4 + ({ double t119017 = (5.5 * num(st4_53396)); (t119017 * num(({ const Value t119016[] = {Value(55.0), Value(i_53402), j_53408}; call(G.hash_28, undefined, t119016, uint32_t(3)); }))); }))))); }), Value(z_53403)}; call(PY_53392, undefined, t119012, uint32_t(2)); }); double q2_53412 = ({ double t119020 = (num(time_53395) * (4.0 + (6.0 * num(({ const Value t119019[] = {Value(56.0), Value(i_53402)}; call(G.hash_28, undefined, t119019, uint32_t(2)); }))))); (t119020 + (i_53402 * 1.7)); }); double r_53413 = Jmax(1.0, (0.13 * m3_53404)); double a2_53414 = (std::cos(q2_53412) * r_53413); double b_53415 = (std::sin((q2_53412 * 1.3)) * r_53413);
if (((z_53403 > 27.4) && (z_53403 < 36.6))) {
continue;
}
(void)({ const Value t119021 = c2_53385; ({ const Value t119022[] = {Value((num(x_53409) - a2_53414)), Value((num(y_53411) - b_53415))}; invoke(t119021, NM(149), SITE(80761), t119022, uint32_t(2)); }); });
(void)({ const Value t119023 = c2_53385; ({ const Value t119024[] = {add(x_53409, Value((b_53415 * 0.4))), Value((num(y_53411) - (a2_53414 * 0.4)))}; invoke(t119023, NM(62), SITE(80762), t119024, uint32_t(2)); }); });
(void)({ const Value t119025 = c2_53385; ({ const Value t119026[] = {add(x_53409, Value(a2_53414)), add(y_53411, Value(b_53415))}; invoke(t119025, NM(62), SITE(80763), t119026, uint32_t(2)); }); });
(void)({ const Value t119027 = c2_53385; ({ const Value t119028[] = {Value((num(x_53409) - (b_53415 * 0.4))), add(y_53411, Value((a2_53414 * 0.4)))}; invoke(t119027, NM(62), SITE(80764), t119028, uint32_t(2)); }); });
(void)({ const Value t119029 = c2_53385; invoke(t119029, NM(158), SITE(80765), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t119033 = ({ const Value t119030[] = {({ const Value t119031 = L2_53387; ({ const Value t119032[] = {element(cols_53400, k_53401)}; invoke(t119031, NM(393), SITE(80766), t119032, uint32_t(1)); }); }), Value(0.9)}; call(css11_53386, undefined, t119030, uint32_t(2)); }); set(c2_53385, NM(49), t119033, SITE(80767)); t119033; });
(void)({ const Value t119034 = c2_53385; invoke(t119034, NM(74), SITE(80768), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 48801
Value w8431(const Call& c) { (void)c;     Value v_53506 = c[0]; 
return Value(std::exp((-Jpow((num(v_53506) / 62.0), 1.9))));
}
// frac3 49118
Value w8441(const Call& c) { (void)c;     Value x_53538 = c[0]; 
return Value((num(x_53538) - std::floor(num(x_53538))));
}
// function 49376
Value w8463(const Call& c) { (void)c;   const Value turn4_53616 = c.fn->held_()[0]; const Value X_53618 = c.fn->held_()[1]; const Value paint4_53617 = c.fn->held_()[2];   
return ({ const Value t119465[] = {X_53618, paint4_53617}; call(turn4_53616, undefined, t119465, uint32_t(2)); });
}
// brink 49652
Value w8469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53639 = c[0]; Value z_53640 = c[1]; 
if (less(z_53640, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_53641 = get(self, NM(32), SITE(81052)); Value RG_53642 = get(self, NM(487), SITE(81053)); Value c2_53643 = ({ const Value t119522 = w_53641; ({ const Value t119523[] = {X_53639}; invoke(t119522, NM(289), SITE(81054), t119523, uint32_t(1)); }); }); double left_53644 = (num(X_53639) - num(get(c2_53643, NM(467), SITE(81055)))); double right_53645 = (num(get(c2_53643, NM(85), SITE(81056))) - num(X_53639)); bool own8_53646 = !!truthy(get(element(RG_53642, get(c2_53643, NM(291), SITE(81057))), NM(314), SITE(81058)));
if ((Jmin(left_53644, right_53645) > 2400.0)) {
return Value((own8_53646 ? 10000.0 : 0.0));
}
bool l_53647 = (left_53644 < right_53645); double d_53648 = (l_53647 ? left_53644 : right_53645); Value o_53649 = ({ const Value t119524 = w_53641; ({ const Value t119525[] = {(l_53647 ? Value((num(get(c2_53643, NM(467), SITE(81059))) - 1.0)) : add(get(c2_53643, NM(85), SITE(81060)), Value(1.0)))}; invoke(t119524, NM(289), SITE(81061), t119525, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_53642, get(o_53649, NM(291), SITE(81062))), NM(314), SITE(81063))) == own8_53646)) {
return Value((own8_53646 ? 10000.0 : 0.0));
}
double id_53650 = Jround(num((l_53647 ? get(c2_53643, NM(467), SITE(81064)) : get(c2_53643, NM(85), SITE(81065))))); Value sd_53651 = get(w_53641, NM(296), SITE(81066)); double e_53652 = ({ double t119532 = ({ double t119529 = (((own8_53646 ? d_53648 : (-d_53648)) - 46.0) - (26.0 * num(({ const Value t119526[] = {sd_53651, Value(1700.0), Value((id_53650 + (num(z_53640) / 60.0)))}; call(G.noise_29, undefined, t119526, uint32_t(3)); })))); (t119529 - ({ double t119528 = (num(z_53640) * 0.3); (t119528 * num(({ const Value t119527[] = {sd_53651, Value(1701.0), Value((id_53650 + (std::log(num(z_53640)) * 2.3)))}; call(G.noise_29, undefined, t119527, uint32_t(3)); }))); })); }); (t119532 - ({ double t119531 = Jmin(9.0, (num(z_53640) * 0.06)); (t119531 * num(({ const Value t119530[] = {sd_53651, Value(1702.0), Value((num(X_53639) / (3.0 + (num(z_53640) * 0.04))))}; call(G.noise_29, undefined, t119530, uint32_t(3)); }))); })); });
return Value(((e_53652 <= 0.0) ? 0.0 : ({ double t119534 = Jmax(500.0, (num(z_53640) * 1.6)); (t119534 * num(({ const Value t119533[] = {Value(e_53652), Value(0.0), Value((40.0 + (num(z_53640) * 0.1)))}; call(G.ease_27, undefined, t119533, uint32_t(3)); }))); })));
}
// function 54576
Value w8564(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z5_54141 = c.fn->held_()[0];  Value K_54143 = c[0]; 
(void)({ const Value t120499 = get(K_54143, NM(287), SITE(81728)); set(self, NM(287), t120499, SITE(81729)); t120499; });
{ double i_54144 = 6.0;
for (; (i_54144 < 12.0); (i_54144 = (i_54144 + 1.0))) {
(void)({ Value t120504 = get(self, NM(2765), SITE(81731)); double t120505 = i_54144; ({ const Value t120503 = ({ const Value t120501 = K_54143; ({ const Value t120502[] = {Value(i_54144), element(Z5_54141, i_54144)}; invoke(t120501, NM(868), SITE(81730), t120502, uint32_t(2)); }); }); put(t120504, Value(t120505), t120503); t120503; }); });
} }
return Value(1.0);
}
// function 54677
Value w8580(const Call& c) { (void)c;     Value a2_54204 = c[0]; Value b_54205 = c[1]; 
return Value(({ Value t120684 = (truthy(get(b_54205, NM(89), SITE(81899))) ? Value(({ Value t120682 = get(b_54205, NM(1151), SITE(81896)); (num(t120682) * Jmin(400.0, num(add(get(b_54205, NM(1724), SITE(81897)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_54205, NM(1724), SITE(81898)))); (num(t120684) - num((truthy(get(a2_54204, NM(89), SITE(81903))) ? Value(({ Value t120683 = get(a2_54204, NM(1151), SITE(81900)); (num(t120683) * Jmin(400.0, num(add(get(a2_54204, NM(1724), SITE(81901)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_54204, NM(1724), SITE(81902)))))); }));
}
// lap 55770
Value w8662(const Call& c) { Globals& G = *now_; (void)c;     Value t_54703 = c[0]; Value v_54704 = c[1]; Value half5_54705 = c[2]; Value R3_54706 = c[3]; 
Value d_54707 = ({ const Value t121425[] = {Value((num(t_54703) * num(v_54704))), Value(({ double t121426 = (4.0 * num(half5_54705)); (t121426 + (G.TAU32_1549 * num(R3_54706))); }))}; call(G.mod_1550, undefined, t121425, uint32_t(2)); });
if (({ Value t121427 = d_54707; less(t121427, Value((2.0 * num(half5_54705))), 0); })) {
return listed({Value((num(d_54707) - num(half5_54705))), Value(0.0), Value(1.0)});
}
(void)(d_54707 = Value(({ Value t121428 = d_54707; (num(t121428) - (2.0 * num(half5_54705))); })));
if (({ Value t121429 = d_54707; less(t121429, Value((M_PI * num(R3_54706))), 0); })) {
{
double a3_54709 = (num(d_54707) / num(R3_54706));
return listed({add(half5_54705, Value((num(R3_54706) * std::sin(a3_54709)))), Value((num(R3_54706) * (1.0 - std::cos(a3_54709)))), Value(std::cos(a3_54709))});
}
}
(void)(d_54707 = Value(({ Value t121430 = d_54707; (num(t121430) - (M_PI * num(R3_54706))); })));
if (({ Value t121431 = d_54707; less(t121431, Value((2.0 * num(half5_54705))), 0); })) {
return listed({Value((num(half5_54705) - num(d_54707))), Value((2.0 * num(R3_54706))), Value((-1.0))});
}
double a2_54708 = (({ Value t121432 = d_54707; (num(t121432) - (2.0 * num(half5_54705))); }) / num(R3_54706));
return listed({Value(({ double t121433 = (-num(half5_54705)); (t121433 - (num(R3_54706) * std::sin(a2_54708))); })), Value((num(R3_54706) * (1.0 + std::cos(a2_54708)))), Value((-std::cos(a2_54708)))});
}
// bloom 55940
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54837 = c[0]; Value s2_54838 = c[1]; Value x_54839 = c[2]; Value y_54840 = c[3]; Value rx_54841 = c[4]; Value ry_54842 = c[5]; Value a2_54843 = c[6]; Value b_54844 = c[7]; 
{ double e_54845 = 0.0;
for (; (e_54845 < 11.0); (e_54845 = (e_54845 + 1.0))) {
{
Value q2_54846 = ({ double t121634 = (e_54845 * 2.4); add(Value(t121634), ({ const Value t121633[] = {s2_54838, Value(e_54845)}; call(G.hash_28, undefined, t121633, uint32_t(2)); })); }); double d_54847 = std::sqrt(((e_54845 + 0.5) / 11.0)); double k_54848 = (0.24 + (0.14 * num(({ const Value t121635[] = {s2_54838, Value(e_54845), Value(3.0)}; call(G.hash_28, undefined, t121635, uint32_t(3)); }))));
(void)({ const Value t121636 = P14_54837; ({ const Value t121637[] = {({ const Value t121638[] = {add(s2_54838, Value(e_54845)), add(x_54839, Value((((std::cos(num(q2_54846)) * num(rx_54841)) * d_54847) * 0.86))), add(y_54840, Value((((std::sin(num(q2_54846)) * num(ry_54842)) * d_54847) * 0.86))), Value((num(rx_54841) * k_54848)), Value(((num(ry_54842) * k_54848) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob_1580, undefined, t121638, uint32_t(7)); }), (truthy(Jmod(e_54845, 3.0)) ? a2_54843 : b_54844), Value(false)}; invoke(t121636, NM(129), SITE(82588), t121637, uint32_t(3)); }); });
}
} }
return undefined;
}
// foot3 56746
Value w8723(const Call& c) { (void)c;     Value K_54991 = c[0]; Value X_54992 = c[1]; Value z_54993 = c[2]; 
return listed({({ const Value t121915 = K_54991; ({ const Value t121916[] = {X_54992, z_54993}; invoke(t121915, NM(419), SITE(82703), t121916, uint32_t(2)); }); }), ({ Value t121923 = ({ const Value t121917 = K_54991; ({ const Value t121918[] = {(less(z_54993, Value(52.0), 0) ? ({ const Value t121919 = get(K_54991, NM(308), SITE(82704)); ({ const Value t121920[] = {X_54992}; invoke(t121919, NM(481), SITE(82705), t121920, uint32_t(1)); }); }) : ({ const Value t121921 = get(K_54991, NM(287), SITE(82706)); ({ const Value t121922[] = {X_54992, z_54993}; invoke(t121921, NM(6), SITE(82707), t121922, uint32_t(2)); }); })), z_54993}; invoke(t121917, NM(420), SITE(82708), t121918, uint32_t(2)); }); }); add(t121923, Value((less(z_54993, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t121924 = get(K_54991, NM(101), SITE(82709)); (num(t121924) / num(add(z_54993, get(K_54991, NM(409), SITE(82710))))); }))});
}
// ruins 57025
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value K_55201 = c[0]; Value i_55202 = c[1]; Value T4_55203 = c[2]; 
const Value t122472 = T4_55203; needObject(t122472); Value r_55204 = get(t122472, NM(313), SITE(83076)); double dir_55205 = (less(({ const Value t122473[] = {Value(1.0)}; call(r_55204, undefined, t122473, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_55206 = ({ const Value t122474[] = {K_55201, get(T4_55203, NM(300), SITE(83077)), add(get(T4_55203, NM(33), SITE(83078)), Value(1.0)), get(T4_55203, NM(361), SITE(83079)), get(T4_55203, NM(92), SITE(83080)), Value(dir_55205)}; call(G.pen3_1566, undefined, t122474, uint32_t(6)); }); Value st4_55207 = ({ const Value t122475 = T4_55203; ({ const Value t122476[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t122475, NM(366), SITE(83081), t122476, uint32_t(1)); }); }); Value dk_55208 = ({ const Value t122477 = T4_55203; ({ const Value t122478[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t122477, NM(366), SITE(83082), t122478, uint32_t(1)); }); }); Value moss_55209 = ({ const Value t122479 = T4_55203; ({ const Value t122480[] = {listed({Value(92.0), Value(110.0), Value(66.0)})}; invoke(t122479, NM(366), SITE(83083), t122480, uint32_t(1)); }); }); const Value t122481 = K_55201; needObject(t122481); Value c2_55210 = get(t122481, NM(127), SITE(83084));
(void)({ const double t122482 = 0.9; set(c2_55210, NM(147), Value(t122482), SITE(83085)); t122482; });
(void)({ const Value t122483 = P14_55206; ({ const Value t122484[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_55207}; invoke(t122483, NM(129), SITE(83086), t122484, uint32_t(2)); }); });
(void)({ const Value t122485 = P14_55206; ({ const Value t122486[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_55207}; invoke(t122485, NM(129), SITE(83087), t122486, uint32_t(2)); }); });

(void)f8747((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t122487[] = {Value(5.0)}; call(r_55204, undefined, t122487, uint32_t(1)); })))), 40.0, r_55204, P14_55206, st4_55207, K_55201, T4_55203);
(void)f8747(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t122488[] = {Value(6.0)}; call(r_55204, undefined, t122488, uint32_t(1)); })))), 60.0, r_55204, P14_55206, st4_55207, K_55201, T4_55203);
(void)f8747(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t122489[] = {Value(7.0)}; call(r_55204, undefined, t122489, uint32_t(1)); })))), 80.0, r_55204, P14_55206, st4_55207, K_55201, T4_55203);
(void)({ const Value t122490 = P14_55206; ({ const Value t122491[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_55208}; invoke(t122490, NM(259), SITE(83088), t122491, uint32_t(5)); }); });
(void)({ const Value t122492 = P14_55206; ({ const Value t122493[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_55207}; invoke(t122492, NM(129), SITE(83089), t122493, uint32_t(2)); }); });
(void)({ const Value t122494 = c2_55210; invoke(t122494, NM(148), SITE(83090), nullptr, uint32_t(0)); });
for (Walk t122495(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t122495.next();) { const Value t122496 = listOf(t122495.now()); Value a2_55226 = element(t122496, 0.0); Value h4_55227 = element(t122496, 1.0);
{ double e_55228 = 0.0;
for (; (e_55228 < 6.0); (e_55228 = (e_55228 + 1.0))) {
{
Value x_55229 = add(a2_55226, Value(((e_55228 - 2.5) * 0.55)));
(void)({ const Value t122498 = c2_55210; ({ const Value t122499[] = {({ const Value t122500 = P14_55206; ({ const Value t122501[] = {a2_55226}; invoke(t122500, NM(300), SITE(83091), t122501, uint32_t(1)); }); }), ({ const Value t122502 = P14_55206; ({ const Value t122503[] = {add(h4_55227, Value(1.0))}; invoke(t122502, NM(367), SITE(83092), t122503, uint32_t(1)); }); })}; invoke(t122498, NM(149), SITE(83093), t122499, uint32_t(2)); }); });
(void)({ const Value t122504 = c2_55210; ({ const Value t122505[] = {({ const Value t122506 = P14_55206; ({ const Value t122507[] = {add(x_55229, Value(0.3))}; invoke(t122506, NM(300), SITE(83094), t122507, uint32_t(1)); }); }), ({ const Value t122508 = P14_55206; ({ const Value t122509[] = {h4_55227}; invoke(t122508, NM(367), SITE(83095), t122509, uint32_t(1)); }); }), ({ const Value t122510 = P14_55206; ({ const Value t122511[] = {Value((num(x_55229) - 0.4))}; invoke(t122510, NM(300), SITE(83096), t122511, uint32_t(1)); }); }), ({ const Value t122512 = P14_55206; ({ const Value t122513[] = {Value((num(h4_55227) * 0.5))}; invoke(t122512, NM(367), SITE(83097), t122513, uint32_t(1)); }); }), ({ const Value t122514 = P14_55206; ({ const Value t122515[] = {Value(({ double t122516 = (num(x_55229) * 1.0); (t122516 + ((e_55228 - 2.5) * 0.5)); }))}; invoke(t122514, NM(300), SITE(83098), t122515, uint32_t(1)); }); }), ({ const Value t122517 = P14_55206; ({ const Value t122518[] = {Value(0.0)}; invoke(t122517, NM(367), SITE(83099), t122518, uint32_t(1)); }); })}; invoke(t122504, NM(477), SITE(83100), t122505, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t122521 = ({ const Value t122519 = T4_55203; ({ const Value t122520[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t122519, NM(366), SITE(83101), t122520, uint32_t(1)); }); }); set(c2_55210, NM(146), t122521, SITE(83102)); t122521; });
(void)({ const double t122522 = Jmax(1.2, (0.34 * num(get(T4_55203, NM(361), SITE(83103))))); set(c2_55210, NM(147), Value(t122522), SITE(83104)); t122522; });
(void)({ const Value t122523 = c2_55210; invoke(t122523, NM(150), SITE(83105), nullptr, uint32_t(0)); });
(void)({ const double t122524 = 0.9; set(c2_55210, NM(147), Value(t122524), SITE(83106)); t122524; });
for (Walk t122525(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t122525.next();) { const Value t122526 = listOf(t122525.now()); Value a2_55230 = element(t122526, 0.0); Value h4_55231 = element(t122526, 1.0); Value w_55232 = element(t122526, 2.0);
{
(void)({ const Value t122527 = P14_55206; ({ const Value t122528[] = {listed({listed({Value((num(a2_55230) - 1.0)), Value(4.4)}), listed({Value((num(a2_55230) - 0.5)), Value(6.0)}), listed({Value((num(a2_55230) - 2.8)), h4_55231}), listed({Value((num(a2_55230) - 2.0)), h4_55231}), listed({a2_55230, Value(6.8)}), listed({add(a2_55230, Value(1.6)), add(h4_55231, Value(1.4))}), listed({add(a2_55230, Value(2.4)), add(h4_55231, Value(1.2))}), listed({add(a2_55230, Value(0.6)), Value(6.0)}), listed({add(a2_55230, Value(1.0)), Value(4.4)})}), ({ const Value t122529 = T4_55203; ({ const Value t122530[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t122529, NM(366), SITE(83107), t122530, uint32_t(1)); }); }), Value(false)}; invoke(t122527, NM(129), SITE(83108), t122528, uint32_t(3)); }); });
(void)({ const Value t122531 = P14_55206; ({ const Value t122532[] = {({ const Value t122533[] = {({ Value t122534 = get(i_55202, NM(296), SITE(83109)); add(t122534, Value(double(i32(num(a2_55230)) | i32(0.0)))); }), a2_55230, h4_55231, w_55232, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob_1580, undefined, t122533, uint32_t(7)); }), ({ const Value t122535 = T4_55203; ({ const Value t122536[] = {listed({Value(70.0), Value(100.0), Value(54.0)})}; invoke(t122535, NM(366), SITE(83110), t122536, uint32_t(1)); }); })}; invoke(t122531, NM(129), SITE(83111), t122532, uint32_t(2)); }); });
(void)({ const Value t122537 = P14_55206; ({ const Value t122538[] = {({ const Value t122539[] = {add(get(i_55202, NM(296), SITE(83112)), Value(9.0)), add(a2_55230, Value(1.4)), add(h4_55231, Value(2.2)), Value((num(w_55232) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob_1580, undefined, t122539, uint32_t(7)); }), ({ const Value t122540 = T4_55203; ({ const Value t122541[] = {listed({Value(80.0), Value(112.0), Value(58.0)})}; invoke(t122540, NM(366), SITE(83113), t122541, uint32_t(1)); }); })}; invoke(t122537, NM(129), SITE(83114), t122538, uint32_t(2)); }); });
}
}
(void)({ const Value t122542 = P14_55206; ({ const Value t122543[] = {({ const Value t122544[] = {get(i_55202, NM(296), SITE(83115)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob_1580, undefined, t122544, uint32_t(7)); }), moss_55209, Value(false)}; invoke(t122542, NM(129), SITE(83116), t122543, uint32_t(3)); }); });
(void)({ const Value t122545 = P14_55206; ({ const Value t122546[] = {({ const Value t122547[] = {add(get(i_55202, NM(296), SITE(83117)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob_1580, undefined, t122547, uint32_t(7)); }), moss_55209, Value(false)}; invoke(t122545, NM(129), SITE(83118), t122546, uint32_t(3)); }); });
if (less(({ const Value t122548[] = {Value(8.0)}; call(r_55204, undefined, t122548, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_55233 = 0.0;
for (; (e_55233 < 3.0); (e_55233 = (e_55233 + 1.0))) {
(void)({ const Value t122550 = K_55201; ({ const Value t122551[] = {TX(596), ({ Value t122552 = get(i_55202, NM(283), SITE(83119)); add(t122552, Value((dir_55205 * ((-24.0) + (e_55233 * 1.3))))); }), Value((num(get(i_55202, NM(298), SITE(83120))) - 1.0)), made(SHAPE(1457), {Value((truthy(double(i32(e_55233) & i32(1.0))) ? (-1.0) : 1.0)), TX(6478), ({ Value t122553 = get(K_55201, NM(90), SITE(83121)); add(t122553, Value(e_55233)); })})}; invoke(t122550, NM(923), SITE(83122), t122551, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 58244
Value w8824(const Call& c) { (void)c;     Value y_55977 = c[0]; 
return listed({listed({Value((-6.0)), y_55977}), listed({Value((-2.1)), y_55977})});
}
// fireworks 58455
Value w8856(const Call& c) { (void)c;     Value d_56065 = c[0]; 
return Value((less(d_56065, Value(200.0), 1) && less(d_56065, Value(244.0), 0)));
}
// crown2 58696
Value w8896(const Call& c) { (void)c;     Value n3_56307 = c[0]; Value wide3_56308 = c[1]; Value low9_56309 = c[2]; Value high4_56310 = c[3]; Value rx_56311 = c[4]; Value ry_56312 = c[5]; Value t125503 = c[6]; if (t125503.undef()) t125503 = Value(0.0); Value lay2_56313 = t125503; 
return Value(function(w8897, "", 1, {low9_56309, n3_56307, wide3_56308, lay2_56313, high4_56310, rx_56311, ry_56312}, 2));
}
// can 59329
Value w8940(const Call& c) { (void)c;     Value w_56554 = c[0]; Value h4_56555 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value o_56556 = ({ const Value t125907 = global(NM(30), SITE(85249)); ({ const Value t125908[] = {TX(453)}; invoke(t125907, NM(721), SITE(85250), t125908, uint32_t(1)); }); });
(void)({ const Value t125909 = w_56554; set(o_56556, NM(51), t125909, SITE(85251)); t125909; });
(void)({ const Value t125910 = h4_56555; set(o_56556, NM(481), t125910, SITE(85252)); t125910; });
return o_56556;
}
// setHall 60476
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value f3_56711 = c[0]; 
(void)(G.hall_1742 = f3_56711);
return undefined;
}
// function 61065
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56974 = c[0]; Value k_56975 = c[1]; 
return add(q2_56974, get(element(G.HALL_1779, k_56975), NM(14), SITE(85683)));
}
// green 61307
Value w9074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57143 = c[0]; Value y_57144 = c[1]; Value w_57145 = c[2]; Value h4_57146 = c[3]; Value sd_57147 = c[4]; Value t126859 = c[5]; if (t126859.undef()) t126859 = Value(1.0); Value dense_57148 = t126859; 
const Value t126860 = self; needObject(t126860); Value c2_57149 = get(t126860, NM(127), SITE(85884)); double n3_57150 = Jmax(2.0, Jround((((num(w_57145) / Jmax(num(h4_57146), 0.8)) * 1.5) * num(dense_57148))));
{ double e_57151 = 0.0;
for (; (e_57151 < 2.0); (e_57151 = (e_57151 + 1.0))) {
{
(void)({ const Value t126862 = c2_57149; invoke(t126862, NM(148), SITE(85885), nullptr, uint32_t(0)); });
{ double i_57152 = 0.0;
for (; (i_57152 < n3_57150); (i_57152 = (i_57152 + 1.0))) {
{
double r_57153 = (num(h4_57146) * (0.42 + (0.3 * num(({ const Value t126864[] = {sd_57147, Value(i_57152), Value(e_57151)}; call(G.hash_28, undefined, t126864, uint32_t(3)); }))))); Value X_57154 = add(x_57143, Value(((({ double t126866 = (i_57152 + 0.2); (t126866 + (0.6 * num(({ const Value t126865[] = {sd_57147, Value(i_57152), Value((e_57151 + 3.0))}; call(G.hash_28, undefined, t126865, uint32_t(3)); })))); }) * num(w_57145)) / n3_57150))); Value Y_57155 = ({ Value t126870 = add(y_57144, Value((r_57153 * 0.6))); add(t126870, Value(({ double t126869 = ({ double t126868 = (num(h4_57146) * 0.3); (t126868 * num(({ const Value t126867[] = {sd_57147, Value(i_57152), Value((e_57151 + 5.0))}; call(G.hash_28, undefined, t126867, uint32_t(3)); }))); }); (t126869 * (truthy(e_57151) ? 1.0 : 0.4)); }))); });
(void)({ const Value t126871 = c2_57149; ({ const Value t126872[] = {add(X_57154, Value(r_57153)), Y_57155}; invoke(t126871, NM(149), SITE(85886), t126872, uint32_t(2)); }); });
(void)({ const Value t126873 = c2_57149; ({ const Value t126874[] = {X_57154, Y_57155, Value(r_57153), Value(0.0), Value(G.TAU35_1798)}; invoke(t126873, NM(162), SITE(85887), t126874, uint32_t(5)); }); });
}
} }
(void)({ const Value t126878 = ({ const Value t126875 = self; ({ const Value t126876[] = {({ Value t126877 = G.LEAFS_1808; element(t126877, double(i32(num(add(sd_57147, Value(e_57151)))) & i32(3.0))); })}; invoke(t126875, NM(659), SITE(85888), t126876, uint32_t(1)); }); }); set(c2_57149, NM(49), t126878, SITE(85889)); t126878; });
(void)({ const Value t126879 = c2_57149; invoke(t126879, NM(74), SITE(85890), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// busker 62180
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57696 = c[0]; 
Value k_57697 = (truthy(double(i32(num(get(E2_57696, NM(302), SITE(86425)))) & i32(1.0))) ? TX(979) : TX(764));
if (less(get(E2_57696, NM(900), SITE(86426)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t128062 = E2_57696; ({ const Value t128063[] = {Value(1.0), Value(0.0), made(SHAPE(1500), {k_57697, (equal(k_57697, TX(764)) ? TX(764) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t128062, NM(886), SITE(86427), t128063, uint32_t(3)); }); });
(void)({ const Value t128064 = get(E2_57696, NM(99), SITE(86428)); ({ const Value t128065[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t128066 = E2_57696; ({ const Value t128067[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t128066, NM(368), SITE(86429), t128067, uint32_t(1)); }); }), Value(true)}; invoke(t128064, NM(259), SITE(86430), t128065, uint32_t(6)); }); });
for (Walk t128068(({ const Value t128070 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t128070, NM(3), SITE(86431), nullptr, uint32_t(0)); })); t128068.next();) { const Value t128069 = listOf(t128068.now()); Value i_57698 = element(t128069, 0.0); Value x_57699 = element(t128069, 1.0);
if (less(({ const Value t128071 = E2_57696; ({ const Value t128072[] = {add(Value(10.0), i_57698)}; invoke(t128071, NM(313), SITE(86432), t128072, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t128073 = E2_57696; ({ const Value t128074[] = {add(Value(2.0), i_57698), x_57699, ({ Obj* t128075 = object(3); t128075->put(NM(94), element(listed({TX(985), TX(208), TX(217)}), i_57698)); t128075->put(NM(121), Value((-1.0))); copyInto(t128075, (equal(i_57698, Value(1.0)) ? made(SHAPE(496), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t128075}; })}; invoke(t128073, NM(886), SITE(86433), t128074, uint32_t(3)); }); });
}
}
(void)({ const Value t128076[] = {E2_57696, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp3_1845, undefined, t128076, uint32_t(5)); });
return undefined;
}
// FOUNTAIN 62970
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57900 = c[0]; Value w_57901 = c[1]; 
(void)({ const Value t128486 = B8_57900; ({ const Value t128487[] = {listed({listed({Value(((-num(w_57901)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_57901)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_57901) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_57901) / 2.0)), Value(0.0)})}), element(G.STONE3_1809, 2.0)}; invoke(t128486, NM(129), SITE(86737), t128487, uint32_t(2)); }); });
(void)({ const Value t128488 = B8_57900; ({ const Value t128489[] = {Value(((-num(w_57901)) / 2.0)), Value(0.5), w_57901, Value(0.16), ({ const Value t128490 = B8_57900; ({ const Value t128491[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t128490, NM(84), SITE(86738), t128491, uint32_t(3)); }); }), Value(0.0)}; invoke(t128488, NM(259), SITE(86739), t128489, uint32_t(6)); }); });
(void)({ const Value t128492 = B8_57900; ({ const Value t128493[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_1809, 1.0)}; invoke(t128492, NM(129), SITE(86740), t128493, uint32_t(2)); }); });
(void)({ const Value t128494 = B8_57900; ({ const Value t128495[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_1809, 1.0)}; invoke(t128494, NM(259), SITE(86741), t128495, uint32_t(5)); }); });
return undefined;
}
// hx6 65707
Value w9368(const Call& c) { (void)c;     Value v_58499 = c[0]; 
return (equal(Value(kindOf(v_58499)), TX(40)) ? ({ const Value t130131 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t130132[] = {Value(function(w9369, "", 1, {v_58499}, 2))}; invoke(t130131, NM(41), SITE(87756), t130132, uint32_t(1)); }); }) : v_58499);
}
// blinker 66026
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value K_58531 = c[0]; Value P14_58532 = c[1]; Value x_58533 = c[2]; Value y_58534 = c[3]; Value t130173 = c[4]; if (t130173.undef()) t130173 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_58535 = t130173; Value t130174 = c[5]; if (t130174.undef()) t130174 = Value(2.6); Value per_58536 = t130174; Value t130175 = c[6]; if (t130175.undef()) t130175 = Value(0.0); Value off3_58537 = t130175; 
double on__58538 = ((Jmod((num(add(get(K_58531, NM(90), SITE(87788)), off3_58537)) / num(per_58536)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t130176[] = {K_58531, P14_58532, x_58533, y_58534, col_58535, Value(on__58538)}; call(G.c4_2011, undefined, t130176, uint32_t(6)); });
return undefined;
}
// habitat 66182
Value w9394(const Call& c) { Globals& G = *now_; (void)c;     Value K_58629 = c[0]; Value i_58630 = c[1]; Value T4_58631 = c[2]; 
Value P14_58632 = ({ const Value t130502[] = {K_58629, i_58630, T4_58631}; call(G.begin_1992, undefined, t130502, uint32_t(3)); }); Value mat5_58633 = ({ const Value t130503[] = {K_58629, T4_58631}; call(G.matOf_2009, undefined, t130503, uint32_t(2)); }); const Value t130504 = K_58629; needObject(t130504); Value L2_58634 = get(t130504, NM(97), SITE(87979)); bool red_58635 = false; Value wall4_58636 = ({ const Value t130505[] = {({ Value t130506 = G.HULL2_1989; element(t130506, Jmod(num(get(i_58630, NM(296), SITE(87980))), 3.0)); })}; call(mat5_58633, undefined, t130505, uint32_t(1)); }); double n3_58637 = (2.0 + Jmod(num(get(i_58630, NM(296), SITE(87981))), 2.0));
{ double e_58639 = 0.0;
for (; (e_58639 < n3_58637); (e_58639 = (e_58639 + 1.0))) {
{
double x2_58640 = ((-15.0) + (e_58639 * 12.0));
(void)({ const Value t130508 = P14_58632; ({ const Value t130509[] = {listed({listed({Value((x2_58640 - 5.4)), Value(1.2)}), listed({Value((x2_58640 - 5.4)), Value(4.6)}), listed({Value((x2_58640 - 5.0)), Value(6.4), Value(x2_58640), Value(6.4)}), listed({Value((x2_58640 + 5.0)), Value(6.4), Value((x2_58640 + 5.4)), Value(4.6)}), listed({Value((x2_58640 + 5.4)), Value(1.2)})}), wall4_58636}; invoke(t130508, NM(596), SITE(87982), t130509, uint32_t(2)); }); });
(void)({ const Value t130510 = P14_58632; ({ const Value t130511[] = {listed({listed({listed({Value((x2_58640 - 5.4)), Value(3.6)}), listed({Value((x2_58640 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_58640 - 2.6)), Value(1.2)}), listed({Value((x2_58640 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_58640 + 2.6)), Value(1.2)}), listed({Value((x2_58640 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t130510, NM(372), SITE(87983), t130511, uint32_t(3)); }); });
(void)({ const Value t130512 = P14_58632; ({ const Value t130513[] = {Value(x2_58640), Value(4.6), Value(0.8), ({ const Value t130514[] = {K_58629, ({ const Value t130515[] = {get(i_58630, NM(296), SITE(87984)), Value(e_58639)}; call(G.hash_28, undefined, t130515, uint32_t(2)); })}; call(G.pane2_1565, undefined, t130514, uint32_t(2)); }), Value(true)}; invoke(t130512, NM(130), SITE(87985), t130513, uint32_t(5)); }); });
if (truthy(e_58639)) {
(void)({ const Value t130516 = P14_58632; ({ const Value t130517[] = {Value((x2_58640 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t130518[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_58633, undefined, t130518, uint32_t(1)); })}; invoke(t130516, NM(259), SITE(87986), t130517, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t130519 = P14_58632; ({ const Value t130520[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t130521[] = {(red_58635 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_58633, undefined, t130521, uint32_t(1)); })}; invoke(t130519, NM(596), SITE(87987), t130520, uint32_t(2)); }); });
double x_58638 = (((-15.0) + (n3_58637 * 12.0)) - 3.0);
(void)({ const Value t130522 = P14_58632; ({ const Value t130523[] = {Value(x_58638), Value(0.0), Value(4.4), Value(3.6), ({ const Value t130524[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_58633, undefined, t130524, uint32_t(1)); })}; invoke(t130522, NM(259), SITE(87988), t130523, uint32_t(5)); }); });
(void)({ const Value t130525 = P14_58632; ({ const Value t130526[] = {Value((x_58638 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t130527 = K_58629; ({ const Value t130528[] = {({ const Value t130529 = K_58629; ({ const Value t130530[] = {({ const Value t130531 = mat5_58633; ({ const Value t130532[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t130531, NM(1574), SITE(87989), t130532, uint32_t(1)); }); }), G.WARM12_1981, Value((0.8 * num(get(L2_58634, NM(79), SITE(87990)))))}; invoke(t130529, NM(360), SITE(87991), t130530, uint32_t(3)); }); })}; invoke(t130527, NM(359), SITE(87992), t130528, uint32_t(1)); }); })}; invoke(t130525, NM(259), SITE(87993), t130526, uint32_t(5)); }); });
if (less(get(L2_58634, NM(79), SITE(87994)), Value(0.02), 1)) {
(void)({ const Value t130533[] = {K_58629, ({ const Value t130534 = P14_58632; ({ const Value t130535[] = {Value((x_58638 + 2.2))}; invoke(t130534, NM(300), SITE(87995), t130535, uint32_t(1)); }); }), ({ const Value t130536 = P14_58632; ({ const Value t130537[] = {Value(2.0)}; invoke(t130536, NM(367), SITE(87996), t130537, uint32_t(1)); }); }), Value((3.4 * num(get(P14_58632, NM(361), SITE(87997))))), G.WARM12_1981, Value((0.6 * num(get(L2_58634, NM(79), SITE(87998)))))}; call(G.glow_1567, undefined, t130533, uint32_t(6)); });
}
(void)({ Value t130540 = ({ const Value t130538[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_58633, undefined, t130538, uint32_t(1)); }); f2860(K_58629, P14_58632, (-24.0), Value(6.0), Value(2.2), Value(0.7), t130540, ({ const Value t130539[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_58633, undefined, t130539, uint32_t(1)); })); });
(void)({ const Value t130541 = P14_58632; ({ const Value t130542[] = {listed({listed({listed({Value((x_58638 + 7.0)), Value(0.0)}), listed({Value((x_58638 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t130541, NM(372), SITE(87999), t130542, uint32_t(3)); }); });
(void)({ const Value t130543[] = {K_58629, P14_58632, Value((x_58638 + 7.0)), Value(9.2)}; call(G.blinker_2010, undefined, t130543, uint32_t(4)); });
(void)({ const Value t130544[] = {K_58629, add(add(get(i_58630, NM(283), SITE(88000)), Value(x_58638)), Value(9.0)), Value((num(get(i_58630, NM(298), SITE(88001))) - 2.0)), ({ Obj* t130545 = object(2); t130545->put(NM(121), Value((-1.0))); copyInto(t130545, ({ const Value t130546[] = {K_58629, get(i_58630, NM(283), SITE(88002)), Value(Jmod(num(get(i_58630, NM(296), SITE(88003))), 5.0))}; call(G.leap2_2003, undefined, t130546, uint32_t(3)); })); Value{t130545}; })}; call(G.who_2002, undefined, t130544, uint32_t(4)); });
return undefined;
}
// function 66261
Value w9402(const Call& c) { (void)c;   const Value A3_58689 = c.fn->held_()[0]; const Value B8_58690 = c.fn->held_()[1];  Value __58695 = c[0]; Value e_58696 = c[1]; 
return f9401(Value((num(e_58696) / 16.0)), A3_58689, B8_58690);
}
// rocks 66610
Value w9428(const Call& c) { (void)c;     Value q2_58891 = c[0]; 
return ({ const Value t131180 = global(NM(2), SITE(88421)); ({ const Value t131181[] = {({ const Value t131182[] = {Value(6.0), Value(function(w9429, "", 1, {}, 2))}; call(q2_58891, undefined, t131182, uint32_t(2)); }), made(SHAPE(771), {Value(true)})}; invoke(t131180, NM(542), SITE(88422), t131181, uint32_t(2)); }); });
}
// near 67417
Value w9494(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_59126 = c[0]; Value b_59127 = c[1]; 
Value w_59128 = get(self, NM(32), SITE(88662)); Value T4_59129 = construct(global(NM(161), SITE(88663)), nullptr, uint32_t(0));
for (Walk t131679(listed({a2_59126, b_59127})); t131679.next();) { Value s2_59133 = t131679.now();
{
Value t2_59134 = get(({ const Value t131680 = w_59128; ({ const Value t131681[] = {s2_59133}; invoke(t131680, NM(289), SITE(88664), t131681, uint32_t(1)); }); }), NM(1116), SITE(88665));
if (truthy(({ const Value t131685 = ({ const Value t131683 = t2_59134; !truthy(t131683) ? t131683 : Value(({ Value t131682 = get(t2_59134, NM(85), SITE(88666)); less(t131682, Value((num(a2_59126) - 60.0)), 1); })); }); !truthy(t131685) ? t131685 : Value(({ Value t131684 = get(t2_59134, NM(283), SITE(88667)); less(t131684, add(b_59127, Value(60.0)), 0); })); }))) {
(void)({ const Value t131686 = T4_59129; ({ const Value t131687[] = {t2_59134}; invoke(t131686, NM(573), SITE(88668), t131687, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_59129, NM(326), SITE(88669)))) {
{
for (Walk t131688(({ const Value t131689 = w_59128; ({ const Value t131690[] = {Value((num(a2_59126) - 60.0)), add(b_59127, Value(60.0)), TX(212)}; invoke(t131689, NM(303), SITE(88670), t131690, uint32_t(3)); }); })); t131688.next();) { Value t2_59135 = t131688.now();
if ((({ Value t131691 = get(t2_59135, NM(85), SITE(88671)); less(t131691, Value((num(a2_59126) - 60.0)), 1); }) && ({ Value t131692 = get(t2_59135, NM(283), SITE(88672)); less(t131692, add(b_59127, Value(60.0)), 0); }))) {
(void)({ const Value t131693 = T4_59129; ({ const Value t131694[] = {({ const Value t131695 = self; ({ const Value t131696[] = {t2_59135}; invoke(t131695, NM(297), SITE(88673), t131696, uint32_t(1)); }); })}; invoke(t131693, NM(573), SITE(88674), t131694, uint32_t(1)); }); });
}
}
}
}
Value domes2_59130 = ({ const Value t131698 = ({ const Value t131697[] = {w_59128, Value((num(a2_59126) - 60.0)), add(b_59127, Value(60.0))}; call(G.domesNear_1795, undefined, t131697, uint32_t(3)); }); ({ const Value t131699[] = {Value(function(w9495, "", 1, {a2_59126, b_59127}, 2))}; invoke(t131698, NM(4), SITE(88675), t131699, uint32_t(1)); }); }); Value locks2_59131 = ({ const Value t131700[] = {w_59128, Value((num(a2_59126) - 20.0)), add(b_59127, Value(20.0))}; call(G.locksNear_1768, undefined, t131700, uint32_t(3)); });
if (((!truthy(get(T4_59129, NM(326), SITE(88676))) && !truthy(lengthOf(domes2_59130, SITE(88677)))) && !truthy(lengthOf(locks2_59131, SITE(88678))))) {
return null;
}
Value t_59132 = ({ const Value t131702 = element(({ Arr* t131701 = array(1); spread(t131701, T4_59129); Value{t131701}; }), 0.0); truthy(t131702) ? t131702 : null; });
return made(SHAPE(1555), {t_59132, (truthy(t_59132) ? ({ const Value t131703 = get(t_59132, NM(1356), SITE(88679)); ({ const Value t131704[] = {Value(function(w9496, "", 1, {a2_59126, b_59127}, 2))}; invoke(t131703, NM(4), SITE(88680), t131704, uint32_t(1)); }); }) : Value(array())), domes2_59130, locks2_59131});
}
// narrow 67435
Value w9499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59141 = c[0]; 
if (truthy(({ const Value t131715 = ({ const Value t131714[] = {get(self, NM(32), SITE(88691)), Value((num(s2_59141) - 2.0)), add(s2_59141, Value(2.0))}; call(G.locksNear_1768, undefined, t131714, uint32_t(3)); }); ({ const Value t131716[] = {Value(function(w9500, "", 1, {s2_59141}, 2))}; invoke(t131715, NM(8), SITE(88692), t131716, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_59142 = get(({ const Value t131717 = get(self, NM(32), SITE(88693)); ({ const Value t131718[] = {s2_59141}; invoke(t131717, NM(289), SITE(88694), t131718, uint32_t(1)); }); }), NM(1116), SITE(88695));
return ({ const bool t131725 = (((!!truthy(t_59142) && less(s2_59141, get(t_59142, NM(283), SITE(88696)), 1)) && less(s2_59141, get(t_59142, NM(85), SITE(88697)), 0)) && !truthy(({ const Value t131719 = get(t_59142, NM(1356), SITE(88698)); ({ const Value t131720[] = {Value(function(w9501, "", 1, {s2_59141}, 2))}; invoke(t131719, NM(8), SITE(88699), t131720, uint32_t(1)); }); }))); t131725 ? Value(t131725) : ({ const Value t131723 = ({ const Value t131721 = get(self, NM(32), SITE(88700)); ({ const Value t131722[] = {Value((num(s2_59141) - 1.0)), add(s2_59141, Value(1.0)), TX(212)}; invoke(t131721, NM(303), SITE(88701), t131722, uint32_t(3)); }); }); ({ const Value t131724[] = {Value(function(w9502, "", 1, {s2_59141}, 2))}; invoke(t131723, NM(8), SITE(88702), t131724, uint32_t(1)); }); }); });
}
// band5 67512
Value f9516(Value l_59220, Value oa_59221, Value ua_59222, Value ob_59223, Value ub_59224, Value col_59225, Value k_59226, Value F6_59202, Value L2_59193, Value pt_59204, Value W6_59205, Value cache2_59201, Value sc_59192, Value out7_59194, Value S03_59199) { 
{ double i_59227 = 0.0;
for (; ({ double t131856 = (i_59227 + 1.0); less(Value(t131856), lengthOf(l_59220, SITE(88847)), 0); }); (i_59227 = (i_59227 + 1.0))) {
{
Value a2_59228 = f9513(element(l_59220, i_59227), cache2_59201, sc_59192, out7_59194); Value b_59229 = f9513(element(l_59220, (i_59227 + 1.0)), cache2_59201, sc_59192, out7_59194); Value c2_59231 = (equal(Value(kindOf(col_59225)), TX(252)) ? ({ const Value t131857[] = {a2_59228, b_59229}; call(col_59225, undefined, t131857, uint32_t(2)); }) : col_59225);
if (!truthy(c2_59231)) {
continue;
}
Value va_59232 = ({ Value t131858 = f9517(oa_59221, a2_59228); add(t131858, Value((num(f9517(ua_59222, a2_59228)) * 0.7))); }); Value vb_59233 = ({ Value t131859 = f9517(ob_59223, a2_59228); add(t131859, Value((num(f9517(ub_59224, a2_59228)) * 0.7))); });
(void)({ const Value t131860 = L2_59193; ({ const Value t131861[] = {({ Value t131862 = f9517(oa_59221, a2_59228); f9514(a2_59228, t131862, f9517(ua_59222, a2_59228), out7_59194); }), ({ Value t131863 = f9517(oa_59221, b_59229); f9514(b_59229, t131863, f9517(ua_59222, b_59229), out7_59194); }), ({ Value t131864 = f9517(ob_59223, b_59229); f9514(b_59229, t131864, f9517(ub_59224, b_59229), out7_59194); }), ({ Value t131865 = f9517(ob_59223, a2_59228); f9514(a2_59228, t131865, f9517(ub_59224, a2_59228), out7_59194); }), c2_59231, k_59226, f9515(a2_59228, va_59232, S03_59199), f9515(b_59229, va_59232, S03_59199), f9515(b_59229, vb_59233, S03_59199), f9515(a2_59228, vb_59233, S03_59199)}; invoke(t131860, NM(1481), SITE(88848), t131861, uint32_t(10)); }); });
}
} }
return undefined;
}
Value w9516(const Call& c) { (void)c; const Value F6_59202 = c.fn->held_()[0]; const Value L2_59193 = c.fn->held_()[1]; const Value pt_59204 = c.fn->held_()[2]; const Value W6_59205 = c.fn->held_()[3]; const Value cache2_59201 = c.fn->held_()[4]; const Value sc_59192 = c.fn->held_()[5]; const Value out7_59194 = c.fn->held_()[6]; const Value S03_59199 = c.fn->held_()[7]; return Value(f9516(c[0], c[1], c[2], c[3], c[4], c[5], c[6], F6_59202, L2_59193, pt_59204, W6_59205, cache2_59201, sc_59192, out7_59194, S03_59199)); }
// function 67587
Value w9539(const Call& c) { (void)c;   const Value fine_59304 = c.fn->held_()[0];  Value f3_59321 = c[0]; 
return f9532(f3_59321, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_59304);
}
// function 67604
Value w9555(const Call& c) { (void)c;     const Value t132025 = listOf(c[0]); Value o_59344 = element(t132025, 0.0); Value u_59345 = element(t132025, 1.0); Value i_59346 = c[1]; 
return ({ const Value t132026 = element(listed({listed({Value(0.18), Value(0.0)}), listed({Value(0.18), Value((-0.06))}), listed({Value(0.1), Value((-0.2))}), listed({Value((-0.1)), Value((-0.2))}), listed({Value((-0.18)), Value((-0.06))}), listed({Value((-0.18)), Value(0.0)})}), i_59346); ({ const Value t132027[] = {Value(function(w9556, "", 2, {o_59344, u_59345}, 2))}; invoke(t132026, NM(41), SITE(88926), t132027, uint32_t(1)); }); });
}
// function 67634
Value w9566(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_59387 = c.fn->held_()[0]; const Value i_59392 = c.fn->held_()[1]; const Value lats_59378 = c.fn->held_()[2]; const Value l_59376 = c.fn->held_()[3]; const Value h4_59360 = c.fn->held_()[4]; const Value s2_59391 = c.fn->held_()[5]; const Value side7_59386 = c.fn->held_()[6]; const Value base9_59374 = c.fn->held_()[7];  Value v_59393 = c[0]; Value j_59394 = c[1]; 
Value p_59395 = element(R3_59387, i_59392); double up6_59396 = (truthy(j_59394) ? std::fabs(({ double t132260 = ({ Value t132257 = element(p_59395, ({ Value t132256 = add(j_59394, Value(1.0)); Jmin(num(t132256), (num(lengthOf(lats_59378, SITE(89005))) - 1.0)); })); (num(t132257) - num(element(p_59395, (num(j_59394) - 1.0)))); }); (t132260 / ({ Value t132259 = element(lats_59378, ({ Value t132258 = add(j_59394, Value(1.0)); Jmin(num(t132258), (num(lengthOf(lats_59378, SITE(89006))) - 1.0)); })); (num(t132259) - num(element(lats_59378, (num(j_59394) - 1.0)))); })); })) : 0.1); double i0_59397 = Jmax(0.0, (num(i_59392) - 1.0)); double i1_59398 = ({ double t132261 = (num(lengthOf(l_59376, SITE(89007))) - 1.0); Jmin(t132261, num(add(i_59392, Value(1.0)))); }); double al_59399 = ({ double t132264 = ({ Value t132262 = element(element(R3_59387, i1_59398), j_59394); (num(t132262) - num(element(element(R3_59387, i0_59397), j_59394))); }); (t132264 / Jmax(0.5, ({ Value t132263 = element(l_59376, i1_59398); (num(t132263) - num(element(l_59376, i0_59397))); }))); }); Value sh2_59400 = ({ const Value t132265[] = {Value((({ double t132270 = (((0.96 - (0.2 * up6_59396)) - ((0.16 * al_59399) * ((al_59399 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t132266[] = {get(h4_59360, NM(296), SITE(89008)), Value(72.0), Value((({ double t132267 = (num(s2_59391) / 70.0); (t132267 + ((num(side7_59386) * num(v_59393)) / 40.0)); }) + 90.0))}; call(G.noise_29, undefined, t132266, uint32_t(3)); })))); (t132270 + (0.1 * num(({ const Value t132268[] = {get(h4_59360, NM(296), SITE(89009)), Value(74.0), Value((({ double t132269 = (num(s2_59391) / 19.0); (t132269 + ((num(side7_59386) * num(v_59393)) / 13.0)); }) + 400.0))}; call(G.noise_29, undefined, t132268, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp_24, undefined, t132265, uint32_t(3)); });
return ({ const Value t132271[] = {base9_59374, sh2_59400}; call(G.dim3_2061, undefined, t132271, uint32_t(2)); });
}
// at11 67842
Value f9612(double i_59694, double j_59695, double nu_59642, Value pts3_59653, double nv_59643, Value d_59626, Value F6_59629, Value pt_59630, Value G14_59641, Value out7_59634) { 
double n3_59696 = ((Jmod(i_59694, nu_59642) * 10.0) + j_59695);
Value p_59697 = ({ const Value t132579 = pts3_59653; ({ const Value t132580[] = {Value(n3_59696)}; invoke(t132579, NM(325), SITE(89159), t132580, uint32_t(1)); }); });
if (!truthy(p_59697)) {
(void)({ const Value t132581 = pts3_59653; ({ const Value t132582[] = {Value(n3_59696), (p_59697 = f9605(Jmod(i_59694, nu_59642), j_59695, nu_59642, nv_59643, d_59626, F6_59629, pt_59630, G14_59641, out7_59634))}; invoke(t132581, NM(328), SITE(89160), t132582, uint32_t(2)); }); });
}
return p_59697;
}
// function 68033
Value w9680(const Call& c) { (void)c;   const Value o_59995 = c.fn->held_()[0];  Value f3_59997 = c[0]; 
return Value((num(({ const Value t132901[] = {f3_59997}; call(o_59995, undefined, t132901, uint32_t(1)); })) - 0.8));
}
// look 68213
Value w9717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_60183 = (truthy(get(get(self, NM(659), SITE(89614)), NM(1530), SITE(89615))) ? (less(get(get(self, NM(659), SITE(89604)), NM(301), SITE(89605)), Value(0.0), 1) ? Value((num(get(get(self, NM(659), SITE(89600)), NM(80), SITE(89601))) - 20.0)) : add(get(get(self, NM(659), SITE(89602)), NM(343), SITE(89603)), Value(20.0))) : (({ Value t133151 = get(get(self, NM(659), SITE(89612)), NM(80), SITE(89613)); !equal(t133151, ({ 0.0; undefined; })); }) ? Value((num(({ Value t133150 = get(get(self, NM(659), SITE(89606)), NM(80), SITE(89607)); add(t133150, get(get(self, NM(659), SITE(89608)), NM(343), SITE(89609))); })) / 2.0)) : get(get(self, NM(659), SITE(89610)), NM(1036), SITE(89611)))); Value n3_60184 = ({ const Value t133152 = get(self, NM(1130), SITE(89616)); ({ const Value t133153[] = {s2_60183}; invoke(t133152, NM(2835), SITE(89617), t133153, uint32_t(1)); }); });
if ((std::fabs((num(n3_60184) - num(get(self, NM(304), SITE(89618))))) > 0.04)) {
{
(void)({ const Value t133154 = n3_60184; set(self, NM(304), t133154, SITE(89619)); t133154; });
if (truthy(get(self, NM(1765), SITE(89620)))) {
(void)({ const Value t133157 = ({ const Value t133155 = get(self, NM(303), SITE(89621)); ({ const Value t133156[] = {Value(function(w9718, "", 1, {}, 2))}; invoke(t133155, NM(4), SITE(89622), t133156, uint32_t(1)); }); }); set(self, NM(1510), t133157, SITE(89623)); t133157; });
}
}
}
return undefined;
}
// r 68275
Value f9724(double n4_60214, Value sd_60204, Value side7_60208, Box* i_60209) { Globals& G = *now_; 
return ({ const Value t133249[] = {sd_60204, add(Value(7801.0), side7_60208), i_60209->v, Value(n4_60214)}; call(G.hash_28, undefined, t133249, uint32_t(4)); });
}
// function 69477
Value w9797(const Call& c) { (void)c;     Value v_60578 = c[0]; 
return Value(Jround((num(v_60578) * 6.0)));
}
// function 70842
Value w9883(const Call& c) { (void)c;     Value i_60938 = c[0]; 
return Value(equal(get(i_60938, NM(9), SITE(90908)), TX(211)));
}
// function 71114
Value w9941(const Call& c) { (void)c;   Box* X_61190 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_61192 = c[0]; 
return Value((({ Value t135235 = X_61190->v; less(t135235, Value((num(get(i_61192, NM(283), SITE(91302))) - 5.0)), 1); }) && ({ Value t135236 = X_61190->v; less(t135236, add(get(i_61192, NM(85), SITE(91303)), Value(5.0)), 0); })));
}
// function 71133
Value w9945(const Call& c) { (void)c;   Box* X_61201 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_61205 = c[0]; 
return Value((({ Value t135243 = X_61201->v; less(t135243, get(q2_61205, NM(283), SITE(91310)), 1); }) && ({ Value t135244 = X_61201->v; less(t135244, get(q2_61205, NM(85), SITE(91311)), 0); })));
}
// function 71271
Value w9970(const Call& c) { (void)c;   const Value X_61353 = c.fn->held_()[0]; const Value side7_61340 = c.fn->held_()[1]; const Value z_61343 = c.fn->held_()[2];  Value q3_61378 = c[0]; 
return Value(((((std::fabs((num(X_61353) - num(get(q3_61378, NM(283), SITE(91532))))) < 24.0) && less(side7_61340, Value(0.0), 1)) && less(z_61343, Value(110.0), 0)) && equal(get(q3_61378, NM(9), SITE(91533)), TX(17))));
}
// function 71489
Value w10010(const Call& c) { (void)c;   const bool sight_61500 = truthy(c.fn->held_()[0]); const Value q2_61496 = c.fn->held_()[1]; const Value i_61478 = c.fn->held_()[2];  Value K_61565 = c[0]; 
return (sight_61500 ? ({ const Value t136044 = K_61565; ({ const Value t136045[] = {q2_61496}; invoke(t136044, NM(913), SITE(92211), t136045, uint32_t(1)); }); }) : (truthy(get(i_61478, NM(2872), SITE(92214))) ? ({ const Value t136046 = K_61565; ({ const Value t136047[] = {q2_61496}; invoke(t136046, NM(1451), SITE(92212), t136047, uint32_t(1)); }); }) : ({ const Value t136048 = K_61565; ({ const Value t136049[] = {q2_61496}; invoke(t136048, NM(1338), SITE(92213), t136049, uint32_t(1)); }); })));
}
// y 73621
Value w10212(const Call& c) { Globals& G = *now_; (void)c;   const Value l_63077 = c.fn->held_()[0];  Value z_63081 = c[0]; 
double e_63082 = 0.0;
while ((({ double t139387 = e_63082; (t139387 < (num(lengthOf(l_63077, SITE(94678))) - 2.0)); }) && less(z_63081, element(element(l_63077, (e_63082 + 1.0)), 0.0), 1))) {
(e_63082 = (e_63082 + 1.0));
}
const Value t139388 = listOf(element(l_63077, e_63082)); Value a2_63083 = element(t139388, 0.0); Value p_63084 = element(t139388, 1.0); const Value t139389 = listOf(element(l_63077, (e_63082 + 1.0))); Value b_63085 = element(t139389, 0.0); Value q2_63086 = element(t139389, 1.0); Value u_63087 = ({ const Value t139390[] = {Value(({ double t139391 = (num(z_63081) - num(a2_63083)); (t139391 / (num(b_63085) - num(a2_63083))); }))}; call(G.clamp_24, undefined, t139390, uint32_t(1)); });
return Value(({ Value t139395 = ({ const Value t139392[] = {p_63084, q2_63086, u_63087}; call(G.mix_25, undefined, t139392, uint32_t(3)); }); (num(t139395) - ({ double t139394 = ({ double t139393 = (4.0 * num(u_63087)); (t139393 * (1.0 - num(u_63087))); }); (t139394 * Jmin(7.0, ((num(b_63085) - num(a2_63083)) * 0.02))); })); }));
}
// dorfkirche 73913
Value w10238(const Call& c) { (void)c;     Value K_63220 = c[0]; Value i_63221 = c[1]; Value T4_63222 = c[2]; 
Value m3_63223 = get(T4_63222, NM(361), SITE(94961));
(void)({ double t139878 = ({ Value t139877 = get(T4_63222, NM(300), SITE(94962)); (num(t139877) - (9.0 * num(m3_63223))); }); Value t139879 = get(T4_63222, NM(33), SITE(94963)); f333(K_63220, Value(t139878), t139879, m3_63223, made(SHAPE(1194), {get(i_63221, NM(296), SITE(94964)), Value((Jmod(num(get(i_63221, NM(296), SITE(94965))), 3.0) > 0.0)), get(T4_63222, NM(366), SITE(94966)), get(T4_63222, NM(92), SITE(94967))})); });
return undefined;
}
// washing 74684
Value w10334(const Call& c) { Globals& G = *now_; (void)c;     Value K_63583 = c[0]; Value q2_63584 = c[1]; Value T4_63585 = c[2]; 
Value P14_63586 = f228(K_63583, T4_63585, undefined); Value w_63587 = ({ const Value t140480[] = {Value((num(({ const Value t140481 = get(get(K_63583, NM(309), SITE(95359)), NM(430), SITE(95360)); truthy(t140481) ? t140481 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp_24, undefined, t140480, uint32_t(3)); });
(void)({ const Value t140482 = P14_63586; ({ const Value t140483[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t140482, NM(372), SITE(95361), t140483, uint32_t(3)); }); });
(void)({ const Value t140484 = P14_63586; ({ const Value t140485[] = {listed({({ const Value t140486 = global(NM(319), SITE(95362)); ({ const Value t140487[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w10335, "", 2, {}, 2))}; invoke(t140486, NM(320), SITE(95363), t140487, uint32_t(2)); }); })}), get(P14_63586, NM(365), SITE(95364)), Value(0.8)}; invoke(t140484, NM(372), SITE(95365), t140485, uint32_t(3)); }); });
if (truthy(({ const bool t140489 = (less(get(get(K_63583, NM(309), SITE(95366)), NM(293), SITE(95367)), Value(0.1), 1) || less(get(get(K_63583, NM(97), SITE(95368)), NM(465), SITE(95369)), Value(0.0), 0)); t140489 ? Value(t140489) : ({ const Value t140488[] = {K_63583}; call(G.snowy3_2340, undefined, t140488, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_63590 = 0.0;
for (; (e_63590 < 7.0); (e_63590 = (e_63590 + 1.0))) {
{
double a2_63591 = ((-3.5) + (e_63590 * 1.02)); double b_63592 = (2.06 - (0.3 * std::sin((((e_63590 + 0.6) / 8.0) * M_PI)))); double s2_63593 = ({ double t140492 = ((0.12 * std::sin(({ double t140491 = (num(get(K_63583, NM(90), SITE(95370))) * 2.0); (t140491 + e_63590); }))) * num(w_63587)); (t140492 + (0.3 * num(w_63587))); });
(void)({ const Value t140493 = P14_63586; ({ const Value t140494[] = {listed({listed({Value(a2_63591), Value(b_63592)}), listed({Value((a2_63591 + 0.75)), Value(b_63592)}), listed({Value(((a2_63591 + 0.75) + s2_63593)), Value((b_63592 - 0.85))}), listed({Value((a2_63591 + s2_63593)), Value((b_63592 - 0.85))})}), ({ Value t140495 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t140495, double(i32((e_63590 * 3.0)) & i32(3.0))); })}; invoke(t140493, NM(129), SITE(95371), t140494, uint32_t(2)); }); });
}
} }
return undefined;
}
// species 75135
Value w10382(const Call& c) { (void)c;     Value r_63829 = c[0]; Value d_63830 = c[1]; Value H5_63831 = c[2]; 
return (less(r_63829, Value(0.45), 0) ? listed({TX(246), Value(12.0), Value(24.0)}) : (less(r_63829, Value(0.58), 0) ? listed({TX(1656), Value(12.0), Value(22.0)}) : (less(r_63829, Value(0.86), 0) ? listed({TX(51), Value(8.0), Value(15.0)}) : listed({TX(236), Value(1.2), Value(3.0)}))));
}
// tube5 75521
Value w10412(const Call& c) { Globals& G = *now_; (void)c;     Value K_63938 = c[0]; Value P14_63939 = c[1]; Value l_63940 = c[2]; Value col_63941 = c[3]; Value t141293 = c[4]; if (t141293.undef()) t141293 = Value(1.3); Value w_63942 = t141293; Value t141294 = c[5]; if (t141294.undef()) t141294 = Value(1.0); Value on13_63943 = t141294; 
double n3_63944 = (num(get(get(K_63938, NM(97), SITE(95856)), NM(79), SITE(95857))) * num(on13_63943)); Value b_63945 = ({ const Value t141295[] = {Value(n3_63944), Value(0.02), Value(0.4)}; call(G.ease_27, undefined, t141295, uint32_t(3)); });
if ((n3_63944 > 0.02)) {
(void)({ const Value t141296 = P14_63939; ({ const Value t141297[] = {l_63940, ({ const Value t141298 = K_63938; ({ const Value t141299[] = {col_63941, Value((0.26 * n3_63944))}; invoke(t141298, NM(359), SITE(95858), t141299, uint32_t(2)); }); }), Value((num(w_63942) * 3.4))}; invoke(t141296, NM(372), SITE(95859), t141297, uint32_t(3)); }); });
}
(void)({ const Value t141300 = P14_63939; ({ const Value t141301[] = {l_63940, ({ const Value t141302 = K_63938; ({ const Value t141303[] = {({ const Value t141304 = K_63938; ({ const Value t141305[] = {({ const Value t141306 = K_63938; ({ const Value t141307[] = {({ const Value t141308 = get(K_63938, NM(97), SITE(95860)); ({ const Value t141309[] = {col_63941}; invoke(t141308, NM(393), SITE(95861), t141309, uint32_t(1)); }); }), get(get(K_63938, NM(97), SITE(95862)), NM(287), SITE(95863)), Value(0.28)}; invoke(t141306, NM(360), SITE(95864), t141307, uint32_t(3)); }); }), ({ const Value t141310 = K_63938; ({ const Value t141311[] = {col_63941, G.WHITE21_2362, Value(0.35)}; invoke(t141310, NM(360), SITE(95865), t141311, uint32_t(3)); }); }), b_63945}; invoke(t141304, NM(360), SITE(95866), t141305, uint32_t(3)); }); }), Value((1.0 - ((num(b_63945) * 0.65) * (1.0 - n3_63944))))}; invoke(t141302, NM(359), SITE(95867), t141303, uint32_t(2)); }); }), w_63942}; invoke(t141300, NM(372), SITE(95868), t141301, uint32_t(3)); }); });
return undefined;
}
// function 75547
Value w10416(const Call& c) { (void)c;   const Value f3_63963 = c.fn->held_()[0];  Value __63964 = c[0]; Value i_63965 = c[1]; 
return ({ const Value t141357[] = {add(i_63965, Value(1.0))}; call(f3_63963, undefined, t141357, uint32_t(1)); });
}
// prickly 75647
Value w10435(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t141467[] = {Value(6.0), G.prickly_2382}; call(G.set4_2374, undefined, t141467, uint32_t(2)); });
}
// straight 76650
Value w10492(const Call& c) { Globals& G = *now_; (void)c;     Value K_64437 = c[0]; Value q2_64438 = c[1]; Value T4_64439 = c[2]; 
return ({ const Value t142867[] = {K_64437, get(T4_64439, NM(0), SITE(96798)), get(T4_64439, NM(33), SITE(96799)), get(T4_64439, NM(361), SITE(96800)), get(T4_64439, NM(365), SITE(96801))}; call(G.pen5_2369, undefined, t142867, uint32_t(5)); });
}
// cone4 77235
Value w10564(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64796 = c[0]; Value k_64797 = c[1]; Value X_64798 = c[2]; Value w_64799 = c[3]; 
double u_64800 = (num(X_64798) / num(w_64799)); double i_64801 = std::floor(u_64800);
double h4_64802 = 0.0;
{ double e_64803 = (i_64801 - 1.0);
for (; (e_64803 <= (i_64801 + 1.0)); (e_64803 = (e_64803 + 1.0))) {
{
double c2_64804 = ({ double t143851 = (e_64803 + 0.5); (t143851 + (0.5 * (num(({ const Value t143850[] = {sd_64796, k_64797, Value(e_64803)}; call(G.hash_28, undefined, t143850, uint32_t(3)); })) - 0.5))); }); double r_64805 = (0.55 + (0.4 * num(({ const Value t143852[] = {sd_64796, add(k_64797, Value(1.0)), Value(e_64803)}; call(G.hash_28, undefined, t143852, uint32_t(3)); })))); double d_64806 = (std::fabs((u_64800 - c2_64804)) / r_64805);
if ((d_64806 < 1.0)) {
(void)(h4_64802 = ({ double t143854 = h4_64802; Jmax(t143854, ((0.35 + (0.65 * num(({ const Value t143853[] = {sd_64796, add(k_64797, Value(2.0)), Value(e_64803)}; call(G.hash_28, undefined, t143853, uint32_t(3)); })))) * Jpow((1.0 - d_64806), 0.82))); }));
}
}
} }
return Value(h4_64802);
}
// aspen 77350
Value w10592(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143978[] = {Value(6.0), G.aspen_2437}; call(G.set5_2433, undefined, t143978, uint32_t(2)); });
}
// function 78650
Value w10669(const Call& c) { (void)c;   const Value k_65161 = c.fn->held_()[0];  Value R3_65163 = c[0]; 
return Value((truthy(element(R3_65163, k_65161)) ? 1.0 : 0.0));
}
// cars2 79033
Value w10684(const Call& c) { (void)c;     Value K_65195 = c[0]; Value i_65196 = c[1]; Value z_65197 = c[2]; Value l_65198 = c[3]; 
for (Walk t144367(l_65198); t144367.next();) { const Value t144368 = listOf(t144367.now()); Value d_65199 = element(t144368, 0.0); Value k_65200 = element(t144368, 1.0); Value paint4_65201 = element(t144368, 2.0); Value t144369 = element(t144368, 3.0); if (t144369.undef()) t144369 = Value(1.0); Value dir_65202 = t144369; Value t144370 = element(t144368, 4.0); if (t144370.undef()) t144370 = Value(4.7); Value len_65203 = t144370;
(void)({ const Value t144371 = K_65195; ({ const Value t144372[] = {made(SHAPE(534), {k_65200, add(get(i_65196, NM(283), SITE(97757)), d_65199), dir_65202, Value(0.0), len_65203, paint4_65201, Value(0.0), Value(1.0), Value(true)}), z_65197, Value(function(w10685, "", 1, {K_65195, z_65197}, 2))}; invoke(t144371, NM(1450), SITE(97758), t144372, uint32_t(3)); }); });
}
return undefined;
}
// wash3 81759
Value w10982(const Call& c) { (void)c;     Value K_66955 = c[0]; Value P14_66956 = c[1]; Value l_66957 = c[2]; Value col_66958 = c[3]; Value t148987 = c[4]; if (t148987.undef()) t148987 = Value(0.5); Value al_66959 = t148987; 
double v_66960 = (num(get(get(K_66955, NM(97), SITE(100617)), NM(79), SITE(100618))) * num(al_66959));
if ((v_66960 < 0.02)) {
return undefined;
}
Value c2_66961 = get(K_66955, NM(127), SITE(100619));
double a0_66962 = 1000000000.0; double a1_66963 = (-1000000000.0);
for (Walk t148988(l_66957); t148988.next();) { const Value t148989 = listOf(t148988.now()); Value b_66965 = element(t148989, 1.0);
{
(void)(a0_66962 = Jmin(a0_66962, Jmax(0.0, num(b_66965))));
(void)(a1_66963 = Jmax(a1_66963, num(b_66965)));
}
}
Value g_66964 = ({ const Value t148990 = c2_66961; ({ const Value t148991[] = {Value(0.0), ({ const Value t148992 = P14_66956; ({ const Value t148993[] = {Value(a0_66962)}; invoke(t148992, NM(367), SITE(100620), t148993, uint32_t(1)); }); }), Value(0.0), ({ const Value t148994 = P14_66956; ({ const Value t148995[] = {Value(a1_66963)}; invoke(t148994, NM(367), SITE(100621), t148995, uint32_t(1)); }); })}; invoke(t148990, NM(66), SITE(100622), t148991, uint32_t(4)); }); });
(void)({ const Value t148996 = g_66964; ({ const Value t148997[] = {Value(0.0), ({ const Value t148998 = K_66955; ({ const Value t148999[] = {col_66958, Value(v_66960)}; invoke(t148998, NM(359), SITE(100623), t148999, uint32_t(2)); }); })}; invoke(t148996, NM(68), SITE(100624), t148997, uint32_t(2)); }); });
(void)({ const Value t149000 = g_66964; ({ const Value t149001[] = {Value(0.5), ({ const Value t149002 = K_66955; ({ const Value t149003[] = {col_66958, Value((v_66960 * 0.55))}; invoke(t149002, NM(359), SITE(100625), t149003, uint32_t(2)); }); })}; invoke(t149000, NM(68), SITE(100626), t149001, uint32_t(2)); }); });
(void)({ const Value t149004 = g_66964; ({ const Value t149005[] = {Value(1.0), ({ const Value t149006 = K_66955; ({ const Value t149007[] = {col_66958, Value((v_66960 * 0.22))}; invoke(t149006, NM(359), SITE(100627), t149007, uint32_t(2)); }); })}; invoke(t149004, NM(68), SITE(100628), t149005, uint32_t(2)); }); });
(void)({ const Value t149008 = P14_66956; ({ const Value t149009[] = {l_66957}; invoke(t149008, NM(371), SITE(100629), t149009, uint32_t(1)); }); });
(void)({ const Value t149010 = g_66964; set(c2_66961, NM(49), t149010, SITE(100630)); t149010; });
(void)({ const Value t149011 = c2_66961; invoke(t149011, NM(74), SITE(100631), nullptr, uint32_t(0)); });
return undefined;
}
// h4 83226
Value f11089(double n4_67626, Value s2_67620) { Globals& G = *now_; 
return ({ const Value t150466[] = {s2_67620, Value(n4_67626)}; call(G.hash_28, undefined, t150466, uint32_t(2)); });
}
// aloe 83264
Value w11117(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150512[] = {Value(6.0), G.aloe_2607}; call(G.set6_2586, undefined, t150512, uint32_t(2)); });
}
// desertlions 83688
Value w11177(const Call& c) { (void)c;     Value K_67913 = c[0]; Value q2_67914 = c[1]; Value T4_67915 = c[2]; 
(void)f3423(K_67913, q2_67914, T4_67915, TX(7415), Value(2.0), 4.0, 0.95, 90.0, made(SHAPE(1736), {Value(function(w11178, "each", 1, {}, 2))}));
return undefined;
}
// function 84630
Value w11301(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68560 = c.fn->held_()[0]; const Value i_68561 = c.fn->held_()[1]; const Value T4_68562 = c.fn->held_()[2];   
double u_68572 = (num(get(K_68560, NM(90), SITE(103002))) * 0.12); double bx2_68573 = ((24.0 * num(({ const Value t152928[] = {get(i_68561, NM(296), SITE(103003)), Value(5.0), Value(u_68572)}; call(G.noise_29, undefined, t152928, uint32_t(3)); }))) * 1.5); double bz_68574 = (4.0 * num(({ const Value t152929[] = {get(i_68561, NM(296), SITE(103004)), Value(6.0), Value(u_68572)}; call(G.noise_29, undefined, t152929, uint32_t(3)); })));
{ double j_68575 = 0.0;
for (; (j_68575 < 13.0); (j_68575 = (j_68575 + 1.0))) {
{
bool keep4_68576 = (j_68575 < 2.0); double X_68577 = (keep4_68576 ? (truthy(j_68575) ? 30.0 : (-30.0)) : ({ double t152936 = ({ double t152933 = (bx2_68573 * (0.35 + (0.06 * j_68575))); (t152933 + ({ double t152932 = ((j_68575 - 7.0) * 4.0); (t152932 * (1.0 - (0.2 * std::fabs(num(({ const Value t152931[] = {Value(j_68575), Value(7.0), Value(u_68572)}; call(G.noise_29, undefined, t152931, uint32_t(3)); })))))); })); }); (t152936 + (3.0 * num(({ const Value t152934[] = {({ Value t152935 = get(i_68561, NM(296), SITE(103005)); add(t152935, Value(j_68575)); }), Value(8.0), Value((u_68572 * 2.4))}; call(G.noise_29, undefined, t152934, uint32_t(3)); })))); })); Value z_68578 = ({ Value t152937 = add(add(get(i_68561, NM(298), SITE(103006)), Value(3.0)), Value(bz_68574)); add(t152937, Value(((Jmod(j_68575, 5.0) - 2.0) * 2.0))); }); double d_68579 = ((X_68577 < bx2_68573) ? 1.0 : (-1.0));
if ((keep4_68576 || (std::fabs(X_68577) < 33.0))) {
(void)({ const Value t152938 = K_68560; ({ const Value t152939[] = {add(get(i_68561, NM(283), SITE(103007)), Value(X_68577)), z_68578, ({ Obj* t152940 = object(5); copyInto(t152940, ({ const Value t152941 = K_68560; ({ const Value t152942[] = {Value(Jmod(num(({ Value t152943 = get(i_68561, NM(296), SITE(103008)); add(t152943, Value(j_68575)); })), 53.0))}; invoke(t152941, NM(466), SITE(103009), t152942, uint32_t(1)); }); })); t152940->put(NM(116), (truthy(double(i32(j_68575) & i32(1.0))) ? TX(7464) : TX(7465))); t152940->put(NM(88), Value(0.86)); t152940->put(NM(121), Value(d_68579)); t152940->put(NM(93), (keep4_68576 ? ({ 0.0; undefined; }) : Value(({ double t152944 = (num(get(K_68560, NM(90), SITE(103010))) * 7.0); (t152944 + j_68575); })))); Value{t152940}; })}; invoke(t152938, NM(312), SITE(103011), t152939, uint32_t(3)); }); });
}
}
} }
{
Value P14_68580 = ({ const Value t152945[] = {K_68560, add(get(i_68561, NM(283), SITE(103012)), Value(bx2_68573)), add(add(get(i_68561, NM(298), SITE(103013)), Value(3.0)), Value(bz_68574)), get(T4_68562, NM(92), SITE(103014))}; call(G.spot3_2624, undefined, t152945, uint32_t(4)); });
(void)({ const Value t152946 = P14_68580; ({ const Value t152947[] = {Value(0.0), Value((0.15 + (std::fabs(num(({ const Value t152948[] = {get(i_68561, NM(296), SITE(103015)), Value(9.0), Value((u_68572 * 5.0))}; call(G.noise_29, undefined, t152948, uint32_t(3)); }))) * 2.0))), Value(0.14), ({ const Value t152949 = T4_68562; ({ const Value t152950[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t152949, NM(366), SITE(103016), t152950, uint32_t(1)); }); }), Value(true)}; invoke(t152946, NM(130), SITE(103017), t152947, uint32_t(5)); }); });
}
{ double j_68581 = 0.0;
for (; (j_68581 < 9.0); (j_68581 = (j_68581 + 1.0))) {
(void)({ const Value t152952 = K_68560; ({ const Value t152953[] = {Value(({ double t152957 = ({ double t152954 = (num(get(i_68561, NM(283), SITE(103018))) - 26.0); (t152954 + (j_68581 * 6.2)); }); (t152957 + (num(({ const Value t152955 = T4_68562; ({ const Value t152956[] = {Value((j_68581 + 20.0))}; invoke(t152955, NM(313), SITE(103019), t152956, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_68561, NM(298), SITE(103020))) - 7.0)), ({ Obj* t152958 = object(2); copyInto(t152958, ({ const Value t152959 = K_68560; ({ const Value t152960[] = {Value(Jmod(num(({ Value t152961 = get(i_68561, NM(296), SITE(103021)); add(t152961, Value(j_68581)); })), 61.0))}; invoke(t152959, NM(466), SITE(103022), t152960, uint32_t(1)); }); })); t152958->put(NM(94), (truthy(Jmod(j_68581, 3.0)) ? TX(208) : TX(877))); Value{t152958}; })}; invoke(t152952, NM(312), SITE(103023), t152953, uint32_t(3)); }); });
} }
return undefined;
}
// function 86985
Value w11479(const Call& c) { (void)c;     Value a2_69417 = c[0]; 
return listed({a2_69417, Value(4.4)});
}
// function 87111
Value w11492(const Call& c) { (void)c;   const Value K_69502 = c.fn->held_()[0]; const Value i_69503 = c.fn->held_()[1];  Value X_69516 = c[0]; 
return ({ const Value t155785 = get(K_69502, NM(287), SITE(104681)); ({ const Value t155786[] = {X_69516, get(i_69503, NM(298), SITE(104682))}; invoke(t155785, NM(6), SITE(104683), t155786, uint32_t(2)); }); });
}
// function 87411
Value w11517(const Call& c) { (void)c;     Value __69744 = c[0]; Value e_69745 = c[1]; 
return listed({Value(((-22.0) + (num(e_69745) * 4.4))), Value(2.0)});
}
// penguins 89019
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K_70668 = c[0]; Value q2_70669 = c[1]; Value T4_70670 = c[2]; 
double n3_70671 = (7.0 + double(i32((num(({ const Value t159108 = T4_70670; ({ const Value t159109[] = {Value(1.0)}; invoke(t159108, NM(313), SITE(106668), t159109, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_70672 = get(T4_70670, NM(74), SITE(106669));
{ double j_70673 = 0.0;
for (; (j_70673 < n3_70671); (j_70673 = (j_70673 + 1.0))) {
{
bool still11_70674 = (Jmod(j_70673, 3.0) == 0.0); double w_70675 = 0.35; double dir_70676 = (truthy(double(i32(j_70673) & i32(1.0))) ? 1.0 : (-1.0)); double off3_70677 = (still11_70674 ? 0.0 : (3.0 * std::sin(({ double t159111 = ((num(get(K_70668, NM(90), SITE(106670))) * w_70675) * 0.3); (t159111 + j_70673); })))); double go4_70678 = (still11_70674 ? dir_70676 : ((std::cos(({ double t159112 = ((num(get(K_70668, NM(90), SITE(106671))) * w_70675) * 0.3); (t159112 + j_70673); })) > 0.0) ? 1.0 : (-1.0))); Value X_70679 = add(({ Value t159113 = get(q2_70669, NM(283), SITE(106672)); add(t159113, Value(((j_70673 - (n3_70671 / 2.0)) * 1.15))); }), Value(off3_70677)); Value z_70680 = ({ Value t159114 = get(q2_70669, NM(298), SITE(106673)); add(t159114, Value((Jmod(j_70673, 3.0) * 0.8))); }); const Value t159116 = listOf(({ const Value t159115[] = {K_70668, X_70679, z_70680}; call(G.foot3_1608, undefined, t159115, uint32_t(3)); })); Value x_70681 = element(t159116, 0.0); Value y_70682 = element(t159116, 1.0); Value m3_70683 = element(t159116, 2.0); Value P14_70684 = ({ const Value t159117[] = {K_70668, x_70681, y_70682, m3_70683, get(T4_70670, NM(365), SITE(106674)), Value(go4_70678)}; call(G.pen3_1566, undefined, t159117, uint32_t(6)); }); double s2_70685 = (still11_70674 ? 0.0 : (0.06 * std::sin(({ double t159118 = (num(get(K_70668, NM(90), SITE(106675))) * 6.0); (t159118 + j_70673); }))));
(void)({ const double t159119 = 0.7; set(get(K_70668, NM(127), SITE(106676)), NM(147), Value(t159119), SITE(106677)); t159119; });
(void)({ const Value t159120 = P14_70684; ({ const Value t159121[] = {listed({listed({Value(((-0.13) + s2_70685)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_70685)), Value(0.5)}), listed({Value((0.0 + s2_70685)), Value(0.62), Value((0.08 + s2_70685)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_70685)), Value(0.02)})}), ({ const Value t159122[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_70672, undefined, t159122, uint32_t(1)); })}; invoke(t159120, NM(596), SITE(106678), t159121, uint32_t(2)); }); });
(void)({ const Value t159123 = P14_70684; ({ const Value t159124[] = {listed({listed({Value((0.02 + s2_70685)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_70685)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_70685)), Value(0.05)})}), ({ const Value t159125[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_70672, undefined, t159125, uint32_t(1)); }), Value(false)}; invoke(t159123, NM(596), SITE(106679), t159124, uint32_t(3)); }); });
(void)({ const Value t159126 = P14_70684; ({ const Value t159127[] = {listed({listed({Value((0.08 + s2_70685)), Value(0.53)}), listed({Value((0.2 + s2_70685)), Value(0.5)}), listed({Value((0.08 + s2_70685)), Value(0.48)})}), ({ const Value t159128[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_70672, undefined, t159128, uint32_t(1)); }), Value(false)}; invoke(t159126, NM(129), SITE(106680), t159127, uint32_t(3)); }); });
(void)({ const Value t159129 = P14_70684; ({ const Value t159130[] = {listed({listed({listed({Value(((-0.1) + s2_70685)), Value(0.4)}), listed({Value(((-0.2) + s2_70685)), Value(0.2)})})}), ({ const Value t159131[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_70672, undefined, t159131, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_70683))))}; invoke(t159129, NM(372), SITE(106681), t159130, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 90630
Value w11753(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71062 = c.fn->held_()[0]; const Value r_71065 = c.fn->held_()[1];   
{ double e_71066 = 0.0;
for (; (e_71066 < 4.0); (e_71066 = (e_71066 + 1.0))) {
(void)({ double t159882 = ((-1.3) + (e_71066 * 0.86)); double t159883 = (0.36 + (0.14 * num(({ const Value t159879[] = {Value((20.0 + e_71066))}; call(r_71065, undefined, t159879, uint32_t(1)); })))); Value t159884 = ({ Value t159881 = G.FRUITS_2807; element(t159881, Jmod(double(i32(num(({ double t159880 = (e_71066 * 3.0); add(Value(t159880), get(S37_71062, NM(302), SITE(107123))); }))) & i32(63.0)), 7.0)); }); f3483(S37_71062, t159882, 0.51, 0.8, t159883, t159884, 4.0, (e_71066 * 7.0)); });
} }
{ double e_71067 = 0.0;
for (; (e_71067 < 3.0); (e_71067 = (e_71067 + 1.0))) {
{
(void)f3485(S37_71062, ((-1.3) + (e_71067 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t159888 = ((-1.3) + (e_71067 * 0.86)); Value t159889 = ({ Value t159887 = G.FRUITS_2807; element(t159887, Jmod(double(i32(num(({ double t159886 = ((e_71067 * 2.0) + 1.0); add(Value(t159886), get(S37_71062, NM(302), SITE(107124))); }))) & i32(63.0)), 7.0)); }); f3483(S37_71062, t159888, 0.22, 0.58, 0.2, t159889, 4.0, ((e_71067 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// back 90870
Value w11785(const Call& c) { Globals& G = *now_; (void)c;     Value K_71159 = c[0]; Value z_71160 = c[1]; 
if (!equal(z_71160, Value(95.0))) {
return undefined;
}
(void)({ const Value t160184[] = {K_71159, Value(84.0), Value(6.4), Value(function(w11786, "", 3, {K_71159}, 2))}; call(G.each2_2821, undefined, t160184, uint32_t(4)); });
return undefined;
}
// function 91049
Value w11812(const Call& c) { (void)c;     Value e_71290 = c[0]; 
return Value(less(get(e_71290, NM(79), SITE(107504)), Value(0.4), 1));
}
// function 91901
Value w11859(const Call& c) { (void)c;   const Value K_71403 = c.fn->held_()[0];  Value q2_71406 = c[0]; 
return Value(((equal(get(q2_71406, NM(9), SITE(107549)), TX(253)) && ({ double t160665 = (num(get(q2_71406, NM(283), SITE(107550))) - 60.0); less(Value(t160665), add(get(K_71403, NM(283), SITE(107551)), Value(400.0)), 0); })) && ({ Value t160666 = add(get(q2_71406, NM(85), SITE(107552)), Value(400.0)); less(t160666, get(K_71403, NM(283), SITE(107553)), 1); })));
}
// shades 93413
Value w11977(const Call& c) { Globals& G = *now_; (void)c;     Value K_72219 = c[0]; Value q2_72220 = c[1]; Value T4_72221 = c[2]; 
const Value t163139 = T4_72221; needObject(t163139); Value r_72222 = get(t163139, NM(313), SITE(108997)); Value m3_72223 = get(t163139, NM(361), SITE(108998)); Value f3_72224 = get(T4_72221, NM(74), SITE(108999)); Value two6_72225 = ({ Value t163141 = G.SHADE_2867; element(t163141, double(i32((num(({ const Value t163140[] = {Value(1.0)}; call(r_72222, undefined, t163140, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_72226 = ({ const Value t163142[] = {K_72219, T4_72221}; call(G.small6_2872, undefined, t163142, uint32_t(2)); });
{ double j_72228 = 0.0;
for (; (j_72228 < 7.0); (j_72228 = (j_72228 + 1.0))) {
{
double a2_72229 = ((-9.0) + (j_72228 * 3.0)); Value col_72230 = (less(({ const Value t163147[] = {Value(2.0)}; call(r_72222, undefined, t163147, uint32_t(1)); }), Value(0.6), 0) ? two6_72225 : ({ Value t163146 = G.SHADE_2867; element(t163146, Jmod(({ double t163145 = j_72228; (t163145 + double(i32((num(({ const Value t163144[] = {Value(3.0)}; call(r_72222, undefined, t163144, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t163148[] = {Value((10.0 + j_72228))}; call(r_72222, undefined, t163148, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t163149 = T4_72221; ({ const Value t163150[] = {({ const Value t163151 = P14_72226; ({ const Value t163152[] = {Value((a2_72229 + 0.8))}; invoke(t163151, NM(300), SITE(109000), t163152, uint32_t(1)); }); }), get(T4_72221, NM(33), SITE(109001)), Value(1.3)}; invoke(t163149, NM(82), SITE(109002), t163150, uint32_t(3)); }); });
(void)({ const Value t163153[] = {P14_72226, Value((a2_72229 - 0.7)), ({ const Value t163154[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72224, undefined, t163154, uint32_t(1)); }), Value(true)}; call(G.lounger_2907, undefined, t163153, uint32_t(4)); });
(void)({ const Value t163155[] = {P14_72226, Value((a2_72229 + 1.5)), ({ const Value t163156[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72224, undefined, t163156, uint32_t(1)); }), Value(less(({ const Value t163157[] = {Value((20.0 + j_72228))}; call(r_72222, undefined, t163157, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2907, undefined, t163155, uint32_t(4)); });
(void)({ const Value t163158[] = {K_72219, P14_72226, Value(a2_72229), Value(2.1), ({ const Value t163159[] = {col_72230}; call(f3_72224, undefined, t163159, uint32_t(1)); })}; call(G.parasol2_2908, undefined, t163158, uint32_t(5)); });
if (less(({ const Value t163160[] = {Value((30.0 + j_72228))}; call(r_72222, undefined, t163160, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t163161 = P14_72226; ({ const Value t163162[] = {Value((a2_72229 + 0.3)), Value(0.92), Value(0.13), ({ const Value t163163[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_72224, undefined, t163163, uint32_t(1)); }), Value(false)}; invoke(t163161, NM(130), SITE(109003), t163162, uint32_t(5)); }); });
(void)({ const Value t163164 = P14_72226; ({ const Value t163165[] = {listed({listed({listed({Value((a2_72229 - 1.4)), Value(0.42)}), listed({Value((a2_72229 - 0.4)), Value(0.46)}), listed({Value((a2_72229 + 0.2)), Value(0.8)})})}), ({ const Value t163166[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_72224, undefined, t163166, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_72223))))}; invoke(t163164, NM(372), SITE(109004), t163165, uint32_t(3)); }); });
(void)({ const Value t163167 = P14_72226; ({ const Value t163168[] = {listed({listed({listed({Value((a2_72229 - 0.7)), Value(0.46)}), listed({Value((a2_72229 - 0.3)), Value(0.48)})})}), ({ const Value t163169[] = {({ Value t163170 = G.SHADE_2867; element(t163170, Jmod(((j_72228 * 2.0) + 1.0), 6.0)); })}; call(f3_72224, undefined, t163169, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_72223))))}; invoke(t163167, NM(372), SITE(109005), t163168, uint32_t(3)); }); });
}
}
}
} }
double n3_72227 = double(i32((3.0 + (num(({ const Value t163171[] = {Value(5.0)}; call(r_72222, undefined, t163171, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_72231 = 0.0;
for (; (j_72231 < n3_72227); (j_72231 = (j_72231 + 1.0))) {
(void)({ const Value t163173[] = {K_72219, Value(({ double t163177 = ({ double t163175 = (num(get(q2_72220, NM(283), SITE(109006))) - 14.0); (t163175 + (30.0 * num(({ const Value t163174[] = {Value((40.0 + j_72231))}; call(r_72222, undefined, t163174, uint32_t(1)); })))); }); (t163177 + std::sin(({ double t163176 = (num(get(K_72219, NM(90), SITE(109007))) * 0.2); (t163176 + j_72231); }))); })), Value((124.0 + (30.0 * num(({ const Value t163178[] = {Value((50.0 + j_72231))}; call(r_72222, undefined, t163178, uint32_t(1)); }))))), Value(j_72231)}; call(G.swimmer_2909, undefined, t163173, uint32_t(4)); });
} }
return undefined;
}
// whale 93573
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value K_72368 = c[0]; Value q2_72369 = c[1]; Value T4_72370 = c[2]; 
double m3_72371 = ({ Value t163484 = get(K_72368, NM(101), SITE(109222)); (num(t163484) / num(({ Value t163483 = get(q2_72369, NM(298), SITE(109223)); add(t163483, get(K_72368, NM(409), SITE(109224))); }))); }); Value P14_72372 = ({ const Value t163485[] = {K_72368, ({ const Value t163486 = K_72368; ({ const Value t163487[] = {get(q2_72369, NM(283), SITE(109225)), get(q2_72369, NM(298), SITE(109226))}; invoke(t163486, NM(419), SITE(109227), t163487, uint32_t(2)); }); }), ({ const Value t163488 = K_72368; ({ const Value t163489[] = {Value(0.0), get(q2_72369, NM(298), SITE(109228))}; invoke(t163488, NM(420), SITE(109229), t163489, uint32_t(2)); }); }), Value(m3_72371), get(T4_72370, NM(365), SITE(109230))}; call(G.pen3_1566, undefined, t163485, uint32_t(5)); }); double t_72373 = Jmod(num(get(K_72368, NM(90), SITE(109231))), 16.0); double a2_72374 = std::sin((M_PI * num(({ const Value t163490[] = {Value((t_72373 / 5.0))}; call(G.clamp_24, undefined, t163490, uint32_t(1)); })))); double b_72375 = std::sin((M_PI * num(({ const Value t163491[] = {Value(((t_72373 - 7.0) / 4.0))}; call(G.clamp_24, undefined, t163491, uint32_t(1)); }))));
if ((a2_72374 > 0.02)) {
{
(void)({ const Value t163492 = P14_72372; ({ const Value t163493[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-3.0)), Value((1.9 * a2_72374)), Value(1.0), Value((1.6 * a2_72374))}), listed({Value(5.0), Value((1.4 * a2_72374)), Value(7.0), Value(0.0)})}), ({ const Value t163494 = T4_72370; ({ const Value t163495[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163494, NM(74), SITE(109232), t163495, uint32_t(1)); }); })}; invoke(t163492, NM(596), SITE(109233), t163493, uint32_t(2)); }); });
{ double e_72376 = 0.0;
for (; (e_72376 < 6.0); (e_72376 = (e_72376 + 1.0))) {
{
const Value t163499 = listOf(({ Value t163497 = get(K_72368, NM(90), SITE(109234)); double t163498 = e_72376; f23(t163497, Value(2.0), Value(t163498), get(q2_72369, NM(302), SITE(109235))); })); Value w_72377 = element(t163499, 0.0);
(void)({ Value t163507 = get(K_72368, NM(127), SITE(109236)); Value t163508 = ({ const Value t163500 = P14_72372; ({ const Value t163501[] = {Value(({ double t163502 = (4.0 + ((0.5 * std::sin((e_72376 * 2.4))) * num(w_72377))); (t163502 - (num(w_72377) * 0.8)); }))}; invoke(t163500, NM(300), SITE(109237), t163501, uint32_t(1)); }); }); Value t163509 = ({ const Value t163503 = P14_72372; ({ const Value t163504[] = {Value(((1.2 * a2_72374) + ((4.0 * a2_72374) * std::sin((num(w_72377) * 2.0)))))}; invoke(t163503, NM(367), SITE(109238), t163504, uint32_t(1)); }); }); double t163510 = ((0.3 + (0.9 * num(w_72377))) * m3_72371); Value t163511 = ({ const Value t163505 = K_72368; ({ const Value t163506[] = {get(get(K_72368, NM(97), SITE(109239)), NM(399), SITE(109240)), G.WHITE26_2860, Value((0.5 * num(get(get(K_72368, NM(97), SITE(109241)), NM(389), SITE(109242)))))}; invoke(t163505, NM(360), SITE(109243), t163506, uint32_t(3)); }); }); double t163512 = ((0.42 * a2_72374) * (1.0 - num(w_72377))); f191(t163507, t163508, t163509, t163510, t163511, Value(t163512), Value(e_72376)); });
}
} }
}
}
if ((b_72375 > 0.02)) {
(void)({ const Value t163513 = P14_72372; ({ const Value t163514[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.6)), Value((2.0 * b_72375))}), listed({Value((-3.4)), Value((3.4 * b_72375)), Value((-3.8)), Value((3.9 * b_72375))}), listed({Value((-1.6)), Value((4.1 * b_72375)), Value(0.0), Value((3.2 * b_72375))}), listed({Value(1.6), Value((4.1 * b_72375)), Value(3.8), Value((3.9 * b_72375))}), listed({Value(3.4), Value((3.2 * b_72375)), Value(0.6), Value((2.0 * b_72375))}), listed({Value(0.5), Value(0.0)})}), ({ const Value t163515 = T4_72370; ({ const Value t163516[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t163515, NM(74), SITE(109244), t163516, uint32_t(1)); }); })}; invoke(t163513, NM(596), SITE(109245), t163514, uint32_t(2)); }); });
}
return undefined;
}
// man4 93679
Value f12007(double a2_72454, double b_72455, Value col_72456, Value P14_72451, Value f3_72452, double m3_72450) { 
(void)({ const Value t163738 = P14_72451; ({ const Value t163739[] = {listed({listed({listed({Value(a2_72454), Value(b_72455)}), listed({Value(a2_72454), Value((b_72455 + 0.8))})})}), ({ const Value t163740[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72452, undefined, t163740, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_72450)))}; invoke(t163738, NM(372), SITE(109412), t163739, uint32_t(3)); }); });
(void)({ const Value t163741 = P14_72451; ({ const Value t163742[] = {listed({listed({listed({Value(a2_72454), Value((b_72455 + 0.8))}), listed({Value((a2_72454 + 0.05)), Value((b_72455 + 1.4))})})}), ({ const Value t163743[] = {col_72456}; call(f3_72452, undefined, t163743, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_72450)))}; invoke(t163741, NM(372), SITE(109413), t163742, uint32_t(3)); }); });
(void)({ const Value t163744 = P14_72451; ({ const Value t163745[] = {Value((a2_72454 + 0.06)), Value((b_72455 + 1.62)), Value(0.15), ({ const Value t163746[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_72452, undefined, t163746, uint32_t(1)); }), Value(false)}; invoke(t163744, NM(130), SITE(109414), t163745, uint32_t(5)); }); });
(void)({ const Value t163747 = P14_72451; ({ const Value t163748[] = {Value((a2_72454 - 0.16)), Value((b_72455 + 1.7)), Value(0.5), Value(0.08), ({ const Value t163749[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_72452, undefined, t163749, uint32_t(1)); }), Value(false)}; invoke(t163747, NM(259), SITE(109415), t163748, uint32_t(6)); }); });
return undefined;
}
// deerherd 93808
Value w12023(const Call& c) { (void)c;     Value K_72552 = c[0]; Value q2_72553 = c[1]; Value T4_72554 = c[2]; 
{ double j_72555 = 0.0;
for (; (j_72555 < 3.0); (j_72555 = (j_72555 + 1.0))) {
(void)({ const Value t164037 = K_72552; ({ const Value t164038[] = {TX(1709), ({ Value t164039 = get(q2_72553, NM(283), SITE(109609)); add(t164039, Value((j_72555 * 4.0))); }), ({ Value t164040 = get(q2_72553, NM(298), SITE(109610)); add(t164040, Value((j_72555 * 2.0))); }), made(SHAPE(1826), {Value((less(({ const Value t164041 = T4_72554; ({ const Value t164042[] = {Value((4.0 + j_72555))}; invoke(t164041, NM(313), SITE(109611), t164042, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t164043 = (num(get(K_72552, NM(90), SITE(109612))) * 0.3); (t164043 + (j_72555 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(7730)})}; invoke(t164037, NM(923), SITE(109613), t164038, uint32_t(4)); }); });
} }
return undefined;
}
// pondfountain 93948
Value w12043(const Call& c) { Globals& G = *now_; (void)c;     Value K_72676 = c[0]; Value q2_72677 = c[1]; Value T4_72678 = c[2]; 
Value P14_72679 = ({ const Value t164419[] = {K_72676, T4_72678}; call(G.small6_2872, undefined, t164419, uint32_t(2)); }); const Value t164420 = K_72676; needObject(t164420); Value c2_72680 = get(t164420, NM(127), SITE(109868)); Value css11_72681 = get(t164420, NM(359), SITE(109869)); Value L2_72682 = get(t164420, NM(97), SITE(109870)); Value time_72683 = get(t164420, NM(90), SITE(109871));
(void)({ const Value t164421 = c2_72680; invoke(t164421, NM(148), SITE(109872), nullptr, uint32_t(0)); });
(void)({ const Value t164422 = c2_72680; ({ const Value t164423[] = {get(T4_72678, NM(0), SITE(109873)), get(T4_72678, NM(33), SITE(109874)), Value((13.0 * num(get(T4_72678, NM(361), SITE(109875))))), Value((1.5 * num(get(T4_72678, NM(361), SITE(109876))))), Value(0.0), Value(0.0), Value(G.TAU52_2859)}; invoke(t164422, NM(170), SITE(109877), t164423, uint32_t(7)); }); });
(void)({ const Value t164427 = ({ const Value t164424[] = {({ const Value t164425 = K_72676; ({ const Value t164426[] = {get(L2_72682, NM(399), SITE(109878)), get(L2_72682, NM(38), SITE(109879)), Value(0.3)}; invoke(t164425, NM(360), SITE(109880), t164426, uint32_t(3)); }); })}; call(css11_72681, undefined, t164424, uint32_t(1)); }); set(c2_72680, NM(49), t164427, SITE(109881)); t164427; });
(void)({ const Value t164428 = c2_72680; invoke(t164428, NM(74), SITE(109882), nullptr, uint32_t(0)); });
(void)({ const Value t164430 = ({ const Value t164429[] = {get(K_72676, NM(92), SITE(109883)), Value(0.4)}; call(css11_72681, undefined, t164429, uint32_t(2)); }); set(c2_72680, NM(146), t164430, SITE(109884)); t164430; });
(void)({ const Value t164431 = c2_72680; invoke(t164431, NM(150), SITE(109885), nullptr, uint32_t(0)); });
double h4_72684 = (3.4 + (0.3 * std::sin((num(time_72683) * 1.3))));
(void)({ const Value t164432 = P14_72679; ({ const Value t164433[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_72684 * 1.2)), Value(0.0), Value(h4_72684)}), listed({Value(1.6), Value((h4_72684 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_72684 * 0.5)), Value(0.0), Value((h4_72684 * 0.7))}), listed({Value((-0.9)), Value((h4_72684 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t164434[] = {({ const Value t164435 = K_72676; ({ const Value t164436[] = {get(L2_72682, NM(399), SITE(109886)), G.WHITE26_2860, Value(((0.4 * num(get(L2_72682, NM(389), SITE(109887)))) + 0.1))}; invoke(t164435, NM(360), SITE(109888), t164436, uint32_t(3)); }); }), Value(0.55)}; call(css11_72681, undefined, t164434, uint32_t(2)); }), Value(false)}; invoke(t164432, NM(596), SITE(109889), t164433, uint32_t(3)); }); });
return undefined;
}
// towngate 95295
Value w12117(const Call& c) { Globals& G = *now_; (void)c;     Value K_73106 = c[0]; Value i_73107 = c[1]; Value T4_73108 = c[2]; 
Value P14_73109 = ({ const Value t165583[] = {K_73106, i_73107, T4_73108}; call(G.PT3_2936, undefined, t165583, uint32_t(3)); }); Value mat5_73110 = ({ const Value t165584[] = {K_73106}; call(G.near6_1563, undefined, t165584, uint32_t(1)); }); Value st4_73111 = ({ const Value t165585[] = {listed({Value(206.0), Value(194.0), Value(166.0)})}; call(mat5_73110, undefined, t165585, uint32_t(1)); });
for (Walk t165586(listed({Value((-1.0)), Value(1.0)})); t165586.next();) { Value d_73112 = t165586.now();
{
(void)({ const Value t165587 = P14_73109; ({ const Value t165588[] = {Value((less(d_73112, Value(0.0), 1) ? 4.6 : (-11.0))), Value(0.0), Value(6.4), Value(1.7), st4_73111}; invoke(t165587, NM(259), SITE(110523), t165588, uint32_t(5)); }); });
double x_73113 = (num(d_73112) * 3.4);
(void)({ const Value t165589 = P14_73109; ({ const Value t165590[] = {Value((x_73113 - 1.3)), Value(0.0), Value(2.6), Value(6.4), st4_73111}; invoke(t165589, NM(259), SITE(110524), t165590, uint32_t(5)); }); });
(void)({ const Value t165591 = P14_73109; ({ const Value t165592[] = {Value((x_73113 - 1.6)), Value(1.1), Value(3.2), Value(0.35), st4_73111}; invoke(t165591, NM(259), SITE(110525), t165592, uint32_t(5)); }); });
(void)({ const Value t165593 = P14_73109; ({ const Value t165594[] = {Value((x_73113 - 1.6)), Value(5.8), Value(3.2), Value(0.5), st4_73111}; invoke(t165593, NM(259), SITE(110526), t165594, uint32_t(5)); }); });
(void)({ const Value t165595 = P14_73109; ({ const Value t165596[] = {listed({listed({Value((x_73113 - 1.4)), Value(6.3)}), listed({Value(x_73113), Value(8.2)}), listed({Value((x_73113 + 1.4)), Value(6.3)})}), st4_73111}; invoke(t165595, NM(129), SITE(110527), t165596, uint32_t(2)); }); });
(void)({ const Value t165597 = P14_73109; ({ const Value t165598[] = {Value(x_73113), Value(8.7), Value(0.55), st4_73111}; invoke(t165597, NM(130), SITE(110528), t165598, uint32_t(4)); }); });
(void)({ const Value t165599 = P14_73109; ({ const Value t165600[] = {listed({listed({Value((x_73113 - 0.3)), Value(9.1)}), listed({Value((x_73113 - 0.2)), Value(9.6)}), listed({Value(x_73113), Value(9.3)}), listed({Value((x_73113 + 0.2)), Value(9.6)}), listed({Value((x_73113 + 0.3)), Value(9.1)})}), st4_73111}; invoke(t165599, NM(129), SITE(110529), t165600, uint32_t(2)); }); });
(void)({ const Value t165601 = P14_73109; ({ const Value t165602[] = {Value((less(d_73112, Value(0.0), 1) ? (x_73113 + 0.5) : (x_73113 + 0.5))), Value(0.0), Value(0.8), Value(5.8), ({ const Value t165603[] = {K_73106, Value(0.1)}; call(G.dark3_2937, undefined, t165603, uint32_t(2)); }), Value(false)}; invoke(t165601, NM(259), SITE(110530), t165602, uint32_t(6)); }); });
}
}
for (Walk t165604(listed({Value((-14.0)), Value(13.6)})); t165604.next();) { Value x_73114 = t165604.now();
(void)({ double t165606 = double(i32(num(add(get(i_73107, NM(296), SITE(110531)), x_73114))) & i32(1023.0)); f3641(K_73106, P14_73109, x_73114, Value(8.0), Value(t165606), ({ const Value t165605[] = {G.LEAF3_2931}; call(mat5_73110, undefined, t165605, uint32_t(1)); }), TX(2145)); });
}
(void)({ Value t165608 = get(i_73107, NM(296), SITE(110532)); f3641(K_73106, P14_73109, Value(19.0), Value(10.0), t165608, ({ const Value t165607[] = {G.OAK_2932}; call(mat5_73110, undefined, t165607, uint32_t(1)); }), TX(2139)); });
(void)({ const Value t165609[] = {K_73106, P14_73109, listed({listed({Value((-3.4)), Value(5.2)}), listed({Value(3.4), Value(5.2)})}), G.WARM19_2928, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t165609, uint32_t(6)); });
return undefined;
}
// function 96368
Value w12226(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73879 = c.fn->held_()[0]; const Value q2_73880 = c.fn->held_()[1]; const double dir_73882 = num(c.fn->held_()[2]); const Value u_73883 = c.fn->held_()[3]; const Value T4_73881 = c.fn->held_()[4];   
{ double e_73889 = 0.0;
for (; (e_73889 < 6.0); (e_73889 = (e_73889 + 1.0))) {
(void)({ const Value t168099 = K_73879; ({ const Value t168100[] = {({ Value t168102 = get(q2_73880, NM(283), SITE(111864)); add(t168102, Value((dir_73882 * ({ double t168101 = (num(u_73883) - (truthy(e_73889) ? 1.6 : 0.0)); (t168101 - (e_73889 * 0.8)); })))); }), ({ Value t168103 = get(q2_73880, NM(298), SITE(111865)); add(t168103, Value((Jmod(e_73889, 3.0) * 0.4))); }), ({ Obj* t168104 = object(4); copyInto(t168104, ({ const Value t168105 = K_73879; ({ const Value t168106[] = {({ Value t168107 = get(q2_73880, NM(302), SITE(111866)); add(t168107, Value(e_73889)); })}; invoke(t168105, NM(466), SITE(111867), t168106, uint32_t(1)); }); })); t168104->put(NM(121), Value(dir_73882)); t168104->put(NM(93), Value(({ double t168108 = (num(u_73883) * 4.0); (t168108 + e_73889); }))); copyInto(t168104, (truthy(e_73889) ? Value(object()) : made(SHAPE(155), {TX(7788), TX(7788)}))); Value{t168104}; })}; invoke(t168099, NM(312), SITE(111868), t168100, uint32_t(3)); }); });
} }
const Value t168111 = listOf(({ const Value t168109[] = {K_73879, ({ Value t168110 = get(q2_73880, NM(283), SITE(111869)); add(t168110, Value((dir_73882 * num(add(u_73883, Value(0.5)))))); }), get(q2_73880, NM(298), SITE(111870))}; call(G.foot3_1608, undefined, t168109, uint32_t(3)); })); Value x_73885 = element(t168111, 0.0); Value y_73886 = element(t168111, 1.0); Value m3_73887 = element(t168111, 2.0); Value P14_73888 = ({ const Value t168112[] = {K_73879, x_73885, y_73886, m3_73887, get(T4_73881, NM(365), SITE(111871)), Value(dir_73882)}; call(G.pen3_1566, undefined, t168112, uint32_t(6)); });
(void)({ const Value t168113 = P14_73888; ({ const Value t168114[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t168115 = K_73879; ({ const Value t168116[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t168115, NM(359), SITE(111872), t168116, uint32_t(1)); }); })}; invoke(t168113, NM(259), SITE(111873), t168114, uint32_t(5)); }); });
(void)({ const Value t168117 = P14_73888; ({ const Value t168118[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t168119 = T4_73881; ({ const Value t168120[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t168119, NM(74), SITE(111874), t168120, uint32_t(1)); }); }), Value(1.0)}; invoke(t168117, NM(372), SITE(111875), t168118, uint32_t(3)); }); });
(void)({ const Value t168121[] = {K_73879, ({ const Value t168122 = P14_73888; ({ const Value t168123[] = {Value(0.0)}; invoke(t168122, NM(300), SITE(111876), t168123, uint32_t(1)); }); }), ({ const Value t168124 = P14_73888; ({ const Value t168125[] = {Value(0.83)}; invoke(t168124, NM(367), SITE(111877), t168125, uint32_t(1)); }); }), Value((6.0 * num(m3_73887))), G.WARM19_2928, Value(0.6)}; call(G.glow_1567, undefined, t168121, uint32_t(6)); });
return undefined;
}
// field 96633
Value w12256(const Call& c) { (void)c;   const Value K_74005 = c.fn->held_()[0]; const Value z_74008 = c.fn->held_()[1];  Value Q_74017 = c[0]; 
return ({ const Value t168410 = get(K_74005, NM(287), SITE(112048)); ({ const Value t168411[] = {Q_74017, z_74008}; invoke(t168410, NM(6), SITE(112049), t168411, uint32_t(2)); }); });
}
// px3 99072
Value f12385(Value X_74529, Value K_74512, Value z_74517) { 
return ({ const Value t169439 = K_74512; ({ const Value t169440[] = {X_74529, z_74517}; invoke(t169439, NM(419), SITE(112613), t169440, uint32_t(2)); }); });
}
// footbridge 99296
Value w12407(const Call& c) { Globals& G = *now_; (void)c;     Value K_74690 = c[0]; Value i_74691 = c[1]; Value T4_74692 = c[2]; 
Value P14_74693 = ({ const Value t169863[] = {K_74690, T4_74692}; call(G.at6_3053, undefined, t169863, uint32_t(2)); }); Value q2_74694 = get(T4_74692, NM(366), SITE(112815)); double w_74695 = 46.0;
Value deck3_74697 = Value(array()); Value top2_74698 = Value(array()); Value l_74699 = Value(array());
{ double e_74701 = 0.0;
for (; (e_74701 <= 16.0); (e_74701 = (e_74701 + 1.0))) {
{
double u_74702 = (e_74701 / 16.0);
(void)({ const Value t169865 = deck3_74697; ({ const Value t169866[] = {listed({Value(((-w_74695) + ((2.0 * w_74695) * u_74702))), Value(f12408(u_74702, K_74690))})}; invoke(t169865, NM(5), SITE(112816), t169866, uint32_t(1)); }); });
(void)({ const Value t169867 = top2_74698; ({ const Value t169868[] = {listed({Value(((-w_74695) + ((2.0 * w_74695) * u_74702))), Value((22.0 - (11.4 * std::sin((u_74702 * M_PI)))))})}; invoke(t169867, NM(5), SITE(112817), t169868, uint32_t(1)); }); });
(void)({ const Value t169869 = l_74699; ({ const Value t169870[] = {listed({element(deck3_74697, e_74701), element(top2_74698, e_74701)})}; invoke(t169869, NM(5), SITE(112818), t169870, uint32_t(1)); }); });
}
} }
for (Walk t169871(listed({Value((-w_74695)), Value(w_74695)})); t169871.next();) { Value a2_74703 = t169871.now();
{
(void)({ const Value t169872 = P14_74693; ({ const Value t169873[] = {Value((num(a2_74703) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t169874[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_74694, undefined, t169874, uint32_t(1)); })}; invoke(t169872, NM(259), SITE(112819), t169873, uint32_t(5)); }); });
(void)({ const Value t169875 = P14_74693; ({ const Value t169876[] = {listed({listed({Value((num(a2_74703) - ((14.0 * Jsign(num(a2_74703))) * (-1.0)))), Value((-8.0))}), listed({add(a2_74703, Value(((14.0 * Jsign(num(a2_74703))) * (-0.2)))), Value(13.0)}), listed({add(a2_74703, Value((Jsign(num(a2_74703)) * 26.0))), Value(18.0)}), listed({add(a2_74703, Value((Jsign(num(a2_74703)) * 30.0))), Value((-8.0))})}), ({ const Value t169877[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_74694, undefined, t169877, uint32_t(1)); })}; invoke(t169875, NM(129), SITE(112820), t169876, uint32_t(2)); }); });
(void)({ const Value t169878[] = {K_74690, P14_74693, add(a2_74703, Value((Jsign(num(a2_74703)) * 12.0))), Value(13.0), TX(2207), Value(1.0), null, Value(12.0)}; call(G.grow2_1693, undefined, t169878, uint32_t(8)); });
(void)({ const Value t169879[] = {K_74690, P14_74693, add(a2_74703, Value((Jsign(num(a2_74703)) * 20.0))), Value(17.0), TX(2244), Value(2.0), null, Value(14.0)}; call(G.grow2_1693, undefined, t169879, uint32_t(8)); });
}
}
(void)({ const Value t169880 = P14_74693; ({ const Value t169881[] = {l_74699, get(T4_74692, NM(92), SITE(112821)), Value(0.7)}; invoke(t169880, NM(372), SITE(112822), t169881, uint32_t(3)); }); });
(void)({ const Value t169882 = P14_74693; ({ const Value t169883[] = {listed({top2_74698}), ({ const Value t169884[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_74694, undefined, t169884, uint32_t(1)); }), Value(1.4)}; invoke(t169882, NM(372), SITE(112823), t169883, uint32_t(3)); }); });
(void)({ const Value t169885 = P14_74693; ({ const Value t169886[] = {listed({deck3_74697}), ({ const Value t169887[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_74694, undefined, t169887, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_74693, NM(361), SITE(112824))))))}; invoke(t169885, NM(372), SITE(112825), t169886, uint32_t(3)); }); });
if (less(get(get(K_74690, NM(97), SITE(112826)), NM(389), SITE(112827)), Value(0.3), 1)) {
{ double e_74704 = 0.0;
for (; (e_74704 < 2.0); (e_74704 = (e_74704 + 1.0))) {
{
double u_74705 = Jmod(num(({ double t169892 = ({ double t169889 = (num(get(K_74690, NM(90), SITE(112828))) * 0.012); (t169889 + (e_74704 * 0.37)); }); add(Value(t169892), ({ const Value t169890 = T4_74692; ({ const Value t169891[] = {Value(3.0)}; invoke(t169890, NM(313), SITE(112829), t169891, uint32_t(1)); }); })); })), 1.0); double x_74706 = ((-w_74695) + ((2.0 * w_74695) * u_74705)); Value k_74707 = ({ const Value t169893 = K_74690; ({ const Value t169894[] = {({ Value t169895 = get(i_74691, NM(296), SITE(112830)); add(t169895, Value(e_74704)); })}; invoke(t169893, NM(466), SITE(112831), t169894, uint32_t(1)); }); }); double a2_74708 = Jmin(Jmin(1.0, (u_74705 * 12.0)), ((1.0 - u_74705) * 12.0));
(void)({ const Value t169896 = P14_74693; ({ const Value t169897[] = {listed({listed({listed({Value(x_74706), Value((f12408(u_74705, K_74690) + 0.4))}), listed({Value(x_74706), Value((f12408(u_74705, K_74690) + 1.6))})})}), ({ const Value t169898 = K_74690; ({ const Value t169899[] = {({ const Value t169900 = K_74690; ({ const Value t169901[] = {get(k_74707, NM(116), SITE(112832))}; invoke(t169900, NM(1448), SITE(112833), t169901, uint32_t(1)); }); }), Value(a2_74708)}; invoke(t169898, NM(359), SITE(112834), t169899, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_74693, NM(361), SITE(112835))))))}; invoke(t169896, NM(372), SITE(112836), t169897, uint32_t(3)); }); });
(void)({ const Value t169902 = P14_74693; ({ const Value t169903[] = {Value(x_74706), Value((f12408(u_74705, K_74690) + 1.9)), Value(0.2), ({ const Value t169904 = K_74690; ({ const Value t169905[] = {({ const Value t169906 = K_74690; ({ const Value t169907[] = {get(k_74707, NM(167), SITE(112837))}; invoke(t169906, NM(1448), SITE(112838), t169907, uint32_t(1)); }); }), Value(a2_74708)}; invoke(t169904, NM(359), SITE(112839), t169905, uint32_t(2)); }); }), Value(false)}; invoke(t169902, NM(130), SITE(112840), t169903, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// keitruckpark 100267
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value K_75303 = c[0]; Value q2_75304 = c[1]; Value T4_75305 = c[2]; 
(void)({ const Value t171644[] = {K_75303, get(q2_75304, NM(283), SITE(113730)), get(q2_75304, NM(298), SITE(113731)), TX(2260), Value((less(({ const Value t171645 = T4_75305; ({ const Value t171646[] = {Value(1.0)}; invoke(t171645, NM(313), SITE(113732), t171646, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_75304, NM(302), SITE(113733))}; call(G.park3_3056, undefined, t171644, uint32_t(6)); });
Value P14_75306 = ({ const Value t171647[] = {K_75303, T4_75305}; call(G.at7_3092, undefined, t171647, uint32_t(2)); }); Value f3_75307 = ({ const Value t171648[] = {K_75303}; call(G.near6_1563, undefined, t171648, uint32_t(1)); });
{ double e_75308 = 0.0;
for (; (e_75308 < 3.0); (e_75308 = (e_75308 + 1.0))) {
(void)({ const Value t171650 = P14_75306; ({ const Value t171651[] = {Value((2.2 + (e_75308 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t171652[] = {({ Value t171653 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t171653, e_75308); })}; call(f3_75307, undefined, t171652, uint32_t(1)); })}; invoke(t171650, NM(259), SITE(113734), t171651, uint32_t(5)); }); });
} }
if (less(get(get(K_75303, NM(97), SITE(113735)), NM(389), SITE(113736)), Value(0.3), 1)) {
(void)({ const Value t171654 = K_75303; ({ const Value t171655[] = {Value((num(get(q2_75304, NM(283), SITE(113737))) - 2.4)), get(q2_75304, NM(298), SITE(113738)), ({ Obj* t171656 = object(6); copyInto(t171656, ({ const Value t171657 = K_75303; ({ const Value t171658[] = {get(q2_75304, NM(302), SITE(113739))}; invoke(t171657, NM(466), SITE(113740), t171658, uint32_t(1)); }); })); t171656->put(NM(183), Value(2.0)); t171656->put(NM(168), TX(7470)); t171656->put(NM(94), TX(640)); t171656->put(NM(121), Value(1.0)); t171656->put(NM(90), Value((num(get(K_75303, NM(90), SITE(113741))) * 0.3))); Value{t171656}; })}; invoke(t171654, NM(312), SITE(113742), t171655, uint32_t(3)); }); });
}
return undefined;
}
// photographers 101045
Value w12584(const Call& c) { Globals& G = *now_; (void)c;     Value K_75895 = c[0]; Value q2_75896 = c[1]; Value T4_75897 = c[2]; 
double n3_75898 = (1.0 + double(i32((num(({ const Value t173405 = T4_75897; ({ const Value t173406[] = {Value(1.0)}; invoke(t173405, NM(313), SITE(114750), t173406, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_75899 = ({ const Value t173407[] = {K_75895, T4_75897}; call(G.at7_3092, undefined, t173407, uint32_t(2)); }); Value f3_75900 = ({ const Value t173408[] = {K_75895}; call(G.near6_1563, undefined, t173408, uint32_t(1)); });
{ double j_75901 = 0.0;
for (; (j_75901 < n3_75898); (j_75901 = (j_75901 + 1.0))) {
{
double a2_75902 = (j_75901 * 1.7);
(void)({ const Value t173410 = P14_75899; ({ const Value t173411[] = {listed({listed({listed({Value((a2_75902 + 0.4)), Value(0.0)}), listed({Value((a2_75902 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_75902 + 0.8)), Value(0.0)}), listed({Value((a2_75902 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_75902 + 0.6)), Value(0.0)}), listed({Value((a2_75902 + 0.6)), Value(1.3)})})}), ({ const Value t173412[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_75900, undefined, t173412, uint32_t(1)); }), Value(1.0)}; invoke(t173410, NM(372), SITE(114751), t173411, uint32_t(3)); }); });
(void)({ const Value t173413 = P14_75899; ({ const Value t173414[] = {Value((a2_75902 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t173415[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_75900, undefined, t173415, uint32_t(1)); })}; invoke(t173413, NM(259), SITE(114752), t173414, uint32_t(5)); }); });
(void)({ const Value t173416 = P14_75899; ({ const Value t173417[] = {Value((a2_75902 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t173418[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_75900, undefined, t173418, uint32_t(1)); })}; invoke(t173416, NM(259), SITE(114753), t173417, uint32_t(5)); }); });
(void)({ const Value t173419 = K_75895; ({ const Value t173420[] = {add(get(q2_75896, NM(283), SITE(114754)), Value(a2_75902)), get(q2_75896, NM(298), SITE(114755)), ({ Obj* t173421 = object(6); copyInto(t173421, ({ const Value t173422 = K_75895; ({ const Value t173423[] = {({ Value t173424 = get(q2_75896, NM(302), SITE(114756)); add(t173424, Value(j_75901)); })}; invoke(t173422, NM(466), SITE(114757), t173423, uint32_t(1)); }); })); t173421->put(NM(94), TX(670)); t173421->put(NM(121), Value(1.0)); t173421->put(NM(10), TX(228)); t173421->put(NM(183), Value(1.0)); t173421->put(NM(168), TX(8001)); Value{t173421}; })}; invoke(t173419, NM(312), SITE(114758), t173420, uint32_t(3)); }); });
}
} }
return undefined;
}
// herd 102516
Value w12685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76303 = c[0]; 
bool first3_76304 = !truthy(get(self, NM(2992), SITE(115342))); Value F6_76305 = ({ const Value t174262 = self; Value t174261 = get(t174262, NM(2992), SITE(115343)); if (!truthy(t174261)) { t174261 = construct(global(NM(511), SITE(115345)), nullptr, uint32_t(0)); set(t174262, NM(2992), t174261, SITE(115344)); } t174261; });
for (Walk t174263(({ const Value t174264 = F6_76305; invoke(t174264, NM(1122), SITE(115346), nullptr, uint32_t(0)); })); t174263.next();) { Value e_76306 = t174263.now();
(void)({ const double t174265 = 0.0; set(e_76306, NM(84), Value(t174265), SITE(115347)); t174265; });
}
(void)({ const Value t174266 = get(q2_76303, NM(1269), SITE(115348)); set(self, NM(1269), t174266, SITE(115349)); t174266; });
(void)({ const Value t174267 = get(q2_76303, NM(2673), SITE(115350)); ({ const Value t174268[] = {Value(function(w12686, "", 2, {F6_76305, q2_76303, Value(first3_76304), self}, 2))}; invoke(t174267, NM(12), SITE(115351), t174268, uint32_t(1)); }); });
(void)({ const Value t174269 = null; set(q2_76303, NM(2673), t174269, SITE(115352)); t174269; });
return undefined;
}
// function 102686
Value w12703(const Call& c) { Globals& G = *now_; (void)c;   const Value b_76398 = c.fn->held_()[0]; const Value t_76399 = c.fn->held_()[1];  Value q2_76400 = c[0]; Value i_76401 = c[1]; 
return ({ const Value t174556[] = {q2_76400, element(b_76398, i_76401), t_76399}; call(G.mix7_3186, undefined, t174556, uint32_t(3)); });
}
// stand4 103755
Value w12738(const Call& c) { (void)c;     Value h4_76522 = c[0]; Value low9_76523 = c[1]; 
Value y02_76524 = element(get(h4_76522, NM(519), SITE(115743)), 0.0); Value F6_76525 = ({ Value t174771 = get(h4_76522, NM(519), SITE(115744)); element(t174771, ({ double t174770 = (num(lengthOf(get(h4_76522, NM(519), SITE(115745)), SITE(115746))) - 1.0); Jmin(t174770, Jmax(0.0, Jround((num(get(h4_76522, NM(335), SITE(115747))) * 20.0)))); })); });
Value b_76527 = get(h4_76522, NM(107), SITE(115748)); Value a2_76528 = Value(0.3);
{ double i_76533 = 0.0;
for (; (i_76533 < 9.0); (i_76533 = (i_76533 + 1.0))) {
{
(void)(a2_76528 = ({ double t174775 = ({ double t174773 = Jmin(Jmax(0.15, f12739(0.37, b_76527, h4_76522, y02_76524)), 0.34); double t174774 = f12739(0.13, b_76527, h4_76522, y02_76524); Jmax(Jmax(t174773, t174774), ((0.15 * num(low9_76523)) + 0.02)); }); add(Value(t174775), get(h4_76522, NM(104), SITE(115749))); }));
(void)(b_76527 = Value(({ Value t174777 = get(h4_76522, NM(107), SITE(115750)); Jmin(num(t174777), (({ double t174776 = ((num(add(a2_76528, y02_76524)) - num(F6_76525)) / num(low9_76523)); (t174776 - num(get(h4_76522, NM(335), SITE(115751)))); }) - 0.05)); })));
}
} }
return listed({({ Value t174778 = get(h4_76522, NM(298), SITE(115752)); add(t174778, b_76527); }), add(y02_76524, a2_76528)});
}
// lid 104364
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76714 = c[0]; 
(void)({ const Value t175263 = P14_76714; ({ const Value t175264[] = {({ const Value t175265[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3206, undefined, t175265, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.4), TX(1368), Value(0.6)}), listed({Value(1.0), TX(1368), Value(0.15)})})}; invoke(t175263, NM(362), SITE(115891), t175264, uint32_t(4)); }); });
return undefined;
}
// face 105226
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76869 = c[0]; 
(void)({ const Value t176239 = P14_76869; ({ const Value t176240[] = {({ const Value t176241[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3204, undefined, t176241, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t176239, NM(101), SITE(116162), t176240, uint32_t(3)); }); });
return undefined;
}
// back 105229
Value w12855(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76870 = c[0]; 
(void)({ const Value t176242[] = {P14_76870, ({ const Value t176243[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan_3206, undefined, t176243, uint32_t(7)); }), Value(function(w12856, "", 0, {P14_76870}, 2))}; call(G.inside7_3211, undefined, t176242, uint32_t(3)); });
(void)({ const Value t176244[] = {P14_76870, TX(8125)}; call(G.line5_3227, undefined, t176244, uint32_t(2)); });
(void)({ const Value t176245[] = {P14_76870, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8126), Value(true), Value(1.6)}; call(G.lam_5873, undefined, t176245, uint32_t(5)); });
(void)({ const Value t176246 = P14_76870; ({ const Value t176247[] = {({ const Value t176248[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3204, undefined, t176248, uint32_t(5)); }), TX(2304)}; invoke(t176246, NM(101), SITE(116163), t176247, uint32_t(2)); }); });
(void)({ const Value t176249 = P14_76870; ({ const Value t176250[] = {TX(1432), ({ const Value t176251[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3204, undefined, t176251, uint32_t(5)); })}; invoke(t176249, NM(383), SITE(116164), t176250, uint32_t(2)); }); });
return undefined;
}
// function 105838
Value w12909(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76968 = c.fn->held_()[0];   
(void)({ const Value t176999 = P14_76968; ({ const Value t177000[] = {({ const Value t177001[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3204, undefined, t177001, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1435), Value(0.65)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t176999, NM(362), SITE(116373), t177000, uint32_t(4)); }); });
return undefined;
}
// lid 107343
Value w13022(const Call& c) { (void)c;     Value P14_77248 = c[0]; 
(void)({ const Value t178457 = P14_77248; ({ const Value t178458[] = {TX(8252), TX(2349), Value(0.9)}; invoke(t178457, NM(101), SITE(116821), t178458, uint32_t(3)); }); });
return undefined;
}
// key7 110419
Value f13195(double x_77942, double y_77943, Value c2_77944, Value P14_77931) { Globals& G = *now_; 
(void)({ const Value t183555 = P14_77931; ({ const Value t183556[] = {({ const Value t183557[] = {Value(x_77942), Value(y_77943), Value(1.15)}; call(G.ring3_3336, undefined, t183557, uint32_t(3)); }), TX(1435)}; invoke(t183555, NM(101), SITE(118551), t183556, uint32_t(2)); }); });
(void)({ const Value t183558 = P14_77931; ({ const Value t183559[] = {({ const Value t183560[] = {Value(x_77942), Value(y_77943), Value(0.9)}; call(G.ring3_3336, undefined, t183560, uint32_t(3)); }), c2_77944}; invoke(t183558, NM(101), SITE(118552), t183559, uint32_t(2)); }); });
return undefined;
}
// rear 111211
Value w13254(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78295 = c[0]; 
(void)({ const Value t185004 = P14_78295; ({ const Value t185005[] = {({ const Value t185006[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box5_3363, undefined, t185006, uint32_t(4)); }), TX(1435)}; invoke(t185004, NM(101), SITE(119051), t185005, uint32_t(2)); }); });
(void)({ const Value t185007 = P14_78295; ({ const Value t185008[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t185007, NM(650), SITE(119052), t185008, uint32_t(3)); }); });
(void)({ const Value t185009[] = {P14_78295, ({ const Value t185010[] = {G.E41r_3388}; call(G.half2_3358, undefined, t185010, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_3365, undefined, t185009, uint32_t(6)); });
(void)({ const Value t185011 = P14_78295; ({ const Value t185012[] = {({ const Value t185013[] = {TX(9292)}; call(G.run4_3361, undefined, t185013, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185011, NM(1710), SITE(119053), t185012, uint32_t(4)); }); });
(void)({ const Value t185014 = P14_78295; ({ const Value t185015[] = {({ const Value t185016[] = {TX(9293)}; call(G.half2_3358, undefined, t185016, uint32_t(1)); }), TX(1435)}; invoke(t185014, NM(101), SITE(119054), t185015, uint32_t(2)); }); });
(void)({ const Value t185017 = P14_78295; ({ const Value t185018[] = {({ const Value t185019[] = {TX(9294)}; call(G.half2_3358, undefined, t185019, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1421)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t185017, NM(362), SITE(119055), t185018, uint32_t(4)); }); });
(void)({ const Value t185020 = P14_78295; ({ const Value t185021[] = {({ const Value t185022[] = {TX(9295)}; call(G.shut_3360, undefined, t185022, uint32_t(1)); }), Value(107.0), Value(129.0), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(30.0), Value(34.0), Value(37.0)}), Value(0.8)})})}; invoke(t185020, NM(1711), SITE(119056), t185021, uint32_t(4)); }); });
(void)({ const Value t185023 = P14_78295; ({ const Value t185024[] = {({ const Value t185025[] = {TX(9296)}; call(G.run4_3361, undefined, t185025, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(34.0), Value(30.0)}), Value(0.6)}; invoke(t185023, NM(1710), SITE(119057), t185024, uint32_t(4)); }); });
Value S37_78296 = ({ const Value t185026[] = {TX(9297)}; call(G.half2_3358, undefined, t185026, uint32_t(1)); });
(void)({ const Value t185027 = P14_78295; ({ const Value t185028[] = {({ const Value t185029[] = {TX(9298)}; call(G.half2_3358, undefined, t185029, uint32_t(1)); }), TX(1435), Value(0.8)}; invoke(t185027, NM(101), SITE(119058), t185028, uint32_t(3)); }); });
(void)({ const Value t185030 = P14_78295; ({ const Value t185031[] = {S37_78296}; invoke(t185030, NM(101), SITE(119059), t185031, uint32_t(1)); }); });
(void)({ const Value t185032 = P14_78295; ({ const Value t185033[] = {S37_78296, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1648), Value(0.62)}), listed({Value(0.3), TX(1427), Value(0.3)}), listed({Value(0.55), TX(1368), Value(0.12)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t185032, NM(362), SITE(119060), t185033, uint32_t(4)); }); });
(void)({ const Value t185034 = P14_78295; ({ const Value t185035[] = {({ const Value t185036[] = {TX(9299)}; call(G.arch_3359, undefined, t185036, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t185034, NM(330), SITE(119061), t185035, uint32_t(4)); }); });
(void)({ const Value t185037 = P14_78295; ({ const Value t185038[] = {({ const Value t185039[] = {TX(9300)}; call(G.run4_3361, undefined, t185039, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.35)}; invoke(t185037, NM(1710), SITE(119062), t185038, uint32_t(4)); }); });
(void)({ const Value t185040 = P14_78295; ({ const Value t185041[] = {({ const Value t185042[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box5_3363, undefined, t185042, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t185040, NM(101), SITE(119063), t185041, uint32_t(3)); }); });
(void)({ const Value t185043 = P14_78295; ({ const Value t185044[] = {TX(1432), ({ const Value t185045[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box5_3363, undefined, t185045, uint32_t(5)); }), TX(8043)}; invoke(t185043, NM(383), SITE(119064), t185044, uint32_t(3)); }); });
(void)({ const Value t185046 = P14_78295; ({ const Value t185047[] = {({ const Value t185048[] = {TX(9301)}; call(G.half2_3358, undefined, t185048, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(1368), Value(0.22)}), listed({Value(1.0), TX(1368), Value(0.02)})})}; invoke(t185046, NM(362), SITE(119065), t185047, uint32_t(4)); }); });
(void)({ const Value t185049 = P14_78295; ({ const Value t185050[] = {({ const Value t185051[] = {TX(9302)}; call(G.arch_3359, undefined, t185051, uint32_t(1)); }), Value(0.35), TX(1368), Value(0.4)}; invoke(t185049, NM(330), SITE(119066), t185050, uint32_t(4)); }); });
(void)({ const Value t185052 = P14_78295; ({ const Value t185053[] = {({ const Value t185054[] = {TX(9303)}; call(G.run4_3361, undefined, t185054, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t185052, NM(1710), SITE(119067), t185053, uint32_t(4)); }); });
(void)({ const Value t185055 = P14_78295; ({ const Value t185056[] = {({ const Value t185057[] = {TX(9304)}; call(G.run4_3361, undefined, t185057, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.85)}; invoke(t185055, NM(1710), SITE(119068), t185056, uint32_t(4)); }); });
Value H5_78297 = ({ const Value t185058[] = {TX(9305)}; call(G.half2_3358, undefined, t185058, uint32_t(1)); });
(void)({ const Value t185059 = P14_78295; ({ const Value t185060[] = {H5_78297, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.6), TX(1427), Value(0.4)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; invoke(t185059, NM(362), SITE(119069), t185060, uint32_t(4)); }); });
(void)({ const Value t185061 = P14_78295; ({ const Value t185062[] = {H5_78297, Value(0.35), TX(2299), Value(0.35)}; invoke(t185061, NM(330), SITE(119070), t185062, uint32_t(4)); }); });
(void)({ const Value t185063 = P14_78295; ({ const Value t185064[] = {({ const Value t185065[] = {TX(9306)}; call(G.arch_3359, undefined, t185065, uint32_t(1)); }), Value(0.5), TX(1368), Value(0.4)}; invoke(t185063, NM(330), SITE(119071), t185064, uint32_t(4)); }); });
(void)({ const Value t185066 = P14_78295; ({ const Value t185067[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t185066, NM(676), SITE(119072), t185067, uint32_t(4)); }); });
Value G14_78298 = ({ const Value t185068[] = {TX(9307)}; call(G.half2_3358, undefined, t185068, uint32_t(1)); });
(void)({ const Value t185069 = P14_78295; ({ const Value t185070[] = {G14_78298}; invoke(t185069, NM(101), SITE(119073), t185070, uint32_t(1)); }); });
(void)({ const Value t185071 = P14_78295; ({ const Value t185072[] = {G14_78298, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(1427), Value(0.35)}), listed({Value(0.5), TX(1368), Value(0.25)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t185071, NM(362), SITE(119074), t185072, uint32_t(4)); }); });
(void)({ const Value t185073 = P14_78295; ({ const Value t185074[] = {({ const Value t185075[] = {TX(9308)}; call(G.arch_3359, undefined, t185075, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.7)}; invoke(t185073, NM(330), SITE(119075), t185074, uint32_t(4)); }); });
Value L2_78299 = TX(9309);
(void)({ const Value t185076 = P14_78295; ({ const Value t185077[] = {({ const Value t185078[] = {TX(9310)}; call(G.shut_3360, undefined, t185078, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t185076, NM(343), SITE(119076), t185077, uint32_t(2)); }); });
(void)({ const Value t185079 = P14_78295; ({ const Value t185080[] = {({ const Value t185081[] = {L2_78299}; call(G.shut_3360, undefined, t185081, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t185079, NM(343), SITE(119077), t185080, uint32_t(2)); }); });
(void)({ const Value t185082 = P14_78295; ({ const Value t185083[] = {({ const Value t185084[] = {L2_78299}; call(G.shut_3360, undefined, t185084, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(1578), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t185082, NM(1711), SITE(119078), t185083, uint32_t(4)); }); });
for (Walk t185085(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t185085.next();) { Value y_78302 = t185085.now();
(void)({ const Value t185086 = P14_78295; ({ const Value t185087[] = {glue({TX(9311), y_78302, TX(9312)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t185086, NM(1710), SITE(119079), t185087, uint32_t(4)); }); });
}
(void)({ const Value t185088 = P14_78295; ({ const Value t185089[] = {TX(23), ({ const Value t185090[] = {TX(9313)}; call(G.shut_3360, undefined, t185090, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t185088, NM(383), SITE(119080), t185089, uint32_t(3)); }); });
(void)({ const Value t185091 = P14_78295; ({ const Value t185092[] = {TX(1738), ({ const Value t185093[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3362, undefined, t185093, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t185091, NM(383), SITE(119081), t185092, uint32_t(3)); }); });
(void)({ const Value t185094 = P14_78295; ({ const Value t185095[] = {({ const Value t185096[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov2_3362, undefined, t185096, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t185094, NM(1710), SITE(119082), t185095, uint32_t(4)); }); });
(void)({ const Value t185097 = P14_78295; ({ const Value t185098[] = {({ const Value t185099[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov2_3362, undefined, t185099, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t185097, NM(1710), SITE(119083), t185098, uint32_t(4)); }); });
(void)({ const Value t185100 = P14_78295; ({ const Value t185101[] = {({ const Value t185102[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov2_3362, undefined, t185102, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t185100, NM(1710), SITE(119084), t185101, uint32_t(4)); }); });
(void)({ const Value t185103 = P14_78295; ({ const Value t185104[] = {({ const Value t185105[] = {TX(9314)}; call(G.shut_3360, undefined, t185105, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t185103, NM(343), SITE(119085), t185104, uint32_t(2)); }); });
(void)({ const Value t185106 = P14_78295; ({ const Value t185107[] = {({ const Value t185108[] = {L2_78299}; call(G.shut_3360, undefined, t185108, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t185106, NM(1711), SITE(119086), t185107, uint32_t(4)); }); });
(void)({ const Value t185109 = P14_78295; ({ const Value t185110[] = {({ const Value t185111[] = {TX(9315)}; call(G.run4_3361, undefined, t185111, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.75)}; invoke(t185109, NM(1710), SITE(119087), t185110, uint32_t(4)); }); });
(void)({ const Value t185112 = P14_78295; ({ const Value t185113[] = {({ const Value t185114[] = {TX(9316)}; call(G.half2_3358, undefined, t185114, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.7), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t185112, NM(362), SITE(119088), t185113, uint32_t(4)); }); });
(void)({ const Value t185115 = P14_78295; ({ const Value t185116[] = {({ const Value t185117[] = {TX(9317)}; call(G.half2_3358, undefined, t185117, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(1427), Value(0.36)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t185115, NM(362), SITE(119089), t185116, uint32_t(4)); }); });
(void)({ const Value t185118 = P14_78295; ({ const Value t185119[] = {({ const Value t185120[] = {TX(9318)}; call(G.shut_3360, undefined, t185120, uint32_t(1)); }), TX(1435)}; invoke(t185118, NM(343), SITE(119090), t185119, uint32_t(2)); }); });
(void)({ const Value t185121 = P14_78295; ({ const Value t185122[] = {({ const Value t185123[] = {TX(9318)}; call(G.shut_3360, undefined, t185123, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t185121, NM(1711), SITE(119091), t185122, uint32_t(4)); }); });
(void)({ const Value t185124 = P14_78295; ({ const Value t185125[] = {({ const Value t185126[] = {TX(9319)}; call(G.run4_3361, undefined, t185126, uint32_t(1)); }), Value(0.5), TX(1368), Value(0.4)}; invoke(t185124, NM(1710), SITE(119092), t185125, uint32_t(4)); }); });
Value D9_78300 = ({ const Value t185127[] = {TX(9320)}; call(G.half2_3358, undefined, t185127, uint32_t(1)); });
(void)({ const Value t185128 = P14_78295; ({ const Value t185129[] = {D9_78300, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t185128, NM(101), SITE(119093), t185129, uint32_t(2)); }); });
(void)({ const Value t185130 = P14_78295; ({ const Value t185131[] = {D9_78300, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(1435), Value(0.72)}), listed({Value(0.55), TX(1435), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t185130, NM(362), SITE(119094), t185131, uint32_t(4)); }); });
(void)({ const Value t185132 = P14_78295; ({ const Value t185133[] = {({ const Value t185134[] = {TX(9321)}; call(G.arch_3359, undefined, t185134, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.8)}; invoke(t185132, NM(330), SITE(119095), t185133, uint32_t(4)); }); });
(void)({ const Value t185135 = P14_78295; ({ const Value t185136[] = {({ const Value t185137[] = {TX(9322)}; call(G.half2_3358, undefined, t185137, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t185135, NM(101), SITE(119096), t185136, uint32_t(2)); }); });
(void)({ const Value t185138 = P14_78295; ({ const Value t185139[] = {({ const Value t185140[] = {TX(9323)}; call(G.arch_3359, undefined, t185140, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t185138, NM(330), SITE(119097), t185139, uint32_t(4)); }); });
(void)({ const Value t185141 = P14_78295; ({ const Value t185142[] = {({ const Value t185143[] = {TX(9324)}; call(G.half2_3358, undefined, t185143, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(1435), Value(0.9)}), listed({Value(1.0), TX(1435), Value(0.15)})})}; invoke(t185141, NM(362), SITE(119098), t185142, uint32_t(4)); }); });
Value T4_78301 = ({ const Value t185144[] = {TX(9325)}; call(G.half2_3358, undefined, t185144, uint32_t(1)); });
(void)({ const Value t185145 = P14_78295; ({ const Value t185146[] = {T4_78301, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t185145, NM(101), SITE(119099), t185146, uint32_t(2)); }); });
(void)({ const Value t185147 = P14_78295; ({ const Value t185148[] = {T4_78301, Value(0.4), TX(1435), Value(0.8)}; invoke(t185147, NM(330), SITE(119100), t185148, uint32_t(4)); }); });
(void)({ const Value t185149 = P14_78295; ({ const Value t185150[] = {({ const Value t185151[] = {TX(9326)}; call(G.half2_3358, undefined, t185151, uint32_t(1)); }), TX(1435)}; invoke(t185149, NM(101), SITE(119101), t185150, uint32_t(2)); }); });
{ double y_78303 = 20.0;
for (; (y_78303 < 31.0); (void)(y_78303 = (y_78303 + 1.5))) {
(void)({ const Value t185153 = P14_78295; ({ const Value t185154[] = {glue({TX(2295), ({ const Value t185155[] = {Value(((-16.4) - ((y_78303 - 20.0) * 0.3)))}; call(G.R_3354, undefined, t185155, uint32_t(1)); }), TX(25), Value(y_78303), TX(8446), ({ const Value t185156[] = {Value((16.4 + ((y_78303 - 20.0) * 0.3)))}; call(G.R_3354, undefined, t185156, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t185153, NM(330), SITE(119102), t185154, uint32_t(4)); }); });
} }
{ double x_78304 = (-15.0);
for (; (x_78304 <= 15.0); (void)(x_78304 = (x_78304 + 1.9))) {
(void)({ const Value t185158 = P14_78295; ({ const Value t185159[] = {glue({TX(2295), Value(x_78304), TX(9327)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t185158, NM(330), SITE(119103), t185159, uint32_t(4)); }); });
} }
(void)({ const Value t185160 = P14_78295; ({ const Value t185161[] = {({ const Value t185162[] = {TX(9328)}; call(G.shut_3360, undefined, t185162, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t185160, NM(343), SITE(119104), t185161, uint32_t(2)); }); });
for (Walk t185163(listed({Value((-1.0)), Value(1.0)})); t185163.next();) { Value s2_78305 = t185163.now();
{
(void)({ const Value t185164 = P14_78295; ({ const Value t185165[] = {({ const Value t185166[] = {Value((num(s2_78305) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov2_3362, undefined, t185166, uint32_t(3)); }), TX(1435), Value(0.8)}; invoke(t185164, NM(101), SITE(119105), t185165, uint32_t(3)); }); });
(void)({ const Value t185167 = P14_78295; ({ const Value t185168[] = {Value((num(s2_78305) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t185167, NM(257), SITE(119106), t185168, uint32_t(5)); }); });
(void)({ const Value t185169 = P14_78295; ({ const Value t185170[] = {({ const Value t185171[] = {Value((num(s2_78305) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov2_3362, undefined, t185171, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t185169, NM(330), SITE(119107), t185170, uint32_t(4)); }); });
}
}
(void)({ const Value t185172 = P14_78295; ({ const Value t185173[] = {({ const Value t185174[] = {TX(9329)}; call(G.run4_3361, undefined, t185174, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185172, NM(1710), SITE(119108), t185173, uint32_t(4)); }); });
return undefined;
}
// bonnet 116710
Value w13472(const Call& c) { (void)c;     Value P14_79512 = c[0]; 
Value d_79513 = TX(11318);
(void)({ const Value t195193 = P14_79512; ({ const Value t195194[] = {d_79513, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.7), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t195193, NM(362), SITE(122768), t195194, uint32_t(4)); }); });
(void)({ const Value t195195 = P14_79512; ({ const Value t195196[] = {d_79513, Value(0.35), TX(2299), Value(0.6)}; invoke(t195195, NM(330), SITE(122769), t195196, uint32_t(4)); }); });
(void)({ const Value t195197 = P14_79512; ({ const Value t195198[] = {TX(11319), Value(0.8), TX(1368), Value(0.6)}; invoke(t195197, NM(330), SITE(122770), t195198, uint32_t(4)); }); });
(void)({ const Value t195199 = P14_79512; ({ const Value t195200[] = {TX(11320), Value(0.8), TX(1368), Value(0.6)}; invoke(t195199, NM(330), SITE(122771), t195200, uint32_t(4)); }); });
(void)({ const Value t195201 = P14_79512; ({ const Value t195202[] = {TX(11321), Value(1.0), TX(1435), Value(0.9)}; invoke(t195201, NM(330), SITE(122772), t195202, uint32_t(4)); }); });
return undefined;
}
// rear 119724
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80292 = c[0]; 
Value T4_80293 = ({ const Value t200758[] = {P14_80292}; call(G.top_3511, undefined, t200758, uint32_t(1)); });
(void)({ const Value t200759 = P14_80292; ({ const Value t200760[] = {({ const Value t200761[] = {TX(12383)}; call(G.half2_3358, undefined, t200761, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t200759, NM(101), SITE(124804), t200760, uint32_t(2)); }); });
(void)({ const Value t200762 = P14_80292; ({ const Value t200763[] = {Value(79.0), Value(36.0), Value(33.7)}; invoke(t200762, NM(650), SITE(124805), t200763, uint32_t(3)); }); });
for (Walk t200764(listed({Value(1.0), Value((-1.0))})); t200764.next();) { Value s2_80297 = t200764.now();
{
Value d_80298 = ({ const Value t200765[] = {glue({Value((num(s2_80297) * 15.0)), TX(12384), Value((num(s2_80297) * 20.0)), TX(12385), Value((num(s2_80297) * 58.0)), TX(8390), Value((num(s2_80297) * 60.0)), TX(12386)})}; call(G.shut_3360, undefined, t200765, uint32_t(1)); });
(void)({ const Value t200766 = P14_80292; ({ const Value t200767[] = {d_80298, Value(10.0), Value(41.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t200766, NM(362), SITE(124806), t200767, uint32_t(4)); }); });
}
}
(void)({ const Value t200768 = P14_80292; ({ const Value t200769[] = {TX(12387), Value(1.1), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.9)}; invoke(t200768, NM(1710), SITE(124807), t200769, uint32_t(4)); }); });
(void)({ const Value t200770 = P14_80292; ({ const Value t200771[] = {TX(12388), Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t200770, NM(1710), SITE(124808), t200771, uint32_t(4)); }); });
Value G14_80294 = ({ const Value t200772[] = {TX(12389)}; call(G.half2_3358, undefined, t200772, uint32_t(1)); });
(void)({ const Value t200773 = P14_80292; ({ const Value t200774[] = {G14_80294, listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t200773, NM(101), SITE(124809), t200774, uint32_t(2)); }); });
(void)({ const Value t200775 = P14_80292; ({ const Value t200776[] = {G14_80294, Value(16.0), Value(47.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(0.6), TX(1435), Value(0.12)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t200775, NM(362), SITE(124810), t200776, uint32_t(4)); }); });
(void)({ const Value t200777 = P14_80292; ({ const Value t200778[] = {G14_80294, Value(0.5), TX(1435), Value(0.8)}; invoke(t200777, NM(330), SITE(124811), t200778, uint32_t(4)); }); });
(void)({ const Value t200779 = P14_80292; ({ const Value t200780[] = {({ const Value t200781[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3362, undefined, t200781, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t200779, NM(101), SITE(124812), t200780, uint32_t(2)); }); });
(void)({ const Value t200782 = P14_80292; ({ const Value t200783[] = {({ const Value t200784[] = {Value(0.0), Value(32.0), Value(5.4)}; call(G.ov2_3362, undefined, t200784, uint32_t(3)); }), Value(0.5), listed({Value(118.0), Value(124.0), Value(129.0)}), Value(0.7)}; invoke(t200782, NM(330), SITE(124813), t200783, uint32_t(4)); }); });
(void)({ const Value t200785 = P14_80292; ({ const Value t200786[] = {TX(12390), Value(2.2), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t200785, NM(1710), SITE(124814), t200786, uint32_t(4)); }); });
(void)({ const Value t200787 = P14_80292; ({ const Value t200788[] = {TX(12391), Value(0.5), TX(1578), Value(0.3)}; invoke(t200787, NM(1710), SITE(124815), t200788, uint32_t(4)); }); });
(void)({ const Value t200789 = P14_80292; ({ const Value t200790[] = {TX(12392), Value(1.5), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t200789, NM(1710), SITE(124816), t200790, uint32_t(4)); }); });
(void)({ const Value t200791 = P14_80292; ({ const Value t200792[] = {({ const Value t200793[] = {Value((-8.6)), Value(47.0), Value(17.2), Value(7.6), Value(1.0)}; call(G.box5_3363, undefined, t200793, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t200791, NM(101), SITE(124817), t200792, uint32_t(2)); }); });
(void)({ const Value t200794 = P14_80292; ({ const Value t200795[] = {TX(12393), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t200794, NM(343), SITE(124818), t200795, uint32_t(2)); }); });
(void)({ const Value t200796 = P14_80292; ({ const Value t200797[] = {({ const Value t200798[] = {TX(12394)}; call(G.shut_3360, undefined, t200798, uint32_t(1)); }), TX(1457)}; invoke(t200796, NM(343), SITE(124819), t200797, uint32_t(2)); }); });
(void)({ const Value t200799 = P14_80292; ({ const Value t200800[] = {({ const Value t200801[] = {TX(12394)}; call(G.shut_3360, undefined, t200801, uint32_t(1)); }), Value(27.0), Value(60.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.6), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.05)})})}; invoke(t200799, NM(1711), SITE(124820), t200800, uint32_t(4)); }); });
(void)({ const Value t200802 = P14_80292; ({ const Value t200803[] = {({ const Value t200804[] = {TX(12395)}; call(G.run4_3361, undefined, t200804, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t200802, NM(1710), SITE(124821), t200803, uint32_t(4)); }); });
(void)({ const Value t200805 = P14_80292; ({ const Value t200806[] = {({ const Value t200807[] = {TX(12396)}; call(G.shut_3360, undefined, t200807, uint32_t(1)); }), TX(1457), Value(0.42)}; invoke(t200805, NM(343), SITE(124822), t200806, uint32_t(3)); }); });
Value D9_80295 = ({ const Value t200808[] = {TX(12397)}; call(G.half2_3358, undefined, t200808, uint32_t(1)); });
(void)({ const Value t200809 = P14_80292; ({ const Value t200810[] = {D9_80295, T4_80293}; invoke(t200809, NM(101), SITE(124823), t200810, uint32_t(2)); }); });
(void)({ const Value t200811 = P14_80292; ({ const Value t200812[] = {D9_80295, Value(62.0), Value(101.0), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(0.18), TX(1435), Value(0.08)}), listed({Value(0.5), TX(1435), Value(0.03)}), listed({Value(1.0), TX(1578), Value(0.32)})})}; invoke(t200811, NM(362), SITE(124824), t200812, uint32_t(4)); }); });
(void)({ const Value t200813 = P14_80292; ({ const Value t200814[] = {D9_80295, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1435), Value(0.34)}), listed({Value(0.16), TX(1435), Value(0.04)}), listed({Value(0.3), TX(1435), Value(0.14)}), listed({Value(0.42), TX(1578), Value(0.04)}), listed({Value(0.5), TX(1578), Value(0.1)}), listed({Value(0.58), TX(1578), Value(0.04)}), listed({Value(0.7), TX(1435), Value(0.14)}), listed({Value(0.84), TX(1435), Value(0.04)}), listed({Value(1.0), TX(1435), Value(0.34)})})}; invoke(t200813, NM(1709), SITE(124825), t200814, uint32_t(4)); }); });
(void)({ const Value t200815 = P14_80292; ({ const Value t200816[] = {({ const Value t200817[] = {TX(12398)}; call(G.run4_3361, undefined, t200817, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.45)}; invoke(t200815, NM(330), SITE(124826), t200816, uint32_t(4)); }); });
(void)({ const Value t200818 = P14_80292; ({ const Value t200819[] = {({ const Value t200820[] = {TX(12399)}; call(G.run4_3361, undefined, t200820, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.45)}; invoke(t200818, NM(330), SITE(124827), t200819, uint32_t(4)); }); });
(void)({ const Value t200821 = P14_80292; ({ const Value t200822[] = {({ const Value t200823[] = {TX(12400)}; call(G.shut_3360, undefined, t200823, uint32_t(1)); }), TX(1435), Value(0.5)}; invoke(t200821, NM(343), SITE(124828), t200822, uint32_t(3)); }); });
Value L2_80296 = ({ const Value t200824[] = {TX(12401)}; call(G.half2_3358, undefined, t200824, uint32_t(1)); });
(void)({ const Value t200825 = P14_80292; ({ const Value t200826[] = {L2_80296, T4_80293}; invoke(t200825, NM(101), SITE(124829), t200826, uint32_t(2)); }); });
(void)({ const Value t200827 = P14_80292; ({ const Value t200828[] = {L2_80296, Value(53.0), Value(62.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.06)})})}; invoke(t200827, NM(362), SITE(124830), t200828, uint32_t(4)); }); });
(void)({ const Value t200829 = P14_80292; ({ const Value t200830[] = {({ const Value t200831[] = {TX(12402)}; call(G.half2_3358, undefined, t200831, uint32_t(1)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t200829, NM(101), SITE(124831), t200830, uint32_t(2)); }); });
(void)({ const Value t200832 = P14_80292; ({ const Value t200833[] = {({ const Value t200834[] = {TX(12402)}; call(G.half2_3358, undefined, t200834, uint32_t(1)); }), Value(61.4), Value(65.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1578), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.5)})})}; invoke(t200832, NM(362), SITE(124832), t200833, uint32_t(4)); }); });
{ double x_80299 = 5.0;
for (; (x_80299 < 86.0); (void)(x_80299 = (x_80299 + 10.0))) {
(void)({ const Value t200836 = P14_80292; ({ const Value t200837[] = {({ const Value t200838[] = {Value(x_80299), Value(63.0), Value(0.5)}; call(G.ov2_3362, undefined, t200838, uint32_t(3)); }), TX(1435), Value(0.7)}; invoke(t200836, NM(343), SITE(124833), t200837, uint32_t(3)); }); });
} }
(void)({ const Value t200839 = P14_80292; ({ const Value t200840[] = {({ const Value t200841[] = {TX(12402)}; call(G.half2_3358, undefined, t200841, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t200839, NM(330), SITE(124834), t200840, uint32_t(4)); }); });
(void)({ const Value t200842 = P14_80292; ({ const Value t200843[] = {({ const Value t200844[] = {Value(66.0), Value(54.0), Value(16.6), Value(6.2), Value(0.7)}; call(G.box5_3363, undefined, t200844, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t200842, NM(343), SITE(124835), t200843, uint32_t(2)); }); });
(void)({ const Value t200845 = P14_80292; ({ const Value t200846[] = {TX(1738), ({ const Value t200847[] = {Value(66.7), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box5_3363, undefined, t200847, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t200845, NM(383), SITE(124836), t200846, uint32_t(3)); }); });
(void)({ const Value t200848 = P14_80292; ({ const Value t200849[] = {TX(23), ({ const Value t200850[] = {Value(74.6), Value(54.6), Value(7.4), Value(5.0), Value(0.5)}; call(G.box5_3363, undefined, t200850, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(30.0)})}; invoke(t200848, NM(383), SITE(124837), t200849, uint32_t(3)); }); });
(void)({ const Value t200851 = P14_80292; ({ const Value t200852[] = {({ const Value t200853[] = {Value(66.7), Value(54.6), Value(15.3), Value(5.0), Value(0.5)}; call(G.box5_3363, undefined, t200853, uint32_t(5)); }), Value(0.3), TX(1435), Value(0.6)}; invoke(t200851, NM(1710), SITE(124838), t200852, uint32_t(4)); }); });
(void)({ const Value t200854 = P14_80292; ({ const Value t200855[] = {({ const Value t200856[] = {Value(0.0), Value(50.6), Value(3.0)}; call(G.ov2_3362, undefined, t200856, uint32_t(3)); }), TX(1435)}; invoke(t200854, NM(101), SITE(124839), t200855, uint32_t(2)); }); });
(void)({ const Value t200857 = P14_80292; ({ const Value t200858[] = {TX(1615), ({ const Value t200859[] = {Value(0.0), Value(50.6), Value(2.4)}; call(G.ov2_3362, undefined, t200859, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t200857, NM(383), SITE(124840), t200858, uint32_t(3)); }); });
if (!truthy(get(get(P14_80292, NM(133), SITE(124841)), NM(955), SITE(124842)))) {
{
(void)({ const Value t200860 = P14_80292; ({ const Value t200861[] = {TX(12403), T4_80293}; invoke(t200860, NM(343), SITE(124843), t200861, uint32_t(2)); }); });
(void)({ const Value t200862 = P14_80292; ({ const Value t200863[] = {TX(12403), Value(60.0), Value(97.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t200862, NM(1711), SITE(124844), t200863, uint32_t(4)); }); });
(void)({ const Value t200864 = P14_80292; ({ const Value t200865[] = {TX(12404), TX(1457)}; invoke(t200864, NM(343), SITE(124845), t200865, uint32_t(2)); }); });
(void)({ const Value t200866 = P14_80292; ({ const Value t200867[] = {TX(12405), Value(2.4), TX(1435)}; invoke(t200866, NM(1710), SITE(124846), t200867, uint32_t(3)); }); });
(void)({ const Value t200868 = P14_80292; ({ const Value t200869[] = {TX(12406), Value(1.1), TX(1435)}; invoke(t200868, NM(1710), SITE(124847), t200869, uint32_t(3)); }); });
Value W6_80300 = TX(12407);
(void)({ const Value t200870 = P14_80292; ({ const Value t200871[] = {W6_80300, TX(1457)}; invoke(t200870, NM(101), SITE(124848), t200871, uint32_t(2)); }); });
(void)({ const Value t200872 = P14_80292; ({ const Value t200873[] = {W6_80300, Value(84.0), Value(97.0), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.6), TX(1427), Value(0.5)}), listed({Value(0.86), TX(1427), Value(0.1)}), listed({Value(0.94), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.7)})})}; invoke(t200872, NM(362), SITE(124849), t200873, uint32_t(4)); }); });
(void)({ const Value t200874 = P14_80292; ({ const Value t200875[] = {W6_80300, Value(0.4), TX(2299), Value(0.7)}; invoke(t200874, NM(330), SITE(124850), t200875, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 120142
Value w13593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80396 = c[0]; 
Value B8_80397 = ({ const Value t201498[] = {G.E44_3517}; call(G.half2_3358, undefined, t201498, uint32_t(1)); });
(void)({ const Value t201499 = P14_80396; ({ const Value t201500[] = {B8_80397, TX(1457)}; invoke(t201499, NM(101), SITE(125072), t201500, uint32_t(2)); }); });
(void)({ const Value t201501 = P14_80396; ({ const Value t201502[] = {B8_80397, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.5), TX(1435), Value(0.12)}), listed({Value(0.8), TX(1578), Value(0.06)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201501, NM(362), SITE(125073), t201502, uint32_t(4)); }); });
(void)({ const Value t201503 = P14_80396; ({ const Value t201504[] = {({ const Value t201505[] = {TX(12543)}; call(G.run4_3361, undefined, t201505, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.5)}; invoke(t201503, NM(1710), SITE(125074), t201504, uint32_t(4)); }); });
if (!truthy(get(get(P14_80396, NM(133), SITE(125075)), NM(155), SITE(125076)))) {
{
(void)({ const Value t201506 = P14_80396; ({ const Value t201507[] = {({ const Value t201508[] = {TX(12544)}; call(G.half2_3358, undefined, t201508, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t201506, NM(101), SITE(125077), t201507, uint32_t(2)); }); });
(void)({ const Value t201509 = P14_80396; ({ const Value t201510[] = {({ const Value t201511[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3362, undefined, t201511, uint32_t(4)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t201509, NM(101), SITE(125078), t201510, uint32_t(2)); }); });
(void)({ const Value t201512 = P14_80396; ({ const Value t201513[] = {({ const Value t201514[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov2_3362, undefined, t201514, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.25)})})}; invoke(t201512, NM(362), SITE(125079), t201513, uint32_t(4)); }); });
}
}
(void)({ const Value t201515 = P14_80396; ({ const Value t201516[] = {({ const Value t201517[] = {TX(12545)}; call(G.half2_3358, undefined, t201517, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201515, NM(101), SITE(125080), t201516, uint32_t(2)); }); });
if (!truthy(get(get(P14_80396, NM(133), SITE(125081)), NM(955), SITE(125082)))) {
{
(void)({ const Value t201518 = P14_80396; ({ const Value t201519[] = {({ const Value t201520[] = {TX(12546)}; call(G.run4_3361, undefined, t201520, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t201518, NM(330), SITE(125083), t201519, uint32_t(4)); }); });
(void)({ const Value t201521 = P14_80396; ({ const Value t201522[] = {({ const Value t201523[] = {TX(12547)}; call(G.run4_3361, undefined, t201523, uint32_t(1)); }), Value(0.9), TX(1578), Value(0.75)}; invoke(t201521, NM(330), SITE(125084), t201522, uint32_t(4)); }); });
}
}
(void)({ const Value t201524 = P14_80396; ({ const Value t201525[] = {({ const Value t201526[] = {TX(12548)}; call(G.half2_3358, undefined, t201526, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t201524, NM(101), SITE(125085), t201525, uint32_t(2)); }); });
for (Walk t201527(listed({Value(1.0), Value((-1.0))})); t201527.next();) { Value s2_80400 = t201527.now();
{
Value c2_80401 = ({ const Value t201528[] = {glue({Value((num(s2_80400) * 13.0)), TX(12549), Value((num(s2_80400) * 25.4)), TX(12550), Value((num(s2_80400) * 30.6)), TX(12549), Value((num(s2_80400) * 18.6)), TX(12551)})}; call(G.shut_3360, undefined, t201528, uint32_t(1)); });
(void)({ const Value t201529 = P14_80396; ({ const Value t201530[] = {c2_80401, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t201529, NM(101), SITE(125086), t201530, uint32_t(2)); }); });
(void)({ const Value t201531 = P14_80396; ({ const Value t201532[] = {c2_80401, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t201531, NM(362), SITE(125087), t201532, uint32_t(4)); }); });
(void)({ const Value t201533 = P14_80396; ({ const Value t201534[] = {c2_80401, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t201533, NM(330), SITE(125088), t201534, uint32_t(4)); }); });
for (Walk t201535(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t201535.next();) { const Value t201536 = listOf(t201535.now()); Value x_80402 = element(t201536, 0.0); Value y_80403 = element(t201536, 1.0);
(void)({ const Value t201537 = P14_80396; ({ const Value t201538[] = {({ const Value t201539[] = {Value((num(s2_80400) * num(x_80402))), y_80403, Value(0.7)}; call(G.ov2_3362, undefined, t201539, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t201537, NM(101), SITE(125089), t201538, uint32_t(2)); }); });
}
(void)({ const Value t201540 = P14_80396; ({ const Value t201541[] = {({ const Value t201542[] = {Value((num(s2_80400) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3362, undefined, t201542, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t201540, NM(101), SITE(125090), t201541, uint32_t(2)); }); });
(void)({ const Value t201543 = P14_80396; ({ const Value t201544[] = {({ const Value t201545[] = {Value((num(s2_80400) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov2_3362, undefined, t201545, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t201543, NM(101), SITE(125091), t201544, uint32_t(2)); }); });
(void)({ const Value t201546 = P14_80396; ({ const Value t201547[] = {({ const Value t201548[] = {Value((num(s2_80400) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov2_3362, undefined, t201548, uint32_t(4)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t201546, NM(330), SITE(125092), t201547, uint32_t(4)); }); });
(void)({ const Value t201549 = P14_80396; ({ const Value t201550[] = {({ const Value t201551[] = {Value(((num(s2_80400) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box5_3363, undefined, t201551, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t201549, NM(362), SITE(125093), t201550, uint32_t(4)); }); });
}
}
for (Walk t201552(listed({Value(1.0), Value((-1.0))})); t201552.next();) { Value s2_80404 = t201552.now();
{
(void)({ const Value t201553 = P14_80396; ({ const Value t201554[] = {glue({TX(2295), Value((num(s2_80404) * 34.0)), TX(12552), Value((num(s2_80404) * 43.0)), TX(12553)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t201553, NM(1710), SITE(125094), t201554, uint32_t(4)); }); });
{ double i_80405 = 0.0;
for (; (i_80405 < 7.0); (i_80405 = (i_80405 + 1.0))) {
(void)({ const Value t201556 = P14_80396; ({ const Value t201557[] = {glue({TX(2295), Value((num(s2_80404) * (31.4 + (i_80405 * 1.35)))), TX(25), Value((47.4 - (i_80405 * 3.9))), TX(2296), Value((num(s2_80404) * (39.0 + (i_80405 * 1.35)))), TX(25), Value((49.0 - (i_80405 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t201556, NM(1710), SITE(125095), t201557, uint32_t(4)); }); });
} }
(void)({ const Value t201558[] = {P14_80396, Value((num(s2_80404) * 12.0)), Value(54.0), Value((num(s2_80404) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod_3519, undefined, t201558, uint32_t(6)); });
(void)({ const Value t201559[] = {P14_80396, Value((num(s2_80404) * 15.0)), Value(33.0), Value((num(s2_80404) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod_3519, undefined, t201559, uint32_t(6)); });
(void)({ const Value t201560 = P14_80396; ({ const Value t201561[] = {({ const Value t201562[] = {Value((num(s2_80404) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov2_3362, undefined, t201562, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201560, NM(343), SITE(125096), t201561, uint32_t(2)); }); });
(void)({ const Value t201563 = P14_80396; ({ const Value t201564[] = {({ const Value t201565[] = {Value((num(s2_80404) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov2_3362, undefined, t201565, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201563, NM(343), SITE(125097), t201564, uint32_t(2)); }); });
(void)({ const Value t201566[] = {P14_80396, Value((num(s2_80404) * 12.0)), Value(17.0), Value((num(s2_80404) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod_3519, undefined, t201566, uint32_t(6)); });
(void)({ const Value t201567[] = {P14_80396, Value((num(s2_80404) * 14.0)), Value(24.0), Value((num(s2_80404) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod_3519, undefined, t201567, uint32_t(6)); });
(void)({ const Value t201568[] = {P14_80396, Value((num(s2_80404) * 57.0)), Value(53.0), Value((num(s2_80404) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod_3519, undefined, t201568, uint32_t(6)); });
}
}
Value G14_80398 = ({ const Value t201569[] = {TX(12554)}; call(G.half2_3358, undefined, t201569, uint32_t(1)); });
(void)({ const Value t201570 = P14_80396; ({ const Value t201571[] = {G14_80398, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t201570, NM(101), SITE(125098), t201571, uint32_t(2)); }); });
(void)({ const Value t201572 = P14_80396; ({ const Value t201573[] = {G14_80398, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.5), TX(1435), Value(0.14)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t201572, NM(362), SITE(125099), t201573, uint32_t(4)); }); });
(void)({ const Value t201574 = P14_80396; ({ const Value t201575[] = {G14_80398, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(1435), Value(0.45)}), listed({Value(0.3), TX(1435), Value(0.0)}), listed({Value(0.7), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1435), Value(0.45)})})}; invoke(t201574, NM(1709), SITE(125100), t201575, uint32_t(4)); }); });
(void)({ const Value t201576 = P14_80396; ({ const Value t201577[] = {G14_80398, Value(0.5), TX(1435), Value(0.8)}; invoke(t201576, NM(330), SITE(125101), t201577, uint32_t(4)); }); });
for (Walk t201578(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t201578.next();) { Value x_80406 = t201578.now();
(void)({ const Value t201579 = P14_80396; ({ const Value t201580[] = {glue({TX(2295), x_80406, TX(12555)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t201579, NM(1710), SITE(125102), t201580, uint32_t(4)); }); });
}
for (Walk t201581(listed({Value(23.6), Value(31.0), Value(38.6)})); t201581.next();) { Value y_80407 = t201581.now();
(void)({ const Value t201582 = P14_80396; ({ const Value t201583[] = {glue({TX(12556), y_80407, TX(12557)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t201582, NM(1710), SITE(125103), t201583, uint32_t(4)); }); });
}
for (Walk t201584(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t201584.next();) { const Value t201585 = listOf(t201584.now()); Value x_80408 = element(t201585, 0.0); Value y_80409 = element(t201585, 1.0);
(void)({ const Value t201586 = P14_80396; ({ const Value t201587[] = {({ const Value t201588[] = {x_80408, y_80409, Value(0.9)}; call(G.ov2_3362, undefined, t201588, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t201586, NM(101), SITE(125104), t201587, uint32_t(2)); }); });
}
Value C3_80399 = ({ const Value t201589[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box5_3363, undefined, t201589, uint32_t(5)); });
(void)({ const Value t201590 = P14_80396; ({ const Value t201591[] = {C3_80399, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t201590, NM(101), SITE(125105), t201591, uint32_t(2)); }); });
(void)({ const Value t201592 = P14_80396; ({ const Value t201593[] = {C3_80399, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(0.7), TX(1435), Value(0.0)})})}; invoke(t201592, NM(362), SITE(125106), t201593, uint32_t(4)); }); });
(void)({ const Value t201594 = P14_80396; ({ const Value t201595[] = {C3_80399, Value(0.4), TX(1435), Value(0.6)}; invoke(t201594, NM(330), SITE(125107), t201595, uint32_t(4)); }); });
(void)({ const Value t201596 = P14_80396; ({ const Value t201597[] = {TX(12558), Value(1.0), TX(1435), Value(0.85)}; invoke(t201596, NM(1710), SITE(125108), t201597, uint32_t(4)); }); });
(void)({ const Value t201598 = P14_80396; ({ const Value t201599[] = {({ const Value t201600[] = {TX(12559)}; call(G.run4_3361, undefined, t201600, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t201598, NM(330), SITE(125109), t201599, uint32_t(4)); }); });
(void)({ const Value t201601 = P14_80396; ({ const Value t201602[] = {({ const Value t201603[] = {TX(12560)}; call(G.run4_3361, undefined, t201603, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t201601, NM(330), SITE(125110), t201602, uint32_t(4)); }); });
(void)({ const Value t201604 = P14_80396; ({ const Value t201605[] = {({ const Value t201606[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov2_3362, undefined, t201606, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t201604, NM(101), SITE(125111), t201605, uint32_t(2)); }); });
(void)({ const Value t201607 = P14_80396; ({ const Value t201608[] = {TX(1432), ({ const Value t201609[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov2_3362, undefined, t201609, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t201607, NM(383), SITE(125112), t201608, uint32_t(3)); }); });
if (!truthy(get(get(P14_80396, NM(133), SITE(125113)), NM(955), SITE(125114)))) {
for (Walk t201610(listed({Value(1.0), Value((-1.0))})); t201610.next();) { Value s2_80410 = t201610.now();
{
(void)({ const Value t201611 = P14_80396; ({ const Value t201612[] = {glue({TX(2295), Value((num(s2_80410) * 14.0)), TX(12561), Value((num(s2_80410) * 24.0)), TX(12562)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t201611, NM(1710), SITE(125115), t201612, uint32_t(4)); }); });
(void)({ const Value t201613 = P14_80396; ({ const Value t201614[] = {glue({TX(2295), Value((num(s2_80410) * 13.4)), TX(12563), Value((num(s2_80410) * 23.0)), TX(12562)}), Value(1.4), TX(1578), Value(0.5)}; invoke(t201613, NM(1710), SITE(125116), t201614, uint32_t(4)); }); });
}
}
}
(void)({ const Value t201615 = P14_80396; ({ const Value t201616[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t201615, NM(257), SITE(125117), t201616, uint32_t(3)); }); });
(void)({ const Value t201617 = P14_80396; ({ const Value t201618[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t201617, NM(650), SITE(125118), t201618, uint32_t(3)); }); });
(void)({ const Value t201619 = P14_80396; ({ const Value t201620[] = {({ const Value t201621[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box5_3363, undefined, t201621, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t201619, NM(1711), SITE(125119), t201620, uint32_t(4)); }); });
{ double y_80411 = 5.0;
for (; (y_80411 < 68.0); (void)(y_80411 = (y_80411 + 4.2))) {
for (Walk t201623(listed({Value(66.0), Value(74.4), Value(82.8)})); t201623.next();) { Value x_80412 = t201623.now();
(void)({ const Value t201624 = P14_80396; ({ const Value t201625[] = {glue({TX(2295), x_80412, TX(25), Value(y_80411), TX(12564)}), Value(0.7), TX(1435), Value(0.75)}; invoke(t201624, NM(1710), SITE(125120), t201625, uint32_t(4)); }); });
}
} }
return undefined;
}
// css5 122724
Value w13857(const Call& c) { (void)c;     Value v_81837 = c[0]; Value t205868 = c[1]; if (t205868.undef()) t205868 = Value(1.0); Value a2_81838 = t205868; 
return glue({TX(42), ({ const Value t205869 = v_81837; ({ const Value t205870[] = {Value(function(w13858, "", 1, {}, 2))}; invoke(t205869, NM(41), SITE(128283), t205870, uint32_t(1)); }); }), TX(25), a2_81838, TX(43)});
}
// on 122960
Value w13889(const Call& c) { Globals& G = *now_; (void)c;     Value p_81973 = c[0]; Value v_81974 = c[1]; Value t_81975 = c[2]; Value c2_81976 = c[3]; Value D9_81977 = c[4]; 
double n3_81978 = 40.0; double L2_81981 = (({ Value t206052 = get(v_81974, NM(28), SITE(128424)); (num(t206052) / num(get(v_81974, NM(412), SITE(128425)))); }) * n3_81978); double R3_81982 = (({ Value t206053 = get(v_81974, NM(278), SITE(128426)); (num(t206053) / num(get(v_81974, NM(412), SITE(128427)))); }) * n3_81978);
{ double i_81986 = 0.0;
for (; (i_81986 < n3_81978); (i_81986 = (i_81986 + 1.0))) {
{
Value h4_81987 = f13891((i_81986 + 0.5));
(void)({ const Value t206055 = p_81973; ({ const Value t206056[] = {Value(f13890(i_81986, n3_81978)), Value(((-3.6) - num(h4_81987))), Value(((26.4 / n3_81978) * 0.8)), h4_81987, ((i_81986 < L2_81981) ? ((i_81986 >= R3_81982) ? TX(5120) : TX(12676)) : ((i_81986 >= R3_81982) ? TX(12677) : TX(12678)))}; invoke(t206055, NM(391), SITE(128428), t206056, uint32_t(5)); }); });
}
} }
double s2_81983 = std::ceil((num(get(v_81974, NM(412), SITE(128429))) / 8000.0));
{ double i_81988 = 0.0;
for (; ({ double t206058 = i_81988; (t206058 <= (num(get(v_81974, NM(412), SITE(128430))) / 1000.0)); }); (void)(i_81988 = (i_81988 + s2_81983))) {
(void)({ const Value t206059 = p_81973; ({ const Value t206060[] = {Value(i_81988), Value(f13890((({ double t206061 = i_81988; (t206061 / (num(get(v_81974, NM(412), SITE(128431))) / 1000.0)); }) * n3_81978), n3_81978)), Value((-2.4)), Value(1.1), (({ double t206062 = (i_81988 * 1000.0); less(Value(t206062), get(v_81974, NM(278), SITE(128432)), 3); }) ? TX(12679) : TX(12680)), G.LEAN2_3603}; invoke(t206059, NM(2379), SITE(128433), t206060, uint32_t(6)); }); });
} }
(void)({ const Value t206063 = p_81973; ({ const Value t206064[] = {get(v_81974, NM(876), SITE(128434)), Value((-2.6)), Value(2.4), Value(5.0), TX(403), G.LEAN2_3603}; invoke(t206063, NM(2379), SITE(128435), t206064, uint32_t(6)); }); });
(void)({ const Value t206065 = p_81973; ({ const Value t206066[] = {get(G.U_106, NM(304), SITE(128436)), Value((-2.6)), Value(6.2), Value(1.2), TX(12681)}; invoke(t206065, NM(2906), SITE(128437), t206066, uint32_t(5)); }); });
(void)({ const Value t206067 = p_81973; ({ const Value t206068[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_81974, NM(57), SITE(128438)), TX(39)) ? TX(12682) : TX(12683))}; invoke(t206067, NM(259), SITE(128439), t206068, uint32_t(6)); }); });
(void)({ const Value t206069 = p_81973; ({ const Value t206070[] = {get(v_81974, NM(57), SITE(128440)), Value(10.2), Value(2.7), Value(4.4), TX(403), made(SHAPE(995), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t206069, NM(2379), SITE(128441), t206070, uint32_t(6)); }); });
(void)({ const Value t206071 = p_81973; ({ const Value t206072[] = {TX(12662), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_81974, NM(1447), SITE(128442)), Value(112.0), 1) ? TX(12664) : TX(12681))}; invoke(t206071, NM(1472), SITE(128443), t206072, uint32_t(5)); }); });
(void)({ const Value t206073 = p_81973; ({ const Value t206074[] = {Value(Jround(num(({ const Value t206075 = G.U_106; ({ const Value t206076[] = {TX(4561), get(v_81974, NM(1447), SITE(128444))}; invoke(t206075, NM(424), SITE(128445), t206076, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(12684)}; invoke(t206073, NM(2379), SITE(128446), t206074, uint32_t(5)); }); });
(void)({ const Value t206077 = p_81973; ({ const Value t206078[] = {TX(342), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_81974, NM(556), SITE(128447)), Value(0.12), 0) ? TX(12685) : TX(12681))}; invoke(t206077, NM(1472), SITE(128448), t206078, uint32_t(5)); }); });
(void)({ const Value t206079[] = {p_81973, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_81974, NM(556), SITE(128449)), TX(12684)}; call(G.bar_3614, undefined, t206079, uint32_t(7)); });
return undefined;
}
// on 123038
Value w13896(const Call& c) { (void)c;     Value p_82017 = c[0]; Value v_82018 = c[1]; Value t_82019 = c[2]; 
(void)({ const Value t206126 = listed({listed({TX(4765), Value((num(add(get(v_82018, NM(1803), SITE(128484)), Value(1.0))) / 2.6))}), listed({TX(3546), Value(((num(get(v_82018, NM(2179), SITE(128485))) - 40.0) / 110.0))}), listed({TX(4755), Value(((num(get(v_82018, NM(1447), SITE(128486))) - 40.0) / 90.0))})}); ({ const Value t206127[] = {Value(function(w13897, "", 2, {p_82017}, 2))}; invoke(t206126, NM(12), SITE(128487), t206127, uint32_t(1)); }); });
return undefined;
}
// g 123807
Value w13983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82488 = c[0]; Value stops2_82489 = c[1]; Value t207152 = c[2]; if (t207152.undef()) t207152 = Value(0.0); Value o_82490 = t207152; 
const Value t207155 = listOf(({ const Value t207153 = self; ({ const Value t207154[] = {t_82488, o_82490}; invoke(t207153, NM(543), SITE(129412), t207154, uint32_t(2)); }); })); Value a2_82491 = element(t207155, 0.0); Value b_82492 = element(t207155, 1.0);
(void)({ const Value t207156 = get(self, NM(99), SITE(129413)); ({ const Value t207157[] = {({ const Value t207158 = self; ({ const Value t207159[] = {t_82488, Value(true), o_82490}; invoke(t207158, NM(285), SITE(129414), t207159, uint32_t(3)); }); }), a2_82491, b_82492, stops2_82489}; invoke(t207156, NM(362), SITE(129415), t207157, uint32_t(4)); }); });
return undefined;
}
// box 123829
Value w13986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_82512 = c[0]; Value h0_82513 = c[1]; Value b1_82514 = c[2]; Value h1_82515 = c[3]; Value t207181 = c[4]; if (t207181.undef()) t207181 = Value(1.0); Value r_82516 = t207181; 
double x_82517 = Jmin(num(r_82516), ((num(b1_82514) - num(b0_82512)) / 2.01)); double y_82518 = Jmin(num(r_82516), ((num(h1_82515) - num(h0_82513)) / 2.01));
return ({ const Value t207182 = listed({listed({add(b0_82512, Value(x_82517)), h0_82513}), listed({Value((num(b1_82514) - x_82517)), h0_82513}), listed({b1_82514, add(h0_82513, Value(y_82518))}), listed({b1_82514, Value((num(h1_82515) - y_82518))}), listed({Value((num(b1_82514) - x_82517)), h1_82515}), listed({add(b0_82512, Value(x_82517)), h1_82515}), listed({b0_82512, Value((num(h1_82515) - y_82518))}), listed({b0_82512, add(h0_82513, Value(y_82518))})}); ({ const Value t207183[] = {Value(function(w13987, "", 2, {}, 2))}; invoke(t207182, NM(41), SITE(129424), t207183, uint32_t(1)); }); });
}
// function 123911
Value w14014(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double lo__82645 = num(c.fn->held_()[0]); const double hi__82646 = num(c.fn->held_()[1]); const Value u_82620 = c.fn->held_()[2]; const Value v_82621 = c.fn->held_()[3];  const Value t207437 = listOf(c[0]); Value a2_82649 = element(t207437, 0.0); Value b_82650 = element(t207437, 1.0); Value c3_82651 = element(t207437, 2.0); 
return (less(b_82650, Value((lo__82645 + 2.3)), 0) ? listed({a2_82649, Value(Jmin(num(b_82650), (num(({ const Value t207438 = self; ({ const Value t207439[] = {a2_82649}; invoke(t207438, NM(38), SITE(129583), t207439, uint32_t(1)); }); })) - 1.4))), c3_82651}) : (less(b_82650, Value((hi__82646 - 2.3)), 1) ? listed({({ const Value t207440[] = {a2_82649, u_82620, Value(0.3)}; call(G.mix9_3634, undefined, t207440, uint32_t(3)); }), ({ const Value t207441[] = {b_82650, v_82621, Value(0.35)}; call(G.mix9_3634, undefined, t207441, uint32_t(3)); }), c3_82651}) : listed({a2_82649, b_82650, c3_82651})));
}
// seatOf 125506
Value w14122(const Call& c) { (void)c;     Value P14_82973 = c[0]; Value i_82974 = c[1]; 
Value h4_82975 = element(made(SHAPE(1974), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_82974);
if (!truthy(h4_82975)) {
return undefined;
}
const Value t209322 = listOf(h4_82975); Value w_82976 = element(t209322, 0.0); Value y_82977 = element(t209322, 1.0);
(void)({ const Value t209323 = P14_82973; ({ const Value t209324[] = {glue({TX(2295), Value((-num(w_82976))), TX(25), y_82977, TX(2312), Value(((-num(w_82976)) * 0.6)), TX(25), add(y_82977, Value(1.6)), TX(335), Value((num(w_82976) * 0.6)), TX(25), add(y_82977, Value(1.6)), TX(335), w_82976, TX(25), y_82977, TX(2296), add(w_82976, Value(3.0)), TX(12992), Value(((-num(w_82976)) - 3.0)), TX(12993)}), y_82977, Value((num(y_82977) - 14.0)), listed({listed({Value(0.0), TX(1435)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t209323, NM(362), SITE(130513), t209324, uint32_t(4)); }); });
return undefined;
}
// vice 126050
Value w14231(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_3732;
}
// clip 126258
Value w14260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83281 = c[0]; Value b_83282 = c[1]; Value w_83283 = c[2]; Value h4_83284 = c[3]; Value f3_83285 = c[4]; Value t209956 = c[5]; if (t209956.undef()) t209956 = Value(0.0); Value r_83286 = t209956; 
Value x_83287 = get(self, NM(0), SITE(131062));
(void)({ const Value t209957 = x_83287; invoke(t209957, NM(54), SITE(131063), nullptr, uint32_t(0)); });
(void)({ const Value t209958 = x_83287; invoke(t209958, NM(148), SITE(131064), nullptr, uint32_t(0)); });
if (truthy(r_83286)) { (void)({ const Value t209959 = x_83287; ({ const Value t209960[] = {a2_83281, b_83282, w_83283, h4_83284, r_83286}; invoke(t209959, NM(273), SITE(131065), t209960, uint32_t(5)); }); });
 } else { (void)({ const Value t209961 = x_83287; ({ const Value t209962[] = {a2_83281, b_83282, w_83283, h4_83284}; invoke(t209961, NM(391), SITE(131066), t209962, uint32_t(4)); }); });
 }
(void)({ const Value t209963 = x_83287; invoke(t209963, NM(414), SITE(131067), nullptr, uint32_t(0)); });
(void)({ const Value t209964[] = {self}; call(f3_83285, undefined, t209964, uint32_t(1)); });
(void)({ const Value t209965 = x_83287; invoke(t209965, NM(61), SITE(131068), nullptr, uint32_t(0)); });
return undefined;
}
// wheel4 126282
Value w14262(const Call& c) { Globals& G = *now_; (void)c;     Value p_83292 = c[0]; Value i_83293 = c[1]; Value n3_83294 = c[2]; Value t209969 = c[3]; if (t209969.undef()) t209969 = Value(0.0); Value roll4_83295 = t209969; Value t209970 = c[4]; if (t209970.undef()) t209970 = Value(0.0); Value coat3_83296 = t209970; 
Value w_83297 = element(get(element(G.ART_1142, i_83293), NM(683), SITE(131073)), n3_83294);
(void)({ const Value t209971 = p_83292; ({ const Value t209972[] = {i_83293, Value((-num(get(w_83297, NM(0), SITE(131074))))), Value((-num(get(w_83297, NM(313), SITE(131075))))), Value(1.0), made(SHAPE(1980), {coat3_83296, roll4_83295, roll4_83295, n3_83294})}; invoke(t209971, NM(907), SITE(131076), t209972, uint32_t(5)); }); });
return undefined;
}
// key 127209
Value w14377(const Call& c) { (void)c;      
return TX(13206);
}
// stroll 128302
Value w14458(const Call& c) { (void)c;     Value by2_83993 = c[0]; 
return made(SHAPE(1990), {TX(218), by2_83993});
}
// flatDrop 128338
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value i_84029 = c[0]; Value at11_84030 = c[1]; 
Value w_84031 = ({ Value t211833 = get(element(G.ART_1142, i_84029), NM(683), SITE(132095)); element(t211833, (truthy(at11_84030) ? (num(lengthOf(get(element(G.ART_1142, i_84029), NM(683), SITE(132096)), SITE(132097))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t211834 = get(w_84031, NM(313), SITE(132098)); (num(t211834) - num(get(w_84031, NM(353), SITE(132099)))); }) - 0.045)));
}
// riderFlies 128615
Value w14488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_84119 = get(self, NM(2003), SITE(132539)); Value X_84120 = ({ const Value t212248 = get(self, NM(85), SITE(132540)); truthy(t212248) ? t212248 : get(self, NM(646), SITE(132541)); }); Value S37_84121 = element(get(self, NM(649), SITE(132542)), 1.0); Value l_84122 = get(get(self, NM(127), SITE(132543)), NM(109), SITE(132544)); Value x_84123 = ({ double t212249 = (num(X_84120) - num(get(get(self, NM(2849), SITE(132545)), NM(646), SITE(132546)))); add(Value(t212249), element(get(self, NM(649), SITE(132547)), 0.0)); }); Value a2_84124 = ({ const Value t212250 = self; ({ const Value t212251[] = {x_84123, Value(1.0)}; invoke(t212250, NM(1080), SITE(132548), t212251, uint32_t(2)); }); }); Value deep4_84125 = ({ const Value t212252[] = {Value(({ double t212254 = ({ Value t212253 = get(c2_84119, NM(321), SITE(132549)); (num(t212253) * num(get(c2_84119, NM(321), SITE(132550)))); }); (t212254 / ((2.0 * 11.0) * G.G11_3800)); })), Value(0.25), Value(1.9)}; call(G.clamp18_3804, undefined, t212252, uint32_t(3)); }); double T4_84126 = Jmax(0.12, ({ double t212255 = (2.0 * num(add(Value(1.2), deep4_84125))); (t212255 / Jmax(3.0, num(get(c2_84119, NM(321), SITE(132551))))); })); double land_84127 = (num(add(X_84120, deep4_84125)) - 0.25); double sit2_84128 = (num(X_84120) - 0.35); Value W6_84129 = get(get(self, NM(127), SITE(132552)), NM(347), SITE(132553));
(void)({ const bool t212256 = false; set(get(self, NM(2268), SITE(132554)), NM(1080), Value(t212256), SITE(132555)); t212256; });
(void)({ const bool t212257 = true; set(self, NM(2201), Value(t212257), SITE(132556)); t212257; });
(void)({ const Value t212258 = a2_84124; ({ const Value t212259[] = {({ Arr* t212260 = array(2); t212260->push(({ const Value t212261[] = {Value(0.0), listed({({ const Value t212262[] = {Value(0.0), x_84123, S37_84121, l_84122, Value(0.0), listed({Value(0.2), Value((num(S37_84121) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_84121) - 0.53)), Value((-10.0))}), W6_84129, W6_84129, Value(0.0)}; call(G.key3_3848, undefined, t212262, uint32_t(10)); }), ({ const Value t212263[] = {Value((T4_84126 * 0.5)), ({ const Value t212264[] = {x_84123, Value(land_84127), Value(0.5)}; call(G.mix13_3805, undefined, t212264, uint32_t(3)); }), add(S37_84121, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_84121) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_84121) - 0.28)), Value((-60.0))}), TX(484), TX(2563), Value(0.0)}; call(G.key3_3848, undefined, t212263, uint32_t(10)); }), ({ const Value t212265[] = {Value(T4_84126), Value(land_84127), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13227), TX(952), Value(0.0)}; call(G.key3_3848, undefined, t212265, uint32_t(10)); }), ({ const Value t212266[] = {Value((T4_84126 + 0.4)), ({ const Value t212267[] = {Value(land_84127), Value(sit2_84128), Value(0.35)}; call(G.mix13_3805, undefined, t212267, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2563), TX(2563), Value(40.0)}; call(G.key3_3848, undefined, t212266, uint32_t(10)); }), ({ const Value t212268[] = {Value((T4_84126 + 1.0)), Value((sit2_84128 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_3819), Value(0.0)}), TX(13229), TX(13229), Value(150.0)}; call(G.key3_3848, undefined, t212268, uint32_t(10)); }), ({ const Value t212269[] = {Value((T4_84126 + 1.3)), Value(sit2_84128), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_3819), Value(34.0)}), listed({Value(0.44), Value(G.AN_3819), Value(6.0)}), TX(13229), TX(13229), Value(180.0)}; call(G.key3_3848, undefined, t212269, uint32_t(10)); })}), Value(true)}; call(G.clip_3863, undefined, t212261, uint32_t(3)); })); spread(t212260, (truthy(({ const Value t212286 = self; ({ const Value t212287[] = {get(self, NM(916), SITE(132563))}; invoke(t212286, NM(3211), SITE(132564), t212287, uint32_t(1)); }); })) ? ({ Arr* t212270 = array(3); t212270->push(({ const Value t212271[] = {TX(877), Value(0.35)}; call(G.act_3861, undefined, t212271, uint32_t(2)); })); t212270->push(({ const Value t212272[] = {Value(sit2_84128), ({ const Value t212273 = self; ({ const Value t212274[] = {Value(1.55)}; invoke(t212273, NM(3212), SITE(132557), t212274, uint32_t(1)); }); }), Value(false)}; call(G.clip_3863, undefined, t212272, uint32_t(3)); })); spread(t212270, ({ const Value t212275 = self; ({ const Value t212276[] = {TX(6566), get(self, NM(916), SITE(132558)), Value(true)}; invoke(t212275, NM(1298), SITE(132559), t212276, uint32_t(3)); }); })); Value{t212270}; }) : ({ Arr* t212277 = array(4); t212277->push(({ const Value t212278[] = {TX(877), Value((less(get(c2_84119, NM(1838), SITE(132560)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_3861, undefined, t212278, uint32_t(2)); })); t212277->push(({ const Value t212279[] = {Value(sit2_84128), ({ const Value t212280 = self; ({ const Value t212281[] = {Value(1.0)}; invoke(t212280, NM(3212), SITE(132561), t212281, uint32_t(1)); }); }), Value(false)}; call(G.clip_3863, undefined, t212279, uint32_t(3)); })); t212277->push(({ const Value t212282[] = {TX(1676), ({ const Value t212283[] = {Value(1.6), Value(2.6)}; call(G.between2_2139, undefined, t212283, uint32_t(2)); })}; call(G.act_3861, undefined, t212282, uint32_t(2)); })); spread(t212277, ({ const Value t212284 = self; ({ const Value t212285[] = {TX(6566)}; invoke(t212284, NM(1298), SITE(132562), t212285, uint32_t(1)); }); })); Value{t212277}; }))); Value{t212260}; })}; invoke(t212258, NM(3213), SITE(132565), t212259, uint32_t(1)); }); });
return undefined;
}
// sail 129293
Value w14533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84471 = c[0]; Value v_84472 = c[1]; 
Value c2_84473 = get(self, NM(1630), SITE(133576));
if (!truthy(c2_84473)) {
return undefined;
}
Value k_84474 = get(v_84472, NM(88), SITE(133577)); Value y_84475 = get(v_84472, NM(33), SITE(133578)); Value g_84476 = get(self, NM(2849), SITE(133579));
(void)({ const Value t213616 = get(G.C_112, NM(58), SITE(133580)); set(x_84471, NM(146), t213616, SITE(133581)); t213616; });
(void)({ const double t213617 = 1.2; set(x_84471, NM(147), Value(t213617), SITE(133582)); t213617; });
(void)({ const Value t213618 = TX(13249); set(x_84471, NM(49), t213618, SITE(133583)); t213618; });
if (truthy(get(c2_84473, NM(2663), SITE(133584)))) {
{
double r4_84488 = (0.9 * num(k_84474));
(void)({ const Value t213619 = x_84471; invoke(t213619, NM(54), SITE(133585), nullptr, uint32_t(0)); });
(void)({ const Value t213620 = x_84471; ({ const Value t213621[] = {({ const Value t213622 = v_84472; ({ const Value t213623[] = {get(c2_84473, NM(0), SITE(133586))}; invoke(t213622, NM(300), SITE(133587), t213623, uint32_t(1)); }); }), Value((num(y_84475) - (num(get(c2_84473, NM(33), SITE(133588))) * num(k_84474))))}; invoke(t213620, NM(120), SITE(133589), t213621, uint32_t(2)); }); });
(void)({ const Value t213624 = x_84471; ({ const Value t213625[] = {get(c2_84473, NM(80), SITE(133590))}; invoke(t213624, NM(124), SITE(133591), t213625, uint32_t(1)); }); });
(void)({ const Value t213626 = x_84471; invoke(t213626, NM(148), SITE(133592), nullptr, uint32_t(0)); });
{ double i_84489 = 0.0;
for (; (i_84489 <= 12.0); (i_84489 = (i_84489 + 1.0))) {
{
double a2_84490 = ((M_PI * i_84489) / 12.0); double f4_84491 = (1.0 + (0.14 * std::sin(({ double t213628 = (i_84489 * 2.4); (t213628 + (num(get(c2_84473, NM(89), SITE(133593))) * 6.0)); }))));
(void)({ const Value t213629 = x_84471; ({ const Value t213630[] = {Value((((-std::cos(a2_84490)) * r4_84488) * f4_84491)), Value((((((-std::sin(a2_84490)) * r4_84488) * 0.5) * f4_84491) + (truthy(Jmod(i_84489, 2.0)) ? (0.06 * num(k_84474)) : 0.0)))}; invoke(t213629, NM(62), SITE(133594), t213630, uint32_t(2)); }); });
}
} }
(void)({ const Value t213631 = x_84471; invoke(t213631, NM(158), SITE(133595), nullptr, uint32_t(0)); });
(void)({ const Value t213632 = x_84471; invoke(t213632, NM(74), SITE(133596), nullptr, uint32_t(0)); });
(void)({ const Value t213633 = x_84471; invoke(t213633, NM(150), SITE(133597), nullptr, uint32_t(0)); });
(void)({ const Value t213634 = x_84471; invoke(t213634, NM(148), SITE(133598), nullptr, uint32_t(0)); });
{ double i_84492 = (-1.0);
for (; (i_84492 < 2.0); (i_84492 = (i_84492 + 1.0))) {
{
(void)({ const Value t213636 = x_84471; ({ const Value t213637[] = {Value(((i_84492 * r4_84488) * 0.7)), Value(0.0)}; invoke(t213636, NM(149), SITE(133599), t213637, uint32_t(2)); }); });
(void)({ const Value t213638 = x_84471; ({ const Value t213639[] = {Value(({ double t213641 = ((i_84492 * r4_84488) * 0.3); (t213641 + ((std::sin(({ double t213640 = (num(get(c2_84473, NM(89), SITE(133600))) * 5.0); (t213640 + i_84492); })) * 0.2) * num(k_84474))); })), Value((r4_84488 * 0.7)), Value(({ double t213642 = (0.1 * num(k_84474)); (t213642 * i_84492); })), Value((r4_84488 * 1.3))}; invoke(t213638, NM(157), SITE(133601), t213639, uint32_t(4)); }); });
}
} }
(void)({ const double t213643 = 0.6; set(x_84471, NM(72), Value(t213643), SITE(133602)); t213643; });
(void)({ const Value t213644 = x_84471; invoke(t213644, NM(150), SITE(133603), nullptr, uint32_t(0)); });
(void)({ const Value t213645 = x_84471; invoke(t213645, NM(61), SITE(133604), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t213646 = self; ({ const Value t213647[] = {get(get(g_84476, NM(1630), SITE(133605)), NM(0), SITE(133606)), get(get(g_84476, NM(1630), SITE(133607)), NM(33), SITE(133608))}; invoke(t213646, NM(906), SITE(133609), t213647, uint32_t(2)); }); });
Value ax2_84477 = ({ const Value t213648 = v_84472; ({ const Value t213649[] = {({ Value t213650 = get(self, NM(442), SITE(133610)); add(t213650, get(self, NM(1724), SITE(133611))); })}; invoke(t213648, NM(300), SITE(133612), t213649, uint32_t(1)); }); }); double ay2_84478 = (num(y_84475) - (num(get(self, NM(3162), SITE(133613))) * num(k_84474))); double cx_84479 = (num(ax2_84477) - (num(get(c2_84473, NM(285), SITE(133614))) * num(k_84474))); Value f3_84480 = get(c2_84473, NM(1631), SITE(133615)); double r_84481 = (Jmax(0.14, (num(get(c2_84473, NM(313), SITE(133616))) * num(f3_84480))) * num(k_84474)); double cy_84482 = ({ double t213651 = (num(y_84475) - (r_84481 * 0.3)); Jmin(t213651, (num(y_84475) - (num(get(c2_84473, NM(103), SITE(133617))) * num(k_84474)))); }); double tilt2_84483 = (num(get(c2_84473, NM(80), SITE(133618))) * 0.8); double deep4_84484 = (r_84481 * (0.55 + (0.25 * num(f3_84480)))); double flap_84485 = (((std::sin((num(get(self, NM(90), SITE(133619))) * 31.0)) * 0.03) * num(k_84474)) * num(f3_84480));
if ((less(f3_84480, Value(0.12), 0) && less(get(c2_84473, NM(89), SITE(133620)), Value(0.6), 1))) {
{
(void)({ const Value t213652 = x_84471; invoke(t213652, NM(148), SITE(133621), nullptr, uint32_t(0)); });
(void)({ const Value t213653 = x_84471; ({ const Value t213654[] = {ax2_84477, Value(ay2_84478)}; invoke(t213653, NM(149), SITE(133622), t213654, uint32_t(2)); }); });
(void)({ const Value t213655 = x_84471; ({ const Value t213656[] = {Value((num(ax2_84477) - (0.8 * num(k_84474)))), Value((num(y_84475) - 1.0)), Value((num(add(ax2_84477, Value(cx_84479))) / 2.0)), Value((num(y_84475) - 1.0))}; invoke(t213655, NM(157), SITE(133623), t213656, uint32_t(4)); }); });
(void)({ const Value t213657 = x_84471; ({ const Value t213658[] = {Value((cx_84479 + (0.5 * num(k_84474)))), Value((num(y_84475) - (0.05 * num(k_84474))))}; invoke(t213657, NM(62), SITE(133624), t213658, uint32_t(2)); }); });
(void)({ const Value t213659 = x_84471; invoke(t213659, NM(150), SITE(133625), nullptr, uint32_t(0)); });
(void)({ const Value t213660 = x_84471; invoke(t213660, NM(148), SITE(133626), nullptr, uint32_t(0)); });
(void)({ const Value t213661 = x_84471; ({ const Value t213662[] = {Value((cx_84479 - (0.9 * num(k_84474)))), Value((num(y_84475) - 1.0))}; invoke(t213661, NM(149), SITE(133627), t213662, uint32_t(2)); }); });
{ double i_84493 = 0.0;
for (; (i_84493 < 9.0); (i_84493 = (i_84493 + 1.0))) {
(void)({ const Value t213664 = x_84471; ({ const Value t213665[] = {Value((cx_84479 + (((-0.85) + (i_84493 * 0.18)) * num(k_84474)))), Value((num(y_84475) - ((0.1 + (0.13 * std::fabs(std::sin((i_84493 * 1.9))))) * num(k_84474)))), Value((cx_84479 + (((-0.75) + (i_84493 * 0.18)) * num(k_84474)))), Value((num(y_84475) - (0.03 * num(k_84474))))}; invoke(t213664, NM(157), SITE(133628), t213665, uint32_t(4)); }); });
} }
(void)({ const Value t213666 = x_84471; invoke(t213666, NM(158), SITE(133629), nullptr, uint32_t(0)); });
(void)({ const Value t213667 = x_84471; invoke(t213667, NM(74), SITE(133630), nullptr, uint32_t(0)); });
(void)({ const Value t213668 = x_84471; invoke(t213668, NM(150), SITE(133631), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t213669 = x_84471; invoke(t213669, NM(54), SITE(133632), nullptr, uint32_t(0)); });
(void)({ const Value t213670 = x_84471; ({ const Value t213671[] = {Value(cx_84479), Value(cy_84482)}; invoke(t213670, NM(120), SITE(133633), t213671, uint32_t(2)); }); });
(void)({ const Value t213672 = x_84471; ({ const Value t213673[] = {Value((-tilt2_84483))}; invoke(t213672, NM(124), SITE(133634), t213673, uint32_t(1)); }); });
(void)({ const Value t213674 = x_84471; invoke(t213674, NM(148), SITE(133635), nullptr, uint32_t(0)); });
(void)({ const Value t213675 = x_84471; ({ const Value t213676[] = {Value(0.0), Value((-r_84481))}; invoke(t213675, NM(149), SITE(133636), t213676, uint32_t(2)); }); });
(void)({ const Value t213677 = x_84471; ({ const Value t213678[] = {Value(((-deep4_84484) * 1.25)), Value((((-r_84481) * 1.02) + flap_84485)), Value(((-deep4_84484) * 1.25)), Value(((r_84481 * 1.02) + flap_84485)), Value(0.0), Value(r_84481)}; invoke(t213677, NM(477), SITE(133637), t213678, uint32_t(6)); }); });
(void)({ const Value t213679 = x_84471; ({ const Value t213680[] = {Value((deep4_84484 * 0.1)), Value(0.0), Value(0.0), Value((-r_84481))}; invoke(t213679, NM(157), SITE(133638), t213680, uint32_t(4)); }); });
(void)({ const Value t213681 = x_84471; invoke(t213681, NM(74), SITE(133639), nullptr, uint32_t(0)); });
(void)({ const Value t213682 = x_84471; invoke(t213682, NM(150), SITE(133640), nullptr, uint32_t(0)); });
(void)({ const double t213683 = 0.8; set(x_84471, NM(147), Value(t213683), SITE(133641)); t213683; });
(void)({ const double t213684 = 0.75; set(x_84471, NM(72), Value(t213684), SITE(133642)); t213684; });
(void)({ const Value t213685 = x_84471; invoke(t213685, NM(148), SITE(133643), nullptr, uint32_t(0)); });
{ double i_84494 = 0.0;
for (; (i_84494 < 3.0); (i_84494 = (i_84494 + 1.0))) {
{
Value q2_84495 = ({ Value t213687 = G.CANOPY_3874; element(t213687, i_84494); });
(void)({ const Value t213688 = x_84471; ({ const Value t213689[] = {Value(0.0), Value((r_84481 * num(q2_84495)))}; invoke(t213688, NM(149), SITE(133644), t213689, uint32_t(2)); }); });
(void)({ const Value t213690 = x_84471; ({ const Value t213691[] = {Value(((-deep4_84484) * 0.55)), Value(((r_84481 * num(q2_84495)) * 1.08)), Value((((-deep4_84484) * 0.92) * std::sqrt((1.0 - ((num(q2_84495) * num(q2_84495)) * 0.8))))), Value(((r_84481 * num(q2_84495)) * 0.75))}; invoke(t213690, NM(157), SITE(133645), t213691, uint32_t(4)); }); });
}
} }
(void)({ const Value t213692 = x_84471; invoke(t213692, NM(150), SITE(133646), nullptr, uint32_t(0)); });
(void)({ const Value t213693 = x_84471; invoke(t213693, NM(61), SITE(133647), nullptr, uint32_t(0)); });
(void)({ const double t213694 = 0.8; set(x_84471, NM(147), Value(t213694), SITE(133648)); t213694; });
(void)({ const Value t213695 = x_84471; invoke(t213695, NM(148), SITE(133649), nullptr, uint32_t(0)); });
Value jx_84486 = ({ const Value t213696[] = {Value(cx_84479), ax2_84477, Value(0.62)}; call(G.mix13_3805, undefined, t213696, uint32_t(3)); }); Value jy_84487 = ({ const Value t213697[] = {Value(cy_84482), Value(ay2_84478), Value(0.62)}; call(G.mix13_3805, undefined, t213697, uint32_t(3)); });
{ double i_84496 = 0.0;
for (; (i_84496 < 5.0); (i_84496 = (i_84496 + 1.0))) {
{
(void)({ const Value t213699 = x_84471; ({ const Value t213700[] = {Value((cx_84479 + ((std::sin(tilt2_84483) * r_84481) * num(({ Value t213701 = G.LINES3_3875; element(t213701, i_84496); }))))), Value((cy_84482 + ((r_84481 * num(({ Value t213702 = G.LINES3_3875; element(t213702, i_84496); }))) * std::cos(tilt2_84483))))}; invoke(t213699, NM(149), SITE(133650), t213700, uint32_t(2)); }); });
(void)({ const Value t213703 = x_84471; ({ const Value t213704[] = {jx_84486, jy_84487}; invoke(t213703, NM(62), SITE(133651), t213704, uint32_t(2)); }); });
}
} }
(void)({ const Value t213705 = x_84471; ({ const Value t213706[] = {jx_84486, jy_84487}; invoke(t213705, NM(149), SITE(133652), t213706, uint32_t(2)); }); });
(void)({ const Value t213707 = x_84471; ({ const Value t213708[] = {ax2_84477, Value(ay2_84478)}; invoke(t213707, NM(62), SITE(133653), t213708, uint32_t(2)); }); });
(void)({ const Value t213709 = x_84471; invoke(t213709, NM(150), SITE(133654), nullptr, uint32_t(0)); });
return undefined;
}
// mix14 130092
Value w14579(const Call& c) { (void)c;     Value a2_84869 = c[0]; Value b_84870 = c[1]; Value f3_84871 = c[2]; 
return add(a2_84869, Value(((num(b_84870) - num(a2_84869)) * num(f3_84871))));
}
// look 130398
Value w14600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye3_85033 = c[0]; Value e_85034 = c[1]; Value t215208 = c[2]; if (t215208.undef()) t215208 = Value(object()); Value q2_85035 = t215208; 
Value p_85036 = get(self, NM(702), SITE(135057)); Value C3_85037 = get(self, NM(127), SITE(135058)); double u_85038 = Jmax(0.0, num(get(self, NM(89), SITE(135059)))); Value o_85039 = ({ const Value t215210 = self; Value t215209 = get(t215210, NM(470), SITE(135060)); if (!truthy(t215209)) { t215209 = Value(object()); set(t215210, NM(470), t215209, SITE(135061)); } t215209; });
(void)({ const Value t215211 = global(NM(2), SITE(135062)); ({ const Value t215212[] = {o_85039, made(SHAPE(2018), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), null})}; invoke(t215211, NM(542), SITE(135063), t215212, uint32_t(2)); }); });
if ((less(get(self, NM(89), SITE(135064)), Value(0.0), 0) && !truthy(get(p_85036, NM(323), SITE(135065))))) {
return null;
}
Value crash2_85040 = ({ const bool t215216 = equal(get(self, NM(9), SITE(135066)), TX(2523)); t215216 ? Value(t215216) : ({ const Value t215215 = get(self, NM(1123), SITE(135067)); !truthy(t215215) ? t215215 : ({ const Value t215213 = listed({TX(4580), TX(1089), TX(13276)}); ({ const Value t215214[] = {get(self, NM(9), SITE(135068))}; invoke(t215213, NM(401), SITE(135069), t215214, uint32_t(1)); }); }); }); });
if (equal(eye3_85033, TX(448))) {
{
if (!truthy(crash2_85040)) {
return null;
}
bool k_85058 = equal(get(self, NM(9), SITE(135070)), TX(2523)); Value s2_85059 = ({ const Value t215217[] = {Value(((u_85038 - (k_85058 ? 0.04 : 0.25)) / (k_85058 ? 1.05 : 2.2)))}; call(G.ease10_3884, undefined, t215217, uint32_t(1)); }); Value free4_85060 = ({ const Value t215218 = get(q2_85035, NM(586), SITE(135071)); truthy(t215218) ? t215218 : Value((-1.0)); }); Value deep4_85061 = (k_85058 ? ({ const Value t215219[] = {Value(((num(get(p_85036, NM(482), SITE(135072))) - 0.9) / 2.0))}; call(G.clamp19_3882, undefined, t215219, uint32_t(1)); }) : Value(0.0)); double al_85062 = (({ double t215220 = (num(s2_85059) * (k_85058 ? (64.0 - (26.0 * num(deep4_85061))) : 34.0)); (t215220 * G.D6_3886); }) * num(free4_85060)); Value far6_85063 = ({ const Value t215221[] = {Value((-num(element(e_85034, 2.0)))), Value((k_85058 ? (2.9 + (num(get(C3_85037, NM(11), SITE(135073))) * 0.5)) : (6.2 + (num(get(C3_85037, NM(11), SITE(135074))) * 0.25)))), s2_85059}; call(G.mix14_3883, undefined, t215221, uint32_t(3)); }); Value high4_85064 = ({ const Value t215222[] = {element(e_85034, 1.0), Value((k_85058 ? ({ double t215223 = (1.2 + (num(get(C3_85037, NM(103), SITE(135075))) * 0.55)); (t215223 + (1.0 * num(deep4_85061))); }) : 2.5)), s2_85059}; call(G.mix14_3883, undefined, t215222, uint32_t(3)); }); Value tz_85065 = ({ const Value t215224[] = {Value(0.0), Value((k_85058 ? (num(get(C3_85037, NM(11), SITE(135076))) * 0.2) : 0.0)), s2_85059}; call(G.mix14_3883, undefined, t215224, uint32_t(3)); });
(void)({ const double t215226 = ({ double t215225 = (num(tz_85065) - (std::cos(al_85062) * num(far6_85063))); (t215225 - num(element(e_85034, 2.0))); }); set(o_85039, NM(101), Value(t215226), SITE(135077)); t215226; });
(void)({ const double t215228 = ({ double t215227 = (std::sin(al_85062) * num(far6_85063)); (t215227 + (num(get(p_85036, NM(301), SITE(135078))) * (k_85058 ? 0.5 : 1.0))); }); set(o_85039, NM(313), Value(t215228), SITE(135079)); t215228; });
(void)({ const double t215229 = (num(high4_85064) - num(element(e_85034, 1.0))); set(o_85039, NM(827), Value(t215229), SITE(135080)); t215229; });
double df_85066 = (num(tz_85065) - num(({ Value t215230 = element(e_85034, 2.0); add(t215230, get(o_85039, NM(101), SITE(135081))); }))); double dr_85067 = ({ Value t215231 = get(p_85036, NM(301), SITE(135082)); (num(t215231) - num(get(o_85039, NM(313), SITE(135083)))); });
(void)({ const double t215232 = (num(s2_85059) * std::atan2(dr_85067, Jmax(0.5, df_85066))); set(o_85039, NM(828), Value(t215232), SITE(135084)); t215232; });
(void)({ const double t215234 = (({ double t215233 = (-num(s2_85059)); (t215233 * std::atan2((num(high4_85064) - (num(get(C3_85037, NM(103), SITE(135085))) * 0.45)), Jhypot(df_85066, dr_85067))); }) * 0.62); set(o_85039, NM(323), Value(t215234), SITE(135086)); t215234; });
return o_85039;
}
}
Value a2_85041 = get(p_85036, NM(828), SITE(135087)); double ca_85042 = std::cos(num(a2_85041)); double sa_85043 = std::sin(num(a2_85041)); double cp_85044 = std::cos(num(get(p_85036, NM(323), SITE(135088)))); double sp_85045 = std::sin(num(get(p_85036, NM(323), SITE(135089)))); double cr_85046 = std::cos(num(get(p_85036, NM(652), SITE(135090)))); double sr_85047 = std::sin(num(get(p_85036, NM(652), SITE(135091))));
const Value t215235 = listOf(e_85034); Value x_85048 = element(t215235, 0.0); Value y_85049 = element(t215235, 1.0); Value z_85050 = element(t215235, 2.0); double head5_85051 = 0.0; double hp_85052 = 0.0; double hy2_85053 = 0.0;
if (truthy(({ const Value t215236 = crash2_85040; !truthy(t215236) ? t215236 : Value(equal(eye3_85033, TX(12647))); }))) {
{
double T4_85068 = (truthy(get(self, NM(1060), SITE(135094))) ? Jmax(0.09, (num(get(get(self, NM(1060), SITE(135092)), NM(807), SITE(135093))) * 1.15)) : 0.12); double h4_85069 = Jmin(1.0, num(get(self, NM(1135), SITE(135095)))); double w_85070 = (u_85038 - T4_85068);
(void)(head5_85051 = ((u_85038 < T4_85068) ? std::sin((((u_85038 / T4_85068) * M_PI) / 2.0)) : (std::exp(((-w_85070) * 5.5)) * std::cos((w_85070 * 7.5)))));
if (!truthy(get(self, NM(1060), SITE(135096)))) {
(void)(head5_85051 = (head5_85051 * 0.25));
}
(void)(hp_85052 = (((-head5_85051) * 0.3) * h4_85069));
(void)(hy2_85053 = ((({ double t215237 = head5_85051; (t215237 * num(element(get(self, NM(296), SITE(135097)), 2.0))); }) * 0.1) * h4_85069));
(void)(head5_85051 = (head5_85051 * (0.24 * std::sqrt(h4_85069))));
(void)(z_85050 = ({ Value t215238 = z_85050; add(t215238, Value(head5_85051)); }));
(void)(y_85049 = Value(({ Value t215239 = y_85049; (num(t215239) - (std::fabs(head5_85051) * 0.25)); })));
}
}
double X_85054 = ({ double t215240 = (num(x_85048) * cr_85046); (t215240 - (num(y_85049) * sr_85047)); }); double Y_85055 = ({ double t215241 = (num(x_85048) * sr_85047); (t215241 + (num(y_85049) * cr_85046)); }); double F6_85056 = ((num(z_85050) * cp_85044) - (Y_85055 * sp_85045)); double U2_85057 = ((num(z_85050) * sp_85045) + (Y_85055 * cp_85044));
(void)({ const double t215242 = (((F6_85056 * ca_85042) - (X_85054 * sa_85043)) - num(element(e_85034, 2.0))); set(o_85039, NM(101), Value(t215242), SITE(135098)); t215242; });
(void)({ const double t215244 = ({ Value t215243 = add(Value(((F6_85056 * sa_85043) + (X_85054 * ca_85042))), get(p_85036, NM(301), SITE(135099))); (num(t215243) - num(element(e_85034, 0.0))); }); set(o_85039, NM(313), Value(t215244), SITE(135100)); t215244; });
(void)({ const double t215246 = ({ Value t215245 = add(Value(U2_85057), get(p_85036, NM(104), SITE(135101))); (num(t215245) - num(element(e_85034, 1.0))); }); set(o_85039, NM(827), Value(t215246), SITE(135102)); t215246; });
(void)({ const Value t215247 = add(a2_85041, Value(hy2_85053)); set(o_85039, NM(828), t215247, SITE(135103)); t215247; });
(void)({ const Value t215250 = ({ const Value t215248[] = {({ Value t215249 = get(p_85036, NM(323), SITE(135104)); add(t215249, Value(hp_85052)); }), Value((-1.15)), Value(1.15)}; call(G.clamp19_3882, undefined, t215248, uint32_t(3)); }); set(o_85039, NM(323), t215250, SITE(135105)); t215250; });
(void)({ const Value t215252 = ({ const Value t215251[] = {get(p_85036, NM(652), SITE(135106)), Value((-0.5)), Value(0.5)}; call(G.clamp19_3882, undefined, t215251, uint32_t(3)); }); set(o_85039, NM(652), t215252, SITE(135107)); t215252; });
if ((equal(eye3_85033, TX(12648)) && equal(get(self, NM(9), SITE(135108)), TX(2523)))) {
{
(void)({ const Value t215253 = o_85039; const Value t215255 = get(t215253, NM(827), SITE(135109)); const Value t215256 = add(t215255, Value((0.15 * num(get(p_85036, NM(1738), SITE(135110)))))); set(t215253, NM(827), t215256, SITE(135111)); t215256; });
(void)({ const Value t215257 = o_85039; const Value t215259 = get(t215257, NM(323), SITE(135112)); const double t215260 = (num(t215259) - (0.03 * num(get(p_85036, NM(1738), SITE(135113))))); set(t215257, NM(323), Value(t215260), SITE(135114)); t215260; });
}
}
(void)({ const Value t215262 = made(SHAPE(2019), {Value((-hy2_85053)), Value((-hp_85052)), Value(head5_85051), Value((truthy(crash2_85040) ? ((({ double t215261 = (num(element(get(self, NM(296), SITE(135115)), 3.0)) * 1.5); (t215261 * Jmin(1.0, num(get(self, NM(1135), SITE(135116))))); }) * (1.0 - std::exp(((-u_85038) * 16.0)))) * (0.55 + (0.45 * std::exp(((-u_85038) * 3.0))))) : 0.0))}); set(o_85039, NM(3149), t215262, SITE(135117)); t215262; });
return o_85039;
}
// expect 132181
Value w14788(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85858 = c[0]; 
return ({ const bool t217481 = ({ Value t217479 = get(c2_85858, NM(2360), SITE(137403)); less(t217479, Value(G.RUN2_3947), 0); }); !t217481 ? Value(t217481) : Value(({ Value t217480 = get(get(get(c2_85858, NM(916), SITE(137404)), NM(2201), SITE(137405)), NM(909), SITE(137406)); double(i32(num(t217480)) | i32(num(get(get(c2_85858, NM(916), SITE(137407)), NM(1937), SITE(137408))))); })); });
}
// verdict 132464
Value w14808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t217780 = c[0]; needObject(t217780); Value t217781 = get(t217780, NM(1923), SITE(137668)); if (t217781.undef()) t217781 = null; Value margin_85895 = t217781; Value t217782 = get(t217780, NM(2212), SITE(137669)); if (t217782.undef()) t217782 = Value(false); Value record_85896 = t217782; Value t217783 = get(t217780, NM(1908), SITE(137670)); if (t217783.undef()) t217783 = null; Value best2_85897 = t217783; Value t217784 = get(t217780, NM(1919), SITE(137671)); if (t217784.undef()) t217784 = get(get(self, NM(916), SITE(137672)), NM(1919), SITE(137673)); Value et_85898 = t217784; Value t217785 = get(t217780, NM(1620), SITE(137674)); if (t217785.undef()) t217785 = Value(false); Value foul_85899 = t217785; 
Value n3_85900 = get(self, NM(916), SITE(137675)); Value p_85901 = get(self, NM(2884), SITE(137676)); Value L2_85902 = get(self, NM(3343), SITE(137677)); Value W6_85903 = get(self, NM(1019), SITE(137678)); Value I2_85904 = get(self, NM(3327), SITE(137679));
if (truthy(get(n3_85900, NM(3359), SITE(137680)))) {
return undefined;
}
(void)({ const bool t217786 = true; set(n3_85900, NM(3359), Value(t217786), SITE(137681)); t217786; });
(void)({ const double t217787 = 0.0; set(p_85901, NM(1667), Value(t217787), SITE(137682)); t217787; });
(void)({ const double t217788 = 0.0; set(self, NM(3332), Value(t217788), SITE(137683)); t217788; });
if (truthy(foul_85899)) {
{
(void)({ const Value t217789 = self; ({ const Value t217790[] = {Value(0.5), Value(1.0), listed({TX(13464), TX(13465), TX(985)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217789, NM(3345), SITE(137684), t217790, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t217791 = 0.0; set(p_85901, NM(3334), Value(t217791), SITE(137685)); t217791; });
(void)({ const double t217792 = 0.0; set(p_85901, NM(3336), Value(t217792), SITE(137686)); t217792; });
bool close3_85905 = (!looseEqual(margin_85895, null) && (std::fabs(num(margin_85895)) < 0.12)); bool won_85906 = (!looseEqual(margin_85895, null) && less(margin_85895, Value(0.0), 1));
if (!looseEqual(margin_85895, null)) {
(void)({ const Value t217793 = (won_85906 ? add(get(p_85901, NM(1903), SITE(137687)), Value(1.0)) : Value(0.0)); set(p_85901, NM(1903), t217793, SITE(137688)); t217793; });
}
Value big3_85907 = ({ const Value t217794[] = {Value(({ double t217799 = ({ double t217798 = ({ double t217795 = (((truthy(record_85896) ? 0.55 : 0.0) + (close3_85905 ? 0.4 : 0.0)) + (won_85906 ? 0.25 : 0.0)); (t217795 + (num(L2_85902) * 0.3)); }); (t217798 + (truthy(({ const Value t217797 = ({ const Value t217796 = best2_85897; !truthy(t217796) ? t217796 : et_85898; }); !truthy(t217797) ? t217797 : Value(less(et_85898, Value((num(best2_85897) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t217799 + (num(get(n3_85900, NM(1365), SITE(137689))) * 0.1)); }))}; call(G.lim2_3961, undefined, t217794, uint32_t(1)); });
if (truthy(get(n3_85900, NM(1219), SITE(137690)))) {
return undefined;
}
if (truthy(get(n3_85900, NM(930), SITE(137691)))) {
{
(void)({ const Value t217800 = self; ({ const Value t217801[] = {Value(0.6), Value(2.0), TX(985), made(SHAPE(2067), {Value(0.3), Value(1.5)})}; invoke(t217800, NM(3345), SITE(137692), t217801, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_85900, NM(1392), SITE(137693)))) {
{
bool kept14_85908 = false;
for (Walk t217802(({ Arr* t217803 = array(1); spread(t217803, get(self, NM(1331), SITE(137694))); Value{t217803}; })); t217802.next();) { Value v_85909 = t217802.now();
if (equal(get(v_85909, NM(1960), SITE(137695)), TX(802))) {
{
(void)({ const Value t217804 = self; ({ const Value t217805[] = {v_85909, Value((kept14_85908 ? 0.5 : 0.95))}; invoke(t217804, NM(890), SITE(137696), t217805, uint32_t(2)); }); });
(void)(kept14_85908 = true);
}
}
}
}
} else {
(void)({ const Value t217806 = self; ({ const Value t217807[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t217806, NM(1971), SITE(137697), t217807, uint32_t(3)); }); });
}
if (truthy(({ const Value t217808 = get(n3_85900, NM(1820), SITE(137698)); !truthy(t217808) ? t217808 : Value(!truthy(record_85896)); }))) {
{
(void)({ const Value t217809 = self; ({ const Value t217810[] = {Value(2.0), listed({TX(985), TX(802)}), made(SHAPE(2062), {Value(0.5)})}; invoke(t217809, NM(2576), SITE(137699), t217810, uint32_t(3)); }); });
return undefined;
}
}
if (less(big3_85907, Value(0.75), 1)) {
{
(void)({ const double t217811 = 1.0; set(self, NM(3331), Value(t217811), SITE(137700)); t217811; });
(void)({ const Value t217812 = self; ({ const Value t217813[] = {Value(2.0), TX(802), made(SHAPE(2068), {big3_85907, Value((truthy(get(n3_85900, NM(1392), SITE(137701))) ? 0.0 : 1.0))})}; invoke(t217812, NM(2576), SITE(137702), t217813, uint32_t(3)); }); });
(void)({ const Value t217814 = self; ({ const Value t217815[] = {Value(0.75), Value(2.0), listed({TX(802), TX(985)}), made(SHAPE(2067), {big3_85907, Value((1.6 + (num(({ const Value t217816 = self; invoke(t217816, NM(1282), SITE(137703), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t217814, NM(3345), SITE(137704), t217815, uint32_t(4)); }); });
(void)({ const Value t217817 = self; ({ const Value t217818[] = {Value(0.7), Value(2.0), TX(13471), made(SHAPE(2064), {Value((2.6 + (1.6 * num(({ const Value t217819 = self; invoke(t217819, NM(1282), SITE(137705), nullptr, uint32_t(0)); })))))})}; invoke(t217817, NM(3345), SITE(137706), t217818, uint32_t(4)); }); });
(void)({ const Value t217820 = self; ({ const Value t217821[] = {Value((truthy(({ const Value t217822 = record_85896; truthy(t217822) ? t217822 : Value(close3_85905); })) ? 0.9 : 0.3)), Value(2.0), TX(13461), made(SHAPE(2064), {Value((7.0 + (2.5 * num(({ const Value t217823 = self; invoke(t217823, NM(1282), SITE(137707), nullptr, uint32_t(0)); })))))})}; invoke(t217820, NM(3345), SITE(137708), t217821, uint32_t(4)); }); });
(void)({ const Value t217824 = self; ({ const Value t217825[] = {Value((0.3 + (num(W6_85903) * 0.6))), Value(2.0), listed({TX(452), TX(1233), TX(13459), TX(13472)}), made(SHAPE(2064), {add(Value(1.2), ({ const Value t217826 = self; invoke(t217826, NM(1282), SITE(137709), nullptr, uint32_t(0)); }))})}; invoke(t217824, NM(3345), SITE(137710), t217825, uint32_t(4)); }); });
if (truthy(record_85896)) {
{
(void)({ const Value t217827 = self; ({ const Value t217828[] = {Value((num(W6_85903) * 0.8)), Value(2.0), listed({TX(452), TX(13472), TX(1233)}), made(SHAPE(2064), {Value((3.6 + (num(({ const Value t217829 = self; invoke(t217829, NM(1282), SITE(137711), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t217827, NM(3345), SITE(137712), t217828, uint32_t(4)); }); });
if ((({ Value t217830 = get(self, NM(100), SITE(137713)); (num(t217830) - num(get(p_85901, NM(3337), SITE(137714)))); }) > 4.0)) {
{
(void)({ const Value t217831 = get(self, NM(100), SITE(137715)); set(p_85901, NM(3337), t217831, SITE(137716)); t217831; });
(void)({ const Value t217832 = self; ({ const Value t217833[] = {Value((num(W6_85903) * 0.5)), Value(2.0), TX(13470), made(SHAPE(2066), {Value(7.0), Value(0.7)})}; invoke(t217832, NM(3345), SITE(137717), t217833, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big3_85907, Value(0.35), 1)) {
{
(void)({ const double t217834 = Jmax(num(get(self, NM(3331), SITE(137718))), 0.75); set(self, NM(3331), Value(t217834), SITE(137719)); t217834; });
(void)({ const Value t217835 = self; ({ const Value t217836[] = {Value(2.0), ((close3_85905 && !won_85906) ? listed({TX(802), TX(13460)}) : listed({TX(802), TX(802), TX(985)})), made(SHAPE(2062), {big3_85907})}; invoke(t217835, NM(2576), SITE(137720), t217836, uint32_t(3)); }); });
(void)({ const Value t217837 = self; ({ const Value t217838[] = {Value(0.4), Value(2.0), TX(985), made(SHAPE(2067), {Value((num(big3_85907) * 0.8)), Value(2.4)})}; invoke(t217837, NM(3345), SITE(137721), t217838, uint32_t(4)); }); });
if ((won_85906 || looseEqual(margin_85895, null))) {
(void)({ const Value t217839 = self; ({ const Value t217840[] = {Value(0.2), Value(2.0), TX(13471), made(SHAPE(2064), {Value((2.6 + (1.6 * num(({ const Value t217841 = self; invoke(t217841, NM(1282), SITE(137722), nullptr, uint32_t(0)); })))))})}; invoke(t217839, NM(3345), SITE(137723), t217840, uint32_t(4)); }); });
} else {
(void)({ const Value t217842 = self; ({ const Value t217843[] = {Value((close3_85905 ? 0.4 : 0.15)), Value(2.0), TX(13468), made(SHAPE(2064), {Value((2.6 + (1.4 * num(({ const Value t217844 = self; invoke(t217844, NM(1282), SITE(137724), nullptr, uint32_t(0)); })))))})}; invoke(t217842, NM(3345), SITE(137725), t217843, uint32_t(4)); }); });
}
(void)({ const Value t217845 = self; ({ const Value t217846[] = {Value((num(W6_85903) * 0.4)), Value(2.0), listed({TX(1233), TX(13459), TX(452)}), made(SHAPE(2064), {Value((1.0 + (num(({ const Value t217847 = self; invoke(t217847, NM(1282), SITE(137726), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t217845, NM(3345), SITE(137727), t217846, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t217848 = get(self, NM(3348), SITE(137728)); !truthy(t217848) ? t217848 : Value(less(I2_85904, Value(0.2), 1)); }))) {
{
(void)({ const Value t217849 = self; ({ const Value t217850[] = {Value(2.0), listed({TX(742), TX(802), TX(985)}), made(SHAPE(2062), {Value(0.4)})}; invoke(t217849, NM(2576), SITE(137729), t217850, uint32_t(3)); }); });
(void)({ const Value t217851 = self; ({ const Value t217852[] = {Value(0.4), Value(2.0), TX(985), made(SHAPE(2067), {Value(0.2), Value(2.0)})}; invoke(t217851, NM(3345), SITE(137730), t217852, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_85895, null) && less(margin_85895, Value((-0.8)), 0))) {
{
(void)({ const Value t217853 = self; ({ const Value t217854[] = {Value(0.6), Value(1.0), listed({TX(985), TX(13465), TX(985)}), made(SHAPE(2062), {Value(0.15)})}; invoke(t217853, NM(3345), SITE(137731), t217854, uint32_t(4)); }); });
(void)({ const Value t217855 = self; ({ const Value t217856[] = {Value(0.12), Value(1.0), TX(13468), made(SHAPE(2064), {Value(1.2)})}; invoke(t217855, NM(3345), SITE(137732), t217856, uint32_t(4)); }); });
}
} else {
if (won_85906) {
(void)({ const Value t217857 = self; ({ const Value t217858[] = {Value(2.0), listed({TX(985), TX(985), TX(802)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217857, NM(2576), SITE(137733), t217858, uint32_t(3)); }); });
} else {
(void)({ const Value t217859 = self; ({ const Value t217860[] = {Value(0.7), Value(1.0), listed({TX(985), TX(985), TX(802)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217859, NM(3345), SITE(137734), t217860, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// alarm 132526
Value w14809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_85910 = get(self, NM(916), SITE(137735));
if (truthy(({ const Value t217863 = get(n3_85910, NM(1915), SITE(137736)); !truthy(t217863) ? t217863 : Value(({ double t217862 = ({ Value t217861 = get(self, NM(89), SITE(137737)); (num(t217861) - num(get(n3_85910, NM(832), SITE(137738)))); }); (t217862 < (G.CALM4_3957 + 1.0)); })); }))) {
{
(void)({ const bool t217864 = false; set(n3_85910, NM(1915), Value(t217864), SITE(137739)); t217864; });
(void)({ const Value t217865 = get(self, NM(89), SITE(137740)); set(n3_85910, NM(3360), t217865, SITE(137741)); t217865; });
(void)({ const Value t217866 = Value(array()); set(self, NM(560), t217866, SITE(137742)); t217866; });
}
}
if (truthy(get(n3_85910, NM(1915), SITE(137743)))) {
{
(void)({ const Value t217867 = self; ({ const Value t217868[] = {Value(3.0), listed({TX(997), TX(13460)}), made(SHAPE(2063), {Value(0.5), Value(true)})}; invoke(t217867, NM(2576), SITE(137744), t217868, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_85910, NM(3360), SITE(137745)))) {
(void)({ const double t217870 = ({ Value t217869 = get(n3_85910, NM(3360), SITE(137746)); Jmax(num(t217869), num(add(get(self, NM(89), SITE(137747)), Value(2.4)))); }); set(n3_85910, NM(3360), Value(t217870), SITE(137748)); t217870; });
}
(void)({ const Value t217871 = self; ({ const Value t217872[] = {Value(3.0), Value(0.4)}; invoke(t217871, NM(1971), SITE(137749), t217872, uint32_t(2)); }); });
(void)({ const double t217873 = Jmax(num(get(self, NM(1999), SITE(137750))), 0.9); set(self, NM(1999), Value(t217873), SITE(137751)); t217873; });
(void)({ const double t217875 = Jmax(num(({ const Value t217874 = get(self, NM(1424), SITE(137752)); truthy(t217874) ? t217874 : Value(0.0); })), 9.0); set(self, NM(1424), Value(t217875), SITE(137753)); t217875; });
(void)({ const Value t217876 = self; ({ const Value t217877[] = {Value(3.0), listed({TX(997), TX(13460), TX(997)}), made(SHAPE(2063), {Value(0.8), Value(true)})}; invoke(t217876, NM(2576), SITE(137754), t217877, uint32_t(3)); }); });
(void)({ const Value t217878 = self; invoke(t217878, NM(3350), SITE(137755), nullptr, uint32_t(0)); });
return undefined;
}
// young 132863
Value w14850(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_86045 = truthy(c.fn->held_()[0]);  Value v2_86050 = c[0]; 
return Value((!shock_86045 && (({ Value t218523 = get(self, NM(89), SITE(138383)); (num(t218523) - num(get(v2_86050, NM(320), SITE(138384)))); }) < 1.6)));
}
// function 132869
Value w14853(const Call& c) { (void)c;   const Value out7_86044 = c.fn->held_()[0];  Value v3_86056 = c[0]; 
return Value(!truthy(({ const Value t218527 = out7_86044; ({ const Value t218528[] = {Value(function(w14854, "", 1, {v3_86056}, 2))}; invoke(t218527, NM(8), SITE(138390), t218528, uint32_t(1)); }); })));
}
// deal 132954
Value w14868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_86093 = c[0]; 
if (truthy(({ const Value t218635 = ({ const bool t218632 = ((!truthy(({ const Value t218629 = self; invoke(t218629, NM(3379), SITE(138487), nullptr, uint32_t(0)); })) || !truthy(({ const Value t218630 = self; invoke(t218630, NM(309), SITE(138488), nullptr, uint32_t(0)); }))) || ({ Value t218631 = get(self, NM(2360), SITE(138489)); equal(t218631, Value(G.RUN2_3947)); })); t218632 ? Value(t218632) : get(self, NM(3381), SITE(138490)); }); truthy(t218635) ? t218635 : Value(less(({ const Value t218634 = add(({ const Value t218633 = get(self, NM(3382), SITE(138491)); truthy(t218633) ? t218633 : Value(0.0); }), dt_86093); set(self, NM(3382), t218634, SITE(138492)); t218634; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t218636 = 0.0; set(self, NM(3382), Value(t218636), SITE(138493)); t218636; });
Value need3_86094 = Value(object());
for (Walk t218637(G.HAND_3958); t218637.next();) { Value g_86095 = t218637.now();
{
(void)({ const Value t218639 = add(({ const Value t218638 = element(need3_86094, g_86095); truthy(t218638) ? t218638 : Value(0.0); }), Value(1.0)); put(need3_86094, g_86095, t218639); t218639; });
if (((({ Value t218640 = get(self, NM(1019), SITE(138494)); less(t218640, element(element(G.KIND11_3953, g_86095), 2.0), 0); }) || !truthy(element(get(self, NM(1752), SITE(138495)), g_86095))) || ({ Value t218642 = lengthOf(({ const Value t218641 = element(get(self, NM(657), SITE(138496)), g_86095); truthy(t218641) ? t218641 : Value(array()); }), SITE(138497)); less(t218642, element(need3_86094, g_86095), 3); }))) {
continue;
}
Value S37_86096 = get(self, NM(3328), SITE(138498)); double top2_86097 = (0.36 + (0.7 * num(get(self, NM(1019), SITE(138499))))); Value L2_86098 = ({ const Value t218643 = element(get(self, NM(1752), SITE(138500)), g_86095); ({ const Value t218644[] = {Value(function(w14869, "", 1, {Value(top2_86097), g_86095, S37_86096, self}, 2))}; invoke(t218643, NM(4), SITE(138501), t218644, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86098, SITE(138502)))) {
continue;
}
Value c2_86099 = element(L2_86098, double(i32(({ Value t218646 = ({ const Value t218645 = self; invoke(t218645, NM(1282), SITE(138503), nullptr, uint32_t(0)); }); (num(t218646) * num(lengthOf(L2_86098, SITE(138504)))); })) | i32(0.0)));
(void)({ const Value t218650 = ({ const Value t218648 = get(self, NM(657), SITE(138505)); const Value t218649 = g_86095; Value t218647 = element(t218648, t218649); if (!truthy(t218647)) { t218647 = Value(array()); put(t218648, t218649, t218647); } t218647; }); ({ const Value t218651[] = {get(c2_86099, NM(1), SITE(138506))}; invoke(t218650, NM(5), SITE(138507), t218651, uint32_t(1)); }); });
(void)({ const bool t218652 = true; set(self, NM(3381), Value(t218652), SITE(138508)); t218652; });
(void)({ const Value t218655 = ({ const Value t218653 = self; ({ const Value t218654[] = {get(c2_86099, NM(1), SITE(138509))}; invoke(t218653, NM(1221), SITE(138510), t218654, uint32_t(1)); }); }); ({ const Value t218656[] = {Value(function(w14870, "", 0, {self}, 2))}; invoke(t218655, NM(1232), SITE(138511), t218656, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 133221
Value w14902(const Call& c) { (void)c;     Value e_86199 = c[0]; 
return Value(({ double t219042 = ({ double t219041 = ({ Value t219038 = ({ const Value t219034 = e_86199; ({ const Value t219035[] = {TX(1735), TX(1681), TX(13486)}; invoke(t219034, NM(6), SITE(138883), t219035, uint32_t(3)); }); }); (num(t219038) * ({ double t219037 = ({ double t219036 = (num(get(e_86199, NM(3413), SITE(138884))) * 1.6); (t219036 + (num(get(e_86199, NM(3414), SITE(138885))) * 1.8)); }); (t219037 + (0.12 * num(get(e_86199, NM(389), SITE(138886))))); })); }); (t219041 * num(({ const Value t219039 = e_86199; ({ const Value t219040[] = {Value(50.0), Value(195.0)}; invoke(t219039, NM(510), SITE(138887), t219040, uint32_t(2)); }); }))); }); (t219042 * double(less(get(e_86199, NM(103), SITE(138888)), Value(1800.0), 0))); }));
}
// function 133354
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value e_86323 = c[0]; 
return Value((({ Value t219946 = ({ Value t219944 = ({ const Value t219942[] = {e_86323, TX(13529), TX(1767), TX(13524), TX(13530)}; call(G.at9_3969, undefined, t219942, uint32_t(5)); }); add(t219944, Value((equal(get(e_86323, NM(287), SITE(139323)), TX(13528)) ? (0.5 * num(({ const Value t219943[] = {e_86323, TX(7569), TX(7620), TX(1767), TX(13517)}; call(G.at9_3969, undefined, t219943, uint32_t(5)); }))) : 0.0))); }); (num(t219946) * num(({ const Value t219945[] = {e_86323, Value(1.6), Value(3.5)}; call(G.airy_3974, undefined, t219945, uint32_t(3)); }))); }) * 0.8));
}
// function 133362
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value e_86330 = c[0]; 
return Value((({ double t220006 = ({ Value t220004 = ({ Value t220002 = ({ const Value t219998 = e_86330; ({ const Value t219999[] = {Value(1800.0)}; invoke(t219998, NM(346), SITE(139346), t219999, uint32_t(1)); }); }); add(t220002, Value((0.5 * num(({ const Value t220000 = e_86330; ({ const Value t220001[] = {TX(253)}; invoke(t220000, NM(6), SITE(139347), t220001, uint32_t(1)); }); }))))); }); (num(t220004) * num(({ const Value t220003[] = {e_86330}; call(G.work_3972, undefined, t220003, uint32_t(1)); }))); }); (t220006 * num(({ const Value t220005[] = {get(e_86330, NM(294), SITE(139348)), Value((-4.0)), Value(3.0)}; call(G.up3_3967, undefined, t220005, uint32_t(3)); }))); }) * 0.3));
}
// big2 133407
Value w15075(const Call& c) { Globals& G = *now_; (void)c;     Value e_86372 = c[0]; 
return ({ const Value t220315[] = {e_86372, TX(290), TX(257), TX(258), TX(6082), TX(300), TX(15), TX(13499), TX(1788), TX(2030), TX(13513), TX(13521), TX(13505), TX(13507), TX(2144), TX(7794), TX(1785), TX(451), TX(13534), TX(13526), TX(2171), TX(1788)}; call(G.at9_3969, undefined, t220315, uint32_t(22)); });
}
// function 133409
Value w15077(const Call& c) { Globals& G = *now_; (void)c;     Value e_86374 = c[0]; 
return Value(({ double t220325 = ({ Value t220324 = ({ const Value t220321[] = {e_86374}; call(G.wet4_3977, undefined, t220321, uint32_t(1)); }); (num(t220324) * num(({ const Value t220322 = e_86374; ({ const Value t220323[] = {TX(1735), TX(7569), TX(2136), TX(1681), TX(13503), TX(13486)}; invoke(t220322, NM(6), SITE(139497), t220323, uint32_t(6)); }); }))); }); (t220325 * double(less(get(e_86374, NM(294), SITE(139498)), Value(1.0), 1))); }));
}
// function 133555
Value w15165(const Call& c) { (void)c;     Value e_86470 = c[0]; 
return Value((({ double t220820 = ({ Value t220817 = ({ const Value t220813 = e_86470; ({ const Value t220814[] = {TX(1711)}; invoke(t220813, NM(6), SITE(139736), t220814, uint32_t(1)); }); }); (num(t220817) * num(({ const Value t220815 = e_86470; ({ const Value t220816[] = {Value((-3.0)), Value(2.0)}; invoke(t220815, NM(493), SITE(139737), t220816, uint32_t(2)); }); }))); }); (t220820 * num(add(Value(0.25), ({ const Value t220818 = e_86470; ({ const Value t220819[] = {Value(55.0), Value(210.0)}; invoke(t220818, NM(510), SITE(139738), t220819, uint32_t(2)); }); })))); }) * 1.6));
}
// function 133584
Value w15192(const Call& c) { (void)c;     Value e_86497 = c[0]; 
return Value((({ Value t220985 = ({ const Value t220981 = e_86497; ({ const Value t220982[] = {TX(320), TX(1681), TX(7455)}; invoke(t220981, NM(6), SITE(139832), t220982, uint32_t(3)); }); }); (num(t220985) * num(({ const Value t220983 = e_86497; ({ const Value t220984[] = {Value((-2.0)), Value(3.0)}; invoke(t220983, NM(493), SITE(139833), t220984, uint32_t(2)); }); }))); }) * 0.8));
}
// wave 133744
Value w15277(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_86592 = c.fn->held_()[0];  Value p_86608 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t221670[] = {({ const Value t221671[] = {Value(77.0), Value(3.0), Value((num(get(S37_86592, NM(89), SITE(140256))) / num(p_86608)))}; call(G.noise_29, undefined, t221671, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_3989, undefined, t221670, uint32_t(3)); })))));
}
// function 134552
Value w15374(const Call& c) { (void)c;   const Value name_86995 = c.fn->held_()[0];  Value k_86997 = c[0]; 
return ({ const bool t223137 = equal(k_86997, name_86995); t223137 ? Value(t223137) : ({ const Value t223136 = ({ const Value t223130 = k_86997; ({ const Value t223131[] = {name_86995}; invoke(t223130, NM(468), SITE(141646), t223131, uint32_t(1)); }); }); !truthy(t223136) ? t223136 : ({ const Value t223132 = regex(TX(13592), ""); ({ const Value t223133[] = {({ const Value t223134 = k_86997; ({ const Value t223135[] = {lengthOf(name_86995, SITE(141647))}; invoke(t223134, NM(358), SITE(141648), t223135, uint32_t(1)); }); })}; invoke(t223132, NM(357), SITE(141649), t223133, uint32_t(1)); }); }); }); });
}
// ctxOk 134902
Value w15419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t223632; t223632 = ({ const Value t223633 = get(self, NM(103), SITE(142130)); if (t223633.none()) goto L223631; get(t223633, NM(3374), SITE(142131)); }); L223631: t223632; })) && !equal(get(get(get(self, NM(103), SITE(142132)), NM(3374), SITE(142133)), NM(633), SITE(142134)), TX(4271))));
}
// of2 135721
Value f15495(Value n3_87498, Value all6_87496) { 
return ({ const Value t224785 = all6_87496; ({ const Value t224786[] = {Value(function(w15496, "", 1, {n3_87498}, 2))}; invoke(t224785, NM(4), SITE(143257), t224786, uint32_t(1)); }); });
}
// setCar 135958
Value w15550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87633 = c[0]; Value car3_87634 = c[1]; 
if (!equal(i_87633, get(self, NM(302), SITE(143510)))) {
{
(void)({ const Value t225108 = Value(array()); set(self, NM(2054), t225108, SITE(143511)); t225108; });
(void)({ const Value t225109 = Value(array()); set(self, NM(1284), t225109, SITE(143512)); t225109; });
(void)({ const double t225110 = 0.0; set(self, NM(78), Value(t225110), SITE(143513)); t225110; });
(void)({ const Value t225111 = get(self, NM(736), SITE(143514)); invoke(t225111, NM(327), SITE(143515), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225112 = i_87633; set(self, NM(302), t225112, SITE(143516)); t225112; });
(void)({ const Value t225113 = car3_87634; set(self, NM(907), t225113, SITE(143517)); t225113; });
(void)({ const Value t225121 = ({ const Value t225120 = ({ Value t225115; t225115 = ({ const Value t225116 = car3_87634; if (t225116.none()) goto L225114; get(t225116, NM(2167), SITE(143518)); }); L225114: t225115; }); truthy(t225120) ? t225120 : ({ Value t225118; t225118 = ({ const Value t225119 = car3_87634; if (t225119.none()) goto L225117; get(t225119, NM(1812), SITE(143519)); }); L225117: t225118; }); }); set(self, NM(1965), t225121, SITE(143520)); t225121; });
(void)({ const Value t225122 = get(self, NM(2108), SITE(143521)); ({ const Value t225123[] = {i_87633, ({ Obj* t225124 = object(2); copyInto(t225124, car3_87634); t225124->put(NM(1413), null); Value{t225124}; })}; invoke(t225122, NM(2170), SITE(143522), t225123, uint32_t(2)); }); });
if (truthy(get(self, NM(283), SITE(143523)))) {
(void)({ const bool t225125 = true; set(get(self, NM(283), SITE(143524)), NM(2228), Value(t225125), SITE(143525)); t225125; });
}
Value d_87635 = get(self, NM(1965), SITE(143526));
if (truthy(d_87635)) {
{
(void)({ const Value t225128 = ({ const Value t225126 = get(d_87635, NM(29), SITE(143527)); ({ const Value t225127[] = {Value(function(w15551, "", 2, {d_87635}, 2))}; invoke(t225126, NM(41), SITE(143528), t225127, uint32_t(1)); }); }); set(self, NM(1741), t225128, SITE(143529)); t225128; });
(void)({ const Value t225133 = listed({Value((num(({ const Value t225129 = global(NM(39), SITE(143530)); ({ Arr* t225130 = array(1); spread(t225130, get(self, NM(1741), SITE(143531))); const Value t225130r = invoke(t225129, NM(412), SITE(143532), t225130->a, uint32_t(t225130->n)); keep(t225130); t225130r; }); })) * 1.12)), Value((num(({ const Value t225131 = global(NM(39), SITE(143533)); ({ Arr* t225132 = array(1); spread(t225132, get(d_87635, NM(29), SITE(143534))); const Value t225132r = invoke(t225131, NM(412), SITE(143535), t225132->a, uint32_t(t225132->n)); keep(t225132); t225132r; }); })) * 1.12))}); set(self, NM(38), t225133, SITE(143536)); t225133; });
}
}
return undefined;
}
// X 137224
Value f15635(double q2_88259, Value box10_88234, Value s2_88238, double m3_88241) { 
return ({ Value t227018 = ({ Value t227017 = get(box10_88234, NM(0), SITE(145160)); add(t227017, Value((num(get(box10_88234, NM(32), SITE(145161))) * 0.36))); }); add(t227018, Value(((q2_88259 - num(s2_88238)) * m3_88241))); });
}
// function 137385
Value w15653(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88343 = c.fn->held_()[0];  Value q2_88366 = c[0]; 
return Value((less(get(q2_88366, NM(283), SITE(145418)), s2_88343, 1) && (equal(get(q2_88366, NM(9), SITE(145419)), TX(17)) || ({ double t227241 = (num(get(q2_88366, NM(283), SITE(145420))) - num(s2_88343)); less(Value(t227241), ({ Value t227240 = get(G.REST4_4060, NM(496), SITE(145421)); add(t227240, get(G.STOP_570, NM(320), SITE(145422))); }), 0); }))));
}
// function 138708
Value w15792(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_88844 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_88848 = c[0]; Value i_88849 = c[1]; 
if ((!truthy(hit2_88844->v) && (std::fabs((num(v_88848) - num(element(get(get(self, NM(808), SITE(147395)), NM(80), SITE(147396)), i_88849)))) > 0.6))) {
(void)(hit2_88844->v = ({ Value t228916 = add(TX(1444), i_88849); add(t228916, (less(v_88848, element(get(get(self, NM(808), SITE(147397)), NM(80), SITE(147398)), i_88849), 1) ? TX(4405) : TX(1384))); }));
}
return undefined;
}
// toRace 139863
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89075 = c[0]; Value c2_89076 = c[1]; 
Value q2_89077 = ({ const Value t229349[] = {c2_89076}; call(G.expected_4214, undefined, t229349, uint32_t(1)); }); Value l_89078 = f4385(s2_89075, c2_89076, q2_89077, ({ const Value t229350[] = {c2_89076, q2_89077}; call(G.trapOf_4212, undefined, t229350, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_89078, SITE(147740))) ? glue({TX(13810), ({ const Value t229353 = ({ const Value t229351 = l_89078; ({ const Value t229352[] = {Value(function(w15896, "", 1, {}, 2))}; invoke(t229351, NM(41), SITE(147738), t229352, uint32_t(1)); }); }); ({ const Value t229354[] = {TX(2677)}; invoke(t229353, NM(42), SITE(147739), t229354, uint32_t(1)); }); }), TX(2621)}) : TX(13811));
}
// useLands 140214
Value w15941(const Call& c) { Globals& G = *now_; (void)c;     Value l_89154 = c[0]; Value now3_89155 = c[1]; 
Value k_89156 = ({ const Value t229543 = ({ Arr* t229538 = array(1); spread(t229538, ({ const Value t229539[] = {({ const Value t229541 = ({ const Value t229540 = l_89154; truthy(t229540) ? t229540 : Value(array()); }); ({ const Value t229542[] = {G.landOf3_4249}; invoke(t229541, NM(41), SITE(147864), t229542, uint32_t(1)); }); })}; construct(global(NM(161), SITE(147865)), t229539, uint32_t(1)); })); Value{t229538}; }); ({ const Value t229544[] = {Value(function(w15942, "", 1, {}, 2))}; invoke(t229543, NM(4), SITE(147866), t229544, uint32_t(1)); }); });
if (truthy(lengthOf(k_89156, SITE(147867)))) {
(void)(G.lands2_4265 = k_89156);
}
(void)(G.here_4266 = ({ const Value t229545[] = {now3_89155}; call(G.landOf3_4249, undefined, t229545, uint32_t(1)); }));
return undefined;
}
// title 140369
Value w15985(const Call& c) { (void)c;      
return TX(13855);
}
// function 140520
Value w16044(const Call& c) { (void)c;     Value x_89254 = c[0]; 
return get(x_89254, NM(101), SITE(147999));
}
// testdrive 140523
Value w16045(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89255 = c[0]; Value id_89256 = c[1]; 
(void)({ const Value t229699[] = {s2_89255}; call(G.free2_4282, undefined, t229699, uint32_t(1)); });
Value l_89257 = ({ const Value t229700 = get(s2_89255, NM(1600), SITE(148000)); ({ const Value t229701[] = {Value(function(w16046, "", 1, {id_89256}, 2))}; invoke(t229700, NM(469), SITE(148001), t229701, uint32_t(1)); }); });
(void)({ const Value t229702[] = {({ const Value t229703 = l_89257; !truthy(t229703) ? t229703 : Value(!truthy(get(l_89257, NM(1950), SITE(148002)))); }), TX(13882)}; call(G.need2_4281, undefined, t229702, uint32_t(2)); });
(void)({ const Value t229704[] = {s2_89255}; call(G.evening_4283, undefined, t229704, uint32_t(1)); });
(void)({ const Value t229705 = G.A2_4285; ({ const Value t229706[] = {s2_89255, id_89256}; invoke(t229705, NM(1859), SITE(148003), t229706, uint32_t(2)); }); });
(void)({ const bool t229707 = true; set(l_89257, NM(1950), Value(t229707), SITE(148004)); t229707; });
(void)({ const Value t229715 = ({ Arr* t229708 = array(1); spread(t229708, ({ const Value t229709[] = {({ Arr* t229710 = array(2); spread(t229710, get(l_89257, NM(1784), SITE(148005))); spread(t229710, ({ const Value t229713 = ({ const Value t229711 = get(get(l_89257, NM(907), SITE(148006)), NM(1801), SITE(148007)); ({ const Value t229712[] = {Value(function(w16047, "", 1, {}, 2))}; invoke(t229711, NM(4), SITE(148008), t229712, uint32_t(1)); }); }); ({ const Value t229714[] = {Value(function(w16048, "", 1, {}, 2))}; invoke(t229713, NM(41), SITE(148009), t229714, uint32_t(1)); }); })); Value{t229710}; })}; construct(global(NM(161), SITE(148010)), t229709, uint32_t(1)); })); Value{t229708}; }); set(l_89257, NM(1784), t229715, SITE(148011)); t229715; });
return undefined;
}
// function 140577
Value w16058(const Call& c) { (void)c;   const Value f3_89288 = c.fn->held_()[0];  Value y_89290 = c[0]; 
return Value(equal(get(y_89290, NM(101), SITE(148103)), f3_89288));
}
// finalPrice 141269
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value i_89515 = c[0]; Value t230806 = c[1]; if (t230806.undef()) t230806 = TX(2701); Value who4_89516 = t230806; 
return ({ const Value t230807[] = {({ Value t230812 = ({ const Value t230808[] = {Value((num(({ Value t230810; t230810 = ({ const Value t230811 = element(G.CARS3_4135, i_89515); if (t230811.none()) goto L230809; get(t230811, NM(259), SITE(148832)); }); L230809: t230810; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp28_4120, undefined, t230808, uint32_t(3)); }); add(t230812, Value((equal(who4_89516, TX(2701)) ? 0.0 : (3.0 * num(get(element(G.HANDS_4159, who4_89516), NM(1535), SITE(148833))))))); })}; call(G.round52_4125, undefined, t230807, uint32_t(1)); });
}
// fieldOf 141523
Value w16156(const Call& c) { (void)c;     Value e_89563 = c[0]; Value id_89564 = c[1]; 
return ({ Value t230884; t230884 = ({ const Value t230885 = get(e_89563, NM(1975), SITE(148908)); if (t230885.none()) goto L230883; element(t230885, id_89564); }); L230883: t230884; });
}
// function 142377
Value w16220(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89704 = c.fn->held_()[0];  Value c3_89716 = c[0]; 
return ({ const Value t231498[] = {s2_89704, c3_89716}; call(G.ready5_4215, undefined, t231498, uint32_t(2)); });
}
// travel 142541
Value w16334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_89905 = c[0]; 
(void)({ const Value t232255 = ({ const Value t232254 = get(self, NM(3282), SITE(150384)); invoke(t232254, NM(3274), SITE(150385), nullptr, uint32_t(0)); }); ({ const Value t232256[] = {TX(1978), v_89905}; invoke(t232255, NM(563), SITE(150386), t232256, uint32_t(2)); }); });
return undefined;
}
// factors 142684
Value w16352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_89962 = get(get(get(self, NM(3282), SITE(150672)), NM(131), SITE(150673)), NM(2158), SITE(150674)); Value d_89963 = (truthy(({ const Value t232462 = ({ const Value t232461 = r_89962; !truthy(t232461) ? t232461 : Value(!truthy(get(r_89962, NM(527), SITE(150677)))); }); !truthy(t232462) ? t232462 : get(get(r_89962, NM(100), SITE(150678)), NM(1968), SITE(150679)); })) ? ({ const Value t232459 = self; ({ const Value t232460[] = {get(r_89962, NM(100), SITE(150675))}; invoke(t232459, NM(831), SITE(150676), t232460, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_89962) ? listed({listed({Value(52.0), get(get(r_89962, NM(907), SITE(150680)), NM(1374), SITE(150681))}), listed({Value(53.0), get(get(r_89962, NM(907), SITE(150682)), NM(574), SITE(150683))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_89963))))}), listed({Value(76.0), ({ const Value t232463 = get(get(r_89962, NM(907), SITE(150684)), NM(763), SITE(150685)); truthy(t232463) ? t232463 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 142778
Value w16370(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_90031 = c.fn->held_()[0]; const Value t0_90032 = c.fn->held_()[1]; const Value broke_90028 = c.fn->held_()[2]; const Value S37_90030 = c.fn->held_()[3]; const Value car3_90027 = c.fn->held_()[4];   
Value t_90033 = get(host4_90031, NM(916), SITE(150922));
if (((((num(({ const Value t232631 = global(NM(1006), SITE(150923)); invoke(t232631, NM(916), SITE(150924), nullptr, uint32_t(0)); })) - num(t0_90032)) > 900.0) && less(get(t_90033, NM(2178), SITE(150925)), Value(0.0), 1)) || ((num(({ const Value t232632 = global(NM(1006), SITE(150926)); invoke(t232632, NM(916), SITE(150927), nullptr, uint32_t(0)); })) - num(t0_90032)) > 9000.0))) {
{
(void)({ const Value t232633 = host4_90031; ({ const Value t232634[] = {TX(1155), made(SHAPE(59), {Value(false)})}; invoke(t232633, NM(2174), SITE(150928), t232634, uint32_t(2)); }); });
(void)({ const Value t232635[] = {get(self, NM(341), SITE(150930))}; call(global(NM(2196), SITE(150929)), undefined, t232635, uint32_t(1)); });
if (truthy(broke_90028)) {
(void)({ const Value t232637 = ({ const Value t232636[] = {Value(function(w16371, "", 0, {host4_90031, S37_90030, car3_90027, broke_90028, self}, 2)), Value(200.0)}; call(global(NM(2199), SITE(150931)), undefined, t232636, uint32_t(2)); }); set(self, NM(341), t232637, SITE(150932)); t232637; });
}
}
}
return undefined;
}
// function 143379
Value w16412(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90087 = c[0]; 
return ({ const Value t232766[] = {p2_90087, made(SHAPE(787), {TX(14561)})}; call(G.mug_3738, undefined, t232766, uint32_t(2)); });
}
// stove 144049
Value w16536(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_4439;
}
// answer 144936
Value w16639(const Call& c) { (void)c;     Value shop2_90664 = c[0]; Value id_90665 = c[1]; Value n3_90666 = c[2]; Value S37_90667 = c[3]; 
if ((equal(id_90665, TX(921)) || equal(id_90665, TX(3660)))) {
{
(void)({ const Value t234189[] = {TX(6243)}; call(S37_90667, undefined, t234189, uint32_t(1)); });
if ((equal(n3_90666, Value(3.0)) && !truthy(get(shop2_90664, NM(1904), SITE(152260))))) {
(void)({ const Value t234190 = shop2_90664; ({ const Value t234191[] = {TX(2706), TX(14726), Value(0.6)}; invoke(t234190, NM(3673), SITE(152261), t234191, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_90665, TX(3653))) {
{
(void)({ const Value t234192[] = {TX(4120), Value((-6.0))}; call(S37_90667, undefined, t234192, uint32_t(2)); });
if ((!truthy(get(shop2_90664, NM(1904), SITE(152262))) && equal(n3_90666, Value(1.0)))) {
(void)({ const Value t234193 = shop2_90664; ({ const Value t234194[] = {TX(2706), TX(14727), Value(0.5)}; invoke(t234193, NM(3673), SITE(152263), t234194, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_90665, TX(3657))) {
{
(void)({ const Value t234195[] = {TX(3647), Value((-8.0))}; call(S37_90667, undefined, t234195, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_90665, TX(3658))) {
{
(void)({ const Value t234196[] = {TX(1143), Value((-6.0))}; call(S37_90667, undefined, t234196, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_90665, TX(3656)) || equal(id_90665, TX(3654)))) {
{
(void)({ const Value t234197[] = {TX(14728)}; call(S37_90667, undefined, t234197, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t234198 = id_90665; ({ const Value t234199[] = {TX(1348)}; invoke(t234198, NM(468), SITE(152264), t234199, uint32_t(1)); }); }))) {
{
(void)({ const Value t234200[] = {TX(434)}; call(S37_90667, undefined, t234200, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 145031
Value w16647(const Call& c) { Globals& G = *now_; (void)c;   const Value i_90679 = c.fn->held_()[0]; const Value h4_90688 = c.fn->held_()[1]; const Value t_90683 = c.fn->held_()[2]; const Value pull2_90684 = c.fn->held_()[3]; const Value d_90686 = c.fn->held_()[4];  Value p2_90690 = c[0]; 
return ({ const Value t234228[] = {p2_90690, (equal(i_90679, ({ 0.0; undefined; })) ? Value(({ double t234229 = (G.BEAM2_4427 - 0.7); Jmin(t234229, num(add(h4_90688, Value(0.3)))); })) : h4_90688), Value(0.0), t_90683, pull2_90684, d_90686}; call(G.blockAt_4461, undefined, t234228, uint32_t(6)); });
}
// function 145202
Value w16692(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90785 = c[0]; 
const Value t234514 = c2_90785; needObject(t234514); Value P14_90786 = get(t234514, NM(99), SITE(152471)); Value r_90787 = ({ const Value t234515[] = {TX(2705), Value((num(get(P14_90786, NM(37), SITE(152472))) - 0.5))}; construct(G.Way2_4397, t234515, uint32_t(2)); }); Value h4_90788 = ({ const Value t234516[] = {TX(2706), get(P14_90786, NM(562), SITE(152473))}; construct(G.Way2_4397, t234516, uint32_t(2)); }); Value has8_90789 = made(SHAPE(97), {TX(387), TX(3958)});
(void)({ const Value t234519 = ({ const Value t234517 = r_90787; ({ const Value t234518[] = {Value((num(get(P14_90786, NM(562), SITE(152474))) - 0.72)), Value(1.0), has8_90789}; invoke(t234517, NM(895), SITE(152475), t234518, uint32_t(3)); }); }); ({ const Value t234520[] = {Value(1.0)}; invoke(t234519, NM(117), SITE(152476), t234520, uint32_t(1)); }); });
Value t0_90790 = get(r_90787, NM(89), SITE(152477));
(void)({ const Value t234527 = ({ const Value t234525 = ({ const Value t234523 = ({ const Value t234521 = r_90787; ({ const Value t234522[] = {TX(930), Value(3.4), has8_90789}; invoke(t234521, NM(899), SITE(152478), t234522, uint32_t(3)); }); }); ({ const Value t234524[] = {TX(803), Value(1.8)}; invoke(t234523, NM(899), SITE(152479), t234524, uint32_t(2)); }); }); ({ const Value t234526[] = {Value((num(get(P14_90786, NM(37), SITE(152480))) - 0.5)), Value(1.1), made(SHAPE(94), {TX(3648)})}; invoke(t234525, NM(895), SITE(152481), t234526, uint32_t(3)); }); }); ({ const Value t234528[] = {Value(1.0)}; invoke(t234527, NM(85), SITE(152482), t234528, uint32_t(1)); }); });
(void)({ const Value t234541 = ({ const Value t234539 = ({ const Value t234537 = ({ const Value t234535 = ({ const Value t234533 = ({ const Value t234531 = ({ const Value t234529 = h4_90788; ({ const Value t234530[] = {Value((num(t0_90790) - 0.3))}; invoke(t234529, NM(912), SITE(152483), t234530, uint32_t(1)); }); }); ({ const Value t234532[] = {Value((-1.0))}; invoke(t234531, NM(117), SITE(152484), t234532, uint32_t(1)); }); }); ({ const Value t234534[] = {TX(952), Value(3.4)}; invoke(t234533, NM(899), SITE(152485), t234534, uint32_t(2)); }); }); ({ const Value t234536[] = {TX(930), Value(2.4), has8_90789}; invoke(t234535, NM(899), SITE(152486), t234536, uint32_t(3)); }); }); ({ const Value t234538[] = {Value(1.0)}; invoke(t234537, NM(117), SITE(152487), t234538, uint32_t(1)); }); }); ({ const Value t234540[] = {TX(773), Value(1.4)}; invoke(t234539, NM(899), SITE(152488), t234540, uint32_t(2)); }); }); invoke(t234541, NM(85), SITE(152489), nullptr, uint32_t(0)); });
return made(SHAPE(2352), {add(({ const Value t234542[] = {r_90787, h4_90788}; call(G.longest_4398, undefined, t234542, uint32_t(2)); }), Value(0.3)), TX(14745), listed({listed({add(t0_90790, Value(0.3)), TX(2705), TX(14746)}), listed({add(t0_90790, Value(3.6)), TX(2706), TX(14747)})}), Value(array()), Value(function(w16693, "at", 1, {h4_90788, r_90787}, 2))});
}
// answer 145252
Value w16718(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_4543;
}
// function 145661
Value w16761(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90826 = c.fn->held_()[0]; const Value P14_90828 = c.fn->held_()[1]; const double L2_90831 = num(c.fn->held_()[2]); const double u_90827 = num(c.fn->held_()[3]);  Value p_90834 = c[0]; 
return ({ const Value t234644 = p_90834; ({ const Value t234645[] = {({ Value t234646 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t234646, Jmod(std::floor((num(get(c2_90826, NM(89), SITE(152585))) / 27.0)), 5.0)); }), ({ const Value t234647[] = {Value((num(get(P14_90828, NM(37), SITE(152586))) - 2.6)), add(add(get(P14_90828, NM(37), SITE(152587)), Value(L2_90831)), Value(1.0)), Value(u_90827)}; call(G.mix22_4484, undefined, t234647, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1981), {Value(0.0), Value(1.0), Value((u_90827 * 60.0))})}; invoke(t234644, NM(907), SITE(152588), t234645, uint32_t(5)); }); });
}
// function 146445
Value w16848(const Call& c) { (void)c;     Value c2_91073 = c[0]; 
return ({ const Value t235355 = c2_91073; ({ const Value t235356[] = {TX(651), Value(function(w16849, "", 1, {c2_91073}, 2))}; invoke(t235355, NM(2073), SITE(153084), t235356, uint32_t(2)); }); });
}
// function 146762
Value w16920(const Call& c) { (void)c;      
return Value(1.0);
}
// function 146995
Value w16949(const Call& c) { (void)c;     Value p4_91312 = c[0]; 
return ({ const Value t236127 = p4_91312; ({ const Value t236128[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3704)}; invoke(t236127, NM(313), SITE(153616), t236128, uint32_t(5)); }); });
}
// function 147010
Value w16953(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91318 = c[0]; 
(void)({ const Value t236139 = p3_91318; ({ const Value t236140[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t236139, NM(82), SITE(153620), t236140, uint32_t(3)); }); });
(void)({ const Value t236141 = p3_91318; ({ const Value t236142[] = {TX(14951), TX(2487), G.INK14_4555, Value(0.012)}; invoke(t236141, NM(285), SITE(153621), t236142, uint32_t(4)); }); });
{ double n3_91319 = 0.0;
for (; (n3_91319 < 11.0); (n3_91319 = (n3_91319 + 1.0))) {
(void)({ const Value t236144 = p3_91318; ({ const Value t236145[] = {glue({TX(2295), Value(((-0.42) + (n3_91319 * 0.08))), TX(14952), Value((0.05 * std::sin((n3_91319 * 3.0)))), TX(14953), Value((0.1 * std::cos((n3_91319 * 2.0)))), TX(335), Value((0.24 + (0.08 * std::sin(n3_91319))))}), Value(0.0), (truthy(double(i32(n3_91319) & i32(1.0))) ? TX(14954) : TX(2486)), Value(0.014)}; invoke(t236144, NM(285), SITE(153622), t236145, uint32_t(4)); }); });
} }
(void)({ const Value t236146 = p3_91318; ({ const Value t236147[] = {TX(14955), Value(0.0), TX(2486), Value(0.02)}; invoke(t236146, NM(285), SITE(153623), t236147, uint32_t(4)); }); });
return undefined;
}
// function 147142
Value w16973(const Call& c) { (void)c;     Value c2_91376 = c[0]; 
const Value t236299 = c2_91376; needObject(t236299); Value V3_91377 = get(t236299, NM(2067), SITE(153737)); Value P14_91378 = get(t236299, NM(99), SITE(153738));
{ Box* n3_91379 = box(Value(0.0));
for (bool t236300 = false;; t236300 = true) { if (t236300) { n3_91379 = box(n3_91379->v); (n3_91379->v = Value((num(n3_91379->v) + 1.0)));
 } if (!less(n3_91379->v, Value(7.0), 0)) break;
{
Value a2_91380 = ({ Value t236302 = ({ Value t236301 = add(get(P14_91378, NM(37), SITE(153739)), Value(0.5)); add(t236301, Value((num(n3_91379->v) * 1.05))); }); add(t236302, Value((0.2 * std::sin((num(n3_91379->v) * 7.0))))); }); double j_91381 = (truthy(({ const Value t236303 = get(get(c2_91376, NM(283), SITE(153740)), NM(494), SITE(153741)); !truthy(t236303) ? t236303 : Value(Jmod(num(n3_91379->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t236304 = get(c2_91376, NM(702), SITE(153742)); ({ const Value t236305[] = {({ const Value t236306 = c2_91376; ({ const Value t236307[] = {a2_91380}; invoke(t236306, NM(300), SITE(153743), t236307, uint32_t(1)); }); }), Value(({ Value t236310 = get(V3_91377, NM(808), SITE(153744)); (num(t236310) - ({ double t236309 = (0.62 + (0.05 * std::sin(num(({ double t236308 = (num(get(c2_91376, NM(89), SITE(153745))) * 2.0); add(Value(t236308), n3_91379->v); }))))); (t236309 * num(get(V3_91377, NM(88), SITE(153746)))); })); })), Value(function(w16974, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91379), 0)}, 2))}; invoke(t236304, NM(6), SITE(153747), t236305, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 148474
Value w17084(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_91689 = c.fn->held_()[0];  Value t_91703 = c[0]; 
return ({ const Value t236916 = a2_91689; ({ const Value t236917[] = {Value(({ double t236918 = G.HALF7_4629; Jmax(t236918, num(add(t_91703, Value(G.HALF7_4629)))); }))}; invoke(t236916, NM(6), SITE(154102), t236917, uint32_t(1)); }); });
}
// function 148822
Value w17104(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91731 = c.fn->held_()[0]; const bool run9_91734 = truthy(c.fn->held_()[1]);  Value p2_91737 = c[0]; 
(void)({ const Value t236948 = p2_91737; ({ const Value t236949[] = {Value(0.0), Value(0.06), Value(0.4)}; invoke(t236948, NM(82), SITE(154119), t236949, uint32_t(3)); }); });
(void)({ const Value t236950[] = {p2_91737, made(SHAPE(2383), {t_91731, Value(run9_91734), Value(less(t_91731, Value(6.9), 1))})}; call(G.mouse_3754, undefined, t236950, uint32_t(2)); });
return undefined;
}
// some2 149662
static Sleeper g17276(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_92158 = c.fn->held_()[0]; const Value c2_92149 = c.fn->held_()[1]; const Value get_92152 = c.fn->held_()[2]; const Value put5_92159 = c.fn->held_()[3]; Box* miss_92160 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_92177 = undefined;
for (; truthy(({ const Value t238148 = (k_92177 = ({ const Value t238147 = l_92158; invoke(t238147, NM(369), SITE(155130), nullptr, uint32_t(0)); })); !truthy(t238148) ? t238148 : Value(equal(get(self, NM(1854), SITE(155131)), c2_92149)); })); ) {
{ bool t238151 = false; Value t238150; try {
Value b_92178 = (co_await Wait{({ const Value t238152[] = {glue({get(self, NM(3698), SITE(155132)), k_92177, TX(13481)}), TX(15083)}; call(get_92152, undefined, t238152, uint32_t(2)); })});
(void)({ const Value t238153[] = {k_92177, (co_await Wait{f17269(b_92178, c2_92149)})}; call(put5_92159, undefined, t238153, uint32_t(2)); });
}
 catch (Thrown& t238149) { t238151 = true; t238150 = t238149.v; } if (t238151) { Value e_92179 = t238150;
(void)({ const Value t238154 = get(self, NM(1970), SITE(155133)); ({ const Value t238155[] = {k_92177}; invoke(t238154, NM(611), SITE(155134), t238155, uint32_t(1)); }); });
(miss_92160->v = Value((num(miss_92160->v) + 1.0)));
(void)({ const Value t238156 = global(NM(2151), SITE(155135)); ({ const Value t238157[] = {TX(15084), k_92177, e_92179}; invoke(t238156, NM(58), SITE(155136), t238157, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w17276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150604
Value w17426(const Call& c) { (void)c;   const Value c2_92622 = c.fn->held_()[0];  Value q2_92628 = c[0]; 
return Value(({ Value t239847 = get(q2_92628, NM(302), SITE(156826)); equal(t239847, get(c2_92622, NM(302), SITE(156827))); }));
}
// close 151395
Value w17560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(84), SITE(157490)))) {
return undefined;
}
(void)({ const bool t240634 = false; set(self, NM(84), Value(t240634), SITE(157491)); t240634; });
if (truthy(get(get(self, NM(623), SITE(157492)), NM(100), SITE(157493)))) {
(void)({ Value t240636; t240636 = ({ const Value t240637 = get(self, NM(3282), SITE(157494)); const Value t240638 = get(t240637, NM(1971), SITE(157495)); if (t240638.none()) goto L240635; call(t240638, t240637, nullptr, uint32_t(0)); }); L240635: t240636; });
}
(void)({ Value t240640; t240640 = ({ const Value t240641 = get(self, NM(879), SITE(157496)); if (t240641.none()) goto L240639; invoke(t240641, NM(3701), SITE(157497), nullptr, uint32_t(0)); }); L240639: t240640; });
if (truthy(get(self, NM(1997), SITE(157498)))) {
{
(void)({ const bool t240642 = false; set(self, NM(1997), Value(t240642), SITE(157499)); t240642; });
(void)({ Value t240644; t240644 = ({ const Value t240645 = get(self, NM(3282), SITE(157500)); const Value t240646 = get(t240645, NM(1859), SITE(157501)); if (t240646.none()) goto L240643; ({ const Value t240647[] = {null}; call(t240646, t240645, t240647, uint32_t(1)); }); }); L240643: t240644; });
}
}
(void)({ const Value t240648 = null; set(get(self, NM(623), SITE(157502)), NM(100), t240648, SITE(157503)); t240648; });
(void)({ const Value t240649 = null; set(get(self, NM(623), SITE(157504)), NM(1904), t240649, SITE(157505)); t240649; });
(void)({ const Value t240650 = get(get(self, NM(435), SITE(157506)), NM(43), SITE(157507)); ({ const Value t240651[] = {TX(4333)}; invoke(t240650, NM(2240), SITE(157508), t240651, uint32_t(1)); }); });
(void)({ const Value t240652 = get(self, NM(259), SITE(157509)); invoke(t240652, NM(2240), SITE(157510), nullptr, uint32_t(0)); });
Value d_92942 = get(self, NM(1298), SITE(157511));
(void)({ const Value t240653 = null; set(self, NM(1298), t240653, SITE(157512)); t240653; });
(void)({ Value t240655; t240655 = ({ const Value t240656 = d_92942; if (t240656.none()) goto L240654; call(t240656, undefined, nullptr, uint32_t(0)); }); L240654: t240655; });
return undefined;
}
// label 152364
Value w17692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_93467 = ({ Value t241979; t241979 = ({ const Value t241980 = get(self, NM(2013), SITE(158307)); if (t241980.none()) goto L241978; ({ const Value t241981[] = {Value(function(w17693, "", 1, {self}, 2))}; invoke(t241980, NM(469), SITE(158308), t241981, uint32_t(1)); }); }); L241978: t241979; }); bool key7_93468 = ({ const bool t241986 = !!truthy(({ Value t241983; t241983 = get(({ const Value t241984 = get(self, NM(3282), SITE(158309)); const Value t241985 = get(t241984, NM(3744), SITE(158310)); if (t241985.none()) goto L241982; call(t241985, t241984, nullptr, uint32_t(0)); }), NM(557), SITE(158311)); L241982: t241983; })); set(self, NM(557), Value(t241986), SITE(158312)); t241986; });
for (Keys t241987(get(self, NM(3730), SITE(158313))); t241987.next();) { Value id_93470 = t241987.now();
{
(void)({ const Value t241988 = element(get(self, NM(3730), SITE(158314)), id_93470); ({ const Value t241989[] = {TX(4452), Value(toStr(Value(equal(id_93470, get(self, NM(84), SITE(158315))))))}; invoke(t241988, NM(2217), SITE(158316), t241989, uint32_t(2)); }); });
(void)({ const Value t241990 = get(element(get(self, NM(3730), SITE(158317)), id_93470), NM(43), SITE(158318)); ({ const Value t241991[] = {TX(1957), Value(equal(id_93470, ({ const Value t241992 = get(self, NM(84), SITE(158319)); truthy(t241992) ? t241992 : get(self, NM(1284), SITE(158320)); })))}; invoke(t241990, NM(44), SITE(158321), t241991, uint32_t(2)); }); });
}
}
(void)({ const Value t241993 = get(get(self, NM(259), SITE(158322)), NM(43), SITE(158323)); ({ const Value t241994[] = {TX(15404), Value(!!truthy(get(self, NM(84), SITE(158324))))}; invoke(t241993, NM(44), SITE(158325), t241994, uint32_t(2)); }); });
(void)({ const Value t241995 = get(get(self, NM(259), SITE(158326)), NM(43), SITE(158327)); ({ const Value t241996[] = {TX(15136), Value(((!!truthy(get(self, NM(84), SITE(158328))) && !truthy(get(self, NM(636), SITE(158329)))) && ({ Value t241998 = get(self, NM(89), SITE(158330)); less(t241998, ({ Value t241997 = G.END_4816; element(t241997, get(self, NM(84), SITE(158331))); }), 0); })))}; invoke(t241995, NM(44), SITE(158332), t241996, uint32_t(2)); }); });
(void)({ Value t242006 = get(self, NM(1956), SITE(158337)); ({ const Value t242005 = (truthy(s2_93467) ? glue({TX(15405), ({ const Value t242004 = ({ Value t242000; t242000 = ({ const Value t242001 = get(self, NM(3282), SITE(158333)); const Value t242002 = get(t242001, NM(1478), SITE(158334)); if (t242002.none()) goto L241999; ({ const Value t242003[] = {get(s2_93467, NM(60), SITE(158335))}; call(t242002, t242001, t242003, uint32_t(1)); }); }); L241999: t242000; }); !t242004.none() ? t242004 : get(s2_93467, NM(60), SITE(158336)); }), TX(15406), (key7_93468 ? TX(15407) : TX(15408)), TX(15409)}) : glue({TX(15410), (key7_93468 ? TX(15407) : TX(15408)), TX(15411)})); set(t242006, NM(2214), t242005, SITE(158338)); t242005; }); });
return undefined;
}
// function 153479
Value w17831(const Call& c) { (void)c;   const Value w_94099 = c.fn->held_()[0]; const Value h4_94100 = c.fn->held_()[1];  Value __94104 = c[0]; Value j_94105 = c[1]; 
return listed({Value(({ double t243640 = (num(w_94099) / 2.0); (t243640 - ((num(add(j_94105, Value(1.0))) * num(w_94099)) / 13.0)); })), Value(({ double t243641 = (-num(h4_94100)); (t243641 + (truthy(Jmod(num(j_94105), 2.0)) ? 0.004 : 0.0)); }))});
}
// count 153661
Value w17854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t243826 = get(self, NM(259), SITE(159846)); ({ const bool t243825 = !truthy(get(self, NM(900), SITE(159845))); set(t243826, NM(2250), Value(t243825), SITE(159847)); t243825; }); });
return undefined;
}
// at11 153734
Value f17864(Value c2_94226, Value f3_94227, double g_94218, double w_94216, double h4_94217) { Globals& G = *now_; 
return ({ const Value t243996 = ({ const Value t243993[] = {({ const Value t243994 = c2_94226; ({ const Value t243995[] = {TX(454)}; invoke(t243994, NM(722), SITE(159934), t243995, uint32_t(1)); }); }), Value(g_94218)}; construct(G.Pen7_4854, t243993, uint32_t(2)); }); ({ const Value t243997[] = {Value((w_94216 / 2.0)), Value((h4_94217 - (G.DOWN3_4863 * g_94218))), f3_94227}; invoke(t243996, NM(6), SITE(159935), t243997, uint32_t(3)); }); });
}
// back 154161
Value w17924(const Call& c) { Globals& G = *now_; (void)c;     Value p_94558 = c[0]; Value w_94559 = c[1]; Value h4_94560 = c[2]; 
(void)({ const Value t244630[] = {p_94558, w_94559, h4_94560, TX(15681), TX(15682)}; call(G.night9_4897, undefined, t244630, uint32_t(5)); });
{ double i_94561 = 0.0;
for (; (i_94561 < 16.0); (i_94561 = (i_94561 + 1.0))) {
(void)({ const Value t244632 = p_94558; ({ const Value t244633[] = {Value((i_94561 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t244634[] = {Value(1.0), Value(i_94561)}; call(G.hash_28, undefined, t244634, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t244635[] = {Value(2.0), Value(i_94561)}; call(G.hash_28, undefined, t244635, uint32_t(2)); }))))), TX(15683), Value(0.0)}; invoke(t244632, NM(133), SITE(160270), t244633, uint32_t(5)); }); });
} }
{ double i_94562 = 0.0;
for (; (i_94562 < 9.0); (i_94562 = (i_94562 + 1.0))) {
(void)({ const Value t244637 = p_94558; ({ const Value t244638[] = {Value(({ double t244640 = (0.6 + (i_94562 * 1.2)); (t244640 + (0.5 * num(({ const Value t244639[] = {Value(3.0), Value(i_94562)}; call(G.hash_28, undefined, t244639, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t244641[] = {Value(4.0), Value(i_94562)}; call(G.hash_28, undefined, t244641, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_94562, 3.0)) ? TX(3820) : TX(15684)), Value(0.0)}; invoke(t244637, NM(313), SITE(160271), t244638, uint32_t(6)); }); });
} }
(void)({ const Value t244642 = p_94558; ({ const Value t244643[] = {Value((-0.1)), Value(0.3), add(w_94559, Value(0.2)), Value(0.32), TX(15685), Value(0.0)}; invoke(t244642, NM(313), SITE(160272), t244643, uint32_t(6)); }); });
(void)({ const Value t244644[] = {p_94558, w_94559, TX(15686), Value(0.34)}; call(G.tarmac2_4899, undefined, t244644, uint32_t(4)); });
(void)({ const Value t244645 = p_94558; ({ const Value t244646[] = {Value((-0.1)), Value(0.3), add(w_94559, Value(0.2)), Value(0.025), TX(3412), Value(0.0)}; invoke(t244645, NM(313), SITE(160273), t244646, uint32_t(6)); }); });
{ double a2_94563 = 0.3;
for (; less(Value(a2_94563), w_94559, 0); (void)(a2_94563 = (a2_94563 + 1.35))) {
(void)({ const Value t244648 = p_94558; ({ const Value t244649[] = {Value(a2_94563), Value(0.34), Value(0.07), Value(0.44), TX(15687)}; invoke(t244648, NM(313), SITE(160274), t244649, uint32_t(5)); }); });
} }
(void)({ const Value t244650 = p_94558; ({ const Value t244651[] = {Value((-0.1)), Value(0.62), add(w_94559, Value(0.2)), Value(0.17), ({ const Value t244652 = p_94558; ({ const Value t244653[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(15687)}), listed({Value(0.5), TX(4018)}), listed({Value(1.0), TX(2393)})}; invoke(t244652, NM(362), SITE(160275), t244653, uint32_t(7)); }); })}; invoke(t244650, NM(313), SITE(160276), t244651, uint32_t(5)); }); });
(void)({ const Value t244654 = p_94558; ({ const Value t244655[] = {Value((-0.1)), Value(0.695), add(w_94559, Value(0.2)), Value(0.02), TX(2404), Value(0.0)}; invoke(t244654, NM(313), SITE(160277), t244655, uint32_t(6)); }); });
(void)({ const Value t244656 = p_94558; ({ const Value t244657[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(3874)}; invoke(t244656, NM(313), SITE(160278), t244657, uint32_t(5)); }); });
(void)({ const Value t244658 = p_94558; ({ const Value t244659[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(3874)}; invoke(t244658, NM(313), SITE(160279), t244659, uint32_t(5)); }); });
(void)({ const Value t244660 = p_94558; ({ const Value t244661[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(15688), G.INK21_4878, Value(0.04)}; invoke(t244660, NM(313), SITE(160280), t244661, uint32_t(7)); }); });
(void)({ const Value t244662 = p_94558; ({ const Value t244663[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(3877), Value(0.03), Value(0.02)}; invoke(t244662, NM(313), SITE(160281), t244663, uint32_t(8)); }); });
(void)({ const Value t244664 = p_94558; ({ const Value t244665[] = {TX(15689), Value(0.8), Value(1.6), Value(0.3), TX(15690)}; invoke(t244664, NM(89), SITE(160282), t244665, uint32_t(5)); }); });
return undefined;
}
// back 154987
Value w18060(const Call& c) { Globals& G = *now_; (void)c;     Value p_94902 = c[0]; Value w_94903 = c[1]; Value h4_94904 = c[2]; 
(void)({ const Value t245635 = p_94902; ({ const Value t245636[] = {Value((-0.1)), Value(0.0), add(w_94903, Value(0.2)), add(h4_94904, Value(0.1)), TX(15413), Value(0.0)}; invoke(t245635, NM(313), SITE(160649), t245636, uint32_t(6)); }); });
{ double a2_94905 = 0.0;
for (; less(Value(a2_94905), w_94903, 0); (void)(a2_94905 = (a2_94905 + 0.3))) {
(void)({ const Value t245638 = p_94902; ({ const Value t245639[] = {Value(a2_94905), Value(0.0), Value(0.14), h4_94904, TX(15525), Value(0.0)}; invoke(t245638, NM(313), SITE(160650), t245639, uint32_t(6)); }); });
} }
(void)({ const Value t245640 = p_94902; ({ const Value t245641[] = {Value((-0.1)), Value(0.0), add(w_94903, Value(0.2)), Value(0.7), TX(15826), Value(0.0)}; invoke(t245640, NM(313), SITE(160651), t245641, uint32_t(6)); }); });
(void)({ const Value t245642 = p_94902; ({ const Value t245643[] = {Value((-0.1)), Value(0.7), add(w_94903, Value(0.2)), Value(0.03), TX(15827), Value(0.0)}; invoke(t245642, NM(313), SITE(160652), t245643, uint32_t(6)); }); });
(void)({ const Value t245644 = p_94902; ({ const Value t245645[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(15421)}; invoke(t245644, NM(313), SITE(160653), t245645, uint32_t(5)); }); });
(void)({ const Value t245646 = p_94902; ({ const Value t245647[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t245648 = p_94902; ({ const Value t245649[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(15828)}), listed({Value(1.0), TX(15829)})}; invoke(t245648, NM(362), SITE(160654), t245649, uint32_t(6)); }); }), G.INK21_4878}; invoke(t245646, NM(313), SITE(160655), t245647, uint32_t(6)); }); });
for (Walk t245650(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t245650.next();) { const Value t245651 = listOf(t245650.now()); Value a2_94906 = element(t245651, 0.0); Value z_94907 = element(t245651, 1.0);
{
(void)({ const Value t245652 = p_94902; ({ const Value t245653[] = {a2_94906, Value(1.07), Value(0.4), Value((num(z_94907) * 0.6)), TX(15830), Value(0.0)}; invoke(t245652, NM(313), SITE(160656), t245653, uint32_t(6)); }); });
(void)({ const Value t245654 = p_94902; ({ const Value t245655[] = {listed({listed({Value((num(a2_94906) - 0.04)), Value((1.07 + (num(z_94907) * 0.6)))}), listed({add(a2_94906, Value(0.2)), add(Value(1.07), z_94907)}), listed({add(a2_94906, Value(0.44)), Value((1.07 + (num(z_94907) * 0.6)))})}), TX(15831), Value(0.0)}; invoke(t245654, NM(702), SITE(160657), t245655, uint32_t(3)); }); });
(void)({ const Value t245656 = p_94902; ({ const Value t245657[] = {add(a2_94906, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(3820), Value(0.0)}; invoke(t245656, NM(313), SITE(160658), t245657, uint32_t(6)); }); });
}
}
(void)({ const Value t245658 = p_94902; ({ const Value t245659[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(15421), G.INK21_4878}; invoke(t245658, NM(313), SITE(160659), t245659, uint32_t(6)); }); });
(void)({ const Value t245660 = p_94902; ({ const Value t245661[] = {TX(15832), TX(3783), G.INK21_4878, Value(0.008)}; invoke(t245660, NM(285), SITE(160660), t245661, uint32_t(4)); }); });
(void)({ const Value t245662 = p_94902; ({ const Value t245663[] = {TX(15833), TX(3783), G.INK21_4878, Value(0.008)}; invoke(t245662, NM(285), SITE(160661), t245663, uint32_t(4)); }); });
(void)({ const Value t245664 = p_94902; ({ const Value t245665[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(15656)}; invoke(t245664, NM(313), SITE(160662), t245665, uint32_t(5)); }); });
for (Walk t245666(listed({listed({Value(4.4), TX(3783)}), listed({Value(4.62), TX(3565)}), listed({Value(4.84), TX(3540)}), listed({Value(5.06), TX(3993)})})); t245666.next();) { const Value t245667 = listOf(t245666.now()); Value a2_94908 = element(t245667, 0.0); Value c2_94909 = element(t245667, 1.0);
(void)({ const Value t245668 = p_94902; ({ const Value t245669[] = {a2_94908, Value(1.45), Value(function(w18061, "", 1, {c2_94909}, 2))}; invoke(t245668, NM(546), SITE(160663), t245669, uint32_t(3)); }); });
}
(void)({ const Value t245670 = p_94902; ({ const Value t245671[] = {Value(0.35), Value(1.05), Value(function(w18062, "", 1, {}, 2))}; invoke(t245670, NM(546), SITE(160664), t245671, uint32_t(3)); }); });
return undefined;
}
// function 155058
Value w18071(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94931 = c[0]; 
(void)({ const Value t245750 = p2_94931; ({ const Value t245751[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(13049), G.INK21_4878, Value(0.01)}; invoke(t245750, NM(313), SITE(160693), t245751, uint32_t(7)); }); });
{ Box* i_94932 = box(Value(0.0));
for (bool t245752 = false;; t245752 = true) { if (t245752) { i_94932 = box(i_94932->v); (i_94932->v = Value((num(i_94932->v) + 1.0)));
 } if (!less(i_94932->v, Value(7.0), 0)) break;
(void)({ const Value t245753 = p2_94931; ({ const Value t245754[] = {Value((0.14 + (num(i_94932->v) * 0.16))), Value(0.16), Value(function(w18072, "", 1, {Value(reinterpret_cast<uint64_t>(i_94932), 0)}, 2)), Value(0.0)}; invoke(t245753, NM(546), SITE(160694), t245754, uint32_t(4)); }); });
} }
return undefined;
}
// function 155145
Value w18085(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94966 = c.fn->held_()[0];  Value p2_94968 = c[0]; 
double a2_94969 = ({ double t245861 = (0.16 * num(({ const Value t245860[] = {Value((num(t_94966) * 5.0))}; call(G.sin9_4883, undefined, t245860, uint32_t(1)); }))); (t245861 * (less(t_94966, Value(7.0), 0) ? std::exp(((-(num(t_94966) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t245862 = p2_94968; ({ const Value t245863[] = {Value(0.0), Value(0.0), Value(function(w18086, "", 1, {}, 2)), Value(a2_94969)}; invoke(t245862, NM(546), SITE(160730), t245863, uint32_t(4)); }); });
return undefined;
}
// pits 155834
Value w18232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95267 = c[0]; 
Value e_95268 = get(get(self, NM(283), SITE(161892)), NM(1899), SITE(161893)); Value out7_95269 = listed({({ const Value t246997 = self; invoke(t246997, NM(1941), SITE(161894), nullptr, uint32_t(0)); })}); Value main_95270 = ({ const Value t247002 = ({ const Value t247000 = ({ const Value t246998 = get(v_95267, NM(1847), SITE(161895)); ({ const Value t246999[] = {Value(function(w18233, "", 1, {}, 2))}; invoke(t246998, NM(4), SITE(161896), t246999, uint32_t(1)); }); }); ({ const Value t247001[] = {Value(function(w18234, "", 1, {}, 2))}; invoke(t247000, NM(588), SITE(161897), t247001, uint32_t(1)); }); }); ({ const Value t247003[] = {Value(function(w18235, "", 1, {}, 2))}; invoke(t247002, NM(469), SITE(161898), t247003, uint32_t(1)); }); });
if (truthy(get(v_95267, NM(60), SITE(161899)))) {
(void)({ const Value t247004 = out7_95269; ({ const Value t247005[] = {glue({TX(15999), ({ const Value t247006[] = {get(v_95267, NM(60), SITE(161900))}; call(G.h3_4923, undefined, t247006, uint32_t(1)); }), TX(4446)})}; invoke(t247004, NM(5), SITE(161901), t247005, uint32_t(1)); }); });
}
(void)({ const Value t247007 = out7_95269; ({ const Value t247008[] = {({ const Value t247009 = self; ({ const Value t247010[] = {({ const Value t247011 = get(v_95267, NM(1846), SITE(161902)); ({ const Value t247012[] = {Value(function(w18236, "", 1, {}, 2))}; invoke(t247011, NM(4), SITE(161903), t247012, uint32_t(1)); }); })}; invoke(t247009, NM(1846), SITE(161904), t247010, uint32_t(1)); }); })}; invoke(t247007, NM(5), SITE(161905), t247008, uint32_t(1)); }); });
if (truthy(({ const Value t247013 = listed({TX(3078), TX(3085), TX(3086)}); ({ const Value t247014[] = {get(e_95268, NM(1622), SITE(161906))}; invoke(t247013, NM(401), SITE(161907), t247014, uint32_t(1)); }); }))) {
{
Value l_95277 = get(element(get(v_95267, NM(1847), SITE(161908)), 0.0), NM(1843), SITE(161909)); Value m3_95278 = ({ const Value t247017 = ({ const Value t247015 = l_95277; ({ const Value t247016[] = {Value(function(w18237, "", 1, {}, 2))}; invoke(t247015, NM(469), SITE(161910), t247016, uint32_t(1)); }); }); truthy(t247017) ? t247017 : element(l_95277, 0.0); }); Value o_95279 = ({ const Value t247018 = l_95277; ({ const Value t247019[] = {Value(function(w18238, "", 1, {m3_95278}, 2))}; invoke(t247018, NM(4), SITE(161911), t247019, uint32_t(1)); }); });
return made(SHAPE(2545), {get(v_95267, NM(1829), SITE(161912)), get(e_95268, NM(18), SITE(161913)), ({ const Value t247020 = out7_95269; ({ const Value t247021[] = {TX(26)}; invoke(t247020, NM(42), SITE(161914), t247021, uint32_t(1)); }); }), ({ Value t247030 = ({ const Value t247024 = ({ const Value t247022 = o_95279; ({ const Value t247023[] = {Value(function(w18239, "", 1, {self}, 2))}; invoke(t247022, NM(41), SITE(161915), t247023, uint32_t(1)); }); }); ({ const Value t247025[] = {TX(26)}; invoke(t247024, NM(42), SITE(161916), t247025, uint32_t(1)); }); }); add(t247030, ({ const Value t247026 = self; ({ const Value t247027[] = {m3_95278, ((equal(element(get(m3_95278, NM(899), SITE(161918)), 0.0), TX(3796)) && !truthy(({ const Value t247028 = regex(TX(25), ""); ({ const Value t247029[] = {get(m3_95278, NM(592), SITE(161919))}; invoke(t247028, NM(357), SITE(161920), t247029, uint32_t(1)); }); }))) ? TX(26) : get(m3_95278, NM(592), SITE(161917)))}; invoke(t247026, NM(1852), SITE(161921), t247027, uint32_t(2)); }); })); })});
}
}
Value foot7_95271 = TX(26);
Value home2_95272 = ({ const Value t247033 = ({ const Value t247031 = get(v_95267, NM(1847), SITE(161922)); ({ const Value t247032[] = {Value(function(w18240, "", 1, {}, 2))}; invoke(t247031, NM(588), SITE(161923), t247032, uint32_t(1)); }); }); ({ const Value t247034[] = {Value(function(w18241, "", 1, {}, 2))}; invoke(t247033, NM(469), SITE(161924), t247034, uint32_t(1)); }); });
for (Walk t247035(get(v_95267, NM(1847), SITE(161925))); t247035.next();) { Value g_95285 = t247035.now();
{
if (truthy(get(g_95285, NM(1921), SITE(161926)))) {
{
(void)({ const Value t247037 = self; Value t247036 = get(t247037, NM(1921), SITE(161927)); if (t247036.none()) { t247036 = ({ const Value t247041 = get(({ const Value t247040 = ({ const Value t247038 = get(g_95285, NM(1843), SITE(161929)); ({ const Value t247039[] = {Value(function(w18242, "", 1, {}, 2))}; invoke(t247038, NM(469), SITE(161930), t247039, uint32_t(1)); }); }); truthy(t247040) ? t247040 : Value(object()); }), NM(1921), SITE(161931)); !t247041.none() ? t247041 : get(get(g_95285, NM(1921), SITE(161932)), NM(610), SITE(161933)); }); set(t247037, NM(1921), t247036, SITE(161928)); } t247036; });
Value q2_95287 = get(self, NM(1921), SITE(161934)); Value near11_95288 = ({ const Value t247042 = get(g_95285, NM(1843), SITE(161935)); ({ const Value t247043[] = {Value(function(w18243, "", 2, {q2_95287}, 2))}; invoke(t247042, NM(613), SITE(161936), t247043, uint32_t(1)); }); });
(void)({ const Value t247044 = out7_95269; ({ const Value t247045[] = {glue({TX(16010), ({ const Value t247046[] = {get(g_95285, NM(60), SITE(161937))}; call(G.h3_4923, undefined, t247046, uint32_t(1)); }), TX(16011), ({ const Value t247047 = q2_95287; ({ const Value t247048[] = {Value(2.0)}; invoke(t247047, NM(81), SITE(161938), t247048, uint32_t(1)); }); }), TX(16012), ({ const Value t247051 = ({ const Value t247049 = get(g_95285, NM(1843), SITE(161939)); ({ const Value t247050[] = {Value(function(w18244, "", 1, {q2_95287}, 2))}; invoke(t247049, NM(41), SITE(161940), t247050, uint32_t(1)); }); }); ({ const Value t247052[] = {TX(26)}; invoke(t247051, NM(42), SITE(161941), t247052, uint32_t(1)); }); }), TX(16013), ({ const Value t247053[] = {get(near11_95288, NM(592), SITE(161942))}; call(G.h3_4923, undefined, t247053, uint32_t(1)); }), TX(16014)})}; invoke(t247044, NM(5), SITE(161943), t247045, uint32_t(1)); }); });
(void)(foot7_95271 = glue({TX(16015), (truthy(main_95270) ? TX(16016) : TX(4398)), TX(16017), ({ const Value t247054 = q2_95287; ({ const Value t247055[] = {Value(2.0)}; invoke(t247054, NM(81), SITE(161944), t247055, uint32_t(1)); }); }), TX(16018), (truthy(main_95270) ? ({ const Value t247056 = self; ({ const Value t247057[] = {main_95270, TX(16019)}; invoke(t247056, NM(1852), SITE(161945), t247057, uint32_t(2)); }); }) : TX(26))}));
continue;
}
}
if (!looseEqual(get(g_95285, NM(302), SITE(161946)), null)) {
{
(void)({ const Value t247058 = out7_95269; ({ const Value t247059[] = {glue({TX(16020), ({ const Value t247060[] = {g_95285}; call(G.pic_4916, undefined, t247060, uint32_t(1)); }), TX(16021), ({ const Value t247061[] = {get(g_95285, NM(1829), SITE(161947))}; call(G.h3_4923, undefined, t247061, uint32_t(1)); }), TX(15981), ({ const Value t247062[] = {get(g_95285, NM(60), SITE(161948))}; call(G.h3_4923, undefined, t247062, uint32_t(1)); }), TX(16014)})}; invoke(t247058, NM(5), SITE(161949), t247059, uint32_t(1)); }); });
continue;
}
}
Value l_95286 = ({ const Value t247063 = get(g_95285, NM(1843), SITE(161950)); ({ const Value t247064[] = {Value(function(w18245, "", 1, {main_95270, home2_95272}, 2))}; invoke(t247063, NM(4), SITE(161951), t247064, uint32_t(1)); }); });
if (truthy(get(g_95285, NM(1983), SITE(161952)))) {
{
(void)({ const Value t247065 = out7_95269; ({ const Value t247066[] = {({ const Value t247067 = self; ({ const Value t247068[] = {TX(2552), TX(16022), TX(26), TX(26), Value(function(w18246, "", 0, {l_95286, self}, 2))}; invoke(t247067, NM(3768), SITE(161953), t247068, uint32_t(5)); }); })}; invoke(t247065, NM(5), SITE(161954), t247066, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t247074 = get(g_95285, NM(1829), SITE(161955)); !truthy(t247074) ? t247074 : ({ const Value t247073 = lengthOf(l_95286, SITE(161956)); truthy(t247073) ? t247073 : ({ const Value t247072 = ({ const Value t247071 = get(g_95285, NM(60), SITE(161957)); !truthy(t247071) ? t247071 : ({ const Value t247069 = get(g_95285, NM(1843), SITE(161958)); ({ const Value t247070[] = {main_95270}; invoke(t247069, NM(401), SITE(161959), t247070, uint32_t(1)); }); }); }); !truthy(t247072) ? t247072 : Value(less(lengthOf(get(v_95267, NM(1847), SITE(161960)), SITE(161961)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t247075 = out7_95269; ({ const Value t247076[] = {({ const Value t247077 = self; ({ const Value t247078[] = {g_95285, l_95286}; invoke(t247077, NM(259), SITE(161962), t247078, uint32_t(2)); }); })}; invoke(t247075, NM(5), SITE(161963), t247076, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t247079 = !truthy(foot7_95271); !t247079 ? Value(t247079) : main_95270; }))) {
(void)(foot7_95271 = ({ const Value t247080 = self; ({ const Value t247081[] = {main_95270}; invoke(t247080, NM(1852), SITE(161964), t247081, uint32_t(1)); }); }));
}
return made(SHAPE(2545), {get(v_95267, NM(1829), SITE(161965)), ({ const Value t247082[] = {get(self, NM(283), SITE(161966))}; call(G.dayOf3_4325, undefined, t247082, uint32_t(1)); }), ({ Value t247087 = ({ const Value t247083 = out7_95269; ({ const Value t247084[] = {TX(26)}; invoke(t247083, NM(42), SITE(161967), t247084, uint32_t(1)); }); }); add(t247087, (truthy(home2_95272) ? glue({TX(15968), ({ const Value t247085 = self; ({ const Value t247086[] = {home2_95272}; invoke(t247085, NM(1353), SITE(161968), t247086, uint32_t(1)); }); }), TX(4392)}) : TX(26))); }), foot7_95271});
}
// function 155927
Value w18279(const Call& c) { (void)c;   const Value main_95380 = c.fn->held_()[0];  Value c2_95382 = c[0]; 
return Value(!equal(c2_95382, main_95380));
}
// racing 156195
Value w18323(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4958, NM(997), SITE(162503)), TX(15)) && !truthy(({ Value t247571; t247571 = ({ const Value t247572 = get(G.S36_4958, NM(2158), SITE(162504)); if (t247572.none()) goto L247570; get(t247572, NM(1855), SITE(162505)); }); L247570: t247571; }))));
}
// showName 157158
Value w18439(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248198 = get(G.body2_4932, NM(43), SITE(163064)); ({ const Value t248199[] = {TX(16089)}; invoke(t248198, NM(573), SITE(163065), t248199, uint32_t(1)); }); });
(void)({ const Value t248200[] = {G.namedT_5075}; call(global(NM(1227), SITE(163066)), undefined, t248200, uint32_t(1)); });
(void)(G.namedT_5075 = ({ const Value t248201[] = {Value(function(w18440, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1008), SITE(163067)), undefined, t248201, uint32_t(2)); }));
return undefined;
}
// function 157692
Value w18564(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2564), {get(G.S36_4958, NM(239), SITE(163752))});
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f7, "roadshape.js:69 surfaces"},
{(const void*)w57, "figure.js:167 function"},
{(const void*)f63, "figure.js:187 ln"},
{(const void*)f196, "shadows.js:14 dab"},
{(const void*)f337, "alpsview.js:27 done2"},
{(const void*)f510, "road.js:194 pressure"},
{(const void*)f516, "road.js:208 list4"}, {(const void*)w516, "road.js:208 list4"},
{(const void*)w556, "roadcars.js:75 function"},
{(const void*)w567, "roadcars.js:119 function"},
{(const void*)w812, "restplace.js:50 function"},
{(const void*)f817, "restplace.js:60 fill"},
{(const void*)f830, "stationlocal.js:41 local"},
{(const void*)w939, "stationlocal.js:120 function"},
{(const void*)g1000, "stationlocal.js:149 function"}, {(const void*)w1000, "stationlocal.js:149 function"},
{(const void*)g1059, "stationwild.js:22 function"}, {(const void*)w1059, "stationwild.js:22 function"},
{(const void*)w1121, "stationwild.js:54 function"},
{(const void*)g1132, "stationwild.js:55 function"}, {(const void*)w1132, "stationwild.js:55 function"},
{(const void*)w1195, "stationrest.js:51 function"},
{(const void*)g1201, "stationrest.js:54 function"}, {(const void*)w1201, "stationrest.js:54 function"},
{(const void*)w1297, "stationmoonrest.js:40 function"},
{(const void*)g1310, "stationplays.js:20 pickup"}, {(const void*)w1310, "stationplays.js:20 pickup"},
{(const void*)w1494, "carpipes.js:24 function"},
{(const void*)w1553, "carart.js:1296 function"},
{(const void*)f1715, "roadpaint.js:60 holes2"},
{(const void*)w1811, "clouds.js:220 function"},
{(const void*)f1815, "clouds.js:244 lowFog"},
{(const void*)w1834, "weather.js:190 function"},
{(const void*)f1924, "roadview.js:339 shimmer"},
{(const void*)f1950, "roadview.js:397 eachTree"},
{(const void*)f1966, "roadview.js:407 winter3"},
{(const void*)w2136, "roadview.js:172 function"},
{(const void*)f2157, "roadview.js:254 inCut"},
{(const void*)w2421, "japantokyo.js:13 function"},
{(const void*)w2530, "japantokyo.js:223 function"},
{(const void*)f2759, "mooncity.js:231 one7"},
{(const void*)f2885, "moonlockview.js:37 lockWalls"},
{(const void*)w2952, "form3.js:63 function"},
{(const void*)f2959, "form3.js:83 ears"},
{(const void*)w2990, "form3.js:137 function"},
{(const void*)w3015, "form3.js:114 function"},
{(const void*)w3181, "gl.js:232 lens"},
{(const void*)f3197, "alpsland.js:41 X"}, {(const void*)w3197, "alpsland.js:41 X"},
{(const void*)f3200, "alpsland.js:42 gab"},
{(const void*)w3235, "nevadaview.js:108 function"},
{(const void*)f3280, "nevadaland.js:46 crust"},
{(const void*)f3289, "nevadaland.js:58 r"},
{(const void*)f3301, "nevadaland.js:86 h4"},
{(const void*)f3366, "nevadacanyon.js:54 parapet"},
{(const void*)w3379, "nevadacity.js:132 function"},
{(const void*)w3418, "africahouses.js:31 front"},
{(const void*)w3598, "africaplaces.js:97 function"},
{(const void*)f3630, "floridaview.js:91 ok2"},
{(const void*)f3633, "floridaview.js:98 domes"},
{(const void*)f3779, "japansights.js:75 commuter"},
{(const void*)f3817, "japanlittles.js:22 robed2"},
{(const void*)f3825, "japanview.js:9 over16"}, {(const void*)w3825, "japanview.js:9 over16"},
{(const void*)f3934, "solid.js:53 put5"},
{(const void*)w3966, "solid.js:70 f3"},
{(const void*)w4040, "traffic.js:19 function"},
{(const void*)w4045, "traffic.js:27 function"},
{(const void*)w4120, "sides.js:10 function"},
{(const void*)f4163, "scene.js:200 limb5"},
{(const void*)f4168, "scene.js:229 h4"},
{(const void*)f4170, "scene.js:236 cog"},
{(const void*)f4221, "surround.js:10 absorb"},
{(const void*)w4236, "stage.js:15 function"},
{(const void*)w4339, "builder.js:54 function"},
{(const void*)f4380, "career.js:181 prize"},
{(const void*)w4409, "career.js:334 function"},
{(const void*)w4610, "shopyard.js:8 function"},
{(const void*)w4663, "shoprudy.js:48 function"},
{(const void*)w4948, "shopshed.js:123 function"},
{(const void*)w4958, "shopshed.js:134 shedStar"},
{(const void*)w4962, "shopshed.js:138 function"},
{(const void*)w5060, "shopshed.js:263 function"},
{(const void*)w5125, "shoppaint.js:44 view"},
{(const void*)w5184, "shopacts.js:76 function"},
{(const void*)f5279, "shopdeal.js:87 dx"},
{(const void*)w5285, "shopdeal.js:100 function"},
{(const void*)w5317, "shopbig.js:33 function"},
{(const void*)f5399, "main.js:251 screenful"}, {(const void*)w5399, "main.js:251 screenful"},
{(const void*)f5408, "main.js:371 setUi"},
{(const void*)f5422, "main.js:439 bare5"},
{(const void*)w5581, "tune.js:27 tankOf"},
{(const void*)w5664, "draw.js:210 function"},
{(const void*)w5670, "draw.js:222 function"},
{(const void*)f5692, "dials2.js:7 vmax"},
{(const void*)w5703, "dials2.js:25 max"},
{(const void*)w5718, "dials2.js:57 function"},
{(const void*)w5729, "dials2.js:93 live"},
{(const void*)w5775, "dials2.js:216 back"},
{(const void*)w5861, "dials2.js:422 max"},
{(const void*)w5892, "dials.js:62 ring"},
{(const void*)w5959, "dials.js:197 live"},
{(const void*)w6108, "dials.js:457 lit"},
{(const void*)w6210, "figure.js:64 drum"},
{(const void*)w6265, "figure.js:119 jump"},
{(const void*)w6396, "germanyview.js:73 hallig"},
{(const void*)f6576, "alpsview.js:96 high4"},
{(const void*)w6587, "alpsview.js:127 marterl"},
{(const void*)w6708, "germanysights.js:169 function"},
{(const void*)w6783, "germanyland.js:157 wet2"},
{(const void*)w6883, "germanylittles.js:111 function"},
{(const void*)w7003, "roadfast.js:23 good"},
{(const void*)w7038, "roadfast.js:80 rest"},
{(const void*)w7057, "roadclose.js:46 stage"},
{(const void*)w7114, "roadhand.js:13 fresh"},
{(const void*)w7256, "roadside.js:15 signOff"},
{(const void*)w7264, "roadside.js:42 g"},
{(const void*)w7391, "roadstop.js:121 come"},
{(const void*)w7471, "stationlocal.js:37 function"},
{(const void*)w7675, "stationlife.js:124 function"},
{(const void*)w7795, "stationlife.js:255 blanket"},
{(const void*)w7834, "stationlife.js:260 saucer"},
{(const void*)w7855, "roadsky.js:75 helicopter"},
{(const void*)w7856, "roadsky.js:77 jet"},
{(const void*)w7930, "paint.js:81 draw"},
{(const void*)w7956, "carpipes.js:18 function"},
{(const void*)w8088, "roadage.js:117 function"},
{(const void*)w8113, "roadage.js:154 gaps"},
{(const void*)w8259, "wild.js:9 when"},
{(const void*)w8320, "wild.js:112 breath"},
{(const void*)w8411, "weatherview.js:186 litter"},
{(const void*)w8431, "light.js:47 function"},
{(const void*)w8441, "light.js:149 frac3"},
{(const void*)w8463, "stills.js:32 function"},
{(const void*)w8469, "roadview.js:48 brink"},
{(const void*)w8564, "stamps.js:66 function"},
{(const void*)w8580, "herd.js:21 function"},
{(const void*)w8662, "lap.js:4 lap"},
{(const void*)w8693, "asiaview.js:37 bloom"},
{(const void*)w8723, "asiaview.js:184 foot3"},
{(const void*)w8746, "asiaview.js:235 ruins"},
{(const void*)w8824, "asiaview.js:407 function"},
{(const void*)w8856, "japankit.js:16 fireworks"},
{(const void*)w8896, "japankit.js:93 crown2"},
{(const void*)w8940, "japantokyo.js:25 can"},
{(const void*)w8976, "japantokyo.js:225 setHall"},
{(const void*)w9038, "moonplace.js:12 function"},
{(const void*)w9074, "moonstamp.js:29 green"},
{(const void*)w9179, "moontown.js:90 busker"},
{(const void*)w9243, "mooncity.js:89 FOUNTAIN"},
{(const void*)w9368, "dreamview.js:15 hx6"},
{(const void*)w9380, "dreamview.js:97 blinker"},
{(const void*)w9394, "dreamview.js:114 habitat"},
{(const void*)w9402, "dreamview.js:120 function"},
{(const void*)w9428, "dreamview.js:186 rocks"},
{(const void*)w9494, "moon.js:23 near"},
{(const void*)w9499, "moon.js:26 narrow"},
{(const void*)f9516, "moon.js:46 band5"}, {(const void*)w9516, "moon.js:46 band5"},
{(const void*)w9539, "moon.js:67 function"},
{(const void*)w9555, "moon.js:70 function"},
{(const void*)w9566, "moon.js:79 function"},
{(const void*)f9612, "moon.js:118 at11"},
{(const void*)w9680, "moon.js:149 function"},
{(const void*)w9717, "moon.js:178 look"},
{(const void*)f9724, "moon.js:190 r"},
{(const void*)w9797, "houses.js:4 function"},
{(const void*)w9883, "scene.js:70 function"},
{(const void*)w9941, "scene.js:111 function"},
{(const void*)w9945, "scene.js:114 function"},
{(const void*)w9970, "scene.js:144 function"},
{(const void*)w10010, "scene.js:184 function"},
{(const void*)w10212, "alpsvillage.js:18 y"},
{(const void*)w10238, "alpsvillage.js:76 dorfkirche"},
{(const void*)w10334, "alpslittles.js:25 washing"},
{(const void*)w10382, "alps.js:29 species"},
{(const void*)w10412, "nevadaview.js:19 tube5"},
{(const void*)w10416, "nevadaview.js:24 function"},
{(const void*)w10435, "nevadaview.js:39 prickly"},
{(const void*)w10492, "nevadaview.js:246 straight"},
{(const void*)w10564, "nevadaland.js:7 cone4"},
{(const void*)w10592, "nevadaland.js:31 aspen"},
{(const void*)w10669, "nevadacanyon.js:29 function"},
{(const void*)w10684, "nevadasights.js:8 cars2"},
{(const void*)w10982, "nevadacity.js:10 wash3"},
{(const void*)f11089, "africaplants.js:28 h4"},
{(const void*)w11117, "africaplants.js:32 aloe"},
{(const void*)w11177, "africalittles.js:47 desertlions"},
{(const void*)w11301, "africaview.js:59 function"},
{(const void*)w11479, "asiaplaces.js:172 function"},
{(const void*)w11492, "asiaplaces.js:187 function"},
{(const void*)w11517, "asiaplaces.js:212 function"},
{(const void*)w11646, "africaplaces.js:199 penguins"},
{(const void*)w11753, "asiabazaar.js:15 function"},
{(const void*)w11785, "asiabazaar.js:52 back"},
{(const void*)w11812, "asiabazaar.js:80 function"},
{(const void*)w11859, "asia.js:144 function"},
{(const void*)w11977, "floridaview.js:225 shades"},
{(const void*)w11994, "floridaview.js:241 whale"},
{(const void*)f12007, "floridaview.js:254 man4"},
{(const void*)w12023, "floridaview.js:271 deerherd"},
{(const void*)w12043, "floridaview.js:294 pondfountain"},
{(const void*)w12117, "floridaplaces.js:172 towngate"},
{(const void*)w12226, "floridaplaces.js:282 function"},
{(const void*)w12256, "floridacity.js:25 field"},
{(const void*)f12385, "japanplaces.js:25 px3"},
{(const void*)w12407, "japanplaces.js:42 footbridge"},
{(const void*)w12496, "japanlittles.js:55 keitruckpark"},
{(const void*)w12584, "japanlittles.js:140 photographers"},
{(const void*)w12685, "sky.js:44 herd"},
{(const void*)w12703, "pen.js:13 function"},
{(const void*)w12738, "solid.js:128 stand4"},
{(const void*)w12793, "traffic.js:124 lid"},
{(const void*)w12854, "traffic.js:248 face"},
{(const void*)w12855, "traffic.js:249 back"},
{(const void*)w12909, "traffic.js:316 function"},
{(const void*)w13022, "traffic.js:515 lid"},
{(const void*)f13195, "eight.js:577 key7"},
{(const void*)w13254, "young.js:69 rear"},
{(const void*)w13472, "icons.js:707 bonnet"},
{(const void*)w13583, "groupc.js:16 rear"},
{(const void*)w13593, "groupc.js:151 rear"},
{(const void*)w13857, "clocks.js:7 css5"},
{(const void*)w13889, "clocks.js:95 on"},
{(const void*)w13896, "clocks.js:122 on"},
{(const void*)w13983, "room.js:30 g"},
{(const void*)w13986, "room.js:34 box"},
{(const void*)w14014, "room.js:61 function"},
{(const void*)w14122, "cab.js:27 seatOf"},
{(const void*)w14231, "shopthings.js:1 vice"},
{(const void*)w14260, "shopthings.js:38 clip"},
{(const void*)w14262, "shopthings.js:44 wheel4"},
{(const void*)w14377, "shopwrecks.js:96 key"},
{(const void*)w14458, "scene.js:250 stroll"},
{(const void*)w14469, "scene.js:261 flatDrop"},
{(const void*)w14488, "scene.js:343 riderFlies"},
{(const void*)w14533, "scene.js:533 sail"},
{(const void*)w14579, "crash.js:9 mix14"},
{(const void*)w14600, "crash.js:68 look"},
{(const void*)w14788, "crowd.js:28 expect"},
{(const void*)w14808, "crowd.js:111 verdict"},
{(const void*)w14809, "crowd.js:130 alarm"},
{(const void*)w14850, "crowd.js:241 young"},
{(const void*)w14853, "crowd.js:244 function"},
{(const void*)w14868, "crowd.js:262 deal"},
{(const void*)w14902, "surroundlife.js:14 function"},
{(const void*)w15026, "surroundlife.js:144 function"},
{(const void*)w15033, "surroundlife.js:152 function"},
{(const void*)w15075, "surroundlife.js:197 big2"},
{(const void*)w15077, "surroundlife.js:197 function"},
{(const void*)w15165, "surround.js:79 function"},
{(const void*)w15192, "surround.js:107 function"},
{(const void*)w15277, "surround.js:186 wave"},
{(const void*)w15374, "station.js:85 function"},
{(const void*)w15419, "station.js:158 ctxOk"},
{(const void*)f15495, "announcer.js:36 of2"},
{(const void*)w15550, "stage.js:24 setCar"},
{(const void*)f15635, "venue.js:59 X"},
{(const void*)w15653, "roaddock.js:21 function"},
{(const void*)w15792, "pad.js:37 function"},
{(const void*)w15895, "career.js:234 toRace"},
{(const void*)w15941, "career.js:379 useLands"},
{(const void*)w15985, "career.js:453 title"},
{(const void*)w16044, "career.js:513 function"},
{(const void*)w16045, "career.js:514 testdrive"},
{(const void*)w16058, "career.js:517 function"},
{(const void*)w16132, "career.js:595 finalPrice"},
{(const void*)w16156, "career.js:672 fieldOf"},
{(const void*)w16220, "career.js:908 function"},
{(const void*)w16334, "careerrun.js:33 travel"},
{(const void*)w16352, "careerrun.js:71 factors"},
{(const void*)w16370, "careerrun.js:102 function"},
{(const void*)w16412, "shoprudy.js:68 function"},
{(const void*)w16536, "shopollie.js:1 stove"},
{(const void*)w16639, "shopollie.js:126 answer"},
{(const void*)w16647, "shopollie.js:148 function"},
{(const void*)w16692, "shopollie.js:186 function"},
{(const void*)w16718, "shophome.js:1 answer"},
{(const void*)w16761, "shopdrive.js:58 function"},
{(const void*)w16848, "shophome.js:93 function"},
{(const void*)w16920, "shophome.js:146 function"},
{(const void*)w16949, "shopshed.js:52 function"},
{(const void*)w16953, "shopshed.js:52 function"},
{(const void*)w16973, "shopshed.js:72 function"},
{(const void*)w17084, "shopacts.js:169 at"},
{(const void*)w17104, "shoplife.js:20 function"},
{(const void*)g17276, "shopsound.js:32 some2"}, {(const void*)w17276, "shopsound.js:32 some2"},
{(const void*)w17426, "shopview.js:26 function"},
{(const void*)w17560, "shopfilm.js:45 close"},
{(const void*)w17692, "firstevening.js:55 label"},
{(const void*)w17831, "tin.js:98 function"},
{(const void*)w17854, "lastweek.js:26 count"},
{(const void*)f17864, "lastweek.js:51 at11"},
{(const void*)w17924, "weekcard.js:62 back"},
{(const void*)w18060, "weekcard.js:166 back"},
{(const void*)w18071, "weekcard.js:171 function"},
{(const void*)w18085, "weekcard.js:179 function"},
{(const void*)w18232, "careerview.js:186 pits"},
{(const void*)w18279, "careerview.js:238 function"},
{(const void*)w18323, "main.js:82 racing"},
{(const void*)w18439, "main.js:272 showName"},
{(const void*)w18564, "main.js:393 function"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
