#include "game.hpp"
// function 10184
Value w60(const Call& c) { (void)c;   const double x_8042 = num(c.fn->held_()[0]); const double y_8043 = num(c.fn->held_()[1]);  Value __8044 = c[0]; Value i_8045 = c[1]; 
double u_8046 = ((num(i_8045) / 12.0) * M_PI);
return listed({Value((x_8042 - (std::cos(u_8046) * 0.6))), Value((y_8043 + (std::sin(u_8046) * 0.28)))});
}
// ellipse 11087
Value w131(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8478 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8467 = c.fn->held_()[1];  Value x_8553 = c[0]; Value y_8554 = c[1]; Value r_8555 = c[2]; Value s2_8556 = c[3]; Value t_8557 = c[4]; Value a2_8558 = c[5]; Value b_8559 = c[6]; Value q2_8560 = c[7]; 
(void)({ const Value t1300 = get(get(NEW_8478->v, NM(187), SITE(894)), NM(81), SITE(895)); ({ const Value t1301[] = {self, x_8553, y_8554, r_8555, s2_8556, t_8557, a2_8558, b_8559, q2_8560}; invoke(t1300, NM(242), SITE(896), t1301, uint32_t(9)); }); });
(void)({ const Value t1302 = get(own9_8467, NM(187), SITE(897)); ({ const Value t1303[] = {self, x_8553, y_8554, r_8555, s2_8556, t_8557, a2_8558, b_8559, q2_8560}; invoke(t1302, NM(242), SITE(898), t1303, uint32_t(9)); }); });
return undefined;
}
// fill 11537
Value w178(const Call& c) { (void)c;   const Value K_8890 = c.fn->held_()[0]; const Value o_8891 = c.fn->held_()[1];  Value q2_8919 = c[0]; 
return ({ const Value t1945 = K_8890; ({ const Value t1946[] = {({ const Value t1947 = K_8890; ({ const Value t1948[] = {({ const Value t1949 = K_8890; ({ const Value t1950[] = {get(o_8891, NM(146), SITE(1271)), ({ const Value t1951 = get(K_8890, NM(198), SITE(1272)); ({ const Value t1952[] = {q2_8919}; invoke(t1951, NM(302), SITE(1273), t1952, uint32_t(1)); }); })}; invoke(t1949, NM(318), SITE(1274), t1950, uint32_t(2)); }); }), get(get(K_8890, NM(198), SITE(1275)), NM(79), SITE(1276)), Value((0.35 * num(get(get(K_8890, NM(198), SITE(1277)), NM(230), SITE(1278)))))}; invoke(t1947, NM(269), SITE(1279), t1948, uint32_t(3)); }); })}; invoke(t1945, NM(268), SITE(1280), t1946, uint32_t(1)); }); });
}
// r 13473
Value f239(double n4_9480, double i_9472) { Globals& G = *now_; 
return ({ const Value t3007[] = {Value(i_9472), Value(n4_9480), Value(31.0)}; call(G.hash_260, undefined, t3007, uint32_t(3)); });
}
// r 14604
Value f252(double n3_9594, Value o_9563) { Globals& G = *now_; 
return ({ const Value t3360[] = {get(o_9563, NM(144), SITE(2181)), Value(n3_9594)}; call(G.hash_260, undefined, t3360, uint32_t(2)); });
}
// dim15 18244
Value f293(Value q2_9938, Value css12_9917, Value mixc17_9918, Value K_9911, Value o_9915, Value L3_9919) { 
return ({ const Value t4138[] = {({ const Value t4139[] = {({ const Value t4140 = K_9911; ({ const Value t4141[] = {get(o_9915, NM(146), SITE(2654)), ({ const Value t4142 = L3_9919; ({ const Value t4143[] = {q2_9938}; invoke(t4142, NM(302), SITE(2655), t4143, uint32_t(1)); }); })}; invoke(t4140, NM(318), SITE(2656), t4141, uint32_t(2)); }); }), get(L3_9919, NM(79), SITE(2657)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9919, NM(298), SITE(2658)))))))}; call(mixc17_9918, undefined, t4139, uint32_t(3)); })}; call(css12_9917, undefined, t4138, uint32_t(1)); });
}
Value w293(const Call& c) { (void)c; const Value css12_9917 = c.fn->held_()[0]; const Value mixc17_9918 = c.fn->held_()[1]; const Value K_9911 = c.fn->held_()[2]; const Value o_9915 = c.fn->held_()[3]; const Value L3_9919 = c.fn->held_()[4]; return Value(f293(c[0], css12_9917, mixc17_9918, K_9911, o_9915, L3_9919)); }
// next3 20425
Value f407(Value c2_10598, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140) { 
return (({ Value t5394 = add(get(c2_10598, NM(148), SITE(3457)), Value(1.0)); less(t5394, lengthOf(f400(get(c2_10598, NM(387), SITE(3458)), journeys9_10150, JOURNEYS_10144, seed2_10140), SITE(3459)), 0); }) ? ({ Value t5393 = f400(get(c2_10598, NM(387), SITE(3454)), journeys9_10150, JOURNEYS_10144, seed2_10140); element(t5393, add(get(c2_10598, NM(148), SITE(3455)), Value(1.0))); }) : element(f400(add(get(c2_10598, NM(387), SITE(3456)), Value(1.0)), journeys9_10150, JOURNEYS_10144, seed2_10140), 0.0));
}
// seek 20843
Value f438(Value l_10661, double x_10662) { 
double a2_10663 = 0.0;
while ((({ double t5491 = (a2_10663 + 1.0); less(Value(t5491), lengthOf(l_10661, SITE(3526)), 0); }) && less(get(element(l_10661, (a2_10663 + 1.0)), NM(7), SITE(3527)), Value(x_10662), 2))) {
(a2_10663 = (a2_10663 + 1.0));
}
return element(l_10661, a2_10663);
}
// profile2 21032
Value f472(Value a2_10787, Value b_10788, Value n3_10789, Value height_10183, Box* find2_10181, Box* here3_10180, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* N8_10158, Box* chapters_10152, Box* build9_10176) { 
Value l_10790 = ({ const Value t5654[] = {add(n3_10789, Value(1.0))}; construct(global(NM(544), SITE(3682)), t5654, uint32_t(1)); });
{ double i_10791 = 0.0;
for (; less(Value(i_10791), n3_10789, 2); (i_10791 = (i_10791 + 1.0))) {
(void)({ double t5658 = i_10791; ({ const Value t5657 = f439(add(a2_10787, Value((({ double t5656 = (num(b_10788) - num(a2_10787)); (t5656 * i_10791); }) / num(n3_10789)))), find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176); put(l_10790, Value(t5658), t5657); t5657; }); });
} }
return l_10790;
}
Value w472(const Call& c) { (void)c; const Value height_10183 = c.fn->held_()[0]; Box* find2_10181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10150 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10144 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10140 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10158 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10152 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10176 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f472(c[0], c[1], c[2], height_10183, find2_10181, here3_10180, journeys9_10150, JOURNEYS_10144, seed2_10140, N8_10158, chapters_10152, build9_10176)); }
// bow 25799
Value f563(Value p_11633, Value a2_11634, Value b_11635) { 
double t_11636 = (4.0 * std::atan(num(get(b_11635, NM(135), SITE(4420))))); double d_11637 = ({ double t7017 = ({ Value t7015 = get(b_11635, NM(7), SITE(4421)); (num(t7015) - num(get(a2_11634, NM(7), SITE(4422)))); }); Jhypot(t7017, ({ Value t7016 = get(b_11635, NM(8), SITE(4423)); (num(t7016) - num(get(a2_11634, NM(8), SITE(4424)))); })); }); double R5_11638 = ((d_11637 / 2.0) / std::sin((t_11636 / 2.0))); double h4_11639 = ((({ double t7020 = ({ Value t7018 = get(b_11635, NM(8), SITE(4425)); (num(t7018) - num(get(a2_11634, NM(8), SITE(4426)))); }); std::atan2(t7020, ({ Value t7019 = get(b_11635, NM(7), SITE(4427)); (num(t7019) - num(get(a2_11634, NM(7), SITE(4428)))); })); }) + (M_PI / 2.0)) - (t_11636 / 2.0)); Value x_11640 = add(get(a2_11634, NM(7), SITE(4429)), Value((R5_11638 * std::cos(h4_11639)))); Value y_11641 = add(get(a2_11634, NM(8), SITE(4430)), Value((R5_11638 * std::sin(h4_11639)))); double s2_11642 = ({ double t7021 = (num(get(a2_11634, NM(8), SITE(4431))) - num(y_11641)); std::atan2(t7021, (num(get(a2_11634, NM(7), SITE(4432))) - num(x_11640))); });
(void)({ const Value t7022 = p_11633; ({ const Value t7023[] = {x_11640, y_11641, Value(std::fabs(R5_11638)), Value(s2_11642), Value((s2_11642 + t_11636)), Value((t_11636 < 0.0))}; invoke(t7022, NM(202), SITE(4433), t7023, uint32_t(6)); }); });
return undefined;
}
// rag 27301
double f679(double m3_12388) { 
double z_12389 = (std::sin(((m3_12388 * 127.1) + 3.7)) * 43758.5);
return (z_12389 - std::floor(z_12389));
}
// function 28342
Value w717(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12658 = c.fn->held_()[0]; const Value o_12659 = c.fn->held_()[1]; const double m3_12662 = num(c.fn->held_()[2]); const double w_12673 = num(c.fn->held_()[3]); const Value night_2_12677 = c.fn->held_()[4];  Value e_12694 = c[0]; Value i_12695 = c[1]; 
return ({ const Value t10034[] = {c2_12658, o_12659, e_12694, i_12695, Value(m3_12662), Value(w_12673), night_2_12677}; call(G.carried2_6561, undefined, t10034, uint32_t(7)); });
}
// hand7 33383
Value f767(Value q2_13252, Value d_13253, Value S37_13214) { 
return listed({({ Value t11304 = element(S37_13214, 0.0); add(t11304, element(({ const Value t11303 = q2_13252; truthy(t11303) ? t11303 : d_13253; }), 0.0)); }), ({ Value t11306 = element(S37_13214, 1.0); add(t11306, element(({ const Value t11305 = q2_13252; truthy(t11305) ? t11305 : d_13253; }), 1.0)); })});
}
// function 33409
Value w770(const Call& c) { (void)c;     Value q2_13269 = c[0]; 
return element(q2_13269, 2.0);
}
// lid 33867
Value w800(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value c2_13359 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value o_13368 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5]; const Value line9_13363 = c.fn->held_()[6]; const Value area5_13365 = c.fn->held_()[7];   
Value X_13392 = add(x_13370, Value(0.02)); double Y_13393 = (num(y_13371) - 0.15); Value q2_13394 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f797(listed({listed({X_13392, Value((Y_13393 + 0.06))}), listed({x_13370, y_13371})}), 0.014, undefined, line9_13363, c2_13359, w_13360);
(void)({ const Value t11759 = c2_13359; invoke(t11759, NM(186), SITE(8048), nullptr, uint32_t(0)); });
(void)({ const Value t11760 = q2_13394; ({ const Value t11761[] = {Value(function(w801, "", 2, {q2_13394, c2_13359, X_13392, Value(Y_13393)}, 2))}; invoke(t11760, NM(21), SITE(8049), t11761, uint32_t(1)); }); });
(void)({ const Value t11762 = c2_13359; ({ const Value t11763[] = {add(X_13392, element(element(q2_13394, 0.0), 0.0)), add(Value(Y_13393), element(element(q2_13394, 0.0), 1.0)), add(X_13392, Value((num(({ Value t11764 = element(element(q2_13394, 0.0), 0.0); add(t11764, element(element(q2_13394, 1.0), 0.0)); })) / 2.0))), Value((Y_13393 + (num(({ Value t11765 = element(element(q2_13394, 0.0), 1.0); add(t11765, element(element(q2_13394, 1.0), 1.0)); })) / 2.0)))}; invoke(t11762, NM(248), SITE(8050), t11763, uint32_t(4)); }); });
(void)({ const Value t11768 = ({ const Value t11766[] = {({ const Value t11767 = get(o_13368, NM(829), SITE(8051)); truthy(t11767) ? t11767 : TX(405); })}; call(tint4_13362, undefined, t11766, uint32_t(1)); }); set(c2_13359, NM(27), t11768, SITE(8052)); t11768; });
(void)({ const Value t11769 = c2_13359; invoke(t11769, NM(188), SITE(8053), nullptr, uint32_t(0)); });
if (less(w_13360, Value(0.12), 0)) {
{
(void)({ const Value t11770 = line9_13363; set(c2_13359, NM(185), t11770, SITE(8054)); t11770; });
(void)({ const double t11771 = (0.7 * num(w_13360)); set(c2_13359, NM(189), Value(t11771), SITE(8055)); t11771; });
(void)({ const Value t11772 = c2_13359; invoke(t11772, NM(190), SITE(8056), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t11773[] = {listed({listed({add(X_13392, Value(0.04)), Value((Y_13393 + 0.06))}), listed({add(X_13392, Value(0.115)), Value((Y_13393 + 0.068))}), listed({add(X_13392, Value(0.142)), Value((Y_13393 - 0.03))}), listed({add(X_13392, Value(0.05)), Value((Y_13393 - 0.03))})}), ({ const Value t11774[] = {TX(690)}; call(tint4_13362, undefined, t11774, uint32_t(1)); }), Value(false)}; call(area5_13365, undefined, t11773, uint32_t(3)); });
return undefined;
}
// bread 33925
Value w810(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
return ({ double t11830 = (num(x_13370) - 0.03); f796(Value(t11830), y_13371, 0.16, 0.055, ({ const Value t11829[] = {TX(701)}; call(tint4_13362, undefined, t11829, uint32_t(1)); }), undefined, area5_13365); });
}
// ball 34043
Value w843(const Call& c) { (void)c;   const Value disc_13366 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3]; const Value o_13368 = c.fn->held_()[4];   
return ({ const Value t11961[] = {add(x_13370, Value(0.06)), add(y_13371, Value(0.02)), Value(0.11), ({ const Value t11962[] = {({ const Value t11963 = get(o_13368, NM(177), SITE(8095)); truthy(t11963) ? t11963 : TX(732); })}; call(tint4_13362, undefined, t11962, uint32_t(1)); })}; call(disc_13366, undefined, t11961, uint32_t(4)); });
}
// probe 34164
Value w874(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value disc_13366 = c.fn->held_()[3]; const Value it_13372 = c.fn->held_()[4]; const Value line9_13363 = c.fn->held_()[5]; const Value c2_13359 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7];   
(void)({ Value t12115 = listed({listed({Value((num(x_13370) - 0.05)), y_13371}), listed({add(x_13370, Value(0.2)), Value((num(y_13371) - 0.06))})}); f797(t12115, 0.02, ({ const Value t12114[] = {TX(743)}; call(tint4_13362, undefined, t12114, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t12116[] = {Value((num(x_13370) - 0.05)), y_13371, Value(0.03), it_13372, Value(false)}; call(disc_13366, undefined, t12116, uint32_t(5)); });
return undefined;
}
// function 38233
Value w1027(const Call& c) { (void)c;     Value v_14656 = c[0]; 
return Value((num(v_14656) * 0.8));
}
// lanes 38979
Value f1063(Value K_14875, Value i_14876, Value slab3_14877, Value mark2_14878, Value lines5_14879, Value arrows2_14880, double reach8_14881) { if (missing(reach8_14881)) reach8_14881 = 46.0; 
const Value t17003 = K_14875; needObject(t17003); Value c2_14882 = get(t17003, NM(167), SITE(11087)); Value world_14883 = get(t17003, NM(157), SITE(11088)); Value css12_14884 = get(t17003, NM(268), SITE(11089)); Value PX_14885 = get(t17003, NM(328), SITE(11090)); Value PY_14886 = get(t17003, NM(329), SITE(11091)); Value X02_14887 = get(t17003, NM(155), SITE(11092)); Value X12_14888 = get(t17003, NM(156), SITE(11093));
for (Walk t17004(lines5_14879); t17004.next();) { const Value t17005 = listOf(t17004.now()); Value z_14889 = element(t17005, 0.0); Value al_14890 = element(t17005, 1.0);
{ double X_14891 = (num(get(i_14876, NM(78), SITE(11094))) - reach8_14881);
for (; ({ double t17007 = X_14891; less(Value(t17007), add(get(i_14876, NM(78), SITE(11095)), Value(reach8_14881)), 0); }); (void)(X_14891 = (X_14891 + 4.5))) {
(void)({ const Value t17008[] = {Value(X_14891), Value((X_14891 + 2.4)), Value((num(z_14889) - 0.06)), add(z_14889, Value(0.06)), mark2_14878, Value((0.62 * num(al_14890)))}; call(slab3_14877, undefined, t17008, uint32_t(6)); });
} }
}
for (Walk t17009(arrows2_14880); t17009.next();) { Value z_14892 = t17009.now();
for (Walk t17010(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t17010.next();) { Value x_14893 = t17010.now();
{
Value X_14894 = add(get(i_14876, NM(78), SITE(11096)), x_14893);
if ((less(X_14894, Value((num(X02_14887) - 3.0)), 0) || less(X_14894, add(X12_14888, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t17011 = c2_14882; invoke(t17011, NM(186), SITE(11097), nullptr, uint32_t(0)); });
(void)({ const Value t17012 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t17013[] = {Value(function(w1065, "", 2, {c2_14882, PX_14885, X_14894, z_14892, PY_14886, world_14883}, 2))}; invoke(t17012, NM(21), SITE(11098), t17013, uint32_t(1)); }); });
(void)({ const Value t17014 = c2_14882; invoke(t17014, NM(191), SITE(11099), nullptr, uint32_t(0)); });
(void)({ const Value t17016 = ({ const Value t17015[] = {mark2_14878, Value(0.5)}; call(css12_14884, undefined, t17015, uint32_t(2)); }); set(c2_14882, NM(27), t17016, SITE(11100)); t17016; });
(void)({ const Value t17017 = c2_14882; invoke(t17017, NM(188), SITE(11101), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 40977
static Sleeper g1275(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15608 = c[0]; 
Value l_15609 = ({ const Value t19706[] = {S37_15608, listed({TX(1059), TX(1236), TX(1013)}), Value(3.0)}; call(G.group2_1494, undefined, t19706, uint32_t(3)); });
(void)(co_await Each{({ const Value t19707 = S37_15608; ({ Arr* t19708 = array(1); spread(t19708, ({ const Value t19709 = l_15609; ({ const Value t19710[] = {Value(function(w1276, "", 2, {S37_15608}, 2))}; invoke(t19709, NM(16), SITE(12810), t19710, uint32_t(1)); }); })); const Value t19708r = invoke(t19707, NM(305), SITE(12811), t19708->a, uint32_t(t19708->n)); keep(t19708); t19708r; }); })});
(void)({ const double t19711 = (-1.0); set(element(l_15609, 0.0), NM(152), Value(t19711), SITE(12812)); t19711; });
(void)({ const double t19712 = 1.0; set(element(l_15609, 1.0), NM(152), Value(t19712), SITE(12813)); t19712; });
{ double r_15612 = 0.0;
for (; (r_15612 < 4.0); (r_15612 = (r_15612 + 1.0))) {
{
Value s2_15613 = element(l_15609, Jmod(r_15612, 3.0));
(void)(co_await Each{({ const Value t19714 = S37_15608; ({ Arr* t19715 = array(1); spread(t19715, ({ const Value t19716 = l_15609; ({ const Value t19717[] = {Value(function(w1277, "", 1, {s2_15613, S37_15608}, 2))}; invoke(t19716, NM(16), SITE(12814), t19717, uint32_t(1)); }); })); const Value t19715r = invoke(t19714, NM(305), SITE(12815), t19715->a, uint32_t(t19715->n)); keep(t19715); t19715r; }); })});
if (truthy(({ const Value t19718 = S37_15608; ({ const Value t19719[] = {Value(0.6)}; invoke(t19718, NM(259), SITE(12816), t19719, uint32_t(1)); }); }))) {
(void)({ const Value t19720 = S37_15608; ({ const Value t19721[] = {({ const Value t19722 = S37_15608; ({ const Value t19723[] = {TX(1282), TX(1383)}; invoke(t19722, NM(1066), SITE(12817), t19723, uint32_t(2)); }); }), Value((-18.0)), element(l_15609, Jmod((r_15612 + 1.0), 3.0))}; invoke(t19720, NM(1051), SITE(12818), t19721, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t19724 = S37_15608; ({ const Value t19725[] = {TX(1314), Value((-16.0)), element(l_15609, 1.0)}; invoke(t19724, NM(1051), SITE(12819), t19725, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19726 = S37_15608; ({ Arr* t19727 = array(1); spread(t19727, ({ const Value t19728 = l_15609; ({ const Value t19729[] = {Value(function(w1278, "", 1, {}, 2))}; invoke(t19728, NM(16), SITE(12820), t19729, uint32_t(1)); }); })); const Value t19727r = invoke(t19726, NM(305), SITE(12821), t19727->a, uint32_t(t19727->n)); keep(t19727); t19727r; }); })});
(void)(co_await Each{({ const Value t19730 = S37_15608; ({ Arr* t19731 = array(1); spread(t19731, ({ const Value t19732 = l_15609; ({ const Value t19733[] = {Value(function(w1279, "", 1, {}, 2))}; invoke(t19732, NM(16), SITE(12822), t19733, uint32_t(1)); }); })); const Value t19731r = invoke(t19730, NM(305), SITE(12823), t19731->a, uint32_t(t19731->n)); keep(t19731); t19731r; }); })});
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 41207
Value w1316(const Call& c) { (void)c;     Value S37_15693 = c[0]; 
return ({ const Value t20204 = S37_15693; ({ const Value t20205[] = {Value(3.0), Value(4.0)}; invoke(t20204, NM(1066), SITE(13168), t20205, uint32_t(2)); }); });
}
// function 42534
Value w1478(const Call& c) { (void)c;   const Value S37_16051 = c.fn->held_()[0];  Value m3_16058 = c[0]; Value i_16059 = c[1]; 
(void)({ const Value t23139 = TX(924); set(m3_16058, NM(1090), t23139, SITE(15158)); t23139; });
(void)({ const double t23140 = 1.0; set(m3_16058, NM(919), Value(t23140), SITE(15159)); t23140; });
if (less(i_16059, Value(3.0), 0)) {
{
(void)({ const double t23141 = (equal(i_16059, Value(1.0)) ? 2.35 : 1.0); set(m3_16058, NM(668), Value(t23141), SITE(15160)); t23141; });
(void)({ const Value t23142 = get(S37_16051, NM(146), SITE(15161)); set(m3_16058, NM(146), t23142, SITE(15162)); t23142; });
}
}
return undefined;
}
// function 42624
Value w1491(const Call& c) { (void)c;   const Value X_16080 = c.fn->held_()[0]; const Value z_16081 = c.fn->held_()[1];  Value q2_16082 = c[0]; Value i_16083 = c[1]; 
return ({ const Value t23333 = q2_16082; ({ const Value t23334[] = {Value((num(add(X_16080, Value(4.0))) - num(i_16083))), z_16081, made(SHAPE(240), {Value(true)})}; invoke(t23333, NM(1065), SITE(15288), t23334, uint32_t(3)); }); });
}
// each 42806
static Sleeper g1508(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16129 = c[0]; Value l_16130 = c[1]; Value T5_16131 = c[2]; 
if (truthy(get(S37_16129, NM(1110), SITE(15401)))) {
co_return undefined;
}
(void)({ const bool t23565 = true; set(S37_16129, NM(1110), Value(t23565), SITE(15402)); t23565; });
Value k_16132 = (equal(get(get(S37_16129, NM(581), SITE(15407)), NM(79), SITE(15408)), TX(34)) ? TX(907) : (equal(get(get(S37_16129, NM(581), SITE(15405)), NM(79), SITE(15406)), TX(80)) ? TX(1221) : (equal(get(get(S37_16129, NM(581), SITE(15403)), NM(79), SITE(15404)), TX(97)) ? TX(1377) : TX(1346)))); Value b_16133 = ({ const Value t23566 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t23567[] = {Value(function(w1509, "", 1, {S37_16129, k_16132, T5_16131}, 2))}; invoke(t23566, NM(16), SITE(15409), t23567, uint32_t(1)); }); });
(void)({ const Value t23568 = b_16133; ({ const Value t23569[] = {Value(function(w1510, "", 2, {S37_16129, k_16132, T5_16131}, 2))}; invoke(t23568, NM(21), SITE(15410), t23569, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23570 = element(l_16130, 0.0); ({ const Value t23571[] = {TX(1284), Value(1.6), made(SHAPE(140), {TX(1017)})}; invoke(t23570, NM(1069), SITE(15411), t23571, uint32_t(3)); }); })});
co_return undefined;
}
Value w1508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leap 43416
static Sleeper g1583(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16343 = c[0]; Value a2_16344 = c[1]; Value x_16345 = c[2]; Value t24852 = c[3]; if (t24852.undef()) t24852 = Value(0.3); Value high4_16346 = t24852; 
double d_16347 = (less(x_16345, get(a2_16344, NM(7), SITE(16247)), 1) ? 1.0 : (-1.0));
(void)({ const double t24853 = d_16347; set(a2_16344, NM(152), Value(t24853), SITE(16248)); t24853; });
while ((((num(x_16345) - num(get(a2_16344, NM(7), SITE(16249)))) * d_16347) > 0.05)) {
{
{ double n3_16352 = 0.0;
for (; truthy(({ const bool t24858 = (n3_16352 < 600.0); !t24858 ? Value(t24858) : ({ const Value t24855 = get(S37_16343, NM(1018), SITE(16250)); ({ const Value t24856[] = {({ Value t24857 = get(a2_16344, NM(7), SITE(16251)); add(t24857, Value((d_16347 * Jmin(1.8, (std::fabs((num(x_16345) - num(get(a2_16344, NM(7), SITE(16252))))) + 0.3))))); }), get(a2_16344, NM(146), SITE(16253)), get(a2_16344, NM(7), SITE(16254)), get(a2_16344, NM(146), SITE(16255))}; invoke(t24855, NM(1085), SITE(16256), t24856, uint32_t(4)); }); }); })); (n3_16352 = (n3_16352 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_16348 = 0.0;
Value x02_16349 = get(a2_16344, NM(7), SITE(16257)); double w_16350 = Jmin(1.5, std::fabs((num(x_16345) - num(x02_16349)))); double T5_16351 = (2.0 * std::sqrt(((2.0 * num(high4_16346)) / 1.62)));
(void)({ const Value t24859 = TX(1299); set(a2_16344, NM(151), t24859, SITE(16258)); t24859; });
while ((t_16348 < 1.0)) {
{
(void)(t_16348 = Jmin(1.0, ({ double t24860 = t_16348; (t24860 + (num((co_await Rest{undefined})) / T5_16351)); })));
(void)({ const Value t24861 = add(x02_16349, Value(((d_16347 * w_16350) * t_16348))); set(a2_16344, NM(7), t24861, SITE(16259)); t24861; });
(void)({ const double t24864 = ({ double t24863 = ({ double t24862 = (4.0 * num(high4_16346)); (t24862 * t_16348); }); (t24863 * (1.0 - t_16348)); }); set(a2_16344, NM(668), Value(t24864), SITE(16260)); t24864; });
}
}
(void)({ const double t24865 = 0.0; set(a2_16344, NM(668), Value(t24865), SITE(16261)); t24865; });
(void)({ const Value t24866 = TX(88); set(a2_16344, NM(151), t24866, SITE(16262)); t24866; });
(void)(co_await Each{({ const Value t24867 = S37_16343; ({ const Value t24868[] = {Value(0.14)}; invoke(t24867, NM(1004), SITE(16263), t24868, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1583(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1583(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43675
Value w1610(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16436 = c[0]; 
return ({ const Value t25494 = a2_16436; ({ const Value t25495[] = {Value(0.0), G.slow2_1506}; invoke(t25494, NM(585), SITE(16639), t25495, uint32_t(2)); }); });
}
// heaps 49726
Value w1793(const Call& c) { Globals& G = *now_; (void)c;     Value W9_17288 = c[0]; Value o_17289 = c[1]; Value seed2_17290 = c[2]; Value ph_17291 = c[3]; const Value t28701 = c[4]; needObject(t28701); Value t28702 = get(t28701, NM(215), SITE(19068)); if (t28702.undef()) t28702 = Value(0.06); Value foot8_17292 = t28702; Value t28703 = get(t28701, NM(577), SITE(19069)); if (t28703.undef()) t28703 = Value(1.0); Value flat11_17293 = t28703; Value t28704 = get(t28701, NM(66), SITE(19070)); if (t28704.undef()) t28704 = Value(0.5); Value rough_17294 = t28704; Value t28705 = get(t28701, NM(576), SITE(19071)); if (t28705.undef()) t28705 = Value(0.3); Value soft9_17295 = t28705; Value t28706 = get(t28701, NM(983), SITE(19072)); if (t28706.undef()) t28706 = Value(2.2); Value fine_17296 = t28706; Value t28707 = get(t28701, NM(1169), SITE(19073)); if (t28707.undef()) t28707 = Value(0.1); Value wisp_17297 = t28707; Value t28708 = get(t28701, NM(230), SITE(19074)); if (t28708.undef()) t28708 = Value(0.55); Value dark5_17298 = t28708; Value t28709 = get(t28701, NM(460), SITE(19075)); if (t28709.undef()) t28709 = Value(1.0); Value high4_17299 = t28709; Value t28710 = get(t28701, NM(1170), SITE(19076)); if (t28710.undef()) t28710 = Value(0.3); Value melt_17300 = t28710; Value t28711 = get(t28701, NM(1171), SITE(19077)); if (t28711.undef()) t28711 = Value(0.1); Value fray_17301 = t28711; Value t28712 = get(t28701, NM(644), SITE(19078)); if (t28712.undef()) t28712 = Value(1.0); Value bump3_17302 = t28712; Value t28713 = get(t28701, NM(1172), SITE(19079)); if (t28713.undef()) t28713 = Value(0.05); Value knit_17303 = t28713; 
Value ox_17304 = ({ const Value t28714[] = {seed2_17290, Value(1.0)}; call(G.hash_260, undefined, t28714, uint32_t(2)); }); Value oy_17305 = ({ Value t28716 = ({ const Value t28715[] = {seed2_17290, Value(2.0)}; call(G.hash_260, undefined, t28715, uint32_t(2)); }); add(t28716, Value((num(ph_17291) * 0.012))); }); Value near13_17306 = Value(array());
Box* row7_17307 = box(Value((-1.0)));
return Value(function(w1794, "", 2, {Value(reinterpret_cast<uint64_t>(row7_17307), 0), near13_17306, o_17289, flat11_17293, ox_17304, oy_17305, knit_17303, melt_17300, foot8_17292, fine_17296, rough_17294, wisp_17297, fray_17301, soft9_17295, bump3_17302, dark5_17298, high4_17299}, 2));
}
// f3 50319
Value w1804(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17548 = c.fn->held_()[0]; const double W9_17519 = num(c.fn->held_()[1]); const double e_17549 = num(c.fn->held_()[2]); const Value kind3_17512 = c.fn->held_()[3];  Value x_17550 = c[0]; Value y_17551 = c[1]; 
(void)({ const Value t29093[] = {x_17550, y_17551}; call(q2_17548, undefined, t29093, uint32_t(2)); });
(void)(G.A_1653 = Value(({ Value t29099 = G.A_1653; (num(t29099) * ({ double t29098 = ({ Value t29096 = ({ const Value t29094[] = {Value(Jmin(num(x_17550), (W9_17519 - num(x_17550)))), Value(0.0), Value((e_17549 * W9_17519))}; call(G.ease_259, undefined, t29094, uint32_t(3)); }); (num(t29096) * (1.0 - num(({ const Value t29095[] = {y_17551, Value(0.9), Value(0.995)}; call(G.ease_259, undefined, t29095, uint32_t(3)); })))); }); (t29098 * num((((equal(kind3_17512, TX(1694)) || equal(kind3_17512, TX(1695))) || equal(kind3_17512, TX(695))) ? Value(1.0) : ({ const Value t29097[] = {y_17551, Value(0.0), Value(0.05)}; call(G.ease_259, undefined, t29097, uint32_t(3)); })))); })); })));
return undefined;
}
// fromReport 52144
Value f1843(Value d_18211) { Globals& G = *now_; 
Value c2_18212 = ({ Value t30219; t30219 = ({ const Value t30220 = d_18211; if (t30220.none()) goto L30218; get(t30220, NM(1259), SITE(19828)); }); L30218: t30219; });
if (((!truthy(c2_18212) || !truthy(({ const Value t30221 = global(NM(601), SITE(19829)); ({ const Value t30222[] = {get(c2_18212, NM(1260), SITE(19830))}; invoke(t30221, NM(1261), SITE(19831), t30222, uint32_t(1)); }); }))) || !truthy(({ const Value t30223 = global(NM(601), SITE(19832)); ({ const Value t30224[] = {get(c2_18212, NM(1262), SITE(19833))}; invoke(t30223, NM(1261), SITE(19834), t30224, uint32_t(1)); }); })))) {
return null;
}
Value k_18213 = get(c2_18212, NM(1262), SITE(19835)); double i_18215 = (num(f1844(get(c2_18212, NM(1263), SITE(19836)))) * 4.0);
Value least_18216 = ({ const Value t30225 = element(made(SHAPE(351), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_18213); truthy(t30225) ? t30225 : Value(0.0); }); Value rain2_18217 = ({ const Value t30226[] = {Value(Jmax(num(least_18216), ((i_18215 > 0.1) ? Jpow((i_18215 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_256, undefined, t30226, uint32_t(1)); }); Value w_18218 = f1844(get(c2_18212, NM(1286), SITE(19837))); Value see3_18219 = (truthy(({ const Value t30227 = global(NM(601), SITE(19839)); ({ const Value t30228[] = {get(c2_18212, NM(1287), SITE(19840))}; invoke(t30227, NM(1261), SITE(19841), t30228, uint32_t(1)); }); })) ? get(c2_18212, NM(1287), SITE(19838)) : Value(20000.0));
Value fog_18220 = (((equal(k_18213, Value(45.0)) || equal(k_18213, Value(48.0))) || less(see3_18219, Value(1000.0), 0)) ? ({ const Value t30229[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_18219)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_256, undefined, t30229, uint32_t(1)); }) : Value(((less(see3_18219, Value(5000.0), 0) && less(rain2_18217, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_18221 = (num(f1844(get(c2_18212, NM(1288), SITE(19842)))) / 100.0); double lo_18222 = (truthy(({ const Value t30230 = global(NM(601), SITE(19844)); ({ const Value t30231[] = {get(c2_18212, NM(1289), SITE(19845))}; invoke(t30230, NM(1261), SITE(19846), t30231, uint32_t(1)); }); })) ? (num(get(c2_18212, NM(1289), SITE(19843))) / 100.0) : cc_18221); double mi_18223 = (num(f1844(get(c2_18212, NM(1290), SITE(19847)))) / 100.0); double hi_18224 = (num(f1844(get(c2_18212, NM(1291), SITE(19848)))) / 100.0); double open11_18225 = (1.0 - Jmax(lo_18222, (0.8 * mi_18223)));
return made(SHAPE(352), {Value(lo_18222), Value(mi_18223), Value(hi_18224), ({ const Value t30232[] = {Value(((1.1 * open11_18225) + 0.1))}; call(G.clamp4_256, undefined, t30232, uint32_t(1)); }), ({ const Value t30233[] = {Value(((1.15 * open11_18225) + 0.08))}; call(G.clamp4_256, undefined, t30233, uint32_t(1)); }), Value(cc_18221), rain2_18217, Value(((equal(k_18213, Value(96.0)) || equal(k_18213, Value(99.0))) ? 0.6 : 0.0)), fog_18220, w_18218, ({ const Value t30234[] = {Value(((num(f1844(get(c2_18212, NM(1298), SITE(19849)))) - num(w_18218)) / 10.0))}; call(G.clamp4_256, undefined, t30234, uint32_t(1)); }), Value(({ Value t30235 = f1844(get(c2_18212, NM(1299), SITE(19850))); (num(t30235) * G.RAD5_1714); })), Value((less(k_18213, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_18212, NM(1260), SITE(19851)), f1844(get(d_18211, NM(1296), SITE(19852))), (less(see3_18219, Value(1000.0), 0) ? Value(0.1) : ({ const Value t30236[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_18219)))) / 2.6))}; call(G.clamp4_256, undefined, t30236, uint32_t(1)); })), k_18213});
}
// here3 52233
Value f1856(double k_18293, double G17_18294, Value S37_18279, Value s2_18263) { Globals& G = *now_; 
return ({ const Value t30352[] = {({ const Value t30353[] = {S37_18279, Value(k_18293), Value((num(s2_18263) / G17_18294))}; call(G.noise_261, undefined, t30353, uint32_t(3)); }), Value((-0.1)), Value(0.5)}; call(G.ease_259, undefined, t30352, uint32_t(3)); });
}
// bare6 55784
Value f1923(Value p_18773, Value x_18774, Value y_18775, Value k_18776, double d_18777, double g_18778, Value c2_18686) { 
double w_18779 = (((0.8 + (1.7 * num(get(p_18773, NM(387), SITE(20410))))) * num(k_18776)) * g_18778); double h4_18780 = (w_18779 * 0.2);
(void)({ const Value t31403 = c2_18686; ({ const Value t31404[] = {Value((num(x_18774) - w_18779)), add(y_18775, Value(d_18777))}; invoke(t31403, NM(193), SITE(20411), t31404, uint32_t(2)); }); });
(void)({ const Value t31405 = c2_18686; ({ const Value t31406[] = {Value((num(x_18774) - (w_18779 * 0.5))), Value((num(add(y_18775, Value(d_18777))) - h4_18780))}; invoke(t31405, NM(192), SITE(20412), t31406, uint32_t(2)); }); });
(void)({ const Value t31407 = c2_18686; ({ const Value t31408[] = {add(x_18774, Value((w_18779 * 0.2))), Value((num(add(y_18775, Value(d_18777))) - (h4_18780 * 0.8)))}; invoke(t31407, NM(192), SITE(20413), t31408, uint32_t(2)); }); });
(void)({ const Value t31409 = c2_18686; ({ const Value t31410[] = {add(x_18774, Value((w_18779 * 0.95))), Value((num(add(y_18775, Value(d_18777))) - (h4_18780 * 0.1)))}; invoke(t31409, NM(192), SITE(20414), t31410, uint32_t(2)); }); });
(void)({ const Value t31411 = c2_18686; ({ const Value t31412[] = {add(x_18774, Value((w_18779 * 0.5))), add(add(y_18775, Value(d_18777)), Value((h4_18780 * 0.8)))}; invoke(t31411, NM(192), SITE(20415), t31412, uint32_t(2)); }); });
(void)({ const Value t31413 = c2_18686; ({ const Value t31414[] = {Value((num(x_18774) - (w_18779 * 0.35))), add(add(y_18775, Value(d_18777)), Value(h4_18780))}; invoke(t31413, NM(192), SITE(20416), t31414, uint32_t(2)); }); });
(void)({ const Value t31415 = c2_18686; invoke(t31415, NM(191), SITE(20417), nullptr, uint32_t(0)); });
return undefined;
}
// function 55851
Value w1932(const Call& c) { Globals& G = *now_; (void)c;   const Value o_18685 = c.fn->held_()[0]; Box* q2_18827 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_18686 = c.fn->held_()[2];  Value p_18828 = c[0]; Value x_18829 = c[1]; Value y_18830 = c[2]; Value k_18831 = c[3]; 
if ((!equal(get(p_18828, NM(87), SITE(20452)), TX(203)) || ({ double t31459 = ({ Value t31458 = add(get(p_18828, NM(148), SITE(20453)), Value(3000.0)); Jmod(num(t31458), num(lengthOf(get(o_18685, NM(1331), SITE(20454)), SITE(20455)))); }); !equal(Value(t31459), q2_18827->v); }))) {
return undefined;
}
{ double e_18832 = 0.0;
for (; (e_18832 < 9.0); (e_18832 = (e_18832 + 1.0))) {
{
Value r_18833 = ({ const Value t31461[] = {Value(((0.07 + (0.05 * num(({ const Value t31462[] = {get(p_18828, NM(148), SITE(20456)), Value((110.0 + e_18832))}; call(G.hash_260, undefined, t31462, uint32_t(2)); })))) * num(k_18831))), Value(0.45), Value(1.3)}; call(G.clamp4_256, undefined, t31461, uint32_t(3)); }); double d_18834 = (num(({ Value t31465 = ({ const Value t31463[] = {get(p_18828, NM(148), SITE(20457)), Value((80.0 + e_18832))}; call(G.hash_260, undefined, t31463, uint32_t(2)); }); add(t31465, ({ const Value t31464[] = {get(p_18828, NM(148), SITE(20458)), Value((120.0 + e_18832))}; call(G.hash_260, undefined, t31464, uint32_t(2)); })); })) - 1.0); Value X_18835 = add(x_18829, Value(((d_18834 * 3.4) * num(k_18831)))); double Y_18836 = ({ double t31467 = (num(y_18830) - (0.3 * num(k_18831))); (t31467 + ((((num(({ const Value t31466[] = {get(p_18828, NM(148), SITE(20459)), Value((90.0 + e_18832))}; call(G.hash_260, undefined, t31466, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_18834))) * 2.0) * num(k_18831))); });
(void)({ const Value t31468 = c2_18686; ({ const Value t31469[] = {Value((num(X_18835) - num(r_18833))), Value(Y_18836)}; invoke(t31468, NM(193), SITE(20460), t31469, uint32_t(2)); }); });
(void)({ const Value t31470 = c2_18686; ({ const Value t31471[] = {X_18835, Value((Y_18836 - (num(r_18833) * 0.8)))}; invoke(t31470, NM(192), SITE(20461), t31471, uint32_t(2)); }); });
(void)({ const Value t31472 = c2_18686; ({ const Value t31473[] = {add(X_18835, r_18833), Value(Y_18836)}; invoke(t31472, NM(192), SITE(20462), t31473, uint32_t(2)); }); });
(void)({ const Value t31474 = c2_18686; ({ const Value t31475[] = {X_18835, Value((Y_18836 + (num(r_18833) * 0.6)))}; invoke(t31474, NM(192), SITE(20463), t31475, uint32_t(2)); }); });
(void)({ const Value t31476 = c2_18686; invoke(t31476, NM(191), SITE(20464), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// wallOf 59210
Value f2101(Value id_20381, Box* rock3_20029, Box* ground5_20028) { Globals& G = *now_; 
return ((equal(id_20381, TX(97)) || equal(id_20381, TX(164))) ? ({ const Value t35202[] = {({ const Value t35203[] = {rock3_20029->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc2_1916, undefined, t35203, uint32_t(3)); }), ground5_20028->v, Value(0.3)}; call(G.mixc2_1916, undefined, t35202, uint32_t(3)); }) : (equal(id_20381, TX(80)) ? ({ const Value t35204[] = {rock3_20029->v, ground5_20028->v, Value(0.7)}; call(G.mixc2_1916, undefined, t35204, uint32_t(3)); }) : listed({Value((num(element(rock3_20029->v, 0.0)) * 1.05)), element(rock3_20029->v, 1.0), Value((num(element(rock3_20029->v, 2.0)) * 0.9))})));
}
// frontwalls 59213
Value f2102(Value world_19937, Value P16_20073, Value V5_20074, double M7_20072, double dX_20069, Box* sunX_19977, Value box10_19936, Box* w_19940, Value FRONT3_20078, Box* eye4_19964, Box* f3_19956, Box* bot_19969, Box* yh_19968, Box* dz_19948, Box* X02_20070, Box* PX_19971, Box* PY_19972, Box* ground5_20028, Box* c2_19935, Box* rock3_20029, Box* carX_19966, Box* s2_19958, Box* H0_19965) { Globals& G = *now_; 
Value id_20382 = get(get(world_19937, NM(79), SITE(22799)), NM(50), SITE(22800)); bool wet__20383 = (equal(id_20382, TX(97)) || equal(id_20382, TX(164))); Value from3_20384 = ({ const Value t35205 = element(G.STEEP__1982, id_20382); truthy(t35205) ? t35205 : Value(0.84); }); Value warm__20385 = f2101(id_20382, rock3_20029, ground5_20028);
for (Walk t35206(listed({Value((-1.0)), Value(1.0)})); t35206.next();) { Value way3_20388 = t35206.now();
{
Value runs5_20389 = Value(array());
double run9_20390 = (-1.0); double last4_20391 = (-1.0);
{ double i_20399 = 1.0;
for (; (i_20399 <= M7_20072); (i_20399 = (i_20399 + 1.0))) {
{
bool on13_20400 = (((i_20399 < M7_20072) && less(element(V5_20074, i_20399), Value(1.2), 1)) && less(Value(((({ double t35208 = f2103(Value((i_20399 + 1.0)), P16_20073, V5_20074); (t35208 - f2103(Value((i_20399 - 1.0)), P16_20073, V5_20074)); }) / (2.0 * dX_20069)) * num(way3_20388))), from3_20384, 1));
if (on13_20400) {
{
if ((run9_20390 < 0.0)) {
(void)(run9_20390 = i_20399);
}
(void)(last4_20391 = i_20399);
}
} else {
if (((run9_20390 >= 0.0) && ((i_20399 >= M7_20072) || ((({ double t35209 = i_20399; (t35209 - last4_20391); }) * dX_20069) > 7.0)))) {
{
if (((({ double t35210 = last4_20391; (t35210 - run9_20390); }) * dX_20069) > 3.0)) {
(void)({ const Value t35211 = runs5_20389; ({ const Value t35212[] = {listed({Value(run9_20390), Value(last4_20391)})}; invoke(t35211, NM(2), SITE(22801), t35212, uint32_t(1)); }); });
}
(void)(run9_20390 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_20389, SITE(22802)))) {
continue;
}
double lit7_20392 = (((num(way3_20388) * ({ double t35213 = (num(sunX_19977->v) - num(get(box10_19936, NM(7), SITE(22803)))); (t35213 - (num(w_19940->v) / 2.0)); })) < 0.0) ? 1.05 : 0.86); Value za_20393 = FRONT3_20078; Value zc_20394 = ({ const Value t35214[] = {Value(((({ double t35215 = (num(eye4_19964->v) * num(f3_19956->v)); (t35215 / Jmax(1.0, (num(bot_19969->v) - num(yh_19968->v)))); }) - num(dz_19948->v)) - 2.0)), Value(3.0), Value(20.0)}; call(G.clamp4_256, undefined, t35214, uint32_t(3)); }); double m3_20395 = (num(f3_19956->v) / num(add(za_20393, dz_19948->v)));
for (Walk t35216((wet__20383 ? listed({listed({Value(0.0), warm__20385})}) : listed({listed({Value(1.9), ({ const Value t35218[] = {({ const Value t35219[] = {warm__20385, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc2_1916, undefined, t35219, uint32_t(3)); }), ground5_20028->v, Value(0.25)}; call(G.mixc2_1916, undefined, t35218, uint32_t(3)); })}), listed({Value(0.8), warm__20385})}))); t35216.next();) { const Value t35217 = listOf(t35216.now()); Value k2_20407 = element(t35217, 0.0); Value col_20408 = element(t35217, 1.0);
{
(void)({ const Value t35220 = c2_19935->v; invoke(t35220, NM(186), SITE(22804), nullptr, uint32_t(0)); });
for (Walk t35221(runs5_20389); t35221.next();) { const Value t35222 = listOf(t35221.now()); Value p_20409 = element(t35222, 0.0); Value q2_20410 = element(t35222, 1.0);
{
{ Value i_20412 = p_20409;
for (; less(i_20412, q2_20410, 2); (i_20412 = Value((num(i_20412) + 1.0)))) {
(void)({ const Value t35224 = c2_19935->v; const Value t35225 = element(t35224, (equal(i_20412, p_20409) ? TX(135) : TX(134))); ({ Arr* t35226 = array(1); spread(t35226, f2105(i_20412, k2_20407, PX_19971, X02_20070, dX_20069, za_20393, PY_19972, m3_20395, carX_19966, s2_19958, f3_19956, dz_19948, P16_20073, V5_20074, yh_19968, H0_19965, way3_20388, world_19937)); const Value t35226r = call(t35225, t35224, t35226->a, uint32_t(t35226->n)); keep(t35226); t35226r; }); });
} }

(void)f2107(q2_20410, 1.0, false, k2_20407, m3_20395, c2_19935, world_19937, X02_20070, dX_20069, PX_19971, za_20393, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, P16_20073, V5_20074, yh_19968, H0_19965, way3_20388, zc_20394);
{ Value i_20424 = q2_20410;
for (; less(i_20424, p_20409, 3); (i_20424 = Value((num(i_20424) - 1.0)))) {
(void)({ const Value t35228 = c2_19935->v; ({ Arr* t35229 = array(1); spread(t35229, f2106(i_20424, k2_20407, PX_19971, X02_20070, dX_20069, zc_20394, way3_20388, m3_20395, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, P16_20073, V5_20074, yh_19968, H0_19965)); const Value t35229r = invoke(t35228, NM(192), SITE(22805), t35229->a, uint32_t(t35229->n)); keep(t35229); t35229r; }); });
} }
(void)f2107(p_20409, (-1.0), true, k2_20407, m3_20395, c2_19935, world_19937, X02_20070, dX_20069, PX_19971, za_20393, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, P16_20073, V5_20074, yh_19968, H0_19965, way3_20388, zc_20394);
(void)({ const Value t35230 = c2_19935->v; invoke(t35230, NM(191), SITE(22806), nullptr, uint32_t(0)); });
}
}
(void)({ Value t35235 = c2_19935->v; ({ const Value t35234 = ({ const Value t35231[] = {({ const Value t35232 = col_20408; ({ const Value t35233[] = {Value(function(w2108, "", 1, {Value(lit7_20392)}, 2))}; invoke(t35232, NM(16), SITE(22807), t35233, uint32_t(1)); }); })}; call(G.css2_1915, undefined, t35231, uint32_t(1)); }); set(t35235, NM(27), t35234, SITE(22808)); t35234; }); });
(void)({ const Value t35236 = c2_19935->v; invoke(t35236, NM(188), SITE(22809), nullptr, uint32_t(0)); });
}
}
for (Walk t35237(listed({Value(0.0), Value(1.0)})); t35237.next();) { Value dark5_20426 = t35237.now();
{
(void)({ const Value t35238 = c2_19935->v; invoke(t35238, NM(186), SITE(22810), nullptr, uint32_t(0)); });
for (Walk t35239(runs5_20389); t35239.next();) { const Value t35240 = listOf(t35239.now()); Value p_20427 = element(t35240, 0.0); Value q2_20428 = element(t35240, 1.0);
{ Value i_20429 = p_20427;
for (; less(i_20429, q2_20428, 0); (i_20429 = Value((num(i_20429) + 1.0)))) {
{ double e_20430 = 0.0;
for (; (e_20430 < 3.0); (e_20430 = (e_20430 + 1.0))) {
{
double g_20431 = ({ double t35243 = (Jround((num(add(X02_20070->v, Value((num(i_20429) * dX_20069)))) / dX_20069)) * 4.0); (t35243 + e_20430); }); Value h5_20432 = ({ const Value t35244[] = {get(world_19937, NM(144), SITE(22811)), Value(1763.0), Value(g_20431)}; call(G.hash_260, undefined, t35244, uint32_t(3)); });
if ((truthy(dark5_20426) ? less(h5_20432, Value(0.22), 1) : less(h5_20432, Value(0.86), 0))) {
continue;
}
double u_20433 = (num(({ double t35246 = e_20430; add(Value(t35246), ({ const Value t35245[] = {get(world_19937, NM(144), SITE(22812)), Value(1764.0), Value(g_20431)}; call(G.hash_260, undefined, t35245, uint32_t(3)); })); })) / 3.0); double u1_20434 = Jmin(1.0, ((u_20433 + 0.12) + (0.3 * num(({ const Value t35247[] = {get(world_19937, NM(144), SITE(22813)), Value(1765.0), Value(g_20431)}; call(G.hash_260, undefined, t35247, uint32_t(3)); }))))); Value A4_20435 = f2105(i_20429, undefined, PX_19971, X02_20070, dX_20069, za_20393, PY_19972, m3_20395, carX_19966, s2_19958, f3_19956, dz_19948, P16_20073, V5_20074, yh_19968, H0_19965, way3_20388, world_19937); Value B14_20436 = f2105(add(i_20429, Value(1.0)), undefined, PX_19971, X02_20070, dX_20069, za_20393, PY_19972, m3_20395, carX_19966, s2_19958, f3_19956, dz_19948, P16_20073, V5_20074, yh_19968, H0_19965, way3_20388, world_19937); Value C6_20437 = f2106(add(i_20429, Value(1.0)), Value(0.0), PX_19971, X02_20070, dX_20069, zc_20394, way3_20388, m3_20395, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, P16_20073, V5_20074, yh_19968, H0_19965); Value E2_20438 = f2106(i_20429, Value(0.0), PX_19971, X02_20070, dX_20069, zc_20394, way3_20388, m3_20395, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, world_19937, P16_20073, V5_20074, yh_19968, H0_19965);
(void)({ const Value t35248 = c2_19935->v; ({ Arr* t35249 = array(1); spread(t35249, f2109(A4_20435, E2_20438, Value(u_20433))); const Value t35249r = invoke(t35248, NM(193), SITE(22814), t35249->a, uint32_t(t35249->n)); keep(t35249); t35249r; }); });
(void)({ const Value t35250 = c2_19935->v; ({ Arr* t35251 = array(1); spread(t35251, f2109(A4_20435, E2_20438, Value(u1_20434))); const Value t35251r = invoke(t35250, NM(192), SITE(22815), t35251->a, uint32_t(t35251->n)); keep(t35251); t35251r; }); });
(void)({ const Value t35252 = c2_19935->v; ({ Arr* t35253 = array(1); spread(t35253, f2109(B14_20436, C6_20437, ({ const Value t35254[] = {Value(u_20433), Value(u1_20434), Value((0.3 + (0.4 * num(h5_20432))))}; call(G.mix3_257, undefined, t35254, uint32_t(3)); }))); const Value t35253r = invoke(t35252, NM(192), SITE(22816), t35253->a, uint32_t(t35253->n)); keep(t35253); t35253r; }); });
(void)({ const Value t35255 = c2_19935->v; invoke(t35255, NM(191), SITE(22817), nullptr, uint32_t(0)); });
}
} }
} }
}
(void)({ Value t35260 = c2_19935->v; ({ const Value t35259 = ({ const Value t35256[] = {({ const Value t35257 = warm__20385; ({ const Value t35258[] = {Value(function(w2110, "", 1, {Value(lit7_20392), dark5_20426}, 2))}; invoke(t35257, NM(16), SITE(22818), t35258, uint32_t(1)); }); }), Value(0.4)}; call(G.css2_1915, undefined, t35256, uint32_t(2)); }); set(t35260, NM(27), t35259, SITE(22819)); t35259; }); });
(void)({ const Value t35261 = c2_19935->v; invoke(t35261, NM(188), SITE(22820), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35262 = c2_19935->v; invoke(t35262, NM(186), SITE(22821), nullptr, uint32_t(0)); });
for (Walk t35263(runs5_20389); t35263.next();) { const Value t35264 = listOf(t35263.now()); Value p_20444 = element(t35264, 0.0); Value q2_20445 = element(t35264, 1.0);
{ Value i_20446 = p_20444;
for (; less(i_20446, q2_20445, 2); (i_20446 = Value((num(i_20446) + 1.0)))) {
{
double k2_20447 = Jround((num(add(X02_20070->v, Value((num(i_20446) * dX_20069)))) / dX_20069)); Value h5_20448 = ({ const Value t35266[] = {get(world_19937, NM(144), SITE(22822)), Value(1762.0), Value(k2_20447)}; call(G.hash_260, undefined, t35266, uint32_t(3)); });
if (less(h5_20448, Value(0.1), 1)) {
continue;
}
const Value t35267 = listOf(f2105(i_20446, undefined, PX_19971, X02_20070, dX_20069, za_20393, PY_19972, m3_20395, carX_19966, s2_19958, f3_19956, dz_19948, P16_20073, V5_20074, yh_19968, H0_19965, way3_20388, world_19937)); Value x_20449 = element(t35267, 0.0); Value y_20450 = element(t35267, 1.0); double t_20451 = (24.0 + (300.0 * num(h5_20448)));
(void)({ const Value t35268 = c2_19935->v; ({ const Value t35269[] = {x_20449, add(y_20450, Value((50.0 * num(h5_20448))))}; invoke(t35268, NM(193), SITE(22823), t35269, uint32_t(2)); }); });
(void)({ const Value t35270 = c2_19935->v; ({ const Value t35271[] = {({ Value t35272 = add(x_20449, Value(((num(way3_20388) * t_20451) * 0.1))); add(t35272, Value((30.0 * (num(h5_20448) - 0.05)))); }), add(y_20450, Value((t_20451 * 0.55)))}; invoke(t35270, NM(192), SITE(22824), t35271, uint32_t(2)); }); });
(void)({ const Value t35273 = c2_19935->v; ({ const Value t35274[] = {add(x_20449, Value(((num(way3_20388) * t_20451) * 0.2))), add(y_20450, Value(t_20451))}; invoke(t35273, NM(192), SITE(22825), t35274, uint32_t(2)); }); });
}
} }
}
(void)({ Value t35279 = c2_19935->v; ({ const Value t35278 = ({ const Value t35275[] = {({ const Value t35276 = warm__20385; ({ const Value t35277[] = {Value(function(w2111, "", 1, {Value(lit7_20392)}, 2))}; invoke(t35276, NM(16), SITE(22826), t35277, uint32_t(1)); }); }), Value(0.7)}; call(G.css2_1915, undefined, t35275, uint32_t(2)); }); set(t35279, NM(185), t35278, SITE(22827)); t35278; }); });
(void)({ const double t35280 = 1.0; set(c2_19935->v, NM(189), Value(t35280), SITE(22828)); t35280; });
(void)({ const Value t35281 = c2_19935->v; invoke(t35281, NM(190), SITE(22829), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59760
Value w2162(const Call& c) { (void)c;   const Value p__20844 = c.fn->held_()[0];  Value q2_20845 = c[0]; 
return Value(({ Value t36133 = element(p__20844, 0.0); f2112(q2_20845, t36133, element(p__20844, 1.0)); }));
}
// on13 61886
bool f2313(Value X_21940, double pad3_21941, Box* PX_19971, Value z_21934, Value box10_19936, Box* right_19970, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948) { if (missing(pad3_21941)) pad3_21941 = 60.0; 
Value x_21942 = f2365(X_21940, z_21934, carX_19966, s2_19958, f3_19956, dz_19948);
return (less(x_21942, Value((num(get(box10_19936, NM(7), SITE(25115))) - pad3_21941)), 1) && less(x_21942, add(right_19970->v, Value(pad3_21941)), 0));
}
// function 62524
Value w2355(const Call& c) { Globals& G = *now_; (void)c;   Box* j_22284 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G17_22169 = num(c.fn->held_()[1]);  Value i_22291 = c[0]; 
return Value(({ double t40270 = std::fabs(({ double t40269 = (num(add(j_22284->v, Value(0.5))) * G17_22169); (t40269 - num(get(i_22291, NM(78), SITE(25677)))); })); less(Value(t40270), add(get(G.STOP_832, NM(139), SITE(25678)), Value(G17_22169)), 0); }));
}
// part2 58353
Value f2370(Value q2_22374, Box* RG_19949, Box* ra_19987, Box* rt_19989, Box* rb_19988) { 
return ({ double t40321 = (truthy(element(element(RG_19949->v, ra_19987->v), q2_22374)) ? (1.0 - num(rt_19989->v)) : 0.0); add(Value(t40321), (truthy(element(element(RG_19949->v, rb_19988->v), q2_22374)) ? rt_19989->v : Value(0.0))); });
}
// function 62718
Value w2484(const Call& c) { (void)c;   Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_20198 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_20197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_20186 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_20185 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ3_20187 = c.fn->held_()[6]; Box* T5_20183 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_20003 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_19938 = c.fn->held_()[10]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box10_19936 = c.fn->held_()[19]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_19937 = c.fn->held_()[21]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t40885 = WX_19993->v; ({ const Value t40886[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), made(SHAPE(440), {myX_20198->v, carY_20197->v, me_20186->v, zMe_20185->v, len2_19954->v, laneZ3_20187, get(T5_20183->v, NM(210), SITE(26077)), Value(Jmax(num(lampK_20002->v), num(highK_20003->v)))})}; invoke(t40885, NM(392), SITE(26078), t40886, uint32_t(2)); }); });
}
// function 66201
Value w2564(const Call& c) { (void)c;     Value q2_23380 = c[0]; 
return Value((truthy(get(q2_23380, NM(1418), SITE(26926))) ? 1.0 : 0.0));
}
// function 67421
Value w2602(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23553 = c.fn->held_()[0]; const Value P16_23554 = c.fn->held_()[1]; const double a2_23605 = num(c.fn->held_()[2]); const double H6_23601 = num(c.fn->held_()[3]); const double i_23557 = num(c.fn->held_()[4]); const Value on13_23606 = c.fn->held_()[5];  Value q2_23608 = c[0]; Value e_23609 = c[1]; 
return ({ const Value t42582[] = {K_23553, P16_23554, q2_23608, Value((a2_23605 + 0.57)), Value(((H6_23601 - 0.75) - (num(e_23609) * 0.9))), Value(0.86), ({ Value t42583 = G.NEON2_2181; element(t42583, element(G.COLS2_2214, (truthy(double(i32(i_23557) & i32(3.0))) ? double(i32((Jmod(i_23557, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_23606}; call(G.neonText_2187, undefined, t42582, uint32_t(8)); });
}
// r 68182
Value f2658(Value n3_24037, Value sd_24005, Value zr_24003, Box* g_24029) { Globals& G = *now_; 
return ({ const Value t43272[] = {sd_24005, add(add(Value(1840.0), n3_24037), zr_24003), g_24029->v}; call(G.hash_260, undefined, t43272, uint32_t(3)); });
}
Value w2658(const Call& c) { (void)c; const Value sd_24005 = c.fn->held_()[0]; const Value zr_24003 = c.fn->held_()[1]; Box* g_24029 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2658(c[0], sd_24005, zr_24003, g_24029)); }
// function 73045
Value w2740(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24524 = num(c.fn->held_()[0]); const double b_24525 = num(c.fn->held_()[1]);  Value u_24541 = c[0]; 
return ({ const Value t44531[] = {Value(a2_24524), Value(b_24525), u_24541}; call(G.mix3_257, undefined, t44531, uint32_t(3)); });
}
// Q6 74585
Value f2771(Value a2_24784, Value K_24774, Value X_24775, Value z_24776) { Globals& G = *now_; 
return ({ const Value t45025[] = {K_24774, add(X_24775, a2_24784), z_24776}; call(G.spot_2449, undefined, t45025, uint32_t(3)); });
}
Value w2771(const Call& c) { (void)c; const Value K_24774 = c.fn->held_()[0]; const Value X_24775 = c.fn->held_()[1]; const Value z_24776 = c.fn->held_()[2]; return Value(f2771(c[0], K_24774, X_24775, z_24776)); }
// karst 77093
Value f2868(Value K_25455, Value n3_25456, Value z_25457, Value i0_25458, Value N8_25459, Value x02_25460, Value dx_25461, Value SP_25462, Value Y_25463, bool isles2_25464, Value stacks2_25465) { Globals& G = *now_; 
const Value t46427 = listOf((truthy(stacks2_25465) ? element(G.STACKS_2569, z_25457) : element(G.KARST_2567, z_25457))); Value G17_25466 = element(t46427, 0.0); Value p_25467 = element(t46427, 1.0); Value lo_25468 = element(t46427, 2.0); Value hi_25469 = element(t46427, 3.0); Value sd_25470 = get(get(K_25455, NM(157), SITE(29563)), NM(144), SITE(29564)); double m3_25471 = ({ Value t46428 = get(K_25455, NM(208), SITE(29565)); (num(t46428) / num(add(z_25457, get(K_25455, NM(319), SITE(29566))))); }); Value sun_25472 = ({ const Value t46429[] = {K_25455}; call(G.sunSide2_2536, undefined, t46429, uint32_t(1)); }); Value l_25473 = Value(array());
{ Box* i_25474 = box(Value((std::floor(((num(i0_25458) * num(dx_25461)) / num(G17_25466))) - 1.0)));
for (bool t46430 = false;; t46430 = true) { if (t46430) { i_25474 = box(i_25474->v); (i_25474->v = Value((num(i_25474->v) + 1.0)));
 } if (!({ Value t46431 = i_25474->v; less(t46431, Value((std::ceil(((num(add(i0_25458, N8_25459)) * num(dx_25461)) / num(G17_25466))) + 1.0)), 2); })) break;
{
Value r_25475 = Value(function(w2869, "r", 1, {sd_25470, n3_25456, Value(reinterpret_cast<uint64_t>(i_25474), 0)}, 2)); double X_25476 = (num(({ Value t46432 = add(i_25474->v, Value(0.1)); add(t46432, Value((0.8 * num(f2869(Value(1.0), sd_25470, n3_25456, i_25474))))); })) * num(G17_25466)); Value a2_25477 = ({ const Value t46433 = get(K_25455, NM(157), SITE(29567)); ({ const Value t46434[] = {Value(X_25476), Value(function(w2870, "", 1, {stacks2_25465, Value(isles2_25464)}, 2))}; invoke(t46433, NM(334), SITE(29568), t46434, uint32_t(2)); }); });
if (((less(f2869(Value(0.0), sd_25470, n3_25456, i_25474), p_25467, 1) || less(a2_25477, Value((truthy(stacks2_25465) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_25465) ? less(({ const Value t46435[] = {sd_25470, Value(1911.0), add(Value((X_25476 / 2100.0)), z_25457)}; call(G.noise_261, undefined, t46435, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t46436[] = {sd_25470, Value(X_25476), (isles2_25464 ? Value(0.62) : a2_25477)}; call(G.towering_2568, undefined, t46436, uint32_t(3)); }))))) {
continue;
}
double h4_25478 = ((num(({ const Value t46437[] = {lo_25468, hi_25469, Value(Jpow(num(f2869(Value(3.0), sd_25470, n3_25456, i_25474)), 1.5))}; call(G.mix3_257, undefined, t46437, uint32_t(3)); })) * m3_25471) * (isles2_25464 ? 0.8 : 1.0)); Value x_25479 = ({ const Value t46438 = K_25455; ({ const Value t46439[] = {Value(X_25476), z_25457}; invoke(t46438, NM(328), SITE(29569), t46439, uint32_t(2)); }); }); Value y_25480 = (isles2_25464 ? add(({ const Value t46440 = K_25455; ({ const Value t46441[] = {Value(0.0), z_25457}; invoke(t46440, NM(329), SITE(29570), t46441, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_25463, ({ const Value t46442[] = {Value(Jround(((num(x_25479) - num(x02_25460)) / num(SP_25462)))), Value(0.0), Value((num(N8_25459) - 1.0))}; call(G.clamp4_256, undefined, t46442, uint32_t(3)); })), Value(1.6)));
if ((less(x_25479, Value((num(get(get(K_25455, NM(84), SITE(29571)), NM(7), SITE(29572))) - (h4_25478 * 1.5))), 0) || less(x_25479, add(get(K_25455, NM(332), SITE(29573)), Value((h4_25478 * 1.5))), 1))) {
continue;
}
(void)({ const Value t46443 = l_25473; ({ const Value t46444[] = {listed({x_25479, y_25480, Value(h4_25478), i_25474->v, r_25475})}; invoke(t46443, NM(2), SITE(29574), t46444, uint32_t(1)); }); });
if (less(f2869(Value(6.0), sd_25470, n3_25456, i_25474), Value(0.5), 0)) {
(void)({ const Value t46445 = l_25473; ({ const Value t46446[] = {listed({add(x_25479, Value(({ double t46447 = (h4_25478 * (less(f2869(Value(7.0), sd_25470, n3_25456, i_25474), Value(0.5), 0) ? (-1.0) : 1.0)); (t46447 * (0.5 + (0.3 * num(f2869(Value(8.0), sd_25470, n3_25456, i_25474))))); }))), y_25480, Value((h4_25478 * (0.42 + (0.3 * num(f2869(Value(9.0), sd_25470, n3_25456, i_25474)))))), add(i_25474->v, Value(5000.0)), r_25475})}; invoke(t46445, NM(2), SITE(29575), t46446, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t46448 = l_25473; ({ const Value t46449[] = {Value(function(w2871, "", 2, {}, 2))}; invoke(t46448, NM(68), SITE(29576), t46449, uint32_t(1)); }); });
for (Walk t46450(l_25473); t46450.next();) { const Value t46451 = listOf(t46450.now()); Value x_25485 = element(t46451, 0.0); Value y_25486 = element(t46451, 1.0); Value h4_25487 = element(t46451, 2.0); Value i_25488 = element(t46451, 3.0); Value r_25489 = element(t46451, 4.0);
{
(void)({ double t46454 = (num(h4_25487) * num(({ const Value t46452[] = {Value(0.55), Value(1.25), ({ const Value t46453[] = {i_25488, Value(4.0)}; call(G.hash_260, undefined, t46453, uint32_t(2)); })}; call(G.mix3_257, undefined, t46452, uint32_t(3)); }))); f2862(K_25455, x_25485, y_25486, t46454, h4_25487, made(SHAPE(471), {add(Value((num(i_25488) * 31.0)), n3_25456), z_25457, sun_25472, Value(isles2_25464)})); });
if (isles2_25464) {
{
(void)({ Value t46460 = get(K_25455, NM(167), SITE(29583)); ({ const Value t46459 = ({ const Value t46455 = K_25455; ({ const Value t46456[] = {({ const Value t46457 = K_25455; ({ const Value t46458[] = {get(get(K_25455, NM(198), SITE(29577)), NM(49), SITE(29578)), G.WHITE13_2522, Value((0.5 * num(get(get(K_25455, NM(198), SITE(29579)), NM(298), SITE(29580)))))}; invoke(t46457, NM(269), SITE(29581), t46458, uint32_t(3)); }); }), Value(0.35)}; invoke(t46455, NM(268), SITE(29582), t46456, uint32_t(2)); }); }); set(t46460, NM(27), t46459, SITE(29584)); t46459; }); });
(void)({ const Value t46461 = get(K_25455, NM(167), SITE(29585)); ({ const Value t46462[] = {Value((num(x_25485) - (num(h4_25487) * 0.5))), y_25486, h4_25487, Value(0.9)}; invoke(t46461, NM(46), SITE(29586), t46462, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// water3 77207
Value f2881(Value K_25566) { Globals& G = *now_; 
const Value t46613 = K_25566; needObject(t46613); Value c2_25567 = get(t46613, NM(167), SITE(29659)); Value L3_25568 = get(t46613, NM(198), SITE(29660)); Value world_25569 = get(t46613, NM(157), SITE(29661)); Value PX_25570 = get(t46613, NM(328), SITE(29662)); Value PY_25571 = get(t46613, NM(329), SITE(29663)); Value css12_25572 = get(t46613, NM(268), SITE(29664)); Value mixc17_25573 = get(t46613, NM(269), SITE(29665)); Value tone3_25574 = get(t46613, NM(318), SITE(29666)); Value box10_25575 = get(t46613, NM(84), SITE(29667)); Value right_25576 = get(t46613, NM(332), SITE(29668)); Value f3_25577 = get(t46613, NM(208), SITE(29669)); Value dz_25578 = get(t46613, NM(319), SITE(29670)); Value R5_25579 = get((less(({ Value t46617; t46617 = ({ const Value t46619 = get(({ Value t46618 = get(K_25566, NM(405), SITE(29675)); element(t46618, get(K_25566, NM(406), SITE(29676))); }), NM(453), SITE(29677)); if (t46619.none()) goto L46616; get(t46619, NM(454), SITE(29678)); }); L46616: t46617; }), Value(1.0), 1) ? ({ Value t46614 = get(K_25566, NM(405), SITE(29671)); element(t46614, get(K_25566, NM(406), SITE(29672))); }) : ({ Value t46615 = get(K_25566, NM(405), SITE(29673)); element(t46615, get(K_25566, NM(408), SITE(29674))); })), NM(453), SITE(29679)); Value top3_25580 = Value(array()); double step4_25581 = 8.0;
bool any2_25582 = false;
{ double i_25591 = std::floor((num(({ Value t46624 = get(K_25566, NM(78), SITE(29680)); add(t46624, Value((({ double t46623 = ({ double t46622 = (num(get(box10_25575, NM(7), SITE(29681))) - 20.0); (t46622 - num(({ const Value t46621[] = {get(K_25566, NM(78), SITE(29682)), Value(300.0)}; call(PX_25570, undefined, t46621, uint32_t(2)); }))); }); (t46623 * num(add(Value(300.0), dz_25578))); }) / num(f3_25577)))); })) / step4_25581)); Value x_25592 = Value((-9000000000.0));
for (; ({ Value t46625 = x_25592; less(t46625, add(right_25576, Value(20.0)), 2); }); (i_25591 = (i_25591 + 1.0))) {
{
(void)(x_25592 = ({ const Value t46626[] = {Value((i_25591 * step4_25581)), Value(300.0)}; call(PX_25570, undefined, t46626, uint32_t(2)); }));
Value zf_25593 = Value(300.0);
{ double e_25594 = 0.0;
for (; (e_25594 < 2.0); (e_25594 = (e_25594 + 1.0))) {
(void)(zf_25593 = ({ const Value t46628[] = {world_25569, ({ Value t46632 = get(K_25566, NM(78), SITE(29683)); add(t46632, Value((({ double t46631 = ({ Value t46630 = x_25592; (num(t46630) - num(({ const Value t46629[] = {get(K_25566, NM(78), SITE(29684)), Value(30.0)}; call(PX_25570, undefined, t46629, uint32_t(2)); }))); }); (t46631 * num(add(zf_25593, dz_25578))); }) / num(f3_25577)))); })}; call(G.far2_562, undefined, t46628, uint32_t(2)); }));
} }
if (less(({ const Value t46633 = world_25569; ({ const Value t46634[] = {({ Value t46638 = get(K_25566, NM(78), SITE(29685)); add(t46638, Value((({ double t46637 = ({ Value t46636 = x_25592; (num(t46636) - num(({ const Value t46635[] = {get(K_25566, NM(78), SITE(29686)), Value(30.0)}; call(PX_25570, undefined, t46635, uint32_t(2)); }))); }); (t46637 * num(add(Value(120.0), dz_25578))); }) / num(f3_25577)))); })}; invoke(t46633, NM(42), SITE(29687), t46634, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_25593 = Value(78.0));
}
if (less(zf_25593, Value(84.0), 1)) {
(void)(any2_25582 = true);
}
(void)({ const Value t46639 = top3_25580; ({ const Value t46640[] = {listed({x_25592, ({ const Value t46641[] = {get(R5_25579, NM(454), SITE(29688)), zf_25593}; call(PY_25571, undefined, t46641, uint32_t(2)); })})}; invoke(t46639, NM(2), SITE(29689), t46640, uint32_t(1)); }); });
}
} }
if (!any2_25582) {
return undefined;
}
Value y12_25583 = ({ const Value t46642[] = {get(R5_25579, NM(454), SITE(29690)), Value(78.0)}; call(PY_25571, undefined, t46642, uint32_t(2)); }); double y02_25584 = num(({ const Value t46643 = global(NM(14), SITE(29691)); ({ Arr* t46644 = array(1); spread(t46644, ({ const Value t46645 = top3_25580; ({ const Value t46646[] = {Value(function(w2882, "", 1, {}, 2))}; invoke(t46645, NM(16), SITE(29692), t46646, uint32_t(1)); }); })); const Value t46644r = invoke(t46643, NM(257), SITE(29693), t46644->a, uint32_t(t46644->n)); keep(t46644); t46644r; }); })); Value g_25585 = ({ const Value t46647 = c2_25567; ({ const Value t46648[] = {Value(0.0), Value(y02_25584), Value(0.0), Value(Jmax(num(y12_25583), (y02_25584 + 4.0)))}; invoke(t46647, NM(300), SITE(29694), t46648, uint32_t(4)); }); }); Value wood4_25586 = ({ const Value t46649[] = {({ const Value t46650[] = {Value(500.0), ({ const Value t46651 = L3_25568; ({ const Value t46652[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t46651, NM(302), SITE(29695), t46652, uint32_t(1)); }); })}; call(tone3_25574, undefined, t46650, uint32_t(2)); }), get(L3_25568, NM(79), SITE(29696)), Value(0.3)}; call(mixc17_25573, undefined, t46649, uint32_t(3)); }); Value sky2_25587 = ({ const Value t46653[] = {get(L3_25568, NM(13), SITE(29697)), get(L3_25568, NM(308), SITE(29698)), Value(0.7)}; call(mixc17_25573, undefined, t46653, uint32_t(3)); }); Value deep4_25588 = ({ const Value t46654[] = {sky2_25587, ({ const Value t46655 = L3_25568; ({ const Value t46656[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t46655, NM(302), SITE(29699), t46656, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_25573, undefined, t46654, uint32_t(3)); });
(void)({ const Value t46657 = g_25585; ({ const Value t46658[] = {Value(0.0), ({ const Value t46659[] = {({ const Value t46660[] = {wood4_25586, deep4_25588, Value(0.3)}; call(mixc17_25573, undefined, t46660, uint32_t(3)); })}; call(css12_25572, undefined, t46659, uint32_t(1)); })}; invoke(t46657, NM(45), SITE(29700), t46658, uint32_t(2)); }); });
(void)({ const Value t46661 = g_25585; ({ const Value t46662[] = {Value(0.28), ({ const Value t46663[] = {({ const Value t46664[] = {wood4_25586, deep4_25588, Value(0.75)}; call(mixc17_25573, undefined, t46664, uint32_t(3)); })}; call(css12_25572, undefined, t46663, uint32_t(1)); })}; invoke(t46661, NM(45), SITE(29701), t46662, uint32_t(2)); }); });
(void)({ const Value t46665 = g_25585; ({ const Value t46666[] = {Value(0.7), ({ const Value t46667[] = {deep4_25588}; call(css12_25572, undefined, t46667, uint32_t(1)); })}; invoke(t46665, NM(45), SITE(29702), t46666, uint32_t(2)); }); });
(void)({ const Value t46668 = g_25585; ({ const Value t46669[] = {Value(1.0), ({ const Value t46670[] = {({ const Value t46671[] = {deep4_25588, get(L3_25568, NM(79), SITE(29703)), Value(0.3)}; call(mixc17_25573, undefined, t46671, uint32_t(3)); })}; call(css12_25572, undefined, t46670, uint32_t(1)); })}; invoke(t46668, NM(45), SITE(29704), t46669, uint32_t(2)); }); });
(void)f2883(c2_25567, top3_25580, y12_25583);
(void)({ const Value t46672 = g_25585; set(c2_25567, NM(27), t46672, SITE(29705)); t46672; });
(void)({ const Value t46673 = c2_25567; invoke(t46673, NM(188), SITE(29706), nullptr, uint32_t(0)); });
(void)f192(K_25566, 0.7);
(void)({ const Value t46674 = c2_25567; invoke(t46674, NM(186), SITE(29707), nullptr, uint32_t(0)); });
(void)({ const Value t46675 = top3_25580; ({ const Value t46676[] = {Value(function(w2884, "", 2, {c2_25567}, 2))}; invoke(t46675, NM(21), SITE(29708), t46676, uint32_t(1)); }); });
(void)({ const Value t46679 = ({ const Value t46677[] = {({ const Value t46678[] = {get(K_25566, NM(49), SITE(29709)), wood4_25586, Value(0.3)}; call(mixc17_25573, undefined, t46678, uint32_t(3)); }), Value(0.6)}; call(css12_25572, undefined, t46677, uint32_t(2)); }); set(c2_25567, NM(185), t46679, SITE(29710)); t46679; });
(void)({ const double t46680 = 0.9; set(c2_25567, NM(189), Value(t46680), SITE(29711)); t46680; });
(void)({ const Value t46681 = c2_25567; invoke(t46681, NM(190), SITE(29712), nullptr, uint32_t(0)); });
(void)({ const Value t46682 = c2_25567; invoke(t46682, NM(35), SITE(29713), nullptr, uint32_t(0)); });
(void)f2883(c2_25567, top3_25580, y12_25583);
(void)({ const Value t46683 = c2_25567; invoke(t46683, NM(322), SITE(29714), nullptr, uint32_t(0)); });
(void)({ const Value t46684[] = {K_25566, made(SHAPE(466), {get(R5_25579, NM(454), SITE(29715)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_6480, undefined, t46684, uint32_t(2)); });
(void)({ const Value t46685 = c2_25567; invoke(t46685, NM(186), SITE(29716), nullptr, uint32_t(0)); });
double T5_25590 = (num(get(K_25566, NM(161), SITE(29717))) * 0.5);
for (Walk t46686(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t46686.next();) { Value zz_25601 = t46686.now();
{
double G17_25602 = (46.0 + (num(zz_25601) * 0.2)); double m3_25603 = (num(f3_25577) / num(add(zz_25601, dz_25578))); Value y_25604 = ({ const Value t46687[] = {get(R5_25579, NM(454), SITE(29718)), zz_25601}; call(PY_25571, undefined, t46687, uint32_t(2)); });
{ double i_25605 = (std::floor(((({ Value t46689 = get(K_25566, NM(78), SITE(29719)); (num(t46689) - ((40.0 * num(zz_25601)) / 30.0)); }) - T5_25590) / G17_25602)) - 1.0);
for (; ({ double t46691 = i_25605; (t46691 <= (std::ceil(((num(({ Value t46690 = get(K_25566, NM(78), SITE(29720)); add(t46690, Value(((60.0 * num(zz_25601)) / 30.0))); })) - T5_25590) / G17_25602)) + 1.0)); }); (i_25605 = (i_25605 + 1.0))) {
{
if (less(({ const Value t46692[] = {get(world_25569, NM(144), SITE(29721)), Value(1460.0), Value(i_25605), zz_25601}; call(G.hash_260, undefined, t46692, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_25606 = ((num(({ double t46694 = i_25605; add(Value(t46694), ({ const Value t46693[] = {get(world_25569, NM(144), SITE(29722)), Value(1461.0), Value(i_25605), zz_25601}; call(G.hash_260, undefined, t46693, uint32_t(4)); })); })) * G17_25602) + T5_25590); Value x_25607 = ({ const Value t46695[] = {Value(X_25606), zz_25601}; call(PX_25570, undefined, t46695, uint32_t(2)); }); double w_25608 = ((1.6 + (5.0 * num(({ const Value t46696[] = {get(world_25569, NM(144), SITE(29723)), Value(1462.0), Value(i_25605), zz_25601}; call(G.hash_260, undefined, t46696, uint32_t(4)); })))) * m3_25603);
if ((less(x_25607, Value((num(get(box10_25575, NM(7), SITE(29724))) - 60.0)), 0) || less(x_25607, add(right_25576, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t46697 = c2_25567; ({ const Value t46698[] = {add(x_25607, Value(w_25608)), y_25604}; invoke(t46697, NM(193), SITE(29725), t46698, uint32_t(2)); }); });
(void)({ const Value t46699 = c2_25567; ({ const Value t46700[] = {x_25607, y_25604, Value(w_25608), Value(Jmax(0.9, (0.2 * m3_25603))), Value(0.0), Value(0.0), Value(G.TAU40_2521)}; invoke(t46699, NM(187), SITE(29726), t46700, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t46705 = ({ const Value t46701[] = {({ const Value t46702[] = {({ const Value t46703 = L3_25568; ({ const Value t46704[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46703, NM(302), SITE(29727), t46704, uint32_t(1)); }); }), get(L3_25568, NM(79), SITE(29728)), Value(0.25)}; call(mixc17_25573, undefined, t46702, uint32_t(3)); }), Value(0.9)}; call(css12_25572, undefined, t46701, uint32_t(2)); }); set(c2_25567, NM(27), t46705, SITE(29729)); t46705; });
(void)({ const Value t46706 = c2_25567; invoke(t46706, NM(188), SITE(29730), nullptr, uint32_t(0)); });
(void)({ const Value t46707 = c2_25567; invoke(t46707, NM(40), SITE(29731), nullptr, uint32_t(0)); });
return undefined;
}
// function 79350
Value w2941(const Call& c) { (void)c;     Value q2_26110 = c[0]; 
return ({ const Value t47826 = get(q2_26110, NM(1605), SITE(30379)); truthy(t47826) ? t47826 : Value(0.0); });
}
// function 87263
Value w3085(const Call& c) { (void)c;   const double cx_27454 = num(c.fn->held_()[0]); const double y02_27437 = num(c.fn->held_()[1]); const double top3_27438 = num(c.fn->held_()[2]); const double H6_27455 = num(c.fn->held_()[3]);  Value x_27471 = c[0]; 
return listed({listed({add(Value(cx_27454), x_27471), Value((y02_27437 + 0.2))}), listed({add(Value(cx_27454), x_27471), Value((top3_27438 + (H6_27455 * 0.7)))})});
}
// callehouse 88014
Value f3124(Value K_27848, Value P16_27849, Value r_27850, Value mat5_27851, Value i_27852, Value W9_27853, Value X_27854) { Globals& G = *now_; 
const Value t51508 = K_27848; needObject(t51508); Value L3_27855 = get(t51508, NM(198), SITE(32351)); Value w_27856 = add(W9_27853, Value(0.03)); double kind3_27857 = double(i32((num(({ const Value t51509[] = {Value(1.0)}; call(r_27850, undefined, t51509, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_27858 = ({ Value t51511 = G.LOUD_2875; element(t51511, double(i32((num(({ const Value t51510[] = {Value(2.0)}; call(r_27850, undefined, t51510, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall5_27859 = ({ const Value t51512[] = {wall0_27858}; call(mat5_27851, undefined, t51512, uint32_t(1)); }); Value trim_27860 = ({ const Value t51513[] = {G.CREAM5_2840}; call(mat5_27851, undefined, t51513, uint32_t(1)); }); Value q2_27861 = ({ const Value t51514[] = {({ Value t51518 = G.LOUD_2875; element(t51518, Jmod(double(i32(({ double t51517 = ((num(({ const Value t51515[] = {Value(2.0)}; call(r_27850, undefined, t51515, uint32_t(1)); })) * 8.0) + 2.0); (t51517 + (3.0 * num(({ const Value t51516[] = {Value(3.0)}; call(r_27850, undefined, t51516, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_27851, undefined, t51514, uint32_t(1)); }); Value name_27862 = ({ Value t51519 = G.TIENDA_2876; element(t51519, Jmod(double(i32((num(i_27852) * 7.0)) & i32(1023.0)), 10.0)); }); bool big4_27863 = less(get(P16_27849, NM(270), SITE(32352)), Value(4.0), 1); bool open11_27864 = (less(get(get(K_27848, NM(159), SITE(32353)), NM(160), SITE(32354)), Value(6.0), 1) && less(get(get(K_27848, NM(159), SITE(32355)), NM(160), SITE(32356)), Value(23.0), 0)); double h4_27865 = ((kind3_27857 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t51520[] = {Value(4.0)}; call(r_27850, undefined, t51520, uint32_t(1)); })))));
(void)({ const Value t51521 = P16_27849; ({ const Value t51522[] = {Value(0.0), Value(0.0), w_27856, Value(h4_27865), wall5_27859}; invoke(t51521, NM(84), SITE(32357), t51522, uint32_t(5)); }); });
if ((kind3_27857 == 0.0)) {
{
(void)({ const Value t51523 = P16_27849; ({ const Value t51524[] = {listed({listed({Value((num(w_27856) * 0.2)), Value(h4_27865)}), listed({Value((num(w_27856) * 0.28)), Value((h4_27865 + 1.4))}), listed({Value((num(w_27856) * 0.72)), Value((h4_27865 + 1.4))}), listed({Value((num(w_27856) * 0.8)), Value(h4_27865)})}), wall5_27859}; invoke(t51523, NM(280), SITE(32358), t51524, uint32_t(2)); }); });
(void)({ const Value t51525 = P16_27849; ({ const Value t51526[] = {Value((-0.1)), Value((h4_27865 - 0.1)), add(w_27856, Value(0.2)), Value(0.3), trim_27860}; invoke(t51525, NM(84), SITE(32359), t51526, uint32_t(5)); }); });
}
} else {
if ((kind3_27857 == 2.0)) {
{
(void)({ const Value t51527 = P16_27849; ({ const Value t51528[] = {listed({listed({Value((-0.3)), Value((h4_27865 - 0.2))}), listed({Value((-0.1)), Value((h4_27865 + 0.9))}), listed({add(w_27856, Value(0.1)), Value((h4_27865 + 0.9))}), listed({add(w_27856, Value(0.3)), Value((h4_27865 - 0.2))})}), ({ const Value t51529[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_27851, undefined, t51529, uint32_t(1)); })}; invoke(t51527, NM(280), SITE(32360), t51528, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51530 = P16_27849; ({ const Value t51531[] = {Value((-0.15)), Value(h4_27865), add(w_27856, Value(0.3)), Value(0.45), trim_27860}; invoke(t51530, NM(84), SITE(32361), t51531, uint32_t(5)); }); });
}
}
Value front6_27866 = ({ const Value t51532 = K_27848; ({ const Value t51533[] = {({ const Value t51534 = K_27848; ({ const Value t51535[] = {({ const Value t51536 = L3_27855; ({ const Value t51537[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t51536, NM(302), SITE(32362), t51537, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_27855, NM(230), SITE(32363)))) * (open11_27864 ? 1.0 : 0.15)))}; invoke(t51534, NM(269), SITE(32364), t51535, uint32_t(3)); }); })}; invoke(t51532, NM(268), SITE(32365), t51533, uint32_t(1)); }); });
(void)({ const Value t51538 = P16_27849; ({ const Value t51539[] = {Value(0.5), Value(0.1), Value((num(w_27856) - 1.0)), Value(2.5), front6_27866}; invoke(t51538, NM(84), SITE(32366), t51539, uint32_t(5)); }); });
(void)({ const Value t51540 = P16_27849; ({ const Value t51541[] = {Value((num(w_27856) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall5_27859, Value(false)}; invoke(t51540, NM(84), SITE(32367), t51541, uint32_t(6)); }); });
double a2_27867 = 0.7; double b_27868 = ((num(w_27856) * 0.4) - 0.4);
if (less(({ const Value t51542[] = {Value(5.0)}; call(r_27850, undefined, t51542, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t51543 = P16_27849; ({ const Value t51544[] = {Value(a2_27867), Value(0.1), Value(b_27868), Value(1.05), ({ const Value t51545[] = {({ Value t51546 = G.LOUD_2875; element(t51546, double(i32(num(i_27852)) & i32(7.0))); })}; call(mat5_27851, undefined, t51545, uint32_t(1)); })}; invoke(t51543, NM(84), SITE(32368), t51544, uint32_t(5)); }); });
(void)({ const Value t51547 = P16_27849; ({ const Value t51548[] = {Value((a2_27867 - 0.15)), Value(1.1), Value((b_27868 + 0.3)), Value(0.14), trim_27860}; invoke(t51547, NM(84), SITE(32369), t51548, uint32_t(5)); }); });
if (big4_27863) {
{ double e_27871 = 0.0;
for (; (e_27871 < 4.0); (e_27871 = (e_27871 + 1.0))) {
(void)({ const Value t51550 = P16_27849; ({ const Value t51551[] = {Value(((a2_27867 + 0.3) + ((e_27871 * b_27868) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t51552[] = {(truthy(double(i32(e_27871) & i32(1.0))) ? G.CREAM5_2840 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_27851, undefined, t51552, uint32_t(1)); }), Value(false)}; invoke(t51550, NM(84), SITE(32370), t51551, uint32_t(6)); }); });
} }
}
if (open11_27864) {
{
(void)({ const Value t51553[] = {K_27848, add(add(X_27854, Value(a2_27867)), Value((b_27868 * 0.3))), i_27852, made(SHAPE(235), {Value(1.0), TX(966)})}; call(G.person2_2874, undefined, t51553, uint32_t(4)); });
if (less(({ const Value t51554[] = {Value(6.0)}; call(r_27850, undefined, t51554, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t51555[] = {K_27848, add(add(X_27854, Value(a2_27867)), Value((b_27868 * 0.9))), add(i_27852, Value(1.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.person2_2874, undefined, t51555, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t51556 = P16_27849; ({ const Value t51557[] = {Value((a2_27867 + 0.2)), Value(0.3), Value((b_27868 - 0.4)), Value(1.9), ({ const Value t51558[] = {K_27848, ({ const Value t51559[] = {Value(7.0)}; call(r_27850, undefined, t51559, uint32_t(1)); })}; call(G.glass_2849, undefined, t51558, uint32_t(2)); })}; invoke(t51556, NM(84), SITE(32371), t51557, uint32_t(5)); }); });
}
if (big4_27863) {
{
Value g_27872 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_27873 = (num(w_27856) * 0.48); double ww_27874 = ((num(w_27856) - 0.7) - x02_27873);
if (truthy(({ const Value t51560 = regex(TX(2176), ""); ({ const Value t51561[] = {name_27862}; invoke(t51560, NM(88), SITE(32372), t51561, uint32_t(1)); }); }))) {
{ double e_27875 = 0.0;
for (; (e_27875 < 3.0); (e_27875 = (e_27875 + 1.0))) {
{
double x_27876 = (x02_27873 + ((e_27875 * ww_27874) / 3.0)); double q3_27877 = ((ww_27874 / 3.0) - 0.14);
(void)({ const Value t51563 = P16_27849; ({ const Value t51564[] = {Value(x_27876), Value(0.1), Value(q3_27877), Value(0.55), ({ const Value t51565[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_27851, undefined, t51565, uint32_t(1)); })}; invoke(t51563, NM(84), SITE(32373), t51564, uint32_t(5)); }); });
{ double v_27878 = 0.0;
for (; (v_27878 < 7.0); (v_27878 = (v_27878 + 1.0))) {
(void)({ const Value t51567 = P16_27849; ({ const Value t51568[] = {Value(({ double t51569 = ((x_27876 + 0.12) + ((Jmod(v_27878, 4.0) * (q3_27877 - 0.24)) / 3.0)); (t51569 + ((v_27878 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_27878 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t51570[] = {element(g_27872, Jmod(double(i32(num(add(Value(e_27875), i_27852))) & i32(1023.0)), 5.0))}; call(mat5_27851, undefined, t51570, uint32_t(1)); }), Value(false)}; invoke(t51567, NM(267), SITE(32374), t51568, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_27879 = 0.0;
for (; (y2_27879 < 3.0); (y2_27879 = (y2_27879 + 1.0))) {
{
(void)({ const Value t51572 = P16_27849; ({ const Value t51573[] = {Value(x02_27873), Value((0.5 + (y2_27879 * 0.6))), Value(ww_27874), Value(0.06), ({ const Value t51574[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_27851, undefined, t51574, uint32_t(1)); }), Value(false)}; invoke(t51572, NM(84), SITE(32375), t51573, uint32_t(6)); }); });
{ double e_27880 = 0.0;
for (; (e_27880 < 7.0); (e_27880 = (e_27880 + 1.0))) {
if (less(({ const Value t51576[] = {i_27852, Value(y2_27879), Value(e_27880)}; call(G.hash_260, undefined, t51576, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51577 = P16_27849; ({ const Value t51578[] = {Value(((x02_27873 + 0.08) + ((e_27880 * ww_27874) / 7.0))), Value((0.56 + (y2_27879 * 0.6))), Value(((ww_27874 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t51579[] = {Value(e_27880), Value(y2_27879), i_27852}; call(G.hash_260, undefined, t51579, uint32_t(3)); }))))), ({ const Value t51580[] = {({ const Value t51582 = element(g_27872, Jmod(double(i32(num(add(Value(({ double t51581 = (e_27880 * 2.0); (t51581 + y2_27879); })), i_27852))) & i32(1023.0)), 5.0)); ({ const Value t51583[] = {Value(function(w3125, "", 1, {}, 2))}; invoke(t51582, NM(16), SITE(32376), t51583, uint32_t(1)); }); })}; call(mat5_27851, undefined, t51580, uint32_t(1)); }), Value(false)}; invoke(t51577, NM(84), SITE(32377), t51578, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t51584 = P16_27849; ({ const Value t51585[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_27856, Value(0.1)), Value(2.35)}), listed({Value((num(w_27856) - 0.2)), Value(2.9)})}), q2_27861}; invoke(t51584, NM(280), SITE(32378), t51585, uint32_t(2)); }); });
if (big4_27863) {
(void)({ const Value t51586 = P16_27849; ({ const Value t51587[] = {({ const Value t51588 = global(NM(181), SITE(32379)); ({ const Value t51589[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3126, "", 2, {w_27856}, 2))}; invoke(t51588, NM(139), SITE(32380), t51589, uint32_t(2)); }); }), trim_27860, Value(1.0)}; invoke(t51586, NM(281), SITE(32381), t51587, uint32_t(3)); }); });
}
double y_27869 = ((kind3_27857 == 1.0) ? 3.0 : (h4_27865 - 1.1)); Value lit7_27870 = ({ const Value t51590[] = {get(L3_27855, NM(230), SITE(32382)), Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t51590, uint32_t(3)); });
if (less(({ const Value t51591[] = {Value(8.0)}; call(r_27850, undefined, t51591, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t51592[] = {K_27848, P16_27849, name_27862, Value((num(w_27856) / 2.0)), Value(y_27869), Value(0.85), ({ const Value t51593 = K_27848; ({ const Value t51594[] = {(less(({ Value t51596 = ({ Value t51595 = element(wall0_27858, 0.0); add(t51595, element(wall0_27858, 1.0)); }); add(t51596, element(wall0_27858, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t51599 = G.NEON3_2527; element(t51599, ({ Value t51598 = listed({TX(2159), TX(2157), TX(2081), TX(46)}); element(t51598, double(i32((num(({ const Value t51597[] = {Value(9.0)}; call(r_27850, undefined, t51597, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t51600[] = {get(L3_27855, NM(230), SITE(32383)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t51600, uint32_t(3)); })}; invoke(t51593, NM(269), SITE(32384), t51594, uint32_t(3)); }); }), Value((open11_27864 ? 1.0 : 0.3))}; call(G.neonText2_2535, undefined, t51592, uint32_t(8)); });
 } else { (void)({ const Value t51601 = P16_27849; ({ const Value t51602[] = {name_27862, Value((num(w_27856) / 2.0)), Value(y_27869), Value(0.8), ({ const Value t51603 = K_27848; ({ const Value t51604[] = {({ const Value t51605 = K_27848; ({ const Value t51606[] = {({ const Value t51607 = L3_27855; ({ const Value t51608[] = {(less(({ Value t51610 = ({ Value t51609 = element(wall0_27858, 0.0); add(t51609, element(wall0_27858, 1.0)); }); add(t51610, element(wall0_27858, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t51607, NM(302), SITE(32385), t51608, uint32_t(1)); }); }), G.WARM18_2834, Value((0.3 * num(lit7_27870)))}; invoke(t51605, NM(269), SITE(32386), t51606, uint32_t(3)); }); })}; invoke(t51603, NM(268), SITE(32387), t51604, uint32_t(1)); }); })}; invoke(t51601, NM(39), SITE(32388), t51602, uint32_t(5)); }); });
 }
if ((kind3_27857 == 1.0)) {
{
for (Walk t51611(listed({Value(0.12), Value(0.42), Value(0.72)})); t51611.next();) { Value u_27884 = t51611.now();
{
(void)({ const Value t51612 = P16_27849; ({ const Value t51613[] = {Value((num(w_27856) * num(u_27884))), Value(4.3), Value((num(w_27856) * 0.16)), Value(2.0), ({ const Value t51614[] = {K_27848, ({ const Value t51615[] = {i_27852, Value(double(i32((num(u_27884) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t51615, uint32_t(2)); })}; call(G.pane3_2531, undefined, t51614, uint32_t(2)); })}; invoke(t51612, NM(84), SITE(32389), t51613, uint32_t(5)); }); });
}
}
(void)({ const Value t51616 = P16_27849; ({ const Value t51617[] = {Value((-0.2)), Value(4.0), add(w_27856, Value(0.4)), Value(0.2), trim_27860}; invoke(t51616, NM(84), SITE(32390), t51617, uint32_t(5)); }); });
(void)({ const Value t51618 = P16_27849; ({ const Value t51619[] = {({ Arr* t51620 = array(2); t51620->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_27856, Value(0.1)), Value(5.0)})})); spread(t51620, ({ const Value t51621 = global(NM(181), SITE(32391)); ({ const Value t51622[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3127, "", 2, {w_27856}, 2))}; invoke(t51621, NM(139), SITE(32392), t51622, uint32_t(2)); }); })); Value{t51620}; }), ({ const Value t51623[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_27851, undefined, t51623, uint32_t(1)); }), Value(1.0)}; invoke(t51618, NM(281), SITE(32393), t51619, uint32_t(3)); }); });
if (less(({ const Value t51624[] = {Value(10.0)}; call(r_27850, undefined, t51624, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51625 = P16_27849; ({ const Value t51626[] = {listed({listed({listed({Value((num(w_27856) * 0.26)), Value(5.86)}), listed({Value((num(w_27856) * 0.5)), Value(5.76)}), listed({Value((num(w_27856) * 0.72)), Value(5.86)})})}), ({ const Value t51627[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_27851, undefined, t51627, uint32_t(1)); }), Value(0.8)}; invoke(t51625, NM(281), SITE(32394), t51626, uint32_t(3)); }); });
(void)({ const Value t51628 = P16_27849; ({ const Value t51629[] = {Value((num(w_27856) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t51630[] = {({ Value t51632 = G.LOUD_2875; element(t51632, double(i32((num(({ const Value t51631[] = {Value(11.0)}; call(r_27850, undefined, t51631, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27851, undefined, t51630, uint32_t(1)); }), Value(false)}; invoke(t51628, NM(84), SITE(32395), t51629, uint32_t(6)); }); });
(void)({ const Value t51633 = P16_27849; ({ const Value t51634[] = {Value(((num(w_27856) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t51635[] = {G.CREAM5_2840}; call(mat5_27851, undefined, t51635, uint32_t(1)); }), Value(false)}; invoke(t51633, NM(84), SITE(32396), t51634, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t51636[] = {Value(12.0)}; call(r_27850, undefined, t51636, uint32_t(1)); }), Value(0.3), 0)) {
(void)f3128(P16_27849, mat5_27851, add(w_27856, Value(0.1)), 1.9, i_27852);
} else {
if (less(({ const Value t51637[] = {Value(12.0)}; call(r_27850, undefined, t51637, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t51641 = (7.0 + (3.0 * num(({ const Value t51638[] = {Value(13.0)}; call(r_27850, undefined, t51638, uint32_t(1)); })))); Value t51642 = ({ const Value t51639[] = {G.LEAF2_2837}; call(mat5_27851, undefined, t51639, uint32_t(1)); }); f3062(K_27848, P16_27849, w_27856, Value(t51641), i_27852, t51642, (less(({ const Value t51640[] = {Value(14.0)}; call(r_27850, undefined, t51640, uint32_t(1)); }), Value(0.5), 0) ? TX(2141) : TX(2140))); });
}
}
return undefined;
}
Value w3124(const Call& c) { (void)c;  return Value(f3124(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// fig 92597
Value w3182(const Call& c) { (void)c;   const Value K_28290 = c.fn->held_()[0]; const double z_28295 = num(c.fn->held_()[1]); const Value Q6_28291 = c.fn->held_()[2]; const Value i_28297 = c.fn->held_()[3];  Value k_28314 = c[0]; Value x_28315 = c[1]; Value y_28316 = c[2]; Value t52704 = c[3]; if (t52704.undef()) t52704 = Value(object()); Value o_28317 = t52704; 
return f3220(K_28290, null, Value(z_28295), ({ Obj* t52705 = object(4); copyInto(t52705, f3217(Value(f3178(k_28314, Q6_28291, i_28297)))); copyInto(t52705, o_28317); t52705->put(NM(50), Value(Jmod(f3178(k_28314, Q6_28291, i_28297), 97.0))); t52705->put(NM(54), listed({x_28315, y_28316})); Value{t52705}; }), MISSING);
}
// function 92598
Value w3184(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28318 = c.fn->held_()[0]; const Value w_28321 = c.fn->held_()[1]; const Value h4_28322 = c.fn->held_()[2]; const Value sd_28323 = c.fn->held_()[3];  Value B13_28324 = c[0]; 
return ({ const Value t52709 = G.S11_3022; const Value t52710 = element(t52709, k_28318); ({ const Value t52711[] = {B13_28324, w_28321, h4_28322, sd_28323}; call(t52710, t52709, t52711, uint32_t(4)); }); });
}
// function 93329
Value w3266(const Call& c) { (void)c;     Value p_28826 = c[0]; Value q2_28827 = c[1]; 
return Value(({ Value t53870 = element(q2_28827, 0.0); (num(t53870) - num(element(p_28826, 0.0))); }));
}
// function 93430
Value w3281(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_28894 = c.fn->held_()[0]; const double X_28899 = num(c.fn->held_()[1]); const Value r_28898 = c.fn->held_()[2];   
return ({ const Value t54050 = U2_28894; ({ const Value t54051[] = {TX(2230), Value(X_28899), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t54052[] = {Value(1.0)}; call(r_28898, undefined, t54052, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_2998, NM(1657), SITE(33978))}; invoke(t54050, NM(1081), SITE(33979), t54051, uint32_t(7)); }); });
}
// function 93749
Value w3312(const Call& c) { Globals& G = *now_; (void)c;   const double w_29095 = num(c.fn->held_()[0]); const double h4_29096 = num(c.fn->held_()[1]); const double sd_29094 = num(c.fn->held_()[2]);  Value B13_29098 = c[0]; 
return ({ const Value t54573 = G.TOWER2_2998; ({ const Value t54574[] = {B13_29098, Value(w_29095), Value(h4_29096), Value(sd_29094)}; invoke(t54573, NM(296), SITE(34244), t54574, uint32_t(4)); }); });
}
// villa_ 99323
Value f3634(Value K_31548, Value P16_31549, Value a2_31550, Value w_31551, Value s2_31552, Value X_31553) { Globals& G = *now_; 
const Value t60036 = K_31548; needObject(t60036); Value L3_31554 = get(t60036, NM(198), SITE(37464)); Value f3_31555 = ({ const Value t60037[] = {K_31548}; call(G.near6_2529, undefined, t60037, uint32_t(1)); }); double b_31557 = (num(w_31551) * 0.62); Value ti_31558 = ({ Value t60038 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t60038, double(i32((num(f3635(1.0, s2_31552)) * 4.0)) | i32(0.0))); }); Value tile_31559 = ({ const Value t60039[] = {({ Value t60040 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t60040, double(i32((num(f3635(2.0, s2_31552)) * 4.0)) | i32(0.0))); })}; call(f3_31555, undefined, t60039, uint32_t(1)); }); Value x_31560 = ({ Value t60042 = add(a2_31550, Value(0.5)); add(t60042, Value(({ double t60041 = ((num(w_31551) - b_31557) - 1.0); (t60041 * (less(f3635(3.0, s2_31552), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_31561 = 2.9;
(void)({ const Value t60043[] = {K_31548, P16_31549, X_31553, x_31560, Value(b_31557), Value(5.7), Value(G.FZ_3314), Value(8.0), ({ const Value t60044[] = {({ const Value t60045 = ti_31558; ({ const Value t60046[] = {Value(function(w3636, "", 1, {}, 2))}; invoke(t60045, NM(16), SITE(37465), t60046, uint32_t(1)); }); })}; call(f3_31555, undefined, t60044, uint32_t(1)); })}; call(G.flank2_3322, undefined, t60043, uint32_t(9)); });
(void)({ const Value t60047 = P16_31549; ({ const Value t60048[] = {x_31560, Value(0.0), Value(b_31557), Value(5.7), ({ const Value t60049[] = {ti_31558}; call(f3_31555, undefined, t60049, uint32_t(1)); })}; invoke(t60047, NM(84), SITE(37466), t60048, uint32_t(5)); }); });
(void)({ const Value t60050 = P16_31549; ({ const Value t60051[] = {Value((num(x_31560) - 0.6)), Value((y_31561 - 0.1)), Value((b_31557 + 1.2)), Value(0.2), ({ const Value t60052[] = {({ const Value t60053 = ti_31558; ({ const Value t60054[] = {Value(function(w3637, "", 1, {}, 2))}; invoke(t60053, NM(16), SITE(37467), t60054, uint32_t(1)); }); })}; call(f3_31555, undefined, t60052, uint32_t(1)); })}; invoke(t60050, NM(84), SITE(37468), t60051, uint32_t(5)); }); });
(void)({ const Value t60055 = P16_31549; ({ const Value t60056[] = {listed({listed({Value((num(x_31560) - 0.8)), Value(y_31561)}), listed({Value((num(x_31560) - 0.1)), Value((y_31561 + 0.7))}), listed({add(add(x_31560, Value(b_31557)), Value(0.1)), Value((y_31561 + 0.7))}), listed({add(add(x_31560, Value(b_31557)), Value(0.8)), Value(y_31561)})}), tile_31559}; invoke(t60055, NM(280), SITE(37469), t60056, uint32_t(2)); }); });
(void)({ const Value t60057[] = {K_31548, P16_31549, add(x_31560, Value(0.5)), Value(0.2), Value((b_31557 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_31552, made(SHAPE(558), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3268, undefined, t60057, uint32_t(10)); });
(void)({ const Value t60058[] = {K_31548, P16_31549, add(x_31560, Value(0.5)), Value(3.4), Value((b_31557 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_31552, Value(1.0)), made(SHAPE(558), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3268, undefined, t60058, uint32_t(10)); });
(void)({ const Value t60059 = P16_31549; ({ const Value t60060[] = {add(x_31560, Value((b_31557 * 0.3))), Value((y_31561 + 0.7)), Value((b_31557 * 0.6)), Value(0.8), ({ const Value t60061[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_31555, undefined, t60061, uint32_t(1)); })}; invoke(t60059, NM(84), SITE(37470), t60060, uint32_t(5)); }); });
if (((less(get(get(K_31548, NM(158), SITE(37471)), NM(141), SITE(37472)), Value(0.05), 0) && less(get(L3_31554, NM(298), SITE(37473)), Value(0.4), 1)) && less(f3635(4.0, s2_31552), Value(0.6), 0))) {
{
(void)({ const Value t60062 = P16_31549; ({ const Value t60063[] = {add(x_31560, Value((b_31557 * 0.36))), Value((y_31561 + 0.8)), Value(1.4), Value(1.0), ({ const Value t60064[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_31555, undefined, t60064, uint32_t(1)); }), Value(false)}; invoke(t60062, NM(84), SITE(37474), t60063, uint32_t(6)); }); });
(void)({ const Value t60065 = P16_31549; ({ const Value t60066[] = {add(add(x_31560, Value((b_31557 * 0.36))), Value(1.6)), Value((y_31561 + 0.8)), Value(1.4), Value(1.0), ({ const Value t60067[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_31555, undefined, t60067, uint32_t(1)); }), Value(false)}; invoke(t60065, NM(84), SITE(37475), t60066, uint32_t(6)); }); });
}
}
(void)({ const Value t60068[] = {K_31548, P16_31549, add(x_31560, Value((b_31557 / 2.0))), Value(b_31557), Value(5.6), Value(2.1), tile_31559, made(SHAPE(564), {(less(f3635(5.0, s2_31552), Value(0.6), 0) ? TX(213) : TX(208)), Value(0.8), Value(0.5)})}; call(G.roof2_3270, undefined, t60068, uint32_t(8)); });
Value cx_31562 = (less(f3635(3.0, s2_31552), Value(0.5), 0) ? add(a2_31550, Value(((num(w_31551) - b_31557) / 2.0))) : add(({ Value t60069 = add(a2_31550, Value(b_31557)); add(t60069, Value(((num(w_31551) - b_31557) / 2.0))); }), Value(0.3)));
if (less(f3635(6.0, s2_31552), Value(0.6), 0)) {
{
(void)({ const Value t60070 = K_31548; ({ const Value t60071[] = {made(SHAPE(504), {(less(f3635(7.0, s2_31552), Value(0.5), 0) ? TX(2341) : TX(2342)), s2_31552, add(X_31553, cx_31562), Value((less(f3635(8.0, s2_31552), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t60072 = get(get(get(get(K_31548, NM(157), SITE(37476)), NM(79), SITE(37477)), NM(751), SITE(37478)), NM(302), SITE(37479)); element(t60072, double(i32((num(f3635(9.0, s2_31552)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3314 - 0.4)), Value(function(w3638, "", 1, {K_31548}, 2))}; invoke(t60070, NM(1515), SITE(37480), t60071, uint32_t(3)); }); });
(void)({ const Value t60073 = P16_31549; ({ const Value t60074[] = {listed({listed({listed({Value((num(cx_31562) - 1.7)), Value(0.0)}), listed({Value((num(cx_31562) - 1.7)), Value(2.3)}), listed({add(cx_31562, Value(1.9)), Value(2.5)})})}), ({ const Value t60075[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_31555, undefined, t60075, uint32_t(1)); }), Value(1.6)}; invoke(t60073, NM(281), SITE(37481), t60074, uint32_t(3)); }); });
}
} else {
(void)({ const Value t60076[] = {K_31548, P16_31549, cx_31562, Value(4.6), TX(2343), ({ const Value t60077[] = {s2_31552, Value(6.0)}; call(G.mod2_3315, undefined, t60077, uint32_t(2)); })}; call(G.grow2_3302, undefined, t60076, uint32_t(6)); });
}
Value l_31563 = ({ const Value t60078[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_31555, undefined, t60078, uint32_t(1)); });
(void)({ const Value t60079 = P16_31549; ({ const Value t60080[] = {Value((num(a2_31550) - 0.2)), Value(0.0), Value((num(w_31551) * 0.4)), Value(1.2), l_31563}; invoke(t60079, NM(84), SITE(37482), t60080, uint32_t(5)); }); });
(void)({ const Value t60081 = P16_31549; ({ const Value t60082[] = {listed({listed({listed({Value((num(a2_31550) - 0.2)), Value(0.4)}), listed({Value(({ double t60083 = (num(a2_31550) - 0.2); (t60083 + (num(w_31551) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_31550) - 0.2)), Value(0.8)}), listed({Value(({ double t60084 = (num(a2_31550) - 0.2); (t60084 + (num(w_31551) * 0.4)); })), Value(0.8)})})}), ({ const Value t60085[] = {K_31548, Value(0.16)}; call(G.shade7_3269, undefined, t60085, uint32_t(2)); }), Value(0.6)}; invoke(t60081, NM(281), SITE(37483), t60082, uint32_t(3)); }); });
{ double e_31568 = 0.0;
for (; (e_31568 < 3.0); (e_31568 = (e_31568 + 1.0))) {
(void)({ const Value t60087 = P16_31549; ({ const Value t60088[] = {({ const Value t60089[] = {Value(({ double t60090 = (num(s2_31552) * 5.0); (t60090 + e_31568); })), ({ Value t60091 = add(a2_31550, Value(0.5)); add(t60091, Value((e_31568 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t60089, uint32_t(7)); }), ({ const Value t60092[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_31555, undefined, t60092, uint32_t(1)); }), Value(false)}; invoke(t60087, NM(280), SITE(37484), t60088, uint32_t(3)); }); });
} }
return undefined;
}
Value w3634(const Call& c) { (void)c;  return Value(f3634(c[0], c[1], c[2], c[3], c[4], c[5])); }
// hh 99370
double f3642(Value X_31618, double H6_31583, Value a0_31606, Value b0_31607) { Globals& G = *now_; 
return (H6_31583 * num(({ const Value t60270[] = {Value(({ double t60271 = (num(X_31618) - num(a0_31606)); Jmin(t60271, (num(b0_31607) - num(X_31618))); })), Value(0.0), Value(190.0)}; call(G.ease_259, undefined, t60270, uint32_t(3)); })));
}
// towers2 104849
Value f3811(Value sc_32925, Value L3_32926, Value out10_32927, double S03_32928, Value len2_32929, Value put7_32930) { Globals& G = *now_; 
Value w_32931 = get(sc_32925, NM(4), SITE(39224)); Value sd_32932 = get(w_32931, NM(144), SITE(39225));
if (truthy(({ const bool t63651 = !equal(get(get(w_32931, NM(79), SITE(39226)), NM(50), SITE(39227)), TX(97)); t63651 ? Value(t63651) : get(w_32931, NM(131), SITE(39228)); }))) {
return undefined;
}
Value any2_32933 = ({ const Value t63652 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t63653[] = {Value(function(w3812, "", 1, {w_32931, Value(S03_32928), len2_32929}, 2))}; invoke(t63652, NM(56), SITE(39229), t63653, uint32_t(1)); }); });
if (!truthy(any2_32933)) {
return undefined;
}
for (Walk t63654(listed({Value((-1.0)), Value(1.0)})); t63654.next();) { Value side7_32936 = t63654.now();
for (Walk t63655(listed({listed({G.KARST2_3513, TX(2085)}), listed({G.KARST2_3513, TX(2086)}), listed({G.STACKS2_3514, TX(2087)})})); t63655.next();) { const Value t63656 = listOf(t63655.now()); Value T5_32937 = element(t63656, 0.0); Value kind3_32938 = element(t63656, 1.0);
for (Keys t63657(T5_32937); t63657.next();) { Value key7_32939 = t63657.now();
{
double z_32940 = num(key7_32939); const Value t63658 = listOf(element(T5_32937, key7_32939)); Value G17_32941 = element(t63658, 0.0); Value p_32942 = element(t63658, 1.0); Value lo_32943 = element(t63658, 2.0); Value hi_32944 = element(t63658, 3.0); Value n3_32945 = ({ const Value t63659[] = {Value(z_32940)}; call(G.rowOf2_3508, undefined, t63659, uint32_t(1)); });
if (((equal(kind3_32938, TX(2086)) && (z_32940 < 1000.0)) || (less(side7_32936, Value(0.0), 1) && !equal(kind3_32938, TX(2085))))) {
continue;
}
{ double i_32946 = (std::floor((S03_32928 / num(G17_32941))) - 1.0);
for (; ({ double t63661 = ((i_32946 + 0.1) * num(G17_32941)); less(Value(t63661), add(Value(S03_32928), len2_32929), 0); }); (i_32946 = (i_32946 + 1.0))) {
{
double j_32947 = ({ double t63662 = i_32946; (t63662 + (less(side7_32936, Value(0.0), 1) ? G.OTHER_3504 : 0.0)); }); double X_32949 = (({ double t63663 = (i_32946 + 0.1); (t63663 + (0.8 * num(f3814(1.0, sd_32932, n3_32945, j_32947)))); }) * num(G17_32941));
if ((((X_32949 < S03_32928) || less(Value(X_32949), add(Value(S03_32928), len2_32929), 3)) || less(f3814(0.0, sd_32932, n3_32945, j_32947), p_32942, 1))) {
continue;
}
Value a2_32950 = ({ const Value t63664 = w_32931; ({ const Value t63665[] = {Value(X_32949), Value(function(w3815, "", 1, {kind3_32938}, 2))}; invoke(t63664, NM(334), SITE(39230), t63665, uint32_t(2)); }); });
if ((less(a2_32950, Value((equal(kind3_32938, TX(2087)) ? 0.5 : 0.2)), 0) || (equal(kind3_32938, TX(2087)) ? less(({ const Value t63666[] = {sd_32932, Value(1911.0), Value(((X_32949 / 2100.0) + z_32940))}; call(G.noise_261, undefined, t63666, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t63668 = ({ const Value t63667[] = {sd_32932, Value(1910.0), Value(((X_32949 + (less(side7_32936, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_261, undefined, t63667, uint32_t(3)); }); less(t63668, Value(((1.0 - (2.0 * num((equal(kind3_32938, TX(2086)) ? Value(0.62) : a2_32950)))) * 0.42)), 1); })))) {
continue;
}
bool sea_32951 = !equal(kind3_32938, TX(2085)); double h4_32952 = ({ Value t63670 = ({ const Value t63669[] = {lo_32943, hi_32944, Value(Jpow(num(f3814(3.0, sd_32932, n3_32945, j_32947)), 1.5))}; call(G.mix3_257, undefined, t63669, uint32_t(3)); }); (num(t63670) * (equal(kind3_32938, TX(2086)) ? 0.8 : 1.0)); });
if ((sea_32951 && equal(({ const Value t63671 = sc_32925; ({ const Value t63672[] = {Value(X_32949), Value(z_32940), Value((-1.0))}; invoke(t63671, NM(1511), SITE(39231), t63672, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t63675 = (h4_32952 * num(({ const Value t63673[] = {Value(0.55), Value(1.25), ({ const Value t63674[] = {Value(j_32947), Value(4.0)}; call(G.hash_260, undefined, t63674, uint32_t(2)); })}; call(G.mix3_257, undefined, t63673, uint32_t(3)); }))); f3816(sc_32925, L3_32926, out10_32927, X_32949, z_32940, side7_32936, h4_32952, t63675, add(Value((j_32947 * 31.0)), n3_32945), sea_32951, put7_32930); });
if (less(f3814(6.0, sd_32932, n3_32945, j_32947), Value(0.5), 0)) {
{
double q2_32955 = (h4_32952 * (0.42 + (0.3 * num(f3814(9.0, sd_32932, n3_32945, j_32947)))));
(void)({ double t63679 = (X_32949 + ({ double t63676 = (h4_32952 * (less(f3814(7.0, sd_32932, n3_32945, j_32947), Value(0.5), 0) ? (-1.0) : 1.0)); (t63676 * (0.5 + (0.3 * num(f3814(8.0, sd_32932, n3_32945, j_32947))))); })); double t63680 = (q2_32955 * num(({ const Value t63677[] = {Value(0.55), Value(1.25), ({ const Value t63678[] = {Value((j_32947 + 5000.0)), Value(4.0)}; call(G.hash_260, undefined, t63678, uint32_t(2)); })}; call(G.mix3_257, undefined, t63677, uint32_t(3)); }))); f3816(sc_32925, L3_32926, out10_32927, t63679, z_32940, side7_32936, q2_32955, t63680, add(Value(((j_32947 + 5000.0) * 31.0)), n3_32945), sea_32951, put7_32930); });
}
}
}
} }
}
}
}
}
return undefined;
}
// damp 105814
Value f3991(Value e_34135, Value o_34110, Value sc_34106) { Globals& G = *now_; 
return ({ const Value t65600[] = {(truthy(get(o_34110, NM(48), SITE(40647))) ? ({ const Value t65601 = sc_34106; ({ const Value t65602[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t65601, NM(315), SITE(40643), t65602, uint32_t(1)); }); }) : ({ const Value t65603 = sc_34106; ({ const Value t65604[] = {({ const Value t65605[] = {get(get(e_34135, NM(1133), SITE(40644)), NM(167), SITE(40645)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc6_3554, undefined, t65605, uint32_t(3)); }), Value(0.4)}; invoke(t65603, NM(315), SITE(40646), t65604, uint32_t(2)); }); })), get(get(e_34135, NM(1133), SITE(40648)), NM(663), SITE(40649))}; call(G.dim3_3555, undefined, t65600, uint32_t(2)); });
}
Value w3991(const Call& c) { (void)c; const Value o_34110 = c.fn->held_()[0]; const Value sc_34106 = c.fn->held_()[1]; return Value(f3991(c[0], o_34110, sc_34106)); }
// girth 107283
double f4091(Value p_34916) { 
return (2.75 + ((1.7 * (f4089(p_34916) + 2.95)) * 0.5));
}
// digits 109722
Value f4135(Value K_35335, Value X_35336, double y_35337, double d_35338, double n3_35339, Value c2_35340) { Globals& G = *now_; 
Value q2_35341 = element(G.SEG2_3705, n3_35339); double w_35342 = 0.9; double h4_35343 = 0.8; double t_35344 = 0.22;
for (Walk t67518(listed({listed({Value(0.0), listed({Value(0.0), Value(w_35342), Value((2.0 * h4_35343)), Value(((2.0 * h4_35343) + t_35344))})}), listed({Value(1.0), listed({Value(0.0), Value(t_35344), Value(h4_35343), Value((2.0 * h4_35343))})}), listed({Value(2.0), listed({Value((w_35342 - t_35344)), Value(w_35342), Value(h4_35343), Value((2.0 * h4_35343))})}), listed({Value(3.0), listed({Value(0.0), Value(w_35342), Value(h4_35343), Value((h4_35343 + t_35344))})}), listed({Value(4.0), listed({Value(0.0), Value(t_35344), Value(0.0), Value(h4_35343)})}), listed({Value(5.0), listed({Value((w_35342 - t_35344)), Value(w_35342), Value(0.0), Value(h4_35343)})}), listed({Value(6.0), listed({Value(0.0), Value(w_35342), Value(0.0), Value(t_35344)})})})); t67518.next();) { const Value t67519 = listOf(t67518.now()); Value i_35345 = element(t67519, 0.0); Value a2_35346 = element(t67519, 1.0);
if (truthy(element(q2_35341, i_35345))) {
(void)({ const Value t67520 = K_35335; ({ const Value t67521[] = {(less(get(K_35335, NM(78), SITE(41678)), Value(0.0), 1) ? Value(({ Value t67522 = add(X_35336, Value(w_35342)); (num(t67522) - num(element(a2_35346, 1.0))); })) : add(X_35336, element(a2_35346, 0.0))), (less(get(K_35335, NM(78), SITE(41679)), Value(0.0), 1) ? Value(({ Value t67523 = add(X_35336, Value(w_35342)); (num(t67523) - num(element(a2_35346, 0.0))); })) : add(X_35336, element(a2_35346, 1.0))), Value(((y_35337 - 0.15) + (num(element(a2_35346, 2.0)) * 0.62))), Value(((y_35337 - 0.15) + (num(element(a2_35346, 3.0)) * 0.62))), Value(d_35338), c2_35340}; invoke(t67520, NM(372), SITE(41680), t67521, uint32_t(6)); }); });
}
}
return undefined;
}
// tape2 109958
Value f4173(double x_35586, double w_35587, double n3_35588, Value L3_35361, Value R5_35362, Value out10_35360) { 
{ double i_35589 = 0.0;
for (; (i_35589 < 24.0); (i_35589 = (i_35589 + 1.0))) {
{ double j_35590 = 0.0;
for (; (j_35590 < n3_35588); (j_35590 = (j_35590 + 1.0))) {
{
Value o_35591 = add(L3_35361, Value((({ double t67843 = (num(R5_35362) - num(L3_35361)); (t67843 * i_35589); }) / 24.0))); Value e_35592 = add(L3_35361, Value((({ double t67844 = (num(R5_35362) - num(L3_35361)); (t67844 * (i_35589 + 1.0)); }) / 24.0))); double u_35593 = (x_35586 + (j_35590 * w_35587));
(void)({ const Value t67845 = out10_35360; ({ const Value t67846[] = {made(SHAPE(615), {listed({listed({Value(u_35593), o_35591}), listed({Value((u_35593 + w_35587)), o_35591}), listed({Value((u_35593 + w_35587)), e_35592}), listed({Value(u_35593), e_35592})}), (truthy(double(i32(({ double t67847 = i_35589; (t67847 + j_35590); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t67845, NM(2), SITE(41736), t67846, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// H6 110532
Value f4238(double u_36144, Value g_36129) { 
return add(add(g_36129, Value(2.36)), Value((0.34 * (1.0 - (u_36144 * u_36144)))));
}
// p 112893
Value f4328(double t_36675, Value y_36676, double x_36668, Value w_36663, Value z_36669) { 
return listed({Value((x_36668 + ((num(w_36663) / 2.0) * std::sin(t_36675)))), y_36676, Value((num(z_36669) - ((num(w_36663) / 2.0) * std::cos(t_36675))))});
}
// box10 113119
Value f4378(Value l_36945) { 
return ({ const Value t70252 = l_36945; ({ const Value t70253[] = {Value(function(w4379, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t70252, NM(475), SITE(43587), t70253, uint32_t(2)); }); });
}
// function 113309
Value w4408(const Call& c) { (void)c;   Box* b_37062 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_37063 = num(c.fn->held_()[1]); const double low9_37059 = num(c.fn->held_()[2]);  Value s2_37114 = c[0]; 
return Value(((((({ Value t70490 = get(s2_37114, NM(135), SITE(43793)); less(t70490, add(b_37062->v, Value(1.0)), 0); }) && (mid5_37063 > (num(get(s2_37114, NM(260), SITE(43794))) - 0.9))) && less(Value(mid5_37063), add(get(s2_37114, NM(261), SITE(43795)), Value(0.9)), 0)) && less(get(s2_37114, NM(262), SITE(43796)), Value((low9_37059 + 2.0)), 0)) && !equal(get(s2_37114, NM(1779), SITE(43797)), TX(2506))));
}
// street7 113485
Value f4430(Value sc_37251, Value i_37252, Value out10_37253, Value W9_37254, Value off3_37255, Value ground5_37256, Value drawn2_37257) { 
Value f3_37258 = get(i_37252, NM(414), SITE(43957)); Value sg_37259 = get(i_37252, NM(123), SITE(43958)); Value M7_37260 = ({ Value t70673 = get(i_37252, NM(122), SITE(43959)); add(t70673, Value((num(W9_37254) / 2.0))); }); Value cols3_37261 = construct(global(NM(428), SITE(43960)), nullptr, uint32_t(0)); Value at15_37263 = Value(function(w4432, "at15", 2, {off3_37255, sg_37259, cols3_37261, sc_37251, M7_37260, out10_37253}, 2));
(void)f4411(f3_37258);
Value lots_37265 = construct(global(NM(428), SITE(43961)), nullptr, uint32_t(0)); Value mid5_37267 = construct(global(NM(428), SITE(43962)), nullptr, uint32_t(0));
for (Walk t70674(get(f3_37258, NM(210), SITE(43963))); t70674.next();) { Value s2_37285 = t70674.now();
if (!truthy(get(s2_37285, NM(1022), SITE(43964)))) {
{
Value e_37286 = ({ const Value t70675 = mid5_37267; ({ const Value t70676[] = {get(s2_37285, NM(1795), SITE(43965))}; invoke(t70675, NM(203), SITE(43966), t70676, uint32_t(1)); }); });
if (!truthy(e_37286)) {
(void)({ const Value t70677 = mid5_37267; ({ const Value t70678[] = {get(s2_37285, NM(1795), SITE(43967)), listed({get(s2_37285, NM(260), SITE(43968)), get(s2_37285, NM(261), SITE(43969))})}; invoke(t70677, NM(206), SITE(43970), t70678, uint32_t(2)); }); });
} else {
{
(void)({ const double t70680 = ({ Value t70679 = element(e_37286, 0.0); Jmin(num(t70679), num(get(s2_37285, NM(260), SITE(43971)))); }); put(e_37286, Value(0.0), Value(t70680)); t70680; });
(void)({ const double t70682 = ({ Value t70681 = element(e_37286, 1.0); Jmax(num(t70681), num(get(s2_37285, NM(261), SITE(43972)))); }); put(e_37286, Value(1.0), Value(t70682)); t70682; });
}
}
}
}
}

Value p0_37270 = f4431(Value(0.0), cols3_37261, sc_37251, M7_37260, sg_37259, out10_37253); Value side7_37271 = listed({get(p0_37270, NM(167), SITE(43973)), get(p0_37270, NM(153), SITE(43974))});
return made(SHAPE(642), {Value(std::fabs(num(({ const Value t70683[] = {p0_37270}; call(off3_37255, undefined, t70683, uint32_t(1)); })))), listed({Value(((-num(W9_37254)) / 2.0)), Value((num(W9_37254) / 2.0))}), side7_37271, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t70684 = (-num(sg_37259)); (t70684 * num(get(p0_37270, NM(153), SITE(43975)))); })), Value((num(sg_37259) * num(get(p0_37270, NM(167), SITE(43976)))))}), listed({Value((num(sg_37259) * num(get(p0_37270, NM(167), SITE(43977))))), Value((num(sg_37259) * num(get(p0_37270, NM(153), SITE(43978)))))}), Value(function(w4437, "body", 1, {at15_37263, out10_37253, sg_37259, lots_37265, drawn2_37257, ground5_37256, off3_37255, M7_37260, cols3_37261, sc_37251}, 2)), at15_37263, Value(function(w4439, "sheet", 2, {at15_37263, out10_37253, off3_37255, sg_37259, cols3_37261, sc_37251, M7_37260, lots_37265, drawn2_37257, ground5_37256}, 2))});
}
// wall3 115042
Value f4553(Value A3_38049) { 
Value H6_38050 = get(A3_38049, NM(1816), SITE(44946)); Value p_38051 = get(A3_38049, NM(1818), SITE(44947)); Value e_38052 = get(A3_38049, NM(957), SITE(44948));
if ((!truthy(({ Value t72203; t72203 = ({ const Value t72204 = H6_38050; if (t72204.none()) goto L72202; get(t72204, NM(153), SITE(44949)); }); L72202: t72203; })) || !truthy(p_38051))) {
return undefined;
}
(void)({ const Value t72205 = get(A3_38049, NM(344), SITE(44950)); ({ const Value t72206[] = {TX(659), listed({Value(({ Value t72207 = get(p_38051, NM(7), SITE(44951)); (num(t72207) - num(element(e_38052, 0.0))); })), Value(({ Value t72208 = get(p_38051, NM(8), SITE(44952)); (num(t72208) - num(element(e_38052, 1.0))); })), Value(({ Value t72209 = get(p_38051, NM(146), SITE(44953)); (num(t72209) - num(element(e_38052, 2.0))); }))})}; invoke(t72205, NM(206), SITE(44954), t72206, uint32_t(2)); }); });
(void)({ const Value t72210 = get(A3_38049, NM(344), SITE(44955)); ({ const Value t72211[] = {TX(1864), get(H6_38050, NM(208), SITE(44956)), Value((num(get(H6_38050, NM(153), SITE(44957))) * 7.0))}; invoke(t72210, NM(945), SITE(44958), t72211, uint32_t(3)); }); });
return undefined;
}
Value w4553(const Call& c) { (void)c;  return Value(f4553(c[0])); }
// function 115188
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_38161 = c.fn->held_()[0];  Value v_38186 = c[0]; 
return ({ const Value t72513[] = {add(v_38186, Value((0.25 * num(({ const Value t72514 = get(get(get(A3_38161, NM(1133), SITE(45194)), NM(198), SITE(45195)), NM(230), SITE(45196)); truthy(t72514) ? t72514 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_256, undefined, t72513, uint32_t(3)); });
}
// pond2 115616
Value f4653(double X_38649, double z_38650, Value side7_38651, double r_38652, double b_38653, Value c2_38654, Value rim4_38655, Value L3_38573, Value sc_38572, Value out10_38576) { 
double M7_38656 = 12.0; double y_38657 = (0.12 + (z_38650 * 0.0012)); Value s2_38658 = f4647(X_38649, Value(z_38650), side7_38651, sc_38572, out10_38576); Value mid5_38659 = ({ const Value t73142 = s2_38658; ({ const Value t73143[] = {add(add(get(s2_38658, NM(209), SITE(45603)), Value(y_38657)), Value(0.06))}; invoke(t73142, NM(252), SITE(45604), t73143, uint32_t(1)); }); }); Value edge5_38660 = ({ const Value t73144 = global(NM(181), SITE(45605)); ({ const Value t73145[] = {made(SHAPE(12), {Value(M7_38656)}), Value(function(w4654, "", 2, {Value(M7_38656), Value(X_38649), Value(r_38652), Value(z_38650), Value(b_38653), side7_38651, Value(y_38657), sc_38572, out10_38576}, 2))}; invoke(t73144, NM(139), SITE(45606), t73145, uint32_t(2)); }); }); double at0_38661 = Jmod(X_38649, 4000.0);
for (Walk t73146(listed({listed({Value(1.0), rim4_38655, Value(0.0)}), listed({Value(0.9), c2_38654, Value(1.0)})})); t73146.next();) { const Value t73147 = listOf(t73146.now()); Value k_38668 = element(t73147, 0.0); Value col_38669 = element(t73147, 1.0); Value kind3_38670 = element(t73147, 2.0);
{
Value l_38671 = ({ const Value t73148 = edge5_38660; ({ const Value t73149[] = {Value(function(w4655, "", 1, {k_38668, mid5_38659, Value(at0_38661), side7_38651, Value(z_38650)}, 2))}; invoke(t73148, NM(16), SITE(45607), t73149, uint32_t(1)); }); });
{ double i_38677 = 1.0;
for (; ((i_38677 + 2.0) < M7_38656); (void)(i_38677 = (i_38677 + 2.0))) {
(void)({ const Value t73151 = L3_38573; ({ const Value t73152[] = {element(element(l_38671, 0.0), 0.0), element(element(l_38671, i_38677), 0.0), element(element(l_38671, (i_38677 + 1.0)), 0.0), element(element(l_38671, (i_38677 + 2.0)), 0.0), col_38669, kind3_38670, element(element(l_38671, 0.0), 1.0), element(element(l_38671, i_38677), 1.0), element(element(l_38671, (i_38677 + 1.0)), 1.0), element(element(l_38671, (i_38677 + 2.0)), 1.0)}; invoke(t73151, NM(1665), SITE(45608), t73152, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// fade 118748
Value f4698(double t_38932, Value W22_38913) { 
return ((t_38932 <= 0.0) ? Value(0.5) : ((t_38932 >= 1.0) ? Value(0.0) : element(W22_38913, double(i32((t_38932 * 256.0)) | i32(0.0)))));
}
// f3 119282
Value w4798(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 119630
Value w4871(const Call& c) { (void)c;   const Value rod3_39381 = c.fn->held_()[0];   
return rod3_39381;
}
// rowsOf 137575
Value f4981(Value o_40518, double room8_40519) { if (missing(room8_40519)) room8_40519 = Jmin(364.0, (num(global(NM(9), SITE(47310))) - 76.0)); 


for (Walk t76472(listed({Value(14.0), Value(6.0)})); t76472.next();) { Value pad3_40536 = t76472.now();
{
Value c2_40537 = ({ Value t76473 = lengthOf(o_40518, SITE(47311)); f4986(t76473, f4984(o_40518, pad3_40536, room8_40519)); });
if (truthy(c2_40537)) {
return f4982(o_40518, c2_40537, Value(function(w4987, "", 0, {}, 2)));
}
}
}
Value top3_40523 = ({ const Value t76474 = o_40518; ({ const Value t76475[] = {Value(function(w4988, "", 1, {}, 2))}; invoke(t76474, NM(53), SITE(47312), t76475, uint32_t(1)); }); }); Value rest5_40524 = ({ const Value t76476 = o_40518; ({ const Value t76477[] = {Value(function(w4989, "", 1, {}, 2))}; invoke(t76476, NM(53), SITE(47313), t76477, uint32_t(1)); }); });
if (truthy(({ const Value t76478 = lengthOf(top3_40523, SITE(47314)); !truthy(t76478) ? t76478 : lengthOf(rest5_40524, SITE(47315)); }))) {
for (Walk t76479(listed({Value(14.0), Value(6.0)})); t76479.next();) { Value pad3_40540 = t76479.now();
{
Value c2_40541 = ({ Value t76480 = lengthOf(rest5_40524, SITE(47316)); f4986(t76480, f4984(rest5_40524, pad3_40540, room8_40519)); });
if (truthy(({ const Value t76481 = c2_40541; !truthy(t76481) ? t76481 : Value(less(c2_40541, lengthOf(top3_40523, SITE(47317)), 1)); }))) {
return ({ Value t76483 = ({ Arr* t76482 = array(2); spread(t76482, top3_40523); spread(t76482, rest5_40524); Value{t76482}; }); double t76484 = (num(c2_40541) * num(lengthOf(top3_40523, SITE(47318)))); f4982(t76483, Value(t76484), Value(function(w4990, "", 1, {top3_40523, c2_40541}, 2))); });
}
}
}
}
return ({ double t76485 = f4984(o_40518, Value(14.0), room8_40519); f4982(o_40518, Value(t76485), Value(function(w4991, "", 0, {}, 2))); });
}
// function 137898
Value w4994(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40543 = c.fn->held_()[0];  Value h4_40553 = c[0]; 
return listed({add(get(h4_40553, NM(134), SITE(47341)), Value(20.0)), Value((num(get(h4_40553, NM(135), SITE(47342))) - 20.0)), Value((equal(get(h4_40553, NM(57), SITE(47344)), TX(2199)) ? 0.7 : (equal(get(h4_40553, NM(57), SITE(47343)), TX(231)) ? 1.6 : 3.0))), get(({ const Value t76535[] = {w_40543, h4_40553, Value((-1.0))}; call(G.linesOf_3800, undefined, t76535, uint32_t(3)); }), NM(1651), SITE(47345))});
}
// lit7 139857
Value f5023(Value v_40878, Value k_40876) { 
return ({ const Value t77138 = v_40878; ({ const Value t77139[] = {Value(function(w5024, "", 2, {k_40876}, 2))}; invoke(t77138, NM(16), SITE(47781), t77139, uint32_t(1)); }); });
}
// limb5 144451
Value f5065(Value c2_41216, double w_41217, Value x02_41218, Value y02_41219, Value x12_41220, Value y12_41221, Value x2_41222, Value y2_41223, Value tint4_41224, Value fill_41225) { Globals& G = *now_; 
bool thin2_41226 = less(G.Fk_4711, Value(14.0), 0);
(void)({ const Value t77769 = c2_41216; invoke(t77769, NM(186), SITE(48176), nullptr, uint32_t(0)); });
(void)({ const Value t77770 = c2_41216; ({ const Value t77771[] = {x02_41218, y02_41219}; invoke(t77770, NM(193), SITE(48177), t77771, uint32_t(2)); }); });
(void)({ const Value t77772 = c2_41216; ({ const Value t77773[] = {x12_41220, y12_41221}; invoke(t77772, NM(192), SITE(48178), t77773, uint32_t(2)); }); });
(void)({ const Value t77774 = c2_41216; ({ const Value t77775[] = {x2_41222, y2_41223}; invoke(t77774, NM(192), SITE(48179), t77775, uint32_t(2)); }); });
(void)({ const double t77776 = (less(G.Fk_4711, Value(11.0), 0) ? Jmax(1.1, ((w_41217 * num(G.Fk_4711)) + 0.5)) : Jmax((thin2_41226 ? 2.2 : 3.0), ((w_41217 * num(G.Fk_4711)) + 1.7))); set(c2_41216, NM(189), Value(t77776), SITE(48180)); t77776; });
(void)({ const Value t77777 = (less(G.Fk_4711, Value(11.0), 0) ? fill_41225 : tint4_41224); set(c2_41216, NM(185), t77777, SITE(48181)); t77777; });
(void)({ const Value t77778 = c2_41216; invoke(t77778, NM(190), SITE(48182), nullptr, uint32_t(0)); });
if (less(G.Fk_4711, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t77779 = Jmax((thin2_41226 ? 0.7 : 1.0), (w_41217 * num(G.Fk_4711))); set(c2_41216, NM(189), Value(t77779), SITE(48183)); t77779; });
(void)({ const Value t77780 = fill_41225; set(c2_41216, NM(185), t77780, SITE(48184)); t77780; });
(void)({ const Value t77781 = c2_41216; invoke(t77781, NM(190), SITE(48185), nullptr, uint32_t(0)); });
return undefined;
}
// function 148382
Value w5111(const Call& c) { (void)c;     Value g_41508 = c[0]; 
return lengthOf(get(g_41508, NM(1434), SITE(48648)), SITE(48649));
}
// shelf 158354
Value f5212(Value s2_42056) { 
return ({ const Value t79533 = ({ Value t79531; t79531 = ({ const Value t79532 = get(s2_42056, NM(647), SITE(49602)); if (t79532.none()) goto L79530; get(t79532, NM(2050), SITE(49603)); }); L79530: t79531; }); truthy(t79533) ? t79533 : Value(array()); });
}
// function 158610
Value w5265(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS2_41814 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_42187 = c[0]; Value x_42188 = c[1]; 
return ({ Value t79919 = add(n3_42187, get(x_42188, NM(513), SITE(49925))); add(t79919, Value(({ double t79918 = ({ Value t79917 = get(x_42188, NM(2038), SITE(49926)); (num(t79917) * G.HOURS3_5046); }); (t79918 * num(get(get(HANDS2_41814->v, NM(2059), SITE(49927)), NM(1629), SITE(49928)))); }))); });
}
// function 160775
Value w5408(const Call& c) { Globals& G = *now_; (void)c;     Value k_42653 = c[0]; 
return ({ Value t81240; t81240 = ({ const Value t81241 = element(G.LAND2_5223, k_42653); if (t81241.none()) goto L81239; get(t81241, NM(1488), SITE(51110)); }); L81239: t81240; });
}
// function 160805
Value w5411(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42665 = c.fn->held_()[0];  Value c2_42669 = c[0]; 
return ({ const Value t81290 = ({ const Value t81289[] = {s2_42665, c2_42669}; call(G.ready6_5190, undefined, t81289, uint32_t(2)); }); !truthy(t81290) ? t81290 : Value(!truthy(get(c2_42669, NM(2011), SITE(51151)))); });
}
// settleIn 162225
Value f5483(Value s2_42920, Value res_42921) { Globals& G = *now_; 
Value e_42922 = get(s2_42920, NM(2115), SITE(52059));
(void)({ const Value t82183[] = {({ const Value t82184 = e_42922; !truthy(t82184) ? t82184 : Value(equal(get(e_42922, NM(1822), SITE(52060)), TX(857))); }), TX(3422)}; call(G.need2_5265, undefined, t82183, uint32_t(2)); });
(void)({ const Value t82185 = Value(array()); set(s2_42920, NM(2127), t82185, SITE(52061)); t82185; });
(void)({ const Value t82186 = null; set(e_42922, NM(2062), t82186, SITE(52062)); t82186; });
Value car3_42923 = ({ const Value t82187[] = {s2_42920}; call(G.carOf_5289, undefined, t82187, uint32_t(1)); }); Value start3_42924 = f5472(s2_42920, car3_42923); Value notes_42925 = ({ const Value t82188 = Value(array()); set(e_42922, NM(1793), t82188, SITE(52063)); t82188; }); Value me_42926 = made(SHAPE(802), {Value(({ const double t82189 = num(get(res_42921, NM(1510), SITE(52064))); truthy(t82189) ? t82189 : 0.0; })), (looseEqual(get(res_42921, NM(2132), SITE(52066)), null) ? null : Value(num(get(res_42921, NM(2132), SITE(52065))))), get(e_42922, NM(2134), SITE(52067))});
(void)({ const double t82190 = 0.0; set(e_42922, NM(1314), Value(t82190), SITE(52068)); t82190; });
(void)({ const Value t82191 = get(e_42922, NM(1995), SITE(52069)); ({ const Value t82192[] = {({ Obj* t82193 = object(3); copyInto(t82193, me_42926); t82193->put(NM(1941), ({ const Value t82194 = get(res_42921, NM(1941), SITE(52070)); !t82194.none() ? t82194 : null; })); t82193->put(NM(1161), get(e_42922, NM(1161), SITE(52071))); Value{t82193}; })}; invoke(t82191, NM(2), SITE(52072), t82192, uint32_t(1)); }); });
({ const Value t82195 = get(s2_42920, NM(1995), SITE(52073)); const Value t82197 = get(t82195, NM(1490), SITE(52074)); const double t82198 = (num(t82197) + 1.0); set(t82195, NM(1490), Value(t82198), SITE(52075)); t82198; });
({ const Value t82199 = car3_42923; const Value t82201 = get(t82199, NM(1490), SITE(52076)); const double t82202 = (num(t82201) + 1.0); set(t82199, NM(1490), Value(t82202), SITE(52077)); t82202; });
(void)({ const Value t82203[] = {car3_42923, Value(0.005)}; call(G.learn_5211, undefined, t82203, uint32_t(2)); });
if (truthy(get(car3_42923, NM(2014), SITE(52078)))) {
({ const Value t82204 = car3_42923; const Value t82206 = get(t82204, NM(2014), SITE(52079)); const double t82207 = (num(t82206) + 1.0); set(t82204, NM(2014), Value(t82207), SITE(52080)); t82207; });
}
bool race_42927 = equal(get(e_42922, NM(1161), SITE(52081)), TX(3111));
if (race_42927) {
(void)({ const bool t82208 = (!equal(get(e_42922, NM(2001), SITE(52082)), Value(false)) && equal(get(res_42921, NM(84), SITE(52083)), Value(2.0))); set(e_42922, NM(2001), Value(t82208), SITE(52084)); t82208; });
}
Value hurt_42928 = f5484(s2_42920, e_42922, car3_42923, res_42921, start3_42924, notes_42925);
if (!looseEqual(get(me_42926, NM(2132), SITE(52085)), null)) {
{
(void)({ const Value t82209 = get(car3_42923, NM(1995), SITE(52086)); ({ const Value t82210[] = {({ Obj* t82211 = object(7); t82211->put(NM(253), get(e_42922, NM(1377), SITE(52087))); t82211->put(NM(2132), ({ const Value t82212[] = {get(me_42926, NM(2132), SITE(52088))}; call(G.r3_5076, undefined, t82212, uint32_t(1)); })); t82211->put(NM(1510), ({ const Value t82213[] = {get(me_42926, NM(1510), SITE(52089))}; call(G.r3_5076, undefined, t82213, uint32_t(1)); })); t82211->put(NM(4), ({ const Value t82214[] = {s2_42920}; call(G.stamp2_5192, undefined, t82214, uint32_t(1)); })); t82211->put(NM(153), Value((truthy(get(hurt_42928, NM(1053), SITE(52090))) ? 1.0 : 0.0))); t82211->put(NM(78), get(start3_42924, NM(220), SITE(52091))); copyInto(t82211, (truthy(({ const Value t82216[] = {e_42922}; call(G.groundOf_5179, undefined, t82216, uint32_t(1)); })) ? made(SHAPE(850), {({ const Value t82215[] = {e_42922}; call(G.groundOf_5179, undefined, t82215, uint32_t(1)); })}) : Value(object()))); Value{t82211}; })}; invoke(t82209, NM(2), SITE(52092), t82210, uint32_t(1)); }); });
if (less(lengthOf(get(car3_42923, NM(1995), SITE(52093)), SITE(52094)), Value(14.0), 1)) {
(void)({ const Value t82217 = get(car3_42923, NM(1995), SITE(52095)); invoke(t82217, NM(277), SITE(52096), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t82220 = (((!truthy(get(e_42922, NM(2183), SITE(52097))) && equal(get(e_42922, NM(1377), SITE(52098)), Value(2.0))) && !truthy(get(e_42922, NM(1057), SITE(52099)))) && !truthy(({ const Value t82218[] = {e_42922}; call(G.groundOf_5179, undefined, t82218, uint32_t(1)); }))); !t82220 ? Value(t82220) : ({ const Value t82219[] = {e_42922}; call(G.atHome_5182, undefined, t82219, uint32_t(1)); }); }))) {
(void)({ Value t82225 = get(s2_42920, NM(360), SITE(52103)); Value t82226 = get(car3_42923, NM(148), SITE(52104)); ({ const double t82224 = ({ Value t82223 = ({ const Value t82222 = ({ Value t82221 = get(s2_42920, NM(360), SITE(52100)); element(t82221, get(car3_42923, NM(148), SITE(52101))); }); !t82222.none() ? t82222 : Value(99.0); }); Jmin(num(t82223), num(get(me_42926, NM(2132), SITE(52102)))); }); put(t82225, t82226, Value(t82224)); t82224; }); });
}
if (equal(get(e_42922, NM(1377), SITE(52105)), Value(2.0))) {
{
Value at15_42932 = (truthy(({ const Value t82229[] = {e_42922}; call(G.atHome_5182, undefined, t82229, uint32_t(1)); })) ? get(get(s2_42920, NM(1995), SITE(52106)), NM(2087), SITE(52107)) : (!truthy(get(e_42922, NM(397), SITE(52111))) ? ({ const Value t82228 = get(s2_42920, NM(1995), SITE(52110)); Value t82227 = get(t82228, NM(368), SITE(52108)); if (!truthy(t82227)) { t82227 = Value(object()); set(t82228, NM(368), t82227, SITE(52109)); } t82227; }) : null)); Value b_42933 = ({ Value t82231; t82231 = ({ const Value t82232 = at15_42932; if (t82232.none()) goto L82230; element(t82232, get(car3_42923, NM(148), SITE(52112))); }); L82230: t82231; });
if (truthy(({ const Value t82233 = at15_42932; !truthy(t82233) ? t82233 : Value((!truthy(b_42933) || less(get(me_42926, NM(2132), SITE(52113)), b_42933, 0))); }))) {
(void)({ Value t82236 = get(car3_42923, NM(148), SITE(52115)); ({ const Value t82235 = ({ const Value t82234[] = {get(me_42926, NM(2132), SITE(52114))}; call(G.r3_5076, undefined, t82234, uint32_t(1)); }); put(at15_42932, t82236, t82235); t82235; }); });
}
(void)f5418(s2_42920, TX(3262), made(SHAPE(851), {get(car3_42923, NM(148), SITE(52116)), get(me_42926, NM(2132), SITE(52117))}));
}
}
}
}
if (truthy(({ const bool t82237 = less(get(e_42922, NM(1377), SITE(52118)), Value(0.0), 1); t82237 ? Value(t82237) : get(e_42922, NM(1364), SITE(52119)); }))) {
{
for (Walk t82238(get(car3_42923, NM(1994), SITE(52120))); t82238.next();) { Value x_42934 = t82238.now();
if (truthy(({ const Value t82248 = ({ const Value t82246 = ({ const bool t82244 = !truthy(get(x_42934, NM(1978), SITE(52121))); !t82244 ? Value(t82244) : ({ const bool t82243 = less(({ const Value t82239 = get(x_42934, NM(271), SITE(52122)); !t82239.none() ? t82239 : Value(1.0); }), Value(0.6), 3); t82243 ? Value(t82243) : ({ const bool t82242 = less(({ const Value t82240 = get(car3_42923, NM(2053), SITE(52123)); truthy(t82240) ? t82240 : Value(0.0); }), Value(20.0), 3); !t82242 ? Value(t82242) : ({ const Value t82241[] = {car3_42923, x_42934}; call(G.plain10_5220, undefined, t82241, uint32_t(2)); }); }); }); }); !truthy(t82246) ? t82246 : Value(equal(get(({ Value t82245 = G.FAULTS_5111; element(t82245, get(x_42934, NM(208), SITE(52124))); }), NM(1779), SITE(52125)), TX(2290))); }); !truthy(t82248) ? t82248 : ({ const Value t82247[] = {s2_42920, Value(0.5)}; call(G.hit_5085, undefined, t82247, uint32_t(2)); }); }))) {
{
(void)({ const bool t82249 = true; set(x_42934, NM(1978), Value(t82249), SITE(52126)); t82249; });
if (!truthy(get(hurt_42928, NM(2211), SITE(52127)))) {
(void)({ const Value t82250 = notes_42925; ({ const Value t82251[] = {get(({ const Value t82252[] = {get(x_42934, NM(208), SITE(52128)), get(car3_42923, NM(148), SITE(52129))}; call(G.faultOf_5121, undefined, t82252, uint32_t(2)); }), NM(167), SITE(52130))}; invoke(t82250, NM(2), SITE(52131), t82251, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_42922, NM(1057), SITE(52132)))) {
(void)f5360(s2_42920, car3_42923, 1.0);
}
if (equal(get(e_42922, NM(57), SITE(52133)), TX(3313))) {
(void)({ Value t82255 = get(s2_42920, NM(2008), SITE(52134)); ({ const Value t82254 = ({ const Value t82253[] = {s2_42920}; call(G.stamp2_5192, undefined, t82253, uint32_t(1)); }); set(t82255, NM(713), t82254, SITE(52135)); t82254; }); });
}
Value dead2_42929 = get(hurt_42928, NM(2212), SITE(52136));
if (equal(get(e_42922, NM(1161), SITE(52137)), TX(3423))) {
{
({ const Value t82256 = e_42922; const Value t82258 = get(t82256, NM(2171), SITE(52138)); const double t82259 = (num(t82258) - 1.0); set(t82256, NM(2171), Value(t82259), SITE(52139)); t82259; });
(void)({ const Value t82260 = TX(3401); set(e_42922, NM(1822), t82260, SITE(52140)); t82260; });
(void)({ const Value t82264 = (looseEqual(get(me_42926, NM(2132), SITE(52146)), null) ? TX(3424) : glue({({ const Value t82261[] = {get(me_42926, NM(2132), SITE(52141)), Value(3.0)}; call(G.sec5_5080, undefined, t82261, uint32_t(2)); }), (truthy(get(res_42921, NM(1941), SITE(52142))) ? TX(2) : TX(2)), TX(3425), (less(get(me_42926, NM(1510), SITE(52145)), Value(0.0), 0) ? add(TX(3426), ({ const Value t82262[] = {Value((-num(get(me_42926, NM(1510), SITE(52143))))), Value(3.0)}; call(G.sec5_5080, undefined, t82262, uint32_t(2)); })) : ({ const Value t82263[] = {get(me_42926, NM(1510), SITE(52144)), Value(3.0)}; call(G.sec5_5080, undefined, t82263, uint32_t(2)); })), TX(2888)})); set(e_42922, NM(2213), t82264, SITE(52147)); t82264; });
if (truthy(({ const Value t82265 = get(e_42922, NM(2133), SITE(52148)); !truthy(t82265) ? t82265 : Value(!looseEqual(get(me_42926, NM(2132), SITE(52149)), null)); }))) {
(void)({ const Value t82269 = ({ const Value t82266[] = {e_42922, ({ const Value t82267[] = {car3_42923, get(e_42922, NM(1377), SITE(52150)), ({ const Value t82268[] = {e_42922}; call(G.groundOf_5179, undefined, t82268, uint32_t(1)); })}; call(G.expected_5186, undefined, t82267, uint32_t(3)); })}; call(G.clampDial_5305, undefined, t82266, uint32_t(2)); }); set(e_42922, NM(2134), t82269, SITE(52151)); t82269; });
}
if (truthy(dead2_42929)) {
{
(void)({ const Value t82270 = get(e_42922, NM(2119), SITE(52152)); ({ const Value t82271[] = {dead2_42929}; invoke(t82270, NM(2), SITE(52153), t82271, uint32_t(1)); }); });
(void)({ const Value t82272 = TX(3427); set(e_42922, NM(1822), t82272, SITE(52154)); t82272; });
(void)({ const bool t82273 = false; set(e_42922, NM(2214), Value(t82273), SITE(52155)); t82273; });
(void)({ const bool t82274 = true; set(e_42922, NM(2012), Value(t82274), SITE(52156)); t82274; });
}
} else {
if ((equal(get(e_42922, NM(57), SITE(52157)), TX(3313)) && less(get(e_42922, NM(2171), SITE(52158)), Value(0.0), 2))) {
(void)f5494(s2_42920);
}
}
return undefined;
}
}
if (equal(get(e_42922, NM(57), SITE(52159)), TX(3311))) {
{
(void)f5493(s2_42920, e_42922, car3_42923, me_42926, dead2_42929);
return undefined;
}
}
Value o_42930 = ({ const Value t82275[] = {me_42926, get(e_42922, NM(2063), SITE(52160)), made(SHAPE(852), {get(e_42922, NM(2133), SITE(52161)), get(e_42922, NM(1072), SITE(52162)), get(e_42922, NM(576), SITE(52163))})}; call(G.decide_7382, undefined, t82275, uint32_t(3)); });
if (truthy(({ const Value t82277 = ({ const Value t82276 = get(e_42922, NM(914), SITE(52164)); !truthy(t82276) ? t82276 : Value(equal(get(e_42922, NM(2180), SITE(52165)), TX(3407))); }); !truthy(t82277) ? t82277 : get(o_42930, NM(304), SITE(52166)); }))) {
{
(void)({ const bool t82278 = true; set(e_42922, NM(2215), Value(t82278), SITE(52167)); t82278; });
}
}
({ const Value t82279 = get(s2_42920, NM(1995), SITE(52168)); const Value t82281 = get(t82279, NM(1106), SITE(52169)); const double t82282 = (num(t82281) + 1.0); set(t82279, NM(1106), Value(t82282), SITE(52170)); t82282; });
if (less(get(me_42926, NM(1510), SITE(52171)), Value(0.0), 0)) {
({ const Value t82283 = get(s2_42920, NM(1995), SITE(52172)); const Value t82285 = get(t82283, NM(2120), SITE(52173)); const double t82286 = (num(t82285) + 1.0); set(t82283, NM(2120), Value(t82286), SITE(52174)); t82286; });
}
if ((!truthy(get(o_42930, NM(304), SITE(52175))) && (equal(get(o_42930, NM(2135), SITE(52176)), TX(3124)) || equal(get(o_42930, NM(2135), SITE(52177)), TX(3123))))) {
({ const Value t82287 = get(s2_42920, NM(1995), SITE(52178)); const Value t82289 = get(t82287, NM(2121), SITE(52179)); const double t82290 = (num(t82289) + 1.0); set(t82287, NM(2121), Value(t82290), SITE(52180)); t82290; });
}
(void)f5418(s2_42920, ((less(get(me_42926, NM(1510), SITE(52181)), Value(0.0), 0) || (!truthy(get(o_42930, NM(304), SITE(52182))) && equal(get(o_42930, NM(2135), SITE(52183)), TX(3124)))) ? TX(3263) : TX(3258)), undefined);
if (equal(get(e_42922, NM(57), SITE(52184)), TX(873))) {
{
(void)({ Value t82292 = get(s2_42920, NM(2008), SITE(52186)); ({ const Value t82291 = get(e_42922, NM(2138), SITE(52185)); set(t82292, NM(2201), t82291, SITE(52187)); t82291; }); });
(void)({ Value t82300 = get(s2_42920, NM(2008), SITE(52194)); ({ const double t82299 = ({ Value t82298 = ({ const Value t82293 = get(get(s2_42920, NM(2008), SITE(52188)), NM(2202), SITE(52189)); !t82293.none() ? t82293 : Value(0.0); }); Jmax(num(t82298), num(({ const Value t82296 = ({ const Value t82294 = global(NM(51), SITE(52190)); ({ const Value t82295[] = {G.CLASSES_5125}; invoke(t82294, NM(474), SITE(52191), t82295, uint32_t(1)); }); }); ({ const Value t82297[] = {get(e_42922, NM(2138), SITE(52192))}; invoke(t82296, NM(388), SITE(52193), t82297, uint32_t(1)); }); }))); }); set(t82300, NM(2202), Value(t82299), SITE(52195)); t82299; }); });
}
}
if (truthy(({ const Value t82301[] = {get(e_42922, NM(2180), SITE(52196))}; call(G.isRival_5196, undefined, t82301, uint32_t(1)); }))) {
(void)({ Value t82302 = get(e_42922, NM(2180), SITE(52197)); f5490(s2_42920, t82302, get(o_42930, NM(304), SITE(52198)), car3_42923, e_42922); });
}
(void)({ const Value t82303 = o_42930; set(e_42922, NM(1239), t82303, SITE(52199)); t82303; });
(void)({ const Value t82304 = get(e_42922, NM(15), SITE(52200)); set(e_42922, NM(2216), t82304, SITE(52201)); t82304; });
(void)({ const Value t82305 = f5491(s2_42920, e_42922, me_42926, o_42930); set(e_42922, NM(2213), t82305, SITE(52202)); t82305; });
(void)({ const Value t82311 = (truthy(({ const Value t82310 = ({ const Value t82309[] = {get(e_42922, NM(2180), SITE(52208))}; call(G.isRival_5196, undefined, t82309, uint32_t(1)); }); !truthy(t82310) ? t82310 : Value(!truthy(get(e_42922, NM(2188), SITE(52209)))); })) ? ({ const Value t82306 = G.TALE_5345; ({ const Value t82307[] = {s2_42920, get(e_42922, NM(2180), SITE(52203)), (truthy(get(o_42930, NM(304), SITE(52204))) ? TX(2192) : TX(2467)), ({ Value t82308 = get(s2_42920, NM(2031), SITE(52205)); element(t82308, get(e_42922, NM(2180), SITE(52206))); })}; invoke(t82306, NM(234), SITE(52207), t82307, uint32_t(4)); }); }) : TX(2)); set(e_42922, NM(2194), t82311, SITE(52210)); t82311; });
if (truthy(get(o_42930, NM(304), SITE(52211)))) {
{
({ const Value t82312 = get(s2_42920, NM(1995), SITE(52212)); const Value t82314 = get(t82312, NM(2088), SITE(52213)); const double t82315 = (num(t82314) + 1.0); set(t82312, NM(2088), Value(t82315), SITE(52214)); t82315; });
({ const Value t82316 = e_42922; const Value t82318 = get(t82316, NM(2088), SITE(52215)); const double t82319 = (num(t82318) + 1.0); set(t82316, NM(2088), Value(t82319), SITE(52216)); t82319; });
(void)({ const Value t82320 = get(e_42922, NM(972), SITE(52217)); ({ const Value t82321[] = {get(e_42922, NM(2180), SITE(52218))}; invoke(t82320, NM(2), SITE(52219), t82321, uint32_t(1)); }); });
(void)f5418(s2_42920, TX(3260), undefined);
if (truthy(({ const Value t82322[] = {get(e_42922, NM(2180), SITE(52220))}; call(G.isRival_5196, undefined, t82322, uint32_t(1)); }))) {
(void)f5418(s2_42920, TX(3261), made(SHAPE(853), {get(e_42922, NM(2180), SITE(52221))}));
}
(void)({ const Value t82323[] = {s2_42920, Value((less(get(s2_42920, NM(65), SITE(52222)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5159, undefined, t82323, uint32_t(2)); });
if (equal(get(e_42922, NM(57), SITE(52223)), TX(873))) {
(void)({ const Value t82324[] = {s2_42920, e_42922, TX(2967), Value(10.0)}; call(G.gain_5302, undefined, t82324, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t82325 = get(o_42930, NM(2135), SITE(52224)); set(e_42922, NM(1779), t82325, SITE(52225)); t82325; });
if (equal(get(e_42922, NM(57), SITE(52226)), TX(873))) {
(void)({ const Value t82326[] = {s2_42920, e_42922, get(e_42922, NM(2180), SITE(52227)), Value(10.0)}; call(G.gain_5302, undefined, t82326, uint32_t(4)); });
}
}
}
if (truthy(dead2_42929)) {
{
(void)({ const Value t82327 = get(e_42922, NM(2119), SITE(52228)); ({ const Value t82328[] = {dead2_42929}; invoke(t82327, NM(2), SITE(52229), t82328, uint32_t(1)); }); });
(void)({ const bool t82329 = true; set(e_42922, NM(2012), Value(t82329), SITE(52230)); t82329; });
}
}
bool last4_42931 = ({ Value t82330 = get(e_42922, NM(15), SITE(52231)); less(t82330, get(e_42922, NM(1106), SITE(52232)), 3); });
if (truthy(({ const Value t82332 = ({ const Value t82331 = get(o_42930, NM(304), SITE(52233)); !truthy(t82331) ? t82331 : Value(!last4_42931); }); !truthy(t82332) ? t82332 : Value(!truthy(dead2_42929)); }))) {
{
(void)({ const Value t82333 = TX(3418); set(e_42922, NM(1822), t82333, SITE(52234)); t82333; });
return undefined;
}
}
if (truthy(({ const Value t82334 = get(o_42930, NM(304), SITE(52235)); !truthy(t82334) ? t82334 : Value(last4_42931); }))) {
{
(void)({ const bool t82335 = true; set(e_42922, NM(2203), Value(t82335), SITE(52236)); t82335; });
(void)({ const Value t82336 = TX(3428); set(e_42922, NM(1822), t82336, SITE(52237)); t82336; });
}
} else {
if (truthy(get(o_42930, NM(304), SITE(52238)))) {
{
(void)({ const Value t82337 = TX(3428); set(e_42922, NM(1822), t82337, SITE(52239)); t82337; });
(void)({ const Value t82338 = get(e_42922, NM(2119), SITE(52240)); ({ const Value t82339[] = {TX(3429)}; invoke(t82338, NM(2), SITE(52241), t82339, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t82340 = TX(3427); set(e_42922, NM(1822), t82340, SITE(52242)); t82340; });
(void)({ const bool t82342 = ((((!!truthy(get(e_42922, NM(2172), SITE(52243))) && equal(get(e_42922, NM(15), SITE(52244)), Value(1.0))) && !truthy(get(e_42922, NM(2200), SITE(52245)))) && !truthy(dead2_42929)) && ({ Value t82341 = get(s2_42920, NM(1968), SITE(52246)); less(t82341, get(e_42922, NM(2172), SITE(52247)), 3); })); set(e_42922, NM(2214), Value(t82342), SITE(52248)); t82342; });
if (last4_42931) {
(void)({ const bool t82343 = true; set(e_42922, NM(2217), Value(t82343), SITE(52249)); t82343; });
}
}
}
}
if ((equal(get(e_42922, NM(1822), SITE(52250)), TX(3428)) || !truthy(get(e_42922, NM(2214), SITE(52251))))) {
(void)({ const bool t82344 = false; set(e_42922, NM(2214), Value(t82344), SITE(52252)); t82344; });
}
return undefined;
}
// function 165794
Value w5783(const Call& c) { (void)c;   const Value X_43966 = c.fn->held_()[0]; const Value y_43974 = c.fn->held_()[1]; const Value G17_43964 = c.fn->held_()[2]; const double down5_43973 = num(c.fn->held_()[3]); const Value show4_43975 = c.fn->held_()[4]; const Value hx7_43979 = c.fn->held_()[5]; const double dir_43970 = num(c.fn->held_()[6]); const Value hy2_43980 = c.fn->held_()[7]; const bool clu_43971 = truthy(c.fn->held_()[8]); const bool fresh4_43977 = truthy(c.fn->held_()[9]); const double nose2_43976 = num(c.fn->held_()[10]); const Value t_43972 = c.fn->held_()[11];  Value p_43981 = c[0]; 
(void)({ const Value t85279 = p_43981; ({ const Value t85280[] = {X_43966, Value(0.0), Value(function(w5784, "", 1, {y_43974}, 2))}; invoke(t85279, NM(463), SITE(54482), t85280, uint32_t(3)); }); });
(void)({ const Value t85281 = p_43981; ({ const Value t85282[] = {X_43966, y_43974, Value(function(w5785, "", 1, {G17_43964, Value(down5_43973)}, 2)), Value(0.0), get(G17_43964, NM(2258), SITE(54483)), Value(1.0)}; invoke(t85281, NM(463), SITE(54484), t85282, uint32_t(6)); }); });
if (truthy(show4_43975)) {
(void)({ const Value t85283 = p_43981; ({ const Value t85284[] = {add(hx7_43979, Value((dir_43970 * 0.04))), add(hy2_43980, Value(0.02)), Value(function(w5786, "", 1, {Value(clu_43971), Value(fresh4_43977)}, 2)), Value((clu_43971 ? 0.0 : (0.25 * dir_43970))), Value((clu_43971 ? 1.15 : 0.9))}; invoke(t85283, NM(463), SITE(54485), t85284, uint32_t(5)); }); });
}
if (truthy(({ const Value t85286 = ({ const Value t85285 = show4_43975; !truthy(t85285) ? t85285 : Value((nose2_43976 > 0.5)); }); !truthy(t85286) ? t85286 : Value(!clu_43971); }))) {
{ double n3_43985 = 0.0;
for (; (n3_43985 < 3.0); (n3_43985 = (n3_43985 + 1.0))) {
(void)({ const Value t85288 = p_43981; ({ const Value t85289[] = {listed({listed({add(hx7_43979, Value((dir_43970 * (0.02 + (n3_43985 * 0.03))))), add(hy2_43980, Value(0.06))}), listed({add(hx7_43979, Value((dir_43970 * (0.03 + (n3_43985 * 0.03))))), ({ Value t85291 = add(hy2_43980, Value(0.1)); add(t85291, Value((0.02 * std::sin(({ double t85290 = (num(t_43972) * 6.0); (t85290 + n3_43985); }))))); })})}), TX(4167), Value(0.006)}; invoke(t85288, NM(210), SITE(54486), t85289, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 167042
Value w5876(const Call& c) { Globals& G = *now_; (void)c;   const double L3_44302 = num(c.fn->held_()[0]);  Value p3_44304 = c[0]; 
return ({ const Value t86425[] = {p3_44304, Value(L3_44302)}; call(G.spanner_1817, undefined, t86425, uint32_t(2)); });
}
// function 168373
Value w5994(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44629 = truthy(c.fn->held_()[0]); const Value G17_44628 = c.fn->held_()[1]; const Value t_44634 = c.fn->held_()[2];  Value p_44639 = c[0]; 
if (v_44629) {
(void)({ const Value t87241[] = {p_44639, Value((num(get(G17_44628, NM(1998), SITE(55542))) - 0.52)), ({ const Value t87242[] = {t_44634, Value(0.3), Value(4.0)}; call(G.S19_5562, undefined, t87242, uint32_t(3)); }), t_44634}; call(G.glitter_5593, undefined, t87241, uint32_t(4)); });
}
return undefined;
}
// function 168398
Value w6002(const Call& c) { (void)c;     Value p2_44662 = c[0]; 
for (Walk t87275(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t87275.next();) { Value a2_44663 = t87275.now();
(void)({ const Value t87276 = p2_44662; ({ const Value t87277[] = {listed({listed({Value((std::sin(num(a2_44663)) * 0.1)), Value((std::cos(num(a2_44663)) * 0.1))}), listed({Value((std::sin(num(a2_44663)) * 0.19)), Value((std::cos(num(a2_44663)) * 0.19))})}), TX(1777), Value(0.016)}; invoke(t87276, NM(210), SITE(55557), t87277, uint32_t(3)); }); });
}
return undefined;
}
// function 168427
Value w6015(const Call& c) { Globals& G = *now_; (void)c;   const Value u_44700 = c.fn->held_()[0]; const Value G17_44690 = c.fn->held_()[1]; const double x02_44695 = num(c.fn->held_()[2]); const double f3_44701 = num(c.fn->held_()[3]); const bool run9_44699 = truthy(c.fn->held_()[4]); const Value t_44698 = c.fn->held_()[5]; const double j_44704 = num(c.fn->held_()[6]);  Value p_44707 = c[0]; 
if (less(u_44700, Value(1.0), 0)) {
(void)({ const Value t87320 = p_44707; ({ const Value t87321[] = {({ const Value t87322[] = {Value((num(get(G17_44690, NM(669), SITE(55587))) - 0.2)), Value(x02_44695), Value(f3_44701)}; call(G.mix25_5557, undefined, t87322, uint32_t(3)); }), Value((num(({ const Value t87323[] = {Value(0.39), Value(0.0), Value(f3_44701)}; call(G.mix25_5557, undefined, t87323, uint32_t(3)); })) - 0.03)), Value(function(w6016, "", 1, {Value(run9_44699), t_44698}, 2)), Value(0.035)}; invoke(t87320, NM(463), SITE(55588), t87321, uint32_t(4)); }); });
} else {
(void)({ const Value t87324[] = {p_44707, Value(x02_44695), made(SHAPE(959), {Value(run9_44699), t_44698}), Value((j_44704 * 0.6))}; call(G.dropped_5589, undefined, t87324, uint32_t(4)); });
}
return undefined;
}
// function 168444
Value w6023(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44725 = c.fn->held_()[0]; const double t0_44717 = num(c.fn->held_()[1]); const double x02_44718 = num(c.fn->held_()[2]); const Value G17_44715 = c.fn->held_()[3];  Value p_44729 = c[0]; 
double u_44730 = ((num(t_44725) - t0_44717) / 0.28);
if ((u_44730 < 1.0)) {
(void)({ const Value t87356 = p_44729; ({ const Value t87357[] = {f6020(t_44725, x02_44718, G17_44715, t0_44717), Value(((0.39 * (1.0 - (u_44730 * u_44730))) - 0.03)), Value(function(w6024, "", 1, {t_44725}, 2)), Value(0.035)}; invoke(t87356, NM(463), SITE(55619), t87357, uint32_t(4)); }); });
} else {
(void)({ const Value t87358[] = {p_44729, f6020(t_44725, x02_44718, G17_44715, t0_44717), made(SHAPE(959), {Value(1.0), t_44725}), Value((0.006 * std::sin((num(t_44725) * 31.0))))}; call(G.dropped_5589, undefined, t87358, uint32_t(4)); });
}
return undefined;
}
// function 168751
Value w6105(const Call& c) { (void)c;   const double dy_44969 = num(c.fn->held_()[0]); const Value run9_44974 = c.fn->held_()[1]; const Value G17_44959 = c.fn->held_()[2]; const Value drip2_44968 = c.fn->held_()[3]; const Value deep4_44976 = c.fn->held_()[4]; const Value lit7_44977 = c.fn->held_()[5];  Value p_44993 = c[0]; 
for (Walk t87856(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t87856.next();) { const Value t87857 = listOf(t87856.now()); Value dx_44994 = element(t87857, 0.0); Value l_44995 = element(t87857, 1.0); Value w_44996 = element(t87857, 2.0);
{
double y_44997 = (dy_44969 - ({ double t87858 = (num(l_44995) * num(run9_44974)); (t87858 * (truthy(get(G17_44959, NM(102), SITE(55984))) ? 0.36 : 1.0)); }));
(void)({ const Value t87859 = p_44993; ({ const Value t87860[] = {listed({listed({add(drip2_44968, dx_44994), Value(dy_44969)}), listed({add(drip2_44968, dx_44994), Value(y_44997)})}), deep4_44976, w_44996}; invoke(t87859, NM(210), SITE(55985), t87860, uint32_t(3)); }); });
(void)({ const Value t87861 = p_44993; ({ const Value t87862[] = {add(drip2_44968, dx_44994), Value(y_44997), Value((num(w_44996) * 0.95)), deep4_44976, Value(0.0)}; invoke(t87861, NM(150), SITE(55986), t87862, uint32_t(5)); }); });
(void)({ const Value t87863 = p_44993; ({ const Value t87864[] = {Value(({ Value t87865 = add(drip2_44968, dx_44994); (num(t87865) - (num(w_44996) * 0.3)); })), Value((y_44997 + (num(w_44996) * 0.2))), Value((num(w_44996) * 0.3)), lit7_44977, Value(0.0)}; invoke(t87863, NM(150), SITE(55987), t87864, uint32_t(5)); }); });
}
}
return undefined;
}
// function 168777
Value w6111(const Call& c) { (void)c;   const Value X_45025 = c.fn->held_()[0]; const double py2_45026 = num(c.fn->held_()[1]); const Value hot3_45024 = c.fn->held_()[2];  Value x_45032 = c[0]; Value V5_45033 = c[1]; Value X__45034 = c[2]; 
(void)({ const Value t87895 = x_45032; invoke(t87895, NM(35), SITE(56013), nullptr, uint32_t(0)); });
(void)({ const Value t87896 = TX(640); set(x_45032, NM(243), t87896, SITE(56014)); t87896; });
Value cx_45035 = ({ const Value t87897[] = {Value((num(X_45025) - 1.05))}; call(X__45034, undefined, t87897, uint32_t(1)); }); double y_45036 = ({ Value t87898 = get(V5_45033, NM(8), SITE(56015)); (num(t87898) - ((py2_45026 - 0.3) * num(get(V5_45033, NM(87), SITE(56016))))); });
(void)({ double t87899 = (0.85 * num(get(V5_45033, NM(87), SITE(56017)))); double t87900 = (0.5 * num(get(V5_45033, NM(87), SITE(56018)))); Value t87901 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1857(x_45032, cx_45035, Value(y_45036), Value(t87899), Value(t87900), t87901, Value((0.4 * num(hot3_45024)))); });
(void)({ double t87903 = ({ Value t87902 = get(V5_45033, NM(8), SITE(56019)); (num(t87902) - ((py2_45026 - 0.06) * num(get(V5_45033, NM(87), SITE(56020))))); }); double t87904 = (0.55 * num(get(V5_45033, NM(87), SITE(56021)))); double t87905 = (0.12 * num(get(V5_45033, NM(87), SITE(56022)))); Value t87906 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1857(x_45032, cx_45035, Value(t87903), Value(t87904), Value(t87905), t87906, Value((0.55 * num(hot3_45024)))); });
(void)({ const Value t87907 = x_45032; invoke(t87907, NM(40), SITE(56023), nullptr, uint32_t(0)); });
return undefined;
}
// wheels 168883
Value f6118(Value c2_45080) { 
const Value t88046 = c2_45080; needObject(t88046); Value G17_45081 = get(t88046, NM(457), SITE(56097)); Value n3_45082 = get(G17_45081, NM(723), SITE(56098)); Value w_45083 = get(G17_45081, NM(392), SITE(56099)); Value up6_45084 = ({ const Value t88047 = get(c2_45080, NM(668), SITE(56100)); !t88047.none() ? t88047 : Value((equal(get(c2_45080, NM(700), SITE(56101)), TX(2973)) ? 0.5 : 0.2)); }); Value hx7_45085 = get(w_45083, NM(7), SITE(56102)); Value hy2_45086 = add(up6_45084, get(w_45083, NM(165), SITE(56103))); Value r_45087 = get(w_45083, NM(165), SITE(56104)); Value mx_45088 = ({ Value t88048 = add(hx7_45085, r_45087); add(t88048, Value((equal(get(c2_45080, NM(700), SITE(56105)), TX(2973)) ? 0.3 : 0.22))); }); Value pose3_45089 = (equal(get(c2_45080, NM(700), SITE(56106)), TX(2973)) ? TX(230) : TX(4578)); double wait_45090 = ((num(hx7_45085) - (num(r_45087) * 2.0)) - 0.32);
bool one9_45091 = equal(get(G17_45081, NM(57), SITE(56107)), TX(1572)); bool marta_45092 = equal(get(c2_45080, NM(700), SITE(56108)), TX(2973)); double from3_45093 = 3.02; Value light5_45094 = (truthy(get(G17_45081, NM(102), SITE(56109))) ? TX(4498) : TX(4486)); Value gun_45095 = made(SHAPE(143), {TX(4578), TX(4156)}); double CLICK_45096 = 4.62;
return made(SHAPE(891), {TX(3179), listed({add(hx7_45085, Value(0.1)), Value((0.95 + (num(up6_45084) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_45080, NM(700), SITE(56110)), TX(3179)})}), ({ Arr* t88049 = array(5); spread(t88049, (one9_45091 ? listed({listed({Value(0.03), TX(4579)})}) : ({ const Value t88050 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t88051[] = {Value(function(w6119, "", 1, {}, 2))}; invoke(t88050, NM(16), SITE(56111), t88051, uint32_t(1)); }); }))); t88049->push(listed({Value(1.3), light5_45094, Value((-2.0))})); t88049->push(listed({Value(1.4), TX(4458), Value((-2.0)), Value(0.4), Value((marta_45092 ? 2.18 : 2.97))})); t88049->push(listed({Value(2.95), TX(4498), Value((-7.0))})); spread(t88049, (marta_45092 ? listed({listed({Value(4.05), TX(2762)}), listed({Value(CLICK_45096), TX(4489)})}) : (one9_45091 ? listed({listed({Value((from3_45093 + 0.02)), TX(4579)})}) : ({ const Value t88052 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t88053[] = {Value(function(w6120, "", 1, {Value(from3_45093)}, 2))}; invoke(t88052, NM(16), SITE(56112), t88053, uint32_t(1)); }); })))); Value{t88049}; }), Value(function(w6121, "at", 1, {hx7_45085, Value(marta_45092), mx_45088, hy2_45086, r_45087, Value(wait_45090), Value(from3_45093), Value(one9_45091), c2_45080, pose3_45089, gun_45095, Value(CLICK_45096), up6_45084, n3_45082, G17_45081}, 0))});
}
Value w6118(const Call& c) { (void)c;  return Value(f6118(c[0])); }
// function 168945
Value w6137(const Call& c) { (void)c;   const Value w_45137 = c.fn->held_()[0]; const Value G17_45135 = c.fn->held_()[1]; const Value n3_45136 = c.fn->held_()[2]; const Value c2_45134 = c.fn->held_()[3];  Value p2_45156 = c[0]; 
(void)({ const Value t88187 = p2_45156; ({ const Value t88188[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t88187, NM(346), SITE(56163), t88188, uint32_t(3)); }); });
(void)({ const Value t88189 = p2_45156; ({ const Value t88190[] = {Value(0.0), get(w_45137, NM(165), SITE(56164)), Value(function(w6138, "", 1, {G17_45135, n3_45136, c2_45134}, 2))}; invoke(t88189, NM(463), SITE(56165), t88190, uint32_t(3)); }); });
return undefined;
}
// function 172236
Value w6336(const Call& c) { (void)c;   const Value f3_45942 = c.fn->held_()[0];  Value o_45948 = c[0]; 
return Value(({ Value t89552 = get(o_45948, NM(50), SITE(57134)); equal(t89552, get(f3_45942, NM(50), SITE(57135))); }));
}
// go2 182260
Value f6427(Value v_46310, Value sure3_46311) { Globals& G = *now_; 
if (((!truthy(sure3_46311) && !equal(v_46310, TX(2874))) && equal(get(G.S36_6058, NM(353), SITE(58454)), TX(2874)))) {
{
Value q2_46314 = ({ const Value t90893 = G.runs4_6358; invoke(t90893, NM(2238), SITE(58455), nullptr, uint32_t(0)); });
if (truthy(q2_46314)) {
{
Value e_46315 = ({ const Value t90894[] = {TX(4843)}; call(G.__6031, undefined, t90894, uint32_t(1)); });
(void)({ const Value t90895 = q2_46314; set(e_46315, NM(92), t90895, SITE(58456)); t90895; });
(void)({ const bool t90896 = false; set(e_46315, NM(1096), Value(t90896), SITE(58457)); t90896; });
(void)({ const Value t90897[] = {Value(0.0)}; call(G.setGas_6119, undefined, t90897, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_6058, NM(353), SITE(58458)), TX(2874))) {
(void)({ const bool t90899 = true; set(({ const Value t90898[] = {TX(4843)}; call(G.__6031, undefined, t90898, uint32_t(1)); }), NM(1096), Value(t90899), SITE(58459)); t90899; });
}
(void)f6433();
if (!equal(v_46310, TX(4882))) {
(void)({ const Value t90900 = G.career_6359; invoke(t90900, NM(1078), SITE(58460), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5672, undefined, nullptr, uint32_t(0));
(void)({ const Value t90901 = G.tale2_6030; invoke(t90901, NM(1088), SITE(58461), nullptr, uint32_t(0)); });
if (truthy(({ Value t90903; t90903 = ({ const Value t90904 = get(G.S36_6058, NM(1849), SITE(58462)); if (t90904.none()) goto L90902; get(t90904, NM(2045), SITE(58463)); }); L90902: t90903; }))) {
(void)({ const Value t90905 = G.runs4_6358; invoke(t90905, NM(2183), SITE(58464), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t90907; t90907 = ({ const Value t90908 = get(G.S36_6058, NM(1849), SITE(58465)); if (t90908.none()) goto L90906; get(t90908, NM(81), SITE(58466)); }); L90906: t90907; }))) {
(void)({ const Value t90909 = G.runs4_6358; invoke(t90909, NM(1078), SITE(58467), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_6058, NM(353), SITE(58468)), TX(39)) && equal(v_46310, TX(4882))) && equal(get(G.S36_6058, NM(1161), SITE(58469)), TX(39))) && less(get(G.S36_6058, NM(1490), SITE(58470)), Value(2.0), 1)) && !truthy(get(G.S36_6058, NM(2194), SITE(58471))))) {
{
(void)({ const double t90910 = 1.0; set(G.S36_6058, NM(2194), Value(t90910), SITE(58472)); t90910; });
(void)({ const Value t90911 = G.pa_6040; ({ const Value t90912[] = {Value(0.0), Value(0.4), TX(4966)}; invoke(t90911, NM(1111), SITE(58473), t90912, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_6262)) {
(void)f6420(G.sheet9_6262, undefined);
}
if ((equal(get(G.S36_6058, NM(353), SITE(58474)), TX(2874)) && !equal(v_46310, TX(2874)))) {
(void)({ const Value t90913[] = {Value(true)}; call(G.parkIt_6169, undefined, t90913, uint32_t(1)); });
}
(void)({ const Value t90914 = v_46310; set(G.S36_6058, NM(353), t90914, SITE(58475)); t90914; });
(void)call(G.learn2_6315, undefined, nullptr, uint32_t(0));
(void)(G.drove_6316 = false);
bool g_46312 = equal(v_46310, TX(241)); bool c2_46313 = equal(v_46310, TX(4882));
(void)({ const bool t90916 = (g_46312 || c2_46313); set(({ const Value t90915[] = {TX(4967)}; call(G.__6031, undefined, t90915, uint32_t(1)); }), NM(1096), Value(t90916), SITE(58476)); t90916; });
(void)({ const bool t90918 = !g_46312; set(({ const Value t90917[] = {TX(4968)}; call(G.__6031, undefined, t90917, uint32_t(1)); }), NM(1096), Value(t90918), SITE(58477)); t90918; });
(void)({ const bool t90920 = !c2_46313; set(({ const Value t90919[] = {TX(4969)}; call(G.__6031, undefined, t90919, uint32_t(1)); }), NM(1096), Value(t90920), SITE(58478)); t90920; });
(void)({ const Value t90921[] = {Value(0.0)}; call(G.setGas_6119, undefined, t90921, uint32_t(1)); });
(void)({ const Value t90922[] = {Value(0.0)}; call(G.setBrake_6120, undefined, t90922, uint32_t(1)); });
if ((g_46312 || c2_46313)) {
(void)({ const Value t90923 = get(G.body2_6032, NM(18), SITE(58479)); ({ const Value t90924[] = {TX(4970)}; invoke(t90923, NM(2446), SITE(58480), t90924, uint32_t(1)); }); });
}
if (g_46312) {
(void)({ const Value t90925 = G.garage2_6356; ({ const Value t90926[] = {call(G.mineNow_6075, undefined, nullptr, uint32_t(0))}; invoke(t90925, NM(404), SITE(58481), t90926, uint32_t(1)); }); });
} else {
if (c2_46313) {
(void)({ const Value t90927 = G.career_6359; invoke(t90927, NM(404), SITE(58482), nullptr, uint32_t(0)); });
} else {
if (!equal(v_46310, get(G.S36_6058, NM(1161), SITE(58483)))) {
{
(void)(G.filled2_6078 = Value((-1.0)));
(void)({ const Value t90928 = v_46310; set(G.S36_6058, NM(1161), t90928, SITE(58484)); t90928; });
(void)({ const bool t90929 = true; set(G.lamps2_6181, NM(1412), Value(t90929), SITE(58485)); t90929; });
(void)({ const Value t90930 = null; set(G.tour_6350, NM(2447), t90930, SITE(58486)); t90930; });
(void)f6375(undefined);
}
}
}
}
if (truthy(({ const Value t90931 = G.pa_6040; invoke(t90931, NM(1488), SITE(58487), nullptr, uint32_t(0)); }))) {
(void)({ const Value t90932 = G.pa_6040; invoke(t90932, NM(2448), SITE(58488), nullptr, uint32_t(0)); });
}
if ((g_46312 && !truthy(get(G.S36_6058, NM(2407), SITE(58489))))) {
(void)f6385();
} else {
(void)f6383();
}
(void)(G.woke_6226 = ({ const Value t90933 = global(NM(580), SITE(58490)); invoke(t90933, NM(581), SITE(58491), nullptr, uint32_t(0)); }));
(void)({ Value t90935 = ({ const Value t90934[] = {TX(4971)}; call(G.__6031, undefined, t90934, uint32_t(1)); }); f27(t90935, (equal(v_46310, TX(2874)) ? TX(4972) : TX(4973)), undefined); });
if (equal(v_46310, TX(2874))) {
(void)({ const Value t90936 = G.tour_6350; invoke(t90936, NM(404), SITE(58492), nullptr, uint32_t(0)); });
}
(void)f6423();
return undefined;
}
Value w6427(const Call& c) { (void)c;  return Value(f6427(c[0], c[1])); }
// hud 182851
Value f6445(Value t_46357) { Globals& G = *now_; 
bool st4_46358 = equal(get(G.S36_6058, NM(1161), SITE(58707)), TX(39)); Value ph_46359 = get(t_46357, NM(1822), SITE(58708)); Value tn_46360 = get(get(G.S36_6058, NM(1075), SITE(58709)), NM(2197), SITE(58710)); Value moving_46361 = (st4_46358 ? ({ const bool t91153 = ((less(ph_46359, Value(1.0), 3) && less(ph_46359, Value(3.0), 2)) && !truthy(get(get(G.S36_6058, NM(367), SITE(58711)), NM(360), SITE(58712)))); t91153 ? Value(t91153) : ({ const Value t91152 = ({ const Value t91149 = ({ const bool t91145 = (!truthy(ph_46359) && !truthy(G.sheet9_6262)); !t91145 ? Value(t91145) : ({ const Value t91143 = get(G.body2_6032, NM(18), SITE(58713)); ({ const Value t91144[] = {TX(4835)}; invoke(t91143, NM(2416), SITE(58714), t91144, uint32_t(1)); }); }); }); !truthy(t91149) ? t91149 : Value(!truthy(({ Value t91147; t91147 = ({ const Value t91148 = get(G.S36_6058, NM(1849), SITE(58715)); if (t91148.none()) goto L91146; get(t91148, NM(2457), SITE(58716)); }); L91146: t91147; }))); }); !truthy(t91152) ? t91152 : Value((({ Value t91151 = ({ const Value t91150 = global(NM(580), SITE(58717)); invoke(t91150, NM(581), SITE(58718), nullptr, uint32_t(0)); }); (num(t91151) - num(G.woke_6226)); }) > 5000.0)); }); }) : Value(((less(get(t_46357, NM(1909), SITE(58719)), Value(4.0), 1) || less(get(G.S36_6058, NM(1945), SITE(58720)), Value(0.1), 1)) || (((equal(get(G.S36_6058, NM(353), SITE(58721)), TX(2874)) && !truthy(G.sheet9_6262)) && (({ Value t91155 = ({ const Value t91154 = global(NM(580), SITE(58722)); invoke(t91154, NM(581), SITE(58723), nullptr, uint32_t(0)); }); (num(t91155) - num(G.woke_6226)); }) > 5000.0)) && !truthy(({ Value t91157; t91157 = ({ const Value t91158 = get(G.S36_6058, NM(1849), SITE(58724)); if (t91158.none()) goto L91156; get(t91158, NM(2155), SITE(58725)); }); L91156: t91157; }))))));
(void)({ const Value t91159 = get(G.body2_6032, NM(18), SITE(58726)); ({ const Value t91160[] = {TX(4970), ({ const bool t91161 = !truthy(call(G.away2_6349, undefined, nullptr, uint32_t(0))); !t91161 ? Value(t91161) : moving_46361; })}; invoke(t91159, NM(19), SITE(58727), t91160, uint32_t(2)); }); });
(void)({ const Value t91162 = get(G.body2_6032, NM(18), SITE(58728)); ({ const Value t91163[] = {TX(1895), Value(less(get(t_46357, NM(1909), SITE(58729)), Value(4.0), 1))}; invoke(t91162, NM(19), SITE(58730), t91163, uint32_t(2)); }); });
(void)({ const Value t91164 = get(G.body2_6032, NM(18), SITE(58731)); ({ const Value t91165[] = {TX(5011), Value((!less(get(t_46357, NM(2393), SITE(58732)), Value(0.0), 1) && !less(get(t_46357, NM(1909), SITE(58733)), Value(4.0), 1)))}; invoke(t91164, NM(19), SITE(58734), t91165, uint32_t(2)); }); });
(void)f6411();
(void)f6412();
(void)f6413();
(void)({ const Value t91166 = get(G.body2_6032, NM(18), SITE(58735)); ({ const Value t91167[] = {TX(5012), Value((equal(get(get(G.S36_6058, NM(2398), SITE(58736)), NM(2399), SITE(58737)), Value(0.0)) || ((less(get(t_46357, NM(1919), SITE(58738)), Value(99.0), 1) && less(get(t_46357, NM(1926), SITE(58739)), Value(99.0), 1)) && less(get(t_46357, NM(1757), SITE(58740)), Value(99.0), 1))))}; invoke(t91166, NM(19), SITE(58741), t91167, uint32_t(2)); }); });
if ((!G.drove_6316 && less(get(t_46357, NM(1909), SITE(58742)), Value(20.0), 1))) {
{
(void)(G.drove_6316 = true);
Value k_46372 = ({ const Value t91168 = G.store4_4797; ({ const Value t91169[] = {TX(5013), Value(0.0)}; invoke(t91168, NM(203), SITE(58743), t91169, uint32_t(2)); }); });
if (less(k_46372, Value(G.LEARN_6314), 0)) {
(void)({ const Value t91170 = G.store4_4797; ({ const Value t91171[] = {TX(5013), add(k_46372, Value(1.0))}; invoke(t91170, NM(206), SITE(58744), t91171, uint32_t(2)); }); });
}
}
}
Value tips_46362 = get(get(G.S36_6058, NM(2398), SITE(58745)), NM(606), SITE(58746)); Value light5_46363 = get(get(G.S36_6058, NM(2398), SITE(58747)), NM(247), SITE(58748));
if (truthy(({ const Value t91172 = G.cranking_6203; !truthy(t91172) ? t91172 : Value(less(get(t_46357, NM(2393), SITE(58749)), Value(0.0), 1)); }))) {
(void)({ const Value t91173[] = {Value(false)}; call(G.crank6_6204, undefined, t91173, uint32_t(1)); });
}
if (((((((((st4_46358 && equal(ph_46359, Value(0.0))) && less(get(t_46357, NM(2393), SITE(58750)), Value(0.0), 1)) && !equal(get(t_46357, NM(38), SITE(58751)), Value(1.0))) && less(get(t_46357, NM(38), SITE(58752)), Value(0.0), 3)) && !truthy(get(t_46357, NM(2458), SITE(58753)))) && less(get(G.S36_6058, NM(670), SITE(58754)), Value(0.4), 1)) && !truthy(call(G.pro_6136, undefined, nullptr, uint32_t(0)))) && ({ Value t91176 = ({ const Value t91174 = global(NM(580), SITE(58755)); invoke(t91174, NM(581), SITE(58756), nullptr, uint32_t(0)); }); less(t91176, ({ const Value t91175 = get(G.S36_6058, NM(491), SITE(58757)); truthy(t91175) ? t91175 : Value(0.0); }), 1); }))) {
{
(void)({ Value t91179 = G.S36_6058; ({ const Value t91178 = add(({ const Value t91177 = global(NM(580), SITE(58758)); invoke(t91177, NM(581), SITE(58759), nullptr, uint32_t(0)); }), Value(600.0)); set(t91179, NM(491), t91178, SITE(58760)); t91178; }); });
(void)({ const Value t91180 = G.host3_6039; ({ const Value t91181[] = {TX(4974), made(SHAPE(67), {Value((less(get(t_46357, NM(38), SITE(58761)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t91180, NM(2389), SITE(58762), t91181, uint32_t(2)); }); });
}
}
bool dead2_46364 = less(get(t_46357, NM(1919), SITE(58763)), Value(0.0), 2); bool idle5_46365 = (!less(get(t_46357, NM(2393), SITE(58764)), Value(0.0), 1) && !dead2_46364);
(void)({ const Value t91182 = get(G.body2_6032, NM(18), SITE(58765)); ({ const Value t91183[] = {TX(5014), Value(dead2_46364)}; invoke(t91182, NM(19), SITE(58766), t91183, uint32_t(2)); }); });
(void)({ const Value t91184 = get(G.body2_6032, NM(18), SITE(58767)); ({ const Value t91185[] = {TX(5015), Value(!less(get(t_46357, NM(1437), SITE(58768)), Value(0.0), 1))}; invoke(t91184, NM(19), SITE(58769), t91185, uint32_t(2)); }); });
(void)({ const Value t91186 = get(G.body2_6032, NM(18), SITE(58770)); ({ const Value t91187[] = {TX(230), Value(((!st4_46358 && less(get(t_46357, NM(2459), SITE(58771)), Value(30.0), 0)) && less(get(t_46357, NM(1909), SITE(58772)), Value(3.0), 0)))}; invoke(t91186, NM(19), SITE(58773), t91187, uint32_t(2)); }); });
(void)({ const Value t91189 = get(({ const Value t91188[] = {TX(4886)}; call(G.__6031, undefined, t91188, uint32_t(1)); }), NM(18), SITE(58774)); ({ const Value t91190[] = {TX(3320), Value((idle5_46365 && !truthy(G.cranking_6203)))}; invoke(t91189, NM(19), SITE(58775), t91190, uint32_t(2)); }); });
if (less(get(t_46357, NM(535), SITE(58776)), Value(0.0), 1)) {
{
double m3_46373 = Jround((Jmin(0.97, num(get(t_46357, NM(535), SITE(58777)))) * 100.0));
if (!equal(Value(m3_46373), get(G.S36_6058, NM(915), SITE(58778)))) {
{
(void)({ const double t91191 = m3_46373; set(G.S36_6058, NM(915), Value(t91191), SITE(58779)); t91191; });
(void)({ Value t91194 = get(({ const Value t91192[] = {TX(5016)}; call(G.__6031, undefined, t91192, uint32_t(1)); }), NM(22), SITE(58780)); ({ const Value t91193 = add(Value(m3_46373), TX(4895)); set(t91194, NM(1951), t91193, SITE(58781)); t91193; }); });
}
}
}
}
if (idle5_46365) {
{
(void)({ Value t91195 = G.slotA_6381; f6442(t91195, (less(get(t_46357, NM(1437), SITE(58782)), Value(0.0), 1) ? TX(5017) : TX(5018)), undefined); });
(void)({ const bool t91196 = false; set(G.slotA_6381, NM(2460), Value(t91196), SITE(58783)); t91196; });
(void)({ const Value t91197 = get(G.slotA_6381, NM(18), SITE(58784)); ({ const Value t91198[] = {TX(4912), Value(!less(get(t_46357, NM(1437), SITE(58785)), Value(0.0), 1))}; invoke(t91197, NM(19), SITE(58786), t91198, uint32_t(2)); }); });
}
} else {
if ((st4_46358 && equal(ph_46359, Value(0.0)))) {
{
(void)f6442(G.slotA_6381, TX(5019), undefined);
(void)({ Value t91200 = G.slotA_6381; ({ const bool t91199 = less(get(t_46357, NM(1919), SITE(58787)), Value(0.0), 2); set(t91200, NM(2460), Value(t91199), SITE(58788)); t91199; }); });
(void)({ const Value t91201 = get(G.slotA_6381, NM(18), SITE(58789)); ({ const Value t91202[] = {TX(4912), Value((!!truthy(tips_46362) && equal(({ const Value t91203[] = {t_46357}; call(G.warmth_6098, undefined, t91203, uint32_t(1)); }), Value(0.0))))}; invoke(t91201, NM(19), SITE(58790), t91202, uint32_t(2)); }); });
}
} else {
{
(void)f6442(G.slotA_6381, TX(5020), undefined);
(void)({ const bool t91204 = st4_46358; set(G.slotA_6381, NM(2460), Value(t91204), SITE(58791)); t91204; });
(void)({ const Value t91205 = get(G.slotA_6381, NM(18), SITE(58792)); ({ const Value t91206[] = {TX(4912)}; invoke(t91205, NM(2446), SITE(58793), t91206, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t91208 = (!idle5_46365 && !(st4_46358 && equal(ph_46359, Value(0.0)))); !t91208 ? Value(t91208) : ({ const Value t91207[] = {t_46357}; call(G.isHand_6198, undefined, t91207, uint32_t(1)); }); }))) {
{
(void)({ Value t91209 = G.slotA_6381; Value t91210 = call(G.handName_6149, undefined, nullptr, uint32_t(0)); f6442(t91209, t91210, made(SHAPE(1113), {G.handOn_6150, Value((G.pulled_6155 && !truthy(G.latch_6157)))})); });
(void)({ const bool t91211 = false; set(G.slotA_6381, NM(2460), Value(t91211), SITE(58794)); t91211; });
}
}
(void)({ Value t91213 = G.slotA_6381; ({ const bool t91212 = (((st4_46358 && less(ph_46359, Value(0.0), 1)) && !idle5_46365) || (!!truthy(get(get(G.S36_6058, NM(1075), SITE(58795)), NM(688), SITE(58796))) && less(get(t_46357, NM(1909), SITE(58797)), Value(4.0), 1))); set(t91213, NM(1096), Value(t91212), SITE(58798)); t91212; }); });
Value am_46366 = call(G.auto2_6218, undefined, nullptr, uint32_t(0)); Value bot_46367 = ({ const bool t91214 = less(get(tn_46360, NM(2131), SITE(58799)), Value(0.0), 1); !t91214 ? Value(t91214) : call(G.nosNow_6117, undefined, nullptr, uint32_t(0)); });
(void)({ Value t91220 = G.up5_6383; ({ const Value t91219 = ({ const Value t91218 = ({ const bool t91217 = !!truthy(get(get(G.S36_6058, NM(1075), SITE(58800)), NM(688), SITE(58801))); t91217 ? Value(t91217) : ({ const Value t91216 = ({ const Value t91215 = am_46366; !truthy(t91215) ? t91215 : Value(less(get(t_46357, NM(38), SITE(58802)), Value(0.0), 1)); }); !truthy(t91216) ? t91216 : Value(!truthy(call(G.live2_6148, undefined, nullptr, uint32_t(0)))); }); }); truthy(t91218) ? t91218 : Value(((idle5_46365 && !truthy(G.cranking_6203)) && !truthy(call(G.live2_6148, undefined, nullptr, uint32_t(0))))); }); set(t91220, NM(1096), t91219, SITE(58803)); t91219; }); });
bool ch2_46368 = (st4_46358 && less(get(get(get(G.S36_6058, NM(1075), SITE(58804)), NM(1474), SITE(58805)), NM(2461), SITE(58806)), Value(0.0), 1));
if (truthy(get(G.pad2_6376, NM(81), SITE(58807)))) {
{
(void)({ const Value t91221[] = {G.slotA_6381, (truthy(call(G.live2_6148, undefined, nullptr, uint32_t(0))) ? ((st4_46358 && equal(ph_46359, Value(0.0))) ? TX(4987) : TX(3121)) : (idle5_46365 ? TX(4655) : ((st4_46358 && equal(ph_46359, Value(0.0))) ? TX(4987) : (st4_46358 ? TX(2) : TX(4655)))))}; call(G.hint2_6378, undefined, t91221, uint32_t(2)); });
(void)({ const Value t91222[] = {G.slotB_6382, (truthy(call(G.live2_6148, undefined, nullptr, uint32_t(0))) ? TX(2813) : (idle5_46365 ? TX(4655) : (truthy(bot_46367) ? TX(4987) : ((ch2_46368 && less(ph_46359, Value(2.0), 3)) ? TX(3121) : TX(2813)))))}; call(G.hint2_6378, undefined, t91222, uint32_t(2)); });
}
}
if (idle5_46365) {
{
(void)({ Value t91223 = G.slotB_6382; f6442(t91223, (less(get(t_46357, NM(2462), SITE(58808)), Value(0.0), 1) ? TX(5021) : (truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0))) ? TX(5022) : TX(5023))), undefined); });
(void)({ const bool t91224 = false; set(G.slotB_6382, NM(2460), Value(t91224), SITE(58809)); t91224; });
(void)({ const Value t91225 = get(G.slotB_6382, NM(18), SITE(58810)); ({ const Value t91226[] = {TX(382)}; invoke(t91225, NM(246), SITE(58811), t91226, uint32_t(1)); }); });
}
} else {
if (truthy(bot_46367)) {
{
(void)({ Value t91227 = G.slotB_6382; f6442(t91227, (less(get(t_46357, NM(835), SITE(58813)), Value(0.0), 1) ? (less(get(t_46357, NM(2131), SITE(58812)), Value(0.1), 1) ? TX(5024) : TX(5025)) : TX(5026)), undefined); });
(void)({ const bool t91228 = false; set(G.slotB_6382, NM(2460), Value(t91228), SITE(58814)); t91228; });
(void)({ const Value t91229 = get(G.slotB_6382, NM(18), SITE(58815)); ({ const Value t91230[] = {TX(382), Value(less(get(t_46357, NM(2131), SITE(58816)), Value(0.1), 1))}; invoke(t91229, NM(19), SITE(58817), t91230, uint32_t(2)); }); });
(void)({ Value t91232 = get(get(G.slotB_6382, NM(2434), SITE(58819)), NM(22), SITE(58820)); ({ const Value t91231 = add(get(t_46357, NM(835), SITE(58818)), TX(4895)); set(t91232, NM(29), t91231, SITE(58821)); t91231; }); });
}
} else {
{
if (truthy(get(G.slotB_6382, NM(2434), SITE(58822)))) { (void)({ const double t91233 = 0.0; set(get(get(G.slotB_6382, NM(2434), SITE(58823)), NM(22), SITE(58824)), NM(29), Value(t91233), SITE(58825)); t91233; });
 }
(void)({ Value t91236 = G.slotB_6382; Value t91237 = ((ch2_46368 && less(ph_46359, Value(2.0), 3)) ? (equal(get(t_46357, NM(1839), SITE(58827)), Value(1.0)) ? TX(5027) : (equal(get(t_46357, NM(1839), SITE(58826)), Value(2.0)) ? TX(5028) : TX(5029))) : ({ const Value t91234[] = {t_46357, am_46366}; call(G.lower_6392, undefined, t91234, uint32_t(2)); })); f6442(t91236, t91237, made(SHAPE(1114), {((ch2_46368 && less(ph_46359, Value(2.0), 3)) ? TX(2) : ({ const Value t91235[] = {t_46357, am_46366}; call(G.below5_6387, undefined, t91235, uint32_t(2)); })), am_46366})); });
(void)({ const Value t91238 = get(G.slotB_6382, NM(18), SITE(58828)); ({ const Value t91239[] = {TX(382), Value(((((!!truthy(tips_46362) && ch2_46368) && equal(ph_46359, Value(3.0))) && equal(get(t_46357, NM(1839), SITE(58829)), Value(0.0))) && ({ Value t91240 = get(t_46357, NM(1909), SITE(58830)); less(t91240, get(get(get(G.S36_6058, NM(1075), SITE(58831)), NM(1474), SITE(58832)), NM(2461), SITE(58833)), 0); })))}; invoke(t91238, NM(19), SITE(58834), t91239, uint32_t(2)); }); });
(void)({ Value t91246 = G.slotB_6382; ({ const Value t91245 = ({ const Value t91244 = ({ const bool t91242 = ((ch2_46368 && less(ph_46359, Value(2.0), 3)) && less(get(t_46357, NM(1839), SITE(58835)), Value(0.0), 1)); t91242 ? Value(t91242) : ({ const Value t91241 = am_46366; !truthy(t91241) ? t91241 : Value(less(get(t_46357, NM(38), SITE(58836)), Value(0.0), 0)); }); }); truthy(t91244) ? t91244 : ({ const Value t91243[] = {t_46357}; call(G.noBack_6212, undefined, t91243, uint32_t(1)); }); }); set(t91246, NM(2460), t91245, SITE(58837)); t91245; }); });
}
}
}
if (truthy(call(G.live2_6148, undefined, nullptr, uint32_t(0)))) {
{
Value k_46374 = ({ const Value t91247[] = {TX(4983)}; call(G.__6031, undefined, t91247, uint32_t(1)); }); bool pw_46375 = less(get(t_46357, NM(1437), SITE(58838)), Value(0.0), 1);
(void)f6442(k_46374, ((dead2_46364 && !truthy(get(G.S36_6058, NM(1849), SITE(58843)))) ? ((st4_46358 && less(get(get(G.S36_6058, NM(2398), SITE(58839)), NM(2399), SITE(58840)), Value(2.0), 0)) ? TX(5030) : TX(5031)) : (less(get(t_46357, NM(2462), SITE(58842)), Value(0.0), 1) ? TX(5021) : ((!pw_46375 && !truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0)))) ? TX(5032) : (less(get(t_46357, NM(2393), SITE(58841)), Value(0.0), 1) ? TX(5020) : (truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0))) ? TX(5022) : TX(5023)))))), undefined);
(void)({ const Value t91248 = get(k_46374, NM(18), SITE(58844)); ({ const Value t91249[] = {TX(4912), Value((!pw_46375 || !less(get(t_46357, NM(2393), SITE(58845)), Value(0.0), 1)))}; invoke(t91248, NM(19), SITE(58846), t91249, uint32_t(2)); }); });
(void)({ const Value t91250 = get(k_46374, NM(18), SITE(58847)); ({ const Value t91251[] = {TX(382), Value(less(get(t_46357, NM(2462), SITE(58848)), Value(0.0), 1))}; invoke(t91250, NM(19), SITE(58849), t91251, uint32_t(2)); }); });
bool burn2_46376 = ((st4_46358 && equal(ph_46359, Value(0.0))) && !truthy(call(G.weak_6201, undefined, nullptr, uint32_t(0))));
(void)({ Value t91253 = G.slotA_6381; ({ const bool t91252 = (!burn2_46376 && !((ch2_46368 && less(ph_46359, Value(2.0), 3)) && less(ph_46359, Value(4.0), 0))); set(t91253, NM(1096), Value(t91252), SITE(58850)); t91252; }); });
if (burn2_46376) {
{
(void)f6442(G.slotA_6381, TX(5019), undefined);
(void)({ Value t91255 = G.slotA_6381; ({ const bool t91254 = less(get(t_46357, NM(1919), SITE(58851)), Value(0.0), 2); set(t91255, NM(2460), Value(t91254), SITE(58852)); t91254; }); });
(void)({ const Value t91256 = get(G.slotA_6381, NM(18), SITE(58853)); ({ const Value t91257[] = {TX(4912), Value((!!truthy(tips_46362) && less(({ const Value t91258[] = {t_46357}; call(G.warmth_6098, undefined, t91258, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t91256, NM(19), SITE(58854), t91257, uint32_t(2)); }); });
(void)({ const Value t91259 = get(G.slotA_6381, NM(18), SITE(58855)); ({ const Value t91260[] = {TX(2507), Value(less(get(t_46357, NM(295), SITE(58856)), Value(0.2), 1))}; invoke(t91259, NM(19), SITE(58857), t91260, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_6381, NM(1096), SITE(58858)))) {
{
(void)({ Value t91261 = G.slotA_6381; f6442(t91261, (equal(get(t_46357, NM(1839), SITE(58860)), Value(1.0)) ? TX(5027) : (equal(get(t_46357, NM(1839), SITE(58859)), Value(2.0)) ? TX(5028) : TX(5029))), undefined); });
(void)({ Value t91263 = G.slotA_6381; ({ const bool t91262 = less(get(t_46357, NM(1839), SITE(58861)), Value(0.0), 1); set(t91263, NM(2460), Value(t91262), SITE(58862)); t91262; }); });
(void)({ const Value t91264 = get(G.slotA_6381, NM(18), SITE(58863)); ({ const Value t91265[] = {TX(4912), Value((((!!truthy(tips_46362) && equal(ph_46359, Value(3.0))) && equal(get(t_46357, NM(1839), SITE(58864)), Value(0.0))) && ({ Value t91266 = get(t_46357, NM(1909), SITE(58865)); less(t91266, get(get(get(G.S36_6058, NM(1075), SITE(58866)), NM(1474), SITE(58867)), NM(2461), SITE(58868)), 0); })))}; invoke(t91264, NM(19), SITE(58869), t91265, uint32_t(2)); }); });
}
}
}
(void)({ Value t91269 = ({ const Value t91267[] = {TX(4982)}; call(G.__6031, undefined, t91267, uint32_t(1)); }); ({ const bool t91268 = (!truthy(get(G.slotA_6381, NM(1096), SITE(58870))) || !!truthy(get(get(G.S36_6058, NM(1075), SITE(58871)), NM(688), SITE(58872)))); set(t91269, NM(1096), Value(t91268), SITE(58873)); t91268; }); });
(void)({ Value t91271 = G.slotB_6382; ({ const bool t91270 = !!truthy(get(get(G.S36_6058, NM(1075), SITE(58874)), NM(688), SITE(58875))); set(t91271, NM(1096), Value(t91270), SITE(58876)); t91270; }); });
(void)({ Value t91274 = G.slotB_6382; Value t91275 = ({ const Value t91272[] = {t_46357, am_46366}; call(G.lower_6392, undefined, t91272, uint32_t(2)); }); f6442(t91274, t91275, made(SHAPE(1114), {({ const Value t91273[] = {t_46357, am_46366}; call(G.below5_6387, undefined, t91273, uint32_t(2)); }), am_46366})); });
(void)({ Value t91280 = G.slotB_6382; ({ const Value t91279 = ({ const Value t91278 = ({ const Value t91276 = am_46366; !truthy(t91276) ? t91276 : Value(less(get(t_46357, NM(38), SITE(58877)), Value(0.0), 0)); }); truthy(t91278) ? t91278 : ({ const Value t91277[] = {t_46357}; call(G.noBack_6212, undefined, t91277, uint32_t(1)); }); }); set(t91280, NM(2460), t91279, SITE(58878)); t91279; }); });
(void)({ const Value t91281 = get(G.slotB_6382, NM(18), SITE(58879)); ({ const Value t91282[] = {TX(382)}; invoke(t91281, NM(2446), SITE(58880), t91282, uint32_t(1)); }); });
(void)({ const Value t91284 = get(({ const Value t91283[] = {TX(4886)}; call(G.__6031, undefined, t91283, uint32_t(1)); }), NM(18), SITE(58881)); ({ const Value t91285[] = {TX(3320)}; invoke(t91284, NM(2446), SITE(58882), t91285, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t91287 = true; set(({ const Value t91286[] = {TX(4982)}; call(G.__6031, undefined, t91286, uint32_t(1)); }), NM(1096), Value(t91287), SITE(58883)); t91287; });
(void)({ const bool t91288 = false; set(G.slotB_6382, NM(1096), Value(t91288), SITE(58884)); t91288; });
}
}
(void)({ Value t91291 = G.up5_6383; ({ const Value t91290 = ({ const Value t91289 = am_46366; !truthy(t91289) ? t91289 : Value(less(get(t_46357, NM(38), SITE(58885)), Value(0.0), 1)); }); set(t91291, NM(2460), t91290, SITE(58886)); t91290; }); });
(void)({ const Value t91292 = get(G.up5_6383, NM(18), SITE(58887)); ({ const Value t91293[] = {TX(5033), ({ const Value t91294 = am_46366; !truthy(t91294) ? t91294 : Value(less(get(t_46357, NM(38), SITE(58888)), Value(0.0), 1)); })}; invoke(t91292, NM(19), SITE(58889), t91293, uint32_t(2)); }); });
(void)({ Value t91297 = ({ const Value t91295[] = {TX(4983)}; call(G.__6031, undefined, t91295, uint32_t(1)); }); ({ const bool t91296 = !truthy(call(G.live2_6148, undefined, nullptr, uint32_t(0))); set(t91297, NM(1096), Value(t91296), SITE(58890)); t91296; }); });
{
Value l_46377 = ({ const Value t91298[] = {TX(5034)}; call(G.__6031, undefined, t91298, uint32_t(1)); });
(void)({ const bool t91299 = ((!equal(get(G.S36_6058, NM(1161), SITE(58891)), TX(2874)) || !!truthy(get(G.S36_6058, NM(1849), SITE(58892)))) || less(get(t_46357, NM(1909), SITE(58893)), Value(15.0), 1)); set(l_46377, NM(1096), Value(t91299), SITE(58894)); t91299; });
if (({ Value t91301 = get(get(l_46377, NM(86), SITE(58895)), NM(78), SITE(58896)); !equal(t91301, ({ Value t91300 = G.LANDS6_4984; element(t91300, get(get(G.tour_6350, NM(206), SITE(58897)), NM(79), SITE(58898))); })); })) {
{
(void)({ Value t91304 = get(l_46377, NM(86), SITE(58901)); ({ const Value t91303 = ({ Value t91302 = G.LANDS6_4984; element(t91302, get(get(G.tour_6350, NM(206), SITE(58899)), NM(79), SITE(58900))); }); set(t91304, NM(78), t91303, SITE(58902)); t91303; }); });
(void)({ Value t91308 = get(l_46377, NM(2463), SITE(58906)); ({ const Value t91307 = ({ const Value t91305 = get(get(l_46377, NM(86), SITE(58903)), NM(78), SITE(58904)); ({ const Value t91306[] = {TX(5035), TX(2)}; invoke(t91305, NM(1575), SITE(58905), t91306, uint32_t(2)); }); }); set(t91308, NM(93), t91307, SITE(58907)); t91307; }); });
}
}
}
(void)({ Value t91311 = ({ const Value t91309[] = {TX(4984)}; call(G.__6031, undefined, t91309, uint32_t(1)); }); ({ const bool t91310 = !!truthy(get(get(G.S36_6058, NM(1075), SITE(58908)), NM(688), SITE(58909))); set(t91311, NM(1096), Value(t91310), SITE(58910)); t91310; }); });
(void)({ Value t91313 = ({ const Value t91312[] = {TX(4982)}; call(G.__6031, undefined, t91312, uint32_t(1)); }); Value t91314 = call(G.handName_6149, undefined, nullptr, uint32_t(0)); f6442(t91313, t91314, made(SHAPE(1113), {G.handOn_6150, Value((G.pulled_6155 && !truthy(G.latch_6157)))})); });
(void)({ const Value t91316 = get(({ const Value t91315[] = {TX(4982)}; call(G.__6031, undefined, t91315, uint32_t(1)); }), NM(18), SITE(58911)); ({ const Value t91317[] = {TX(2507), G.handOn_6150}; invoke(t91316, NM(19), SITE(58912), t91317, uint32_t(2)); }); });
(void)({ const Value t91318 = get(G.slotA_6381, NM(18), SITE(58913)); ({ const Value t91319[] = {TX(2507), ({ const Value t91324 = ({ const Value t91323 = ({ const Value t91322 = ({ const bool t91320 = !truthy(call(G.live2_6148, undefined, nullptr, uint32_t(0))); !t91320 ? Value(t91320) : G.handOn_6150; }); !truthy(t91322) ? t91322 : ({ const Value t91321[] = {t_46357}; call(G.isHand_6198, undefined, t91321, uint32_t(1)); }); }); !truthy(t91323) ? t91323 : Value(!idle5_46365); }); !truthy(t91324) ? t91324 : Value(!(st4_46358 && equal(ph_46359, Value(0.0)))); })}; invoke(t91318, NM(19), SITE(58914), t91319, uint32_t(2)); }); });
(void)({ const Value t91325[] = {G.up5_6383, ({ const Value t91326[] = {t_46357, am_46366}; call(G.higher_6393, undefined, t91326, uint32_t(2)); }), made(SHAPE(1115), {({ const Value t91327[] = {t_46357, am_46366}; call(G.above2_6386, undefined, t91327, uint32_t(2)); }), Value(true), am_46366})}; call(G.sign_6437, undefined, t91325, uint32_t(3)); });
(void)({ const Value t91329 = get(({ const Value t91328[] = {TX(4986)}; call(G.__6031, undefined, t91328, uint32_t(1)); }), NM(18), SITE(58915)); ({ const Value t91330[] = {TX(2507), Value(less(get(t_46357, NM(295), SITE(58916)), Value(0.2), 1))}; invoke(t91329, NM(19), SITE(58917), t91330, uint32_t(2)); }); });
if (less(get(tn_46360, NM(2131), SITE(58918)), Value(0.0), 1)) {
{
Value g_46378 = ({ const Value t91331[] = {TX(5036)}; call(G.__6031, undefined, t91331, uint32_t(1)); }); Value s2_46379 = (truthy(({ const Value t91332 = call(G.live2_6148, undefined, nullptr, uint32_t(0)); !truthy(t91332) ? t91332 : bot_46367; })) ? (less(get(t_46357, NM(835), SITE(58920)), Value(0.0), 1) ? (less(get(t_46357, NM(2131), SITE(58919)), Value(0.1), 1) ? TX(5024) : TX(5025)) : TX(5026)) : TX(5037));
(void)({ const Value t91333[] = {g_46378, s2_46379}; call(G.sign_6437, undefined, t91333, uint32_t(2)); });
}
}
(void)({ const Value t91334 = get(G.up5_6383, NM(18), SITE(58921)); ({ const Value t91335[] = {TX(5038), Value((((!!truthy(light5_46363) && less(get(t_46357, NM(2464), SITE(58922)), Value(0.0), 1)) && ({ Value t91337 = get(t_46357, NM(0), SITE(58923)); less(t91337, Value(({ Value t91336 = get(t_46357, NM(2464), SITE(58924)); (num(t91336) - (num(get(t_46357, NM(1924), SITE(58925))) * 0.02)); })), 1); })) && !truthy(get(t_46357, NM(2458), SITE(58926)))))}; invoke(t91334, NM(19), SITE(58927), t91335, uint32_t(2)); }); });
if (((!st4_46358 && equal(get(get(G.S36_6058, NM(2398), SITE(58928)), NM(2399), SITE(58929)), Value(0.0))) && ((dead2_46364 || less(get(t_46357, NM(1926), SITE(58930)), Value(0.0), 2)) || less(get(t_46357, NM(2151), SITE(58931)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_6058, NM(2465), SITE(58932)))) {
(void)({ Value t91339 = G.S36_6058; ({ const Value t91338 = get(t_46357, NM(160), SITE(58933)); set(t91339, NM(2465), t91338, SITE(58934)); t91338; }); });
} else {
if ((({ double t91341 = ({ Value t91340 = get(t_46357, NM(160), SITE(58935)); (num(t91340) - num(get(G.S36_6058, NM(2465), SITE(58936)))); }); (t91341 > (truthy(get(get(G.S36_6058, NM(589), SITE(58937)), NM(2437), SITE(58938))) ? 14.0 : 4.0)); }) || ({ Value t91342 = get(t_46357, NM(160), SITE(58939)); less(t91342, get(G.S36_6058, NM(2465), SITE(58940)), 0); }))) {
{
(void)({ const double t91343 = 0.0; set(G.S36_6058, NM(2465), Value(t91343), SITE(58941)); t91343; });
(void)f6382();
if (dead2_46364) {
(void)({ const Value t91344 = G.host3_6039; ({ const Value t91345[] = {TX(3262), made(SHAPE(1097), {Value(false)})}; invoke(t91344, NM(2389), SITE(58942), t91345, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t91346 = 0.0; set(G.S36_6058, NM(2465), Value(t91346), SITE(58943)); t91346; });
}
Value fixIt_46369 = (equal(get(get(G.S36_6058, NM(2398), SITE(58946)), NM(2399), SITE(58947)), Value(0.0)) ? TX(5039) : ((equal(get(get(G.S36_6058, NM(2398), SITE(58944)), NM(2399), SITE(58945)), Value(1.0)) && st4_46358) ? TX(5040) : TX(5041)));
if (st4_46358) {
{
if (less(get(t_46357, NM(1919), SITE(58948)), Value(0.0), 2)) {
(void)({ const Value t91347[] = {add(TX(5042), fixIt_46369), TX(2841)}; call(G.say4_7585, undefined, t91347, uint32_t(2)); });
} else {
if (less(get(t_46357, NM(1926), SITE(58949)), Value(0.0), 2)) {
(void)({ const Value t91348[] = {add(TX(5043), fixIt_46369), TX(2841)}; call(G.say4_7585, undefined, t91348, uint32_t(2)); });
} else {
if (((equal(ph_46359, Value(0.0)) && ({ Value t91349 = get(t_46357, NM(2466), SITE(58950)); less(t91349, Value(G.ASTRAY_3857), 1); })) && less(get(t_46357, NM(1909), SITE(58951)), Value(1.0), 0))) {
{
(void)({ const Value t91350 = G.host3_6039; ({ const Value t91351[] = {TX(4883)}; invoke(t91350, NM(2389), SITE(58952), t91351, uint32_t(1)); }); });
(void)({ const Value t91352[] = {TX(5044), TX(2), Value(3000.0)}; call(G.say4_7585, undefined, t91352, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t91355 = ({ const bool t91353 = (((equal(ph_46359, Value(0.0)) && !idle5_46365) && !equal(get(t_46357, NM(38), SITE(58953)), Value(1.0))) && !truthy(get(t_46357, NM(2458), SITE(58954)))); !t91353 ? Value(t91353) : call(G.pro_6136, undefined, nullptr, uint32_t(0)); }); !truthy(t91355) ? t91355 : Value(!truthy(get(({ const Value t91354[] = {get(t_46357, NM(2466), SITE(58955))}; call(G.beams2_3858, undefined, t91354, uint32_t(1)); }), NM(516), SITE(58956)))); }))) {
(void)({ const Value t91356[] = {glue({TX(5045), (truthy(get(({ const Value t91357[] = {get(t_46357, NM(2466), SITE(58957))}; call(G.beams2_3858, undefined, t91357, uint32_t(1)); }), NM(1532), SITE(58958))) ? TX(2) : TX(5046))}), TX(2)}; call(G.say4_7585, undefined, t91356, uint32_t(2)); });
} else {
if ((equal(ph_46359, Value(0.0)) && idle5_46365)) {
(void)({ const Value t91358[] = {({ const Value t91359[] = {t_46357}; call(G.wake4_6400, undefined, t91359, uint32_t(1)); }), (less(get(t_46357, NM(2462), SITE(58959)), Value(0.0), 1) ? TX(2873) : TX(2))}; call(G.say4_7585, undefined, t91358, uint32_t(2)); });
} else {
if ((idle5_46365 && less(ph_46359, Value(4.0), 0))) {
(void)({ const Value t91360[] = {(less(get(t_46357, NM(2449), SITE(58960)), Value(0.0), 2) ? TX(5047) : TX(5048)), TX(2841)}; call(G.say4_7585, undefined, t91360, uint32_t(2)); });
} else {
if (truthy(({ const bool t91362 = (equal(ph_46359, Value(0.0)) && less(get(t_46357, NM(295), SITE(58961)), Value(0.1), 0)); !t91362 ? Value(t91362) : ({ const Value t91361[] = {get(t_46357, NM(2466), SITE(58962)), get(get(G.S36_6058, NM(2398), SITE(58963)), NM(1492), SITE(58964))}; call(G.word3_3859, undefined, t91361, uint32_t(2)); }); }))) {
(void)({ Arr* t91363 = array(1); spread(t91363, ({ const Value t91364[] = {get(t_46357, NM(2466), SITE(58965)), get(get(G.S36_6058, NM(2398), SITE(58966)), NM(1492), SITE(58967)), get(G.S36_6058, NM(1814), SITE(58968)), Value(equal(call(G.boxNow_6134, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word3_3859, undefined, t91364, uint32_t(4)); })); const Value t91363r = call(G.say4_7585, undefined, t91363->a, uint32_t(t91363->n)); keep(t91363); t91363r; });
} else {
if (!truthy(tips_46362)) {
(void)({ const Value t91365[] = {(equal(ph_46359, Value(0.0)) ? glue({TX(5049), ({ const Value t91366 = G.U_21; ({ const Value t91367[] = {TX(5050), get(t_46357, NM(2467), SITE(58969))}; invoke(t91366, NM(78), SITE(58970), t91367, uint32_t(2)); }); })}) : ((equal(ph_46359, Value(3.0)) && less(get(t_46357, NM(1129), SITE(58971)), Value(0.8), 0)) ? TX(5051) : TX(2))), (equal(ph_46359, Value(3.0)) ? TX(5052) : TX(2))}; call(G.say4_7585, undefined, t91365, uint32_t(2)); });
} else {
if (truthy(({ const Value t91373 = ({ const Value t91372 = ({ const bool t91371 = equal(ph_46359, Value(0.0)); !t91371 ? Value(t91371) : ({ Value t91369; t91369 = ({ const Value t91370 = get(G.venue_6351, NM(590), SITE(58972)); if (t91370.none()) goto L91368; get(t91370, NM(1070), SITE(58973)); }); L91368: t91369; }); }); !truthy(t91372) ? t91372 : Value(less(get(t_46357, NM(1821), SITE(58974)), Value((-1.0)), 1)); }); !truthy(t91373) ? t91373 : Value(less(get(t_46357, NM(1909), SITE(58975)), Value(1.0), 0)); }))) {
(void)({ const Value t91374[] = {TX(5053), TX(5052)}; call(G.say4_7585, undefined, t91374, uint32_t(2)); });
} else {
if (equal(ph_46359, Value(0.0))) {
{
Value w_46381 = ({ const Value t91375[] = {t_46357}; call(G.warmth_6098, undefined, t91375, uint32_t(1)); }); Value T5_46382 = glue({TX(5049), ({ const Value t91376 = G.U_21; ({ const Value t91377[] = {TX(5050), get(t_46357, NM(2467), SITE(58976))}; invoke(t91376, NM(78), SITE(58977), t91377, uint32_t(2)); }); })});
(void)({ const Value t91378[] = {(truthy(({ const bool t91382 = less(w_46381, Value(0.0), 0); !t91382 ? Value(t91382) : call(G.weak_6201, undefined, nullptr, uint32_t(0)); })) ? glue({T5_46382, TX(5054)}) : (less(w_46381, Value(0.0), 0) ? glue({T5_46382, TX(5055), ({ const Value t91379 = G.U_21; ({ const Value t91380[] = {TX(5050), Value(std::ceil(num(({ const Value t91381 = get(t_46357, NM(2468), SITE(58978)); !t91381.none() ? t91381 : Value(78.0); }))))}; invoke(t91379, NM(78), SITE(58979), t91380, uint32_t(2)); }); }), TX(5056)}) : (less(w_46381, Value(0.0), 1) ? glue({T5_46382, TX(5057)}) : glue({T5_46382, TX(5058)})))), (truthy(w_46381) ? TX(2) : TX(2873))}; call(G.say4_7585, undefined, t91378, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t91385 = equal(ph_46359, Value(1.0)); !t91385 ? Value(t91385) : ({ const Value t91383 = G.runs4_6358; ({ const Value t91384[] = {t_46357}; invoke(t91383, NM(1554), SITE(58980), t91384, uint32_t(1)); }); }); }))) {
(void)({ const Value t91386[] = {({ const Value t91387 = G.runs4_6358; ({ const Value t91388[] = {t_46357}; invoke(t91387, NM(1554), SITE(58981), t91388, uint32_t(1)); }); }), TX(5052)}; call(G.say4_7585, undefined, t91386, uint32_t(2)); });
} else {
if ((equal(ph_46359, Value(1.0)) && less(get(t_46357, NM(72), SITE(58982)), Value(0.8), 1))) {
(void)({ const Value t91389[] = {((equal(get(t_46357, NM(38), SITE(58984)), Value(0.0)) && !truthy(get(t_46357, NM(2458), SITE(58985)))) ? TX(5059) : (less(get(G.S36_6058, NM(670), SITE(58983)), Value(0.05), 1) ? TX(5060) : TX(5061))), TX(5052)}; call(G.say4_7585, undefined, t91389, uint32_t(2)); });
} else {
if (equal(ph_46359, Value(1.0))) {
(void)({ const Value t91390[] = {(truthy(get(G.S36_6058, NM(1804), SITE(58986))) ? TX(5062) : TX(5063))}; call(G.say4_7585, undefined, t91390, uint32_t(1)); });
} else {
if (equal(ph_46359, Value(2.0))) {
(void)({ const Value t91391[] = {((equal(get(t_46357, NM(38), SITE(58987)), Value(0.0)) && !truthy(get(t_46357, NM(2458), SITE(58988)))) ? TX(5059) : TX(2))}; call(G.say4_7585, undefined, t91391, uint32_t(1)); });
} else {
if (equal(ph_46359, Value(3.0))) {
(void)({ const Value t91392[] = {((ch2_46368 && equal(get(t_46357, NM(1839), SITE(59002)), Value(0.0))) ? (({ Value t91395 = get(t_46357, NM(1909), SITE(58994)); less(t91395, get(get(get(G.S36_6058, NM(1075), SITE(58995)), NM(1474), SITE(58996)), NM(2461), SITE(58997)), 1); }) ? glue({TX(5064), ({ const Value t91393 = G.U_21; ({ const Value t91394[] = {get(get(get(G.S36_6058, NM(1075), SITE(58989)), NM(1474), SITE(58990)), NM(2461), SITE(58991))}; invoke(t91393, NM(194), SITE(58992), t91394, uint32_t(1)); }); }), TX(249), get(G.U_21, NM(153), SITE(58993)), TX(5065)}) : TX(5066)) : (less(get(t_46357, NM(2151), SITE(59001)), Value(0.0), 1) ? TX(5067) : ((less(get(t_46357, NM(1122), SITE(58999)), Value(0.4), 1) && !truthy(get(t_46357, NM(1726), SITE(59000)))) ? TX(5068) : (less(get(t_46357, NM(1129), SITE(58998)), Value(0.8), 0) ? TX(5051) : TX(2))))), ((less(get(t_46357, NM(1122), SITE(59003)), Value(0.4), 1) || less(get(t_46357, NM(1129), SITE(59004)), Value(0.8), 0)) ? TX(5052) : TX(2))}; call(G.say4_7585, undefined, t91392, uint32_t(2)); });
} else {
if (less(ph_46359, Value(4.0), 3)) {
(void)({ const Value t91396[] = {TX(2)}; call(G.say4_7585, undefined, t91396, uint32_t(1)); });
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
}
}
if ((equal(ph_46359, Value(0.0)) && !idle5_46365)) {
(void)({ const Value t91397 = G.pa_6040; ({ const Value t91398[] = {TX(87), TX(5069), TX(3420), (less(get(t_46357, NM(2394), SITE(59005)), Value(45.0), 0) ? TX(5070) : TX(5071))}; invoke(t91397, NM(1943), SITE(59006), t91398, uint32_t(4)); }); });
}
if ((((equal(ph_46359, Value(2.0)) && !truthy(get(get(G.S36_6058, NM(2411), SITE(59007)), NM(710), SITE(59008)))) && less(get(t_46357, NM(1821), SITE(59009)), Value(1.0), 1)) && less(get(t_46357, NM(1821), SITE(59010)), Value(25.0), 0))) {
{
if (less(get(t_46357, NM(2074), SITE(59011)), Value(0.6), 1)) {
{
(void)({ const double t91399 = 1.0; set(get(G.S36_6058, NM(2411), SITE(59012)), NM(710), Value(t91399), SITE(59013)); t91399; });
(void)({ const Value t91400 = G.pa_6040; ({ const Value t91401[] = {Value(0.0), TX(5072)}; invoke(t91400, NM(1111), SITE(59014), t91401, uint32_t(2)); }); });
}
} else {
if ((({ Value t91402 = get(t_46357, NM(0), SITE(59015)); less(t91402, Value((num(get(get(G.S36_6058, NM(1075), SITE(59016)), NM(1943), SITE(59017))) * 1.25)), 0); }) && less(get(t_46357, NM(726), SITE(59018)), Value(0.5), 1))) {
{
(void)({ const double t91403 = 1.0; set(get(G.S36_6058, NM(2411), SITE(59019)), NM(710), Value(t91403), SITE(59020)); t91403; });
(void)({ const Value t91404 = G.pa_6040; ({ const Value t91405[] = {Value(0.0), TX(5073)}; invoke(t91404, NM(1111), SITE(59021), t91405, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_46359, Value(0.0)) && !idle5_46365) && !truthy(get(get(G.S36_6058, NM(2411), SITE(59022)), NM(473), SITE(59023)))) && ({ Value t91406 = get(t_46357, NM(2449), SITE(59024)); less(t91406, call(G.lasts_6068, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t91407 = 1.0; set(get(G.S36_6058, NM(2411), SITE(59025)), NM(473), Value(t91407), SITE(59026)); t91407; });
(void)({ const Value t91408[] = {glue({TX(5074), ({ const Value t91409 = G.U_21; ({ const Value t91410[] = {TX(5075), get(t_46357, NM(2449), SITE(59027)), Value(1.0)}; invoke(t91409, NM(78), SITE(59028), t91410, uint32_t(3)); }); })}), TX(5052), Value(4000.0)}; call(G.say4_7585, undefined, t91408, uint32_t(3)); });
}
}
if ((((((equal(ph_46359, Value(0.0)) && !idle5_46365) && !truthy(get(get(G.S36_6058, NM(2411), SITE(59029)), NM(1532), SITE(59030)))) && less(get(G.S36_6058, NM(670), SITE(59031)), Value(0.3), 1)) && less(get(t_46357, NM(1821), SITE(59032)), Value((-3.0)), 1)) && less(get(t_46357, NM(1909), SITE(59033)), Value(0.3), 1))) {
{
(void)({ const double t91411 = 1.0; set(get(G.S36_6058, NM(2411), SITE(59034)), NM(1532), Value(t91411), SITE(59035)); t91411; });
(void)({ const Value t91412 = G.pa_6040; ({ const Value t91413[] = {Value(0.0), TX(5076)}; invoke(t91412, NM(1111), SITE(59036), t91413, uint32_t(2)); }); });
}
}
(void)({ const Value t91414[] = {t_46357}; call(G.rein_6107, undefined, t91414, uint32_t(1)); });
(void)({ const Value t91415[] = {t_46357}; call(G.reach7_6211, undefined, t91415, uint32_t(1)); });
if (less(ph_46359, Value(1.0), 3)) {
(void)f6443(t_46357);
} else {
{
(void)({ Value t91418 = get(G.HUD_66, NM(367), SITE(59039)); ({ const Value t91417 = ({ const Value t91416 = TX(2); set(get(G.HUD_66, NM(367), SITE(59037)), NM(335), t91416, SITE(59038)); t91416; }); set(t91418, NM(161), t91417, SITE(59040)); t91417; }); });
(void)({ const Value t91419[] = {call(G.rivalData_6090, undefined, nullptr, uint32_t(0))}; call(G.beside5_6390, undefined, t91419, uint32_t(1)); });
}
}
bool over23_46380 = (((less(ph_46359, Value(1.0), 3) && less(ph_46359, Value(4.0), 0)) && less(get(t_46357, NM(1909), SITE(59041)), Value(1.0), 0)) && ((dead2_46364 || less(get(t_46357, NM(1926), SITE(59042)), Value(0.0), 2)) || less(get(t_46357, NM(2449), SITE(59043)), Value(0.0), 2)));
if (((equal(ph_46359, Value(3.0)) && !truthy(get(get(G.S36_6058, NM(2411), SITE(59044)), NM(2469), SITE(59045)))) && !truthy(get(get(G.S36_6058, NM(367), SITE(59046)), NM(360), SITE(59047))))) {
{
double left_46383 = ({ Value t91421 = ({ Value t91420 = get(get(get(G.S36_6058, NM(1075), SITE(59048)), NM(1474), SITE(59049)), NM(1765), SITE(59050)); add(t91420, get(get(get(G.S36_6058, NM(1075), SITE(59051)), NM(1474), SITE(59052)), NM(1942), SITE(59053))); }); (num(t91421) - num(get(t_46357, NM(1821), SITE(59054)))); }); double v_46384 = (num(get(t_46357, NM(1909), SITE(59055))) / 3.6);
if ((((((v_46384 * v_46384) / 2.0) / Jmax(1.0, left_46383)) > ((less(get(get(get(G.S36_6058, NM(1075), SITE(59056)), NM(1474), SITE(59057)), NM(2470), SITE(59058)), Value(1.0), 0) && !equal(get(t_46357, NM(1839), SITE(59059)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_46357, NM(1909), SITE(59060)), Value(60.0), 1))) {
{
(void)({ const double t91422 = 1.0; set(get(G.S36_6058, NM(2411), SITE(59061)), NM(2469), Value(t91422), SITE(59062)); t91422; });
(void)({ const Value t91423 = G.pa_6040; ({ const Value t91424[] = {Value(0.0), TX(4169)}; invoke(t91423, NM(1111), SITE(59063), t91424, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t91426 = ({ const bool t91425 = equal(ph_46359, Value(2.0)); !t91425 ? Value(t91425) : get(G.S36_6058, NM(2413), SITE(59064)); }); !truthy(t91426) ? t91426 : Value(!looseEqual(get(get(G.S36_6058, NM(367), SITE(59065)), NM(335), SITE(59066)), null)); }))) {
{
double q2_46385 = ({ Value t91427 = get(t_46357, NM(1821), SITE(59067)); (num(t91427) / num(get(get(get(G.S36_6058, NM(1075), SITE(59068)), NM(1474), SITE(59069)), NM(1765), SITE(59070)))); });
Value d0_46386 = get(get(G.S36_6058, NM(367), SITE(59071)), NM(335), SITE(59072)); double side7_46387 = ((std::fabs(num(d0_46386)) < 0.04) ? 0.0 : (less(d0_46386, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t91428 = side7_46387; !truthy(t91428) ? Value(t91428) : Value(less(get(t_46357, NM(1821), SITE(59073)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t91429 = get(get(G.S36_6058, NM(2411), SITE(59074)), NM(123), SITE(59075)); !truthy(t91429) ? t91429 : Value(!equal(get(get(G.S36_6058, NM(2411), SITE(59076)), NM(123), SITE(59077)), Value(side7_46387))); }))) {
(void)({ const Value t91430 = G.pa_6040; ({ const Value t91431[] = {Value(0.0), ((side7_46387 > 0.0) ? TX(5077) : TX(3427))}; invoke(t91430, NM(1111), SITE(59078), t91431, uint32_t(2)); }); });
}
(void)({ const double t91432 = side7_46387; set(get(G.S36_6058, NM(2411), SITE(59079)), NM(123), Value(t91432), SITE(59080)); t91432; });
}
}
if (((q2_46385 > 0.8) && !truthy(get(get(G.S36_6058, NM(2411), SITE(59081)), NM(34), SITE(59082))))) {
{
(void)({ const double t91433 = 1.0; set(get(G.S36_6058, NM(2411), SITE(59083)), NM(34), Value(t91433), SITE(59084)); t91433; });
(void)({ const Value t91434 = G.pa_6040; ({ const Value t91435[] = {Value(0.0), TX(5078)}; invoke(t91434, NM(1111), SITE(59085), t91435, uint32_t(2)); }); });
}
}
if (((q2_46385 > 0.5) && !truthy(get(get(G.S36_6058, NM(2411), SITE(59086)), NM(376), SITE(59087))))) {
{
(void)({ const double t91436 = 1.0; set(get(G.S36_6058, NM(2411), SITE(59088)), NM(376), Value(t91436), SITE(59089)); t91436; });
Value d_46388 = get(get(G.S36_6058, NM(367), SITE(59090)), NM(335), SITE(59091));
(void)({ const Value t91437 = G.pa_6040; ({ const Value t91438[] = {Value(0.0), ((std::fabs(num(d_46388)) < 0.08) ? TX(5079) : (less(d_46388, Value(0.0), 0) ? TX(4945) : TX(5006)))}; invoke(t91437, NM(1111), SITE(59092), t91438, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_46359, Value(4.0), 3) || over23_46380) && !truthy(get(get(G.S36_6058, NM(367), SITE(59093)), NM(360), SITE(59094))))) {
{
(void)({ const Value t91440 = get(G.S36_6058, NM(367), SITE(59097)); Value t91439 = get(t91440, NM(1004), SITE(59095)); if (!truthy(t91439)) { t91439 = ({ const Value t91441 = global(NM(580), SITE(59098)); invoke(t91441, NM(581), SITE(59099), nullptr, uint32_t(0)); }); set(t91440, NM(1004), t91439, SITE(59096)); } t91439; });
double w_46389 = ({ Value t91443 = ({ const Value t91442 = global(NM(580), SITE(59100)); invoke(t91442, NM(581), SITE(59101), nullptr, uint32_t(0)); }); (num(t91443) - num(get(get(G.S36_6058, NM(367), SITE(59102)), NM(1004), SITE(59103)))); });
if ((w_46389 > (over23_46380 ? 3000.0 : 850.0))) {
(void)f6397(t_46357);
}
}
}
if (truthy(({ const Value t91448 = ({ const Value t91445 = get(get(G.S36_6058, NM(367), SITE(59104)), NM(360), SITE(59105)); !truthy(t91445) ? t91445 : Value(({ Value t91444 = get(get(G.S36_6058, NM(367), SITE(59106)), NM(1732), SITE(59107)); equal(t91444, ({ 0.0; undefined; })); })); }); !truthy(t91448) ? t91448 : Value((({ Value t91447 = ({ const Value t91446 = global(NM(580), SITE(59108)); invoke(t91446, NM(581), SITE(59109), nullptr, uint32_t(0)); }); (num(t91447) - num(get(get(G.S36_6058, NM(367), SITE(59110)), NM(1004), SITE(59111)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_6050, NM(2069), SITE(59112)), NM(2471), SITE(59113)))) {
(void)f6396(true);
} else {
if (truthy(({ const bool t91452 = (({ Value t91450 = ({ const Value t91449 = global(NM(580), SITE(59114)); invoke(t91449, NM(581), SITE(59115), nullptr, uint32_t(0)); }); (num(t91450) - num(get(get(G.S36_6058, NM(367), SITE(59116)), NM(1004), SITE(59117)))); }) > 3500.0); !t91452 ? Value(t91452) : get(({ const Value t91451[] = {TX(4844)}; call(G.__6031, undefined, t91451, uint32_t(1)); }), NM(1096), SITE(59118)); }))) {
(void)({ const bool t91454 = false; set(({ const Value t91453[] = {TX(4844)}; call(G.__6031, undefined, t91453, uint32_t(1)); }), NM(1096), Value(t91454), SITE(59119)); t91454; });
}
}
}
}
}
} else {
(void)f6444(t_46357);
}
{
bool o_46390 = (equal(get(G.S36_6058, NM(1161), SITE(59120)), TX(2874)) && !!truthy(get(G.tour_6350, NM(585), SITE(59121))));
if (!(o_46390 == G.shut2_6073)) {
{
(void)(G.shut2_6073 = o_46390);
(void)({ const Value t91455 = get(G.body2_6032, NM(18), SITE(59122)); ({ const Value t91456[] = {TX(89), Value(o_46390)}; invoke(t91455, NM(19), SITE(59123), t91456, uint32_t(2)); }); });
if (!o_46390) {
{
(void)call(G.pedals_6106, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_6354)) {
(void)({ const Value t91457 = G.host3_6039; ({ const Value t91458[] = {TX(4974), made(SHAPE(67), {Value(1.0)})}; invoke(t91457, NM(2389), SITE(59124), t91458, uint32_t(2)); }); });
}
(void)(G.inD_6354 = Value(false));
}
}
}
}
if (truthy(({ const Value t91461 = ({ const bool t91459 = equal(get(G.S36_6058, NM(1161), SITE(59125)), TX(2874)); !t91459 ? Value(t91459) : get(G.tour_6350, NM(157), SITE(59126)); }); !truthy(t91461) ? t91461 : Value(({ Value t91460 = G.parkedIn_6168; !equal(t91460, get(G.tour_6350, NM(157), SITE(59127))); })); }))) {
{
bool first3_46391 = !truthy(G.parkedIn_6168);
(void)(G.parkedIn_6168 = get(G.tour_6350, NM(157), SITE(59128)));
(void)({ const Value t91462[] = {Value(!first3_46391)}; call(G.parkIt_6169, undefined, t91462, uint32_t(1)); });
}
}
if (!o_46390) {
(void)({ const Value t91463[] = {t_46357}; call(G.unpark_6171, undefined, t91463, uint32_t(1)); });
}
}
(void)({ const Value t91464[] = {({ const Value t91465 = global(NM(580), SITE(59129)); invoke(t91465, NM(581), SITE(59130), nullptr, uint32_t(0)); })}; call(G.parks_6167, undefined, t91464, uint32_t(1)); });
(void)({ const Value t91466[] = {({ const Value t91467 = global(NM(580), SITE(59131)); invoke(t91467, NM(581), SITE(59132), nullptr, uint32_t(0)); })}; call(G.quickly_6346, undefined, t91466, uint32_t(1)); });
Value place9_46370 = ({ const bool t91469 = equal(get(G.S36_6058, NM(1161), SITE(59133)), TX(2874)); !t91469 ? Value(t91469) : ({ const Value t91468 = get(G.tour_6350, NM(585), SITE(59134)); truthy(t91468) ? t91468 : get(G.tour_6350, NM(2451), SITE(59135)); }); }); Value tw_46371 = (truthy(({ const bool t91473 = equal(get(G.S36_6058, NM(1161), SITE(59137)), TX(2874)); !t91473 ? Value(t91473) : ({ const Value t91472 = place9_46370; truthy(t91472) ? t91472 : Value(((!idle5_46365 && !dead2_46364) && less(get(t_46357, NM(1926), SITE(59138)), Value(0.0), 1))); }); })) ? ({ const Value t91470 = G.tour_6350; ({ const Value t91471[] = {t_46357}; invoke(t91470, NM(1554), SITE(59136), t91471, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_6058, NM(1161), SITE(59139)), TX(2874))) {
{
Value fs_46392 = get(get(G.tour_6350, NM(473), SITE(59140)), NM(554), SITE(59141)); bool rs_46393 = ((equal(({ Value t91475; t91475 = ({ const Value t91476 = get(get(G.tour_6350, NM(473), SITE(59142)), NM(556), SITE(59143)); if (t91476.none()) goto L91474; get(t91476, NM(57), SITE(59144)); }); L91474: t91475; }), TX(42)) && !equal(fs_46392, TX(255))) && less(get(t_46357, NM(2449), SITE(59145)), Value(0.0), 1)); Value w_46394 = (truthy(get(G.tour_6350, NM(585), SITE(59147))) ? TX(5080) : (truthy(get(G.tour_6350, NM(2451), SITE(59146))) ? TX(3735) : (rs_46393 ? TX(5081) : TX(4972)))); Value f3_46395 = ({ const Value t91477[] = {TX(4971)}; call(G.__6031, undefined, t91477, uint32_t(1)); });
(void)f27(f3_46395, w_46394, undefined);
Value on13_46396 = ({ const bool t91480 = (!!truthy(get(G.tour_6350, NM(1035), SITE(59148))) && !truthy(get(get(G.tour_6350, NM(1035), SITE(59149)), NM(463), SITE(59150)))); !t91480 ? Value(t91480) : ({ const Value t91479 = ({ const Value t91478 = get(get(G.tour_6350, NM(1035), SITE(59151)), NM(396), SITE(59152)); truthy(t91478) ? t91478 : Value(equal(get(get(G.tour_6350, NM(1035), SITE(59153)), NM(531), SITE(59154)), (rs_46393 ? TX(42) : TX(41)))); }); truthy(t91479) ? t91479 : Value((!!truthy(get(get(G.tour_6350, NM(1035), SITE(59155)), NM(531), SITE(59156))) && equal(fs_46392, TX(255)))); }); });
if (!equal(({ const Value t91481 = get(f3_46395, NM(18), SITE(59157)); ({ const Value t91482[] = {TX(5082)}; invoke(t91481, NM(2416), SITE(59158), t91482, uint32_t(1)); }); }), on13_46396)) {
{
(void)({ const Value t91483 = get(f3_46395, NM(18), SITE(59159)); ({ const Value t91484[] = {TX(5082), on13_46396}; invoke(t91483, NM(19), SITE(59160), t91484, uint32_t(2)); }); });
(void)({ const Value t91485 = f3_46395; ({ const Value t91486[] = {TX(4940), on13_46396}; invoke(t91485, NM(90), SITE(59161), t91486, uint32_t(2)); }); });
}
}
(void)({ const Value t91487 = get(f3_46395, NM(18), SITE(59162)); ({ const Value t91488[] = {TX(4912), ({ const Value t91492 = ({ const Value t91491 = ({ const Value t91489 = listed({TX(257), TX(27), TX(256), TX(61), TX(2835), TX(996), TX(42)}); ({ const Value t91490[] = {fs_46392}; invoke(t91489, NM(311), SITE(59163), t91490, uint32_t(1)); }); }); truthy(t91491) ? t91491 : Value(!!truthy(get(G.tour_6350, NM(585), SITE(59164)))); }); truthy(t91492) ? t91492 : Value(less(get(t_46357, NM(2449), SITE(59165)), Value(0.0), 2)); })}; invoke(t91487, NM(19), SITE(59166), t91488, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_6058, NM(1161), SITE(59167)), TX(2874)) && !idle5_46365) && !dead2_46364) && less(get(t_46357, NM(38), SITE(59168)), Value(0.0), 3)) && less(get(t_46357, NM(1445), SITE(59169)), Value((-1.0)), 0)) && !G.shut2_6073)) {
(void)({ const Value t91493[] = {TX(5083), TX(5052)}; call(G.say4_7585, undefined, t91493, uint32_t(2)); });
} else {
if (truthy(({ const Value t91494[] = {t_46357}; call(G.pressed_6396, undefined, t91494, uint32_t(1)); }))) {
(void)({ const Value t91495[] = {TX(5084)}; call(G.say4_7585, undefined, t91495, uint32_t(1)); });
} else {
if (truthy(({ const Value t91496[] = {t_46357}; call(G.idleRev_6397, undefined, t91496, uint32_t(1)); }))) {
(void)({ const Value t91497[] = {(truthy(call(G.auto2_6218, undefined, nullptr, uint32_t(0))) ? TX(5085) : TX(5086)), TX(5052)}; call(G.say4_7585, undefined, t91497, uint32_t(2)); });
} else {
if (truthy(tw_46371)) {
(void)({ const Value t91498[] = {element(tw_46371, 0.0), element(tw_46371, 1.0)}; call(G.say4_7585, undefined, t91498, uint32_t(2)); });
} else {
if (truthy(({ const Value t91506 = ({ const Value t91505 = ({ const Value t91504 = ({ const Value t91503 = ({ const Value t91502 = ({ const Value t91501 = ({ const Value t91500 = ({ const bool t91499 = st4_46358; !t91499 ? Value(t91499) : G.handOn_6150; }); !truthy(t91500) ? t91500 : Value(!G.pulled_6155); }); !truthy(t91501) ? t91501 : Value(!idle5_46365); }); !truthy(t91502) ? t91502 : Value(!dead2_46364); }); !truthy(t91503) ? t91503 : Value(less(get(G.S36_6058, NM(1945), SITE(59170)), Value(0.2), 1)); }); !truthy(t91504) ? t91504 : Value(!equal(get(t_46357, NM(38), SITE(59171)), Value(0.0))); }); !truthy(t91505) ? t91505 : Value(less(get(t_46357, NM(1909), SITE(59172)), Value(2.0), 0)); }); !truthy(t91506) ? t91506 : Value(!less(get(t_46357, NM(295), SITE(59173)), Value(0.2), 1)); }))) {
(void)({ const Value t91507[] = {glue({call(G.handName_6149, undefined, nullptr, uint32_t(0)), TX(5087)}), TX(5052)}; call(G.say4_7585, undefined, t91507, uint32_t(2)); });
} else {
if (!st4_46358) {
(void)({ const Value t91508[] = {(equal(get(G.host3_6039, NM(2196), SITE(59193)), TX(5097)) ? TX(5088) : (less(get(t_46357, NM(1919), SITE(59192)), Value(0.0), 2) ? add(TX(5089), fixIt_46369) : (less(get(t_46357, NM(1926), SITE(59191)), Value(0.0), 2) ? add(TX(5090), fixIt_46369) : (truthy(get(get(G.S36_6058, NM(1075), SITE(59189)), NM(688), SITE(59190))) ? TX(2) : (idle5_46365 ? ({ const Value t91509[] = {t_46357}; call(G.wake4_6400, undefined, t91509, uint32_t(1)); }) : (truthy(({ const Value t91525 = ({ const Value t91523 = ({ const Value t91522 = G.handOn_6150; !truthy(t91522) ? t91522 : Value(((equal(get(G.S36_6058, NM(1161), SITE(59186)), TX(2874)) && G.handSelf_6153) || !G.pulled_6155)); }); !truthy(t91523) ? t91523 : Value(less(get(t_46357, NM(1909), SITE(59187)), Value(1.0), 0)); }); !truthy(t91525) ? t91525 : ({ const bool t91524 = (!truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0))) || !equal(get(t_46357, NM(38), SITE(59188)), Value(0.0))); t91524 ? Value(t91524) : call(G.auto2_6218, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_6149, undefined, nullptr, uint32_t(0)), TX(5091)}) : (truthy(get(G.S36_6058, NM(1814), SITE(59174))) ? TX(5092) : glue({call(G.handName_6149, undefined, nullptr, uint32_t(0)), TX(5093)}))) : (truthy(({ const Value t91521 = ({ const Value t91519 = tips_46362; !truthy(t91519) ? t91519 : Value(less(get(t_46357, NM(2394), SITE(59183)), Value(45.0), 0)); }); !truthy(t91521) ? t91521 : Value(({ Value t91520 = get(t_46357, NM(0), SITE(59184)); less(t91520, Value((num(get(t_46357, NM(1924), SITE(59185))) * 0.6)), 1); })); })) ? TX(5094) : (truthy(({ const Value t91518 = ({ const Value t91517 = ({ const Value t91516 = ({ const Value t91515 = tips_46362; !truthy(t91515) ? t91515 : Value(equal(get(t_46357, NM(38), SITE(59180)), Value(0.0))); }); !truthy(t91516) ? t91516 : get(t_46357, NM(2393), SITE(59181)); }); !truthy(t91517) ? t91517 : Value(!equal(call(G.boxNow_6134, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t91518) ? t91518 : Value(less(get(t_46357, NM(1909), SITE(59182)), Value(2.0), 0)); })) ? TX(5095) : (truthy(({ const Value t91514 = ({ const Value t91513 = ({ const Value t91512 = ({ const Value t91511 = ({ const Value t91510 = tips_46362; !truthy(t91510) ? t91510 : Value(equal(get(t_46357, NM(38), SITE(59175)), Value(0.0))); }); !truthy(t91511) ? t91511 : get(t_46357, NM(2393), SITE(59176)); }); !truthy(t91512) ? t91512 : Value(less(get(t_46357, NM(1909), SITE(59177)), Value(2.0), 0)); }); !truthy(t91513) ? t91513 : Value(equal(get(G.S36_6058, NM(1161), SITE(59178)), TX(2290))); }); !truthy(t91514) ? t91514 : Value(!truthy(get(G.S36_6058, NM(2395), SITE(59179)))); })) ? TX(5096) : TX(2)))))))))), ((less(get(t_46357, NM(1919), SITE(59194)), Value(0.0), 2) || less(get(t_46357, NM(1926), SITE(59195)), Value(0.0), 2)) ? TX(2841) : TX(2))}; call(G.say4_7585, undefined, t91508, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// function 1068
Value w6632(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_46953 = num(c.fn->held_()[0]); const double foot8_46957 = num(c.fn->held_()[1]); const Value b_46973 = c.fn->held_()[2]; const double fs_46956 = num(c.fn->held_()[3]); const double over23_46958 = num(c.fn->held_()[4]); const Value cw_46952 = c.fn->held_()[5]; const Value row7_46951 = c.fn->held_()[6]; const Value h4_46949 = c.fn->held_()[7]; const double L3_46950 = num(c.fn->held_()[8]); const Value w_46948 = c.fn->held_()[9]; const double y02_46954 = num(c.fn->held_()[10]);  Value c2_46974 = c[0]; Value i_46975 = c[1]; 
const Value t93214 = listOf(f6627(i_46975, row7_46951, cw_46952, h4_46949, ch2_46953, L3_46950, w_46948, y02_46954)); Value px3_46976 = element(t93214, 0.0); Value py2_46977 = element(t93214, 1.0); double y_46978 = (num(add(py2_46977, Value(ch2_46953))) - foot8_46957);
(void)({ const Value t93215[] = {b_46973, element(c2_46974, 1.0), px3_46976, Value(((y_46978 - (fs_46956 * 0.82)) - over23_46958)), Value(13.0)}; call(G.label_55, undefined, t93215, uint32_t(5)); });
(void)({ const Value t93217 = ({ const Value t93216[] = {Value(12.0)}; call(G.F_31, undefined, t93216, uint32_t(1)); }); set(b_46973, NM(26), t93217, SITE(60877)); t93217; });
(void)({ const Value t93218 = get(G.C_30, NM(285), SITE(60878)); set(b_46973, NM(27), t93218, SITE(60879)); t93218; });
(void)({ const Value t93219 = TX(9); set(b_46973, NM(31), t93219, SITE(60880)); t93219; });
(void)({ const Value t93220 = b_46973; ({ const Value t93221[] = {element(c2_46974, 2.0), Value((num(add(px3_46976, cw_46952)) - 2.0)), Value((y_46978 - 6.0))}; invoke(t93220, NM(33), SITE(60881), t93221, uint32_t(3)); }); });
(void)({ const Value t93222 = TX(13); set(b_46973, NM(31), t93222, SITE(60882)); t93222; });
(void)({ const Value t93223 = get(G.C_30, NM(49), SITE(60883)); set(b_46973, NM(27), t93223, SITE(60884)); t93223; });
(void)({ const Value t93224 = b_46973; ({ const Value t93225[] = {px3_46976, Value(y_46978), cw_46952, Value(2.0)}; invoke(t93224, NM(46), SITE(60885), t93225, uint32_t(4)); }); });
{ double k_46979 = 0.0;
for (; (k_46979 <= 10.0); (k_46979 = (k_46979 + 1.0))) {
{
(void)({ const Value t93227 = (truthy(Jmod(k_46979, 5.0)) ? TX(5184) : TX(5185)); set(b_46973, NM(27), t93227, SITE(60886)); t93227; });
(void)({ const Value t93228 = b_46973; ({ const Value t93229[] = {add(px3_46976, Value((({ double t93230 = (num(cw_46952) - 1.0); (t93230 * k_46979); }) / 10.0))), Value((y_46978 + 2.0)), Value(1.0), Value((truthy(Jmod(k_46979, 5.0)) ? 2.0 : 4.0))}; invoke(t93228, NM(46), SITE(60887), t93229, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 2149
Value w6737(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47234 = c.fn->held_()[0]; const Value water5_47233 = c.fn->held_()[1]; const Value oilP2_47231 = c.fn->held_()[2]; const Value clamp54_47230 = c.fn->held_()[3]; const Value TAU87_47238 = c.fn->held_()[4]; const Value clk2_47228 = c.fn->held_()[5]; const Value SOFT9_47246 = c.fn->held_()[6]; const Value TOP13_47250 = c.fn->held_()[7]; const Value bodyOf3_47240 = c.fn->held_()[8]; const Value U2_47239 = c.fn->held_()[9];  Value p_47622 = c[0]; Value S37_47623 = c[1]; Value D10_47624 = c[2]; Value v_47625 = c[3]; 
Value t_47626 = get(v_47625, NM(160), SITE(61941)); Value N8_47627 = TX(5531); Value d_47628 = construct(global(NM(545), SITE(61942)), nullptr, uint32_t(0));
(void)({ const Value t94783 = listed({({ const Value t94779[] = {t_47626, D10_47624}; call(fuel2_47234, undefined, t94779, uint32_t(2)); }), ({ const Value t94780[] = {t_47626}; call(water5_47233, undefined, t94780, uint32_t(1)); }), ({ const Value t94781[] = {t_47626}; call(oilP2_47231, undefined, t94781, uint32_t(1)); }), ({ const Value t94782[] = {Value((truthy(get(t_47626, NM(2393), SITE(61944))) ? 0.56 : (truthy(get(v_47625, NM(81), SITE(61943))) ? 0.36 : 0.5)))}; call(clamp54_47230, undefined, t94782, uint32_t(1)); })}); ({ const Value t94784[] = {Value(function(w6738, "", 2, {p_47622, N8_47627, self}, 2))}; invoke(t94783, NM(21), SITE(61945), t94784, uint32_t(1)); }); });
double h4_47629 = ({ double t94787 = Jmod(num(({ const Value t94785 = d_47628; invoke(t94785, NM(1306), SITE(61946), nullptr, uint32_t(0)); })), 12.0); (t94787 + (num(({ const Value t94786 = d_47628; invoke(t94786, NM(1307), SITE(61947), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_47630 = ({ const Value t94788 = d_47628; invoke(t94788, NM(1307), SITE(61948), nullptr, uint32_t(0)); });
(void)({ const Value t94789 = p_47622; ({ const Value t94790[] = {Value((-110.0)), Value(2.0), Value((((h4_47629 / 12.0) * num(TAU87_47238)) - (M_PI / 2.0))), TX(5286), Value(14.0), Value(2.4), TX(5532), Value(0.0)}; invoke(t94789, NM(685), SITE(61949), t94790, uint32_t(8)); }); });
(void)({ const Value t94791 = p_47622; ({ const Value t94792[] = {Value((-110.0)), Value(2.0), Value((((num(m3_47630) / 60.0) * num(TAU87_47238)) - (M_PI / 2.0))), TX(5286), Value(21.0), Value(1.8), TX(5532), Value(0.0)}; invoke(t94791, NM(685), SITE(61950), t94792, uint32_t(8)); }); });
(void)({ const Value t94793 = p_47622; ({ const Value t94794[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5533)}; invoke(t94793, NM(267), SITE(61951), t94794, uint32_t(4)); }); });
{
Value a2_47633 = ({ const Value t94795 = p_47622; ({ const Value t94796[] = {S37_47623, get(v_47625, NM(0), SITE(61952))}; invoke(t94795, NM(1428), SITE(61953), t94796, uint32_t(2)); }); }); double c2_47634 = std::cos(num(a2_47633)); double s2_47635 = std::sin(num(a2_47633));
(void)({ const Value t94797 = p_47622; ({ const Value t94798[] = {TX(5534), Value(4.6), Value(((-110.0) + (c2_47634 * 34.0))), Value((2.0 + (s2_47635 * 34.0))), Value(((-110.0) + (c2_47634 * 50.0))), Value((2.0 + (s2_47635 * 50.0)))}; invoke(t94797, NM(49), SITE(61954), t94798, uint32_t(6)); }); });
(void)({ const Value t94799 = p_47622; ({ const Value t94800[] = {TX(5534), Value(3.0), Value(((-110.0) + (c2_47634 * 48.0))), Value((2.0 + (s2_47635 * 48.0))), Value(((-110.0) + (c2_47634 * 64.0))), Value((2.0 + (s2_47635 * 64.0)))}; invoke(t94799, NM(49), SITE(61955), t94800, uint32_t(6)); }); });
}
(void)f6681(p_47622, get(v_47625, NM(1048), SITE(61956)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT9_47246);
(void)({ Value t94803 = get(v_47625, NM(38), SITE(61957)); f6681(p_47622, t94803, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t94801 = v_47625; ({ const Value t94802[] = {TX(5264), TX(5285)}; invoke(t94801, NM(274), SITE(61958), t94802, uint32_t(2)); }); }), undefined, SOFT9_47246); });
(void)({ const Value t94804 = p_47622; ({ const Value t94805[] = {Value(26.0), Value(2.0), ({ const Value t94806[] = {Value(((-130.0) + (260.0 * num(f6686(v_47625, f6682(D10_47624, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t94806, uint32_t(1)); }), TX(5286), Value(52.0), Value(4.0), N8_47627, Value(9.0)}; invoke(t94804, NM(685), SITE(61959), t94805, uint32_t(8)); }); });
(void)({ const Value t94807 = p_47622; ({ const Value t94808[] = {Value(26.0), Value(2.0), Value(7.0), TX(5288)}; invoke(t94807, NM(267), SITE(61960), t94808, uint32_t(4)); }); });
(void)({ const Value t94809 = p_47622; ({ const Value t94810[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5289)}; invoke(t94809, NM(48), SITE(61961), t94810, uint32_t(5)); }); });
return undefined;
}
// lin 4817
Value w6951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_49053 = c[0]; Value y02_49054 = c[1]; Value x12_49055 = c[2]; Value y12_49056 = c[3]; Value s2_49057 = restArgs(c, 4); 
Value g_49058 = ({ Arr* t97812 = array(5); t97812->push(x02_49053); t97812->push(y02_49054); t97812->push(x12_49055); t97812->push(y12_49056); spread(t97812, s2_49057); const Value t97812r = call(superGet(HOMECLASS, NM(622), false, self), self, t97812->a, uint32_t(t97812->n)); keep(t97812); t97812r; });
Value h4_49059 = ({ const Value t97813[] = {element(s2_49057, 0.0)}; call(G.hue_141, undefined, t97813, uint32_t(1)); });
if (truthy(({ const Value t97814 = self; ({ const Value t97815[] = {element(s2_49057, 0.0)}; invoke(t97814, NM(1660), SITE(63777), t97815, uint32_t(1)); }); }))) {
(void)({ const Value t97816 = g_49058; set(self, NM(2609), t97816, SITE(63778)); t97816; });
} else {
if ((less(get(h4_49059, NM(210), SITE(63779)), Value(0.9), 1) && (({ Value t97817 = get(h4_49059, NM(165), SITE(63780)); (num(t97817) - num(get(h4_49059, NM(135), SITE(63781)))); }) > 6.0))) {
(void)({ const Value t97818 = g_49058; set(self, NM(858), t97818, SITE(63782)); t97818; });
}
}
return g_49058;
}
// water 4854
Value w6960(const Call& c) { (void)c;     Value t_49077 = c[0]; 
return Value(((num(({ const Value t97854 = get(t_49077, NM(2542), SITE(63810)); !t97854.none() ? t97854 : Value(20.0); })) - 20.0) / 110.0));
}
// top 5470
Value w7006(const Call& c) { (void)c;     Value f3_49309 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_49309) * 1.9))), 1.7))));
}
// v 7345
Value w7192(const Call& c) { (void)c;     Value t_50249 = c[0]; 
return ({ const Value t101462 = get(t_50249, NM(2542), SITE(66506)); !t101462.none() ? t101462 : Value(20.0); });
}
// M 7359
Value w7200(const Call& c) { (void)c;     Value x_50257 = c[0]; Value y_50258 = c[1]; Value r_50259 = c[2]; Value o_50260 = c[3]; 
return ({ Obj* t101470 = object(5); t101470->put(NM(87), TX(5212)); t101470->put(NM(7), x_50257); t101470->put(NM(8), y_50258); t101470->put(NM(165), r_50259); copyInto(t101470, o_50260); Value{t101470}; });
}
// function 7847
Value w7253(const Call& c) { (void)c;     Value c2_50473 = c[0]; 
return element(c2_50473, 2.0);
}
// depth 8121
Value w7294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50634 = c[0]; Value c2_50635 = c[1]; 
Value g_50636 = ({ const Value t102238 = x_50634; ({ const Value t102239[] = {Value(0.0), Value(({ Value t102240 = get(c2_50635, NM(276), SITE(67219)); (num(t102240) - num(get(c2_50635, NM(165), SITE(67220)))); })), Value(0.0), Value(({ Value t102241 = get(c2_50635, NM(276), SITE(67221)); (num(t102241) - (num(get(c2_50635, NM(165), SITE(67222))) * 0.35)); }))}; invoke(t102238, NM(300), SITE(67223), t102239, uint32_t(4)); }); });
(void)({ const Value t102242 = g_50636; ({ const Value t102243[] = {Value(0.0), TX(6506)}; invoke(t102242, NM(45), SITE(67224), t102243, uint32_t(2)); }); });
(void)({ const Value t102244 = g_50636; ({ const Value t102245[] = {Value(1.0), TX(399)}; invoke(t102244, NM(45), SITE(67225), t102245, uint32_t(2)); }); });
(void)({ const Value t102246 = g_50636; set(x_50634, NM(27), t102246, SITE(67226)); t102246; });
(void)({ const Value t102247 = x_50634; invoke(t102247, NM(186), SITE(67227), nullptr, uint32_t(0)); });
(void)({ const Value t102248 = x_50634; ({ const Value t102249[] = {get(c2_50635, NM(7), SITE(67228)), get(c2_50635, NM(276), SITE(67229)), get(c2_50635, NM(165), SITE(67230)), Value(0.0), Value(G.TAU3_179)}; invoke(t102248, NM(202), SITE(67231), t102249, uint32_t(5)); }); });
(void)({ const Value t102250 = x_50634; invoke(t102250, NM(188), SITE(67232), nullptr, uint32_t(0)); });
return undefined;
}
// function 8489
Value w7336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t102884 = self; invoke(t102884, NM(49), SITE(67857), nullptr, uint32_t(0)); });
(void)({ const Value t102885 = self; ({ const Value t102886[] = {Value(true)}; invoke(t102885, NM(2389), SITE(67858), t102886, uint32_t(1)); }); });
return undefined;
}
// function 8640
Value w7353(const Call& c) { (void)c;     Value v_50931 = c[0]; 
return Value(less(v_50931, Value(21.5), 1));
}
// function 8659
Value w7359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_50943 = c[0]; 
if (!truthy(get(r_50943, NM(1254), SITE(68109)))) {
throw Thrown{get(r_50943, NM(2706), SITE(68110))};
}
(void)({ const double t103136 = 0.0; set(self, NM(2646), Value(t103136), SITE(68111)); t103136; });
return undefined;
}
// function 8666
Value w7361(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t103147 = false; set(self, NM(1070), Value(t103147), SITE(68119)); t103147; });
return undefined;
}
// calmer 9067
Value w7412(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t103505; t103505 = ({ const Value t103506 = G.quiet_300; if (t103506.none()) goto L103504; get(t103506, NM(2431), SITE(68362)); }); L103504: t103505; })));
}
// niche 9892
Value w7489(const Call& c) { (void)c;     Value q2_51595 = c[0]; 
return (equal(get(q2_51595, NM(124), SITE(69023)), TX(76)) ? made(SHAPE(1279), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_51595, NM(124), SITE(69022)), TX(77)) ? made(SHAPE(1279), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// lookOf 9912
Value w7492(const Call& c) { Globals& G = *now_; (void)c;     Value w_51602 = c[0]; Value X_51603 = c[1]; 
Value M7_51604 = ({ const Value t104358 = w_51602; Value t104357 = get(t104358, NM(2722), SITE(69025)); if (!truthy(t104357)) { t104357 = construct(global(NM(428), SITE(69027)), nullptr, uint32_t(0)); set(t104358, NM(2722), t104357, SITE(69026)); } t104357; }); Value q2_51605 = ({ const Value t104359 = w_51602; ({ const Value t104360[] = {X_51603}; invoke(t104359, NM(126), SITE(69028), t104360, uint32_t(1)); }); }); Value key7_51606 = get(q2_51605, NM(137), SITE(69029));
Value e_51607 = ({ const Value t104361 = M7_51604; ({ const Value t104362[] = {key7_51606}; invoke(t104361, NM(203), SITE(69030), t104362, uint32_t(1)); }); });
if (!truthy(e_51607)) {
{
Value a2_51608 = get(({ const Value t104363 = w_51602; ({ const Value t104364[] = {Value((num(get(q2_51605, NM(137), SITE(69031))) - 5.0))}; invoke(t104363, NM(126), SITE(69032), t104364, uint32_t(1)); }); }), NM(129), SITE(69033)); Value b_51609 = get(({ const Value t104365 = w_51602; ({ const Value t104366[] = {add(get(q2_51605, NM(76), SITE(69034)), Value(5.0))}; invoke(t104365, NM(126), SITE(69035), t104366, uint32_t(1)); }); }), NM(129), SITE(69036));
(void)({ const Value t104367 = M7_51604; ({ const Value t104368[] = {key7_51606, (e_51607 = made(SHAPE(1281), {get(get(q2_51605, NM(129), SITE(69037)), NM(130), SITE(69038)), ({ Value t104369 = get(q2_51605, NM(137), SITE(69039)); add(t104369, Value((truthy(get(a2_51608, NM(130), SITE(69040))) ? 0.0 : G.OPEN_388))); }), Value(({ Value t104370 = get(q2_51605, NM(76), SITE(69041)); (num(t104370) - (truthy(get(b_51609, NM(130), SITE(69042))) ? 0.0 : G.OPEN_388)); })), get(q2_51605, NM(137), SITE(69043)), get(q2_51605, NM(76), SITE(69044)), Value((num(({ Value t104371 = get(q2_51605, NM(137), SITE(69045)); add(t104371, get(q2_51605, NM(76), SITE(69046))); })) / 2.0)), get(q2_51605, NM(129), SITE(69047)), get(get(q2_51605, NM(129), SITE(69048)), NM(1185), SITE(69049)), Value(!!truthy(get(a2_51608, NM(130), SITE(69050)))), Value(!!truthy(get(b_51609, NM(130), SITE(69051))))}))}; invoke(t104367, NM(206), SITE(69052), t104368, uint32_t(2)); }); });
if (less(get(M7_51604, NM(204), SITE(69053)), Value(60.0), 1)) {
(void)({ const Value t104372 = M7_51604; ({ const Value t104373[] = {get(({ const Value t104375 = ({ const Value t104374 = M7_51604; invoke(t104374, NM(474), SITE(69054), nullptr, uint32_t(0)); }); invoke(t104375, NM(531), SITE(69055), nullptr, uint32_t(0)); }), NM(532), SITE(69056))}; invoke(t104372, NM(533), SITE(69057), t104373, uint32_t(1)); }); });
}
}
}
return ((less(X_51603, get(e_51607, NM(134), SITE(69058)), 1) && less(X_51603, get(e_51607, NM(135), SITE(69059)), 0)) ? e_51607 : null);
}
// function 10427
Value w7524(const Call& c) { (void)c;   const Value c2_51718 = c.fn->held_()[0];  const Value t104537 = listOf(c[0]); Value x_51720 = element(t104537, 0.0); Value y_51721 = element(t104537, 1.0); Value i_51722 = c[1]; 
return (truthy(i_51722) ? ({ const Value t104538 = c2_51718; ({ const Value t104539[] = {x_51720, y_51721}; invoke(t104538, NM(192), SITE(69178), t104539, uint32_t(2)); }); }) : ({ const Value t104540 = c2_51718; ({ const Value t104541[] = {x_51720, y_51721}; invoke(t104540, NM(193), SITE(69179), t104541, uint32_t(2)); }); }));
}
// function 12380
Value w7613(const Call& c) { (void)c;   const Value K_52058 = c.fn->held_()[0];  Value q2_52059 = c[0]; 
return ({ const Value t105063 = K_52058; ({ const Value t105064[] = {({ const Value t105065 = K_52058; ({ const Value t105066[] = {({ const Value t105067 = get(K_52058, NM(198), SITE(69600)); ({ const Value t105068[] = {q2_52059}; invoke(t105067, NM(302), SITE(69601), t105068, uint32_t(1)); }); }), get(get(K_52058, NM(198), SITE(69602)), NM(79), SITE(69603)), Value(0.14)}; invoke(t105065, NM(269), SITE(69604), t105066, uint32_t(3)); }); })}; invoke(t105063, NM(268), SITE(69605), t105064, uint32_t(1)); }); });
}
// hallig 12646
Value w7634(const Call& c) { Globals& G = *now_; (void)c;     Value K_52242 = c[0]; Value i_52243 = c[1]; Value T5_52244 = c[2]; 
const Value t105609 = T5_52244; needObject(t105609); Value r_52245 = get(t105609, NM(165), SITE(69941)); double m3_52246 = Jmax(num(get(T5_52244, NM(270), SITE(69942))), 0.3); Value y_52247 = ({ const Value t105610 = K_52242; ({ const Value t105611[] = {Value(0.0), get(i_52243, NM(146), SITE(69943))}; invoke(t105610, NM(329), SITE(69944), t105611, uint32_t(2)); }); }); Value P16_52248 = ({ const Value t105612[] = {K_52242, get(T5_52244, NM(122), SITE(69945)), y_52247, Value(m3_52246), get(T5_52244, NM(49), SITE(69946))}; call(G.pen_550, undefined, t105612, uint32_t(5)); });
(void)({ const double t105613 = 0.8; set(get(K_52242, NM(167), SITE(69947)), NM(189), Value(t105613), SITE(69948)); t105613; });
(void)({ const Value t105614 = P16_52248; ({ const Value t105615[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t105616 = K_52242; ({ const Value t105617[] = {({ const Value t105618 = K_52242; ({ const Value t105619[] = {get(i_52243, NM(146), SITE(69949)), ({ const Value t105620 = K_52242; ({ const Value t105621[] = {({ const Value t105622 = get(K_52242, NM(198), SITE(69950)); ({ const Value t105623[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t105622, NM(302), SITE(69951), t105623, uint32_t(1)); }); })}; invoke(t105620, NM(315), SITE(69952), t105621, uint32_t(1)); }); })}; invoke(t105618, NM(318), SITE(69953), t105619, uint32_t(2)); }); })}; invoke(t105616, NM(268), SITE(69954), t105617, uint32_t(1)); }); })}; invoke(t105614, NM(280), SITE(69955), t105615, uint32_t(2)); }); });
{ double e_52249 = 0.0;
for (; (e_52249 < 4.0); (e_52249 = (e_52249 + 1.0))) {
{
double a2_52250 = ((-23.0) + (e_52249 * 12.4)); double w_52251 = (8.0 + (3.0 * num(({ const Value t105625[] = {Value(e_52249)}; call(r_52245, undefined, t105625, uint32_t(1)); }))));
(void)({ const Value t105626 = P16_52248; ({ const Value t105627[] = {Value(a2_52250), Value(6.6), Value(w_52251), Value(4.0), ({ const Value t105628 = T5_52244; ({ const Value t105629[] = {(less(({ const Value t105630[] = {Value((e_52249 + 9.0))}; call(r_52245, undefined, t105630, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t105628, NM(275), SITE(69956), t105629, uint32_t(1)); }); })}; invoke(t105626, NM(84), SITE(69957), t105627, uint32_t(5)); }); });
(void)({ const Value t105631 = P16_52248; ({ const Value t105632[] = {listed({listed({Value((a2_52250 - 0.8)), Value(10.4)}), listed({Value((a2_52250 + 2.0)), Value(16.0)}), listed({Value(((a2_52250 + w_52251) - 2.0)), Value(16.0)}), listed({Value(((a2_52250 + w_52251) + 0.8)), Value(10.4)})}), ({ const Value t105633 = T5_52244; ({ const Value t105634[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t105633, NM(275), SITE(69958), t105634, uint32_t(1)); }); })}; invoke(t105631, NM(280), SITE(69959), t105632, uint32_t(2)); }); });
}
} }
(void)({ Value t105638 = get(K_52242, NM(167), SITE(69961)); ({ const Value t105637 = ({ const Value t105635 = T5_52244; ({ const Value t105636[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t105635, NM(275), SITE(69960), t105636, uint32_t(1)); }); }); set(t105638, NM(27), t105637, SITE(69962)); t105637; }); });
(void)({ const Value t105639 = get(K_52242, NM(167), SITE(69963)); invoke(t105639, NM(186), SITE(69964), nullptr, uint32_t(0)); });
(void)({ const Value t105640 = get(K_52242, NM(167), SITE(69965)); ({ const Value t105641[] = {({ const Value t105642 = P16_52248; ({ const Value t105643[] = {Value(30.0)}; invoke(t105642, NM(122), SITE(69966), t105643, uint32_t(1)); }); }), ({ const Value t105644 = P16_52248; ({ const Value t105645[] = {Value(9.6)}; invoke(t105644, NM(276), SITE(69967), t105645, uint32_t(1)); }); }), Value((3.6 * m3_52246)), Value(0.0), Value(G.TAU10_545)}; invoke(t105640, NM(202), SITE(69968), t105641, uint32_t(5)); }); });
(void)({ const Value t105646 = get(K_52242, NM(167), SITE(69969)); invoke(t105646, NM(188), SITE(69970), nullptr, uint32_t(0)); });
if (less(get(get(K_52242, NM(198), SITE(69971)), NM(230), SITE(69972)), Value(0.01), 1)) {
{
(void)({ Value t105650 = get(K_52242, NM(167), SITE(69974)); ({ const Value t105649 = ({ const Value t105647 = T5_52244; ({ const Value t105648[] = {Value(0.9)}; invoke(t105647, NM(231), SITE(69973), t105648, uint32_t(1)); }); }); set(t105650, NM(27), t105649, SITE(69975)); t105649; }); });
for (Walk t105651(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t105651.next();) { Value a2_52252 = t105651.now();
(void)({ const Value t105652 = get(K_52242, NM(167), SITE(69976)); ({ const Value t105653[] = {({ const Value t105654 = P16_52248; ({ const Value t105655[] = {a2_52252}; invoke(t105654, NM(122), SITE(69977), t105655, uint32_t(1)); }); }), ({ const Value t105656 = P16_52248; ({ const Value t105657[] = {Value(9.4)}; invoke(t105656, NM(276), SITE(69978), t105657, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t105652, NM(46), SITE(69979), t105653, uint32_t(4)); }); });
}
}
}
return undefined;
}
// gothic 13034
Value w7677(const Call& c) { (void)c;     Value P16_52495 = c[0]; Value l_52496 = c[1]; Value q2_52497 = c[2]; 
const Value t106074 = P16_52495; needObject(t106074); Value c2_52498 = get(t106074, NM(167), SITE(70285));
(void)({ const Value t106075 = c2_52498; invoke(t106075, NM(186), SITE(70286), nullptr, uint32_t(0)); });
for (Walk t106076(l_52496); t106076.next();) { const Value t106077 = listOf(t106076.now()); Value a2_52499 = element(t106077, 0.0); Value b_52500 = element(t106077, 1.0); Value w_52501 = element(t106077, 2.0); Value h4_52502 = element(t106077, 3.0);
{
(void)({ const Value t106078 = c2_52498; ({ const Value t106079[] = {({ const Value t106080 = P16_52495; ({ const Value t106081[] = {a2_52499}; invoke(t106080, NM(122), SITE(70287), t106081, uint32_t(1)); }); }), ({ const Value t106082 = P16_52495; ({ const Value t106083[] = {b_52500}; invoke(t106082, NM(276), SITE(70288), t106083, uint32_t(1)); }); })}; invoke(t106078, NM(193), SITE(70289), t106079, uint32_t(2)); }); });
(void)({ const Value t106084 = c2_52498; ({ const Value t106085[] = {({ const Value t106086 = P16_52495; ({ const Value t106087[] = {a2_52499}; invoke(t106086, NM(122), SITE(70290), t106087, uint32_t(1)); }); }), ({ const Value t106088 = P16_52495; ({ const Value t106089[] = {Value(({ Value t106090 = add(b_52500, h4_52502); (num(t106090) - (num(w_52501) * 0.8)); }))}; invoke(t106088, NM(276), SITE(70291), t106089, uint32_t(1)); }); })}; invoke(t106084, NM(192), SITE(70292), t106085, uint32_t(2)); }); });
(void)({ const Value t106091 = c2_52498; ({ const Value t106092[] = {({ const Value t106093 = P16_52495; ({ const Value t106094[] = {a2_52499}; invoke(t106093, NM(122), SITE(70293), t106094, uint32_t(1)); }); }), ({ const Value t106095 = P16_52495; ({ const Value t106096[] = {Value(({ Value t106097 = add(b_52500, h4_52502); (num(t106097) - (num(w_52501) * 0.2)); }))}; invoke(t106095, NM(276), SITE(70294), t106096, uint32_t(1)); }); }), ({ const Value t106098 = P16_52495; ({ const Value t106099[] = {add(a2_52499, Value((num(w_52501) / 2.0)))}; invoke(t106098, NM(122), SITE(70295), t106099, uint32_t(1)); }); }), ({ const Value t106100 = P16_52495; ({ const Value t106101[] = {add(b_52500, h4_52502)}; invoke(t106100, NM(276), SITE(70296), t106101, uint32_t(1)); }); })}; invoke(t106091, NM(248), SITE(70297), t106092, uint32_t(4)); }); });
(void)({ const Value t106102 = c2_52498; ({ const Value t106103[] = {({ const Value t106104 = P16_52495; ({ const Value t106105[] = {add(a2_52499, w_52501)}; invoke(t106104, NM(122), SITE(70298), t106105, uint32_t(1)); }); }), ({ const Value t106106 = P16_52495; ({ const Value t106107[] = {Value(({ Value t106108 = add(b_52500, h4_52502); (num(t106108) - (num(w_52501) * 0.2)); }))}; invoke(t106106, NM(276), SITE(70299), t106107, uint32_t(1)); }); }), ({ const Value t106109 = P16_52495; ({ const Value t106110[] = {add(a2_52499, w_52501)}; invoke(t106109, NM(122), SITE(70300), t106110, uint32_t(1)); }); }), ({ const Value t106111 = P16_52495; ({ const Value t106112[] = {Value(({ Value t106113 = add(b_52500, h4_52502); (num(t106113) - (num(w_52501) * 0.8)); }))}; invoke(t106111, NM(276), SITE(70301), t106112, uint32_t(1)); }); })}; invoke(t106102, NM(248), SITE(70302), t106103, uint32_t(4)); }); });
(void)({ const Value t106114 = c2_52498; ({ const Value t106115[] = {({ const Value t106116 = P16_52495; ({ const Value t106117[] = {add(a2_52499, w_52501)}; invoke(t106116, NM(122), SITE(70303), t106117, uint32_t(1)); }); }), ({ const Value t106118 = P16_52495; ({ const Value t106119[] = {b_52500}; invoke(t106118, NM(276), SITE(70304), t106119, uint32_t(1)); }); })}; invoke(t106114, NM(192), SITE(70305), t106115, uint32_t(2)); }); });
}
}
(void)({ const Value t106122 = ({ const Value t106120 = P16_52495; ({ const Value t106121[] = {q2_52497}; invoke(t106120, NM(200), SITE(70306), t106121, uint32_t(1)); }); }); set(c2_52498, NM(27), t106122, SITE(70307)); t106122; });
(void)({ const Value t106123 = c2_52498; invoke(t106123, NM(188), SITE(70308), nullptr, uint32_t(0)); });
return undefined;
}
// arches 13309
Value w7703(const Call& c) { (void)c;     Value P16_52620 = c[0]; Value l_52621 = c[1]; Value q2_52622 = c[2]; 
const Value t106480 = P16_52620; needObject(t106480); Value c2_52623 = get(t106480, NM(167), SITE(70467));
(void)({ const Value t106481 = c2_52623; invoke(t106481, NM(186), SITE(70468), nullptr, uint32_t(0)); });
for (Walk t106482(l_52621); t106482.next();) { const Value t106483 = listOf(t106482.now()); Value a2_52624 = element(t106483, 0.0); Value b_52625 = element(t106483, 1.0); Value w_52626 = element(t106483, 2.0); Value h4_52627 = element(t106483, 3.0);
{
(void)({ const Value t106484 = c2_52623; ({ const Value t106485[] = {({ const Value t106486 = P16_52620; ({ const Value t106487[] = {a2_52624}; invoke(t106486, NM(122), SITE(70469), t106487, uint32_t(1)); }); }), ({ const Value t106488 = P16_52620; ({ const Value t106489[] = {b_52625}; invoke(t106488, NM(276), SITE(70470), t106489, uint32_t(1)); }); })}; invoke(t106484, NM(193), SITE(70471), t106485, uint32_t(2)); }); });
(void)({ const Value t106490 = c2_52623; ({ const Value t106491[] = {({ const Value t106492 = P16_52620; ({ const Value t106493[] = {a2_52624}; invoke(t106492, NM(122), SITE(70472), t106493, uint32_t(1)); }); }), ({ const Value t106494 = P16_52620; ({ const Value t106495[] = {add(b_52625, Value((num(h4_52627) * 0.72)))}; invoke(t106494, NM(276), SITE(70473), t106495, uint32_t(1)); }); })}; invoke(t106490, NM(192), SITE(70474), t106491, uint32_t(2)); }); });
(void)({ const Value t106496 = c2_52623; ({ const Value t106497[] = {({ const Value t106498 = P16_52620; ({ const Value t106499[] = {add(a2_52624, Value((num(w_52626) * 0.06)))}; invoke(t106498, NM(122), SITE(70475), t106499, uint32_t(1)); }); }), ({ const Value t106500 = P16_52620; ({ const Value t106501[] = {add(b_52625, Value((num(h4_52627) * 0.92)))}; invoke(t106500, NM(276), SITE(70476), t106501, uint32_t(1)); }); }), ({ const Value t106502 = P16_52620; ({ const Value t106503[] = {add(a2_52624, Value((num(w_52626) / 2.0)))}; invoke(t106502, NM(122), SITE(70477), t106503, uint32_t(1)); }); }), ({ const Value t106504 = P16_52620; ({ const Value t106505[] = {add(b_52625, h4_52627)}; invoke(t106504, NM(276), SITE(70478), t106505, uint32_t(1)); }); })}; invoke(t106496, NM(248), SITE(70479), t106497, uint32_t(4)); }); });
(void)({ const Value t106506 = c2_52623; ({ const Value t106507[] = {({ const Value t106508 = P16_52620; ({ const Value t106509[] = {add(a2_52624, Value((num(w_52626) * 0.94)))}; invoke(t106508, NM(122), SITE(70480), t106509, uint32_t(1)); }); }), ({ const Value t106510 = P16_52620; ({ const Value t106511[] = {add(b_52625, Value((num(h4_52627) * 0.92)))}; invoke(t106510, NM(276), SITE(70481), t106511, uint32_t(1)); }); }), ({ const Value t106512 = P16_52620; ({ const Value t106513[] = {add(a2_52624, w_52626)}; invoke(t106512, NM(122), SITE(70482), t106513, uint32_t(1)); }); }), ({ const Value t106514 = P16_52620; ({ const Value t106515[] = {add(b_52625, Value((num(h4_52627) * 0.72)))}; invoke(t106514, NM(276), SITE(70483), t106515, uint32_t(1)); }); })}; invoke(t106506, NM(248), SITE(70484), t106507, uint32_t(4)); }); });
(void)({ const Value t106516 = c2_52623; ({ const Value t106517[] = {({ const Value t106518 = P16_52620; ({ const Value t106519[] = {add(a2_52624, w_52626)}; invoke(t106518, NM(122), SITE(70485), t106519, uint32_t(1)); }); }), ({ const Value t106520 = P16_52620; ({ const Value t106521[] = {b_52625}; invoke(t106520, NM(276), SITE(70486), t106521, uint32_t(1)); }); })}; invoke(t106516, NM(192), SITE(70487), t106517, uint32_t(2)); }); });
(void)({ const Value t106522 = c2_52623; invoke(t106522, NM(191), SITE(70488), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106525 = ({ const Value t106523 = P16_52620; ({ const Value t106524[] = {q2_52622}; invoke(t106523, NM(200), SITE(70489), t106524, uint32_t(1)); }); }); set(c2_52623, NM(27), t106525, SITE(70490)); t106525; });
(void)({ const Value t106526 = c2_52623; invoke(t106526, NM(188), SITE(70491), nullptr, uint32_t(0)); });
return undefined;
}
// before 13575
Value w7727(const Call& c) { Globals& G = *now_; (void)c;     Value K_52721 = c[0]; Value i_52722 = c[1]; Value z_52723 = c[2]; Value wide4_52724 = c[3]; Value more8_52725 = c[4]; 
double m3_52726 = ({ Value t106720 = get(K_52721, NM(208), SITE(70649)); (num(t106720) / num(add(z_52723, get(K_52721, NM(319), SITE(70650))))); }); Value mat5_52727 = ({ const Value t106721[] = {K_52721, z_52723}; call(G.matAt_598, undefined, t106721, uint32_t(2)); }); Value sd_52728 = get(i_52722, NM(144), SITE(70651));
{ Box* e_52729 = box(Value(0.0));
for (bool t106722 = false;; t106722 = true) { if (t106722) { e_52729 = box(e_52729->v); (e_52729->v = Value((num(e_52729->v) + 1.0)));
 } if (!({ Value t106723 = e_52729->v; less(t106723, Value((num(wide4_52724) / 13.0)), 0); })) break;
{
double X_52730 = ({ double t106727 = ({ double t106725 = ({ Value t106724 = get(i_52722, NM(78), SITE(70652)); (num(t106724) - (num(wide4_52724) / 2.0)); }); (t106725 + (num(add(e_52729->v, Value(0.5))) * 13.0)); }); (t106727 + (3.0 * num(({ const Value t106726[] = {sd_52728, e_52729->v, Value(41.0)}; call(G.hash_260, undefined, t106726, uint32_t(3)); })))); });
if (less(({ const Value t106728[] = {sd_52728, e_52729->v, Value(42.0)}; call(G.hash_260, undefined, t106728, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P16_52731 = f140(K_52721, made(SHAPE(38), {({ const Value t106729 = K_52721; ({ const Value t106730[] = {Value(X_52730), z_52723}; invoke(t106729, NM(328), SITE(70653), t106730, uint32_t(2)); }); }), add(({ const Value t106731 = K_52721; ({ const Value t106732[] = {({ const Value t106733 = get(K_52721, NM(79), SITE(70654)); ({ const Value t106734[] = {Value(X_52730), z_52723}; invoke(t106733, NM(54), SITE(70655), t106734, uint32_t(2)); }); }), z_52723}; invoke(t106731, NM(329), SITE(70656), t106732, uint32_t(2)); }); }), Value(1.0)), Value(m3_52726), mat5_52727, ({ const Value t106735 = K_52721; ({ const Value t106736[] = {get(K_52721, NM(49), SITE(70657)), Value(0.5)}; invoke(t106735, NM(268), SITE(70658), t106736, uint32_t(2)); }); }), Value(function(w7728, "r", 1, {sd_52728, Value(reinterpret_cast<uint64_t>(e_52729), 0)}, 2))}), undefined);
if ((({ Value t106739 = ({ const Value t106737 = P16_52731; ({ const Value t106738[] = {Value(0.0)}; invoke(t106737, NM(122), SITE(70659), t106738, uint32_t(1)); }); }); less(t106739, Value((num(get(get(K_52721, NM(84), SITE(70660)), NM(7), SITE(70661))) - 50.0)), 0); }) || ({ Value t106742 = ({ const Value t106740 = P16_52731; ({ const Value t106741[] = {Value(0.0)}; invoke(t106740, NM(122), SITE(70662), t106741, uint32_t(1)); }); }); less(t106742, add(get(K_52721, NM(332), SITE(70663)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t106743[] = {sd_52728, e_52729->v, Value(43.0)}; call(G.hash_260, undefined, t106743, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t106744 = P16_52731; ({ const Value t106745[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t106746[] = {sd_52728, e_52729->v, Value(44.0)}; call(G.hash_260, undefined, t106746, uint32_t(3)); }))))), TX(109), Value(double(i32(num(e_52729->v)) & i32(7.0)))}; invoke(t106744, NM(296), SITE(70664), t106745, uint32_t(5)); }); });
} else {
{
(void)({ const Value t106747 = P16_52731; ({ const Value t106748[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t106747, NM(281), SITE(70665), t106748, uint32_t(3)); }); });
(void)({ const Value t106749 = P16_52731; ({ const Value t106750[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t106749, NM(84), SITE(70666), t106750, uint32_t(5)); }); });
(void)({ const Value t106751 = P16_52731; ({ const Value t106752[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_479, Value(1.0), Value(0.4)}; invoke(t106751, NM(292), SITE(70667), t106752, uint32_t(6)); }); });
(void)({ const Value t106753 = P16_52731; ({ const Value t106754[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_479, Value(0.3), Value(0.4)}; invoke(t106753, NM(294), SITE(70668), t106754, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_52721, NM(198), SITE(70669)), NM(383), SITE(70670)), Value((-16.0)), 1) || less(get(K_52721, NM(140), SITE(70671)), Value(17.0), 1))) {
{ double e_52733 = 0.0;
for (; ({ double t106756 = e_52733; (t106756 < (num(wide4_52724) / 9.0)); }); (e_52733 = (e_52733 + 1.0))) {
{
Value v_52734 = ({ const Value t106757[] = {K_52721, Value((14.0 + (8.0 * num(({ const Value t106758[] = {sd_52728, Value(e_52733), Value(45.0)}; call(G.hash_260, undefined, t106758, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t106759[] = {sd_52728, Value(e_52733), Value(46.0)}; call(G.hash_260, undefined, t106759, uint32_t(3)); })) * 2.0))}; call(G.toFro_486, undefined, t106757, uint32_t(4)); }); double go4_52735 = Jmod(e_52733, 3.0); Value X_52736 = ({ double t106762 = ({ double t106761 = ({ Value t106760 = get(i_52722, NM(78), SITE(70672)); (num(t106760) - (num(wide4_52724) / 2.0)); }); (t106761 + ((e_52733 + 0.5) * 9.0)); }); add(Value(t106762), (truthy(go4_52735) ? get(v_52734, NM(7), SITE(70673)) : Value(0.0))); });
(void)({ const Value t106763 = K_52721; ({ const Value t106764[] = {X_52736, Value(({ double t106766 = (num(z_52723) - 2.0); (t106766 - (2.0 * num(({ const Value t106765[] = {sd_52728, Value(e_52733), Value(47.0)}; call(G.hash_260, undefined, t106765, uint32_t(3)); })))); })), ({ Obj* t106767 = object(4); copyInto(t106767, ({ const Value t106768 = K_52721; ({ const Value t106769[] = {Value(double(i32(num(add(sd_52728, Value((e_52733 * 7.0))))) & i32(4095.0)))}; invoke(t106768, NM(384), SITE(70674), t106769, uint32_t(1)); }); })); t106767->put(NM(152), get(v_52734, NM(152), SITE(70675))); t106767->put(NM(149), (truthy(go4_52735) ? get(v_52734, NM(120), SITE(70676)) : ({ 0.0; undefined; }))); t106767->put(NM(58), ({ const Value t106771 = ({ Value t106770 = listed({Value(0.0), TX(671), TX(2190), Value(0.0), TX(966)}); element(t106770, Jmod(e_52733, 5.0)); }); truthy(t106771) ? t106771 : ({ 0.0; undefined; }); })); Value{t106767}; })}; invoke(t106763, NM(164), SITE(70677), t106764, uint32_t(3)); }); });
}
} }
}
(void)({ Value t106773; t106773 = ({ const Value t106774 = more8_52725; if (t106774.none()) goto L106772; ({ const Value t106775[] = {Value((num(z_52723) - 5.0))}; call(t106774, undefined, t106775, uint32_t(1)); }); }); L106772: t106773; });
return undefined;
}
// day 13896
Value w7749(const Call& c) { (void)c;     Value e_52946 = c[0]; 
return Value(less(get(e_52946, NM(354), SITE(71043)), Value((-4.0)), 1));
}
// bandsOf 14067
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value w_52988 = c[0]; Value s2_52989 = c[1]; 
return ({ const Value t107459 = ({ Value t107458 = G.BANDS_666; element(t107458, ({ const Value t107457[] = {w_52988, s2_52989}; call(G.peopleAt_357, undefined, t107457, uint32_t(2)); })); }); truthy(t107459) ? t107459 : get(G.BANDS_666, NM(2733), SITE(71134)); });
}
// roof 14320
Value w7832(const Call& c) { Globals& G = *now_; (void)c;     Value K_53193 = c[0]; Value i_53194 = c[1]; Value B13_53195 = c[2]; Value T5_53196 = c[3]; Value box10_53197 = c[4]; 
Value F7_53198 = ({ const Value t107999[] = {Value(22.0)}; call(box10_53197, undefined, t107999, uint32_t(1)); }); Value P16_53199 = get(T5_53196, NM(797), SITE(71465)); double y_53200 = 4.55; double w_53201 = 6.4;
(void)({ const Value t108000[] = {K_53193, B13_53195, F7_53198, T5_53196, Value(w_53201), Value(y_53200), Value(y_53200), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under2_690, undefined, t108000, uint32_t(8)); });
(void)({ const Value t108001 = B13_53195; ({ const Value t108002[] = {Value((-w_53201)), Value(y_53200), Value((2.0 * w_53201)), Value(0.42), ({ const Value t108003[] = {G.SHEET_682}; call(P16_53199, undefined, t108003, uint32_t(1)); })}; invoke(t108001, NM(250), SITE(71466), t108002, uint32_t(5)); }); });
(void)({ const Value t108004 = B13_53195; ({ const Value t108005[] = {Value((-w_53201)), Value((y_53200 + 0.13)), Value((2.0 * w_53201)), Value(0.16), ({ const Value t108006[] = {G.BARN_641}; call(P16_53199, undefined, t108006, uint32_t(1)); }), Value(false)}; invoke(t108004, NM(250), SITE(71467), t108005, uint32_t(6)); }); });
(void)({ const Value t108007[] = {K_53193, B13_53195, T5_53196, Value((-6.0)), Value((y_53200 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_688, undefined, t108007, uint32_t(7)); });
(void)({ const Value t108008 = B13_53195; ({ const Value t108009[] = {TX(155), Value((-3.3)), Value((y_53200 + 0.5)), Value(0.58), ({ const Value t108010 = K_53193; ({ const Value t108011[] = {(less(get(get(K_53193, NM(198), SITE(71468)), NM(230), SITE(71469)), Value(0.3), 1) ? G.BARN_641 : ({ const Value t108012[] = {G.BARN_641}; call(P16_53199, undefined, t108012, uint32_t(1)); }))}; invoke(t108010, NM(268), SITE(71470), t108011, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108008, NM(39), SITE(71471), t108009, uint32_t(7)); }); });
return undefined;
}
// foothills 17875
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value X_54981 = c[0]; Value z_54982 = c[1]; Value base10_54983 = c[2]; Value k_54984 = c[3]; Value sd_54985 = c[4]; 
Value q2_54986 = ({ const Value t113378[] = {sd_54985, add(k_54984, Value(40.0)), Value((num(X_54981) / ((num(z_54982) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t113378, uint32_t(3)); }); Value R5_54987 = ({ const Value t113379[] = {sd_54985, k_54984, Value((num(X_54981) / ((num(z_54982) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t113379, uint32_t(3)); }); double off3_54988 = Jmax(0.0, (num(z_54982) - 36.0));
if (less(z_54982, Value(5000.0), 0)) {
return Value(({ Value t113381 = add(base10_54983, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_54988)) / 92.0)))) * (({ double t113380 = (num(R5_54987) * 1.05); (t113380 + (num(q2_54986) * 0.3)); }) + 0.2)))); (num(t113381) - (num(z_54982) * 0.0015)); }));
}
double r_54989 = (1.0 - std::fabs(num(({ const Value t113382[] = {sd_54985, k_54984, Value((num(X_54981) / ((num(z_54982) * 0.3) + 1300.0)))}; call(G.noise_261, undefined, t113382, uint32_t(3)); })))); double r22_54990 = (1.0 - std::fabs(num(({ const Value t113383[] = {sd_54985, add(k_54984, Value(40.0)), Value((num(X_54981) / ((num(z_54982) * 0.09) + 420.0)))}; call(G.noise_261, undefined, t113383, uint32_t(3)); })))); double r32_54991 = (1.0 - std::fabs(num(({ const Value t113384[] = {sd_54985, add(k_54984, Value(60.0)), Value((num(X_54981) / ((num(z_54982) * 0.03) + 120.0)))}; call(G.noise_261, undefined, t113384, uint32_t(3)); }))));
return add(base10_54983, Value((less(z_54982, Value(9000.0), 0) ? ((210.0 + ((420.0 * r_54989) * r_54989)) + (120.0 * r22_54990)) : (less(z_54982, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r_54989) * r_54989)) + ((460.0 * r22_54990) * r22_54990)) + (110.0 * r32_54991)) : (((1250.0 + ((1650.0 * r_54989) * r_54989)) + ((620.0 * r22_54990) * r22_54990)) + (170.0 * r32_54991))))));
}
// fruitstall 19377
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value K_55549 = c[0]; Value q2_55550 = c[1]; Value T5_55551 = c[2]; 
Value P16_55552 = f140(K_55549, T5_55551, undefined); Value doy_55553 = ({ const Value t114563[] = {K_55549}; call(G.doyOf_487, undefined, t114563, uint32_t(1)); }); Value what_55554 = ((less(doy_55553, Value(140.0), 1) && less(doy_55553, Value(176.0), 0)) ? listed({TX(6745), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_55553, Value(215.0), 0) && less(doy_55553, Value(140.0), 1)) ? listed({TX(6746), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_55553, Value(245.0), 0) && less(doy_55553, Value(140.0), 1)) ? listed({TX(6747), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_55553, Value(90.0), 1) && less(doy_55553, Value(141.0), 0)) ? listed({TX(6748), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6749), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t114564 = T5_55551; ({ const Value t114565[] = {get(T5_55551, NM(7), SITE(75791)), get(T5_55551, NM(8), SITE(75792)), Value(2.0)}; invoke(t114564, NM(346), SITE(75793), t114565, uint32_t(3)); }); });
(void)({ const Value t114566 = P16_55552; ({ const Value t114567[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t114566, NM(84), SITE(75794), t114567, uint32_t(5)); }); });
{ double e_55555 = 0.0;
for (; (e_55555 < 6.0); (e_55555 = (e_55555 + 1.0))) {
{
(void)({ const Value t114569 = P16_55552; ({ const Value t114570[] = {Value(((-1.7) + (e_55555 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t114569, NM(84), SITE(75795), t114570, uint32_t(6)); }); });
(void)({ const Value t114571 = P16_55552; ({ const Value t114572[] = {Value(((-1.45) + (e_55555 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_55554, 1.0), Value(false)}; invoke(t114571, NM(283), SITE(75796), t114572, uint32_t(6)); }); });
}
} }
(void)({ const Value t114573 = P16_55552; ({ const Value t114574[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P16_55552, NM(274), SITE(75797)), Value(1.2)}; invoke(t114573, NM(281), SITE(75798), t114574, uint32_t(3)); }); });
(void)({ const Value t114575[] = {P16_55552, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_804, undefined, t114575, uint32_t(9)); });
(void)({ const Value t114576 = P16_55552; ({ const Value t114577[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P16_55552, NM(270), SITE(75799))))))}; invoke(t114576, NM(281), SITE(75800), t114577, uint32_t(3)); }); });
(void)({ const Value t114578 = P16_55552; ({ const Value t114579[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t114578, NM(84), SITE(75801), t114579, uint32_t(5)); }); });
(void)({ const Value t114580 = P16_55552; ({ const Value t114581[] = {element(what_55554, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t114580, NM(39), SITE(75802), t114581, uint32_t(4)); }); });
if (truthy(({ const bool t114585 = less(({ const Value t114582 = T5_55551; ({ const Value t114583[] = {Value(3.0)}; invoke(t114582, NM(165), SITE(75803), t114583, uint32_t(1)); }); }), Value(0.6), 0); !t114585 ? Value(t114585) : ({ const Value t114584[] = {K_55549}; call(G.out_800, undefined, t114584, uint32_t(1)); }); }))) {
{
(void)({ const Value t114586[] = {K_55549, q2_55550, Value((-2.6)), made(SHAPE(231), {Value(1.0)})}; call(G.one2_802, undefined, t114586, uint32_t(4)); });
if (less(({ const Value t114587 = T5_55551; ({ const Value t114588[] = {Value(4.0)}; invoke(t114587, NM(165), SITE(75804), t114588, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114589 = K_55549; ({ const Value t114590[] = {Value((num(get(q2_55550, NM(78), SITE(75805))) - 3.5)), get(q2_55550, NM(146), SITE(75806)), ({ const Value t114591[] = {K_55549, add(get(q2_55550, NM(148), SITE(75807)), Value(3.0)), made(SHAPE(231), {Value(1.0)})}; call(G.kids_488, undefined, t114591, uint32_t(3)); })}; invoke(t114589, NM(164), SITE(75808), t114590, uint32_t(3)); }); });
}
}
}
return undefined;
}
// maytree 19408
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value K_55563 = c[0]; Value q2_55564 = c[1]; Value T5_55565 = c[2]; 
Value P16_55566 = f140(K_55563, T5_55565, undefined); double h4_55567 = 17.0;
{ double e_55568 = 0.0;
for (; (e_55568 < 17.0); (e_55568 = (e_55568 + 1.0))) {
(void)({ const Value t114608 = P16_55566; ({ const Value t114609[] = {listed({listed({listed({Value(0.0), Value(((e_55568 * h4_55567) / 17.0))}), listed({Value(0.0), Value((((e_55568 + 1.0) * h4_55567) / 17.0))})})}), (truthy(double(i32(e_55568) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T5_55565, NM(270), SITE(75816))))))}; invoke(t114608, NM(281), SITE(75817), t114609, uint32_t(3)); }); });
} }
for (Walk t114610(listed({listed({Value((h4_55567 - 1.4)), Value(0.9)}), listed({Value((h4_55567 - 3.4)), Value(1.3)})})); t114610.next();) { const Value t114611 = listOf(t114610.now()); Value b_55569 = element(t114611, 0.0); Value r_55570 = element(t114611, 1.0);
{
(void)({ const Value t114612 = get(P16_55566, NM(167), SITE(75818)); invoke(t114612, NM(186), SITE(75819), nullptr, uint32_t(0)); });
(void)({ const Value t114613 = get(P16_55566, NM(167), SITE(75820)); ({ const Value t114614[] = {({ const Value t114615 = P16_55566; ({ const Value t114616[] = {Value(0.0)}; invoke(t114615, NM(122), SITE(75821), t114616, uint32_t(1)); }); }), ({ const Value t114617 = P16_55566; ({ const Value t114618[] = {b_55569}; invoke(t114617, NM(276), SITE(75822), t114618, uint32_t(1)); }); }), Value((num(r_55570) * num(get(T5_55565, NM(270), SITE(75823))))), Value((0.3 * num(get(T5_55565, NM(270), SITE(75824))))), Value(0.0), Value(0.0), Value(G.TAU7_477)}; invoke(t114613, NM(187), SITE(75825), t114614, uint32_t(7)); }); });
(void)({ Value t114622 = get(P16_55566, NM(167), SITE(75827)); ({ const Value t114621 = ({ const Value t114619 = T5_55565; ({ const Value t114620[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t114619, NM(188), SITE(75826), t114620, uint32_t(1)); }); }); set(t114622, NM(185), t114621, SITE(75828)); t114621; }); });
(void)({ Value t114624 = get(P16_55566, NM(167), SITE(75830)); ({ const double t114623 = Jmax(1.4, (0.26 * num(get(T5_55565, NM(270), SITE(75829))))); set(t114624, NM(189), Value(t114623), SITE(75831)); t114623; }); });
(void)({ const Value t114625 = get(P16_55566, NM(167), SITE(75832)); invoke(t114625, NM(190), SITE(75833), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t114626 = P16_55566; ({ const Value t114627[] = {Value(0.0), Value((h4_55567 - 0.4)), Value(2.4), TX(137), Value(1.0)}; invoke(t114626, NM(296), SITE(75834), t114627, uint32_t(5)); }); });
{ double e_55571 = 0.0;
for (; (e_55571 < 5.0); (e_55571 = (e_55571 + 1.0))) {
for (Walk t114629(listed({Value((-1.0)), Value(1.0)})); t114629.next();) { Value d_55572 = t114629.now();
{
(void)({ const Value t114630 = P16_55566; ({ const Value t114631[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_55571 * 1.7)))}), listed({Value((num(d_55572) * 1.5)), Value((4.6 + (e_55571 * 1.7)))})})}), get(P16_55566, NM(274), SITE(75835)), Value(0.8)}; invoke(t114630, NM(281), SITE(75836), t114631, uint32_t(3)); }); });
(void)({ const Value t114632 = P16_55566; ({ const Value t114633[] = {Value((less(d_55572, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_55571 * 1.7))), Value(0.85), Value(0.9), ({ Value t114635 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t114635, Jmod(({ double t114634 = (e_55571 * 2.0); (t114634 + (less(d_55572, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t114632, NM(84), SITE(75837), t114633, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// pinkpipes 19625
Value w8225(const Call& c) { Globals& G = *now_; (void)c;     Value K_55693 = c[0]; Value q2_55694 = c[1]; Value T5_55695 = c[2]; 
Value P16_55696 = f140(K_55693, T5_55695, undefined); Value l_55697 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t114955 = P16_55696; ({ const Value t114956[] = {listed({l_55697}), get(T5_55695, NM(274), SITE(76021)), Value(Jmax(3.4, (0.5 * num(get(T5_55695, NM(270), SITE(76022))))))}; invoke(t114955, NM(281), SITE(76023), t114956, uint32_t(3)); }); });
(void)({ const Value t114957 = P16_55696; ({ const Value t114958[] = {listed({l_55697}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T5_55695, NM(270), SITE(76024))))))}; invoke(t114957, NM(281), SITE(76025), t114958, uint32_t(3)); }); });
for (Walk t114959(({ const Value t114961 = l_55697; ({ const Value t114962[] = {Value(1.0), Value((-1.0))}; invoke(t114961, NM(237), SITE(76026), t114962, uint32_t(2)); }); })); t114959.next();) { const Value t114960 = listOf(t114959.now()); Value a2_55698 = element(t114960, 0.0); Value b_55699 = element(t114960, 1.0);
(void)({ const Value t114963 = P16_55696; ({ const Value t114964[] = {a2_55698, b_55699, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t114963, NM(267), SITE(76027), t114964, uint32_t(4)); }); });
}
(void)({ const Value t114965 = P16_55696; ({ const Value t114966[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t114965, NM(84), SITE(76028), t114966, uint32_t(5)); }); });
(void)({ const Value t114967 = P16_55696; ({ const Value t114968[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t114967, NM(84), SITE(76029), t114968, uint32_t(5)); }); });
{ double e_55700 = 0.0;
for (; (e_55700 < 4.0); (e_55700 = (e_55700 + 1.0))) {
{
(void)({ const Value t114970 = P16_55696; ({ const Value t114971[] = {Value(((-4.0) + (e_55700 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_55700) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t114970, NM(84), SITE(76030), t114971, uint32_t(6)); }); });
(void)({ const Value t114972 = P16_55696; ({ const Value t114973[] = {listed({listed({listed({Value(((-3.9) + (e_55700 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_55700 * 1.5))), Value(0.7)})})}), get(P16_55696, NM(274), SITE(76031)), Value(0.9)}; invoke(t114972, NM(281), SITE(76032), t114973, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114974[] = {K_55693}; call(G.out_800, undefined, t114974, uint32_t(1)); }))) {
(void)({ const Value t114975 = K_55693; ({ const Value t114976[] = {Value((num(get(q2_55694, NM(78), SITE(76033))) - 0.6)), get(q2_55694, NM(146), SITE(76034)), made(SHAPE(1314), {TX(6756), TX(6756), Value(4.0), TX(6760), TX(968), Value(1.0)})}; invoke(t114975, NM(164), SITE(76035), t114976, uint32_t(3)); }); });
}
return undefined;
}
// species 20231
Value w8269(const Call& c) { (void)c;     Value r_55940 = c[0]; 
return (less(r_55940, Value(0.5), 0) ? listed({TX(109), Value(7.0), Value(13.0)}) : (less(r_55940, Value(0.62), 0) ? listed({TX(1874), Value(13.0), Value(20.0)}) : listed({TX(115), Value(1.5), Value(4.0)})));
}
// two2 21167
Value w8295(const Call& c) { (void)c;     Value o_56023 = c[0]; 
return Value((truthy(get(o_56023, NM(1436), SITE(76472))) ? (((equal(get(o_56023, NM(87), SITE(76465)), Value(12.0)) || equal(get(o_56023, NM(87), SITE(76466)), Value(13.0))) || equal(get(o_56023, NM(87), SITE(76467)), Value(14.0))) || equal(get(o_56023, NM(87), SITE(76468)), Value(20.0))) : ((equal(get(o_56023, NM(87), SITE(76469)), TX(353)) || equal(get(o_56023, NM(87), SITE(76470)), TX(1509))) || equal(get(o_56023, NM(87), SITE(76471)), TX(2065)))));
}
// mix4 26374
Value w8436(const Call& c) { (void)c;     Value a2_56569 = c[0]; Value b_56570 = c[1]; Value t_56571 = c[2]; 
Value x_56573 = f8437(a2_56569); Value y_56574 = f8437(b_56570);
return add(TX(550), ({ const Value t116728 = ({ const Value t116726 = x_56573; ({ const Value t116727[] = {Value(function(w8439, "", 2, {y_56574, t_56571}, 2))}; invoke(t116726, NM(16), SITE(76949), t116727, uint32_t(1)); }); }); ({ const Value t116729[] = {TX(2)}; invoke(t116728, NM(17), SITE(76950), t116729, uint32_t(1)); }); }));
}
// function 27745
Value w8473(const Call& c) { (void)c;   const Value c2_56661 = c.fn->held_()[0];  Value q2_56663 = c[0]; Value i_56664 = c[1]; 
return ({ const Value t116928 = c2_56661; const Value t116929 = element(t116928, (truthy(i_56664) ? TX(134) : TX(135))); ({ const Value t116930[] = {element(q2_56663, 0.0), element(q2_56663, 1.0)}; call(t116929, t116928, t116930, uint32_t(2)); }); });
}
// drop4 29721
Value w8596(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_57102 = c.fn->held_()[0]; const Value t_57099 = c.fn->held_()[1];  Value o_57108 = c[0]; 
(void)({ const Value t118133 = get(self, NM(12), SITE(78181)); ({ const Value t118134[] = {made(SHAPE(1403), {({ const Value t118135 = M7_57102; ({ const Value t118136[] = {o_57108}; invoke(t118135, NM(203), SITE(78182), t118136, uint32_t(1)); }); }), t_57099, Value(3.0)})}; invoke(t118133, NM(2), SITE(78183), t118134, uint32_t(1)); }); });
(void)({ const Value t118137 = M7_57102; ({ const Value t118138[] = {o_57108}; invoke(t118137, NM(533), SITE(78184), t118138, uint32_t(1)); }); });
return undefined;
}
// turn 30327
Value w8648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57360 = c[0]; 
Value T5_57361 = get(self, NM(566), SITE(78919));
for (Walk t118791(get(T5_57361, NM(210), SITE(78920))); t118791.next();) { Value o_57362 = t118791.now();
if ((!truthy(get(o_57362, NM(557), SITE(78921))) && (std::fabs(({ Value t118792 = get(o_57362, NM(78), SITE(78922)); (num(t118792) - num(get(T5_57361, NM(78), SITE(78923)))); })) < 190.0))) {
{
(void)f743(T5_57361, o_57362, dt_57360);
(void)({ Value t118794 = get(o_57362, NM(776), SITE(78925)); ({ const Value t118793 = get(T5_57361, NM(161), SITE(78924)); set(t118794, NM(54), t118793, SITE(78926)); t118793; }); });
}
}
}
(void)({ Value t118798 = ({ const Value t118796 = T5_57361; Value t118795 = get(t118796, NM(776), SITE(78927)); if (!truthy(t118795)) { t118795 = Value(object()); set(t118796, NM(776), t118795, SITE(78928)); } t118795; }); Value t118799 = get(T5_57361, NM(78), SITE(78929)); Value t118800 = get(({ const Value t118797[] = {T5_57361}; call(G.mine2_1145, undefined, t118797, uint32_t(1)); }), NM(8), SITE(78930)); f742(t118798, t118799, t118800, Value(1.0), (0.28 * num(get(T5_57361, NM(59), SITE(78931)))), dt_57360, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// ours 31522
Value w8754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58032 = c[0]; Value v_58033 = c[1]; Value on13_58034 = c[2]; 
Value T5_58035 = get(self, NM(566), SITE(80697));
(void)({ const bool t120521 = false; set(self, NM(1680), Value(t120521), SITE(80698)); t120521; });
if (truthy(get(self, NM(700), SITE(80699)))) {
{
Value c3_58038 = get(self, NM(700), SITE(80700)); Value e_58039 = ({ const Value t120522 = self; ({ const Value t120523[] = {c3_58038, Value(1.0)}; invoke(t120522, NM(1314), SITE(80701), t120523, uint32_t(2)); }); });
if (truthy(({ const bool t120528 = (!truthy(on13_58034) || !truthy(({ const Value t120524 = get(T5_58035, NM(210), SITE(80702)); ({ const Value t120525[] = {c3_58038}; invoke(t120524, NM(311), SITE(80703), t120525, uint32_t(1)); }); }))); t120528 ? Value(t120528) : ({ const Value t120526 = self; ({ const Value t120527[] = {T5_58035, e_58039, Value((2.5 + (num(get(e_58039, NM(194), SITE(80704))) * 0.4)))}; invoke(t120526, NM(2833), SITE(80705), t120527, uint32_t(3)); }); }); }))) {
(void)({ const Value t120529 = null; set(self, NM(700), t120529, SITE(80706)); t120529; });
} else {
if (truthy(({ const Value t120530 = self; ({ const Value t120531[] = {T5_58035, c3_58038}; invoke(t120530, NM(2051), SITE(80707), t120531, uint32_t(2)); }); }))) {
{
(void)({ const Value t120532 = null; set(self, NM(700), t120532, SITE(80708)); t120532; });
({ const Value t120533 = get(self, NM(1890), SITE(80709)); const Value t120535 = get(t120533, NM(2012), SITE(80710)); const double t120536 = (num(t120535) + 1.0); set(t120533, NM(2012), Value(t120536), SITE(80711)); t120536; });
}
} else {
return ({ const Value t120537 = self; ({ const Value t120538[] = {T5_58035, c3_58038}; invoke(t120537, NM(123), SITE(80712), t120538, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on13_58034) || less(v_58033, Value(0.5), 0))) {
return null;
}
Value c2_58036 = null; double d_58037 = 0.0;
for (Walk t120539(get(T5_58035, NM(210), SITE(80713))); t120539.next();) { Value o_58040 = t120539.now();
if (truthy(({ const Value t120546 = ({ const Value t120543 = ({ const Value t120542 = ({ const Value t120541 = ({ const Value t120540[] = {o_58040}; call(G.slow_1174, undefined, t120540, uint32_t(1)); }); !truthy(t120541) ? t120541 : Value(less(get(o_58040, NM(152), SITE(80714)), Value(0.0), 1)); }); !truthy(t120542) ? t120542 : Value(!truthy(get(o_58040, NM(557), SITE(80715)))); }); !truthy(t120543) ? t120543 : Value(less(get(o_58040, NM(78), SITE(80716)), s2_58032, 1)); }); !truthy(t120546) ? t120546 : Value(less(({ const Value t120544 = self; ({ const Value t120545[] = {o_58040}; invoke(t120544, NM(54), SITE(80717), t120545, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_58041 = ({ double t120548 = (num(get(o_58040, NM(78), SITE(80718))) - num(s2_58032)); (t120548 - (num(({ Value t120547 = get(o_58040, NM(59), SITE(80719)); add(t120547, get(T5_58035, NM(59), SITE(80720))); })) / 2.0)); });
if (((((g_58041 > (-0.5)) && (g_58041 < 90.0)) && ({ Value t120549 = add(v_58033, Value(6.0)); less(t120549, get(o_58040, NM(194), SITE(80721)), 1); })) && (!truthy(c2_58036) || (g_58041 < d_58037)))) {
{
(void)(c2_58036 = o_58040);
(void)(d_58037 = g_58041);
}
}
}
}
}
if (!truthy(c2_58036)) {
return null;
}
if (truthy(({ const bool t120553 = ({ double t120550 = d_58037; (t120550 < (9.0 + (Jmax(0.0, (num(v_58033) - num(get(c2_58036, NM(194), SITE(80722))))) * 4.5))); }); !t120553 ? Value(t120553) : ({ const Value t120551 = self; ({ const Value t120552[] = {T5_58035, c2_58036, Value(d_58037), Value(1.2), Value(Jmax(num(v_58033), (num(on13_58034) / 3.6)))}; invoke(t120551, NM(1637), SITE(80723), t120552, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t120554 = c2_58036; set(self, NM(700), t120554, SITE(80724)); t120554; });
({ const Value t120555 = get(self, NM(1890), SITE(80725)); const Value t120557 = get(t120555, NM(2863), SITE(80726)); const double t120558 = (num(t120557) + 1.0); set(t120555, NM(2863), Value(t120558), SITE(80727)); t120558; });
return ({ const Value t120559 = self; ({ const Value t120560[] = {T5_58035, c2_58036}; invoke(t120559, NM(123), SITE(80728), t120560, uint32_t(2)); }); });
}
}
(void)({ const bool t120561 = true; set(self, NM(1680), Value(t120561), SITE(80729)); t120561; });
return null;
}
// wish 31632
Value w8766(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58062 = c[0]; Value p_58063 = c[1]; 
Value v_58064 = (truthy(get(p_58063, NM(633), SITE(80823))) ? get(o_58062, NM(504), SITE(80819)) : Value(({ double t120655 = ({ Value t120653 = ({ const Value t120651 = self; ({ const Value t120652[] = {p_58063}; invoke(t120651, NM(517), SITE(80820), t120652, uint32_t(1)); }); }); (num(t120653) * num(get(o_58062, NM(208), SITE(80821)))); }); (t120655 * num(({ const Value t120654 = get(o_58062, NM(599), SITE(80822)); truthy(t120654) ? t120654 : Value(1.0); }))); })));
if (({ Value t120656 = v_58064; less(t120656, get(o_58062, NM(118), SITE(80824)), 1); })) {
(void)(v_58064 = get(o_58062, NM(118), SITE(80825)));
}
if (truthy(get(p_58063, NM(502), SITE(80826)))) {
(void)(v_58064 = Value(({ Value t120658 = v_58064; Jmin(num(t120658), ({ double t120657 = (num(get(p_58063, NM(502), SITE(80827))) / 3.6); (t120657 * num(get(o_58062, NM(516), SITE(80828)))); })); })));
}
if (less(get(p_58063, NM(518), SITE(80829)), Value(0.0001), 1)) {
(void)(v_58064 = Value(({ Value t120660 = v_58064; Jmin(num(t120660), std::sqrt(({ Value t120659 = get(o_58062, NM(123), SITE(80830)); (num(t120659) / num(get(p_58063, NM(518), SITE(80831)))); }))); })));
}
return Value(({ Value t120665 = v_58064; (num(t120665) * (1.0 - num(({ const Value t120664 = ({ Value t120662; t120662 = ({ const Value t120663 = get(get(self, NM(4), SITE(80832)), NM(442), SITE(80833)); if (t120663.none()) goto L120661; get(t120663, NM(517), SITE(80834)); }); L120661: t120662; }); truthy(t120664) ? t120664 : Value(0.0); })))); }));
}
// function 32484
Value w8818(const Call& c) { (void)c;   const Value o_58382 = c.fn->held_()[0]; const Value q2_58385 = c.fn->held_()[1];  Value x_58454 = c[0]; 
if (truthy(({ const Value t122169 = ({ const Value t122167 = ({ const bool t122165 = (equal(x_58454, o_58382) || ({ Value t122164 = get(x_58454, NM(152), SITE(82618)); !equal(t122164, get(o_58382, NM(152), SITE(82619))); })); t122165 ? Value(t122165) : get(x_58454, NM(557), SITE(82620)); }); truthy(t122167) ? t122167 : Value(({ Value t122166 = get(x_58454, NM(194), SITE(82621)); less(t122166, add(get(o_58382, NM(194), SITE(82622)), Value(2.0)), 0); })); }); truthy(t122169) ? t122169 : Value(less((less(get(x_58454, NM(152), SITE(82626)), Value(0.0), 1) ? get(x_58454, NM(54), SITE(82623)) : ({ Value t122168 = get(x_58454, NM(54), SITE(82624)); add(t122168, get(q2_58385, NM(270), SITE(82625))); })), Value(0.5), 1)); }))) {
return Value(false);
}
double g_58455 = ({ double t122173 = ({ double t122171 = ({ Value t122170 = get(o_58382, NM(78), SITE(82627)); (num(t122170) - num(get(x_58454, NM(78), SITE(82628)))); }); (t122171 * num(get(o_58382, NM(152), SITE(82629)))); }); (t122173 - (num(({ Value t122172 = get(o_58382, NM(59), SITE(82630)); add(t122172, get(x_58454, NM(59), SITE(82631))); })) / 2.0)); });
return Value(((g_58455 > (-1.0)) && ((g_58455 / ({ Value t122174 = get(x_58454, NM(194), SITE(82632)); (num(t122174) - num(get(o_58382, NM(194), SITE(82633)))); })) < 3.2)));
}
// at 32803
Value w8832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58563 = c[0]; 
double q2_58564 = double(i32(num(i_58563)) & i32(1023.0));
if (equal(element(get(self, NM(148), SITE(83057)), q2_58564), i_58563)) {
return element(get(self, NM(209), SITE(83058)), q2_58564);
}
const Value t122526 = self; needObject(t122526); Value R5_58565 = get(t122526, NM(129), SITE(83059)); Value dx_58566 = get(t122526, NM(272), SITE(83060)); Value sd_58567 = get(t122526, NM(1638), SITE(83061)); Value n3_58568 = get(t122526, NM(153), SITE(83062)); double X_58569 = (num(i_58563) * num(dx_58566)); double c2_58570 = std::floor((X_58569 / num(get(R5_58565, NM(335), SITE(83063)))));
double h4_58571 = (-1000000000.0);
{ double e_58576 = (c2_58570 - 2.0);
for (; (e_58576 <= (c2_58570 + 2.0)); (e_58576 = (e_58576 + 1.0))) {
{
Value p_58577 = ({ const Value t122528 = self; ({ const Value t122529[] = {Value(e_58576)}; invoke(t122528, NM(452), SITE(83064), t122529, uint32_t(1)); }); }); double d_58578 = (X_58569 - num(get(p_58577, NM(122), SITE(83065)))); Value w_58579 = ((d_58578 < 0.0) ? get(p_58577, NM(210), SITE(83066)) : get(p_58577, NM(165), SITE(83067)));
double u_58580 = (std::fabs(d_58578) / num(w_58579)); double y_58581 = ({ Value t122532 = get(p_58577, NM(209), SITE(83068)); (num(t122532) - ({ double t122531 = ({ Value t122530 = get(p_58577, NM(209), SITE(83069)); (num(t122530) - num(get(R5_58565, NM(215), SITE(83070)))); }); (t122531 * Jpow(Jmin(1.6, u_58580), num(get(p_58577, NM(259), SITE(83071))))); })); });
if ((equal(get(p_58577, NM(57), SITE(83072)), TX(664)) && (std::fabs(d_58578) < (num(get(R5_58565, NM(335), SITE(83073))) * 0.3)))) {
{
double t_58582 = std::floor((((d_58578 / num(get(R5_58565, NM(335), SITE(83074)))) + 0.3) / 0.12)); double f3_58583 = Jmod((((d_58578 / num(get(R5_58565, NM(335), SITE(83075)))) + 0.3) / 0.12), 1.0);
(void)(y_58581 = ({ double t122535 = y_58581; Jmax(t122535, (({ double t122534 = (num(get(p_58577, NM(209), SITE(83076))) - 90.0); (t122534 - (260.0 * num(({ const Value t122533[] = {sd_58567, add(Value(1290.0), get(p_58577, NM(148), SITE(83077))), Value(t_58582)}; call(G.hash_260, undefined, t122533, uint32_t(3)); })))); }) - ((f3_58583 > 0.74) ? 420.0 : ((f3_58583 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_58583 - 0.4))))))); }));
}
}
(void)(h4_58571 = ({ double t122536 = h4_58571; Jmax(t122536, y_58581); }));
}
} }
double s2_58572 = (num(get(R5_58565, NM(335), SITE(83078))) / 9.0); double r12_58573 = (1.0 - std::fabs(num(({ const Value t122537[] = {sd_58567, add(Value(1240.0), n3_58568), Value((X_58569 / s2_58572))}; call(G.noise_261, undefined, t122537, uint32_t(3)); })))); double r22_58574 = (1.0 - std::fabs(num(({ const Value t122538[] = {sd_58567, add(Value(1260.0), n3_58568), Value((X_58569 / (s2_58572 * 0.36)))}; call(G.noise_261, undefined, t122538, uint32_t(3)); })))); double k_58575 = ({ double t122540 = ({ Value t122539 = get(R5_58565, NM(460), SITE(83079)); (num(t122539) - num(get(R5_58565, NM(215), SITE(83080)))); }); (t122540 * (truthy(get(R5_58565, NM(15), SITE(83081))) ? 0.05 : 0.1)); });
(void)(h4_58571 = (h4_58571 + ((k_58575 * ((r12_58573 * r12_58573) - 0.5)) + ((k_58575 * 0.55) * (r22_58574 - 0.6)))));
(void)({ const Value t122541 = i_58563; put(get(self, NM(148), SITE(83082)), Value(q2_58564), t122541); t122541; });
(void)({ Value t122543 = get(self, NM(209), SITE(83083)); ({ const double t122542 = h4_58571; put(t122543, Value(q2_58564), Value(t122542)); t122542; }); });
return Value(h4_58571);
}
// under 33190
Value w8878(const Call& c) { Globals& G = *now_; (void)c;     Value t_58657 = c[0]; 
return made(SHAPE(1455), {Value(0.14), Value(((-num(G.PI3_1216)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t122651[] = {Value((num(t_58657) * 5.0))}; call(G.sin2_1211, undefined, t122651, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// sitguitar 33214
Value w8887(const Call& c) { Globals& G = *now_; (void)c;     Value t_58671 = c[0]; 
return made(SHAPE(1453), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t122681[] = {Value((num(t_58671) * 9.0))}; call(G.sin2_1211, undefined, t122681, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t122682[] = {Value((num(t_58671) * 2.0))}; call(G.sin2_1211, undefined, t122682, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t122683[] = {Value(0.0), ({ const Value t122684[] = {Value((num(t_58671) * 9.0))}; call(G.sin2_1211, undefined, t122684, uint32_t(1)); })}; call(G.max2_1214, undefined, t122683, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t122685[] = {Value((num(t_58671) * 4.5))}; call(G.sin2_1211, undefined, t122685, uint32_t(1)); })))))});
}
// heavy 33248
Value w8909(const Call& c) { (void)c;      
return made(SHAPE(934), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// between 36152
Value w8994(const Call& c) { (void)c;     Value a2_58912 = c[0]; Value b_58913 = c[1]; Value k_58914 = c[2]; 
return (less(k_58914, Value(0.0), 2) ? a2_58912 : (less(k_58914, Value(1.0), 3) ? b_58913 : ({ const Value t123068 = a2_58912; ({ const Value t123069[] = {Value(function(w8995, "", 2, {b_58913, k_58914}, 2))}; invoke(t123068, NM(16), SITE(83196), t123069, uint32_t(1)); }); })));
}
// function 36588
Value w9004(const Call& c) { Globals& G = *now_; (void)c;     Value X_58960 = c[0]; 
return ({ const Value t123190[] = {G.TOP2_1305, X_58960}; call(G.at3_1307, undefined, t123190, uint32_t(2)); });
}
// ridge 36992
Value w9020(const Call& c) { (void)c;     Value s2_59011 = c[0]; Value high4_59012 = c[1]; 
Value n3_59013 = ({ const Value t123248 = ({ const Value t123247 = ({ const Value t123245 = s2_59011; ({ const Value t123246[] = {regex(TX(6950), "g")}; invoke(t123245, NM(602), SITE(83291), t123246, uint32_t(1)); }); }); truthy(t123247) ? t123247 : Value(array()); }); ({ const Value t123249[] = {global(NM(601), SITE(83292))}; invoke(t123248, NM(16), SITE(83293), t123249, uint32_t(1)); }); });
double y_59014 = 0.0;
{ double i_59015 = 0.0;
for (; ({ double t123251 = (i_59015 + 1.0); less(Value(t123251), lengthOf(n3_59013, SITE(83294)), 0); }); (void)(i_59015 = (i_59015 + 2.0))) {
if ((({ Value t123252 = element(n3_59013, i_59015); less(t123252, Value(((-0.5) * num(high4_59012))), 1); }) && ({ Value t123253 = element(n3_59013, i_59015); less(t123253, Value((0.12 * num(high4_59012))), 0); }))) {
(void)(y_59014 = ({ double t123254 = y_59014; Jmax(t123254, num(element(n3_59013, (i_59015 + 1.0)))); }));
}
} }
return Value(y_59014);
}
// function 38641
Value w9164(const Call& c) { (void)c;     Value v_59611 = c[0]; 
return Value((num(v_59611) * 0.8));
}
// function 39384
Value w9217(const Call& c) { (void)c;   const Value but_59847 = c.fn->held_()[0]; const Value lane3_59844 = c.fn->held_()[1];  Value g_59856 = c[0]; 
return Value(((!equal(g_59856, but_59847) && equal(get(g_59856, NM(553), SITE(84872)), lane3_59844)) && !truthy(get(g_59856, NM(1073), SITE(84873)))));
}
// snack 43940
Value w9326(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60215 = c[0]; 
Value L3_60216 = get(get(S37_60215, NM(581), SITE(86114)), NM(79), SITE(86115)); Value l_60217 = ({ Arr* t127039 = array(1); spread(t127039, G.FOOD_1519); Value{t127039}; });
if (less(get(get(S37_60215, NM(581), SITE(86116)), NM(142), SITE(86117)), Value(10.0), 0)) {
(void)({ const Value t127040 = l_60217; ({ const Value t127041[] = {Value(4.0), Value(1.0)}; invoke(t127040, NM(349), SITE(86118), t127041, uint32_t(2)); }); });
}
if ((equal(L3_60216, TX(36)) || equal(L3_60216, TX(43)))) {
(void)({ const Value t127042 = l_60217; ({ const Value t127043[] = {listed({TX(1024), TX(1016)}), listed({TX(1042), TX(1015)})}; invoke(t127042, NM(2), SITE(86119), t127043, uint32_t(2)); }); });
}
if (equal(L3_60216, TX(97))) {
(void)({ const Value t127044 = l_60217; ({ const Value t127045[] = {listed({TX(1173), TX(1016)}), listed({TX(1030), TX(1016)}), listed({TX(1180), TX(1016)})}; invoke(t127044, NM(2), SITE(86120), t127045, uint32_t(3)); }); });
}
if (equal(L3_60216, TX(164))) {
(void)({ const Value t127046 = l_60217; ({ const Value t127047[] = {listed({TX(1173), TX(1016)}), listed({TX(890), TX(1304)}), listed({TX(1180), TX(1016)})}; invoke(t127046, NM(2), SITE(86121), t127047, uint32_t(3)); }); });
}
if (equal(L3_60216, TX(80))) {
(void)({ const Value t127048 = l_60217; ({ const Value t127049[] = {listed({TX(1030), TX(1016)}), listed({TX(1180), TX(1016)})}; invoke(t127048, NM(2), SITE(86122), t127049, uint32_t(2)); }); });
}
if (equal(L3_60216, TX(34))) {
(void)({ const Value t127050 = l_60217; ({ const Value t127051[] = {listed({TX(890), TX(1304)}), listed({TX(1180), TX(1016)})}; invoke(t127050, NM(2), SITE(86123), t127051, uint32_t(2)); }); });
}
return ({ const Value t127052 = S37_60215; ({ const Value t127053[] = {l_60217}; invoke(t127052, NM(1066), SITE(86124), t127053, uint32_t(1)); }); });
}
// function 44794
static Sleeper g9374(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60362 = c[0]; 
if (!truthy(get(S37_60362, NM(997), SITE(86962)))) {
co_return undefined;
}
Value k_60363 = ({ const Value t128241 = S37_60362; ({ const Value t128242[] = {({ const Value t128243 = S37_60362; ({ const Value t128244[] = {TX(1293), TX(1062), TX(1469)}; invoke(t128243, NM(1066), SITE(86963), t128244, uint32_t(3)); }); }), TX(13)}; invoke(t128241, NM(1067), SITE(86964), t128242, uint32_t(2)); }); }); Value m3_60364 = ({ const Value t128245 = S37_60362; ({ const Value t128246[] = {({ const Value t128247 = S37_60362; ({ const Value t128248[] = {TX(1236), TX(1013), TX(40)}; invoke(t128247, NM(1066), SITE(86965), t128248, uint32_t(3)); }); }), TX(13)}; invoke(t128245, NM(1067), SITE(86966), t128246, uint32_t(2)); }); });
(void)({ const Value t128249 = m3_60364; const Value t128251 = get(t128249, NM(7), SITE(86967)); const double t128252 = (num(t128251) - 1.4); set(t128249, NM(7), Value(t128252), SITE(86968)); t128252; });
(void)({ const Value t128253 = S37_60362; ({ const Value t128254[] = {({ const Value t128255 = m3_60364; ({ const Value t128256[] = {Value((({ Value t128257 = get(get(S37_60362, NM(997), SITE(86969)), NM(7), SITE(86970)); (num(t128257) - (num(get(get(S37_60362, NM(997), SITE(86971)), NM(59), SITE(86972))) / 2.0)); }) - 1.6)), get(G.Z_1512, NM(224), SITE(86973))}; invoke(t128255, NM(1065), SITE(86974), t128256, uint32_t(2)); }); })}; invoke(t128253, NM(348), SITE(86975), t128254, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128258 = k_60363; ({ const Value t128259[] = {Value((({ Value t128260 = get(get(S37_60362, NM(997), SITE(86976)), NM(7), SITE(86977)); (num(t128260) - (num(get(get(S37_60362, NM(997), SITE(86978)), NM(59), SITE(86979))) / 2.0)); }) - 0.5)), get(G.Z_1512, NM(224), SITE(86980)), made(SHAPE(240), {Value(true)})}; invoke(t128258, NM(1065), SITE(86981), t128259, uint32_t(3)); }); })});
(void)({ const double t128261 = 1.0; set(k_60363, NM(152), Value(t128261), SITE(86982)); t128261; });
(void)(co_await Each{({ const Value t128262 = k_60363; ({ const Value t128263[] = {TX(817), Value(2.5)}; invoke(t128262, NM(1069), SITE(86983), t128263, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128264 = k_60363; ({ const Value t128265[] = {TX(1299), Value(3.0)}; invoke(t128264, NM(1069), SITE(86984), t128265, uint32_t(2)); }); })});
Value t_60365 = Value(0.0);
while ((less(t_60365, Value(5.0), 0) && less(get(get(S37_60362, NM(581), SITE(86985)), NM(1091), SITE(86986)), Value(0.5), 0))) {
(void)(t_60365 = ({ Value t128266 = t_60365; add(t128266, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_60362, NM(581), SITE(86987)), NM(1091), SITE(86988)), Value(0.5), 3)) {
{
(void)({ const Value t128267 = S37_60362; ({ const Value t128268[] = {TX(1307), Value((-16.0)), k_60363}; invoke(t128267, NM(1051), SITE(86989), t128268, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128269 = k_60363; ({ const Value t128270[] = {TX(1130), Value(3.0)}; invoke(t128269, NM(1069), SITE(86990), t128270, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t128271 = k_60363; ({ const Value t128272[] = {TX(1308), Value(2.0)}; invoke(t128271, NM(1069), SITE(86991), t128272, uint32_t(2)); }); })});
}
(void)({ const double t128273 = 1.0; set(m3_60364, NM(152), Value(t128273), SITE(86992)); t128273; });
(void)(co_await Each{({ const Value t128274 = m3_60364; ({ const Value t128275[] = {TX(1308), Value(1.6)}; invoke(t128274, NM(1069), SITE(86993), t128275, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128276 = S37_60362; ({ const Value t128277[] = {({ const Value t128278 = k_60363; ({ const Value t128279[] = {Value((-1.0))}; invoke(t128278, NM(585), SITE(86994), t128279, uint32_t(1)); }); }), ({ const Value t128280 = m3_60364; ({ const Value t128281[] = {Value((-1.0))}; invoke(t128280, NM(585), SITE(86995), t128281, uint32_t(1)); }); })}; invoke(t128276, NM(305), SITE(86996), t128277, uint32_t(2)); }); })});
co_return undefined;
}
Value w9374(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9374(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group5 45210
Value w9421(const Call& c) { (void)c;     Value S37_60489 = c[0]; Value who3_60490 = c[1]; Value n3_60491 = c[2]; Value t129092 = c[3]; if (t129092.undef()) t129092 = TX(13); Value from3_60492 = t129092; Value t129093 = c[4]; if (t129093.undef()) t129093 = Value(1.0); Value gap3_60493 = t129093; 
return ({ const Value t129094 = global(NM(181), SITE(87561)); ({ const Value t129095[] = {made(SHAPE(12), {n3_60491}), Value(function(w9422, "", 2, {S37_60489, who3_60490, from3_60492, gap3_60493}, 2))}; invoke(t129094, NM(139), SITE(87562), t129095, uint32_t(2)); }); });
}
// function 46000
Value w9438(const Call& c) { (void)c;   const Value R5_60566 = c.fn->held_()[0];   
return Value(less(get(R5_60566, NM(404), SITE(87731)), Value(0.05), 0));
}
// function 46726
Value w9534(const Call& c) { (void)c;     Value S37_60864 = c[0]; 
return get(S37_60864, NM(331), SITE(88700));
}
// dab 49507
Value w9880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62319 = c[0]; Value o_62320 = c[1]; Value r_62321 = c[2]; Value long4_62322 = c[3]; Value id_62323 = c[4]; 
Value c2_62324 = Value(array()); Value p_62325 = Value(array()); double n3_62326 = 7.0;
{ double i_62327 = 0.0;
for (; (i_62327 < n3_62326); (i_62327 = (i_62327 + 1.0))) {
{
double a2_62328 = ((({ double t133288 = i_62327; (t133288 + (0.3 * num(({ const Value t133286 = self; ({ const Value t133287[] = {Value(204.0), id_62323, Value(i_62327)}; invoke(t133286, NM(209), SITE(90709), t133287, uint32_t(3)); }); })))); }) / n3_62326) * 6.283); double q2_62329 = (num(r_62321) * (0.74 + (0.42 * num(({ const Value t133289 = self; ({ const Value t133290[] = {Value(205.0), id_62323, Value(i_62327)}; invoke(t133289, NM(209), SITE(90710), t133290, uint32_t(3)); }); })))));
(void)({ const Value t133291 = c2_62324; ({ const Value t133292[] = {listed({add(X_62319, Value(((std::cos(a2_62328) * q2_62329) * num(long4_62322)))), add(o_62320, Value((num(({ const Value t133293[] = {Value(a2_62328)}; call(G.sin8_1623, undefined, t133293, uint32_t(1)); })) * q2_62329)))})}; invoke(t133291, NM(2), SITE(90711), t133292, uint32_t(1)); }); });
}
} }
{ Box* i_62330 = box(Value(0.0));
for (bool t133294 = false;; t133294 = true) { if (t133294) { i_62330 = box(i_62330->v); (i_62330->v = Value((num(i_62330->v) + 1.0)));
 } if (!less(i_62330->v, Value(n3_62326), 0)) break;
{
Value a2_62331 = element(c2_62324, i_62330->v); Value b_62332 = element(c2_62324, Jmod(num(add(i_62330->v, Value(1.0))), n3_62326));
for (Walk t133295(listed({Value(0.2), Value(0.5), Value(0.8)})); t133295.next();) { Value u_62333 = t133295.now();
(void)({ const Value t133296 = p_62325; ({ const Value t133297[] = {(equal(u_62333, Value(0.5)) ? ({ const Value t133298 = a2_62331; ({ const Value t133299[] = {Value(function(w9881, "", 2, {b_62332, c2_62324, Value(reinterpret_cast<uint64_t>(i_62330), 0), Value(n3_62326)}, 2))}; invoke(t133298, NM(16), SITE(90712), t133299, uint32_t(1)); }); }) : ({ const Value t133300 = a2_62331; ({ const Value t133301[] = {Value(function(w9882, "", 2, {b_62332, u_62333, c2_62324, Value(reinterpret_cast<uint64_t>(i_62330), 0), Value(n3_62326)}, 2))}; invoke(t133300, NM(16), SITE(90713), t133301, uint32_t(1)); }); }))}; invoke(t133296, NM(2), SITE(90714), t133297, uint32_t(1)); }); });
}
}
} }
return p_62325;
}
// function 49582
Value w9898(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_62417 = c.fn->held_()[0]; const Value k_62418 = c.fn->held_()[1];   
Value out10_62419 = Value(array()); double S03_62420 = (num(j_62417) * G.CELL7_1613);
Value from3_62421 = null;
{ double s2_62422 = S03_62420;
for (; ({ double t133466 = s2_62422; (t133466 <= ((S03_62420 + G.CELL7_1613) + 0.01)); }); (void)(s2_62422 = (s2_62422 + 0.5))) {
{
bool gone2_62423 = (({ double t133467 = s2_62422; (t133467 < (S03_62420 + G.CELL7_1613)); }) && ({ Value t133472 = ({ const Value t133468[] = {Value(s2_62422), k_62418}; call(G.worn2_1632, undefined, t133468, uint32_t(2)); }); less(t133472, Value((1.0 - num(({ const Value t133469[] = {get(({ const Value t133470 = self; ({ const Value t133471[] = {Value(s2_62422)}; invoke(t133470, NM(130), SITE(90760), t133471, uint32_t(1)); }); }), NM(302), SITE(90761))}; call(G.lost_1633, undefined, t133469, uint32_t(1)); })))), 1); }));
if ((gone2_62423 && equal(from3_62421, null))) {
(void)(from3_62421 = Value(s2_62422));
}
if ((!gone2_62423 && !equal(from3_62421, null))) {
{
(void)({ const Value t133473 = out10_62419; ({ const Value t133474[] = {listed({from3_62421, Value(s2_62422)})}; invoke(t133473, NM(2), SITE(90762), t133474, uint32_t(1)); }); });
(void)(from3_62421 = null);
}
}
}
} }
return out10_62419;
}
// relight 50984
static Sleeper g10001(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t134588(({ Arr* t134589 = array(1); spread(t134589, ({ const Value t134590 = get(self, NM(472), SITE(91132)); invoke(t134590, NM(1336), SITE(91133), nullptr, uint32_t(0)); })); Value{t134589}; })); t134588.next();) { Value q2_63174 = t134588.now();
{
if ((((!truthy(get(q2_63174, NM(134), SITE(91134))) || !truthy(get(q2_63174, NM(834), SITE(91135)))) || ({ Value t134591 = get(q2_63174, NM(2958), SITE(91136)); !equal(t134591, get(self, NM(153), SITE(91137))); })) || !truthy(get(q2_63174, NM(247), SITE(91138))))) {
continue;
}
(void)({ const Value t134592 = made(SHAPE(1603), {q2_63174, Value(0.0)}); set(self, NM(2951), t134592, SITE(91139)); t134592; });
(void)({ const Value t134593 = self; ({ const Value t134594[] = {q2_63174}; invoke(t134593, NM(274), SITE(91140), t134594, uint32_t(1)); }); });
Value h4_63175 = get(self, NM(1779), SITE(91141)); Value now4_63176 = ({ Arr* t134595 = array(6); spread(t134595, ({ const Value t134596 = get(self, NM(2954), SITE(91142)); ({ const Value t134597[] = {Value(function(w10002, "", 2, {}, 2))}; invoke(t134596, NM(53), SITE(91143), t134597, uint32_t(1)); }); })); t134595->push(Value((90.0 * num(get(h4_63175, NM(1181), SITE(91144)))))); t134595->push(Value((90.0 * num(get(h4_63175, NM(1182), SITE(91145)))))); t134595->push(Value((90.0 * num(get(h4_63175, NM(1183), SITE(91146)))))); t134595->push(Value((200.0 * num(get(h4_63175, NM(793), SITE(91147)))))); t134595->push(Value((200.0 * num(get(h4_63175, NM(1184), SITE(91148)))))); Value{t134595}; });
if (truthy(({ const Value t134602 = ({ const Value t134599 = get(q2_63174, NM(2960), SITE(91149)); !truthy(t134599) ? t134599 : Value(({ Value t134598 = get(get(q2_63174, NM(2960), SITE(91150)), NM(334), SITE(91151)); equal(t134598, get(q2_63174, NM(134), SITE(91152))); })); }); !truthy(t134602) ? t134602 : ({ const Value t134600 = now4_63176; ({ const Value t134601[] = {Value(function(w10003, "", 2, {q2_63174}, 2))}; invoke(t134600, NM(336), SITE(91153), t134601, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t134603 = null; set(self, NM(2951), t134603, SITE(91154)); t134603; });
continue;
}
}
(void)({ const Value t134604 = now4_63176; set(q2_63174, NM(2960), t134604, SITE(91155)); t134604; });
(void)({ const Value t134605 = get(q2_63174, NM(134), SITE(91156)); set(now4_63176, NM(334), t134605, SITE(91157)); t134605; });
Value img_63177 = ({ const Value t134606 = self; ({ const Value t134607[] = {q2_63174}; invoke(t134606, NM(858), SITE(91158), t134607, uint32_t(1)); }); });
if (truthy(img_63177)) {
{
(void)({ const Value t134608[] = {get(q2_63174, NM(134), SITE(91159)), get(q2_63174, NM(135), SITE(91160)), Value(0.0), get(img_63177, NM(591), SITE(91161)), get(self, NM(2954), SITE(91162)), get(self, NM(1779), SITE(91163)), Value(0.0), Value(({ Value t134609 = get(q2_63174, NM(786), SITE(91164)); (num(t134609) * num(get(q2_63174, NM(1193), SITE(91165)))); }))}; call(G.tint3_6693, undefined, t134608, uint32_t(8)); });
(void)({ const Value t134610 = self; ({ const Value t134611[] = {q2_63174, made(SHAPE(1604), {q2_63174, img_63177, get(get(self, NM(2951), SITE(91166)), NM(153), SITE(91167)), Value(0.0)})}; invoke(t134610, NM(589), SITE(91168), t134611, uint32_t(2)); }); });
}
}
(void)({ const Value t134612 = null; set(self, NM(2951), t134612, SITE(91169)); t134612; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w10001(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g10001(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 52261
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63517 = c[0]; 
return ({ const Value t135867[] = {get(q2_63517, NM(159), SITE(92340)), Value(0.7), Value(0.95)}; call(G.ease_259, undefined, t135867, uint32_t(3)); });
}
// function 52727
Value w10110(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_63705 = c.fn->held_()[0]; const double blow3_63716 = num(c.fn->held_()[1]); const Value wh_63719 = c.fn->held_()[2]; const Value q2_63709 = c.fn->held_()[3]; const Value L3_63707 = c.fn->held_()[4]; const Value h4_63712 = c.fn->held_()[5]; const Value time_63708 = c.fn->held_()[6]; const Value P16_63710 = c.fn->held_()[7]; const Value K_63701 = c.fn->held_()[8]; const Value st4_63713 = c.fn->held_()[9];   
(void)({ const Value t136592 = c2_63705; invoke(t136592, NM(186), SITE(92905), nullptr, uint32_t(0)); });
(void)({ const Value t136593 = c2_63705; ({ const Value t136594[] = {Value((-3.0)), Value(0.0)}; invoke(t136593, NM(193), SITE(92906), t136594, uint32_t(2)); }); });
(void)({ const Value t136595 = c2_63705; ({ const Value t136596[] = {Value((-3.0)), Value(1.95)}; invoke(t136595, NM(192), SITE(92907), t136596, uint32_t(2)); }); });
(void)({ const Value t136597 = c2_63705; ({ const Value t136598[] = {Value(3.0), Value(0.0)}; invoke(t136597, NM(193), SITE(92908), t136598, uint32_t(2)); }); });
(void)({ const Value t136599 = c2_63705; ({ const Value t136600[] = {Value(3.0), Value(1.95)}; invoke(t136599, NM(192), SITE(92909), t136600, uint32_t(2)); }); });
(void)({ const Value t136601 = c2_63705; ({ const Value t136602[] = {Value((-3.0)), Value(1.9)}; invoke(t136601, NM(193), SITE(92910), t136602, uint32_t(2)); }); });
(void)({ const Value t136603 = c2_63705; ({ const Value t136604[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_63716)))), Value(3.0), Value(1.9)}; invoke(t136603, NM(248), SITE(92911), t136604, uint32_t(4)); }); });
(void)({ const Value t136605 = c2_63705; invoke(t136605, NM(190), SITE(92912), nullptr, uint32_t(0)); });
double hung3_63734 = ({ double t136609 = ({ double t136608 = (1.0 - num(wh_63719)); (t136608 * (1.0 - ({ Value t136607 = ({ const Value t136606[] = {get(q2_63709, NM(141), SITE(92913)), Value(0.15), Value(0.35)}; call(G.ease_259, undefined, t136606, uint32_t(3)); }); (num(t136607) * f10108(0.1, 0.25, undefined, st4_63713)); }))); }); (t136609 * f10108(0.6, 0.9, get(L3_63707, NM(230), SITE(92914)), st4_63713)); });
if ((hung3_63734 < 0.02)) {
return undefined;
}
double n3_63735 = 5.0; double last4_63736 = double(i32((num(({ const Value t136610[] = {Value(3.0)}; call(h4_63712, undefined, t136610, uint32_t(1)); })) * n3_63735)) | i32(0.0));
{ double j_63737 = 0.0;
for (; (j_63737 < n3_63735); (j_63737 = (j_63737 + 1.0))) {
{
Value k_63738 = ((j_63737 == last4_63736) ? Value(3.0) : ({ Value t136614 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t136614, Jmod(({ double t136613 = j_63737; (t136613 + double(i32((num(({ const Value t136612[] = {Value(9.0)}; call(h4_63712, undefined, t136612, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_63739 = ((j_63737 == last4_63736) ? 1.4 : (0.3 + (0.5 * num(({ const Value t136615[] = {Value((20.0 + j_63737))}; call(h4_63712, undefined, t136615, uint32_t(1)); })))));
double a__63740 = (hung3_63734 * f10108((gone2_63739 - 0.05), gone2_63739, undefined, st4_63713));
if ((a__63740 < 0.02)) {
continue;
}
double X_63741 = ((-2.2) + (j_63737 * 1.1));
(void)({ const Value t136616 = c2_63705; invoke(t136616, NM(35), SITE(92915), nullptr, uint32_t(0)); });
(void)({ const double t136617 = a__63740; set(c2_63705, NM(30), Value(t136617), SITE(92916)); t136617; });
(void)({ const Value t136618 = c2_63705; ({ const Value t136619[] = {Value(X_63741), Value((1.76 + (0.02 * Jpow((j_63737 - 2.0), 2.0))))}; invoke(t136618, NM(207), SITE(92917), t136619, uint32_t(2)); }); });
double a2_63742 = ({ double t136622 = (blow3_63716 * (1.25 + (0.2 * std::sin(({ double t136620 = (num(time_63708) * 5.0); (t136620 + j_63737); }))))); (t136622 + (0.06 * std::sin(({ double t136621 = (num(time_63708) * 1.3); (t136621 + j_63737); })))); });
(void)({ const Value t136623 = c2_63705; ({ const Value t136624[] = {({ const Value t136625[] = {Value(a2_63742), Value((-1.7)), Value(1.7)}; call(G.clamp4_256, undefined, t136625, uint32_t(3)); })}; invoke(t136623, NM(654), SITE(92918), t136624, uint32_t(1)); }); });
(void)({ const Value t136626 = c2_63705; ({ const Value t136627[] = {Value((equal(k_63738, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t136626, NM(182), SITE(92919), t136627, uint32_t(2)); }); });
(void)({ const Value t136628 = self; ({ const Value t136629[] = {c2_63705, P16_63710, k_63738, Value((std::sin(num(({ Value t136632 = (truthy(get(K_63701, NM(396), SITE(92921))) ? ({ const Value t136630 = K_63701; ({ const Value t136631[] = {TX(7140), Value((3.0 + (8.0 * std::fabs(blow3_63716))))}; invoke(t136630, NM(396), SITE(92920), t136631, uint32_t(2)); }); }) : Value((num(time_63708) * 5.0))); add(t136632, Value((j_63737 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_63716))))), Value((std::sin(({ double t136633 = (num(time_63708) * 4.4); (t136633 + j_63737); })) * std::fabs(blow3_63716)))}; invoke(t136628, NM(3004), SITE(92922), t136629, uint32_t(5)); }); });
(void)({ const Value t136634 = c2_63705; invoke(t136634, NM(40), SITE(92923), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// herd 53434
Value w10166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_64079 = c[0]; 
return ({ const Value t137583 = get(self, NM(599), SITE(93729)); ({ const Value t137584[] = {o_64079}; invoke(t137583, NM(1487), SITE(93730), t137584, uint32_t(1)); }); });
}
// frac_ 58313
Value w10543(const Call& c) { (void)c;     Value x_66327 = c[0]; 
return Value((num(x_66327) - std::floor(num(x_66327))));
}
// fivetowers 63340
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_66614 = c[0]; Value i_66615 = c[1]; Value T5_66616 = c[2]; 
Value g_66617 = ({ const Value t142832 = K_66614; ({ const Value t142833[] = {Value(0.42), get(T5_66616, NM(270), SITE(97197)), Value(2.2)}; invoke(t142832, NM(34), SITE(97198), t142833, uint32_t(3)); }); }); Value P16_66618 = f140(K_66614, T5_66616, made(SHAPE(1333), {g_66617, Value((less(({ const Value t142834 = T5_66616; ({ const Value t142835[] = {Value(1.0)}; invoke(t142834, NM(165), SITE(97199), t142835, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t142836[] = {K_66614, P16_66618, Value(190.0), Value(24.0), get(i_66615, NM(144), SITE(97200))}; call(G.scree_2067, undefined, t142836, uint32_t(5)); });
for (Walk t142837(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t142837.next();) { const Value t142838 = listOf(t142837.now()); Value a2_66619 = element(t142838, 0.0); Value w_66620 = element(t142838, 1.0); Value h4_66621 = element(t142838, 2.0);
(void)({ const Value t142839[] = {K_66614, P16_66618, a2_66619, Value((num(w_66620) * (0.9 + (0.3 * num(({ const Value t142840 = T5_66616; ({ const Value t142841[] = {Value(4.0), a2_66619}; invoke(t142840, NM(165), SITE(97201), t142841, uint32_t(2)); }); })))))), Value((num(h4_66621) * (0.85 + (0.3 * num(({ const Value t142842 = T5_66616; ({ const Value t142843[] = {Value(5.0), a2_66619}; invoke(t142842, NM(165), SITE(97202), t142843, uint32_t(2)); }); })))))), add(get(i_66615, NM(144), SITE(97203)), a2_66619)}; call(G.tower2_2066, undefined, t142839, uint32_t(6)); });
}
(void)({ const Value t142844[] = {K_66614, P16_66618, Value(185.0), Value(15.0), add(get(i_66615, NM(144), SITE(97204)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2067, undefined, t142844, uint32_t(6)); });
return undefined;
}
// applecrates 65058
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value K_67570 = c[0]; Value q2_67571 = c[1]; Value T5_67572 = c[2]; 
Value P16_67573 = f140(K_67570, T5_67572, undefined);
{ double e_67574 = 0.0;
for (; (e_67574 < 5.0); (e_67574 = (e_67574 + 1.0))) {
{ double u_67575 = 0.0;
for (; ({ double t145090 = u_67575; (t145090 < ((e_67574 < 2.0) ? 3.0 : ((e_67574 < 4.0) ? 2.0 : 1.0))); }); (u_67575 = (u_67575 + 1.0))) {
{
(void)({ const Value t145091 = P16_67573; ({ const Value t145092[] = {Value(((-3.0) + (e_67574 * 1.35))), Value((u_67575 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t145091, NM(84), SITE(98615), t145092, uint32_t(5)); }); });
(void)({ const Value t145093 = P16_67573; ({ const Value t145094[] = {Value(((-2.9) + (e_67574 * 1.35))), Value(((u_67575 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_67574) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t145093, NM(84), SITE(98616), t145094, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t145095[] = {K_67570}; call(G.out4_2148, undefined, t145095, uint32_t(1)); }))) {
{
(void)({ const Value t145096[] = {K_67570, q2_67571, Value((-4.4)), made(SHAPE(1667), {Value(1.0), TX(968), Value(2.0), TX(6753)})}; call(G.one3_2151, undefined, t145096, uint32_t(4)); });
(void)({ const Value t145097 = K_67570; ({ const Value t145098[] = {made(SHAPE(1668), {TX(1898), add(get(q2_67571, NM(78), SITE(98617)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7547), Value(0.0)}), get(q2_67571, NM(146), SITE(98618)), Value(function(w10773, "", 1, {K_67570, q2_67571}, 2))}; invoke(t145097, NM(1515), SITE(98619), t145098, uint32_t(3)); }); });
}
}
return undefined;
}
// wrestling 65092
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value K_67587 = c[0]; Value q2_67588 = c[1]; Value T5_67589 = c[2]; 
if (!truthy(({ const Value t145132[] = {K_67587}; call(G.out4_2148, undefined, t145132, uint32_t(1)); }))) {
return undefined;
}
Value P16_67590 = f140(K_67587, T5_67589, undefined);
(void)({ const Value t145133 = P16_67590; ({ const Value t145134[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t145133, NM(283), SITE(98639), t145134, uint32_t(5)); }); });
{ double e_67592 = 0.0;
for (; (e_67592 < 9.0); (e_67592 = (e_67592 + 1.0))) {
(void)({ const Value t145136[] = {K_67587, q2_67588, Value(({ double t145137 = ((-8.0) + (e_67592 * 0.8)); (t145137 + ((e_67592 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1347), {Value(((e_67592 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_67587, NM(161), SITE(98640))), 9.0) > 7.4) ? TX(1308) : ((Jmod(e_67592, 3.0) == 0.0) ? TX(1214) : TX(88)))}), Value(e_67592)}; call(G.one3_2151, undefined, t145136, uint32_t(5)); });
} }
double u_67591 = (std::sin((num(get(K_67587, NM(161), SITE(98641))) * 1.1)) * 0.25);
(void)({ const Value t145138 = K_67587; ({ const Value t145139[] = {Value(((num(get(q2_67588, NM(78), SITE(98642))) - 0.42) + u_67591)), get(q2_67588, NM(146), SITE(98643)), ({ Obj* t145140 = object(5); copyInto(t145140, ({ const Value t145141 = K_67587; ({ const Value t145142[] = {get(q2_67588, NM(148), SITE(98644))}; invoke(t145141, NM(384), SITE(98645), t145142, uint32_t(1)); }); })); t145140->put(NM(101), TX(7548)); t145140->put(NM(107), TX(7549)); t145140->put(NM(152), Value(1.0)); t145140->put(NM(151), TX(968)); Value{t145140}; })}; invoke(t145138, NM(164), SITE(98646), t145139, uint32_t(3)); }); });
(void)({ const Value t145143 = K_67587; ({ const Value t145144[] = {add(add(get(q2_67588, NM(78), SITE(98647)), Value(0.5)), Value(u_67591)), get(q2_67588, NM(146), SITE(98648)), ({ Obj* t145145 = object(5); copyInto(t145145, ({ const Value t145146 = K_67587; ({ const Value t145147[] = {add(get(q2_67588, NM(148), SITE(98649)), Value(4.0))}; invoke(t145146, NM(384), SITE(98650), t145147, uint32_t(1)); }); })); t145145->put(NM(101), TX(7550)); t145145->put(NM(107), TX(7549)); t145145->put(NM(152), Value((-1.0))); t145145->put(NM(151), TX(968)); Value{t145145}; })}; invoke(t145143, NM(164), SITE(98651), t145144, uint32_t(3)); }); });
return undefined;
}
// rig 65983
Value w10880(const Call& c) { Globals& G = *now_; (void)c;     Value name_68025 = c[0]; Value high4_68026 = c[1]; Value box10_68027 = c[2]; Value ribs3_68028 = c[3]; 
(void)({ Value t145987 = G.RIG_2207; ({ const Value t145986 = listed({({ const Value t145984[] = {box10_68027}; call(G.P24_2180, undefined, t145984, uint32_t(1)); }), ({ const Value t145985[] = {ribs3_68028}; call(G.P24_2180, undefined, t145985, uint32_t(1)); })}); put(t145987, name_68025, t145986); t145986; }); });
(void)({ Value t145992 = made(SHAPE(1681), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7577), TX(7578), TX(7579), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2204, TX(7580)}); f2542(name_68025, t145992, made(SHAPE(1682), {Value(3.4), Value((-12.3)), high4_68026, ({ const Value t145988[] = {({ const Value t145989[] = {box10_68027, Value((-3.0))}; call(G.slide2_2172, undefined, t145989, uint32_t(2)); })}; call(G.P24_2180, undefined, t145988, uint32_t(1)); }), ({ const Value t145990[] = {({ const Value t145991[] = {ribs3_68028, Value((-3.0))}; call(G.slide2_2172, undefined, t145991, uint32_t(2)); })}; call(G.P24_2180, undefined, t145990, uint32_t(1)); }), TX(7581), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// flat3 67586
Value w11008(const Call& c) { (void)c;     Value r_68787 = c[0]; Value rough_68788 = c[1]; 
return Value(function(w11009, "", 5, {rough_68788, r_68787}, 2));
}
// share 67961
Value w11041(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68912 = c.fn->held_()[0]; const Value sd_68921 = c.fn->held_()[1]; const Value n3_68913 = c.fn->held_()[2]; const Value z_68914 = c.fn->held_()[3];  Value X_68930 = c[0]; 
return Value(({ Value t148594 = ({ const Value t148590 = ({ const Value t148589[] = {K_68912, TX(6498)}; call(G.share3_2250, undefined, t148589, uint32_t(2)); }); ({ const Value t148591[] = {X_68930}; call(t148590, undefined, t148591, uint32_t(1)); }); }); (num(t148594) * num(({ const Value t148592[] = {({ const Value t148593[] = {sd_68921, add(Value(1757.0), n3_68913), Value((num(X_68930) / (num(z_68914) * 0.5)))}; call(G.noise_261, undefined, t148593, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_259, undefined, t148592, uint32_t(3)); }))); }));
}
// function 68508
Value w11084(const Call& c) { Globals& G = *now_; (void)c;     Value e_69072 = c[0]; 
return ({ const Value t148834 = ({ const Value t148833[] = {e_69072}; call(G.dry_2297, undefined, t148833, uint32_t(1)); }); !truthy(t148834) ? t148834 : Value(less(get(get(e_69072, NM(158), SITE(100929)), NM(142), SITE(100930)), Value(17.0), 1)); });
}
// function 69028
Value w11108(const Call& c) { (void)c;   const Value k_69132 = c.fn->held_()[0];  Value R5_69134 = c[0]; 
return Value((truthy(element(R5_69134, k_69132)) ? 1.0 : 0.0));
}
// huntlodge 70289
Value w11213(const Call& c) { Globals& G = *now_; (void)c;     Value K_69751 = c[0]; Value i_69752 = c[1]; Value T5_69753 = c[2]; 
(void)({ const Value t150496[] = {K_69751, i_69752, Value(function(w11214, "", 0, {K_69751, T5_69753, i_69752}, 2))}; call(G.rooted_2345, undefined, t150496, uint32_t(3)); });
(void)({ const Value t150497[] = {K_69751, i_69752, Value(Jmax(53.0, (num(get(i_69752, NM(146), SITE(101901))) - 5.0))), listed({listed({Value((-18.0)), TX(1631), element(G.PAINT_2346, 0.0)}), listed({Value((-11.0)), TX(2148), element(G.PAINT_2346, 3.0)}), listed({Value(15.0), TX(1631), element(G.PAINT_2346, 5.0), Value((-1.0))})})}; call(G.cars2_2343, undefined, t150497, uint32_t(4)); });
return undefined;
}
// function 70869
Value w11270(const Call& c) { (void)c;   const double a2_70110 = num(c.fn->held_()[0]);  Value __70111 = c[0]; Value e_70112 = c[1]; 
return listed({listed({Value((a2_70110 + (num(e_70112) * 4.86))), Value(0.0)}), listed({Value((a2_70110 + (num(e_70112) * 4.86))), Value(4.4)})});
}
// saltphoto 71050
Value w11301(const Call& c) { Globals& G = *now_; (void)c;     Value K_70274 = c[0]; Value q2_70275 = c[1]; Value T5_70276 = c[2]; 
(void)({ const Value t151874[] = {K_70274, q2_70275, Value((-2.6)), made(SHAPE(257), {TX(967), Value(1.0)})}; call(G.one4_2362, undefined, t151874, uint32_t(4)); });
(void)({ const Value t151875[] = {K_70274, q2_70275, Value(1.0), made(SHAPE(1350), {TX(1308), Value((-1.0)), Value(2.0), TX(6769)}), Value(1.0)}; call(G.one4_2362, undefined, t151875, uint32_t(5)); });
(void)({ const Value t151876[] = {K_70274, q2_70275, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t151877 = (num(get(K_70274, NM(161), SITE(102748))) * 0.4); add(Value(t151877), get(q2_70275, NM(148), SITE(102749))); }))) > 0.4) ? TX(1308) : TX(88)), Value((-1.0))}), Value(2.0)}; call(G.one4_2362, undefined, t151876, uint32_t(5)); });
(void)({ const Value t151878[] = {K_70274, q2_70275, Value(9.0), TX(2148), Value(4.8), ({ Value t151879 = G.PAINT2_2366; element(t151879, Jmod(std::fabs(num(get(q2_70275, NM(148), SITE(102750)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2367, undefined, t151878, uint32_t(7)); });
return undefined;
}
// busker 71395
Value w11337(const Call& c) { Globals& G = *now_; (void)c;     Value K_70472 = c[0]; Value q2_70473 = c[1]; Value T5_70474 = c[2]; 
if (less(get(get(K_70472, NM(158), SITE(103045)), NM(141), SITE(103046)), Value(0.3), 1)) {
return undefined;
}
Value P16_70475 = f140(K_70472, T5_70474, undefined);
(void)({ const Value t152329[] = {K_70472, q2_70473, Value(0.0), made(SHAPE(1667), {Value(1.0), TX(968), Value(2.0), TX(7583)})}; call(G.one4_2362, undefined, t152329, uint32_t(4)); });
(void)({ const Value t152330 = P16_70475; ({ const Value t152331[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t152330, NM(283), SITE(103047), t152331, uint32_t(5)); }); });
(void)({ const Value t152332 = P16_70475; ({ const Value t152333[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t152332, NM(281), SITE(103048), t152333, uint32_t(3)); }); });
(void)({ const Value t152334 = P16_70475; ({ const Value t152335[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t152334, NM(84), SITE(103049), t152335, uint32_t(5)); }); });
(void)({ const Value t152336 = P16_70475; ({ const Value t152337[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t152336, NM(280), SITE(103050), t152337, uint32_t(2)); }); });
{ double e_70476 = 0.0;
for (; (e_70476 < 3.0); (e_70476 = (e_70476 + 1.0))) {
(void)({ const Value t152339[] = {K_70472, q2_70473, Value((3.0 + (e_70476 * 1.0))), made(SHAPE(235), {Value((-1.0)), ((e_70476 == 1.0) ? TX(966) : ({ 0.0; undefined; }))}), Value((1.0 + e_70476))}; call(G.one4_2362, undefined, t152339, uint32_t(5)); });
} }
return undefined;
}
// function 72442
Value w11447(const Call& c) { (void)c;     Value u_71128 = c[0]; 
return listed({Value(((-17.0) + (34.0 * num(u_71128)))), Value((6.0 + (19.0 * std::sin((M_PI * num(u_71128))))))});
}
// mulecorral 72721
Value w11476(const Call& c) { Globals& G = *now_; (void)c;     Value K_71316 = c[0]; Value i_71317 = c[1]; Value T5_71318 = c[2]; 
Value P16_71319 = ({ const Value t154595[] = {K_71316, ({ const Value t154596[] = {K_71316, i_71317, T5_71318}; call(G.atRoad_2380, undefined, t154596, uint32_t(3)); })}; call(G.kit4_2378, undefined, t154595, uint32_t(2)); });
(void)({ const Value t154597 = P16_71319; ({ const Value t154598[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t154597, NM(84), SITE(104410), t154598, uint32_t(5)); }); });
(void)({ const Value t154599 = P16_71319; ({ const Value t154600[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t154601 = P16_71319; ({ const Value t154602[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t154601, NM(284), SITE(104411), t154602, uint32_t(1)); }); })}; invoke(t154599, NM(280), SITE(104412), t154600, uint32_t(2)); }); });
(void)({ const Value t154603 = P16_71319; ({ const Value t154604[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t154603, NM(84), SITE(104413), t154604, uint32_t(5)); }); });
Value l_71320 = Value(array());
for (Walk t154605(listed({Value(0.5), Value(1.0), Value(1.45)})); t154605.next();) { Value b_71321 = t154605.now();
(void)({ const Value t154606 = l_71320; ({ const Value t154607[] = {listed({listed({Value((-10.0)), b_71321}), listed({Value(16.0), b_71321})})}; invoke(t154606, NM(2), SITE(104414), t154607, uint32_t(1)); }); });
}
{ double e_71322 = 0.0;
for (; (e_71322 < 11.0); (e_71322 = (e_71322 + 1.0))) {
(void)({ const Value t154609 = l_71320; ({ const Value t154610[] = {listed({listed({Value(((-10.0) + (e_71322 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_71322 * 2.6))), Value(1.6)})})}; invoke(t154609, NM(2), SITE(104415), t154610, uint32_t(1)); }); });
} }
{ double e_71323 = 0.0;
for (; (e_71323 < 7.0); (e_71323 = (e_71323 + 1.0))) {
{
Value h4_71324 = ({ const Value t154612[] = {get(i_71317, NM(144), SITE(104416)), Value(e_71323)}; call(G.hash_260, undefined, t154612, uint32_t(2)); });
(void)({ const Value t154613 = K_71316; ({ const Value t154614[] = {TX(1112), add(Value(({ double t154615 = (num(get(i_71317, NM(78), SITE(104417))) - 7.0); (t154615 + (e_71323 * 3.1)); })), h4_71324), Value((num(get(i_71317, NM(146), SITE(104418))) - 0.1)), made(SHAPE(1771), {Value((less(h4_71324, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t154616[] = {Value(std::sin(({ double t154617 = (num(get(K_71316, NM(161), SITE(104419))) * 0.15); (t154617 + (e_71323 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t154616, uint32_t(3)); }), ({ Value t154618 = get(K_71316, NM(161), SITE(104420)); add(t154618, Value(e_71323)); }), ({ Value t154619 = listed({TX(7956), TX(8073), TX(6624), TX(7622)}); element(t154619, double(i32((num(h4_71324) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t154613, NM(1090), SITE(104421), t154614, uint32_t(4)); }); });
}
} }
(void)({ const Value t154620 = P16_71319; ({ const Value t154621[] = {l_71320, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P16_71319, NM(270), SITE(104422))))))}; invoke(t154620, NM(281), SITE(104423), t154621, uint32_t(3)); }); });
{ double e_71325 = 0.0;
for (; (e_71325 < 4.0); (e_71325 = (e_71325 + 1.0))) {
(void)({ const Value t154623 = P16_71319; ({ const Value t154624[] = {listed({listed({Value(((-9.0) + (e_71325 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_71325 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_71325 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_71325 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_71325 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t154623, NM(280), SITE(104424), t154624, uint32_t(2)); }); });
} }
(void)({ const Value t154625 = P16_71319; ({ const Value t154626[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t154625, NM(84), SITE(104425), t154626, uint32_t(5)); }); });
(void)({ const Value t154627[] = {K_71316, i_71317, Value((num(get(i_71317, NM(146), SITE(104426))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1663), {Value(1.0), Value(2.0), TX(8074), TX(968)})}), listed({Value(8.0), made(SHAPE(1660), {Value((-1.0)), Value(2.0), TX(7973)})}), listed({Value(12.0), made(SHAPE(1707), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2381, undefined, t154627, uint32_t(4)); });
(void)({ const Value t154628 = P16_71319; ({ const Value t154629[] = {Value(22.0), Value(0.0), Value(5.0), TX(141), Value(3.0)}; invoke(t154628, NM(296), SITE(104427), t154629, uint32_t(5)); }); });
return undefined;
}
// lions 74133
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value K_71927 = c[0]; Value q2_71928 = c[1]; Value T5_71929 = c[2]; 
(void)({ double t155490 = (num(get(q2_71928, NM(78), SITE(104835))) - 1.5); Value t155491 = add(get(q2_71928, NM(146), SITE(104836)), Value(1.5)); Value t155492 = get(q2_71928, NM(148), SITE(104837)); f2758(K_71927, TX(2129), Value(t155490), t155491, Value(5.4), t155492, Value(function(w11626, "", 1, {T5_71929}, 2)), undefined, undefined); });
Value n3_71930 = ({ const Value t155493[] = {T5_71929, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2456, undefined, t155493, uint32_t(4)); });
{ double j_71932 = 0.0;
for (; less(Value(j_71932), n3_71930, 0); (j_71932 = (j_71932 + 1.0))) {
(void)({ const Value t155495 = K_71927; ({ const Value t155496[] = {TX(8119), Value(({ double t155497 = (num(get(q2_71928, NM(78), SITE(104838))) - 3.0); (t155497 + (j_71932 * 2.4)); })), Value(({ Value t155498 = get(q2_71928, NM(146), SITE(104839)); (num(t155498) - (0.6 * double(i32(j_71932) & i32(1.0)))); })), made(SHAPE(1793), {Value((truthy(double(i32(j_71932) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_71932 == 0.0)), Value(({ double t155499 = (num(get(K_71927, NM(161), SITE(104840))) * 0.8); (t155499 + (j_71932 * 2.0)); })), Value(((std::sin(({ double t155500 = (num(get(K_71927, NM(161), SITE(104841))) * 0.3); (t155500 + (j_71932 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t155495, NM(1090), SITE(104842), t155496, uint32_t(4)); }); });
} }
if (less(({ const Value t155501 = T5_71929; ({ const Value t155502[] = {Value(5.0)}; invoke(t155501, NM(165), SITE(104843), t155502, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155503 = K_71927; ({ const Value t155504[] = {TX(8120), add(get(q2_71928, NM(78), SITE(104844)), Value(4.6)), get(q2_71928, NM(146), SITE(104845)), made(SHAPE(1794), {Value((-1.0)), Value((num(get(K_71927, NM(161), SITE(104846))) * 0.8))})}; invoke(t155503, NM(1090), SITE(104847), t155504, uint32_t(4)); }); });
}
return undefined;
}
// donkeycart 74277
Value w11653(const Call& c) { Globals& G = *now_; (void)c;     Value K_72059 = c[0]; Value q2_72060 = c[1]; Value T5_72061 = c[2]; 
double v_72062 = 1.5; double far7_72063 = 110.0; double u_72064 = Jmod(num(({ double t155820 = ((num(get(K_72059, NM(161), SITE(105041))) * v_72062) / far7_72063); add(Value(t155820), ({ const Value t155818 = T5_72061; ({ const Value t155819[] = {Value(1.0)}; invoke(t155818, NM(165), SITE(105042), t155819, uint32_t(1)); }); })); })), 2.0); double dir_72065 = ((u_72064 < 1.0) ? 1.0 : (-1.0)); double a2_72066 = (((u_72064 < 1.0) ? u_72064 : (2.0 - u_72064)) * far7_72063); double X_72067 = (num(add(get(q2_72060, NM(78), SITE(105043)), Value(a2_72066))) - (far7_72063 / 2.0)); Value P16_72068 = ({ const Value t155821[] = {K_72059, Value(X_72067), get(q2_72060, NM(146), SITE(105044)), get(T5_72061, NM(274), SITE(105045)), Value(dir_72065)}; call(G.spot_2449, undefined, t155821, uint32_t(5)); }); Value wood4_72069 = ({ const Value t155822 = T5_72061; ({ const Value t155823[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t155822, NM(188), SITE(105046), t155823, uint32_t(1)); }); });
(void)({ const Value t155824 = T5_72061; ({ const Value t155825[] = {({ const Value t155826 = P16_72068; ({ const Value t155827[] = {Value(0.0)}; invoke(t155826, NM(122), SITE(105047), t155827, uint32_t(1)); }); }), ({ const Value t155828 = P16_72068; ({ const Value t155829[] = {Value(0.0)}; invoke(t155828, NM(276), SITE(105048), t155829, uint32_t(1)); }); }), Value(1.6)}; invoke(t155824, NM(346), SITE(105049), t155825, uint32_t(3)); }); });
(void)({ const Value t155830 = K_72059; ({ const Value t155831[] = {TX(8136), Value((X_72067 + (dir_72065 * 2.7))), add(get(q2_72060, NM(146), SITE(105050)), Value(0.5)), made(SHAPE(1803), {Value(dir_72065), Value((a2_72066 + 0.6)), Value((num(get(K_72059, NM(161), SITE(105051))) * 2.0))})}; invoke(t155830, NM(1090), SITE(105052), t155831, uint32_t(4)); }); });
(void)({ const Value t155832 = P16_72068; ({ const Value t155833[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_72069, Value(Jmax(1.4, (0.08 * num(get(P16_72068, NM(270), SITE(105053))))))}; invoke(t155832, NM(281), SITE(105054), t155833, uint32_t(3)); }); });
(void)({ const Value t155834 = P16_72068; ({ const Value t155835[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_72069}; invoke(t155834, NM(280), SITE(105055), t155835, uint32_t(2)); }); });
(void)({ const Value t155836 = P16_72068; ({ const Value t155837[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t155838 = K_72059; ({ const Value t155839[] = {G.BLACK9_2445, Value(0.25)}; invoke(t155838, NM(268), SITE(105056), t155839, uint32_t(2)); }); }), Value(0.7)}; invoke(t155836, NM(281), SITE(105057), t155837, uint32_t(3)); }); });
if (less(({ const Value t155840 = T5_72061; ({ const Value t155841[] = {Value(2.0)}; invoke(t155840, NM(165), SITE(105058), t155841, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_72071 = 0.0;
for (; (e_72071 < 3.0); (e_72071 = (e_72071 + 1.0))) {
(void)({ const Value t155843 = P16_72068; ({ const Value t155844[] = {listed({listed({Value(((-1.4) + (e_72071 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_72071 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_72071 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_72071 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_72071 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_72071 * 0.5))), Value(1.12)})}), ({ const Value t155845 = T5_72061; ({ const Value t155846[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t155845, NM(188), SITE(105059), t155846, uint32_t(1)); }); })}; invoke(t155843, NM(280), SITE(105060), t155844, uint32_t(2)); }); });
} }
} else {
{ double e_72072 = 0.0;
for (; (e_72072 < 5.0); (e_72072 = (e_72072 + 1.0))) {
(void)({ const Value t155848 = P16_72068; ({ const Value t155849[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_72072 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_72072 * 0.08)))})})}), ({ const Value t155850 = T5_72061; ({ const Value t155851[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t155850, NM(188), SITE(105061), t155851, uint32_t(1)); }); }), Value(1.6)}; invoke(t155848, NM(281), SITE(105062), t155849, uint32_t(3)); }); });
} }
}
Value S37_72070 = ({ const Value t155852[] = {K_72059, Value((X_72067 + (dir_72065 * 0.7))), get(q2_72060, NM(146), SITE(105063)), get(T5_72061, NM(274), SITE(105064)), Value(dir_72065), ({ const Value t155853 = P16_72068; ({ const Value t155854[] = {Value(0.72)}; invoke(t155853, NM(276), SITE(105065), t155854, uint32_t(1)); }); })}; call(G.spot_2449, undefined, t155852, uint32_t(6)); });
(void)({ const Value t155855 = K_72059; ({ const Value t155856[] = {get(K_72059, NM(167), SITE(105066)), ({ const Value t155857 = S37_72070; ({ const Value t155858[] = {Value(0.0)}; invoke(t155857, NM(122), SITE(105067), t155858, uint32_t(1)); }); }), ({ const Value t155859 = S37_72070; ({ const Value t155860[] = {Value(0.0)}; invoke(t155859, NM(276), SITE(105068), t155860, uint32_t(1)); }); }), get(S37_72070, NM(270), SITE(105069)), ({ Obj* t155861 = object(5); copyInto(t155861, ({ const Value t155862 = K_72059; ({ const Value t155863[] = {get(q2_72060, NM(148), SITE(105070))}; invoke(t155862, NM(384), SITE(105071), t155863, uint32_t(1)); }); })); t155861->put(NM(152), Value(dir_72065)); t155861->put(NM(49), get(T5_72061, NM(274), SITE(105072))); t155861->put(NM(161), get(K_72059, NM(161), SITE(105073))); t155861->put(NM(151), TX(1214)); Value{t155861}; })}; invoke(t155855, NM(1525), SITE(105074), t155856, uint32_t(5)); }); });
(void)({ const Value t155864 = P16_72068; ({ const Value t155865[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t155866 = T5_72061; ({ const Value t155867[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t155866, NM(188), SITE(105075), t155867, uint32_t(1)); }); }), Value(true)}; invoke(t155864, NM(267), SITE(105076), t155865, uint32_t(5)); }); });
(void)({ const Value t155868 = P16_72068; ({ const Value t155869[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t155870 = T5_72061; ({ const Value t155871[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t155870, NM(188), SITE(105077), t155871, uint32_t(1)); }); })}; invoke(t155868, NM(267), SITE(105078), t155869, uint32_t(4)); }); });
(void)({ const Value t155872 = K_72059; ({ const Value t155873[] = {TX(8136), Value((X_72067 + (dir_72065 * 2.6))), Value((num(get(q2_72060, NM(146), SITE(105079))) - 0.5)), made(SHAPE(1804), {Value(dir_72065), Value(a2_72066), Value((num(get(K_72059, NM(161), SITE(105080))) * 2.2)), made(SHAPE(1237), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t155872, NM(1090), SITE(105081), t155873, uint32_t(4)); }); });
if (less(({ const Value t155874 = T5_72061; ({ const Value t155875[] = {Value(3.0)}; invoke(t155874, NM(165), SITE(105082), t155875, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155876 = K_72059; ({ const Value t155877[] = {TX(858), Value((X_72067 - (dir_72065 * 3.0))), get(q2_72060, NM(146), SITE(105083)), made(SHAPE(427), {Value(dir_72065), Value((a2_72066 / 0.3)), TX(8137), Value((num(get(K_72059, NM(161), SITE(105084))) * 5.0))})}; invoke(t155876, NM(1090), SITE(105085), t155877, uint32_t(4)); }); });
}
return undefined;
}
// function 75883
Value w11800(const Call& c) { (void)c;   const Value K_72876 = c.fn->held_()[0]; const Value X_72895 = c.fn->held_()[1]; const Value z_72896 = c.fn->held_()[2]; const Value o_72897 = c.fn->held_()[3];   
return ({ const Value t158530 = K_72876; ({ const Value t158531[] = {X_72895, z_72896, o_72897}; invoke(t158530, NM(164), SITE(106867), t158531, uint32_t(3)); }); });
}
// put7 76776
Value f11925(double n3_73368, double w_73369, double y_73370, double rx_73371, double ry_73372, double k_73373, Value m3_73363, Value s2_73361, double lean5_73362) { Globals& G = *now_; 
{ double i_73374 = 0.0;
for (; (i_73374 < n3_73368); (i_73374 = (i_73374 + 1.0))) {
{
double u_73375 = ((n3_73368 > 1.0) ? ((((i_73374 + 0.5) / n3_73368) * 2.0) - 1.0) : 0.0);
(void)({ const Value t159686 = m3_73363; ({ const Value t159687[] = {({ const Value t159688[] = {Value((({ double t159689 = (num(s2_73361) * 11.0); (t159689 + i_73374); }) + k_73373)), Value((((u_73375 * w_73369) + (lean5_73362 * (y_73370 - 0.3))) + (0.05 * (num(({ const Value t159690[] = {s2_73361, Value(i_73374), Value(k_73373)}; call(G.hash_260, undefined, t159690, uint32_t(3)); })) - 0.5)))), Value(((y_73370 + (0.1 * (num(({ const Value t159691[] = {s2_73361, Value(i_73374), Value((k_73373 + 1.0))}; call(G.hash_260, undefined, t159691, uint32_t(3)); })) - 0.5))) - ((0.07 * u_73375) * u_73375))), Value((rx_73371 * (0.8 + (0.4 * num(({ const Value t159692[] = {s2_73361, Value(i_73374), Value((k_73373 + 2.0))}; call(G.hash_260, undefined, t159692, uint32_t(3)); })))))), Value((ry_73372 * (0.85 + (0.3 * num(({ const Value t159693[] = {s2_73361, Value(i_73374), Value((k_73373 + 3.0))}; call(G.hash_260, undefined, t159693, uint32_t(3)); })))))), Value(13.0), Value(0.22)}; call(G.blob2_2546, undefined, t159688, uint32_t(7)); })}; invoke(t159686, NM(2), SITE(107508), t159687, uint32_t(1)); }); });
}
} }
return undefined;
}
// sail2 78012
Value f11999(double a2_73882, double h4_73883, double w_73884, Value P16_73880, Value T5_73869, double m3_73879, Value css12_73872) { Globals& G = *now_; 
(void)({ const Value t161091 = P16_73880; ({ const Value t161092[] = {listed({listed({Value((a2_73882 - (w_73884 * 0.5))), Value(4.0)}), listed({Value((a2_73882 - (w_73884 * 0.62))), Value((h4_73883 * 0.6)), Value((a2_73882 - (w_73884 * 0.3))), Value(h4_73883)}), listed({Value((a2_73882 + (w_73884 * 0.2))), Value((h4_73883 + 1.6))}), listed({Value((a2_73882 + (w_73884 * 0.72))), Value((h4_73883 * 0.55)), Value((a2_73882 + (w_73884 * 0.52))), Value(4.2)})}), ({ const Value t161093 = T5_73869; ({ const Value t161094[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t161093, NM(275), SITE(108373), t161094, uint32_t(1)); }); })}; invoke(t161091, NM(518), SITE(108374), t161092, uint32_t(2)); }); });
if ((m3_73879 > 0.8)) {
(void)({ const Value t161095 = P16_73880; ({ const Value t161096[] = {({ const Value t161097 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t161098[] = {Value(function(w12000, "", 1, {Value(a2_73882), Value(w_73884), Value(h4_73883)}, 2))}; invoke(t161097, NM(16), SITE(108375), t161098, uint32_t(1)); }); }), ({ const Value t161099[] = {G.BLACK11_2524, Value(0.3)}; call(css12_73872, undefined, t161099, uint32_t(2)); }), Value(0.7)}; invoke(t161095, NM(281), SITE(108376), t161096, uint32_t(3)); }); });
}
return undefined;
}
// netmenders 78740
Value w12057(const Call& c) { Globals& G = *now_; (void)c;     Value K_74424 = c[0]; Value q2_74425 = c[1]; Value T5_74426 = c[2]; 
Value P16_74427 = ({ const Value t162675[] = {K_74424, get(T5_74426, NM(7), SITE(109484)), get(T5_74426, NM(8), SITE(109485)), get(T5_74426, NM(270), SITE(109486)), get(T5_74426, NM(274), SITE(109487))}; call(G.pen5_2532, undefined, t162675, uint32_t(5)); });
(void)({ const Value t162676 = P16_74427; ({ const Value t162677[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t162678 = T5_74426; ({ const Value t162679[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t162678, NM(188), SITE(109488), t162679, uint32_t(1)); }); })}; invoke(t162676, NM(518), SITE(109489), t162677, uint32_t(2)); }); });
if (less(get(T5_74426, NM(270), SITE(109490)), Value(3.0), 1)) {
{
Value l_74428 = Value(array());
{ double e_74432 = 1.0;
for (; (e_74432 < 14.0); (e_74432 = (e_74432 + 1.0))) {
{
double a2_74433 = ((-1.6) + (e_74432 * 0.243)); Value b_74434 = ({ const Value t162681[] = {Value((a2_74433 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_256, undefined, t162681, uint32_t(3)); }); Value d_74435 = ({ const Value t162682[] = {Value((a2_74433 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_256, undefined, t162682, uint32_t(3)); });
(void)({ const Value t162683 = l_74428; ({ const Value t162684[] = {listed({listed({Value(a2_74433), Value(0.1)}), listed({Value((num(add(Value(a2_74433), b_74434)) / 2.0)), Value(Jmin(f12058((num(add(Value(a2_74433), b_74434)) / 2.0)), 0.55))})}), listed({listed({Value(a2_74433), Value(0.1)}), listed({Value((num(add(Value(a2_74433), d_74435)) / 2.0)), Value(Jmin(f12058((num(add(Value(a2_74433), d_74435)) / 2.0)), 0.55))})})}; invoke(t162683, NM(2), SITE(109491), t162684, uint32_t(2)); }); });
}
} }
(void)({ const Value t162685 = P16_74427; ({ const Value t162686[] = {l_74428, ({ const Value t162687 = K_74424; ({ const Value t162688[] = {G.BLACK11_2524, Value(0.22)}; invoke(t162687, NM(268), SITE(109492), t162688, uint32_t(2)); }); }), Value(0.6)}; invoke(t162685, NM(281), SITE(109493), t162686, uint32_t(3)); }); });
}
}
for (Walk t162689(listed({Value((-2.2)), Value(2.3)})); t162689.next();) { Value a2_74436 = t162689.now();
(void)({ const Value t162690[] = {K_74424, add(get(q2_74425, NM(78), SITE(109494)), a2_74436), get(q2_74425, NM(146), SITE(109495)), ({ Value t162691 = get(q2_74425, NM(148), SITE(109496)); add(t162691, Value((less(a2_74436, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(1214), Value((less(a2_74436, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2581, undefined, t162690, uint32_t(5)); });
}
return undefined;
}
// function 79069
Value w12068(const Call& c) { (void)c;   const Value g_74498 = c.fn->held_()[0];   
return call(g_74498, undefined, nullptr, uint32_t(0));
}
// function 80211
Value w12130(const Call& c) { (void)c;     Value e_74909 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_74909) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_74909) * 3.0))), Value(3.5)})});
}
// greattemple 80273
Value w12137(const Call& c) { Globals& G = *now_; (void)c;     Value K_74958 = c[0]; Value i_74959 = c[1]; Value T5_74960 = c[2]; 
const Value t164253 = T5_74960; needObject(t164253); Value r_74961 = get(t164253, NM(165), SITE(110401)); Value P16_74962 = ({ const Value t164254[] = {K_74958, T5_74960}; call(G.P0_2608, undefined, t164254, uint32_t(2)); }); const Value t164255 = K_74958; needObject(t164255); Value L3_74963 = get(t164255, NM(198), SITE(110402)); Value w_74964 = ({ const Value t164256 = T5_74960; ({ const Value t164257[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t164256, NM(275), SITE(110403), t164257, uint32_t(1)); }); }); Value g_74965 = ({ const Value t164258 = T5_74960; ({ const Value t164259[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t164258, NM(275), SITE(110404), t164259, uint32_t(1)); }); }); Value dk_74966 = ({ const Value t164260[] = {K_74958, Value(0.5)}; call(G.shade5_2609, undefined, t164260, uint32_t(2)); }); double H6_74967 = (44.0 + (10.0 * num(({ const Value t164261[] = {Value(1.0)}; call(r_74961, undefined, t164261, uint32_t(1)); })))); double u_74968 = (H6_74967 / 52.0);
(void)({ const Value t164262 = P16_74962; ({ const Value t164263[] = {Value(((-46.0) * u_74968)), Value(0.0), Value((92.0 * u_74968)), Value(3.0), ({ const Value t164264 = T5_74960; ({ const Value t164265[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t164264, NM(275), SITE(110405), t164265, uint32_t(1)); }); })}; invoke(t164262, NM(84), SITE(110406), t164263, uint32_t(5)); }); });
{ double e_74970 = 0.0;
for (; (e_74970 < 12.0); (e_74970 = (e_74970 + 1.0))) {
(void)({ const Value t164267 = P16_74962; ({ const Value t164268[] = {Value((((-45.0) + (e_74970 * 8.2)) * u_74968)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t164269 = T5_74960; ({ const Value t164270[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t164269, NM(275), SITE(110407), t164270, uint32_t(1)); }); }), Value(false)}; invoke(t164267, NM(84), SITE(110408), t164268, uint32_t(6)); }); });
} }
Value st4_74969 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t164271(st4_74969); t164271.next();) { const Value t164272 = listOf(t164271.now()); Value a2_74971 = element(t164272, 0.0); Value y_74972 = element(t164272, 1.0); Value h4_74973 = element(t164272, 2.0);
{
(void)({ const Value t164273 = P16_74962; ({ const Value t164274[] = {Value(((-num(a2_74971)) * u_74968)), Value((num(y_74972) * u_74968)), Value(((2.0 * num(a2_74971)) * u_74968)), Value((num(h4_74973) * u_74968)), w_74964}; invoke(t164273, NM(84), SITE(110409), t164274, uint32_t(5)); }); });
(void)({ const Value t164275 = P16_74962; ({ const Value t164276[] = {listed({listed({listed({Value(((-num(a2_74971)) * u_74968)), Value((num(add(y_74972, h4_74973)) * u_74968))}), listed({Value((num(a2_74971) * u_74968)), Value((num(add(y_74972, h4_74973)) * u_74968))})})}), g_74965, Value(Jmax(1.0, (0.3 * num(get(T5_74960, NM(270), SITE(110410))))))}; invoke(t164275, NM(281), SITE(110411), t164276, uint32_t(3)); }); });
for (Walk t164277(listed({Value((-1.0)), Value(1.0)})); t164277.next();) { Value d_74974 = t164277.now();
(void)({ const Value t164278 = P16_74962; ({ const Value t164279[] = {listed({listed({Value(((num(d_74974) * num(a2_74971)) * u_74968)), Value((num(add(y_74972, h4_74973)) * u_74968))}), listed({Value(((num(d_74974) * (num(a2_74971) - 1.1)) * u_74968)), Value((num(add(add(y_74972, h4_74973), Value(3.4))) * u_74968))}), listed({Value(((num(d_74974) * (num(a2_74971) - 2.2)) * u_74968)), Value((num(add(y_74972, h4_74973)) * u_74968))})}), w_74964}; invoke(t164278, NM(280), SITE(110412), t164279, uint32_t(2)); }); });
}
}
}
for (Walk t164280(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t164280.next();) { Value a2_74975 = t164280.now();
{
(void)({ const Value t164281 = P16_74962; ({ const Value t164282[] = {listed({listed({Value(((num(a2_74975) - 5.0) * u_74968)), Value(0.0)}), listed({Value(((num(a2_74975) - 5.0) * u_74968)), Value((8.0 * u_74968))}), listed({Value((num(a2_74975) * u_74968)), Value(((truthy(a2_74975) ? 13.0 : 16.0) * u_74968))}), listed({Value((num(add(a2_74975, Value(5.0))) * u_74968)), Value((8.0 * u_74968))}), listed({Value((num(add(a2_74975, Value(5.0))) * u_74968)), Value(0.0)})}), w_74964}; invoke(t164281, NM(280), SITE(110413), t164282, uint32_t(2)); }); });
(void)({ const Value t164283 = P16_74962; ({ const Value t164284[] = {listed({listed({Value(((num(a2_74975) - 1.8) * u_74968)), Value(0.0)}), listed({Value(((num(a2_74975) - 1.8) * u_74968)), Value((4.4 * u_74968))}), listed({Value(((num(a2_74975) - 1.6) * u_74968)), Value((6.6 * u_74968)), Value((num(a2_74975) * u_74968)), Value((6.8 * u_74968))}), listed({Value((num(add(a2_74975, Value(1.6))) * u_74968)), Value((6.6 * u_74968)), Value((num(add(a2_74975, Value(1.8))) * u_74968)), Value((4.4 * u_74968))}), listed({Value((num(add(a2_74975, Value(1.8))) * u_74968)), Value(0.0)})}), dk_74966}; invoke(t164283, NM(518), SITE(110414), t164284, uint32_t(2)); }); });
}
}
(void)({ const Value t164285 = P16_74962; ({ const Value t164286[] = {listed({listed({Value(((-9.0) * u_74968)), Value((25.6 * u_74968))}), listed({Value(((-9.0) * u_74968)), Value((36.0 * u_74968)), Value(((-3.0) * u_74968)), Value((42.0 * u_74968))}), listed({Value(((-0.7) * u_74968)), Value((47.0 * u_74968))}), listed({Value(0.0), Value(H6_74967)}), listed({Value((0.7 * u_74968)), Value((47.0 * u_74968))}), listed({Value((3.0 * u_74968)), Value((42.0 * u_74968))}), listed({Value((9.0 * u_74968)), Value((36.0 * u_74968)), Value((9.0 * u_74968)), Value((25.6 * u_74968))})}), g_74965}; invoke(t164285, NM(518), SITE(110415), t164286, uint32_t(2)); }); });
(void)({ const Value t164287 = P16_74962; ({ const Value t164288[] = {({ const Value t164289 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t164290[] = {Value(function(w12138, "", 1, {Value(u_74968)}, 2))}; invoke(t164289, NM(16), SITE(110416), t164290, uint32_t(1)); }); }), ({ const Value t164291[] = {K_74958, Value(0.22)}; call(G.shade5_2609, undefined, t164291, uint32_t(2)); }), Value(0.8)}; invoke(t164287, NM(281), SITE(110417), t164288, uint32_t(3)); }); });
if (less(get(L3_74963, NM(230), SITE(110418)), Value(0.01), 1)) {
{
(void)({ const Value t164292[] = {K_74958, ({ const Value t164293 = P16_74962; ({ const Value t164294[] = {Value(0.0)}; invoke(t164293, NM(122), SITE(110419), t164294, uint32_t(1)); }); }), ({ const Value t164295 = P16_74962; ({ const Value t164296[] = {Value((24.0 * u_74968))}; invoke(t164295, NM(276), SITE(110420), t164296, uint32_t(1)); }); }), Value(((46.0 * u_74968) * num(get(T5_74960, NM(270), SITE(110421))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L3_74963, NM(230), SITE(110422)))))}; call(G.glow3_2533, undefined, t164292, uint32_t(6)); });
(void)({ Value t164300 = get(K_74958, NM(167), SITE(110425)); ({ const Value t164299 = ({ const Value t164297 = K_74958; ({ const Value t164298[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L3_74963, NM(230), SITE(110423)))))}; invoke(t164297, NM(268), SITE(110424), t164298, uint32_t(2)); }); }); set(t164300, NM(27), t164299, SITE(110426)); t164299; }); });
(void)({ const Value t164301 = get(K_74958, NM(167), SITE(110427)); ({ const Value t164302[] = {({ const Value t164303 = P16_74962; ({ const Value t164304[] = {Value(((-30.0) * u_74968))}; invoke(t164303, NM(122), SITE(110428), t164304, uint32_t(1)); }); }), ({ const Value t164305 = P16_74962; ({ const Value t164306[] = {Value((12.0 * u_74968))}; invoke(t164305, NM(276), SITE(110429), t164306, uint32_t(1)); }); }), Value(((60.0 * u_74968) * num(get(T5_74960, NM(270), SITE(110430))))), Value(((12.0 * u_74968) * num(get(T5_74960, NM(270), SITE(110431)))))}; invoke(t164301, NM(46), SITE(110432), t164302, uint32_t(4)); }); });
}
}
if (less(get(L3_74963, NM(297), SITE(110433)), Value(0.2), 1)) {
{
double d_74978 = (num(({ const Value t164307[] = {K_74958}; call(G.sunSide2_2536, undefined, t164307, uint32_t(1)); })) * u_74968);
(void)({ const Value t164308 = P16_74962; ({ const Value t164309[] = {listed({listed({Value((7.6 * d_74978)), Value((27.0 * u_74968))}), listed({Value((7.4 * d_74978)), Value((35.0 * u_74968)), Value((2.6 * d_74978)), Value((41.0 * u_74968))}), listed({Value((4.4 * d_74978)), Value((34.0 * u_74968)), Value((4.4 * d_74978)), Value((27.0 * u_74968))})}), ({ const Value t164310 = K_74958; ({ const Value t164311[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L3_74963, NM(297), SITE(110434)))))}; invoke(t164310, NM(268), SITE(110435), t164311, uint32_t(2)); }); }), Value(false)}; invoke(t164308, NM(518), SITE(110436), t164309, uint32_t(3)); }); });
}
}
return undefined;
}
// verge3 80568
Value w12164(const Call& c) { (void)c;     Value K_75183 = c[0]; Value q2_75184 = c[1]; 
return Value(function(w12165, "", 1, {q2_75184, K_75183}, 2));
}
// whales 81570
Value w12226(const Call& c) { Globals& G = *now_; (void)c;     Value K_75633 = c[0]; Value i_75634 = c[1]; Value T5_75635 = c[2]; 
const Value t166026 = K_75633; needObject(t166026); Value c2_75636 = get(t166026, NM(167), SITE(111473)); Value L3_75637 = get(t166026, NM(198), SITE(111474)); const Value t166027 = T5_75635; needObject(t166027); Value r_75638 = get(t166027, NM(165), SITE(111475));
{ double j_75639 = 0.0;
for (; (j_75639 < 2.0); (j_75639 = (j_75639 + 1.0))) {
{
double u_75640 = Jmod(num(({ Value t166031 = ({ double t166030 = (num(get(K_75633, NM(161), SITE(111476))) / 17.0); add(Value(t166030), ({ const Value t166029[] = {Value(j_75639)}; call(r_75638, undefined, t166029, uint32_t(1)); })); }); add(t166031, Value((j_75639 * 0.4))); })), 1.0); Value x_75641 = ({ const Value t166032 = K_75633; ({ const Value t166033[] = {Value((num(({ Value t166034 = get(i_75634, NM(78), SITE(111477)); add(t166034, Value((j_75639 * 60.0))); })) - 30.0)), get(i_75634, NM(146), SITE(111478))}; invoke(t166032, NM(328), SITE(111479), t166033, uint32_t(2)); }); }); Value y_75642 = ({ const Value t166035 = K_75633; ({ const Value t166036[] = {Value(0.0), get(i_75634, NM(146), SITE(111480))}; invoke(t166035, NM(329), SITE(111481), t166036, uint32_t(2)); }); }); Value m3_75643 = get(T5_75635, NM(270), SITE(111482)); double a2_75644 = std::sin((Jmin(1.0, (u_75640 * 1.6)) * M_PI));
if ((a2_75644 <= 0.02)) {
continue;
}
Value P16_75645 = ({ const Value t166037[] = {K_75633, x_75641, y_75642, m3_75643, get(T5_75635, NM(49), SITE(111483)), Value((truthy(j_75639) ? 1.0 : (-1.0)))}; call(G.pen5_2532, undefined, t166037, uint32_t(6)); }); Value q2_75646 = ({ const Value t166038 = T5_75635; ({ const Value t166039[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t166038, NM(275), SITE(111484), t166039, uint32_t(1)); }); });
(void)({ const Value t166040 = c2_75636; invoke(t166040, NM(35), SITE(111485), nullptr, uint32_t(0)); });
(void)({ const Value t166041 = c2_75636; invoke(t166041, NM(186), SITE(111486), nullptr, uint32_t(0)); });
(void)({ const Value t166042 = c2_75636; ({ const Value t166043[] = {Value((num(x_75641) - (14.0 * num(m3_75643)))), Value((num(y_75642) - (20.0 * num(m3_75643)))), Value((28.0 * num(m3_75643))), Value((20.0 * num(m3_75643)))}; invoke(t166042, NM(250), SITE(111487), t166043, uint32_t(4)); }); });
(void)({ const Value t166044 = c2_75636; invoke(t166044, NM(322), SITE(111488), nullptr, uint32_t(0)); });
if ((u_75640 < 0.36)) {
(void)({ const Value t166045 = P16_75645; ({ const Value t166046[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_75644)), Value(0.0), Value((2.4 * a2_75644))}), listed({Value(5.0), Value((2.2 * a2_75644)), Value(7.0), Value((-0.4))})}), q2_75646}; invoke(t166045, NM(518), SITE(111489), t166046, uint32_t(2)); }); });
} else {
{
(void)({ const Value t166047 = P16_75645; ({ const Value t166048[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_75644)), Value((-0.3)), Value((3.2 * a2_75644))}), listed({Value((-2.0)), Value((4.0 * a2_75644)), Value((-3.2)), Value((4.6 * a2_75644))}), listed({Value((-1.4)), Value((5.0 * a2_75644)), Value(0.0), Value((3.9 * a2_75644))}), listed({Value(1.4), Value((5.0 * a2_75644)), Value(3.2), Value((4.6 * a2_75644))}), listed({Value(2.0), Value((4.0 * a2_75644)), Value(0.3), Value((3.2 * a2_75644))}), listed({Value(0.5), Value((2.0 * a2_75644)), Value(0.7), Value((-0.4))})}), q2_75646}; invoke(t166047, NM(518), SITE(111490), t166048, uint32_t(2)); }); });
}
}
(void)({ const Value t166049 = c2_75636; invoke(t166049, NM(40), SITE(111491), nullptr, uint32_t(0)); });
if ((u_75640 < 0.3)) {
{ double e_75647 = 0.0;
for (; (e_75647 < 5.0); (e_75647 = (e_75647 + 1.0))) {
(void)({ Value t166053 = add(x_75641, Value((((e_75647 - 2.0) * 0.5) * num(m3_75643)))); double t166054 = (num(y_75642) - ((2.4 + (((5.4 * u_75640) / 0.3) * (0.6 + (0.1 * e_75647)))) * num(m3_75643))); double t166055 = ((0.7 + (3.0 * u_75640)) * num(m3_75643)); Value t166056 = ({ const Value t166051 = K_75633; ({ const Value t166052[] = {get(L3_75637, NM(308), SITE(111492)), G.WHITE15_2641, Value(0.6)}; invoke(t166051, NM(269), SITE(111493), t166052, uint32_t(3)); }); }); f70(c2_75636, t166053, Value(t166054), t166055, t166056, Value((0.6 * (1.0 - (u_75640 / 0.3)))), Value(e_75647)); });
} }
}
(void)({ const Value t166057 = P16_75645; ({ const Value t166058[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t166059 = K_75633; ({ const Value t166060[] = {G.WHITE15_2641, Value(((0.5 * num(get(L3_75637, NM(298), SITE(111494)))) + 0.1))}; invoke(t166059, NM(268), SITE(111495), t166060, uint32_t(2)); }); }), Value(1.0)}; invoke(t166057, NM(281), SITE(111496), t166058, uint32_t(3)); }); });
}
} }
return undefined;
}
// ksar 81751
Value w12247(const Call& c) { Globals& G = *now_; (void)c;     Value K_75772 = c[0]; Value i_75773 = c[1]; Value T5_75774 = c[2]; 
const Value t166462 = T5_75774; needObject(t166462); Value r_75775 = get(t166462, NM(165), SITE(111728)); Value P16_75776 = ({ const Value t166463[] = {K_75772, T5_75774, ({ const Value t166464[] = {T5_75774}; call(G.flip_2649, undefined, t166464, uint32_t(1)); }), Value(2.0)}; call(G.P02_2646, undefined, t166463, uint32_t(4)); }); Value base10_75777 = ({ Value t166466 = G.MUD_2663; element(t166466, double(i32((num(({ const Value t166465[] = {Value(2.0)}; call(r_75775, undefined, t166465, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big4_75778 = less(get(T5_75774, NM(270), SITE(111729)), Value(2.4), 1);
for (Walk t166467(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t166467.next();) { Value a2_75779 = t166467.now();
(void)({ Value t166470 = ({ Value t166468 = get(i_75773, NM(78), SITE(111730)); add(t166468, Value((num(get(P16_75776, NM(152), SITE(111731))) * num(a2_75779)))); }); Value t166471 = add(get(i_75773, NM(146), SITE(111732)), Value(2.0)); double t166472 = (9.0 + (3.0 * num(({ const Value t166469[] = {add(a2_75779, Value(70.0))}; call(r_75775, undefined, t166469, uint32_t(1)); })))); double t166473 = double(i32(num(a2_75779)) & i32(7.0)); f2758(K_75772, TX(8274), t166470, t166471, Value(t166472), Value(t166473), get(T5_75774, NM(275), SITE(111733)), undefined, undefined); });
}
{ Box* y_75780 = box(Value(3.0));
for (bool t166474 = false;; t166474 = true) { if (t166474) { y_75780 = box(y_75780->v); (y_75780->v = Value((num(y_75780->v) - 1.0)));
 } if (!less(y_75780->v, Value(0.0), 3)) break;
{ Box* e_75781 = box(Value(0.0));
for (bool t166475 = false;; t166475 = true) { if (t166475) { e_75781 = box(e_75781->v); (e_75781->v = Value((num(e_75781->v) + 1.0)));
 } if (!({ Value t166476 = e_75781->v; less(t166476, Value((9.0 - num(y_75780->v))), 0); })) break;
{
double a2_75783 = ({ double t166479 = ({ double t166478 = ({ Value t166477 = e_75781->v; (num(t166477) - ((8.0 - num(y_75780->v)) / 2.0)); }); (t166478 * (7.4 - (0.3 * num(y_75780->v)))); }); (t166479 + (1.4 * num(f12248(1.0, i_75773, y_75780, e_75781)))); }); double w_75784 = (5.0 + (3.0 * num(f12248(2.0, i_75773, y_75780, e_75781)))); double b_75785 = (num(y_75780->v) * 3.0); bool tower6_75786 = less(f12248(3.0, i_75773, y_75780, e_75781), Value(0.3), 0); double h4_75787 = (tower6_75786 ? (9.0 + (4.0 * num(f12248(4.0, i_75773, y_75780, e_75781)))) : (4.6 + (3.0 * num(f12248(4.0, i_75773, y_75780, e_75781))))); Value col_75788 = ({ const Value t166480 = T5_75774; ({ const Value t166481[] = {({ const Value t166482 = K_75772; ({ const Value t166483[] = {base10_75777, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f12248(5.0, i_75773, y_75780, e_75781))))}; invoke(t166482, NM(269), SITE(111734), t166483, uint32_t(3)); }); })}; invoke(t166480, NM(275), SITE(111735), t166481, uint32_t(1)); }); }); double ww_75789 = (tower6_75786 ? 4.4 : w_75784); double t_75790 = (ww_75789 * 0.1);
(void)({ const Value t166484 = P16_75776; ({ const Value t166485[] = {listed({listed({Value(((a2_75783 - (ww_75789 / 2.0)) - t_75790)), Value((b_75785 - 1.0))}), listed({Value(((a2_75783 - (ww_75789 / 2.0)) + t_75790)), Value((b_75785 + h4_75787))}), listed({Value(((a2_75783 + (ww_75789 / 2.0)) - t_75790)), Value((b_75785 + h4_75787))}), listed({Value(((a2_75783 + (ww_75789 / 2.0)) + t_75790)), Value((b_75785 - 1.0))})}), col_75788}; invoke(t166484, NM(280), SITE(111736), t166485, uint32_t(2)); }); });
if (tower6_75786) {
{
for (Walk t166486(listed({Value((-1.0)), Value(1.0)})); t166486.next();) { Value d_75792 = t166486.now();
(void)({ const Value t166487 = P16_75776; ({ const Value t166488[] = {listed({listed({Value((a2_75783 + (num(d_75792) * ((ww_75789 / 2.0) - t_75790)))), Value((b_75785 + h4_75787))}), listed({Value((a2_75783 + (num(d_75792) * ((ww_75789 / 2.0) - t_75790)))), Value(((b_75785 + h4_75787) + 1.3))}), listed({Value((a2_75783 + (num(d_75792) * (((ww_75789 / 2.0) - t_75790) - 0.5)))), Value(((b_75785 + h4_75787) + 0.9))}), listed({Value((a2_75783 + (num(d_75792) * (((ww_75789 / 2.0) - t_75790) - 0.9)))), Value((b_75785 + h4_75787))})}), col_75788}; invoke(t166487, NM(280), SITE(111737), t166488, uint32_t(2)); }); });
}
if (big4_75778) {
{
Value l_75793 = Value(array());
{ double k_75794 = 0.0;
for (; (k_75794 < 4.0); (k_75794 = (k_75794 + 1.0))) {
(void)({ const Value t166490 = l_75793; ({ const Value t166491[] = {listed({listed({Value(((a2_75783 - (ww_75789 * 0.28)) + ((k_75794 * ww_75789) * 0.19))), Value(((b_75785 + h4_75787) - 1.0))}), listed({Value(((a2_75783 - (ww_75789 * 0.28)) + ((k_75794 * ww_75789) * 0.19))), Value(((b_75785 + h4_75787) - 2.4))})})}; invoke(t166490, NM(2), SITE(111738), t166491, uint32_t(1)); }); });
} }
(void)({ const Value t166492 = P16_75776; ({ const Value t166493[] = {l_75793, ({ const Value t166494[] = {K_75772, Value(0.34)}; call(G.shade6_2648, undefined, t166494, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T5_75774, NM(270), SITE(111739))))))}; invoke(t166492, NM(281), SITE(111740), t166493, uint32_t(3)); }); });
(void)({ const Value t166495 = P16_75776; ({ const Value t166496[] = {listed({listed({listed({Value((a2_75783 - (ww_75789 * 0.36))), Value(((b_75785 + h4_75787) - 0.5))}), listed({Value((a2_75783 + (ww_75789 * 0.36))), Value(((b_75785 + h4_75787) - 0.5))})}), listed({listed({Value((a2_75783 - (ww_75789 * 0.36))), Value(((b_75785 + h4_75787) - 2.9))}), listed({Value((a2_75783 + (ww_75789 * 0.36))), Value(((b_75785 + h4_75787) - 2.9))})})}), ({ const Value t166497[] = {K_75772, Value(0.22)}; call(G.shade6_2648, undefined, t166497, uint32_t(2)); }), Value(0.8)}; invoke(t166495, NM(281), SITE(111741), t166496, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t166498 = P16_75776; ({ const Value t166499[] = {Value((a2_75783 - 0.3)), Value((b_75785 + (h4_75787 * 0.5))), Value(0.6), Value(0.8), ({ const Value t166500[] = {K_75772, f12248(6.0, i_75773, y_75780, e_75781), G.OIL_2645}; call(G.pane3_2531, undefined, t166500, uint32_t(3)); })}; invoke(t166498, NM(84), SITE(111742), t166499, uint32_t(5)); }); });
if (less(f12248(7.0, i_75773, y_75780, e_75781), Value(0.5), 0)) {
(void)({ const Value t166501 = P16_75776; ({ const Value t166502[] = {Value((a2_75783 + (ww_75789 * 0.2))), Value((b_75785 + (h4_75787 * 0.62))), Value(0.5), Value(0.6), ({ const Value t166503[] = {K_75772, f12248(8.0, i_75773, y_75780, e_75781), G.OIL_2645}; call(G.pane3_2531, undefined, t166503, uint32_t(3)); })}; invoke(t166501, NM(84), SITE(111743), t166502, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t166504 = P16_75776; ({ const Value t166505[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t166506 = T5_75774; ({ const Value t166507[] = {base10_75777}; invoke(t166506, NM(275), SITE(111744), t166507, uint32_t(1)); }); })}; invoke(t166504, NM(280), SITE(111745), t166505, uint32_t(2)); }); });
(void)({ const Value t166508 = P16_75776; ({ const Value t166509[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t166510[] = {K_75772, Value(0.55)}; call(G.shade6_2648, undefined, t166510, uint32_t(2)); })}; invoke(t166508, NM(518), SITE(111746), t166509, uint32_t(2)); }); });
if (less(get(get(K_75772, NM(198), SITE(111747)), NM(230), SITE(111748)), Value(0.01), 1)) {
(void)({ const Value t166511[] = {K_75772, P16_75776, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2645, Value(1.0), Value(2.6)}; call(G.lampRow_2588, undefined, t166511, uint32_t(6)); });
}
return undefined;
}
// seaweed 81970
Value w12268(const Call& c) { Globals& G = *now_; (void)c;     Value K_75940 = c[0]; Value i_75941 = c[1]; Value T5_75942 = c[2]; 
const Value t167020 = K_75940; needObject(t167020); Value c2_75943 = get(t167020, NM(167), SITE(112045));
{ double j_75944 = 0.0;
for (; (j_75944 < 4.0); (j_75944 = (j_75944 + 1.0))) {
{
Value z_75945 = ({ Value t167022 = get(i_75941, NM(146), SITE(112046)); add(t167022, Value((j_75944 * 9.0))); }); double m3_75946 = ({ Value t167023 = get(K_75940, NM(208), SITE(112047)); (num(t167023) / num(add(z_75945, get(K_75940, NM(319), SITE(112048))))); }); Value y_75947 = ({ const Value t167024 = K_75940; ({ const Value t167025[] = {Value(0.0), z_75945}; invoke(t167024, NM(329), SITE(112049), t167025, uint32_t(2)); }); });
(void)({ const Value t167026 = c2_75943; invoke(t167026, NM(186), SITE(112050), nullptr, uint32_t(0)); });
{ double e_75948 = (-14.0);
for (; (e_75948 <= 14.0); (e_75948 = (e_75948 + 1.0))) {
{
Value x_75949 = ({ const Value t167028 = K_75940; ({ const Value t167029[] = {({ Value t167031 = ({ Value t167030 = get(i_75941, NM(78), SITE(112051)); add(t167030, Value((e_75948 * 3.0))); }); add(t167031, Value((double(i32(j_75944) & i32(1.0)) * 1.5))); }), z_75945}; invoke(t167028, NM(328), SITE(112052), t167029, uint32_t(2)); }); });
(void)({ const Value t167032 = c2_75943; ({ const Value t167033[] = {x_75949, y_75947}; invoke(t167032, NM(193), SITE(112053), t167033, uint32_t(2)); }); });
(void)({ const Value t167034 = c2_75943; ({ const Value t167035[] = {x_75949, Value((num(y_75947) - (0.7 * m3_75946)))}; invoke(t167034, NM(192), SITE(112054), t167035, uint32_t(2)); }); });
}
} }
(void)({ const Value t167038 = ({ const Value t167036 = T5_75942; ({ const Value t167037[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t167036, NM(275), SITE(112055), t167037, uint32_t(1)); }); }); set(c2_75943, NM(185), t167038, SITE(112056)); t167038; });
(void)({ const double t167039 = Jmax(0.8, (0.08 * m3_75946)); set(c2_75943, NM(189), Value(t167039), SITE(112057)); t167039; });
(void)({ const Value t167040 = c2_75943; invoke(t167040, NM(190), SITE(112058), nullptr, uint32_t(0)); });
(void)({ const Value t167041 = c2_75943; invoke(t167041, NM(186), SITE(112059), nullptr, uint32_t(0)); });
(void)({ const Value t167042 = c2_75943; ({ const Value t167043[] = {({ const Value t167044 = K_75940; ({ const Value t167045[] = {Value((num(get(i_75941, NM(78), SITE(112060))) - 42.0)), z_75945}; invoke(t167044, NM(328), SITE(112061), t167045, uint32_t(2)); }); }), Value((num(y_75947) - (0.3 * m3_75946)))}; invoke(t167042, NM(193), SITE(112062), t167043, uint32_t(2)); }); });
(void)({ const Value t167046 = c2_75943; ({ const Value t167047[] = {({ const Value t167048 = K_75940; ({ const Value t167049[] = {add(get(i_75941, NM(78), SITE(112063)), Value(42.0)), z_75945}; invoke(t167048, NM(328), SITE(112064), t167049, uint32_t(2)); }); }), Value((num(y_75947) - (0.3 * m3_75946)))}; invoke(t167046, NM(192), SITE(112065), t167047, uint32_t(2)); }); });
(void)({ const Value t167052 = ({ const Value t167050 = T5_75942; ({ const Value t167051[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t167050, NM(275), SITE(112066), t167051, uint32_t(1)); }); }); set(c2_75943, NM(185), t167052, SITE(112067)); t167052; });
(void)({ const double t167053 = Jmax(1.0, (0.24 * m3_75946)); set(c2_75943, NM(189), Value(t167053), SITE(112068)); t167053; });
(void)({ const Value t167054 = c2_75943; invoke(t167054, NM(190), SITE(112069), nullptr, uint32_t(0)); });
if ((less(({ const Value t167055[] = {K_75940, ({ Value t167056 = get(i_75941, NM(144), SITE(112070)); add(t167056, Value(j_75944)); })}; call(G.day10_2438, undefined, t167055, uint32_t(2)); }), Value(0.4), 1) && (m3_75946 > 2.0))) {
{
double X_75950 = ({ double t167057 = (num(get(i_75941, NM(78), SITE(112071))) - 24.0); (t167057 + (j_75944 * 15.0)); }); Value q2_75951 = ({ const Value t167058 = T5_75942; ({ const Value t167059[] = {({ Value t167061 = G.STRONG_2446; element(t167061, Jmod(num(({ double t167060 = (j_75944 * 2.0); add(Value(t167060), get(i_75941, NM(144), SITE(112072))); })), 7.0)); })}; invoke(t167058, NM(275), SITE(112073), t167059, uint32_t(1)); }); }); Value P16_75952 = ({ const Value t167062[] = {K_75940, ({ const Value t167063 = K_75940; ({ const Value t167064[] = {Value(X_75950), z_75945}; invoke(t167063, NM(328), SITE(112074), t167064, uint32_t(2)); }); }), y_75947, Value(m3_75946), get(T5_75942, NM(49), SITE(112075)), Value((truthy(double(i32(j_75944) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2532, undefined, t167062, uint32_t(6)); });
(void)({ const Value t167065 = P16_75952; ({ const Value t167066[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_75951}; invoke(t167065, NM(280), SITE(112076), t167066, uint32_t(2)); }); });
(void)({ const Value t167067 = P16_75952; ({ const Value t167068[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t167069 = T5_75942; ({ const Value t167070[] = {({ Value t167072 = G.STRONG_2446; element(t167072, Jmod(num(({ double t167071 = ((j_75944 * 2.0) + 3.0); add(Value(t167071), get(i_75941, NM(144), SITE(112077))); })), 7.0)); })}; invoke(t167069, NM(275), SITE(112078), t167070, uint32_t(1)); }); })}; invoke(t167067, NM(280), SITE(112079), t167068, uint32_t(2)); }); });
(void)({ const Value t167073 = P16_75952; ({ const Value t167074[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t167075 = T5_75942; ({ const Value t167076[] = {({ Value t167077 = G.STRONG_2446; element(t167077, Jmod((j_75944 + 5.0), 7.0)); })}; invoke(t167075, NM(275), SITE(112080), t167076, uint32_t(1)); }); })}; invoke(t167073, NM(267), SITE(112081), t167074, uint32_t(4)); }); });
(void)({ const Value t167078 = P16_75952; ({ const Value t167079[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t167080 = T5_75942; ({ const Value t167081[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t167080, NM(275), SITE(112082), t167081, uint32_t(1)); }); }), Value(1.2)}; invoke(t167078, NM(281), SITE(112083), t167079, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// species 83441
Value w12375(const Call& c) { (void)c;     Value r_76433 = c[0]; 
return (less(r_76433, Value(0.66), 0) ? listed({TX(275), Value(0.4), Value(0.9)}) : (less(r_76433, Value(0.78), 0) ? listed({TX(8274), Value(5.0), Value(11.0)}) : (less(r_76433, Value(0.92), 0) ? listed({TX(2129), Value(2.0), Value(4.0)}) : listed({TX(142), Value(0.5), Value(1.6)}))));
}
// without2 84302
Value w12482(const Call& c) { (void)c;     Value l_76790 = c[0]; Value k_76791 = restArgs(c, 1); 
return ({ const Value t169035 = l_76790; ({ const Value t169036[] = {Value(function(w12483, "", 1, {k_76791}, 2))}; invoke(t169035, NM(53), SITE(113183), t169036, uint32_t(1)); }); });
}
// wave 85863
double f12567(double q2_77160, Value time_77142) { 
return (0.35 * std::sin(((q2_77160 * 0.5) + (num(time_77142) * 5.0))));
}
// person2 87870
Value w12734(const Call& c) { (void)c;     Value K_78292 = c[0]; Value X_78293 = c[1]; Value seed2_78294 = c[2]; Value t173224 = c[3]; if (t173224.undef()) t173224 = Value(object()); Value o_78295 = t173224; 
return ({ const Value t173225 = K_78292; ({ const Value t173226[] = {X_78293, Value(59.4), ({ Obj* t173227 = object(2); copyInto(t173227, ({ const Value t173228 = K_78292; ({ const Value t173229[] = {seed2_78294}; invoke(t173228, NM(384), SITE(115766), t173229, uint32_t(1)); }); })); copyInto(t173227, o_78295); Value{t173227}; })}; invoke(t173225, NM(164), SITE(115767), t173226, uint32_t(3)); }); });
}
// brickfort 88593
Value w12775(const Call& c) { Globals& G = *now_; (void)c;     Value K_78593 = c[0]; Value i_78594 = c[1]; Value T5_78595 = c[2]; 
Value P16_78596 = ({ const Value t174220[] = {K_78593, T5_78595}; call(G.P04_2841, undefined, t174220, uint32_t(2)); }); const Value t174221 = T5_78595; needObject(t174221); Value mat5_78597 = get(t174221, NM(275), SITE(116292)); Value br_78598 = ({ const Value t174222[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_78597, undefined, t174222, uint32_t(1)); }); Value dk_78599 = ({ const Value t174223[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_78597, undefined, t174223, uint32_t(1)); }); Value g_78600 = ({ const Value t174224[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_78597, undefined, t174224, uint32_t(1)); });
(void)({ const Value t174225 = P16_78596; ({ const Value t174226[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_78598}; invoke(t174225, NM(280), SITE(116293), t174226, uint32_t(2)); }); });
(void)({ const Value t174227 = P16_78596; ({ const Value t174228[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_78600}; invoke(t174227, NM(280), SITE(116294), t174228, uint32_t(2)); }); });
{ double e_78602 = 0.0;
for (; (e_78602 < 13.0); (e_78602 = (e_78602 + 1.0))) {
{
double x_78603 = ((-39.0) + (e_78602 * 6.5));
if ((e_78602 == 6.0)) {
continue;
}
(void)({ const Value t174230 = P16_78596; ({ const Value t174231[] = {listed({listed({Value((x_78603 - 1.9)), Value(0.4)}), listed({Value((x_78603 - 1.9)), Value(3.0)}), listed({Value(x_78603), Value(5.4), Value((x_78603 + 1.9)), Value(3.0)}), listed({Value((x_78603 + 1.9)), Value(0.4)})}), dk_78599}; invoke(t174230, NM(518), SITE(116295), t174231, uint32_t(2)); }); });
}
} }
(void)({ const Value t174232 = P16_78596; ({ const Value t174233[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t174234[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_78597, undefined, t174234, uint32_t(1)); })}; invoke(t174232, NM(84), SITE(116296), t174233, uint32_t(5)); }); });
(void)({ const Value t174235 = P16_78596; ({ const Value t174236[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_78599}; invoke(t174235, NM(518), SITE(116297), t174236, uint32_t(2)); }); });
(void)({ const Value t174237 = P16_78596; ({ const Value t174238[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t174239[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_78597, undefined, t174239, uint32_t(1)); }), Value(false)}; invoke(t174237, NM(84), SITE(116298), t174238, uint32_t(6)); }); });
(void)({ const Value t174240 = P16_78596; ({ const Value t174241[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t174242[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_78597, undefined, t174242, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P16_78596, NM(270), SITE(116299))))))}; invoke(t174240, NM(281), SITE(116300), t174241, uint32_t(3)); }); });
(void)({ const Value t174243 = P16_78596; ({ const Value t174244[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t174245[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_78597, undefined, t174245, uint32_t(1)); })}; invoke(t174243, NM(84), SITE(116301), t174244, uint32_t(5)); }); });
(void)({ const Value t174246 = P16_78596; ({ const Value t174247[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t174248[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_78597, undefined, t174248, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P16_78596, NM(270), SITE(116302))))))}; invoke(t174246, NM(281), SITE(116303), t174247, uint32_t(3)); }); });
(void)({ const Value t174249 = P16_78596; ({ const Value t174250[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t174251[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_78597, undefined, t174251, uint32_t(1)); })}; invoke(t174249, NM(84), SITE(116304), t174250, uint32_t(5)); }); });
(void)({ const Value t174252 = P16_78596; ({ const Value t174253[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t174254[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78597, undefined, t174254, uint32_t(1)); }), Value(1.4)}; invoke(t174252, NM(281), SITE(116305), t174253, uint32_t(3)); }); });
double s2_78601 = (0.3 * std::sin((num(get(K_78593, NM(161), SITE(116306))) * 2.0)));
{ double e_78604 = 0.0;
for (; (e_78604 < 5.0); (e_78604 = (e_78604 + 1.0))) {
(void)({ const Value t174256 = P16_78596; ({ const Value t174257[] = {listed({listed({Value(0.0), Value((18.8 - (e_78604 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_78604 * 0.7)) + s2_78601))}), listed({Value(5.6), Value(((18.8 - (e_78604 * 0.7)) - (s2_78601 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_78604 * 0.7)) - (s2_78601 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_78604 * 0.7)) + s2_78601))}), listed({Value(0.0), Value((18.1 - (e_78604 * 0.7)))})}), ({ const Value t174258[] = {(truthy(double(i32(e_78604) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_78597, undefined, t174258, uint32_t(1)); }), Value(false)}; invoke(t174256, NM(280), SITE(116307), t174257, uint32_t(3)); }); });
} }
(void)({ const Value t174259 = P16_78596; ({ const Value t174260[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t174261[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_78597, undefined, t174261, uint32_t(1)); }), Value(false)}; invoke(t174259, NM(84), SITE(116308), t174260, uint32_t(6)); }); });
return undefined;
}
// feedstore 88713
Value w12782(const Call& c) { Globals& G = *now_; (void)c;     Value K_78670 = c[0]; Value i_78671 = c[1]; Value T5_78672 = c[2]; 
Value P16_78673 = ({ const Value t174484[] = {K_78670, T5_78672}; call(G.P04_2841, undefined, t174484, uint32_t(2)); }); const Value t174485 = T5_78672; needObject(t174485); Value mat5_78674 = get(t174485, NM(275), SITE(116434)); Value r_78675 = get(t174485, NM(165), SITE(116435)); double k_78676 = Jmod(num(get(i_78671, NM(144), SITE(116436))), 3.0); Value wall5_78677 = ({ const Value t174486[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_78676)}; call(mat5_78674, undefined, t174486, uint32_t(1)); }); Value w_78678 = ({ const Value t174487[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_78674, undefined, t174487, uint32_t(1)); });
(void)({ const Value t174488 = P16_78673; ({ const Value t174489[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall5_78677}; invoke(t174488, NM(84), SITE(116437), t174489, uint32_t(5)); }); });
(void)({ const Value t174490 = P16_78673; ({ const Value t174491[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall5_78677}; invoke(t174490, NM(84), SITE(116438), t174491, uint32_t(5)); }); });
(void)({ const Value t174492 = P16_78673; ({ const Value t174493[] = {TX(8563), Value(0.0), Value(5.8), Value(1.5), w_78678}; invoke(t174492, NM(39), SITE(116439), t174493, uint32_t(5)); }); });
(void)({ const Value t174494 = P16_78673; ({ const Value t174495[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t174496[] = {G.TIN5_2839}; call(mat5_78674, undefined, t174496, uint32_t(1)); })}; invoke(t174494, NM(280), SITE(116440), t174495, uint32_t(2)); }); });
(void)({ const Value t174497 = P16_78673; ({ const Value t174498[] = {({ const Value t174499 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t174500[] = {Value(function(w12783, "", 1, {}, 2))}; invoke(t174499, NM(16), SITE(116441), t174500, uint32_t(1)); }); }), w_78678, Value(1.6)}; invoke(t174497, NM(281), SITE(116442), t174498, uint32_t(3)); }); });
for (Walk t174501(listed({Value((-11.0)), Value(4.4)})); t174501.next();) { Value x_78680 = t174501.now();
(void)({ const Value t174502 = P16_78673; ({ const Value t174503[] = {x_78680, Value(0.9), Value(5.0), Value(1.8), ({ const Value t174504[] = {K_78670, ({ const Value t174505[] = {add(x_78680, Value(20.0))}; call(r_78675, undefined, t174505, uint32_t(1)); })}; call(G.pane3_2531, undefined, t174504, uint32_t(2)); })}; invoke(t174502, NM(84), SITE(116443), t174503, uint32_t(5)); }); });
}
(void)({ const Value t174506 = P16_78673; ({ const Value t174507[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t174508[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_78674, undefined, t174508, uint32_t(1)); })}; invoke(t174506, NM(84), SITE(116444), t174507, uint32_t(5)); }); });
{ double e_78681 = 0.0;
for (; (e_78681 < 6.0); (e_78681 = (e_78681 + 1.0))) {
(void)({ const Value t174510 = P16_78673; ({ const Value t174511[] = {Value((14.6 + (Jmod(e_78681, 3.0) * 1.5))), Value((double(i32((e_78681 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t174512[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_78674, undefined, t174512, uint32_t(1)); })}; invoke(t174510, NM(84), SITE(116445), t174511, uint32_t(5)); }); });
} }
{ double e_78682 = 0.0;
for (; (e_78682 < 4.0); (e_78682 = (e_78682 + 1.0))) {
(void)({ const Value t174514 = P16_78673; ({ const Value t174515[] = {Value(((-6.0) + (e_78682 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_78682) & i32(1.0))))), ({ const Value t174516[] = {(truthy(double(i32(e_78682) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_78674, undefined, t174516, uint32_t(1)); })}; invoke(t174514, NM(84), SITE(116446), t174515, uint32_t(5)); }); });
} }
(void)({ const Value t174517 = K_78670; ({ const Value t174518[] = {TX(1326), get(i_78671, NM(78), SITE(116447)), get(i_78671, NM(146), SITE(116448)), made(SHAPE(1888), {({ const Value t174519 = P16_78673; ({ const Value t174520[] = {Value(7.8)}; invoke(t174519, NM(276), SITE(116449), t174520, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(7070), TX(8564), Value(0.8)})}; invoke(t174517, NM(1090), SITE(116450), t174518, uint32_t(4)); }); });
(void)({ const Value t174521[] = {K_78670, made(SHAPE(462), {TX(1631), Value((num(get(i_78671, NM(78), SITE(116451))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t174522 = G.COATS4_2782; element(t174522, Jmod(num(get(i_78671, NM(144), SITE(116452))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_78671, NM(146), SITE(116453))) - 2.0)), Value(function(w12784, "", 1, {K_78670, i_78671}, 2))}; call(G.park_2781, undefined, t174521, uint32_t(4)); });
if (truthy(({ const Value t174523[] = {K_78670}; call(G.day13_2846, undefined, t174523, uint32_t(1)); }))) {
(void)({ const Value t174524 = K_78670; ({ const Value t174525[] = {add(get(i_78671, NM(78), SITE(116454)), Value(13.6)), Value((num(get(i_78671, NM(146), SITE(116455))) - 1.6)), ({ Obj* t174526 = object(3); copyInto(t174526, ({ const Value t174527 = K_78670; ({ const Value t174528[] = {get(i_78671, NM(144), SITE(116456))}; invoke(t174527, NM(384), SITE(116457), t174528, uint32_t(1)); }); })); t174526->put(NM(151), TX(968)); t174526->put(NM(152), Value(1.0)); Value{t174526}; })}; invoke(t174524, NM(164), SITE(116458), t174525, uint32_t(3)); }); });
}
(void)({ const Value t174529[] = {K_78670, P16_78673, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t174529, uint32_t(6)); });
return undefined;
}
// springpool 88731
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value K_78684 = c[0]; Value i_78685 = c[1]; Value T5_78686 = c[2]; 
const Value t174532 = K_78684; needObject(t174532); Value c2_78687 = get(t174532, NM(167), SITE(116462)); Value L3_78688 = get(t174532, NM(198), SITE(116463)); Value css12_78689 = get(t174532, NM(268), SITE(116464)); Value mixc17_78690 = get(t174532, NM(269), SITE(116465)); const Value t174533 = T5_78686; needObject(t174533); Value r_78691 = get(t174533, NM(165), SITE(116466)); Value X_78692 = get(i_78685, NM(78), SITE(116467)); double zf_78693 = 122.0; double zn_78694 = 58.0; Value sd_78695 = get(get(K_78684, NM(157), SITE(116468)), NM(144), SITE(116469)); Value H6_78696 = ({ const Value t174534[] = {K_78684, X_78692}; call(G.levOf_2870, undefined, t174534, uint32_t(2)); }); Value at15_78697 = Value(function(w12786, "at15", 2, {K_78684, X_78692, H6_78696}, 2));
Value y02_78700 = element(({ const Value t174535[] = {Value(0.0), Value(zf_78693)}; call(at15_78697, undefined, t174535, uint32_t(2)); }), 1.0); Value y12_78701 = element(({ const Value t174536[] = {Value(0.0), Value(zn_78694)}; call(at15_78697, undefined, t174536, uint32_t(2)); }), 1.0); Value sky2_78702 = (truthy(get(L3_78688, NM(352), SITE(116473))) ? ({ const Value t174537[] = {get(L3_78688, NM(308), SITE(116470)), get(L3_78688, NM(13), SITE(116471)), Value(0.3)}; call(mixc17_78690, undefined, t174537, uint32_t(3)); }) : get(L3_78688, NM(308), SITE(116472)));
(void)f12788(1.06, c2_78687, at15_78697, sd_78695, i_78685, zn_78694, zf_78693);
(void)({ const Value t174540 = ({ const Value t174538 = T5_78686; ({ const Value t174539[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t174538, NM(275), SITE(116474), t174539, uint32_t(1)); }); }); set(c2_78687, NM(27), t174540, SITE(116475)); t174540; });
(void)({ const Value t174541 = c2_78687; invoke(t174541, NM(188), SITE(116476), nullptr, uint32_t(0)); });
(void)f12788(1.0, c2_78687, at15_78697, sd_78695, i_78685, zn_78694, zf_78693);
Value g_78703 = ({ const Value t174542 = c2_78687; ({ const Value t174543[] = {Value(0.0), y02_78700, Value(0.0), y12_78701}; invoke(t174542, NM(300), SITE(116477), t174543, uint32_t(4)); }); });
(void)({ const Value t174544 = g_78703; ({ const Value t174545[] = {Value(0.0), ({ const Value t174546[] = {({ const Value t174547[] = {({ const Value t174548[] = {({ const Value t174549 = L3_78688; ({ const Value t174550[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t174549, NM(302), SITE(116478), t174550, uint32_t(1)); }); }), sky2_78702, Value(0.22)}; call(mixc17_78690, undefined, t174548, uint32_t(3)); }), get(L3_78688, NM(79), SITE(116479)), Value(0.12)}; call(mixc17_78690, undefined, t174547, uint32_t(3)); })}; call(css12_78689, undefined, t174546, uint32_t(1)); })}; invoke(t174544, NM(45), SITE(116480), t174545, uint32_t(2)); }); });
(void)({ const Value t174551 = g_78703; ({ const Value t174552[] = {Value(1.0), ({ const Value t174553[] = {({ const Value t174554[] = {({ const Value t174555 = L3_78688; ({ const Value t174556[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t174555, NM(302), SITE(116481), t174556, uint32_t(1)); }); }), sky2_78702, Value(0.14)}; call(mixc17_78690, undefined, t174554, uint32_t(3)); })}; call(css12_78689, undefined, t174553, uint32_t(1)); })}; invoke(t174551, NM(45), SITE(116482), t174552, uint32_t(2)); }); });
(void)({ const Value t174557 = g_78703; set(c2_78687, NM(27), t174557, SITE(116483)); t174557; });
(void)({ const Value t174558 = c2_78687; invoke(t174558, NM(188), SITE(116484), nullptr, uint32_t(0)); });
const Value t174560 = listOf(({ const Value t174559[] = {Value(4.0), Value(88.0)}; call(at15_78697, undefined, t174559, uint32_t(2)); })); Value cx_78704 = element(t174560, 0.0); Value cy_78705 = element(t174560, 1.0); double m3_78706 = ({ Value t174561 = get(K_78684, NM(208), SITE(116485)); (num(t174561) / num(add(Value(88.0), get(K_78684, NM(319), SITE(116486))))); });
for (Walk t174562(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t174562.next();) { const Value t174563 = listOf(t174562.now()); Value k_78716 = element(t174563, 0.0); Value q2_78717 = element(t174563, 1.0); Value a2_78718 = element(t174563, 2.0);
{
(void)({ const Value t174564 = c2_78687; invoke(t174564, NM(186), SITE(116487), nullptr, uint32_t(0)); });
(void)({ const Value t174565 = c2_78687; ({ const Value t174566[] = {cx_78704, cy_78705, Value(((25.0 * num(k_78716)) * m3_78706)), Value(((({ double t174567 = ((4.6 * num(k_78716)) * m3_78706); (t174567 * (num(y12_78701) - num(y02_78700))); }) / (30.0 * m3_78706)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU44_2832)}; invoke(t174565, NM(187), SITE(116488), t174566, uint32_t(7)); }); });
(void)({ const Value t174572 = ({ const Value t174568[] = {({ const Value t174569[] = {({ const Value t174570 = L3_78688; ({ const Value t174571[] = {q2_78717}; invoke(t174570, NM(302), SITE(116489), t174571, uint32_t(1)); }); }), get(L3_78688, NM(79), SITE(116490)), Value(0.1)}; call(mixc17_78690, undefined, t174569, uint32_t(3)); }), a2_78718}; call(css12_78689, undefined, t174568, uint32_t(2)); }); set(c2_78687, NM(27), t174572, SITE(116491)); t174572; });
(void)({ const Value t174573 = c2_78687; invoke(t174573, NM(188), SITE(116492), nullptr, uint32_t(0)); });
}
}
{ double e_78719 = 0.0;
for (; (e_78719 < 7.0); (e_78719 = (e_78719 + 1.0))) {
{
const Value t174579 = listOf(({ const Value t174575[] = {Value(((num(({ const Value t174576[] = {Value(e_78719)}; call(r_78691, undefined, t174576, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t174577[] = {Value((zn_78694 + 12.0)), Value((zf_78693 - 16.0)), ({ const Value t174578[] = {Value((e_78719 + 10.0))}; call(r_78691, undefined, t174578, uint32_t(1)); })}; call(G.mix3_257, undefined, t174577, uint32_t(3)); })}; call(at15_78697, undefined, t174575, uint32_t(2)); })); Value px3_78720 = element(t174579, 0.0); Value py2_78721 = element(t174579, 1.0);
(void)({ const Value t174582 = ({ const Value t174580[] = {({ const Value t174581[] = {get(L3_78688, NM(49), SITE(116493)), G.WHITE17_2833, Value((0.5 * num(get(L3_78688, NM(298), SITE(116494)))))}; call(mixc17_78690, undefined, t174581, uint32_t(3)); }), Value(((0.3 * num(get(L3_78688, NM(298), SITE(116495)))) + 0.05))}; call(css12_78689, undefined, t174580, uint32_t(2)); }); set(c2_78687, NM(27), t174582, SITE(116496)); t174582; });
(void)({ const Value t174583 = c2_78687; ({ const Value t174584[] = {add(px3_78720, Value((2.0 * std::sin(({ double t174585 = (num(get(K_78684, NM(161), SITE(116497))) * 0.7); (t174585 + e_78719); }))))), py2_78721, Value((9.0 + (9.0 * num(({ const Value t174586[] = {Value((e_78719 + 20.0))}; call(r_78691, undefined, t174586, uint32_t(1)); }))))), Value(0.9)}; invoke(t174583, NM(46), SITE(116498), t174584, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t174589 = (less(({ const Value t174587[] = {K_78684}; call(G.doyOf2_2844, undefined, t174587, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t174588[] = {K_78684}; call(G.doyOf2_2844, undefined, t174588, uint32_t(1)); }), Value(320.0), 1)); t174589 ? Value(t174589) : Value(double(i32(num(get(i_78685, NM(144), SITE(116499)))) & i32(1.0))); }))) {
{ double e_78722 = 0.0;
for (; (e_78722 < 3.0); (e_78722 = (e_78722 + 1.0))) {
{
double z_78723 = (74.0 + (e_78722 * 13.0)); const Value t174594 = listOf(({ const Value t174591[] = {({ Value t174593 = get(K_78684, NM(161), SITE(116500)); add(t174593, Value((num(({ const Value t174592[] = {Value((30.0 + e_78722))}; call(r_78691, undefined, t174592, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2810, undefined, t174591, uint32_t(3)); })); Value u_78724 = element(t174594, 0.0); Value dir_78725 = element(t174594, 1.0); const Value t174596 = listOf(({ const Value t174595[] = {add(Value(((-8.0) + (e_78722 * 11.0))), u_78724), Value(z_78723)}; call(at15_78697, undefined, t174595, uint32_t(2)); })); Value x_78726 = element(t174596, 0.0); Value y_78727 = element(t174596, 1.0);
(void)({ double t174598 = ({ Value t174597 = get(K_78684, NM(208), SITE(116501)); (num(t174597) / num(add(Value(z_78723), get(K_78684, NM(319), SITE(116502))))); }); f3137(K_78684, x_78726, y_78727, t174598, dir_78725, (1.0 - (0.28 * double((e_78722 == 2.0)))), T5_78686); });
}
} }
}
Value P16_78707 = ({ Arr* t174599 = array(4); t174599->push(K_78684); spread(t174599, ({ const Value t174600[] = {Value(26.0), Value(70.0)}; call(at15_78697, undefined, t174600, uint32_t(2)); })); t174599->push(Value(({ Value t174601 = get(K_78684, NM(208), SITE(116503)); (num(t174601) / num(add(Value(70.0), get(K_78684, NM(319), SITE(116504))))); }))); t174599->push(get(T5_78686, NM(49), SITE(116505))); const Value t174599r = call(G.pen5_2532, undefined, t174599->a, uint32_t(t174599->n)); keep(t174599); t174599r; });
(void)({ const Value t174602 = P16_78707; ({ const Value t174603[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t174604 = T5_78686; ({ const Value t174605[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t174604, NM(275), SITE(116506), t174605, uint32_t(1)); }); })}; invoke(t174602, NM(84), SITE(116507), t174603, uint32_t(5)); }); });
(void)({ const Value t174606 = P16_78707; ({ const Value t174607[] = {({ Arr* t174608 = array(5); t174608->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t174608->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t174608->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t174608, ({ const Value t174609[] = {P16_78707, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2881, undefined, t174609, uint32_t(6)); })); t174608->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t174608}; }), ({ const Value t174610 = T5_78686; ({ const Value t174611[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t174610, NM(275), SITE(116508), t174611, uint32_t(1)); }); }), Value(1.2)}; invoke(t174606, NM(281), SITE(116509), t174607, uint32_t(3)); }); });
if (truthy(({ const Value t174612[] = {K_78684}; call(G.day13_2846, undefined, t174612, uint32_t(1)); }))) {
{
{ double e_78728 = 0.0;
for (; (e_78728 < 4.0); (e_78728 = (e_78728 + 1.0))) {
(void)({ const Value t174614[] = {K_78684, P16_78707, Value(((-4.0) + (e_78728 * 2.7))), Value(0.7), ({ const Value t174615 = T5_78686; ({ const Value t174616[] = {({ Value t174618 = G.SHADE_2773; element(t174618, Jmod(num(({ double t174617 = e_78728; add(Value(t174617), get(i_78685, NM(144), SITE(116510))); })), 6.0)); })}; invoke(t174615, NM(275), SITE(116511), t174616, uint32_t(1)); }); }), ({ const Value t174619 = T5_78686; ({ const Value t174620[] = {({ Value t174621 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t174621, double(i32(e_78728) & i32(1.0))); })}; invoke(t174619, NM(275), SITE(116512), t174620, uint32_t(1)); }); }), Value(double(i32(e_78728) & i32(1.0)))}; call(G.body_2851, undefined, t174614, uint32_t(7)); });
} }
{ double e_78729 = 0.0;
for (; (e_78729 < 5.0); (e_78729 = (e_78729 + 1.0))) {
{
double z_78730 = (68.0 + (e_78729 * 8.0)); const Value t174626 = listOf(({ const Value t174623[] = {Value(({ double t174625 = ((-28.0) + (e_78729 * 9.0)); (t174625 + (2.0 * std::sin(({ double t174624 = (num(get(K_78684, NM(161), SITE(116513))) * 0.3); (t174624 + e_78729); })))); })), Value(z_78730)}; call(at15_78697, undefined, t174623, uint32_t(2)); })); Value x_78731 = element(t174626, 0.0); Value y_78732 = element(t174626, 1.0); double q2_78733 = ({ Value t174627 = get(K_78684, NM(208), SITE(116514)); (num(t174627) / num(add(Value(z_78730), get(K_78684, NM(319), SITE(116515))))); });
(void)({ const Value t174630 = ({ const Value t174628 = T5_78686; ({ const Value t174629[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t174628, NM(275), SITE(116516), t174629, uint32_t(1)); }); }); set(c2_78687, NM(27), t174630, SITE(116517)); t174630; });
(void)({ const Value t174631 = c2_78687; invoke(t174631, NM(186), SITE(116518), nullptr, uint32_t(0)); });
(void)({ const Value t174632 = c2_78687; ({ const Value t174633[] = {x_78731, Value((num(y_78732) - (0.2 * q2_78733))), Value((0.17 * q2_78733)), Value(0.0), Value(G.TAU44_2832)}; invoke(t174632, NM(202), SITE(116519), t174633, uint32_t(5)); }); });
(void)({ const Value t174634 = c2_78687; invoke(t174634, NM(188), SITE(116520), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_78729) & i32(1.0)))) {
{
(void)({ const Value t174638 = ({ const Value t174635 = T5_78686; ({ const Value t174636[] = {({ Value t174637 = G.SHADE_2773; element(t174637, Jmod(e_78729, 6.0)); })}; invoke(t174635, NM(275), SITE(116521), t174636, uint32_t(1)); }); }); set(c2_78687, NM(27), t174638, SITE(116522)); t174638; });
(void)({ const Value t174639 = c2_78687; invoke(t174639, NM(186), SITE(116523), nullptr, uint32_t(0)); });
(void)({ const Value t174640 = c2_78687; ({ const Value t174641[] = {add(x_78731, Value((0.8 * q2_78733))), y_78732, Value((0.62 * q2_78733)), Value((0.16 * q2_78733)), Value(0.0), Value(0.0), Value(G.TAU44_2832)}; invoke(t174640, NM(187), SITE(116524), t174641, uint32_t(7)); }); });
(void)({ const Value t174642 = c2_78687; invoke(t174642, NM(188), SITE(116525), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 89188
Value w12833(const Call& c) { Globals& G = *now_; (void)c;   const double H6_79029 = num(c.fn->held_()[0]); const double a0_79031 = num(c.fn->held_()[1]); const double R5_79028 = num(c.fn->held_()[2]);  Value __79037 = c[0]; Value e_79038 = c[1]; 
return listed({listed({Value(0.0), Value(H6_79029)}), f12832((a0_79031 + ({ double t175705 = (num(e_79038) / 24.0); (t175705 * G.TAU44_2832); })), MISSING, R5_79028, H6_79029)});
}
// kindOf5 89735
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79388 = c[0]; Value b_79389 = c[1]; 
Value h4_79390 = ({ const Value t176723[] = {sd_79388, Value(2700.0), b_79389}; call(G.hash_260, undefined, t176723, uint32_t(3)); });
return ((f12889(b_79389, sd_79388) && !f12889(Value((num(b_79389) - 1.0)), sd_79388)) ? TX(8582) : (less(h4_79390, Value(0.5), 0) ? TX(2147) : ((less(h4_79390, Value(0.74), 0) || f12889(b_79389, sd_79388)) ? TX(121) : TX(2147))));
}
// function 89943
Value w12915(const Call& c) { (void)c;   const double a2_79483 = num(c.fn->held_()[0]);  Value __79489 = c[0]; Value e_79490 = c[1]; 
return listed({listed({Value(((a2_79483 + 6.5) + (num(e_79490) * 6.5))), Value(4.0)}), listed({Value(((a2_79483 + 6.5) + (num(e_79490) * 6.5))), Value(31.0)})});
}
// fair3 90011
Value w12923(const Call& c) { Globals& G = *now_; (void)c;     Value e_79501 = c[0]; 
return ({ const Value t177012 = ({ const Value t177011 = ({ const Value t177010[] = {e_79501}; call(G.day15_2916, undefined, t177010, uint32_t(1)); }); !truthy(t177011) ? t177011 : Value(less(get(get(e_79501, NM(158), SITE(117821)), NM(141), SITE(117822)), Value(0.15), 0)); }); !truthy(t177012) ? t177012 : Value(less(get(get(e_79501, NM(158), SITE(117823)), NM(213), SITE(117824)), Value(0.85), 0)); });
}
// function 90950
Value w12988(const Call& c) { (void)c;   const Value x_79620 = c.fn->held_()[0]; const Value d_79622 = c.fn->held_()[1];  Value __79623 = c[0]; Value i_79624 = c[1]; 
return add(x_79620, Value((num(i_79624) * num(d_79622))));
}
// underAt 91280
Value w13013(const Call& c) { Globals& G = *now_; (void)c;     Value w_79712 = c[0]; Value s2_79713 = c[1]; 
Value t_79714 = get(({ const Value t177267[] = {w_79712, s2_79713}; call(G.chapter_2962, undefined, t177267, uint32_t(2)); }), NM(1022), SITE(118047));
return (truthy(({ const Value t177269 = ({ const Value t177268 = t_79714; !truthy(t177268) ? t177268 : Value(less(s2_79713, get(t_79714, NM(78), SITE(118048)), 3)); }); !truthy(t177269) ? t177269 : Value(less(s2_79713, get(t_79714, NM(76), SITE(118049)), 2)); })) ? t_79714 : null);
}
// icecream 92527
Value w13167(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80491 = c[0]; 
(void)({ const Value t178944 = E2_80491; ({ const Value t178945[] = {Value(2.0)}; invoke(t178944, NM(1636), SITE(118925), t178945, uint32_t(1)); }); });
if (less(get(E2_80491, NM(1070), SITE(118926)), Value(0.25), 1)) {
{
(void)({ const Value t178946 = E2_80491; ({ const Value t178947[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(87), Value(1.0)})}; invoke(t178946, NM(700), SITE(118927), t178947, uint32_t(3)); }); });
(void)({ const Value t178948[] = {E2_80491, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(1130), Value(1.0)})}; call(G.kid2_3027, undefined, t178948, uint32_t(4)); });
(void)({ const Value t178949 = E2_80491; ({ const Value t178950[] = {Value(3.0), Value(2.4), made(SHAPE(1906), {TX(1304), TX(890), Value(1.0), Value(0.0)})}; invoke(t178949, NM(700), SITE(118928), t178950, uint32_t(3)); }); });
}
}
return undefined;
}
// printer 95601
Value w13315(const Call& c) { Globals& G = *now_; (void)c;     Value K_80966 = c[0]; Value i_80967 = c[1]; Value T5_80968 = c[2]; 
Value P16_80969 = ({ const Value t179859[] = {K_80966, i_80967, T5_80968}; call(G.begin2_3195, undefined, t179859, uint32_t(3)); }); Value mat5_80970 = ({ const Value t179860[] = {K_80966, T5_80968}; call(G.matOf_3212, undefined, t179860, uint32_t(2)); }); const Value t179861 = K_80966; needObject(t179861); Value c2_80971 = get(t179861, NM(167), SITE(119473)); Value time_80972 = get(t179861, NM(161), SITE(119474)); Value L3_80973 = get(t179861, NM(198), SITE(119475)); Value wall5_80974 = ({ const Value t179862[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_80970, undefined, t179862, uint32_t(1)); }); double C6_80975 = 420.0; double u_80976 = (Jmod(num(add(time_80972, Value(Jmod(num(get(i_80967, NM(144), SITE(119476))), C6_80975)))), C6_80975) / C6_80975); double h4_80977 = (Jmin(1.0, (u_80976 * 1.15)) * 6.4);
for (Walk t179863(listed({Value((-34.0)), Value((-18.0))})); t179863.next();) { Value x_80985 = t179863.now();
{
(void)f13316(x_80985, 7.0, 9.0, c2_80971, P16_80969, wall5_80974, mat5_80970);
(void)({ const Value t179864 = P16_80969; ({ const Value t179865[] = {listed({listed({Value((num(x_80985) - 1.3)), Value(0.0)}), listed({Value((num(x_80985) - 1.3)), Value(2.4), x_80985, Value(2.5)}), listed({add(x_80985, Value(1.3)), Value(2.4), add(x_80985, Value(1.3)), Value(0.0)})}), ({ const Value t179866 = K_80966; ({ const Value t179867[] = {({ const Value t179868 = K_80966; ({ const Value t179869[] = {({ const Value t179870 = mat5_80970; ({ const Value t179871[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t179870, NM(1666), SITE(119477), t179871, uint32_t(1)); }); }), G.WARM20_2981, Value((0.8 * num(get(L3_80973, NM(230), SITE(119478)))))}; invoke(t179868, NM(269), SITE(119479), t179869, uint32_t(3)); }); })}; invoke(t179866, NM(268), SITE(119480), t179867, uint32_t(1)); }); })}; invoke(t179864, NM(518), SITE(119481), t179865, uint32_t(2)); }); });
if (less(get(L3_80973, NM(230), SITE(119482)), Value(0.02), 1)) {
(void)({ const Value t179872[] = {K_80966, ({ const Value t179873 = P16_80969; ({ const Value t179874[] = {x_80985}; invoke(t179873, NM(122), SITE(119483), t179874, uint32_t(1)); }); }), ({ const Value t179875 = P16_80969; ({ const Value t179876[] = {Value(1.4)}; invoke(t179875, NM(276), SITE(119484), t179876, uint32_t(1)); }); }), Value((5.0 * num(get(P16_80969, NM(270), SITE(119485))))), G.WARM20_2981, Value((0.5 * num(get(L3_80973, NM(230), SITE(119486)))))}; call(G.glow3_2533, undefined, t179872, uint32_t(6)); });
}
}
}
(void)f13316(Value(6.0), 8.0, h4_80977, c2_80971, P16_80969, wall5_80974, mat5_80970);
double X_80979 = (6.0 + ((7.0 * std::sin((num(time_80972) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_80977 / 7.6), 2.0))))));
(void)({ const Value t179877 = P16_80969; ({ const Value t179878[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t179879[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_80970, undefined, t179879, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P16_80969, NM(270), SITE(119487))))))}; invoke(t179877, NM(281), SITE(119488), t179878, uint32_t(3)); }); });
(void)({ const Value t179880 = P16_80969; ({ const Value t179881[] = {({ const Value t179882 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t179883[] = {Value(function(w13318, "", 1, {}, 2))}; invoke(t179882, NM(16), SITE(119489), t179883, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t179880, NM(281), SITE(119490), t179881, uint32_t(3)); }); });
(void)({ const Value t179884 = P16_80969; ({ const Value t179885[] = {Value((X_80979 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t179886[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_80970, undefined, t179886, uint32_t(1)); })}; invoke(t179884, NM(84), SITE(119491), t179885, uint32_t(5)); }); });
(void)({ const Value t179887 = P16_80969; ({ const Value t179888[] = {listed({listed({listed({Value(X_80979), Value(9.4)}), listed({Value(X_80979), Value((h4_80977 + 0.3))})})}), ({ const Value t179889[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_80970, undefined, t179889, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P16_80969, NM(270), SITE(119492))))))}; invoke(t179887, NM(281), SITE(119493), t179888, uint32_t(3)); }); });
(void)({ const Value t179892 = ({ const Value t179890 = K_80966; ({ const Value t179891[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t179890, NM(268), SITE(119494), t179891, uint32_t(1)); }); }); set(c2_80971, NM(27), t179892, SITE(119495)); t179892; });
(void)({ const Value t179893 = c2_80971; ({ const Value t179894[] = {Value((num(({ const Value t179895 = P16_80969; ({ const Value t179896[] = {Value(X_80979)}; invoke(t179895, NM(122), SITE(119496), t179896, uint32_t(1)); }); })) - 1.4)), ({ const Value t179897 = P16_80969; ({ const Value t179898[] = {Value((h4_80977 + 0.3))}; invoke(t179897, NM(276), SITE(119497), t179898, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t179893, NM(46), SITE(119498), t179894, uint32_t(4)); }); });
(void)({ const Value t179899[] = {K_80966, ({ const Value t179900 = P16_80969; ({ const Value t179901[] = {Value(X_80979)}; invoke(t179900, NM(122), SITE(119499), t179901, uint32_t(1)); }); }), ({ const Value t179902 = P16_80969; ({ const Value t179903[] = {Value(h4_80977)}; invoke(t179902, NM(276), SITE(119500), t179903, uint32_t(1)); }); }), Value((2.2 * num(get(P16_80969, NM(270), SITE(119501))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_2533, undefined, t179899, uint32_t(6)); });
(void)({ const Value t179904 = P16_80969; ({ const Value t179905[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t179906[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_80970, undefined, t179906, uint32_t(1)); })}; invoke(t179904, NM(518), SITE(119502), t179905, uint32_t(2)); }); });
(void)({ const Value t179907[] = {K_80966, P16_80969, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3213, undefined, t179907, uint32_t(6)); });
(void)({ const Value t179908[] = {K_80966, add(get(i_80967, NM(78), SITE(119503)), Value(21.0)), Value((num(get(i_80967, NM(146), SITE(119504))) - 3.0)), made(SHAPE(1941), {Value((-1.0)), TX(968), element(G.HUE2_3204, 2.0)})}; call(G.standing_3144, undefined, t179908, uint32_t(4)); });
return undefined;
}
// rock 96057
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value K_81197 = c[0]; Value i_81198 = c[1]; Value B13_81199 = c[2]; Value T5_81200 = c[3]; Value P16_81201 = c[4]; Value mat5_81202 = c[5]; 
(void)(K_81197 = ({ Obj* t180660 = object(2); copyInto(t180660, K_81197); t180660->put(NM(198), ({ const Value t180661[] = {get(K_81197, NM(198), SITE(119953)), Value(0.8)}; call(G.bright2_3159, undefined, t180661, uint32_t(2)); })); Value{t180660}; }));
const Value t180662 = K_81197; needObject(t180662); Value L3_81203 = get(t180662, NM(198), SITE(119954)); Value c2_81204 = get(t180662, NM(167), SITE(119955)); Value sd_81205 = ({ const Value t180663 = get(i_81198, NM(144), SITE(119956)); truthy(t180663) ? t180663 : Value(1.0); }); Value ROCK4_81206 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_81207 = (-13.0);
for (; (e_81207 <= 13.0); (e_81207 = (e_81207 + 1.0))) {
{
double x_81208 = ({ double t180666 = (e_81207 * 1.45); (t180666 + (0.3 * num(({ const Value t180665[] = {sd_81205, Value(e_81207), Value(1.0)}; call(G.hash_260, undefined, t180665, uint32_t(3)); })))); }); double w_81209 = 1.5; double h4_81210 = ({ double t180668 = (6.4 + (2.4 * num(({ const Value t180667[] = {sd_81205, Value(e_81207)}; call(G.hash_260, undefined, t180667, uint32_t(2)); })))); (t180668 + (2.2 * (1.0 - (std::fabs(e_81207) / 14.0)))); }); double v_81211 = (0.82 + (0.3 * num(({ const Value t180669[] = {sd_81205, Value(e_81207), Value(2.0)}; call(G.hash_260, undefined, t180669, uint32_t(3)); }))));
(void)({ const Value t180670 = P16_81201; ({ const Value t180671[] = {listed({listed({Value((x_81208 - (w_81209 / 2.0))), Value(0.0)}), listed({Value((x_81208 - (w_81209 / 2.0))), Value((h4_81210 - 0.3))}), listed({Value((x_81208 - 0.2)), Value(h4_81210)}), listed({Value((x_81208 + (w_81209 / 2.0))), Value((h4_81210 - 0.24))}), listed({Value((x_81208 + (w_81209 / 2.0))), Value(0.0)})}), ({ const Value t180672[] = {({ const Value t180673 = ROCK4_81206; ({ const Value t180674[] = {Value(function(w13345, "", 1, {Value(v_81211)}, 2))}; invoke(t180673, NM(16), SITE(119957), t180674, uint32_t(1)); }); })}; call(mat5_81202, undefined, t180672, uint32_t(1)); })}; invoke(t180670, NM(280), SITE(119958), t180671, uint32_t(2)); }); });
(void)({ const Value t180675 = P16_81201; ({ const Value t180676[] = {listed({listed({listed({Value((x_81208 + 0.22)), Value(0.0)}), listed({Value((x_81208 + 0.22)), Value((h4_81210 - 0.1))})})}), null, Value(0.4)}; invoke(t180675, NM(281), SITE(119959), t180676, uint32_t(3)); }); });
}
} }
(void)({ const Value t180677[] = {K_81197, P16_81201, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_81205, mat5_81202, Value(40.0)}; call(G.leaves2_3165, undefined, t180677, uint32_t(9)); });
for (Walk t180678(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t180678.next();) { Value x_81213 = t180678.now();
(void)({ const Value t180679[] = {K_81197, P16_81201, x_81213, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t180680[] = {sd_81205, Value(double(i32(num(x_81213)) | i32(0.0))), Value(5.0)}; call(G.hash_260, undefined, t180680, uint32_t(3)); }))))), add(add(sd_81205, Value(double(i32(num(x_81213)) | i32(0.0)))), Value(40.0)), mat5_81202}; call(G.vine_3166, undefined, t180679, uint32_t(7)); });
}
(void)({ const Value t180681 = P16_81201; ({ const Value t180682[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t180683[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_81202, undefined, t180683, uint32_t(1)); })}; invoke(t180681, NM(84), SITE(119960), t180682, uint32_t(5)); }); });
(void)({ const Value t180684 = P16_81201; ({ const Value t180685[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t180686[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_81202, undefined, t180686, uint32_t(1)); })}; invoke(t180684, NM(84), SITE(119961), t180685, uint32_t(5)); }); });
(void)({ const Value t180687 = T5_81200; ({ const Value t180688[] = {B13_81199}; invoke(t180687, NM(451), SITE(119962), t180688, uint32_t(1)); }); });
(void)({ const Value t180689 = P16_81201; ({ const Value t180690[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t180691[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_81202, undefined, t180691, uint32_t(1)); })}; invoke(t180689, NM(84), SITE(119963), t180690, uint32_t(5)); }); });
(void)({ const Value t180696 = ({ const Value t180692 = K_81197; ({ const Value t180693[] = {({ const Value t180694 = get(T5_81200, NM(1014), SITE(119964)); ({ const Value t180695[] = {Value(function(w13346, "", 1, {}, 2))}; invoke(t180694, NM(16), SITE(119965), t180695, uint32_t(1)); }); }), Value(0.85)}; invoke(t180692, NM(268), SITE(119966), t180693, uint32_t(2)); }); }); set(c2_81204, NM(27), t180696, SITE(119967)); t180696; });
(void)({ const Value t180697 = c2_81204; ({ const Value t180698[] = {({ const Value t180699 = P16_81201; ({ const Value t180700[] = {Value((-9.4))}; invoke(t180699, NM(122), SITE(119968), t180700, uint32_t(1)); }); }), ({ const Value t180701 = P16_81201; ({ const Value t180702[] = {Value(3.4)}; invoke(t180701, NM(276), SITE(119969), t180702, uint32_t(1)); }); }), Value((19.2 * num(get(P16_81201, NM(270), SITE(119970))))), Value(Jmax(1.2, (0.07 * num(get(P16_81201, NM(270), SITE(119971))))))}; invoke(t180697, NM(46), SITE(119972), t180698, uint32_t(4)); }); });
(void)({ const Value t180703[] = {K_81197, ({ const Value t180704 = P16_81201; ({ const Value t180705[] = {Value(0.0)}; invoke(t180704, NM(122), SITE(119973), t180705, uint32_t(1)); }); }), ({ const Value t180706 = P16_81201; ({ const Value t180707[] = {Value(3.3)}; invoke(t180706, NM(276), SITE(119974), t180707, uint32_t(1)); }); }), Value((7.0 * num(get(P16_81201, NM(270), SITE(119975))))), get(T5_81200, NM(1014), SITE(119976)), Value(0.12)}; call(G.glow3_2533, undefined, t180703, uint32_t(6)); });
(void)({ const Value t180708[] = {K_81197, P16_81201, ({ const Value t180709[] = {i_81198, get(G.NAMES8_3162, NM(370), SITE(119977))}; call(G.pickOf2_3161, undefined, t180709, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t180710[] = {i_81198, listed({G.AMBER2_3154, G.ROSE2_3156, G.CYAN_3153}), Value(2.0)}; call(G.pickOf2_3161, undefined, t180710, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_2535, undefined, t180708, uint32_t(8)); });
(void)({ const Value t180711[] = {K_81197, P16_81201, TX(8744), Value(6.0), Value(3.8), Value(0.5), G.MINT_3155}; call(G.neonText2_2535, undefined, t180711, uint32_t(7)); });
(void)({ const Value t180712 = P16_81201; ({ const Value t180713[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t180714[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_81202, undefined, t180714, uint32_t(1)); }), Value((0.16 * num(get(P16_81201, NM(270), SITE(119978)))))}; invoke(t180712, NM(281), SITE(119979), t180713, uint32_t(3)); }); });
(void)({ const Value t180715 = P16_81201; ({ const Value t180716[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t180717[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_81202, undefined, t180717, uint32_t(1)); }), Value((0.1 * num(get(P16_81201, NM(270), SITE(119980)))))}; invoke(t180715, NM(281), SITE(119981), t180716, uint32_t(3)); }); });
{
double x_81215 = (-13.2);
{ double e_81216 = 0.0;
for (; (e_81216 < 3.0); (e_81216 = (e_81216 + 1.0))) {
{
Value u_81217 = ({ Value t180719 = get(K_81197, NM(161), SITE(119982)); f62(t180719, 0.55, e_81216, Value(3.0), undefined); });
(void)({ const Value t180722 = ({ const Value t180720 = K_81197; ({ const Value t180721[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_81217))))}; invoke(t180720, NM(268), SITE(119983), t180721, uint32_t(2)); }); }); set(c2_81204, NM(27), t180722, SITE(119984)); t180722; });
(void)({ const Value t180723 = c2_81204; ({ const Value t180724[] = {({ const Value t180725 = P16_81201; ({ const Value t180726[] = {Value(((x_81215 - 0.1) + (e_81216 * 0.1)))}; invoke(t180725, NM(122), SITE(119985), t180726, uint32_t(1)); }); }), ({ const Value t180727 = P16_81201; ({ const Value t180728[] = {Value((4.0 - (3.4 * num(u_81217))))}; invoke(t180727, NM(276), SITE(119986), t180728, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P16_81201, NM(270), SITE(119987)))))), Value((0.7 * num(get(P16_81201, NM(270), SITE(119988)))))}; invoke(t180723, NM(46), SITE(119989), t180724, uint32_t(4)); }); });
}
} }
(void)({ const Value t180731 = ({ const Value t180729 = K_81197; ({ const Value t180730[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t180729, NM(268), SITE(119990), t180730, uint32_t(2)); }); }); set(c2_81204, NM(27), t180731, SITE(119991)); t180731; });
(void)({ const Value t180732 = c2_81204; ({ const Value t180733[] = {({ const Value t180734 = P16_81201; ({ const Value t180735[] = {Value((x_81215 - 0.22))}; invoke(t180734, NM(122), SITE(119992), t180735, uint32_t(1)); }); }), ({ const Value t180736 = P16_81201; ({ const Value t180737[] = {Value(4.1)}; invoke(t180736, NM(276), SITE(119993), t180737, uint32_t(1)); }); }), Value((0.44 * num(get(P16_81201, NM(270), SITE(119994))))), Value((3.5 * num(get(P16_81201, NM(270), SITE(119995)))))}; invoke(t180732, NM(46), SITE(119996), t180733, uint32_t(4)); }); });
(void)({ const Value t180738 = P16_81201; ({ const Value t180739[] = {Value((x_81215 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t180740[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_81202, undefined, t180740, uint32_t(1)); })}; invoke(t180738, NM(84), SITE(119997), t180739, uint32_t(5)); }); });
(void)({ const Value t180741 = P16_81201; ({ const Value t180742[] = {Value((x_81215 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t180743 = K_81197; ({ const Value t180744[] = {({ const Value t180745 = K_81197; ({ const Value t180746[] = {({ const Value t180747 = T5_81200; ({ const Value t180748[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t180747, NM(797), SITE(119998), t180748, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L3_81203, NM(230), SITE(119999)))))}; invoke(t180745, NM(269), SITE(120000), t180746, uint32_t(3)); }); })}; invoke(t180743, NM(268), SITE(120001), t180744, uint32_t(1)); }); }), Value(false)}; invoke(t180741, NM(84), SITE(120002), t180742, uint32_t(6)); }); });
(void)({ const Value t180749[] = {K_81197, P16_81201, Value((x_81215 - 2.4)), Value((x_81215 - 1.3)), Value(0.1), Value(0.6), sd_81205, mat5_81202, Value(5.0)}; call(G.leaves2_3165, undefined, t180749, uint32_t(9)); });
(void)({ const Value t180750[] = {K_81197, P16_81201, Value((x_81215 + 1.4)), Value((x_81215 + 2.2)), Value(0.1), Value(0.5), add(sd_81205, Value(1.0)), mat5_81202, Value(4.0)}; call(G.leaves2_3165, undefined, t180750, uint32_t(9)); });
}
(void)({ const Value t180751 = P16_81201; ({ const Value t180752[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t180753[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_81202, undefined, t180753, uint32_t(1)); })}; invoke(t180751, NM(84), SITE(120003), t180752, uint32_t(5)); }); });
{ double e_81218 = 1.0;
for (; (e_81218 < 7.0); (e_81218 = (e_81218 + 1.0))) {
(void)({ const Value t180755 = P16_81201; ({ const Value t180756[] = {listed({listed({listed({Value(11.4), Value((e_81218 * 0.56))}), listed({Value(14.8), Value((e_81218 * 0.56))})})}), null, Value(0.6)}; invoke(t180755, NM(281), SITE(120004), t180756, uint32_t(3)); }); });
} }
(void)({ const Value t180757 = P16_81201; ({ const Value t180758[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t180759[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_81202, undefined, t180759, uint32_t(1)); })}; invoke(t180757, NM(84), SITE(120005), t180758, uint32_t(5)); }); });
(void)({ const Value t180760 = P16_81201; ({ const Value t180761[] = {TX(8745), Value(13.1), Value(4.5), Value(0.5), ({ const Value t180762 = K_81197; ({ const Value t180763[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t180762, NM(268), SITE(120006), t180763, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t180760, NM(39), SITE(120007), t180761, uint32_t(7)); }); });
(void)({ const Value t180764[] = {K_81197, P16_81201, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM21_3151, Value(1.0), Value(1.8)}; call(G.lampRow_2588, undefined, t180764, uint32_t(6)); });
return undefined;
}
// roof 96246
Value w13360(const Call& c) { Globals& G = *now_; (void)c;     Value K_81315 = c[0]; Value i_81316 = c[1]; Value B13_81317 = c[2]; Value T5_81318 = c[3]; Value box10_81319 = c[4]; 
Value P16_81320 = ({ const Value t181076[] = {K_81315, ({ const Value t181077 = B13_81317; ({ const Value t181078[] = {Value(0.0)}; invoke(t181077, NM(122), SITE(120169), t181078, uint32_t(1)); }); }), ({ const Value t181079 = B13_81317; ({ const Value t181080[] = {Value(0.0)}; invoke(t181079, NM(276), SITE(120170), t181080, uint32_t(1)); }); }), get(B13_81317, NM(270), SITE(120171)), get(T5_81318, NM(274), SITE(120172))}; call(G.pen5_2532, undefined, t181076, uint32_t(5)); }); Value mat5_81321 = Value(function(w13361, "mat5", 1, {K_81315, T5_81318}, 2));
(void)({ const Value t181081 = Value(function(w13362, "", 1, {T5_81318}, 2)); set(mat5_81321, NM(1666), t181081, SITE(120173)); t181081; });
(void)({ const Value t181082 = G.ROOF3_3168; const Value t181083 = element(t181082, ({ const Value t181084[] = {i_81316}; call(G.kindOf6_3160, undefined, t181084, uint32_t(1)); })); ({ const Value t181085[] = {K_81315, i_81316, B13_81317, T5_81318, P16_81320, mat5_81321, ({ const Value t181086[] = {Value(22.0)}; call(box10_81319, undefined, t181086, uint32_t(1)); })}; call(t181083, t181082, t181085, uint32_t(7)); }); });
return undefined;
}
// samples 97239
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value K_81736 = c[0]; Value q2_81737 = c[1]; Value T5_81738 = c[2]; 
Value P16_81739 = ({ const Value t182096[] = {K_81736, T5_81738}; call(G.small8_3196, undefined, t182096, uint32_t(2)); }); Value f3_81740 = get(T5_81738, NM(188), SITE(120821));
(void)({ const Value t182097 = T5_81738; ({ const Value t182098[] = {get(T5_81738, NM(7), SITE(120822)), get(T5_81738, NM(8), SITE(120823)), Value(1.0)}; invoke(t182097, NM(346), SITE(120824), t182098, uint32_t(3)); }); });
(void)({ const Value t182099 = P16_81739; ({ const Value t182100[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t182101[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_81740, undefined, t182101, uint32_t(1)); })}; invoke(t182099, NM(84), SITE(120825), t182100, uint32_t(5)); }); });
(void)({ const Value t182102 = P16_81739; ({ const Value t182103[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t182102, NM(281), SITE(120826), t182103, uint32_t(1)); }); });
(void)({ const Value t182104 = P16_81739; ({ const Value t182105[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t182106[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_81740, undefined, t182106, uint32_t(1)); })}; invoke(t182104, NM(518), SITE(120827), t182105, uint32_t(2)); }); });
(void)({ const Value t182107[] = {K_81736, get(q2_81737, NM(78), SITE(120828)), get(q2_81737, NM(146), SITE(120829)), made(SHAPE(1959), {Value(1.0), TX(968), Value((-0.24)), ({ Value t182108 = G.HUE2_3204; element(t182108, double(i32(num(get(q2_81737, NM(148), SITE(120830)))) & i32(3.0))); })})}; call(G.who_3205, undefined, t182107, uint32_t(4)); });
if (less(({ const Value t182109 = q2_81737; ({ const Value t182110[] = {Value(2.0)}; invoke(t182109, NM(165), SITE(120831), t182110, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t182111[] = {K_81736, add(get(q2_81737, NM(78), SITE(120832)), Value(5.0)), get(q2_81737, NM(146), SITE(120833)), made(SHAPE(1347), {Value((-1.0)), TX(1308)})}; call(G.who_3205, undefined, t182111, uint32_t(4)); });
}
return undefined;
}
// ginkgo 97719
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value d_81886 = c[0]; 
return ({ const Value t182366[] = {d_81886, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3253, undefined, t182366, uint32_t(5)); });
}
// fishmarket 101358
Value w13682(const Call& c) { Globals& G = *now_; (void)c;     Value K_83163 = c[0]; Value i_83164 = c[1]; Value T5_83165 = c[2]; 
Value P16_83166 = ({ const Value t185066[] = {K_83163, T5_83165}; call(G.at7_3368, undefined, t185066, uint32_t(2)); }); Value f3_83167 = ({ const Value t185067[] = {K_83163}; call(G.near6_2529, undefined, t185067, uint32_t(1)); }); Value s2_83168 = get(i_83164, NM(144), SITE(122293)); Value t_83169 = ({ const Value t185068[] = {K_83163}; call(G.hourOf_3250, undefined, t185068, uint32_t(1)); });
(void)({ const Value t185069 = P16_83166; ({ const Value t185070[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t185071[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_83167, undefined, t185071, uint32_t(1)); })}; invoke(t185069, NM(84), SITE(122294), t185070, uint32_t(5)); }); });
(void)({ const Value t185072 = P16_83166; ({ const Value t185073[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t185074 = K_83163; ({ const Value t185075[] = {({ const Value t185076 = K_83163; ({ const Value t185077[] = {({ const Value t185078 = get(K_83163, NM(198), SITE(122295)); ({ const Value t185079[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t185078, NM(302), SITE(122296), t185079, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t185080[] = {K_83163}; call(G.eve3_3261, undefined, t185080, uint32_t(1)); }))))}; invoke(t185076, NM(269), SITE(122297), t185077, uint32_t(3)); }); })}; invoke(t185074, NM(268), SITE(122298), t185075, uint32_t(1)); }); })}; invoke(t185072, NM(84), SITE(122299), t185073, uint32_t(5)); }); });
(void)({ const Value t185081 = P16_83166; ({ const Value t185082[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t185083[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_83167, undefined, t185083, uint32_t(1)); })}; invoke(t185081, NM(280), SITE(122300), t185082, uint32_t(2)); }); });
(void)({ const Value t185084 = P16_83166; ({ const Value t185085[] = {TX(8804), Value(0.0), Value(4.25), Value(1.05), ({ const Value t185086[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_83167, undefined, t185086, uint32_t(1)); })}; invoke(t185084, NM(39), SITE(122301), t185085, uint32_t(5)); }); });
{ double e_83170 = 0.0;
for (; (e_83170 < 14.0); (e_83170 = (e_83170 + 1.0))) {
{
double a2_83171 = ((-13.0) + (e_83170 * 1.9));
(void)({ const Value t185088 = P16_83166; ({ const Value t185089[] = {Value(a2_83171), Value(0.0), Value(1.5), Value(0.5), ({ const Value t185090[] = {({ Value t185091 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t185091, double(i32(e_83170) & i32(1.0))); })}; call(f3_83167, undefined, t185090, uint32_t(1)); })}; invoke(t185088, NM(84), SITE(122302), t185089, uint32_t(5)); }); });
(void)({ const Value t185092 = P16_83166; ({ const Value t185093[] = {listed({listed({listed({Value((a2_83171 + 0.2)), Value(0.55)}), listed({Value((a2_83171 + 1.2)), Value(0.6)})})}), ({ const Value t185094[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_83167, undefined, t185094, uint32_t(1)); }), Value(1.6)}; invoke(t185092, NM(281), SITE(122303), t185093, uint32_t(3)); }); });
}
} }
if ((less(t_83169, Value(3.0), 1) && less(t_83169, Value(13.0), 0))) {
(void)({ const Value t185095[] = {K_83163, get(i_83164, NM(78), SITE(122304)), Value((num(get(i_83164, NM(146), SITE(122305))) - 0.6)), Value(5.0), s2_83168, Value(22.0), made(SHAPE(1977), {Value(1.0), TX(8805), TX(8227)})}; call(G.crowd_3370, undefined, t185095, uint32_t(7)); });
}
(void)({ const Value t185096[] = {K_83163, add(get(i_83164, NM(78), SITE(122306)), Value(19.0)), Value((num(get(i_83164, NM(146), SITE(122307))) - 2.0)), TX(2434), Value((-1.0)), s2_83168}; call(G.park3_3371, undefined, t185096, uint32_t(6)); });
{ double e_83172 = 0.0;
for (; (e_83172 < 4.0); (e_83172 = (e_83172 + 1.0))) {
(void)G.goes_3372;
} }
(void)({ const Value t185098[] = {K_83163, P16_83166, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(8806), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(555), {Value(0.8)})}; call(G.plate4_3267, undefined, t185098, uint32_t(9)); });
return undefined;
}
// road5 103207
Value w13873(const Call& c) { Globals& G = *now_; (void)c;     Value K_84382 = c[0]; Value o_84383 = c[1]; 
(void)({ const Value t188549[] = {K_84382, o_84383}; call(G.centre_7116, undefined, t188549, uint32_t(2)); });
(void)f3668(K_84382, o_84383);
(void)f3677(K_84382);
return undefined;
}
// spot 104287
Value w13941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84616 = c[0]; Value o_84617 = c[1]; Value t188912 = c[2]; if (t188912.undef()) t188912 = Value(0.0); Value u_84618 = t188912; Value H6_84619 = c[3]; 
Value p_84620 = ({ const Value t188913 = self; ({ const Value t188914[] = {s2_84616, G.P13_3493}; invoke(t188913, NM(54), SITE(124393), t188914, uint32_t(2)); }); });
return listed({({ Value t188915 = get(p_84620, NM(7), SITE(124394)); add(t188915, Value((std::cos(num(get(p_84620, NM(134), SITE(124395)))) * num(o_84617)))); }), add(({ const Value t188916 = H6_84619; !t188916.none() ? t188916 : get(p_84620, NM(8), SITE(124396)); }), u_84618), ({ Value t188917 = get(p_84620, NM(146), SITE(124397)); add(t188917, Value((std::sin(num(get(p_84620, NM(134), SITE(124398)))) * num(o_84617)))); })});
}
// near 104303
Value w13943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84632 = c[0]; 
if ((less(s2_84632, add(({ Value t188925 = get(self, NM(137), SITE(124405)); add(t188925, Value(({ Value t188924 = get(self, NM(153), SITE(124406)); (num(t188924) * G.STEP9_3485); }))); }), Value(3000.0)), 1) || less(s2_84632, Value((num(({ Value t188927 = get(self, NM(137), SITE(124407)); add(t188927, Value(({ Value t188926 = get(self, NM(270), SITE(124408)); (num(t188926) * G.STEP9_3485); }))); })) - 3000.0)), 0))) {
{
(void)({ const Value t188928 = self; ({ const Value t188929[] = {Value((num(s2_84632) - 1200.0))}; invoke(t188928, NM(2494), SITE(124409), t188929, uint32_t(1)); }); });
return Value(true);
}
}
return Value(false);
}
// function 104560
Value w13982(const Call& c) { (void)c;   const Value name_84793 = c.fn->held_()[0]; const Value dress9_84796 = c.fn->held_()[1];  Value e_84802 = c[0]; 
return Value((equal(get(e_84802, NM(65), SITE(124666)), name_84793) && equal(get(e_84802, NM(1484), SITE(124667)), dress9_84796)));
}
// crowdOn 108555
Value w14257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_86423 = c[0]; Value X12_86424 = c[1]; Value d_86425 = c[2]; Value y_86426 = c[3]; 
{ Value X_86427 = add(X02_86423, Value(0.3));
for (; less(X_86427, X12_86424, 0); (void)(X_86427 = add(X_86427, Value(0.62)))) {
if (({ Value t191788 = ({ const Value t191786 = self; invoke(t191786, NM(165), SITE(126122), nullptr, uint32_t(0)); }); less(t191788, Value((0.82 * num(({ const Value t191787 = get(self, NM(558), SITE(126123)); !t191787.none() ? t191787 : Value(1.0); })))), 0); })) {
(void)({ const Value t191789 = self; ({ const Value t191790[] = {({ Value t191792 = X_86427; add(t191792, Value((0.12 * (num(({ const Value t191791 = self; invoke(t191791, NM(165), SITE(126124), nullptr, uint32_t(0)); })) - 0.5)))); }), d_86425, y_86426, Value(1.0)}; invoke(t191789, NM(1694), SITE(126125), t191790, uint32_t(4)); }); });
}
} }
return undefined;
}
// each4 108648
Value f14269(Value A3_86498, Value B13_86499, double w_86500, Value fn_86501, Value a2_86487, Value b_86488, Value g_86489, Value S37_86492) { 
{ double i_86502 = Jmax(0.0, std::ceil((((num(a2_86487) - num(A3_86498)) / w_86500) - 0.000001)));
for (; (less(add(A3_86498, Value((i_86502 * w_86500))), Value((Jmin(num(b_86488), num(B13_86499)) - 0.000001)), 0) && less(add(add(A3_86498, Value((i_86502 * w_86500))), Value((w_86500 * 0.7))), B13_86499, 0)); (i_86502 = (i_86502 + 1.0))) {
{
Value X_86503 = add(A3_86498, Value((i_86502 * w_86500)));
if (truthy(({ const Value t191942 = ({ const Value t191941 = g_86489; !truthy(t191941) ? t191941 : Value(({ Value t191940 = add(X_86503, Value(w_86500)); less(t191940, add(element(g_86489, 0.0), Value(0.2)), 1); })); }); !truthy(t191942) ? t191942 : Value(less(X_86503, Value((num(element(g_86489, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t191943[] = {X_86503, Value(i_86502), Value(function(w14270, "", 0, {X_86503, S37_86492}, 2))}; call(fn_86501, undefined, t191943, uint32_t(3)); });
}
} }
return undefined;
}
// at15 110947
Value f14415(Value d_87209, double f3_87210, Value bay4_87205, Value cut3_87204, Value side7_87187, Value sc_87162, Value s2_87189, Value out10_87163, Box* p_87203) { Globals& G = *now_; 
if ((less(bay4_87205, Value(0.0), 1) && less(d_87209, add(bay4_87205, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_87204, null) && less(d_87209, Value(0.9), 1)) && less(d_87209, add(({ const Value t193972[] = {cut3_87204}; call(G.wing_3653, undefined, t193972, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side7_87187, Value(0.0), 0) && less(d_87209, Value(1.4), 1)) && less(d_87209, Value(4.5), 0)) && less(({ const Value t193973 = sc_87162; ({ const Value t193974[] = {s2_87189}; invoke(t193973, NM(372), SITE(127331), t193974, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t193975 = p_87203->v; if (!truthy(t193975)) { t193975 = ({ const Value t193976 = sc_87162; ({ const Value t193977[] = {s2_87189, out10_87163}; invoke(t193976, NM(200), SITE(127332), t193977, uint32_t(2)); }); }); p_87203->v = t193975; } t193975; });
if ((less(side7_87187, Value(0.0), 1) && less(get(p_87203->v, NM(1701), SITE(127333)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_87211 = add(s2_87189, Value(f3_87210)); Value h4_87212 = f14413(p_87203->v, side7_87187, d_87209, sc_87162);
if ((less(side7_87187, Value(0.0), 0) && !equal(({ const Value t193978 = sc_87162; ({ const Value t193979[] = {X_87211, add(add(Value(30.0), get(p_87203->v, NM(1700), SITE(127334))), d_87209), h4_87212}; invoke(t193978, NM(1511), SITE(127335), t193979, uint32_t(3)); }); }), null))) {
return null;
}
Value o_87213 = ({ const Value t193980[] = {p_87203->v, Value((num(side7_87187) * num(add((less(side7_87187, Value(0.0), 0) ? get(p_87203->v, NM(1700), SITE(127336)) : get(p_87203->v, NM(1701), SITE(127337))), d_87209))))}; call(G.bow2_3494, undefined, t193980, uint32_t(2)); });
return listed({({ Value t193982 = ({ Value t193981 = get(p_87203->v, NM(7), SITE(127338)); add(t193981, Value((num(get(p_87203->v, NM(167), SITE(127339))) * num(o_87213)))); }); add(t193982, Value((num(get(p_87203->v, NM(153), SITE(127340))) * f3_87210))); }), Value(((num(h4_87212) - num(get(out10_87163, NM(8), SITE(127341)))) - 0.03)), Value(({ Value t193984 = ({ Value t193983 = get(p_87203->v, NM(146), SITE(127342)); add(t193983, Value((num(get(p_87203->v, NM(153), SITE(127343))) * num(o_87213)))); }); (num(t193984) - (num(get(p_87203->v, NM(167), SITE(127344))) * f3_87210)); })), d_87209});
}
// function 111470
Value w14523(const Call& c) { (void)c;   Box* s2_87778 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_87779 = c[0]; 
return Value((std::fabs((num(g_87779) - num(s2_87778->v))) < 1.1));
}
// off3 111629
Value f14561(Value q2_88011, Value side7_87999, Value stopNear_87994) { 
return Value(function(w14562, "", 2, {side7_87999, stopNear_87994, q2_88011}, 2));
}
// at15 111712
Value f14582(Value p_88123, Value o2_88124, Value y_88125, Value pt_88114) { 
return ({ const Value t195280[] = {p_88123, o2_88124, Value((num(y_88125) - num(get(p_88123, NM(227), SITE(128120)))))}; call(pt_88114, undefined, t195280, uint32_t(3)); });
}
Value w14582(const Call& c) { (void)c; const Value pt_88114 = c.fn->held_()[0]; return Value(f14582(c[0], c[1], c[2], pt_88114)); }
// without3 112735
Value w14719(const Call& c) { Globals& G = *now_; (void)c;     Value l_88757 = c[0]; Value q2_88758 = c[1]; 
Value left_88759 = Value(array()); Value gone2_88760 = Value(array());
for (Walk t196161(l_88757); t196161.next();) { Value p_88761 = t196161.now();
{
{ double i_88762 = 0.0;
for (; truthy(({ const bool t196164 = ({ double t196163 = i_88762; less(Value(t196163), lengthOf(q2_88758, SITE(128905)), 0); }); !t196164 ? Value(t196164) : p_88761; })); (i_88762 = (i_88762 + 1.0))) {
{
Value a2_88763 = element(q2_88758, i_88762); Value b_88764 = element(q2_88758, ({ double t196165 = (i_88762 + 1.0); Jmod(t196165, num(lengthOf(q2_88758, SITE(128906)))); })); Value o_88765 = ({ const Value t196166[] = {p_88761, a2_88763, b_88764, Value((-1.0))}; call(G.half_3824, undefined, t196166, uint32_t(4)); });
if (truthy(o_88765)) {
(void)({ const Value t196167 = left_88759; ({ const Value t196168[] = {o_88765}; invoke(t196167, NM(2), SITE(128907), t196168, uint32_t(1)); }); });
}
(void)(p_88761 = ({ const Value t196169[] = {p_88761, a2_88763, b_88764, Value(1.0)}; call(G.half_3824, undefined, t196169, uint32_t(4)); }));
}
} }
if (truthy(p_88761)) {
(void)({ const Value t196170 = gone2_88760; ({ const Value t196171[] = {p_88761}; invoke(t196170, NM(2), SITE(128908), t196171, uint32_t(1)); }); });
}
}
}
return listed({left_88759, gone2_88760});
}
// free 115292
Value w14821(const Call& c) { (void)c;      
return undefined;
}
// asia 115504
Value w14833(const Call& c) { Globals& G = *now_; (void)c;     Value K_89112 = c[0]; Value n3_89113 = c[1]; Value l_89114 = restArgs(c, 2); 
return ({ Arr* t196995 = array(2); t196995->push(K_89112); spread(t196995, l_89114); const Value t196995r = call(G.skyline3_6855, undefined, t196995->a, uint32_t(t196995->n)); keep(t196995); t196995r; });
}
// put 115731
Value w14853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89151 = c[0]; Value col_89152 = c[1]; Value k_89153 = c[2]; Value t197064 = c[3]; if (t197064.undef()) t197064 = Value(0.0); Value w0_89154 = t197064; Value t197065 = c[4]; if (t197065.undef()) t197065 = Value(0.0); Value w1_89155 = t197065; Value t197066 = c[5]; if (t197066.undef()) t197066 = null; Value c2_89156 = t197066; Value t197067 = c[6]; if (t197067.undef()) t197067 = Value(0.0); Value s2_89157 = t197067; 
if (({ double t197068 = (num(add(get(self, NM(153), SITE(129537)), Value(1.0))) * 28.0); less(Value(t197068), get(get(self, NM(135), SITE(129538)), NM(3207), SITE(129539)), 1); })) {
{
Value b_89160 = ({ const Value t197069[] = {Value((num(get(get(self, NM(135), SITE(129540)), NM(3207), SITE(129541))) * 2.0))}; construct(global(NM(1815), SITE(129542)), t197069, uint32_t(1)); });
(void)({ const Value t197071 = ({ const Value t197070[] = {b_89160}; construct(global(NM(1177), SITE(129543)), t197070, uint32_t(1)); }); ({ const Value t197072[] = {get(self, NM(573), SITE(129544))}; invoke(t197071, NM(206), SITE(129545), t197072, uint32_t(1)); }); });
(void)({ const Value t197073 = b_89160; set(self, NM(135), t197073, SITE(129546)); t197073; });
(void)({ const Value t197075 = ({ const Value t197074[] = {b_89160}; construct(global(NM(544), SITE(129547)), t197074, uint32_t(1)); }); set(self, NM(208), t197075, SITE(129548)); t197075; });
(void)({ const Value t197077 = ({ const Value t197076[] = {b_89160}; construct(global(NM(1177), SITE(129549)), t197076, uint32_t(1)); }); set(self, NM(573), t197077, SITE(129550)); t197077; });
}
}
double i_89158 = (num(get(self, NM(153), SITE(129551))) * 7.0); double j_89159 = ((num(get(self, NM(153), SITE(129552))) * 28.0) + 12.0);
(void)({ Value t197079 = get(self, NM(208), SITE(129553)); ({ const Value t197078 = element(p_89151, 0.0); put(t197079, Value(i_89158), t197078); t197078; }); });
(void)({ Value t197081 = get(self, NM(208), SITE(129554)); ({ const Value t197080 = element(p_89151, 1.0); put(t197081, Value((i_89158 + 1.0)), t197080); t197080; }); });
(void)({ Value t197083 = get(self, NM(208), SITE(129555)); ({ const Value t197082 = element(p_89151, 2.0); put(t197083, Value((i_89158 + 2.0)), t197082); t197082; }); });
(void)({ Value t197086 = get(self, NM(573), SITE(129556)); ({ const Value t197085 = ({ const Value t197084[] = {element(col_89152, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197084, uint32_t(3)); }); put(t197086, Value(j_89159), t197085); t197085; }); });
(void)({ Value t197089 = get(self, NM(573), SITE(129557)); ({ const Value t197088 = ({ const Value t197087[] = {element(col_89152, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197087, uint32_t(3)); }); put(t197089, Value((j_89159 + 1.0)), t197088); t197088; }); });
(void)({ Value t197092 = get(self, NM(573), SITE(129558)); ({ const Value t197091 = ({ const Value t197090[] = {element(col_89152, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197090, uint32_t(3)); }); put(t197092, Value((j_89159 + 2.0)), t197091); t197091; }); });
(void)({ const Value t197093 = k_89153; put(get(self, NM(573), SITE(129559)), Value((j_89159 + 3.0)), t197093); t197093; });
(void)({ const Value t197094 = w0_89154; put(get(self, NM(208), SITE(129560)), Value((i_89158 + 4.0)), t197094); t197094; });
(void)({ const Value t197095 = w1_89155; put(get(self, NM(208), SITE(129561)), Value((i_89158 + 5.0)), t197095); t197095; });
if (truthy(c2_89156)) {
{
(void)({ Value t197098 = get(self, NM(573), SITE(129562)); ({ const Value t197097 = ({ const Value t197096[] = {element(c2_89156, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197096, uint32_t(3)); }); put(t197098, Value((j_89159 + 12.0)), t197097); t197097; }); });
(void)({ Value t197101 = get(self, NM(573), SITE(129563)); ({ const Value t197100 = ({ const Value t197099[] = {element(c2_89156, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197099, uint32_t(3)); }); put(t197101, Value((j_89159 + 13.0)), t197100); t197100; }); });
(void)({ Value t197104 = get(self, NM(573), SITE(129564)); ({ const Value t197103 = ({ const Value t197102[] = {element(c2_89156, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197102, uint32_t(3)); }); put(t197104, Value((j_89159 + 14.0)), t197103); t197103; }); });
(void)({ Value t197107 = get(self, NM(573), SITE(129565)); ({ const double t197106 = ((num(({ const Value t197105[] = {s2_89157, Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t197105, uint32_t(3)); })) * 255.0) + 0.5); put(t197107, Value((j_89159 + 15.0)), Value(t197106)); t197106; }); });
}
} else {
{
(void)({ Value t197114 = get(self, NM(573), SITE(129569)); ({ const double t197113 = ({ Value t197112 = get(self, NM(573), SITE(129568)); ({ const double t197111 = ({ Value t197110 = get(self, NM(573), SITE(129567)); ({ const double t197109 = ({ const double t197108 = 0.0; put(get(self, NM(573), SITE(129566)), Value((j_89159 + 15.0)), Value(t197108)); t197108; }); put(t197110, Value((j_89159 + 14.0)), Value(t197109)); t197109; }); }); put(t197112, Value((j_89159 + 13.0)), Value(t197111)); t197111; }); }); put(t197114, Value((j_89159 + 12.0)), Value(t197113)); t197113; }); });
}
}
({ const Value t197115 = self; const Value t197117 = get(t197115, NM(153), SITE(129570)); const double t197118 = (num(t197117) + 1.0); set(t197115, NM(153), Value(t197118), SITE(129571)); t197118; });
return undefined;
}
// water 116306
Value w14920(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89558 = c[0]; Value z_89559 = c[1]; Value h4_89560 = c[2]; Value t197960 = c[3]; if (t197960.undef()) t197960 = Value(false); Value true__89561 = t197960; 
Value w_89562 = get(self, NM(4), SITE(130248)); Value l_89563 = get(self, NM(79), SITE(130249)); const Value t197963 = listOf(({ const Value t197961 = w_89562; ({ const Value t197962[] = {X_89558}; invoke(t197961, NM(432), SITE(130250), t197962, uint32_t(1)); }); })); Value a2_89564 = element(t197963, 0.0); Value b_89565 = element(t197963, 1.0); Value t_89566 = element(t197963, 2.0); Value A3_89567 = element(get(l_89563, NM(405), SITE(130251)), a2_89564); Value B13_89568 = element(get(l_89563, NM(405), SITE(130252)), b_89565); Value rv_89569 = ({ const Value t197964 = get(A3_89567, NM(453), SITE(130253)); truthy(t197964) ? t197964 : get(B13_89568, NM(453), SITE(130254)); });
if (truthy(({ const Value t197965 = rv_89569; !truthy(t197965) ? t197965 : Value(less(h4_89560, get(rv_89569, NM(454), SITE(130255)), 0)); }))) {
return get(rv_89569, NM(454), SITE(130256));
}
if ((less(h4_89560, Value(0.2), 0) && less(({ const Value t197966 = l_89563; ({ const Value t197967[] = {X_89558, z_89559, listed({a2_89564, b_89565, t_89566})}; invoke(t197966, NM(3047), SITE(130257), t197967, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t197973 = less(z_89559, Value(45.0), 1); !t197973 ? Value(t197973) : ({ Value t197969; t197969 = ({ const Value t197970 = get(l_89563, NM(365), SITE(130258)); const Value t197971 = get(t197970, NM(525), SITE(130259)); if (t197971.none()) goto L197968; ({ const Value t197972[] = {X_89558, z_89559}; call(t197971, t197970, t197972, uint32_t(2)); }); }); L197968: t197969; }); }))) {
return (truthy(true__89561) ? ({ const Value t197974 = get(l_89563, NM(365), SITE(130260)); ({ const Value t197975[] = {X_89558, z_89559}; invoke(t197974, NM(54), SITE(130261), t197975, uint32_t(2)); }); }) : h4_89560);
}
return null;
}
// function 116691
Value w14992(const Call& c) { (void)c;   const Value tun_89711 = c.fn->held_()[0]; const Value bri_89712 = c.fn->held_()[1]; const Value town2_89713 = c.fn->held_()[2]; const Value stops2_89714 = c.fn->held_()[3];  Value X2_89957 = c[0]; Value r_89958 = c[1]; 
return Value((((!truthy(({ const Value t198825 = tun_89711; ({ const Value t198826[] = {Value(function(w14993, "", 1, {X2_89957, r_89958}, 2))}; invoke(t198825, NM(56), SITE(131041), t198826, uint32_t(1)); }); })) && !truthy(({ const Value t198827 = bri_89712; ({ const Value t198828[] = {Value(function(w14994, "", 1, {X2_89957, r_89958}, 2))}; invoke(t198827, NM(56), SITE(131042), t198828, uint32_t(1)); }); }))) && !truthy(({ const Value t198829 = town2_89713; ({ const Value t198830[] = {Value(function(w14995, "", 1, {X2_89957, r_89958}, 2))}; invoke(t198829, NM(56), SITE(131043), t198830, uint32_t(1)); }); }))) && !truthy(({ const Value t198831 = stops2_89714; ({ const Value t198832[] = {Value(function(w14996, "", 1, {X2_89957, r_89958}, 2))}; invoke(t198831, NM(56), SITE(131044), t198832, uint32_t(1)); }); }))));
}
// function 116732
Value w15004(const Call& c) { (void)c;     Value i_89984 = c[0]; 
return Value((equal(get(i_89984, NM(57), SITE(131067)), TX(41)) || (equal(get(i_89984, NM(57), SITE(131068)), TX(42)) && ({ Value t198845 = get(i_89984, NM(144), SITE(131069)); !equal(t198845, ({ 0.0; undefined; })); }))));
}
// function 116747
Value w15011(const Call& c) { (void)c;   const Value p_90000 = c.fn->held_()[0];  Value q2_90006 = c[0]; 
return Value((({ Value t198879 = get(p_90000, NM(78), SITE(131122)); less(t198879, Value((num(get(q2_90006, NM(134), SITE(131123))) - 0.1)), 1); }) && ({ Value t198880 = get(p_90000, NM(78), SITE(131124)); less(t198880, add(get(q2_90006, NM(135), SITE(131125)), Value(0.1)), 0); })));
}
// function 117032
Value w15063(const Call& c) { (void)c;   const Value d_90265 = c.fn->held_()[0]; const Value s2_90264 = c.fn->held_()[1];  Value g_90267 = c[0]; 
return Value((less(d_90265, Value(0.0), 0) ? (({ Value t199486 = get(g_90267, NM(135), SITE(131575)); less(t199486, Value((num(s2_90264) - 32.0)), 1); }) && less(get(g_90267, NM(134), SITE(131576)), s2_90264, 0)) : (({ Value t199487 = get(g_90267, NM(134), SITE(131577)); less(t199487, add(s2_90264, Value(32.0)), 0); }) && less(get(g_90267, NM(135), SITE(131578)), s2_90264, 1))));
}
// band7 117869
Value f15182(Value y02_91147, Value y12_91148, Value c3_91149, Value i_91094, Value L3_91106, Value o2_91138, Value o_91137, Value kw_91102, Value p_91136, Value out10_91095) { 
return (less(get(i_91094, NM(123), SITE(133366)), Value(0.0), 0) ? ({ const Value t201107 = L3_91106; ({ const Value t201108[] = {f15180(o2_91138, y02_91147, p_91136, out10_91095), f15180(o_91137, y02_91147, p_91136, out10_91095), f15180(o_91137, y12_91148, p_91136, out10_91095), f15180(o2_91138, y12_91148, p_91136, out10_91095), c3_91149, kw_91102}; invoke(t201107, NM(1665), SITE(133364), t201108, uint32_t(6)); }); }) : ({ const Value t201109 = L3_91106; ({ const Value t201110[] = {f15180(o_91137, y02_91147, p_91136, out10_91095), f15180(o2_91138, y02_91147, p_91136, out10_91095), f15180(o2_91138, y12_91148, p_91136, out10_91095), f15180(o_91137, y12_91148, p_91136, out10_91095), c3_91149, kw_91102}; invoke(t201109, NM(1665), SITE(133365), t201110, uint32_t(6)); }); }));
}
// span6 118424
Value w15231(const Call& c) { (void)c;     Value d_91397 = c[0]; 
Value n3_91398 = ({ const Value t201919 = ({ const Value t201917 = d_91397; ({ const Value t201918[] = {regex(TX(6886), "g")}; invoke(t201917, NM(602), SITE(134233), t201918, uint32_t(1)); }); }); ({ const Value t201920[] = {global(NM(601), SITE(134234))}; invoke(t201919, NM(16), SITE(134235), t201920, uint32_t(1)); }); });
if (truthy(({ const Value t201921 = regex(TX(262), ""); ({ const Value t201922[] = {d_91397}; invoke(t201921, NM(88), SITE(134236), t201922, uint32_t(1)); }); }))) {
return listed({element(n3_91398, 0.0), ({ Value t201923 = element(n3_91398, 0.0); add(t201923, Value((2.0 * num(element(n3_91398, 2.0))))); })});
}
Value l_91399 = Value(array());
{ double i_91400 = 0.0;
for (; ({ double t201925 = (i_91400 + 1.0); less(Value(t201925), lengthOf(n3_91398, SITE(134237)), 0); }); (void)(i_91400 = (i_91400 + 2.0))) {
(void)({ const Value t201926 = l_91399; ({ const Value t201927[] = {element(n3_91398, i_91400)}; invoke(t201926, NM(2), SITE(134238), t201927, uint32_t(1)); }); });
} }
return listed({({ const Value t201928 = global(NM(14), SITE(134239)); ({ Arr* t201929 = array(1); spread(t201929, l_91399); const Value t201929r = invoke(t201928, NM(257), SITE(134240), t201929->a, uint32_t(t201929->n)); keep(t201929); t201929r; }); }), ({ const Value t201930 = global(NM(14), SITE(134241)); ({ Arr* t201931 = array(1); spread(t201931, l_91399); const Value t201931r = invoke(t201930, NM(256), SITE(134242), t201931->a, uint32_t(t201931->n)); keep(t201931); t201931r; }); })});
}
// css5 118829
Value w15266(const Call& c) { (void)c;     Value c2_91535 = c[0]; 
return glue({TX(2494), ({ const Value t202185 = ({ const Value t202183 = c2_91535; ({ const Value t202184[] = {Value(function(w15267, "", 1, {}, 2))}; invoke(t202183, NM(16), SITE(134403), t202184, uint32_t(1)); }); }); ({ const Value t202186[] = {TX(1)}; invoke(t202185, NM(17), SITE(134404), t202186, uint32_t(1)); }); }), TX(22)});
}
// nose 120178
Value w15315(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91707 = c[0]; 
(void)({ Value t202540 = ({ const Value t202539[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_4043, undefined, t202539, uint32_t(4)); }); f4913(P16_91707, t202540, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202541 = P16_91707; ({ const Value t202542[] = {TX(1954), ({ const Value t202543[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_4043, undefined, t202543, uint32_t(4)); })}; invoke(t202541, NM(292), SITE(134518), t202542, uint32_t(2)); }); });
Value d_91708 = ({ const Value t202544[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t202544, uint32_t(7)); });
(void)({ const Value t202545[] = {P16_91707, d_91708, Value(70.0), Value(88.0)}; call(G.hole2_4069, undefined, t202545, uint32_t(4)); });
(void)({ const Value t202546[] = {P16_91707, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2636), Value(0.6), Value(1.4)}; call(G.slats_4068, undefined, t202546, uint32_t(9)); });
(void)({ const Value t202547 = P16_91707; ({ const Value t202548[] = {d_91708, Value(1.1), TX(2636), Value(0.7)}; invoke(t202547, NM(210), SITE(134519), t202548, uint32_t(4)); }); });
(void)({ const Value t202549 = P16_91707; ({ const Value t202550[] = {({ const Value t202551[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_4046, undefined, t202551, uint32_t(5)); }), TX(2619), Value(0.8)}; invoke(t202549, NM(208), SITE(134520), t202550, uint32_t(3)); }); });
(void)({ const Value t202552 = P16_91707; ({ const Value t202553[] = {({ const Value t202554[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4045, undefined, t202554, uint32_t(4)); }), TX(260)}; invoke(t202552, NM(135), SITE(134521), t202553, uint32_t(2)); }); });
(void)f4923(P16_91707, 74.0, 52.0, 4.2);
return undefined;
}
// bigear 120591
Value w15349(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91784 = c[0]; Value x_91785 = c[1]; Value y_91786 = c[2]; Value w_91787 = c[3]; Value h4_91788 = c[4]; Value back5_91789 = c[5]; Value t202902 = c[6]; if (t202902.undef()) t202902 = Value(6.0); Value arm3_91790 = t202902; 
(void)({ const Value t202903 = P16_91784; ({ const Value t202904[] = {glue({TX(278), Value((num(x_91785) - 6.0)), TX(1), add(y_91786, Value((num(h4_91788) * 0.42))), TX(259), add(add(x_91785, arm3_91790), Value(3.0)), TX(1), add(y_91786, Value((num(h4_91788) * 0.42)))}), Value(2.6), TX(2598), Value(1.0)}; invoke(t202903, NM(574), SITE(134635), t202904, uint32_t(4)); }); });
(void)({ const Value t202905 = P16_91784; ({ const Value t202906[] = {glue({TX(278), Value((num(x_91785) - 6.0)), TX(1), Value((num(y_91786) - (num(h4_91788) * 0.42))), TX(259), add(add(x_91785, arm3_91790), Value(3.0)), TX(1), Value((num(y_91786) - (num(h4_91788) * 0.4)))}), Value(2.2), TX(2598), Value(1.0)}; invoke(t202905, NM(574), SITE(134636), t202906, uint32_t(4)); }); });
Value d_91791 = ({ const Value t202907[] = {add(x_91785, arm3_91790), Value((num(y_91786) - (num(h4_91788) / 2.0))), add(add(x_91785, arm3_91790), w_91787), add(y_91786, Value((num(h4_91788) / 2.0))), Value(4.0)}; call(G.bx2_4044, undefined, t202907, uint32_t(5)); });
(void)({ const Value t202908 = P16_91784; ({ const Value t202909[] = {d_91791, TX(2598)}; invoke(t202908, NM(135), SITE(134637), t202909, uint32_t(2)); }); });
if (truthy(back5_91789)) {
{
(void)({ const Value t202910 = P16_91784; ({ const Value t202911[] = {({ const Value t202912[] = {add(add(x_91785, arm3_91790), Value(2.0)), Value((num(y_91786) - (num(h4_91788) * 0.12))), Value((num(add(add(x_91785, arm3_91790), w_91787)) - 2.0)), Value((num(add(y_91786, Value((num(h4_91788) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx2_4044, undefined, t202912, uint32_t(5)); }), Value((num(y_91786) - (num(h4_91788) * 0.12))), add(y_91786, Value((num(h4_91788) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t202910, NM(1871), SITE(134638), t202911, uint32_t(4)); }); });
(void)({ const Value t202913 = P16_91784; ({ const Value t202914[] = {({ const Value t202915[] = {add(add(x_91785, arm3_91790), Value(2.0)), Value(((num(y_91786) - (num(h4_91788) / 2.0)) + 2.4)), Value((num(add(add(x_91785, arm3_91790), w_91787)) - 2.0)), Value((num(y_91786) - (num(h4_91788) * 0.16))), Value(2.0)}; call(G.bx2_4044, undefined, t202915, uint32_t(5)); }), Value((num(y_91786) - (num(h4_91788) / 2.0))), Value((num(y_91786) - (num(h4_91788) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t202913, NM(1871), SITE(134639), t202914, uint32_t(4)); }); });
}
} else {
(void)({ const Value t202916 = P16_91784; ({ const Value t202917[] = {d_91791, Value((num(y_91786) - (num(h4_91788) / 2.0))), add(y_91786, Value((num(h4_91788) / 2.0))), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t202916, NM(1871), SITE(134640), t202917, uint32_t(4)); }); });
}
return undefined;
}
// keip 121713
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91978 = c[0]; Value y_91979 = c[1]; Value t204310 = c[2]; if (t204310.undef()) t204310 = Value(0.0); Value x_91980 = t204310; 
return ({ const Value t204311[] = {P16_91978, y_91979, TX(661), x_91980, G.KEI_4063}; call(G.plate5_7279, undefined, t204311, uint32_t(5)); });
}
// back 122060
Value w15458(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92037 = c[0]; 
Value e_92038 = ({ const Value t204565[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov2_4045, undefined, t204565, uint32_t(4)); });
(void)({ const Value t204566 = P16_92037; ({ const Value t204567[] = {e_92038, Value(0.9), TX(2593), Value(0.6)}; invoke(t204566, NM(210), SITE(135091), t204567, uint32_t(4)); }); });
(void)({ const Value t204568 = P16_92037; ({ const Value t204569[] = {e_92038, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(260), Value(0.28)}), listed({Value(0.4), TX(260), Value(0.0)}), listed({Value(0.75), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t204568, NM(271), SITE(135092), t204569, uint32_t(4)); }); });
(void)({ const Value t204570 = P16_92037; ({ const Value t204571[] = {({ const Value t204572[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx2_4044, undefined, t204572, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.4), TX(281), Value(0.14)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t204570, NM(1870), SITE(135093), t204571, uint32_t(4)); }); });
(void)({ const Value t204573[] = {P16_92037, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_4088, undefined, t204573, uint32_t(6)); });
(void)({ const Value t204574 = P16_92037; ({ const Value t204575[] = {({ const Value t204576[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx2_4044, undefined, t204576, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t204574, NM(208), SITE(135094), t204575, uint32_t(2)); }); });
(void)({ const Value t204577 = P16_92037; ({ const Value t204578[] = {({ const Value t204579[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx2_4044, undefined, t204579, uint32_t(5)); }), Value(1.6), TX(260), Value(0.9)}; invoke(t204577, NM(210), SITE(135095), t204578, uint32_t(4)); }); });
(void)({ const Value t204580 = P16_92037; ({ const Value t204581[] = {TX(9174), Value(1.6), TX(260), Value(0.9)}; invoke(t204580, NM(210), SITE(135096), t204581, uint32_t(4)); }); });
(void)({ const Value t204582 = P16_92037; ({ const Value t204583[] = {({ const Value t204584[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_4043, undefined, t204584, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t204582, NM(208), SITE(135097), t204583, uint32_t(2)); }); });
(void)({ const Value t204585 = P16_92037; ({ const Value t204586[] = {({ const Value t204587[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_4043, undefined, t204587, uint32_t(4)); }), Value(0.8), TX(281), Value(0.7)}; invoke(t204585, NM(210), SITE(135098), t204586, uint32_t(4)); }); });
(void)({ const Value t204588 = P16_92037; ({ const Value t204589[] = {({ const Value t204590[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov2_4045, undefined, t204590, uint32_t(3)); }), TX(2620)}; invoke(t204588, NM(135), SITE(135099), t204589, uint32_t(2)); }); });
(void)({ const Value t204591 = P16_92037; ({ const Value t204592[] = {({ const Value t204593[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov2_4045, undefined, t204593, uint32_t(3)); }), TX(260)}; invoke(t204591, NM(135), SITE(135100), t204592, uint32_t(2)); }); });
(void)({ const Value t204594 = P16_92037; ({ const Value t204595[] = {({ const Value t204596[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx2_4044, undefined, t204596, uint32_t(5)); }), TX(2619)}; invoke(t204594, NM(208), SITE(135101), t204595, uint32_t(2)); }); });
(void)({ const Value t204597 = P16_92037; ({ const Value t204598[] = {({ const Value t204599[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx2_4044, undefined, t204599, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t204597, NM(271), SITE(135102), t204598, uint32_t(4)); }); });
(void)({ const Value t204600 = P16_92037; ({ const Value t204601[] = {TX(9175), Value(0.7), TX(260), Value(0.7)}; invoke(t204600, NM(210), SITE(135103), t204601, uint32_t(4)); }); });
(void)({ const Value t204602 = P16_92037; ({ const Value t204603[] = {({ const Value t204604[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov2_4045, undefined, t204604, uint32_t(3)); }), TX(2620)}; invoke(t204602, NM(208), SITE(135104), t204603, uint32_t(2)); }); });
(void)({ const Value t204605 = P16_92037; ({ const Value t204606[] = {({ const Value t204607[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov2_4045, undefined, t204607, uint32_t(3)); }), TX(2620)}; invoke(t204605, NM(208), SITE(135105), t204606, uint32_t(2)); }); });
(void)f4934(P16_92037, 118.0, undefined);
return undefined;
}
// regolith 124244
Value w15612(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92463 = c[0]; Value w_92464 = c[1]; Value y_92465 = c[2]; Value h4_92466 = c[3]; 
Value d_92467 = glue({TX(278), Value((-num(w_92464))), TX(1), y_92465, TX(2616), Value(((-num(w_92464)) * 0.8)), TX(1), add(y_92465, Value((num(h4_92466) * 0.62))), TX(249), Value(((-num(w_92464)) * 0.42)), TX(1), add(y_92465, Value((num(h4_92466) * 0.8))), TX(249), Value(((-num(w_92464)) * 0.12)), TX(1), add(y_92465, h4_92466), TX(2616), Value((num(w_92464) * 0.2)), TX(1), add(y_92465, Value((num(h4_92466) * 1.02))), TX(249), Value((num(w_92464) * 0.52)), TX(1), add(y_92465, Value((num(h4_92466) * 0.78))), TX(249), Value((num(w_92464) * 0.7)), TX(1), add(y_92465, Value((num(h4_92466) * 0.52))), TX(2616), Value((num(w_92464) * 0.84)), TX(1), add(y_92465, Value((num(h4_92466) * 0.36))), TX(249), Value((num(w_92464) * 0.94)), TX(1), add(y_92465, Value((num(h4_92466) * 0.2))), TX(249), w_92464, TX(1), y_92465, TX(280)});
(void)({ const Value t207025 = P16_92463; ({ const Value t207026[] = {d_92467, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t207025, NM(208), SITE(135947), t207026, uint32_t(2)); }); });
(void)({ const Value t207027[] = {P16_92463, d_92467, Value(function(w15613, "", 0, {w_92464, y_92465, h4_92466, P16_92463}, 2))}; call(G.inside9_4051, undefined, t207027, uint32_t(3)); });
(void)({ const Value t207028 = P16_92463; ({ const Value t207029[] = {d_92467, y_92465, add(y_92465, h4_92466), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t207028, NM(271), SITE(135948), t207029, uint32_t(4)); }); });
return undefined;
}
// front 124871
Value w15676(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92606 = c[0]; 
Value B13_92607 = ({ const Value t207731[] = {G.S02_4182, TX(9396)}; call(G.hull4_4177, undefined, t207731, uint32_t(2)); });
(void)({ const Value t207732 = P16_92606; ({ const Value t207733[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t207732, NM(723), SITE(136164), t207733, uint32_t(3)); }); });
(void)({ const Value t207734 = P16_92606; ({ const Value t207735[] = {({ const Value t207736[] = {TX(9397)}; call(G.m_4176, undefined, t207736, uint32_t(1)); }), TX(260)}; invoke(t207734, NM(208), SITE(136165), t207735, uint32_t(2)); }); });
(void)({ const Value t207737 = P16_92606; ({ const Value t207738[] = {B13_92607}; invoke(t207737, NM(208), SITE(136166), t207738, uint32_t(1)); }); });
(void)({ const Value t207739[] = {P16_92606, B13_92607, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round12_4180, undefined, t207739, uint32_t(6)); });
(void)({ const Value t207740 = P16_92606; ({ const Value t207741[] = {({ const Value t207742[] = {TX(9398)}; call(G.m_4176, undefined, t207742, uint32_t(1)); }), TX(260)}; invoke(t207740, NM(208), SITE(136167), t207741, uint32_t(2)); }); });
(void)({ const Value t207743 = P16_92606; ({ const Value t207744[] = {({ const Value t207745[] = {TX(9399)}; call(G.m_4176, undefined, t207745, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t207743, NM(271), SITE(136168), t207744, uint32_t(4)); }); });
(void)({ const Value t207746 = P16_92606; ({ const Value t207747[] = {({ const Value t207748[] = {TX(9400)}; call(G.s_4175, undefined, t207748, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.5)}; invoke(t207746, NM(574), SITE(136169), t207747, uint32_t(4)); }); });
(void)({ const Value t207749 = P16_92606; ({ const Value t207750[] = {({ const Value t207751[] = {TX(9401)}; call(G.s_4175, undefined, t207751, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.22)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t207749, NM(1871), SITE(136170), t207750, uint32_t(4)); }); });
(void)({ const Value t207752 = P16_92606; ({ const Value t207753[] = {({ const Value t207754[] = {TX(9402)}; call(G.s_4175, undefined, t207754, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.35)}; invoke(t207752, NM(574), SITE(136171), t207753, uint32_t(4)); }); });
Value K_92608 = ({ const Value t207755[] = {TX(9403)}; call(G.m_4176, undefined, t207755, uint32_t(1)); });
(void)({ const Value t207756 = P16_92606; ({ const Value t207757[] = {K_92608, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(373), Value(0.35)}), listed({Value(0.25), TX(307), Value(0.06)}), listed({Value(1.0), TX(307), Value(0.42)})})}; invoke(t207756, NM(271), SITE(136172), t207757, uint32_t(4)); }); });
(void)({ const Value t207758 = P16_92606; ({ const Value t207759[] = {({ const Value t207760[] = {TX(9404)}; call(G.s_4175, undefined, t207760, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t207758, NM(574), SITE(136173), t207759, uint32_t(4)); }); });
Value T5_92609 = ({ const Value t207761[] = {TX(9405)}; call(G.m_4176, undefined, t207761, uint32_t(1)); });
(void)({ const Value t207762 = P16_92606; ({ const Value t207763[] = {T5_92609}; invoke(t207762, NM(208), SITE(136174), t207763, uint32_t(1)); }); });
(void)({ const Value t207764 = P16_92606; ({ const Value t207765[] = {T5_92609, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.3), TX(307), Value(0.16)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t207764, NM(271), SITE(136175), t207765, uint32_t(4)); }); });
(void)({ const Value t207766 = P16_92606; ({ const Value t207767[] = {({ const Value t207768[] = {TX(9406)}; call(G.s_4175, undefined, t207768, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.42)}; invoke(t207766, NM(574), SITE(136176), t207767, uint32_t(4)); }); });
(void)({ const Value t207769 = P16_92606; ({ const Value t207770[] = {({ const Value t207771[] = {TX(9407)}; call(G.m_4176, undefined, t207771, uint32_t(1)); }), TX(260)}; invoke(t207769, NM(208), SITE(136177), t207770, uint32_t(2)); }); });
(void)({ const Value t207772 = P16_92606; ({ const Value t207773[] = {({ const Value t207774[] = {TX(9408)}; call(G.m_4176, undefined, t207774, uint32_t(1)); }), TX(307), Value(0.5)}; invoke(t207772, NM(208), SITE(136178), t207773, uint32_t(3)); }); });
Value G17_92610 = ({ const Value t207775[] = {TX(9409)}; call(G.m_4176, undefined, t207775, uint32_t(1)); });
(void)({ const Value t207776 = P16_92606; ({ const Value t207777[] = {G17_92610, TX(260)}; invoke(t207776, NM(208), SITE(136179), t207777, uint32_t(2)); }); });
(void)({ const Value t207778 = P16_92606; ({ const Value t207779[] = {G17_92610, Value(0.5), TX(2593), Value(0.8)}; invoke(t207778, NM(210), SITE(136180), t207779, uint32_t(4)); }); });
(void)({ const Value t207780 = P16_92606; ({ const Value t207781[] = {({ const Value t207782[] = {TX(9410)}; call(G.m_4176, undefined, t207782, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t207780, NM(208), SITE(136181), t207781, uint32_t(2)); }); });
for (Walk t207783(listed({Value(12.2), Value(24.4), Value(36.6)})); t207783.next();) { Value x_92612 = t207783.now();
(void)({ const Value t207784 = P16_92606; ({ const Value t207785[] = {({ const Value t207786[] = {glue({Value((num(x_92612) - 0.7)), TX(1), Value((60.2 + (num(x_92612) * 0.03))), TX(9411), add(x_92612, Value(0.7)), TX(1), Value((60.2 + (num(x_92612) * 0.03))), TX(9411), add(x_92612, Value(0.7)), TX(1), Value((75.0 + (num(x_92612) * 0.03))), TX(9411), Value((num(x_92612) - 0.7)), TX(1), Value((75.0 + (num(x_92612) * 0.03))), TX(9412)})}; call(G.s_4175, undefined, t207786, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t207784, NM(135), SITE(136182), t207785, uint32_t(2)); }); });
}
(void)({ const Value t207787 = P16_92606; ({ const Value t207788[] = {TX(9413), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t207787, NM(210), SITE(136183), t207788, uint32_t(4)); }); });
(void)({ const Value t207789 = P16_92606; ({ const Value t207790[] = {({ const Value t207791[] = {TX(9414)}; call(G.s_4175, undefined, t207791, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t207789, NM(210), SITE(136184), t207790, uint32_t(4)); }); });
for (Walk t207792(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t207792.next();) { Value x_92613 = t207792.now();
for (Walk t207793(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t207793.next();) { Value y_92614 = t207793.now();
(void)({ const Value t207794 = P16_92606; ({ const Value t207795[] = {glue({TX(278), Value((num(x_92613) - 4.0)), TX(1), add(y_92614, Value((num(x_92613) * 0.03))), TX(259), add(x_92613, Value(4.0)), TX(1), add(y_92614, Value((num(x_92613) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t207794, NM(574), SITE(136185), t207795, uint32_t(4)); }); });
}
}
(void)({ const Value t207796 = P16_92606; ({ const Value t207797[] = {TX(1954), TX(9415), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t207796, NM(292), SITE(136186), t207797, uint32_t(3)); }); });
(void)({ const Value t207798 = P16_92606; ({ const Value t207799[] = {TX(1954), TX(9416), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t207798, NM(292), SITE(136187), t207799, uint32_t(3)); }); });
{ double x_92615 = 49.2;
for (; (x_92615 < 56.0); (void)(x_92615 = (x_92615 + 1.4))) {
(void)({ const Value t207801 = P16_92606; ({ const Value t207802[] = {glue({TX(278), Value(x_92615), TX(9417), Value(x_92615), TX(9418), Value(x_92615), TX(9419), Value(x_92615), TX(9420)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t207801, NM(574), SITE(136188), t207802, uint32_t(4)); }); });
} }
(void)({ const Value t207803 = P16_92606; ({ const Value t207804[] = {({ const Value t207805[] = {TX(9421)}; call(G.s_4175, undefined, t207805, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t207803, NM(135), SITE(136189), t207804, uint32_t(2)); }); });
(void)({ const Value t207806 = P16_92606; ({ const Value t207807[] = {({ const Value t207808[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring4_4178, undefined, t207808, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t207806, NM(135), SITE(136190), t207807, uint32_t(2)); }); });
(void)({ const Value t207809 = P16_92606; ({ const Value t207810[] = {TX(230), ({ const Value t207811[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring4_4178, undefined, t207811, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t207809, NM(292), SITE(136191), t207810, uint32_t(3)); }); });
(void)({ const Value t207812 = P16_92606; ({ const Value t207813[] = {({ const Value t207814[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring4_4178, undefined, t207814, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t207812, NM(574), SITE(136192), t207813, uint32_t(4)); }); });
(void)({ const Value t207815 = P16_92606; ({ const Value t207816[] = {TX(9024), TX(9422)}; invoke(t207815, NM(292), SITE(136193), t207816, uint32_t(2)); }); });
(void)({ const Value t207817 = P16_92606; ({ const Value t207818[] = {({ const Value t207819[] = {TX(9423)}; call(G.s_4175, undefined, t207819, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t207817, NM(574), SITE(136194), t207818, uint32_t(4)); }); });
(void)({ const Value t207820 = P16_92606; ({ const Value t207821[] = {({ const Value t207822[] = {TX(9424)}; call(G.s_4175, undefined, t207822, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.0)})})}; invoke(t207820, NM(1871), SITE(136195), t207821, uint32_t(4)); }); });
(void)({ const Value t207823 = P16_92606; ({ const Value t207824[] = {({ const Value t207825[] = {TX(9425)}; call(G.s_4175, undefined, t207825, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(382)})})}; invoke(t207823, NM(1871), SITE(136196), t207824, uint32_t(4)); }); });
(void)({ const Value t207826 = P16_92606; ({ const Value t207827[] = {TX(1954), ({ const Value t207828[] = {TX(9426)}; call(G.s_4175, undefined, t207828, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t207826, NM(292), SITE(136197), t207827, uint32_t(3)); }); });
(void)({ const Value t207829 = P16_92606; ({ const Value t207830[] = {({ const Value t207831[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4178, undefined, t207831, uint32_t(4)); }), TX(260)}; invoke(t207829, NM(135), SITE(136198), t207830, uint32_t(2)); }); });
(void)({ const Value t207832 = P16_92606; ({ const Value t207833[] = {({ const Value t207834[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring4_4178, undefined, t207834, uint32_t(4)); }), Value(0.4), TX(2593), Value(0.8)}; invoke(t207832, NM(574), SITE(136199), t207833, uint32_t(4)); }); });
(void)({ const Value t207835 = P16_92606; ({ const Value t207836[] = {TX(230), ({ const Value t207837[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring4_4178, undefined, t207837, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t207835, NM(292), SITE(136200), t207836, uint32_t(3)); }); });
(void)({ const Value t207838 = P16_92606; ({ const Value t207839[] = {({ const Value t207840[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring4_4178, undefined, t207840, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t207838, NM(574), SITE(136201), t207839, uint32_t(4)); }); });
(void)({ const Value t207841 = P16_92606; ({ const Value t207842[] = {TX(9427), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t207841, NM(574), SITE(136202), t207842, uint32_t(4)); }); });
Value L3_92611 = ({ const Value t207843[] = {TX(9428)}; call(G.m_4176, undefined, t207843, uint32_t(1)); });
(void)({ const Value t207844 = P16_92606; ({ const Value t207845[] = {L3_92611, TX(260)}; invoke(t207844, NM(208), SITE(136203), t207845, uint32_t(2)); }); });
(void)({ const Value t207846 = P16_92606; ({ const Value t207847[] = {L3_92611, Value(0.5), TX(2593), Value(0.8)}; invoke(t207846, NM(210), SITE(136204), t207847, uint32_t(4)); }); });
for (Walk t207848(listed({Value(31.8), Value(35.4), Value(39.0)})); t207848.next();) { Value y_92616 = t207848.now();
(void)({ const Value t207849 = P16_92606; ({ const Value t207850[] = {({ const Value t207851[] = {glue({Value(((-55.0) + ((num(y_92616) - 31.0) * 0.3))), TX(1), add(y_92616, Value(1.0)), TX(2644), y_92616, TX(249), Value((55.0 - ((num(y_92616) - 31.0) * 0.3))), TX(1), add(y_92616, Value(1.0))})}; call(G.s_4175, undefined, t207851, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t207849, NM(210), SITE(136205), t207850, uint32_t(4)); }); });
}
{ double x_92617 = 0.0;
for (; (x_92617 < 55.0); (void)(x_92617 = (x_92617 + 9.3))) {
(void)({ const Value t207853 = P16_92606; ({ const Value t207854[] = {glue({TX(278), Value(x_92617), TX(9429), Value(x_92617), TX(9430)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t207853, NM(574), SITE(136206), t207854, uint32_t(4)); }); });
} }
(void)({ const Value t207855 = P16_92606; ({ const Value t207856[] = {({ const Value t207857[] = {TX(9431)}; call(G.m_4176, undefined, t207857, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(0.7), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.18)})})}; invoke(t207855, NM(271), SITE(136207), t207856, uint32_t(4)); }); });
(void)({ const Value t207858 = P16_92606; ({ const Value t207859[] = {({ const Value t207860[] = {TX(9432)}; call(G.s_4175, undefined, t207860, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.55)}; invoke(t207858, NM(210), SITE(136208), t207859, uint32_t(4)); }); });
(void)({ const Value t207861 = P16_92606; ({ const Value t207862[] = {({ const Value t207863[] = {TX(9433)}; call(G.m_4176, undefined, t207863, uint32_t(1)); }), TX(2598)}; invoke(t207861, NM(208), SITE(136209), t207862, uint32_t(2)); }); });
return undefined;
}
// draw 124962
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92625 = c[0]; 
(void)({ const Value t207940 = P16_92625; ({ const Value t207941[] = {({ const Value t207942[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4178, undefined, t207942, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t207940, NM(210), SITE(136236), t207941, uint32_t(4)); }); });
(void)({ const Value t207943 = P16_92625; ({ const Value t207944[] = {({ const Value t207945[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4178, undefined, t207945, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t207943, NM(210), SITE(136237), t207944, uint32_t(4)); }); });
(void)({ const Value t207946 = P16_92625; ({ const Value t207947[] = {({ const Value t207948[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4178, undefined, t207948, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t207946, NM(210), SITE(136238), t207947, uint32_t(4)); }); });
(void)({ const Value t207949 = P16_92625; ({ const Value t207950[] = {({ const Value t207951[] = {TX(9454)}; call(G.s_4175, undefined, t207951, uint32_t(1)); }), TX(2598)}; invoke(t207949, NM(135), SITE(136239), t207950, uint32_t(2)); }); });
(void)({ const Value t207952 = P16_92625; ({ const Value t207953[] = {({ const Value t207954[] = {TX(9455)}; call(G.s_4175, undefined, t207954, uint32_t(1)); }), TX(2636)}; invoke(t207952, NM(135), SITE(136240), t207953, uint32_t(2)); }); });
(void)({ const Value t207955 = P16_92625; ({ const Value t207956[] = {({ const Value t207957[] = {TX(9456)}; call(G.s_4175, undefined, t207957, uint32_t(1)); }), TX(260)}; invoke(t207955, NM(135), SITE(136241), t207956, uint32_t(2)); }); });
(void)({ const Value t207958 = P16_92625; ({ const Value t207959[] = {({ const Value t207960[] = {TX(9457)}; call(G.s_4175, undefined, t207960, uint32_t(1)); }), TX(2636)}; invoke(t207958, NM(208), SITE(136242), t207959, uint32_t(2)); }); });
(void)({ const Value t207961 = P16_92625; ({ const Value t207962[] = {({ const Value t207963[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4178, undefined, t207963, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t207961, NM(208), SITE(136243), t207962, uint32_t(2)); }); });
(void)({ const Value t207964 = P16_92625; ({ const Value t207965[] = {({ const Value t207966[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4178, undefined, t207966, uint32_t(3)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t207964, NM(210), SITE(136244), t207965, uint32_t(4)); }); });
(void)({ const Value t207967 = P16_92625; ({ const Value t207968[] = {({ const Value t207969[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring4_4178, undefined, t207969, uint32_t(3)); }), Value(0.8), TX(380), Value(0.95)}; invoke(t207967, NM(210), SITE(136245), t207968, uint32_t(4)); }); });
(void)({ const Value t207970 = P16_92625; ({ const Value t207971[] = {({ const Value t207972[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring4_4178, undefined, t207972, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t207970, NM(271), SITE(136246), t207971, uint32_t(4)); }); });
return undefined;
}
// vent3 127015
Value w15764(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93226 = c[0]; Value x_93227 = c[1]; Value y_93228 = c[2]; Value w_93229 = c[3]; Value h4_93230 = c[4]; Value t212141 = c[5]; if (t212141.undef()) t212141 = Value(3.0); Value n3_93231 = t212141; Value t212142 = c[6]; if (t212142.undef()) t212142 = Value(1.0); Value m3_93232 = t212142; 
(void)({ const Value t212143 = P16_93226; ({ const Value t212144[] = {({ const Value t212145[] = {x_93227, y_93228, w_93229, h4_93230, Value(0.8)}; call(G.box6_4205, undefined, t212145, uint32_t(5)); }), TX(260)}; invoke(t212143, NM(208), SITE(137677), t212144, uint32_t(2)); }); });
(void)({ const Value t212146 = P16_93226; ({ const Value t212147[] = {({ const Value t212148[] = {x_93227, y_93228, w_93229, h4_93230, Value(0.8)}; call(G.box6_4205, undefined, t212148, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t212146, NM(210), SITE(137678), t212147, uint32_t(4)); }); });
{ double i_93233 = 1.0;
for (; less(Value(i_93233), n3_93231, 2); (i_93233 = (i_93233 + 1.0))) {
(void)({ const Value t212150 = P16_93226; ({ const Value t212151[] = {glue({TX(278), add(x_93227, Value(0.6)), TX(1), ({ const Value t212152[] = {add(y_93228, Value(({ double t212153 = (num(h4_93230) * i_93233); (t212153 / num(add(n3_93231, Value(1.0)))); })))}; call(G.R_4196, undefined, t212152, uint32_t(1)); }), TX(2594), Value((num(w_93229) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t212150, NM(210), SITE(137679), t212151, uint32_t(4)); }); });
} }
{ double i_93234 = 1.0;
for (; less(Value(i_93234), m3_93232, 2); (i_93234 = (i_93234 + 1.0))) {
(void)({ const Value t212155 = P16_93226; ({ const Value t212156[] = {glue({TX(278), ({ const Value t212157[] = {add(x_93227, Value(({ double t212158 = (num(w_93229) * i_93234); (t212158 / num(add(m3_93232, Value(1.0)))); })))}; call(G.R_4196, undefined, t212157, uint32_t(1)); }), TX(1), add(y_93228, Value(0.6)), TX(2595), Value((num(h4_93230) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t212155, NM(210), SITE(137680), t212156, uint32_t(4)); }); });
} }
return undefined;
}
// front 127795
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93421 = c[0]; 
(void)({ const Value t213769 = P16_93421; ({ const Value t213770[] = {({ const Value t213771[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_4205, undefined, t213771, uint32_t(4)); }), TX(260)}; invoke(t213769, NM(208), SITE(138238), t213770, uint32_t(2)); }); });
(void)({ const Value t213772 = P16_93421; ({ const Value t213773[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t213772, NM(723), SITE(138239), t213773, uint32_t(3)); }); });
(void)({ const Value t213774[] = {P16_93421, ({ const Value t213775[] = {G.E57f_4236}; call(G.half2_4200, undefined, t213775, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_4207, undefined, t213774, uint32_t(6)); });
(void)({ const Value t213776[] = {P16_93421, ({ const Value t213777[] = {TX(10558)}; call(G.half2_4200, undefined, t213777, uint32_t(1)); }), ({ const Value t213778[] = {TX(10559)}; call(G.half2_4200, undefined, t213778, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane6_4209, undefined, t213776, uint32_t(5)); });
(void)({ const Value t213779 = P16_93421; ({ const Value t213780[] = {({ const Value t213781[] = {TX(10560)}; call(G.run4_4203, undefined, t213781, uint32_t(1)); }), Value(1.0), TX(260), Value(0.9)}; invoke(t213779, NM(210), SITE(138240), t213780, uint32_t(4)); }); });
(void)({ const Value t213782 = P16_93421; ({ const Value t213783[] = {({ const Value t213784[] = {TX(10561)}; call(G.run4_4203, undefined, t213784, uint32_t(1)); }), Value(1.0), TX(260), Value(0.9)}; invoke(t213782, NM(210), SITE(138241), t213783, uint32_t(4)); }); });
Value b_93422 = ({ const Value t213785[] = {TX(10562)}; call(G.half2_4200, undefined, t213785, uint32_t(1)); });
(void)({ const Value t213786 = P16_93421; ({ const Value t213787[] = {b_93422, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(307), Value(0.34)}), listed({Value(0.6), TX(307), Value(0.18)}), listed({Value(1.0), TX(373), Value(0.1)})})}; invoke(t213786, NM(271), SITE(138242), t213787, uint32_t(4)); }); });
(void)({ const Value t213788 = P16_93421; ({ const Value t213789[] = {({ const Value t213790[] = {TX(10563)}; call(G.run4_4203, undefined, t213790, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t213788, NM(574), SITE(138243), t213789, uint32_t(4)); }); });
(void)({ const Value t213791 = P16_93421; ({ const Value t213792[] = {({ const Value t213793[] = {TX(10564)}; call(G.run4_4203, undefined, t213793, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.4)}; invoke(t213791, NM(574), SITE(138244), t213792, uint32_t(4)); }); });
(void)({ const Value t213794 = P16_93421; ({ const Value t213795[] = {({ const Value t213796[] = {TX(10565)}; call(G.shut_4202, undefined, t213796, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(307), Value(0.02)}), listed({Value(1.0), TX(307), Value(0.34)})})}; invoke(t213794, NM(1871), SITE(138245), t213795, uint32_t(4)); }); });
(void)({ const Value t213797 = P16_93421; ({ const Value t213798[] = {({ const Value t213799[] = {TX(10566)}; call(G.half2_4200, undefined, t213799, uint32_t(1)); }), TX(260)}; invoke(t213797, NM(208), SITE(138246), t213798, uint32_t(2)); }); });
for (Walk t213800(listed({Value(57.6), Value(61.6)})); t213800.next();) { Value y_93424 = t213800.now();
(void)({ const Value t213801 = P16_93421; ({ const Value t213802[] = {({ const Value t213803[] = {glue({TX(9631), y_93424, TX(10567), y_93424, TX(10567), add(y_93424, Value(2.6)), TX(9632), add(y_93424, Value(2.6)), TX(350)})}; call(G.half2_4200, undefined, t213803, uint32_t(1)); }), y_93424, add(y_93424, Value(2.6)), listed({listed({Value(0.0), TX(373)}), listed({Value(1.0), TX(307)})})}; invoke(t213801, NM(271), SITE(138247), t213802, uint32_t(4)); }); });
}
(void)({ const Value t213804 = P16_93421; ({ const Value t213805[] = {({ const Value t213806[] = {TX(10568)}; call(G.half2_4200, undefined, t213806, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t213804, NM(271), SITE(138248), t213805, uint32_t(4)); }); });
Value L3_93423 = TX(10569);
(void)({ const Value t213807 = P16_93421; ({ const Value t213808[] = {({ const Value t213809[] = {TX(10570)}; call(G.shut_4202, undefined, t213809, uint32_t(1)); }), TX(260), Value(0.85)}; invoke(t213807, NM(135), SITE(138249), t213808, uint32_t(3)); }); });
(void)({ const Value t213810 = P16_93421; ({ const Value t213811[] = {TX(230), ({ const Value t213812[] = {L3_93423}; call(G.shut_4202, undefined, t213812, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t213810, NM(292), SITE(138250), t213811, uint32_t(3)); }); });
(void)({ const Value t213813 = P16_93421; ({ const Value t213814[] = {({ const Value t213815[] = {L3_93423}; call(G.shut_4202, undefined, t213815, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t213813, NM(1871), SITE(138251), t213814, uint32_t(4)); }); });
(void)({ const Value t213816 = P16_93421; ({ const Value t213817[] = {({ const Value t213818[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov3_4204, undefined, t213818, uint32_t(3)); }), Value(0.4), TX(2598), Value(0.45)}; invoke(t213816, NM(574), SITE(138252), t213817, uint32_t(4)); }); });
(void)({ const Value t213819 = P16_93421; ({ const Value t213820[] = {({ const Value t213821[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov3_4204, undefined, t213821, uint32_t(3)); }), TX(281), Value(0.4)}; invoke(t213819, NM(135), SITE(138253), t213820, uint32_t(3)); }); });
(void)({ const Value t213822 = P16_93421; ({ const Value t213823[] = {({ const Value t213824[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov3_4204, undefined, t213824, uint32_t(3)); }), Value(0.4), TX(2598), Value(0.35)}; invoke(t213822, NM(574), SITE(138254), t213823, uint32_t(4)); }); });
for (Walk t213825(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t213825.next();) { Value x_93425 = t213825.now();
(void)({ const Value t213826 = P16_93421; ({ const Value t213827[] = {glue({TX(278), x_93425, TX(10571)}), Value(0.25), TX(2598), Value(0.4)}; invoke(t213826, NM(574), SITE(138255), t213827, uint32_t(4)); }); });
}
(void)({ const Value t213828 = P16_93421; ({ const Value t213829[] = {({ const Value t213830[] = {TX(10572)}; call(G.shut_4202, undefined, t213830, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t213828, NM(135), SITE(138256), t213829, uint32_t(2)); }); });
(void)({ const Value t213831 = P16_93421; ({ const Value t213832[] = {({ const Value t213833[] = {TX(10573)}; call(G.half2_4200, undefined, t213833, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t213831, NM(271), SITE(138257), t213832, uint32_t(4)); }); });
(void)({ const Value t213834 = P16_93421; ({ const Value t213835[] = {({ const Value t213836[] = {TX(10574)}; call(G.arch2_4201, undefined, t213836, uint32_t(1)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t213834, NM(210), SITE(138258), t213835, uint32_t(4)); }); });
(void)({ const Value t213837 = P16_93421; ({ const Value t213838[] = {({ const Value t213839[] = {TX(10575)}; call(G.arch2_4201, undefined, t213839, uint32_t(1)); }), Value(0.45), TX(260), Value(0.7)}; invoke(t213837, NM(210), SITE(138259), t213838, uint32_t(4)); }); });
(void)({ const Value t213840 = P16_93421; ({ const Value t213841[] = {({ const Value t213842[] = {TX(10576)}; call(G.shut_4202, undefined, t213842, uint32_t(1)); }), TX(260)}; invoke(t213840, NM(135), SITE(138260), t213841, uint32_t(2)); }); });
(void)({ const Value t213843 = P16_93421; ({ const Value t213844[] = {TX(1954), ({ const Value t213845[] = {TX(10577)}; call(G.shut_4202, undefined, t213845, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t213843, NM(292), SITE(138261), t213844, uint32_t(3)); }); });
(void)({ const Value t213846 = P16_93421; ({ const Value t213847[] = {({ const Value t213848[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov3_4204, undefined, t213848, uint32_t(3)); }), Value(0.4), TX(2620), Value(0.5)}; invoke(t213846, NM(574), SITE(138262), t213847, uint32_t(4)); }); });
(void)({ const Value t213849 = P16_93421; ({ const Value t213850[] = {({ const Value t213851[] = {TX(10578)}; call(G.half2_4200, undefined, t213851, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t213849, NM(271), SITE(138263), t213850, uint32_t(4)); }); });
(void)({ const Value t213852 = P16_93421; ({ const Value t213853[] = {({ const Value t213854[] = {TX(10579)}; call(G.shut_4202, undefined, t213854, uint32_t(1)); }), TX(373)}; invoke(t213852, NM(135), SITE(138264), t213853, uint32_t(2)); }); });
for (Walk t213855(listed({Value(27.0), Value(30.0)})); t213855.next();) { Value y_93426 = t213855.now();
(void)({ const Value t213856 = P16_93421; ({ const Value t213857[] = {glue({TX(10580), y_93426, TX(10581)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t213856, NM(210), SITE(138265), t213857, uint32_t(4)); }); });
}
(void)({ const Value t213858 = P16_93421; ({ const Value t213859[] = {({ const Value t213860[] = {TX(10582)}; call(G.half2_4200, undefined, t213860, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t213858, NM(271), SITE(138266), t213859, uint32_t(4)); }); });
(void)({ const Value t213861 = P16_93421; ({ const Value t213862[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t213861, NM(635), SITE(138267), t213862, uint32_t(4)); }); });
(void)({ const Value t213863 = P16_93421; ({ const Value t213864[] = {({ const Value t213865[] = {TX(10583)}; call(G.run4_4203, undefined, t213865, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t213863, NM(574), SITE(138268), t213864, uint32_t(4)); }); });
return undefined;
}
// bonnet 129829
Value w15878(const Call& c) { (void)c;     Value P16_93832 = c[0]; 
(void)({ const Value t217568 = P16_93832; ({ const Value t217569[] = {TX(11299), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t217568, NM(271), SITE(139551), t217569, uint32_t(4)); }); });
(void)({ const Value t217570 = P16_93832; ({ const Value t217571[] = {TX(11300), Value(0.4), TX(2593), Value(0.6)}; invoke(t217570, NM(210), SITE(139552), t217571, uint32_t(4)); }); });
(void)({ const Value t217572 = P16_93832; ({ const Value t217573[] = {TX(11301), Value(0.9), TX(260), Value(1.0)}; invoke(t217572, NM(210), SITE(139553), t217573, uint32_t(4)); }); });
(void)({ const Value t217574 = P16_93832; ({ const Value t217575[] = {TX(11302), Value(0.9), TX(260), Value(1.0)}; invoke(t217574, NM(210), SITE(139554), t217575, uint32_t(4)); }); });
return undefined;
}
// function 130872
Value w15923(const Call& c) { (void)c;     const Value t219368 = listOf(c[0]); Value x_94087 = element(t219368, 0.0); Value y_94088 = element(t219368, 1.0); Value c2_94089 = element(t219368, 2.0); 
return listed({Value((-num(x_94087))), y_94088, c2_94089});
}
// pane8 130887
Value w15929(const Call& c) { (void)c;     Value P16_94110 = c[0]; Value frame5_94111 = c[1]; Value glass3_94112 = c[2]; Value y02_94113 = c[3]; Value y12_94114 = c[4]; 
(void)({ const Value t219390 = P16_94110; ({ const Value t219391[] = {frame5_94111, TX(260)}; invoke(t219390, NM(208), SITE(140283), t219391, uint32_t(2)); }); });
(void)({ const Value t219392 = P16_94110; ({ const Value t219393[] = {glass3_94112, y02_94113, y12_94114, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t219392, NM(271), SITE(140284), t219393, uint32_t(4)); }); });
return undefined;
}
// rim3 130933
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94153 = c[0]; Value r_94154 = c[1]; Value t_94155 = c[2]; Value t219474 = c[3]; if (t219474.undef()) t219474 = TX(10923); Value col_94156 = t219474; Value t219475 = c[4]; if (t219475.undef()) t219475 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit7_94157 = t219475; 
Value e_94158 = ({ const Value t219476[] = {Value(0.0), Value(0.0), r_94154}; call(G.el_4286, undefined, t219476, uint32_t(3)); });
(void)({ const Value t219477 = P16_94153; ({ const Value t219478[] = {e_94158, t_94155, col_94156, Value(1.0)}; invoke(t219477, NM(210), SITE(140317), t219478, uint32_t(4)); }); });
(void)({ const Value t219479 = P16_94153; ({ const Value t219480[] = {({ const Value t219481[] = {Value(0.0), Value(0.0), Value((num(r_94154) - (num(t_94155) * 0.32)))}; call(G.el_4286, undefined, t219481, uint32_t(3)); }), Value((num(t_94155) * 0.3)), TX(260), Value(0.5)}; invoke(t219479, NM(210), SITE(140318), t219480, uint32_t(4)); }); });
(void)({ const Value t219482 = P16_94153; ({ const Value t219483[] = {glue({TX(278), Value(((-num(r_94154)) * 0.82)), TX(1), Value(({ double t219484 = (num(r_94154) * 0.57); (t219484 + (num(t_94155) * 0.2)); })), TX(6787), add(r_94154, Value((num(t_94155) * 0.2))), TX(1), add(r_94154, Value((num(t_94155) * 0.2))), TX(6946), Value((num(r_94154) * 0.82)), TX(1), Value(({ double t219485 = (num(r_94154) * 0.57); (t219485 + (num(t_94155) * 0.2)); }))}), Value((num(t_94155) * 0.22)), lit7_94157, Value(0.55)}; invoke(t219482, NM(210), SITE(140319), t219483, uint32_t(4)); }); });
return undefined;
}
// arc 130960
Value w15942(const Call& c) { (void)c;     Value x_94171 = c[0]; Value y_94172 = c[1]; Value r_94173 = c[2]; Value R5_94174 = c[3]; Value a2_94175 = c[4]; Value b_94176 = c[5]; 
double n3_94178 = Jmax(2.0, std::ceil((std::fabs((num(b_94176) - num(a2_94175))) / 8.0))); Value o_94179 = Value(array());
{ double i_94182 = 0.0;
for (; (i_94182 <= n3_94178); (i_94182 = (i_94182 + 1.0))) {
(void)({ const Value t219522 = o_94179; ({ const Value t219523[] = {f15943(R5_94174, add(a2_94175, Value((({ double t219524 = (num(b_94176) - num(a2_94175)); (t219524 * i_94182); }) / n3_94178))), x_94171, y_94172)}; invoke(t219522, NM(2), SITE(140333), t219523, uint32_t(1)); }); });
} }
{ double i_94183 = n3_94178;
for (; (i_94183 >= 0.0); (i_94183 = (i_94183 - 1.0))) {
(void)({ const Value t219526 = o_94179; ({ const Value t219527[] = {f15943(r_94173, add(a2_94175, Value((({ double t219528 = (num(b_94176) - num(a2_94175)); (t219528 * i_94183); }) / n3_94178))), x_94171, y_94172)}; invoke(t219526, NM(2), SITE(140334), t219527, uint32_t(1)); }); });
} }
return add(add(TX(278), ({ const Value t219529 = o_94179; ({ const Value t219530[] = {TX(259)}; invoke(t219529, NM(17), SITE(140335), t219530, uint32_t(1)); }); })), TX(280));
}
// q2 134258
Value f16061(Value a2_95011, Value s2_95008) { 
return ({ const Value t225221 = ({ const Value t225219 = a2_95011; ({ const Value t225220[] = {Value(function(w16062, "", 1, {s2_95008}, 2))}; invoke(t225219, NM(16), SITE(142560), t225220, uint32_t(1)); }); }); ({ const Value t225222[] = {TX(249)}; invoke(t225221, NM(17), SITE(142561), t225222, uint32_t(1)); }); });
}
// draw 135357
Value w16100(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95232 = c[0]; 
(void)({ const Value t227379[] = {P16_95232, Value(2.0), Value(25.0)}; call(G.stalks_4214, undefined, t227379, uint32_t(3)); });
Value c2_95233 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t227380(listed({Value((-1.0)), Value(1.0)})); t227380.next();) { Value k_95235 = t227380.now();
{
(void)({ const Value t227381[] = {P16_95232, listed({listed({Value((num(k_95235) * 6.0)), Value(1.8)}), listed({Value((num(k_95235) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_95233}; call(G.spoke2_4212, undefined, t227381, uint32_t(5)); });
(void)({ const Value t227382 = P16_95232; ({ const Value t227383[] = {({ const Value t227384[] = {Value((num(k_95235) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov3_4204, undefined, t227384, uint32_t(3)); }), TX(260)}; invoke(t227382, NM(208), SITE(143288), t227383, uint32_t(2)); }); });
}
}
(void)({ const Value t227385[] = {P16_95232, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_95233}; call(G.spoke2_4212, undefined, t227385, uint32_t(5)); });
(void)({ const Value t227386 = P16_95232; ({ const Value t227387[] = {({ const Value t227388[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov3_4204, undefined, t227388, uint32_t(3)); }), TX(260)}; invoke(t227386, NM(208), SITE(143289), t227387, uint32_t(2)); }); });
(void)({ const Value t227389[] = {P16_95232, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_4211, undefined, t227389, uint32_t(4)); });
Value h4_95234 = ({ const Value t227390[] = {TX(13239)}; call(G.shut_4202, undefined, t227390, uint32_t(1)); });
(void)({ const Value t227391 = P16_95232; ({ const Value t227392[] = {h4_95234, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t227391, NM(208), SITE(143290), t227392, uint32_t(2)); }); });
(void)({ const Value t227393 = P16_95232; ({ const Value t227394[] = {h4_95234, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t227393, NM(271), SITE(143291), t227394, uint32_t(4)); }); });
(void)({ const Value t227395 = P16_95232; ({ const Value t227396[] = {h4_95234, Value(0.4), TX(260), Value(0.7)}; invoke(t227395, NM(210), SITE(143292), t227396, uint32_t(4)); }); });
(void)({ const Value t227397 = P16_95232; ({ const Value t227398[] = {({ const Value t227399[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov3_4204, undefined, t227399, uint32_t(3)); }), TX(260)}; invoke(t227397, NM(208), SITE(143293), t227398, uint32_t(2)); }); });
(void)({ const Value t227400 = P16_95232; ({ const Value t227401[] = {({ const Value t227402[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov3_4204, undefined, t227402, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t227400, NM(210), SITE(143294), t227401, uint32_t(4)); }); });
return undefined;
}
// row7 136225
Value f16145(Value n3_95510, double w_95511, Value col_95512, double a2_95513, double e_95514, double y02_95496, double y12_95497, Value P16_95491, Value L3_95500, Value pts3_95492) { Globals& G = *now_; 
{ double i_95515 = 1.0;
for (; less(Value(i_95515), n3_95510, 2); (i_95515 = (i_95515 + 1.0))) {
{
double y_95516 = ((y02_95496 + (((y12_95497 - y02_95496) * (i_95515 - 0.5)) / num(n3_95510))) + e_95514); Value c2_95517 = f16144(y_95516, pts3_95492);
if (truthy(({ const Value t229009 = c2_95517; !truthy(t229009) ? t229009 : Value((({ Value t229008 = element(c2_95517, 1.0); (num(t229008) - num(element(c2_95517, 0.0))); }) > (w_95511 * 2.0))); }))) {
(void)({ const Value t229010 = P16_95491; const Value t229011 = element(t229010, L3_95500); ({ const Value t229012[] = {glue({TX(278), ({ const Value t229013[] = {add(element(c2_95517, 0.0), Value((w_95511 / 2.0)))}; call(G.N5_4370, undefined, t229013, uint32_t(1)); }), TX(1), ({ const Value t229014[] = {Value(y_95516)}; call(G.N5_4370, undefined, t229014, uint32_t(1)); }), TX(259), ({ const Value t229015[] = {Value((num(element(c2_95517, 1.0)) - (w_95511 / 2.0)))}; call(G.N5_4370, undefined, t229015, uint32_t(1)); }), TX(1), ({ const Value t229016[] = {Value(y_95516)}; call(G.N5_4370, undefined, t229016, uint32_t(1)); })}), Value(w_95511), col_95512, Value(a2_95513)}; call(t229011, t229010, t229012, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// jets 136263
Value w16150(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95550 = c[0]; Value x_95551 = c[1]; Value y_95552 = c[2]; 
return ({ const Value t229060 = P16_95550; ({ const Value t229061[] = {({ const Value t229062[] = {Value((num(x_95551) - 1.4)), Value((num(y_95552) - 0.8)), add(x_95551, Value(1.4)), add(y_95552, Value(0.8)), Value(0.5)}; call(G.box8_4380, undefined, t229062, uint32_t(5)); }), TX(260), Value(0.95)}; invoke(t229060, NM(135), SITE(143899), t229061, uint32_t(3)); }); });
}
// step 137173
Value w16294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t230297 = c[0]; if (t230297.undef()) t230297 = Value(10.0); Value budget_96177 = t230297; Value t230298 = c[1]; if (t230298.undef()) t230298 = Value(3.0); Value most2_96178 = t230298; 
if (truthy(get(self, NM(1997), SITE(144312)))) {
{
Value j_96189 = get(self, NM(1997), SITE(144313)); Value r_96190 = ({ const Value t230299 = get(j_96189, NM(2774), SITE(144314)); invoke(t230299, NM(531), SITE(144315), nullptr, uint32_t(0)); });
if (truthy(get(r_96190, NM(1007), SITE(144316)))) {
{
(void)({ const Value t230300 = null; set(self, NM(1997), t230300, SITE(144317)); t230300; });
(void)({ const Value t230301 = self; ({ const Value t230302[] = {TX(1614), get(j_96189, NM(153), SITE(144318)), get(r_96190, NM(532), SITE(144319))}; invoke(t230301, NM(1111), SITE(144320), t230302, uint32_t(3)); }); });
(void)({ const Value t230303 = get(self, NM(344), SITE(144321)); invoke(t230303, NM(724), SITE(144322), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_96190, NM(532), SITE(144323)))) {
(void)({ const Value t230304 = self; ({ const Value t230305[] = {TX(13533), get(j_96189, NM(153), SITE(144324)), get(r_96190, NM(532), SITE(144325))}; invoke(t230304, NM(1111), SITE(144326), t230305, uint32_t(3)); }); });
}
}
}
}
Value l_96179 = ({ const Value t230306 = get(self, NM(1434), SITE(144327)); truthy(t230306) ? t230306 : Value(array()); }); Value own9_96180 = ({ const Value t230307 = l_96179; ({ const Value t230308[] = {Value(function(w16295, "", 1, {}, 2))}; invoke(t230307, NM(476), SITE(144328), t230308, uint32_t(1)); }); }); Value car3_96181 = Value(function(w16296, "car3", 1, {l_96179, self}, 2));
if (less(own9_96180, Value(0.0), 3)) {
return ({ const Value t230309[] = {own9_96180}; call(car3_96181, undefined, t230309, uint32_t(1)); });
}
if (truthy(({ const Value t230311 = lengthOf(l_96179, SITE(144329)); !truthy(t230311) ? t230311 : Value(({ const bool t230310 = !truthy(get(self, NM(396), SITE(144330))); set(self, NM(396), Value(t230310), SITE(144331)); t230310; })); }))) {
return ({ const Value t230312[] = {Value(0.0)}; call(car3_96181, undefined, t230312, uint32_t(1)); });
}
Value q2_96182 = get(self, NM(730), SITE(144332));
if ((!truthy(q2_96182) || !truthy(get(self, NM(1891), SITE(144333))))) {
return (truthy(lengthOf(l_96179, SITE(144335))) ? ({ const Value t230313[] = {Value(0.0)}; call(car3_96181, undefined, t230313, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1997), SITE(144334)))));
}
Value st4_96183 = get(self, NM(3350), SITE(144336));
(void)({ const Value t230314 = get(q2_96182, NM(160), SITE(144337)); set(st4_96183, NM(140), t230314, SITE(144338)); t230314; });
(void)({ const Value t230315 = get(q2_96182, NM(161), SITE(144339)); set(st4_96183, NM(161), t230315, SITE(144340)); t230315; });
(void)({ const Value t230316 = get(q2_96182, NM(78), SITE(144341)); set(st4_96183, NM(54), t230316, SITE(144342)); t230316; });
(void)({ const Value t230317 = get(q2_96182, NM(231), SITE(144343)); set(st4_96183, NM(231), t230317, SITE(144344)); t230317; });
if (!equal(get(self, NM(3351), SITE(144345)), q2_96182)) {
{
(void)({ const Value t230318 = q2_96182; set(self, NM(3351), t230318, SITE(144346)); t230318; });
(void)({ const Value t230319 = st4_96183; ({ const Value t230320[] = {get(q2_96182, NM(78), SITE(144347))}; invoke(t230319, NM(3352), SITE(144348), t230320, uint32_t(1)); }); });
}
}
Value sc_96184 = ({ const Value t230322 = self; Value t230321 = get(t230322, NM(2069), SITE(144349)); if (!truthy(t230321)) { t230321 = ({ const Value t230323[] = {get(self, NM(344), SITE(144351)), get(self, NM(4), SITE(144352)), get(self, NM(1474), SITE(144353)), st4_96183, get(q2_96182, NM(78), SITE(144354))}; construct(G.Scene2_4006, t230323, uint32_t(5)); }); set(t230322, NM(2069), t230321, SITE(144350)); } t230321; });
(void)({ const Value t230324 = get(q2_96182, NM(363), SITE(144355)); set(sc_96184, NM(363), t230324, SITE(144356)); t230324; });
(void)({ const Value t230325 = get(q2_96182, NM(364), SITE(144357)); set(sc_96184, NM(364), t230325, SITE(144358)); t230325; });
(void)({ const Value t230326 = get(q2_96182, NM(118), SITE(144359)); set(sc_96184, NM(118), t230326, SITE(144360)); t230326; });
double lead_96185 = (less(get(q2_96182, NM(194), SITE(144363)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_96182, NM(194), SITE(144361))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_96182, NM(194), SITE(144362)))) * 1.6)));
if (truthy(({ const Value t230333 = get(self, NM(3353), SITE(144364)); !truthy(t230333) ? t230333 : Value(((({ double t230331 = ({ double t230329 = std::fabs(({ Value t230327 = element(get(self, NM(3353), SITE(144365)), 0.0); (num(t230327) - num(element(get(q2_96182, NM(231), SITE(144366)), 0.0))); })); (t230329 + std::fabs(({ Value t230328 = element(get(self, NM(3353), SITE(144367)), 1.0); (num(t230328) - num(element(get(q2_96182, NM(231), SITE(144368)), 1.0))); }))); }); (t230331 + std::fabs(({ Value t230330 = element(get(self, NM(3353), SITE(144369)), 2.0); (num(t230330) - num(element(get(q2_96182, NM(231), SITE(144370)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t230332 = get(self, NM(3354), SITE(144371)); (num(t230332) - num(get(q2_96182, NM(230), SITE(144372)))); })) > 0.14))); }))) {
{
(void)({ const Value t230334 = sc_96184; invoke(t230334, NM(3309), SITE(144373), nullptr, uint32_t(0)); });
(void)({ const Value t230335 = null; set(self, NM(3353), t230335, SITE(144374)); t230335; });
}
}
if (!truthy(get(self, NM(3353), SITE(144375)))) {
{
(void)({ const Value t230336 = get(q2_96182, NM(231), SITE(144376)); set(self, NM(3353), t230336, SITE(144377)); t230336; });
(void)({ const Value t230337 = get(q2_96182, NM(230), SITE(144378)); set(self, NM(3354), t230337, SITE(144379)); t230337; });
}
}
Value t0_96186 = ({ const Value t230338 = global(NM(580), SITE(144380)); invoke(t230338, NM(581), SITE(144381), nullptr, uint32_t(0)); });
Value n3_96187 = Value(0.0); Value m3_96188 = undefined;
do {
{
(void)(m3_96188 = (truthy(({ const Value t230341 = sc_96184; ({ const Value t230342[] = {get(q2_96182, NM(78), SITE(144384)), Value(lead_96185)}; invoke(t230341, NM(310), SITE(144385), t230342, uint32_t(2)); }); })) ? ({ const Value t230339 = sc_96184; ({ const Value t230340[] = {get(q2_96182, NM(78), SITE(144382)), Value(1.0), budget_96177, Value(lead_96185)}; invoke(t230339, NM(1228), SITE(144383), t230340, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t230343 = m3_96188; if (!truthy(t230343)) { t230343 = ({ const Value t230344 = sc_96184; ({ const Value t230345[] = {get(q2_96182, NM(78), SITE(144386)), Value(1.0), Value(lead_96185)}; invoke(t230344, NM(2386), SITE(144387), t230345, uint32_t(3)); }); }); m3_96188 = t230343; } t230343; });
if (!truthy(m3_96188)) {
(void)(m3_96188 = ({ Value t230348 = m3_96188; add(t230348, ({ const Value t230346 = sc_96184; ({ const Value t230347[] = {get(q2_96182, NM(78), SITE(144388)), Value(2.0), budget_96177, Value(lead_96185)}; invoke(t230346, NM(1228), SITE(144389), t230347, uint32_t(4)); }); })); }));
}
if (!truthy(m3_96188)) {
(void)(m3_96188 = ({ Value t230351 = m3_96188; add(t230351, ({ const Value t230349 = sc_96184; ({ const Value t230350[] = {get(q2_96182, NM(78), SITE(144390))}; invoke(t230349, NM(3076), SITE(144391), t230350, uint32_t(1)); }); })); }));
}
(void)(n3_96187 = ({ Value t230352 = n3_96187; add(t230352, m3_96188); }));
}
} while (truthy(({ const Value t230355 = ({ const Value t230354 = m3_96188; !truthy(t230354) ? t230354 : Value(less(Value((num(({ const Value t230353 = global(NM(580), SITE(144392)); invoke(t230353, NM(581), SITE(144393), nullptr, uint32_t(0)); })) - num(t0_96186))), budget_96177, 0)); }); !truthy(t230355) ? t230355 : Value(less(n3_96187, most2_96178, 0)); })));
(void)({ const Value t230356 = self; ({ const Value t230357[] = {sc_96184}; invoke(t230356, NM(2192), SITE(144394), t230357, uint32_t(1)); }); });
return Value(((less(n3_96187, Value(0.0), 1) || less(lengthOf(l_96179, SITE(144395)), Value(0.0), 1)) || !!truthy(get(self, NM(1997), SITE(144396)))));
}
// throws 137761
Value w16361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_96396 = c[0]; Value far7_96397 = c[1]; 
const Value t231024 = self; needObject(t231024); Value gl_96398 = get(t231024, NM(344), SITE(145073)); Value S37_96399 = ({ const Value t231026 = self; Value t231025 = get(t231026, NM(78), SITE(145074)); if (!truthy(t231025)) { t231025 = ({ const Value t231027[] = {Value(54.0)}; construct(global(NM(544), SITE(145076)), t231027, uint32_t(1)); }); set(t231026, NM(78), t231025, SITE(145075)); } t231025; });
if (truthy(get(self, NM(585), SITE(145077)))) {
for (Walk t231028(get(self, NM(585), SITE(145078))); t231028.next();) { Value q2_96400 = t231028.now();
{
if ((!truthy(get(q2_96400, NM(160), SITE(145079))) || less(get(q2_96400, NM(368), SITE(145080)), far7_96397, 1))) {
continue;
}
double W9_96401 = ({ Value t231029 = get(get(q2_96400, NM(160), SITE(145081)), NM(4), SITE(145082)); (num(t231029) / num(get(q2_96400, NM(1341), SITE(145083)))); });
double j_96402 = 0.0;
for (Walk t231030(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t231030.next();) { const Value t231031 = listOf(t231030.now()); Value u_96403 = element(t231031, 0.0); Value v_96404 = element(t231031, 1.0);
{
(void)({ double t231035 = ({ const double t231033 = j_96402; j_96402 = (t231033 + 1.0); t231033; }); ({ const double t231034 = ({ Value t231032 = get(q2_96400, NM(7), SITE(145084)); (num(t231032) - num(element(eye4_96396, 0.0))); }); put(S37_96399, Value(t231035), Value(t231034)); t231034; }); });
(void)({ double t231039 = ({ const double t231037 = j_96402; j_96402 = (t231037 + 1.0); t231037; }); ({ const double t231038 = ({ Value t231036 = get(q2_96400, NM(8), SITE(145085)); (num(t231036) - num(element(eye4_96396, 1.0))); }); put(S37_96399, Value(t231039), Value(t231038)); t231038; }); });
(void)({ double t231043 = ({ const double t231041 = j_96402; j_96402 = (t231041 + 1.0); t231041; }); ({ const double t231042 = ({ Value t231040 = get(q2_96400, NM(4), SITE(145086)); (num(t231040) - num(element(eye4_96396, 2.0))); }); put(S37_96399, Value(t231043), Value(t231042)); t231042; }); });
(void)({ const Value t231045 = u_96403; put(S37_96399, Value(({ const double t231044 = j_96402; j_96402 = (t231044 + 1.0); t231044; })), t231045); t231045; });
(void)({ double t231048 = ({ const double t231046 = j_96402; j_96402 = (t231046 + 1.0); t231046; }); ({ const double t231047 = (truthy(v_96404) ? (1.0 - (num(get(q2_96400, NM(3365), SITE(145087))) / W9_96401)) : 0.0); put(S37_96399, Value(t231048), Value(t231047)); t231047; }); });
(void)({ double t231051 = ({ const double t231049 = j_96402; j_96402 = (t231049 + 1.0); t231049; }); ({ const double t231050 = ((num(u_96403) - 0.5) * W9_96401); put(S37_96399, Value(t231051), Value(t231050)); t231050; }); });
(void)({ double t231054 = ({ const double t231052 = j_96402; j_96402 = (t231052 + 1.0); t231052; }); ({ const double t231053 = (truthy(v_96404) ? 0.0 : (W9_96401 - num(get(q2_96400, NM(3365), SITE(145088))))); put(S37_96399, Value(t231054), Value(t231053)); t231053; }); });
(void)({ const double t231056 = 0.0; put(S37_96399, Value(({ const double t231055 = j_96402; j_96402 = (t231055 + 1.0); t231055; })), Value(t231056)); t231056; });
(void)({ const double t231058 = 0.0; put(S37_96399, Value(({ const double t231057 = j_96402; j_96402 = (t231057 + 1.0); t231057; })), Value(t231058)); t231058; });
}
}
(void)({ const Value t231059 = gl_96398; ({ const Value t231060[] = {TX(659), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231059, NM(206), SITE(145089), t231060, uint32_t(2)); }); });
(void)({ const Value t231061 = gl_96398; ({ const Value t231062[] = {get(q2_96400, NM(160), SITE(145090))}; invoke(t231061, NM(1066), SITE(145091), t231062, uint32_t(1)); }); });
(void)({ const Value t231063 = gl_96398; ({ const Value t231064[] = {TX(306), S37_96399, Value(54.0)}; invoke(t231063, NM(945), SITE(145092), t231064, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 140538
Value w16572(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97712 = c.fn->held_()[0]; const Value s2_97681 = c.fn->held_()[1]; const Value time_97686 = c.fn->held_()[2];   
return ({ const Value t234862 = get(self, NM(3401), SITE(148382)); ({ const Value t234863[] = {self, K_97712, s2_97681, time_97686}; invoke(t234862, NM(339), SITE(148383), t234863, uint32_t(4)); }); });
}
// function 140683
Value w16591(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97712 = c.fn->held_()[0]; const Value st4_97677 = c.fn->held_()[1]; const Value s2_97681 = c.fn->held_()[2];   
return ({ const Value t234949 = get(self, NM(164), SITE(148454)); ({ const Value t234950[] = {self, K_97712, st4_97677, s2_97681}; invoke(t234949, NM(339), SITE(148455), t234950, uint32_t(4)); }); });
}
// door 142320
Value w16749(const Call& c) { (void)c;     Value D10_98662 = c[0]; 
(void)({ const Value t237370 = D10_98662; ({ const Value t237371[] = {({ const Value t237372 = D10_98662; ({ const Value t237373[] = {Value(0.0), Value(60.0)}; invoke(t237372, NM(1208), SITE(149966), t237373, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(260), Value(0.72)}), listed({Value(0.6), TX(260), Value(0.34)}), listed({Value(1.0), TX(260), Value(0.06)})})}; invoke(t237370, NM(271), SITE(149967), t237371, uint32_t(2)); }); });
Value I2_98663 = TX(13757);
(void)({ const Value t237374 = D10_98662; ({ const Value t237375[] = {I2_98663, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t237374, NM(208), SITE(149968), t237375, uint32_t(2)); }); });
(void)({ const Value t237376 = D10_98662; ({ const Value t237377[] = {I2_98663, listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(260), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.55)})})}; invoke(t237376, NM(271), SITE(149969), t237377, uint32_t(2)); }); });
(void)({ const Value t237378 = D10_98662; ({ const Value t237379[] = {I2_98663, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t237378, NM(48), SITE(149970), t237379, uint32_t(4)); }); });
(void)({ const Value t237380 = D10_98662; ({ const Value t237381[] = {TX(13758), Value(0.5), TX(260), Value(0.7)}; invoke(t237380, NM(210), SITE(149971), t237381, uint32_t(4)); }); });
(void)({ const Value t237382 = D10_98662; ({ const Value t237383[] = {TX(13759), Value(0.5), TX(260), Value(0.5)}; invoke(t237382, NM(210), SITE(149972), t237383, uint32_t(4)); }); });
(void)({ const Value t237384 = D10_98662; ({ const Value t237385[] = {TX(13760), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t237384, NM(210), SITE(149973), t237385, uint32_t(4)); }); });
(void)({ const Value t237386 = D10_98662; ({ const Value t237387[] = {({ const Value t237388 = D10_98662; ({ const Value t237389[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t237388, NM(15), SITE(149974), t237389, uint32_t(3)); }); }), TX(2619), Value(1.0), Value(1.0)}; invoke(t237386, NM(208), SITE(149975), t237387, uint32_t(4)); }); });
(void)({ const Value t237390 = D10_98662; ({ const Value t237391[] = {TX(13761), Value(1.1), TX(2619), Value(1.0), Value(2.0)}; invoke(t237390, NM(210), SITE(149976), t237391, uint32_t(5)); }); });
for (Walk t237392(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t237392.next();) { const Value t237393 = listOf(t237392.now()); Value b_98664 = element(t237393, 0.0); Value h4_98665 = element(t237393, 1.0);
(void)({ const Value t237394 = D10_98662; ({ const Value t237395[] = {({ const Value t237396 = D10_98662; ({ const Value t237397[] = {b_98664, h4_98665, Value(0.55)}; invoke(t237396, NM(15), SITE(149977), t237397, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t237394, NM(208), SITE(149978), t237395, uint32_t(2)); }); });
}
return undefined;
}
// door 142364
Value w16751(const Call& c) { (void)c;     Value D10_98669 = c[0]; 
Value I2_98670 = TX(13763);
(void)({ const Value t237426 = D10_98669; ({ const Value t237427[] = {I2_98670, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t237426, NM(208), SITE(149992), t237427, uint32_t(2)); }); });
(void)({ const Value t237428 = D10_98669; ({ const Value t237429[] = {I2_98670, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t237428, NM(48), SITE(149993), t237429, uint32_t(4)); }); });
(void)({ const Value t237430 = D10_98669; ({ const Value t237431[] = {TX(13764), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t237430, NM(271), SITE(149994), t237431, uint32_t(2)); }); });
(void)({ const Value t237432 = D10_98669; ({ const Value t237433[] = {TX(13765), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t237432, NM(210), SITE(149995), t237433, uint32_t(4)); }); });
(void)({ const Value t237434 = D10_98669; ({ const Value t237435[] = {({ const Value t237436 = D10_98669; ({ const Value t237437[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t237436, NM(15), SITE(149996), t237437, uint32_t(3)); }); }), TX(260), Value(1.0), Value(3.0)}; invoke(t237434, NM(208), SITE(149997), t237435, uint32_t(4)); }); });
(void)({ const Value t237438 = D10_98669; ({ const Value t237439[] = {({ const Value t237440 = D10_98669; ({ const Value t237441[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t237440, NM(15), SITE(149998), t237441, uint32_t(3)); }); }), Value(0.4), TX(2636), Value(0.7), Value(3.0)}; invoke(t237438, NM(48), SITE(149999), t237439, uint32_t(5)); }); });
(void)({ const Value t237442 = D10_98669; ({ const Value t237443[] = {({ const Value t237444 = D10_98669; ({ const Value t237445[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t237444, NM(84), SITE(150000), t237445, uint32_t(5)); }); }), TX(2619), Value(0.9), Value(1.2)}; invoke(t237442, NM(208), SITE(150001), t237443, uint32_t(4)); }); });
return undefined;
}
// tone 143116
Value w16810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_98847 = c[0]; 
return Value(function(w16811, "", 1, {L3_98847}, 2));
}
// layers 143122
Value w16813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_98852 = c[0]; Value H6_98853 = c[1]; Value k_98854 = c[2]; Value hy2_98855 = c[3]; Value i_98856 = c[4]; Value paint4_98857 = c[5]; Value L3_98858 = c[6]; Value own9_98859 = c[7]; Value t238259 = c[8]; if (t238259.undef()) t238259 = Value((num(W9_98852) / 2.0)); Value cx_98860 = t238259; Value t238260 = c[9]; if (t238260.undef()) t238260 = get(self, NM(657), SITE(150432)); Value back5_98861 = t238260; Value t238261 = c[10]; if (t238261.undef()) t238261 = get(self, NM(233), SITE(150433)); Value rim4_98862 = t238261; Value t238262 = c[11]; if (t238262.undef()) t238262 = get(self, NM(3501), SITE(150434)); Value behind6_98863 = t238262; 
Value E2_98864 = element(G.ENDS2_4389, i_98856); Value C6_98865 = get(E2_98864, NM(1491), SITE(150435)); Value drawn2_98866 = (truthy(get(C6_98865, NM(3502), SITE(150436))) ? ({ Obj* t238263 = object(2); copyInto(t238263, C6_98865); t238263->put(NM(123), TX(9)); Value{t238263}; }) : C6_98865); Value f3_98867 = ({ const Value t238264 = self; ({ const Value t238265[] = {L3_98858}; invoke(t238264, NM(318), SITE(150437), t238265, uint32_t(1)); }); }); Value out10_98868 = Value(function(w16814, "out10", 1, {L3_98858}, 2)); const Value t238269 = listOf((truthy(lengthOf(G.COLOUR_4391, SITE(150443))) ? listed({({ const Value t238266[] = {get(paint4_98857, NM(167), SITE(150438))}; call(G.hex10_4615, undefined, t238266, uint32_t(1)); }), (truthy(get(paint4_98857, NM(13), SITE(150442))) ? ({ const Value t238267[] = {get(paint4_98857, NM(13), SITE(150439))}; call(G.hex10_4615, undefined, t238267, uint32_t(1)); }) : (truthy(get(paint4_98857, NM(534), SITE(150441))) ? ({ const Value t238268[] = {get(paint4_98857, NM(534), SITE(150440))}; call(G.hex10_4615, undefined, t238268, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_98869 = element(t238269, 0.0); Value trim_98870 = element(t238269, 1.0); Value o_98871 = made(SHAPE(2250), {body3_98869, trim_98870, behind6_98863, Value(array())});
if (equal(back5_98861, get(self, NM(657), SITE(150444)))) {
(void)({ const Value t238270 = get(o_98871, NM(2362), SITE(150445)); set(self, NM(2362), t238270, SITE(150446)); t238270; });
}
(void)({ const Value t238271 = W9_98852; set(back5_98861, NM(29), t238271, SITE(150447)); t238271; });
(void)({ const Value t238272 = H6_98853; set(back5_98861, NM(42), t238272, SITE(150448)); t238272; });
Value c2_98872 = ({ const Value t238273[] = {back5_98861}; call(G.blank2_4614, undefined, t238273, uint32_t(1)); });
(void)({ const Value t238274 = c2_98872; ({ const Value t238275[] = {(truthy(get(C6_98865, NM(3502), SITE(150449))) ? Value((-num(k_98854))) : k_98854), Value(0.0), Value(0.0), Value((-num(k_98854))), cx_98860, hy2_98855}; invoke(t238274, NM(572), SITE(150450), t238275, uint32_t(6)); }); });
Value tall2_98873 = ({ const Value t238276[] = {made(SHAPE(561), {W9_98852, H6_98853})}; call(G.upright3_4616, undefined, t238276, uint32_t(1)); }); Value P16_98874 = ({ const Value t238277[] = {c2_98872, o_98871, f3_98867}; construct(G.Tinted_4624, t238277, uint32_t(3)); }); Value O2_98875 = ({ const Value t238278[] = {c2_98872, o_98871, out10_98868}; construct(G.Tinted_4624, t238278, uint32_t(3)); }); Value S37_98876 = (truthy(get(E2_98864, NM(577), SITE(150451))) ? null : f5041(i_98856, drawn2_98866, P16_98874, O2_98875));
if (truthy(get(self, NM(704), SITE(150452)))) {
{
(void)({ const Value t238279 = c2_98872; invoke(t238279, NM(35), SITE(150453), nullptr, uint32_t(0)); });
(void)({ const Value t238280 = c2_98872; ({ const Value t238281[] = {Value(0.0), Value((-num(get(self, NM(704), SITE(150454)))))}; invoke(t238280, NM(207), SITE(150455), t238281, uint32_t(2)); }); });
}
}
(void)({ const Value t238282 = c2_98872; invoke(t238282, NM(35), SITE(150456), nullptr, uint32_t(0)); });
(void)({ Value t238284; t238284 = ({ const Value t238285 = S37_98876; if (t238285.none()) goto L238283; ({ const Value t238286[] = {c2_98872, TX(1457)}; invoke(t238285, NM(322), SITE(150457), t238286, uint32_t(2)); }); }); L238283: t238284; });
if (truthy(get(C6_98865, NM(2291), SITE(150458)))) {
{
(void)({ const bool t238287 = !truthy(get(E2_98864, NM(577), SITE(150459))); set(O2_98875, NM(1206), Value(t238287), SITE(150460)); t238287; });
(void)({ const Value t238288 = C6_98865; ({ const Value t238289[] = {O2_98875}; invoke(t238288, NM(2291), SITE(150461), t238289, uint32_t(1)); }); });
(void)({ const bool t238290 = false; set(O2_98875, NM(1206), Value(t238290), SITE(150462)); t238290; });
}
}
(void)f4970(O2_98875, get(own9_98859, NM(1074), SITE(150463)));
(void)({ const Value t238291 = c2_98872; invoke(t238291, NM(40), SITE(150464), nullptr, uint32_t(0)); });
if (!truthy(get(E2_98864, NM(577), SITE(150465)))) {
(void)({ const Value t238292 = P16_98874; ({ const Value t238293[] = {TX(13867), TX(260)}; invoke(t238292, NM(208), SITE(150466), t238293, uint32_t(2)); }); });
}
(void)({ const Value t238294 = c2_98872; invoke(t238294, NM(35), SITE(150467), nullptr, uint32_t(0)); });
(void)({ Value t238296; t238296 = ({ const Value t238297 = S37_98876; if (t238297.none()) goto L238295; ({ const Value t238298[] = {c2_98872, TX(13596)}; invoke(t238297, NM(322), SITE(150468), t238298, uint32_t(2)); }); }); L238295: t238296; });
{
Value up6_98880 = (truthy(({ const Value t238302 = ({ const Value t238300 = G.OWN7_4619; ({ const Value t238301[] = {i_98856}; invoke(t238300, NM(58), SITE(150469), t238301, uint32_t(1)); }); }); truthy(t238302) ? t238302 : get(E2_98864, NM(577), SITE(150470)); })) ? (truthy(tall2_98873) ? ({ const Value t238299 = element(G.TOP8_4620, i_98856); !t238299.none() ? t238299 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t238303 = c2_98872; invoke(t238303, NM(186), SITE(150471), nullptr, uint32_t(0)); });
(void)({ const Value t238304 = c2_98872; ({ const Value t238305[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_98880)}; invoke(t238304, NM(250), SITE(150472), t238305, uint32_t(4)); }); });
(void)({ const Value t238306 = c2_98872; invoke(t238306, NM(322), SITE(150473), nullptr, uint32_t(0)); });
}
(void)({ const Value t238307 = C6_98865; ({ const Value t238308[] = {P16_98874}; invoke(t238307, NM(1099), SITE(150474), t238308, uint32_t(1)); }); });
(void)({ const Value t238309 = c2_98872; invoke(t238309, NM(40), SITE(150475), nullptr, uint32_t(0)); });
if (truthy(get(E2_98864, NM(577), SITE(150476)))) {
(void)({ const Value t238310[] = {P16_98874, i_98856}; call(G.seatOf_4626, undefined, t238310, uint32_t(2)); });
} else {
(void)({ const Value t238311[] = {P16_98874, i_98856, C6_98865}; call(G.foot5_4625, undefined, t238311, uint32_t(3)); });
}
(void)({ Value t238313; t238313 = ({ const Value t238314 = S37_98876; if (t238314.none()) goto L238312; ({ const Value t238315[] = {tall2_98873}; invoke(t238314, NM(339), SITE(150477), t238315, uint32_t(1)); }); }); L238312: t238313; });
if (truthy(get(self, NM(704), SITE(150478)))) {
(void)({ const Value t238316 = c2_98872; invoke(t238316, NM(40), SITE(150479), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_98873) && !truthy(get(E2_98864, NM(577), SITE(150480)))) && !truthy(({ Value t238318; t238318 = ({ const Value t238319 = element(G.ART_990, i_98856); if (t238319.none()) goto L238317; get(t238319, NM(404), SITE(150481)); }); L238317: t238318; }))) && !truthy(get(C6_98865, NM(404), SITE(150482))))) {
(void)({ double t238320 = (num(hy2_98855) / num(k_98854)); f5048(P16_98874, i_98856, t238320, get(drawn2_98866, NM(123), SITE(150483))); });
}
(void)({ const Value t238321 = c2_98872; ({ const Value t238322[] = {k_98854, Value(0.0), Value(0.0), k_98854, cx_98860, hy2_98855}; invoke(t238321, NM(572), SITE(150484), t238322, uint32_t(6)); }); });
(void)({ const Value t238323 = get(self, NM(2210), SITE(150485)); ({ const Value t238324[] = {c2_98872, get(own9_98859, NM(245), SITE(150486)), ({ const Value t238325[] = {i_98856, C6_98865}; call(G.chief_228, undefined, t238325, uint32_t(2)); })}; invoke(t238323, NM(294), SITE(150487), t238324, uint32_t(3)); }); });
(void)({ const Value t238326 = get(self, NM(2210), SITE(150488)); ({ const Value t238327[] = {c2_98872, ({ Obj* t238328 = object(3); t238328->put(NM(318), f3_98867); t238328->put(NM(87), k_98854); copyInto(t238328, own9_98859); Value{t238328}; })}; invoke(t238326, NM(302), SITE(150489), t238327, uint32_t(2)); }); });
(void)({ const Value t238329 = c2_98872; invoke(t238329, NM(40), SITE(150490), nullptr, uint32_t(0)); });
double R5_98877 = ({ const double t238330 = std::ceil((num((truthy(get(E2_98864, NM(577), SITE(150493))) ? Value(92.0) : add(get(get(C6_98865, NM(723), SITE(150491)), NM(165), SITE(150492)), Value(3.0)))) * num(k_98854))); set(self, NM(129), Value(t238330), SITE(150494)); t238330; });
(void)({ const double t238332 = ({ const double t238331 = (R5_98877 * 2.0); set(rim4_98862, NM(42), Value(t238331), SITE(150495)); t238331; }); set(rim4_98862, NM(29), Value(t238332), SITE(150496)); t238332; });
Value r_98878 = ({ const Value t238333[] = {rim4_98862}; call(G.blank2_4614, undefined, t238333, uint32_t(1)); });
(void)({ const Value t238334 = r_98878; ({ const Value t238335[] = {k_98854, Value(0.0), Value(0.0), Value((-num(k_98854))), Value(R5_98877), Value(R5_98877)}; invoke(t238334, NM(572), SITE(150497), t238335, uint32_t(6)); }); });
(void)({ const bool t238336 = true; set(o_98871, NM(990), Value(t238336), SITE(150498)); t238336; });
(void)({ const Value t238337 = get(C6_98865, NM(723), SITE(150499)); ({ const Value t238338[] = {({ const Value t238339[] = {r_98878, o_98871, f3_98867}; construct(G.Tinted_4624, t238339, uint32_t(3)); })}; invoke(t238337, NM(339), SITE(150500), t238338, uint32_t(1)); }); });
(void)({ const Value t238340 = r_98878; invoke(t238340, NM(40), SITE(150501), nullptr, uint32_t(0)); });
return undefined;
}
// function 143393
Value w16835(const Call& c) { (void)c;   const Value b_99003 = c.fn->held_()[0]; const Value t_99004 = c.fn->held_()[1];  Value v_99005 = c[0]; Value i_99006 = c[1]; 
return add(v_99005, Value(((num(element(b_99003, i_99006)) - num(v_99005)) * num(t_99004))));
}
// SOFT6 143776
Value w16860(const Call& c) { (void)c;     Value v_99102 = c[0]; 
return Value((less(v_99102, Value(0.35), 0) ? ((num(v_99102) / 0.35) * 0.9) : (less(v_99102, Value(0.9), 0) ? (0.9 + (((num(v_99102) - 0.35) / 0.55) * 0.1)) : ((1.0 - num(v_99102)) * 10.0))));
}
// P15 143901
Value w16871(const Call& c) { (void)c;     Value kind3_99202 = c[0]; Value out10_99203 = c[1]; Value sill3_99204 = c[2]; Value top3_99205 = c[3]; Value eng_99206 = c[4]; Value deg_99207 = c[5]; Value hz_99208 = c[6]; Value shake_99209 = c[7]; Value order3_99210 = c[8]; Value more8_99211 = c[9]; 
return ({ Obj* t239134 = object(10); t239134->put(NM(57), kind3_99202); t239134->put(NM(585), out10_99203); t239134->put(NM(717), sill3_99204); t239134->put(NM(13), top3_99205); t239134->put(NM(1998), eng_99206); t239134->put(NM(3517), deg_99207); t239134->put(NM(2537), hz_99208); t239134->put(NM(2293), shake_99209); t239134->put(NM(3518), order3_99210); copyInto(t239134, more8_99211); Value{t239134}; });
}
// function 143973
Value w16875(const Call& c) { (void)c;     Value v_99221 = c[0]; 
return Value((num(v_99221) / 100.0));
}
// heads 144151
Value w16899(const Call& c) { Globals& G = *now_; (void)c;     Value o_99288 = c[0]; 
return ({ const Value t239299[] = {o_99288, Value(G.STAND2_4685), Value((-2.0)), Value((-4.0)), TX(47), TX(47)}; call(G.pose2_4701, undefined, t239299, uint32_t(6)); });
}
// driver 145057
Value w16959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99535 = c[0]; Value layer_99536 = c[1]; 
Value a2_99537 = ({ const Value t240131 = ({ const Value t240130[] = {TX(4495), x_99535, layer_99536}; construct(G.Actor2_4706, t240130, uint32_t(3)); }); set(self, NM(1694), t240131, SITE(152006)); t240131; });
(void)({ const Value t240134 = ({ const Value t240133 = ({ const Value t240132 = self; invoke(t240132, NM(801), SITE(152007), nullptr, uint32_t(0)); }); set(a2_99537, NM(130), t240133, SITE(152008)); t240133; }); set(a2_99537, NM(127), t240134, SITE(152009)); t240134; });
if (truthy(get(self, NM(1017), SITE(152010)))) {
(void)({ const bool t240135 = false; set(a2_99537, NM(603), Value(t240135), SITE(152011)); t240135; });
}
(void)({ const Value t240136 = get(self, NM(168), SITE(152012)); ({ const Value t240137[] = {a2_99537}; invoke(t240136, NM(2), SITE(152013), t240137, uint32_t(1)); }); });
return a2_99537;
}
// flames 146582
Value w17052(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100326 = c[0]; Value v_100327 = c[1]; 
(void)({ Value t242632 = ({ const Value t242625 = v_100327; ({ const Value t242626[] = {({ Value t242627 = get(self, NM(260), SITE(154078)); add(t242627, get(get(self, NM(167), SITE(154079)), NM(1998), SITE(154080))); })}; invoke(t242625, NM(122), SITE(154081), t242626, uint32_t(1)); }); }); double t242633 = ({ Value t242630 = get(v_100327, NM(8), SITE(154082)); (num(t242630) - ({ double t242629 = ({ double t242628 = (truthy(get(self, NM(2062), SITE(154085))) ? (0.55 - (0.3 * num(get(get(self, NM(2062), SITE(154083)), NM(2976), SITE(154084))))) : 0.62); (t242628 * num(get(get(self, NM(3238), SITE(154086)), NM(460), SITE(154087)))); }); (t242629 * num(get(v_100327, NM(87), SITE(154088)))); })); }); Value t242634 = get(v_100327, NM(87), SITE(154089)); Value t242635 = get(self, NM(1244), SITE(154090)); Value t242636 = get(self, NM(161), SITE(154091)); double t242637 = (num(get(self, NM(307), SITE(154092))) * 0.35); f4474(x_100326, t242632, t242633, t242634, t242635, t242636, t242637, 1.0, ({ const Value t242631 = get(self, NM(194), SITE(154093)); truthy(t242631) ? t242631 : Value(0.0); })); });
return undefined;
}
// ahead 147650
Value w17152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_100940 = c[0]; Value FIN_100941 = c[1]; Value end_100942 = c[2]; 
(void)({ const bool t244153 = !!truthy(ve_100940); set(self, NM(2238), Value(t244153), SITE(155569)); t244153; });
if ((!truthy(get(self, NM(1762), SITE(155570))) || !truthy(ve_100940))) {
{
if (truthy(({ const Value t244157 = get(self, NM(1514), SITE(155571)); !truthy(t244157) ? t244157 : Value(!truthy(({ const Value t244156 = ve_100940; !truthy(t244156) ? t244156 : ({ const Value t244154 = get(self, NM(1514), SITE(155572)); ({ const Value t244155[] = {Value((1.0 / 60.0))}; invoke(t244154, NM(492), SITE(155573), t244155, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t244158 = self; invoke(t244158, NM(2444), SITE(155574), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1514), SITE(155575)))) {
{
if (!truthy(get(self, NM(2768), SITE(155576)))) {
(void)({ const Value t244169 = ({ const Value t244167 = ({ const Value t244159 = global(NM(3031), SITE(155577)); ({ const Value t244160[] = {listed({({ const Value t244161 = global(NM(3031), SITE(155578)); ({ const Value t244162[] = {G.ride_exports_4438}; invoke(t244161, NM(3032), SITE(155579), t244162, uint32_t(1)); }); }), ({ const Value t244163 = global(NM(3031), SITE(155580)); ({ const Value t244164[] = {G.meet_exports_3849}; invoke(t244163, NM(3032), SITE(155581), t244164, uint32_t(1)); }); }), ({ const Value t244165 = global(NM(3031), SITE(155582)); ({ const Value t244166[] = {G.crash_exports_4649}; invoke(t244165, NM(3032), SITE(155583), t244166, uint32_t(1)); }); })})}; invoke(t244159, NM(305), SITE(155584), t244160, uint32_t(1)); }); }); ({ const Value t244168[] = {Value(function(w17153, "", 1, {self}, 2)), Value(function(w17154, "", 1, {self}, 2))}; invoke(t244167, NM(1258), SITE(155585), t244168, uint32_t(2)); }); }); set(self, NM(2768), t244169, SITE(155586)); t244169; });
}
return null;
}
}
Value R5_100943 = get(self, NM(129), SITE(155587)); double s2_100944 = (Jround((num(get(ve_100940, NM(78), SITE(155588))) / 100.0)) * 100.0);
if (((((({ Value t244170 = get(R5_100943, NM(127), SITE(155589)); !equal(t244170, get(ve_100940, NM(713), SITE(155590))); }) || !equal(get(R5_100943, NM(78), SITE(155591)), Value(s2_100944))) || !equal(get(R5_100943, NM(1667), SITE(155592)), FIN_100941)) || !equal(get(R5_100943, NM(76), SITE(155593)), end_100942)) || ({ Value t244171 = get(R5_100943, NM(700), SITE(155594)); !equal(t244171, get(ve_100940, NM(700), SITE(155595))); }))) {
{
(void)({ const Value t244172 = global(NM(51), SITE(155596)); ({ const Value t244173[] = {R5_100943, made(SHAPE(2306), {get(ve_100940, NM(713), SITE(155597)), Value(s2_100944), FIN_100941, end_100942, get(ve_100940, NM(700), SITE(155598))})}; invoke(t244172, NM(459), SITE(155599), t244173, uint32_t(2)); }); });
Value w_100949 = ({ const Value t244177 = ({ const Value t244174 = self; ({ const Value t244175[] = {get(ve_100940, NM(713), SITE(155600)), made(SHAPE(2307), {Value(s2_100944), FIN_100941, end_100942, ({ const Value t244176 = get(ve_100940, NM(700), SITE(155601)); truthy(t244176) ? t244176 : TX(2); })})}; invoke(t244174, NM(131), SITE(155602), t244175, uint32_t(2)); }); }); set(R5_100943, NM(157), t244177, SITE(155603)); t244177; });
(void)({ const Value t244178 = Value(function(w17155, "", 1, {ve_100940}, 2)); set(w_100949, NM(527), t244178, SITE(155604)); t244178; });
}
}
return get(self, NM(1514), SITE(155605));
}
// copy 148455
Value w17229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
return ({ const Value t245410 = global(NM(2670), SITE(156813)); ({ const Value t245411[] = {made(SHAPE(2330), {TX(13983), Value(1.0), get(get(self, NM(581), SITE(156814)), NM(65), SITE(156815)), ({ const Value t245412 = global(NM(51), SITE(156816)); ({ const Value t245413[] = {({ const Value t245415 = ({ const Value t245414[] = {get(G.D8_4796, NM(581), SITE(156817))}; call(G.keys3_4794, undefined, t245414, uint32_t(1)); }); ({ const Value t245416[] = {Value(function(w17230, "", 1, {}, 2))}; invoke(t245415, NM(16), SITE(156818), t245416, uint32_t(1)); }); })}; invoke(t245412, NM(646), SITE(156819), t245413, uint32_t(1)); }); })})}; invoke(t245410, NM(2671), SITE(156820), t245411, uint32_t(1)); }); });
}
// beside6 148614
Value w17245(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_101340 = c[0]; 
Value l_101341 = ({ const Value t245527[] = {({ const Value t245532 = ({ Value t245529; t245529 = ({ const Value t245530 = get(self, NM(3637), SITE(156949)); const Value t245531 = get(t245530, NM(75), SITE(156950)); if (t245531.none()) goto L245528; call(t245531, t245530, nullptr, uint32_t(0)); }); L245528: t245529; }); truthy(t245532) ? t245532 : get(get(self, NM(3637), SITE(156951)), NM(1434), SITE(156952)); }), ({ const Value t245533 = get(get(self, NM(3637), SITE(156953)), NM(1557), SITE(156954)); ({ const Value t245534[] = {TX(13996), TX(2797)}; invoke(t245533, NM(203), SITE(156955), t245534, uint32_t(2)); }); })}; call(G.row4_4786, undefined, t245527, uint32_t(2)); });
return element(l_101341, ({ Value t245538 = ({ Value t245537 = add(({ const Value t245535 = l_101341; ({ const Value t245536[] = {get(self, NM(148), SITE(156956))}; invoke(t245535, NM(388), SITE(156957), t245536, uint32_t(1)); }); }), d_101340); add(t245537, lengthOf(l_101341, SITE(156958))); }); Jmod(num(t245538), num(lengthOf(l_101341, SITE(156959)))); }));
}
// setup 148858
Value w17281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_101438 = ({ const Value t245915 = ({ const Value t245911 = get(self, NM(84), SITE(157333)); ({ const Value t245912[] = {TX(14111)}; invoke(t245911, NM(2439), SITE(157334), t245912, uint32_t(1)); }); }); truthy(t245915) ? t245915 : ({ const Value t245913 = get(self, NM(84), SITE(157335)); ({ const Value t245914[] = {TX(14112)}; invoke(t245913, NM(2439), SITE(157336), t245914, uint32_t(1)); }); }); }); Value b_101439 = ({ const Value t245916 = global(NM(5), SITE(157337)); ({ const Value t245917[] = {TX(14113)}; invoke(t245916, NM(41), SITE(157338), t245917, uint32_t(1)); }); });
(void)({ const Value t245918 = TX(14114); set(b_101439, NM(2418), t245918, SITE(157339)); t245918; });
(void)({ const Value t245919 = TX(14115); set(b_101439, NM(92), t245919, SITE(157340)); t245919; });
(void)({ const Value t245920 = e_101438; ({ const Value t245921[] = {b_101439}; invoke(t245920, NM(1356), SITE(157341), t245921, uint32_t(1)); }); });
(void)({ const Value t245922 = b_101439; ({ const Value t245923[] = {made(SHAPE(2337), {TX(2837)})}; invoke(t245922, NM(3668), SITE(157342), t245923, uint32_t(1)); }); });
return undefined;
}
// worry 149148
Value w17305(const Call& c) { (void)c;     Value c2_101503 = c[0]; 
return ({ const Value t246047 = get(get(c2_101503, NM(581), SITE(157487)), NM(1005), SITE(157488)); !truthy(t246047) ? t246047 : Value(less(get(c2_101503, NM(2218), SITE(157489)), Value(0.0), 1)); });
}
// tick 149612
Value w17338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101576 = c[0]; Value dt_101577 = c[1]; Value t246591 = c[2]; if (t246591.undef()) t246591 = null; Value gap3_101578 = t246591; 
Value wall5_101579 = (truthy(get(self, NM(372), SITE(157990))) ? ({ const Value t246592 = self; invoke(t246592, NM(372), SITE(157987), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(580)))), TX(0)) ? ({ const Value t246593 = global(NM(580), SITE(157988)); invoke(t246593, NM(581), SITE(157989), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t246595 = ({ const Value t246594 = get(self, NM(713), SITE(157991)); !truthy(t246594) ? t246594 : Value(((num(wall5_101579) - num(get(self, NM(713), SITE(157992)))) > 1500.0)); }); !truthy(t246595) ? t246595 : Value(!truthy(get(self, NM(1995), SITE(157993)))); }))) {
(void)({ const Value t246596 = self; invoke(t246596, NM(2448), SITE(157994), nullptr, uint32_t(0)); });
}
(void)({ const Value t246597 = wall5_101579; set(self, NM(713), t246597, SITE(157995)); t246597; });
(void)({ const Value t246598 = self; const Value t246600 = get(t246598, NM(160), SITE(157996)); const Value t246601 = add(t246600, dt_101577); set(t246598, NM(160), t246601, SITE(157997)); t246601; });
if (!truthy(({ const Value t246602 = self; invoke(t246602, NM(3703), SITE(157998), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_101580 = get(self, NM(581), SITE(157999)); Value here3_101581 = ({ const Value t246603 = self; invoke(t246603, NM(158), SITE(158000), nullptr, uint32_t(0)); }); double ph_101582 = Jround(num(({ const Value t246604 = get(t_101576, NM(1822), SITE(158001)); truthy(t246604) ? t246604 : Value(0.0); })));
{ Value i_101583 = lengthOf(get(self, NM(1399), SITE(158002)), SITE(158003));
for (; truthy(({ const double t246606 = num(i_101583); i_101583 = Value((t246606 - 1.0)); t246606; })); ) {
if (({ Value t246608 = get(({ Value t246607 = get(self, NM(1399), SITE(158004)); element(t246607, i_101583); }), NM(80), SITE(158005)); less(t246608, get(self, NM(160), SITE(158006)), 2); })) {
(void)({ const Value t246609 = get(self, NM(1399), SITE(158007)); ({ const Value t246610[] = {i_101583, Value(1.0)}; invoke(t246609, NM(349), SITE(158008), t246610, uint32_t(2)); }); });
}
} }
if (truthy(here3_101581)) {
(void)({ const Value t246611 = self; ({ const Value t246612[] = {t_101576, dt_101577, gap3_101578, Value(ph_101582), n3_101580}; invoke(t246611, NM(3566), SITE(158009), t246612, uint32_t(5)); }); });
}
(void)({ const double t246613 = ph_101582; set(self, NM(2715), Value(t246613), SITE(158010)); t246613; });
(void)({ const Value t246614 = self; ({ const Value t246615[] = {t_101576, dt_101577, Value(ph_101582)}; invoke(t246614, NM(3727), SITE(158011), t246615, uint32_t(3)); }); });
{ Value i_101584 = lengthOf(get(self, NM(479), SITE(158012)), SITE(158013));
for (; truthy(({ const double t246617 = num(i_101584); i_101584 = Value((t246617 - 1.0)); t246617; })); ) {
if (({ Value t246619 = get(({ Value t246618 = get(self, NM(479), SITE(158014)); element(t246618, i_101584); }), NM(54), SITE(158015)); less(t246619, get(self, NM(160), SITE(158016)), 2); })) {
(void)({ const Value t246620 = self; ({ const Value t246621[] = {element(({ const Value t246622 = get(self, NM(479), SITE(158017)); ({ const Value t246623[] = {i_101584, Value(1.0)}; invoke(t246622, NM(349), SITE(158018), t246623, uint32_t(2)); }); }), 0.0)}; invoke(t246620, NM(1077), SITE(158019), t246621, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(209), SITE(158020)))) {
(void)({ const Value t246624 = self; ({ const Value t246625[] = {t_101576, dt_101577}; invoke(t246624, NM(753), SITE(158021), t246625, uint32_t(2)); }); });
}
(void)({ const Value t246626 = self; ({ const Value t246627[] = {dt_101577}; invoke(t246626, NM(3728), SITE(158022), t246627, uint32_t(1)); }); });
return undefined;
}
// chain 149943
Value w17388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_101745 = get(get(self, NM(209), SITE(158605)), NM(2072), SITE(158606)); Value to2_101746 = (equal(({ Value t247236; t247236 = ({ const Value t247237 = get(get(self, NM(209), SITE(158610)), NM(451), SITE(158611)); if (t247237.none()) goto L247235; get(t247237, NM(3745), SITE(158612)); }); L247235: t247236; }), c2_101745) ? get(get(self, NM(209), SITE(158607)), NM(451), SITE(158608)) : get(c2_101745, NM(3744), SITE(158609)));
if (equal(c2_101745, get(self, NM(2072), SITE(158613)))) {
{
if (!equal(to2_101746, get(self, NM(80), SITE(158614)))) {
{
(void)({ const Value t247238 = get(self, NM(585), SITE(158615)); invoke(t247238, NM(3673), SITE(158616), nullptr, uint32_t(0)); });
(void)({ const Value t247239 = get(self, NM(585), SITE(158617)); ({ const Value t247240[] = {({ const Value t247241 = to2_101746; set(self, NM(80), t247241, SITE(158618)); t247241; })}; invoke(t247239, NM(3746), SITE(158619), t247240, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t247242 = c2_101745; set(self, NM(2072), t247242, SITE(158620)); t247242; });
(void)({ const Value t247243 = to2_101746; set(self, NM(80), t247243, SITE(158621)); t247243; });
(void)({ const Value t247244 = null; set(self, NM(743), t247244, SITE(158622)); t247244; });
(void)({ const Value t247245 = Value(object()); set(self, NM(527), t247245, SITE(158623)); t247245; });
(void)({ const Value t247246 = get(self, NM(1399), SITE(158624)); ({ const Value t247247[] = {Value(function(w17389, "", 1, {}, 2))}; invoke(t247246, NM(21), SITE(158625), t247247, uint32_t(1)); }); });

(void)({ const Value t247248 = f17390(0.0, c2_101745); set(self, NM(585), t247248, SITE(158626)); t247248; });
Value lim__101749 = ({ const Value t247249 = c2_101745; invoke(t247249, NM(3747), SITE(158627), nullptr, uint32_t(0)); });
(void)({ const double t247250 = (-12.0); set(get(lim__101749, NM(3748), SITE(158628)), NM(532), Value(t247250), SITE(158629)); t247250; });
(void)({ const double t247251 = 8.0; set(get(lim__101749, NM(818), SITE(158630)), NM(532), Value(t247251), SITE(158631)); t247251; });
(void)({ const double t247252 = 8.0; set(get(lim__101749, NM(1944), SITE(158632)), NM(532), Value(t247252), SITE(158633)); t247252; });
(void)({ const double t247253 = 0.004; set(get(lim__101749, NM(3749), SITE(158634)), NM(532), Value(t247253), SITE(158635)); t247253; });
(void)({ const double t247254 = 0.22; set(get(lim__101749, NM(3750), SITE(158636)), NM(532), Value(t247254), SITE(158637)); t247254; });
(void)({ const Value t247255 = f17391(TX(14159), 16000.0, c2_101745); set(self, NM(318), t247255, SITE(158638)); t247255; });
Value cut3_101750 = f17391(TX(14160), 110.0, c2_101745);
(void)({ const Value t247256 = f17390(1.0, c2_101745); set(self, NM(224), t247256, SITE(158639)); t247256; });
(void)({ const Value t247257 = get(self, NM(224), SITE(158640)); ({ const Value t247258[] = {cut3_101750}; invoke(t247257, NM(3746), SITE(158641), t247258, uint32_t(1)); }); });
(void)({ const Value t247259 = f17390(1.0, c2_101745); set(self, NM(657), t247259, SITE(158642)); t247259; });
(void)({ const Value t247260 = get(self, NM(657), SITE(158643)); ({ const Value t247261[] = {cut3_101750}; invoke(t247260, NM(3746), SITE(158644), t247261, uint32_t(1)); }); });
(void)({ const Value t247262 = cut3_101750; ({ const Value t247263[] = {get(self, NM(318), SITE(158645))}; invoke(t247262, NM(3746), SITE(158646), t247263, uint32_t(1)); }); });
(void)({ const Value t247264 = get(self, NM(318), SITE(158647)); ({ const Value t247265[] = {lim__101749}; invoke(t247264, NM(3746), SITE(158648), t247265, uint32_t(1)); }); });
(void)({ const Value t247266 = lim__101749; ({ const Value t247267[] = {get(self, NM(585), SITE(158649))}; invoke(t247266, NM(3746), SITE(158650), t247267, uint32_t(1)); }); });
(void)({ const Value t247268 = get(self, NM(585), SITE(158651)); ({ const Value t247269[] = {to2_101746}; invoke(t247268, NM(3746), SITE(158652), t247269, uint32_t(1)); }); });
Value d_101751 = ({ const Value t247270 = c2_101745; ({ const Value t247271[] = {Value(0.3)}; invoke(t247270, NM(3751), SITE(158653), t247271, uint32_t(1)); }); }); Value l_101752 = f17391(TX(14159), 2100.0, c2_101745); Value e_101753 = f17390(0.2, c2_101745);
(void)({ const double t247272 = 0.094; set(get(d_101751, NM(3752), SITE(158654)), NM(532), Value(t247272), SITE(158655)); t247272; });
(void)({ const Value t247273 = get(self, NM(224), SITE(158656)); ({ const Value t247274[] = {d_101751}; invoke(t247273, NM(3746), SITE(158657), t247274, uint32_t(1)); }); });
(void)({ const Value t247275 = d_101751; ({ const Value t247276[] = {l_101752}; invoke(t247275, NM(3746), SITE(158658), t247276, uint32_t(1)); }); });
(void)({ const Value t247277 = l_101752; ({ const Value t247278[] = {e_101753}; invoke(t247277, NM(3746), SITE(158659), t247278, uint32_t(1)); }); });
(void)({ const Value t247279 = e_101753; ({ const Value t247280[] = {cut3_101750}; invoke(t247279, NM(3746), SITE(158660), t247280, uint32_t(1)); }); });
Value fb2_101754 = f17390(0.42, c2_101745);
(void)({ const Value t247281 = l_101752; ({ const Value t247282[] = {fb2_101754}; invoke(t247281, NM(3746), SITE(158661), t247282, uint32_t(1)); }); });
(void)({ const Value t247283 = fb2_101754; ({ const Value t247284[] = {d_101751}; invoke(t247283, NM(3746), SITE(158662), t247284, uint32_t(1)); }); });
(void)({ const Value t247285 = f17390(1.0, c2_101745); set(self, NM(331), t247285, SITE(158663)); t247285; });
(void)({ const Value t247286 = get(self, NM(331), SITE(158664)); ({ const Value t247287[] = {get(self, NM(224), SITE(158665))}; invoke(t247286, NM(3746), SITE(158666), t247287, uint32_t(1)); }); });
Value w_101755 = ({ const Value t247288 = c2_101745; ({ const Value t247289[] = {Value(0.05)}; invoke(t247288, NM(3751), SITE(158667), t247289, uint32_t(1)); }); }); Value a2_101756 = f17390(0.55, c2_101745); Value b_101757 = f17390((-0.55), c2_101745); Value m3_101758 = ({ const Value t247290 = c2_101745; ({ const Value t247291[] = {Value(2.0)}; invoke(t247290, NM(3753), SITE(158668), t247291, uint32_t(1)); }); });
(void)({ const double t247292 = 0.0127; set(get(w_101755, NM(3752), SITE(158669)), NM(532), Value(t247292), SITE(158670)); t247292; });
(void)({ const Value t247293 = get(self, NM(331), SITE(158671)); ({ const Value t247294[] = {w_101755}; invoke(t247293, NM(3746), SITE(158672), t247294, uint32_t(1)); }); });
(void)({ const Value t247295 = w_101755; ({ const Value t247296[] = {a2_101756}; invoke(t247295, NM(3746), SITE(158673), t247296, uint32_t(1)); }); });
(void)({ const Value t247297 = w_101755; ({ const Value t247298[] = {b_101757}; invoke(t247297, NM(3746), SITE(158674), t247298, uint32_t(1)); }); });
(void)({ const Value t247299 = a2_101756; ({ const Value t247300[] = {m3_101758, Value(0.0), Value(0.0)}; invoke(t247299, NM(3746), SITE(158675), t247300, uint32_t(3)); }); });
(void)({ const Value t247301 = b_101757; ({ const Value t247302[] = {m3_101758, Value(0.0), Value(1.0)}; invoke(t247301, NM(3746), SITE(158676), t247302, uint32_t(3)); }); });
(void)({ const Value t247303 = m3_101758; ({ const Value t247304[] = {get(self, NM(224), SITE(158677))}; invoke(t247303, NM(3746), SITE(158678), t247304, uint32_t(1)); }); });
return undefined;
}
// function 150007
Value w17394(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_101766 = c.fn->held_()[0];  Value ok2_101767 = c[0]; Value no_101768 = c[1]; 
Value p_101769 = ({ const Value t247319 = get(self, NM(2072), SITE(158691)); ({ const Value t247320[] = {({ const Value t247321 = b_101766; ({ const Value t247322[] = {Value(0.0)}; invoke(t247321, NM(237), SITE(158692), t247322, uint32_t(1)); }); }), ok2_101767, no_101768}; invoke(t247319, NM(3757), SITE(158693), t247320, uint32_t(3)); }); });
(void)({ Value t247324; t247324 = ({ const Value t247325 = p_101769; if (t247325.none()) goto L247323; const Value t247326 = get(t247325, NM(1258), SITE(158694)); if (t247326.none()) goto L247323; ({ const Value t247327[] = {ok2_101767, no_101768}; call(t247326, t247325, t247327, uint32_t(2)); }); }); L247323: t247324; });
return undefined;
}
// function 150010
Value w17395(const Call& c) { (void)c;      
return null;
}
// function 150217
Value w17447(const Call& c) { (void)c;     Value e_101872 = c[0]; 
return Value((({ double t247864 = ({ Value t247861 = ({ const Value t247857 = e_101872; ({ const Value t247858[] = {TX(84)}; invoke(t247857, NM(54), SITE(159092), t247858, uint32_t(1)); }); }); (num(t247861) * num(({ const Value t247859 = e_101872; ({ const Value t247860[] = {Value((-2.0)), Value(4.0)}; invoke(t247859, NM(410), SITE(159093), t247860, uint32_t(2)); }); }))); }); (t247864 * num(add(Value(0.4), ({ const Value t247862 = e_101872; ({ const Value t247863[] = {Value(330.0), Value(170.0)}; invoke(t247862, NM(427), SITE(159094), t247863, uint32_t(2)); }); })))); }) * 0.7));
}
// function 150281
Value w17506(const Call& c) { Globals& G = *now_; (void)c;     Value e_101931 = c[0]; 
return Value((({ Value t248254 = ({ Value t248251 = ({ const Value t248249[] = {e_101931, TX(1999)}; call(G.at13_4849, undefined, t248249, uint32_t(2)); }); add(t248251, Value((0.5 * num(({ const Value t248250[] = {e_101931, TX(14182), TX(6581), TX(14185), TX(14181)}; call(G.at13_4849, undefined, t248250, uint32_t(5)); }))))); }); (num(t248254) * num(({ Value t248253 = ({ Value t248252 = get(e_101931, NM(298), SITE(159280)); add(t248252, get(e_101931, NM(3775), SITE(159281))); }); add(t248253, get(e_101931, NM(3774), SITE(159282))); }))); }) * 0.6));
}
// function 150409
Value w17618(const Call& c) { Globals& G = *now_; (void)c;     Value e_102046 = c[0]; 
return Value(({ Value t249010 = get(e_102046, NM(998), SITE(159635)); (num(t249010) * num(({ const Value t249008 = ({ const Value t249007[] = {Value(8.6), Value(16.4)}; call(G.run6_4866, undefined, t249007, uint32_t(2)); }); ({ const Value t249009[] = {e_102046}; call(t249008, undefined, t249009, uint32_t(1)); }); }))); }));
}
// function 150527
Value w17686(const Call& c) { (void)c;     Value e_102119 = c[0]; 
return Value(({ Value t249415 = ({ Value t249412 = ({ Value t249411 = get(e_102119, NM(357), SITE(159832)); add(t249411, Value((0.7 * num(get(e_102119, NM(3775), SITE(159833)))))); }); add(t249412, Value((0.5 * num(get(e_102119, NM(3774), SITE(159834)))))); }); (num(t249415) * (truthy(({ const Value t249413 = e_102119; ({ const Value t249414[] = {TX(79)}; invoke(t249413, NM(54), SITE(159835), t249414, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 150586
Value w17740(const Call& c) { (void)c;     Value e_102173 = c[0]; 
return Value((({ double t249762 = ({ Value t249760 = ({ const Value t249758 = e_102173; ({ const Value t249759[] = {TX(79)}; invoke(t249758, NM(54), SITE(160033), t249759, uint32_t(1)); }); }); (num(t249760) * double(!equal(get(e_102173, NM(409), SITE(160034)), TX(14194)))); }); (t249762 * num(({ Value t249761 = get(e_102173, NM(298), SITE(160035)); add(t249761, get(e_102173, NM(3775), SITE(160036))); }))); }) * 0.7));
}
// function 150604
Value w17757(const Call& c) { Globals& G = *now_; (void)c;     Value e_102190 = c[0]; 
return Value(({ double t249894 = ({ double t249892 = ({ double t249889 = ({ Value t249887 = ({ const Value t249883 = e_102190; ({ const Value t249884[] = {Value(196.0), Value(280.0)}; invoke(t249883, NM(427), SITE(160100), t249884, uint32_t(2)); }); }); (num(t249887) * (0.5 + (0.5 * num(({ const Value t249885 = e_102190; ({ const Value t249886[] = {Value(51.0)}; invoke(t249885, NM(71), SITE(160101), t249886, uint32_t(1)); }); }))))); }); (t249889 * num(({ Value t249888 = get(e_102190, NM(3775), SITE(160102)); add(t249888, get(e_102190, NM(357), SITE(160103))); }))); }); (t249892 * num(({ const Value t249890 = e_102190; ({ const Value t249891[] = {TX(257), TX(1899), TX(14163), TX(14167), TX(79)}; invoke(t249890, NM(54), SITE(160104), t249891, uint32_t(5)); }); }))); }); (t249894 * num(({ const Value t249893[] = {get(e_102190, NM(142), SITE(160105)), Value(9.0), Value(14.0)}; call(G.up4_4869, undefined, t249893, uint32_t(3)); }))); }));
}
// function 150607
Value w17767(const Call& c) { (void)c;     Value e_102200 = c[0]; 
return ({ const Value t249967 = e_102200; ({ const Value t249968[] = {TX(251)}; invoke(t249967, NM(54), SITE(160143), t249968, uint32_t(1)); }); });
}
// function 150610
Value w17779(const Call& c) { (void)c;     Value e_102212 = c[0]; 
return Value(({ double t250056 = ({ double t250055 = ({ Value t250052 = ({ Value t250049 = get(e_102212, NM(357), SITE(160189)); add(t250049, Value((0.5 * num(get(e_102212, NM(3775), SITE(160190)))))); }); (num(t250052) * num(({ const Value t250050 = e_102212; ({ const Value t250051[] = {Value(80.0), Value(270.0)}; invoke(t250050, NM(427), SITE(160191), t250051, uint32_t(2)); }); }))); }); (t250055 * num(({ const Value t250053 = e_102212; ({ const Value t250054[] = {TX(14175)}; invoke(t250053, NM(54), SITE(160192), t250054, uint32_t(1)); }); }))); }); (t250056 * (truthy(get(e_102212, NM(1368), SITE(160193))) ? 1.2 : 0.6)); }));
}
// function 152942
Value w18086(const Call& c) { (void)c;     Value a2_103332 = c[0]; Value c2_103333 = c[1]; 
return add(a2_103332, (equal(Value(kindOf(c2_103333)), TX(1856)) ? c2_103333 : get(c2_103333, NM(59), SITE(163755))));
}
// way 153015
Value w18110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_103395 = c[0]; Value f3_103396 = c[1]; 
if (truthy(({ const Value t254081 = get(f3_103396, NM(918), SITE(163868)); !truthy(t254081) ? t254081 : Value(!equal(who3_103395, TX(1867))); }))) {
return Value(array());
}
for (Walk t254082(get(f3_103396, NM(2759), SITE(163869))); t254082.next();) { Value l_103397 = t254082.now();
{
Value c2_103398 = ({ const Value t254083 = l_103397; ({ const Value t254084[] = {Value(function(w18111, "", 1, {who3_103395, self}, 2))}; invoke(t254083, NM(16), SITE(163870), t254084, uint32_t(1)); }); });
if (truthy(({ const Value t254085 = c2_103398; ({ const Value t254086[] = {Value(function(w18112, "", 1, {}, 2))}; invoke(t254085, NM(336), SITE(163871), t254086, uint32_t(1)); }); }))) {
return (truthy(get(f3_103396, NM(918), SITE(163873))) ? ({ const Value t254087 = c2_103398; ({ const Value t254088[] = {Value(function(w18113, "", 1, {}, 2))}; invoke(t254087, NM(16), SITE(163872), t254088, uint32_t(1)); }); }) : c2_103398);
}
}
}
return Value(array());
}
// function 153168
Value w18124(const Call& c) { (void)c;     Value q2_103434 = c[0]; 
return q2_103434;
}
// function 153902
Value w18170(const Call& c) { (void)c;   const Value x_103739 = c.fn->held_()[0]; const Value m3_103763 = c.fn->held_()[1]; const double y2_103764 = num(c.fn->held_()[2]); const Value k_103741 = c.fn->held_()[3]; const double shake_103748 = num(c.fn->held_()[4]);   
(void)({ const Value t255224 = x_103739; invoke(t255224, NM(186), SITE(164865), nullptr, uint32_t(0)); });
(void)({ const Value t255225 = x_103739; ({ const Value t255226[] = {m3_103763, Value((y2_103764 - (0.34 * num(k_103741))))}; invoke(t255225, NM(193), SITE(164866), t255226, uint32_t(2)); }); });
(void)({ const Value t255227 = x_103739; ({ const Value t255228[] = {add(m3_103763, Value(shake_103748)), Value((-9.0))}; invoke(t255227, NM(192), SITE(164867), t255228, uint32_t(2)); }); });
return undefined;
}
// eye4 155319
double f18327(double x_104640, double dir_104636, double way3_104635, Value goes2_104634) { Globals& G = *now_; 
double e_104641 = ((x_104640 * dir_104636) + (way3_104635 * G.EYE6_4951));
return f18326(Value(((((x_104640 * dir_104636) < 22.0) ? Jmin(e_104641, num(get(G.STOP_832, NM(80), SITE(166813)))) : e_104641) * dir_104636)), goes2_104634);
}
// constructor 155571
Value w18339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257709 = self; invoke(t257709, NM(205), SITE(167053), nullptr, uint32_t(0)); });
(void)({ const double t257712 = ({ const double t257711 = ({ const double t257710 = 0.0; set(self, NM(504), Value(t257710), SITE(167054)); t257710; }); set(self, NM(3902), Value(t257711), SITE(167055)); t257711; }); set(self, NM(134), Value(t257712), SITE(167056)); t257712; });
(void)({ const double t257713 = (-0.3); set(self, NM(3903), Value(t257713), SITE(167057)); t257713; });
(void)({ const double t257714 = 4.5; set(self, NM(2946), Value(t257714), SITE(167058)); t257714; });
(void)({ const Value t257715 = made(SHAPE(2478), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1341), t257715, SITE(167059)); t257715; });
return self;
}
// function 155775
Value w18354(const Call& c) { (void)c;     Value n3_104805 = c[0]; 
return (equal(n3_104805, TX(7114)) ? TX(14365) : n3_104805);
}
// function 156063
Value w18389(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104869 = c[0]; 
(void)({ const Value t258303 = global(NM(2354), SITE(167746)); ({ const Value t258304[] = {TX(13934), get(e_104869, NM(2669), SITE(167747))}; invoke(t258303, NM(32), SITE(167748), t258304, uint32_t(2)); }); });
(void)({ const Value t258305 = null; set(self, NM(2768), t258305, SITE(167749)); t258305; });
(void)({ const Value t258306 = TX(13937); set(self, NM(3631), t258306, SITE(167750)); t258306; });
return undefined;
}
// function 156785
Value w18469(const Call& c) { (void)c;   const Value x_105061 = c.fn->held_()[0];  Value s2_105270 = c[0]; Value q3_105271 = c[1]; 
return add(add(s2_105270, f18465(q3_105271, x_105061)), Value(7.0));
}
// function 157334
Value w18523(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t260300 = self; invoke(t260300, NM(3959), SITE(169981), nullptr, uint32_t(0)); });
}
// lines 158924
Value w18653(const Call& c) { (void)c;     Value x_105902 = c[0]; 
return listed({listed({TX(2), TX(14686)}), listed({TX(3046), TX(14687), TX(14688)}), listed({TX(3046), TX(14689), TX(14688)}), listed({TX(345), TX(1033)}), listed({TX(2), TX(14690)}), listed({TX(2543), TX(14691), TX(14692)}), listed({TX(3046), TX(14693), TX(14694)}), listed({TX(2), TX(14695)})});
}
// tease 159144
Value w18719(const Call& c) { (void)c;      
return TX(14970);
}
// only 159457
Value w18812(const Call& c) { (void)c;     Value x_106048 = c[0]; 
return Value(equal(get(get(x_106048, NM(208), SITE(171121)), NM(479), SITE(171122)), TX(2487)));
}
// ask 159485
Value w18815(const Call& c) { (void)c;      
return listed({TX(15343), listed({listed({TX(2290), TX(15344), TX(15345)}), listed({TX(4818), TX(15346), TX(15347)})})});
}
// then 159538
Value w18832(const Call& c) { Globals& G = *now_; (void)c;     Value x_106069 = c[0]; Value k_106070 = c[1]; 
return (equal(k_106070, TX(15406)) ? listed({listed({TX(15373), TX(15410), TX(14902)})}) : (equal(k_106070, TX(2955)) ? listed({listed({TX(15373), TX(15411), TX(14929)})}) : listed({listed({TX(2), (truthy(({ const Value t261468[] = {x_106069}; call(G.moved_5055, undefined, t261468, uint32_t(1)); })) ? TX(15412) : TX(15413))})})));
}
// then 159577
Value w18840(const Call& c) { (void)c;     Value x_106084 = c[0]; Value k_106085 = c[1]; 
return ({ Arr* t261482 = array(4); spread(t261482, (equal(k_106085, TX(14614)) ? listed({listed({TX(2544), TX(15457), TX(14635)})}) : listed({listed({TX(2544), TX(15458), TX(14635)})}))); t261482->push(listed({TX(345), TX(15426)})); t261482->push(listed({TX(14604), TX(15459), TX(15460)})); t261482->push(listed({TX(2), TX(15461), TX(15349)})); Value{t261482}; });
}
// function 159703
Value w18882(const Call& c) { (void)c;     Value x_106116 = c[0]; 
return get(get(x_106116, NM(208), SITE(171254)), NM(2066), SITE(171255));
}
// lineId 159948
Value w18910(const Call& c) { (void)c;     Value scene3_106145 = c[0]; Value who3_106146 = c[1]; Value text_106147 = c[2]; 
double h4_106148 = 7.0;
for (Walk t261534(add(who3_106146, text_106147)); t261534.next();) { Value c2_106149 = t261534.now();
(void)(h4_106148 = double(u32(num(({ double t261537 = (h4_106148 * 31.0); add(Value(t261537), ({ const Value t261535 = c2_106149; ({ const Value t261536[] = {Value(0.0)}; invoke(t261535, NM(178), SITE(171318), t261536, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_106145, TX(2888), who3_106146, TX(2888), ({ const Value t261538 = Value(h4_106148); ({ const Value t261539[] = {Value(36.0)}; invoke(t261538, NM(1131), SITE(171319), t261539, uint32_t(1)); }); })});
}
// edgeOf4 160180
Value w18952(const Call& c) { Globals& G = *now_; (void)c;     Value id_106231 = c[0]; Value m3_106232 = c[1]; Value s2_106233 = c[2]; 
return Value(({ double t261652 = ({ double t261650 = (num(element(G.EDGE5_5143, id_106231)) - 0.08); (t261650 + (0.07 * num(({ const Value t261649 = get(m3_106232, NM(2228), SITE(171363)); truthy(t261649) ? t261649 : Value(0.0); })))); }); (t261652 + (0.02 * Jmin(6.0, num(({ const Value t261651 = get(get(s2_106233, NM(2008), SITE(171364)), NM(1584), SITE(171365)); truthy(t261651) ? t261651 : Value(0.0); }))))); }));
}
// function 160359
Value w19007(const Call& c) { (void)c;   const Value id_106343 = c.fn->held_()[0];  Value c2_106344 = c[0]; 
return Value(({ Value t261845 = get(c2_106344, NM(50), SITE(171513)); equal(t261845, Value(num(id_106343))); }));
}
// function 160450
Value w19021(const Call& c) { (void)c;     Value h4_106377 = c[0]; 
return ({ const bool t261895 = less(get(h4_106377, NM(153), SITE(171539)), Value(0.0), 1); !t261895 ? Value(t261895) : get(h4_106377, NM(65), SITE(171540)); });
}
// function 160911
Value w19131(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106504 = c.fn->held_()[0];  Value c2_106505 = c[0]; 
return ({ const Value t262149[] = {s2_106504, c2_106505}; call(G.fit2_5257, undefined, t262149, uint32_t(2)); });
}
// function 161109
Value w19194(const Call& c) { (void)c;   const Value id_106583 = c.fn->held_()[0];  Value x_106586 = c[0]; 
return Value(({ Value t262370 = get(x_106586, NM(50), SITE(171922)); equal(t262370, Value(num(id_106583))); }));
}
// refsOf 162904
Value w19339(const Call& c) { (void)c;     Value s2_106964 = c[0]; 
return ({ Arr* t263680 = array(3); spread(t263680, (truthy(get(s2_106964, NM(2107), SITE(172946))) ? listed({TX(3375)}) : Value(array()))); spread(t263680, ({ const Value t263681 = get(s2_106964, NM(1434), SITE(172947)); ({ const Value t263682[] = {Value(function(w19340, "", 1, {}, 2))}; invoke(t263681, NM(16), SITE(172948), t263682, uint32_t(1)); }); })); spread(t263680, ({ const Value t263683 = get(s2_106964, NM(2113), SITE(172949)); ({ const Value t263684[] = {Value(function(w19341, "", 2, {}, 2))}; invoke(t263683, NM(16), SITE(172950), t263684, uint32_t(1)); }); })); Value{t263680}; });
}
// cond 162960
Value w19345(const Call& c) { (void)c;     Value v_106973 = c[0]; 
return (less(v_106973, Value(0.0), 2) ? TX(5014) : (less(v_106973, Value(15.0), 0) ? TX(15949) : (less(v_106973, Value(38.0), 0) ? TX(15950) : (less(v_106973, Value(60.0), 0) ? TX(15195) : (less(v_106973, Value(82.0), 0) ? TX(2873) : TX(5012))))));
}
// function 163068
Value w19396(const Call& c) { Globals& G = *now_; (void)c;     Value x_107091 = c[0]; 
return ({ const Value t264303[] = {glue({TX(16156), ({ const Value t264304[] = {get(x_107091, NM(148), SITE(173610))}; call(G.the_5099, undefined, t264304, uint32_t(1)); })}), listed({TX(2874), get(x_107091, NM(50), SITE(173611))})}; call(G.go_5336, undefined, t264303, uint32_t(2)); });
}
// far 163377
Value w19531(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107349 = c[0]; 
return Value((Jmax(0.0, ({ Value t265343 = get(({ const Value t265342 = get(self, NM(3637), SITE(174703)); invoke(t265342, NM(3630), SITE(174704), nullptr, uint32_t(0)); }), NM(2645), SITE(174705)); (num(t265343) - num(get(r_107349, NM(139), SITE(174706)))); })) / 1000.0));
}
// function 164105
Value w19586(const Call& c) { (void)c;   const Value c2_107469 = c.fn->held_()[0];  Value p_107470 = c[0]; 
return ({ Value t265678 = get(c2_107469, NM(78), SITE(175162)); f5588(p_107470, Value(1.3), Value(0.95), t265678, get(c2_107469, NM(160), SITE(175163)), TX(2935)); });
}
// function 164280
Value w19630(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_107561 = c.fn->held_()[0]; const Value i_107554 = c.fn->held_()[1]; const Value s2_107550 = c.fn->held_()[2]; const Value n3_107560 = c.fn->held_()[3];  Value p2_107562 = c[0]; 
return ({ const Value t265932[] = {p2_107562, ({ Obj* t265933 = object(6); t265933->put(NM(165), Value((num(get(w_107561, NM(233), SITE(175463))) * 0.72))); t265933->put(NM(575), Value((num(get(w_107561, NM(165), SITE(175464))) * 0.98))); t265933->put(NM(670), get(({ const Value t265934[] = {i_107554, get(self, NM(1163), SITE(175465))}; call(G.paintOf_938, undefined, t265934, uint32_t(2)); }), NM(670), SITE(175466))); t265933->put(NM(707), Value(0.0)); t265933->put(NM(633), Value(equal(get(get(self, NM(271), SITE(175467)), NM(57), SITE(175468)), TX(1572)))); copyInto(t265933, ({ const Value t265938 = ({ Value t265936; t265936 = ({ const Value t265937 = get(s2_107550, NM(2318), SITE(175469)); if (t265937.none()) goto L265935; element(t265937, n3_107560); }); L265935: t265936; }); truthy(t265938) ? t265938 : Value(0.0); })); Value{t265933}; })}; call(G.hub_1795, undefined, t265932, uint32_t(2)); });
}
// function 164385
Value w19639(const Call& c) { (void)c;   const Value n3_107587 = c.fn->held_()[0]; const Value p_107594 = c.fn->held_()[1]; const Value paper2_107588 = c.fn->held_()[2];  Value w_107624 = c[0]; Value i_107625 = c[1]; 
if (less(n3_107587, Value((0.5 + (0.2 * num(i_107625)))), 0)) {
return undefined;
}
Value r_107626 = add(get(w_107624, NM(165), SITE(175587)), Value(0.025));
(void)({ const Value t266094 = p_107594; ({ const Value t266095[] = {get(w_107624, NM(7), SITE(175588)), get(w_107624, NM(165), SITE(175589)), Value(function(w19640, "", 1, {r_107626, i_107625, w_107624, paper2_107588}, 2))}; invoke(t266094, NM(463), SITE(175590), t266095, uint32_t(3)); }); });
return undefined;
}
// lifting 164691
Value w19674(const Call& c) { (void)c;     Value p_107723 = c[0]; Value G17_107724 = c[1]; Value up6_107725 = c[2]; Value near13_107726 = c[3]; 
return f5659(p_107723, G17_107724, up6_107725, near13_107726);
}
// lathe 164814
Value w19717(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_5444;
}
// function 165804
Value w19836(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108095 = c.fn->held_()[0]; const Value h4_108104 = c.fn->held_()[1]; const Value t_108099 = c.fn->held_()[2]; const Value pull2_108100 = c.fn->held_()[3]; const Value d_108102 = c.fn->held_()[4];  Value p2_108106 = c[0]; 
return ({ const Value t267228[] = {p2_108106, (equal(i_108095, ({ 0.0; undefined; })) ? Value(({ double t267229 = (G.BEAM2_5433 - 0.7); Jmin(t267229, num(add(h4_108104, Value(0.3)))); })) : h4_108104), Value(0.0), t_108099, pull2_108100, d_108102}; call(G.blockAt_5467, undefined, t267228, uint32_t(6)); });
}
// function 165887
Value w19851(const Call& c) { (void)c;   const double x_108133 = num(c.fn->held_()[0]);  Value p_108137 = c[0]; 
return ({ const Value t267290 = p_108137; ({ const Value t267291[] = {Value((x_108133 + 0.22)), Value(1.24), Value(function(w19852, "", 1, {}, 2))}; invoke(t267290, NM(463), SITE(176512), t267291, uint32_t(3)); }); });
}
// at 165897
Value w19854(const Call& c) { (void)c;   const Value w_108141 = c.fn->held_()[0];  Value t_108142 = c[0]; 
return made(SHAPE(2665), {({ const Value t267323 = w_108141; ({ const Value t267324[] = {t_108142}; invoke(t267323, NM(54), SITE(176534), t267324, uint32_t(1)); }); })});
}
// fits 166027
Value w19909(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5522;
}
// function 167129
Value w20018(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108427 = c.fn->held_()[0]; const Value h4_108428 = c.fn->held_()[1]; const Value up6_108434 = c.fn->held_()[2]; const Value d_108431 = c.fn->held_()[3]; const Value wet7_108432 = c.fn->held_()[4]; const Value s2_108429 = c.fn->held_()[5]; const Value t_108430 = c.fn->held_()[6];  Value p2_108438 = c[0]; 
(void)({ const Value t268230 = p2_108438; ({ const Value t268231[] = {Value(0.0), Value(0.0), w_108427, h4_108428, ({ const Value t268232[] = {up6_108434}; call(G.css11_5498, undefined, t268232, uint32_t(1)); }), Value(0.0)}; invoke(t268230, NM(165), SITE(177192), t268231, uint32_t(6)); }); });
if ((less(d_108431, Value(0.35), 0) && !truthy(wet7_108432))) {
{
{ double n3_108443 = 0.0;
for (; (n3_108443 < 7.0); (n3_108443 = (n3_108443 + 1.0))) {
(void)({ const Value t268234 = p2_108438; ({ const Value t268235[] = {Value(((Jmod((n3_108443 * 37.0), 100.0) / 100.0) * num(w_108427))), Value((num(h4_108428) * (0.62 + (Jmod((n3_108443 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16734), Value(0.0)}; invoke(t268234, NM(165), SITE(177193), t268235, uint32_t(6)); }); });
} }
if (truthy(get(s2_108429, NM(630), SITE(177194)))) {
{
double u_108444 = Jmod(num(t_108430), 5.0);
if ((u_108444 < 0.5)) {
(void)({ const Value t268236 = p2_108438; ({ const Value t268237[] = {listed({listed({Value(({ double t268238 = (num(w_108427) * 0.1); (t268238 + (u_108444 * num(w_108427))); })), Value(((num(h4_108428) * 0.95) - (u_108444 * 0.2)))}), listed({Value((({ double t268239 = (num(w_108427) * 0.1); (t268239 + (u_108444 * num(w_108427))); }) - 0.12)), Value((((num(h4_108428) * 0.95) - (u_108444 * 0.2)) + 0.05))})}), TX(400), Value(0.008)}; invoke(t268236, NM(210), SITE(177195), t268237, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t268240 = p2_108438; ({ const Value t268241[] = {listed({listed({Value((num(w_108427) * 0.3)), Value((num(h4_108428) * 0.62))}), listed({Value((num(w_108427) * 0.72)), Value((num(h4_108428) * 0.92))}), listed({Value((num(w_108427) * 1.2)), Value((num(h4_108428) * 0.62))})}), f20015((equal(wet7_108432, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_108431), Value(0.0)}; invoke(t268240, NM(259), SITE(177196), t268241, uint32_t(3)); }); });
(void)({ const Value t268242 = p2_108438; ({ const Value t268243[] = {Value((num(w_108427) * 0.36)), Value(0.0), w_108427, Value((num(h4_108428) * 0.63)), f20015(listed({Value(196.0), Value(180.0), Value(150.0)}), d_108431), Value(0.0)}; invoke(t268242, NM(165), SITE(177197), t268243, uint32_t(6)); }); });
(void)({ const Value t268244 = p2_108438; ({ const Value t268245[] = {Value((num(w_108427) * 0.8)), Value((num(h4_108428) * 0.74)), Value(0.07), Value(0.2), f20015(listed({Value(128.0), Value(78.0), Value(62.0)}), d_108431), Value(0.0)}; invoke(t268244, NM(165), SITE(177198), t268245, uint32_t(6)); }); });
bool lit7_108439 = less(d_108431, Value(0.5), 0);
(void)({ const Value t268246 = p2_108438; ({ const Value t268247[] = {Value((num(w_108427) * 0.5)), Value((num(h4_108428) * 0.2)), Value(0.3), Value(0.28), (lit7_108439 ? TX(16735) : f20015(listed({Value(90.0), Value(106.0), Value(116.0)}), d_108431)), f20015(listed({Value(240.0), Value(236.0), Value(224.0)}), d_108431), Value(0.0), Value(0.02)}; invoke(t268246, NM(165), SITE(177199), t268247, uint32_t(8)); }); });
double a2_108440 = (0.5 + (0.5 * std::sin((num(t_108430) * 0.17)))); Value there2_108441 = ({ const Value t268248 = get(s2_108429, NM(3566), SITE(177200)); truthy(t268248) ? t268248 : Value(((Jmod(num(t_108430), 47.0) > 20.0) && (Jmod(num(t_108430), 47.0) < 34.0))); });
if (truthy(there2_108441)) {
{
(void)({ const Value t268249 = p2_108438; ({ const Value t268250[] = {Value((((num(w_108427) * 0.5) + 0.1) + (a2_108440 * 0.08))), Value(((num(h4_108428) * 0.2) + 0.1)), Value(0.042), (lit7_108439 ? TX(16736) : f20015(listed({Value(190.0), Value(150.0), Value(124.0)}), d_108431)), Value(0.0)}; invoke(t268249, NM(150), SITE(177201), t268250, uint32_t(5)); }); });
(void)({ const Value t268251 = p2_108438; ({ const Value t268252[] = {Value((((num(w_108427) * 0.5) + 0.04) + (a2_108440 * 0.08))), Value((num(h4_108428) * 0.2)), Value(0.12), Value(0.07), (lit7_108439 ? TX(16736) : f20015(listed({Value(110.0), Value(96.0), Value(120.0)}), d_108431)), Value(0.0)}; invoke(t268251, NM(165), SITE(177202), t268252, uint32_t(6)); }); });
}
}
(void)({ const Value t268253 = p2_108438; ({ const Value t268254[] = {listed({listed({Value((num(w_108427) * 0.5)), Value(((num(h4_108428) * 0.2) + 0.28))}), listed({Value((num(w_108427) * 0.5)), Value((num(h4_108428) * 0.2))}), listed({Value(({ double t268255 = (num(w_108427) * 0.5); (t268255 + (truthy(there2_108441) ? 0.03 : 0.07)); })), Value(((num(h4_108428) * 0.2) + 0.28))})}), f20015(listed({Value(222.0), Value(214.0), Value(196.0)}), d_108431), Value(0.0)}; invoke(t268253, NM(259), SITE(177203), t268254, uint32_t(3)); }); });
(void)({ const Value t268256 = p2_108438; ({ const Value t268257[] = {glue({TX(16737), Value((num(h4_108428) * 0.26)), TX(479), Value((num(w_108427) * 0.08)), TX(249), Value((num(h4_108428) * 0.36)), TX(249), Value((num(w_108427) * 0.16)), TX(249), Value((num(h4_108428) * 0.27)), TX(479), Value((num(w_108427) * 0.26)), TX(249), Value((num(h4_108428) * 0.34)), TX(249), Value((num(w_108427) * 0.34)), TX(249), Value((num(h4_108428) * 0.24)), TX(16738)}), f20015((equal(wet7_108432, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_108429, NM(1387), SITE(177204)), TX(4144)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_108431), Value(0.0)}; invoke(t268256, NM(253), SITE(177205), t268257, uint32_t(3)); }); });
double sw_108442 = (std::sin((num(t_108430) * 1.2)) * 0.06);
(void)({ const Value t268258 = p2_108438; ({ const Value t268259[] = {listed({listed({Value(0.0), Value((num(h4_108428) * 0.58))}), listed({Value((num(w_108427) * 0.36)), Value((num(h4_108428) * 0.56))})}), f20015(listed({Value(210.0), Value(210.0), Value(206.0)}), d_108431), Value(0.005)}; invoke(t268258, NM(210), SITE(177206), t268259, uint32_t(3)); }); });
if (!truthy(wet7_108432)) {
for (Walk t268260(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16739)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16740)})})); t268260.next();) { const Value t268261 = listOf(t268260.now()); Value x_108445 = element(t268261, 0.0); Value c2_108446 = element(t268261, 1.0); Value q2_108447 = element(t268261, 2.0);
(void)({ const Value t268262 = p2_108438; ({ const Value t268263[] = {x_108445, Value((num(h4_108428) * 0.57)), Value(function(w20019, "", 1, {q2_108447, c2_108446, d_108431}, 2)), Value(sw_108442)}; invoke(t268262, NM(463), SITE(177207), t268263, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t268264 = get(s2_108429, NM(4066), SITE(177208)); !truthy(t268264) ? t268264 : Value(!truthy(wet7_108432)); }))) {
{
double u_108449 = Jmod((num(t_108430) * 0.012), 1.0);
(void)({ const Value t268265 = p2_108438; ({ const Value t268266[] = {Value((num(w_108427) * (0.1 + (u_108449 * 0.3)))), Value((num(h4_108428) * 0.27)), Value(function(w20020, "", 1, {d_108431}, 2))}; invoke(t268265, NM(463), SITE(177209), t268266, uint32_t(3)); }); });
}
}
if (equal(wet7_108432, Value(1.0))) {
{ double n3_108451 = 0.0;
for (; (n3_108451 < 24.0); (n3_108451 = (n3_108451 + 1.0))) {
{
double a3_108452 = ((Jmod((n3_108451 * 61.0), 100.0) / 100.0) * num(w_108427)); double b_108453 = (num(h4_108428) - Jmod(({ double t268268 = ((Jmod((n3_108451 * 37.0), 100.0) / 100.0) * num(h4_108428)); (t268268 + (num(t_108430) * 2.6)); }), num(h4_108428)));
(void)({ const Value t268269 = p2_108438; ({ const Value t268270[] = {listed({listed({Value(a3_108452), Value(b_108453)}), listed({Value((a3_108452 - 0.008)), Value((b_108453 - 0.05))})}), TX(3859), Value(0.004)}; invoke(t268269, NM(210), SITE(177210), t268270, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_108432, Value(2.0))) {
{ double n3_108454 = 0.0;
for (; (n3_108454 < 24.0); (n3_108454 = (n3_108454 + 1.0))) {
(void)({ const Value t268272 = p2_108438; ({ const Value t268273[] = {Value(Jmod(({ double t268275 = ((Jmod((n3_108454 * 61.0), 100.0) / 100.0) * num(w_108427)); (t268275 + (0.03 * std::sin(({ double t268274 = (num(t_108430) * 0.8); (t268274 + n3_108454); })))); }), num(w_108427))), Value((num(h4_108428) - Jmod(({ double t268276 = ((Jmod((n3_108454 * 37.0), 100.0) / 100.0) * num(h4_108428)); (t268276 + (num(t_108430) * 0.22)); }), num(h4_108428)))), Value(0.012), Value(0.012), TX(3860), Value(0.0)}; invoke(t268272, NM(165), SITE(177211), t268273, uint32_t(6)); }); });
} }
}
if (equal(wet7_108432, Value(3.0))) {
(void)({ const Value t268277 = p2_108438; ({ const Value t268278[] = {Value(0.0), Value(0.0), w_108427, h4_108428, ({ const Value t268279[] = {({ const Value t268280[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_108431}; call(G.mixc16_5497, undefined, t268280, uint32_t(3)); }), Value(0.55)}; call(G.css11_5498, undefined, t268279, uint32_t(2)); }), Value(0.0)}; invoke(t268277, NM(165), SITE(177212), t268278, uint32_t(6)); }); });
}
return undefined;
}
// function 167246
Value w20048(const Call& c) { (void)c;   const Value c2_108506 = c.fn->held_()[0];  Value p_108507 = c[0]; 
(void)({ const Value t268408 = p_108507; ({ const Value t268409[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16756), Value(1.0), Value(0.02)}; invoke(t268408, NM(165), SITE(177330), t268409, uint32_t(7)); }); });
(void)({ const Value t268410 = p_108507; ({ const Value t268411[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_108506, NM(160), SITE(177331))), 8.0) < 0.14) ? TX(6295) : TX(16757)), Value(0.0)}; invoke(t268410, NM(150), SITE(177332), t268411, uint32_t(5)); }); });
return undefined;
}
// function 167838
Value w20149(const Call& c) { (void)c;     Value c2_108753 = c[0]; 
double a2_108754 = (std::sin((num(get(c2_108753, NM(160), SITE(177841))) * 0.9)) * 0.05);
(void)({ const Value t269188 = get(c2_108753, NM(259), SITE(177842)); ({ const Value t269189[] = {({ const Value t269190 = c2_108753; ({ const Value t269191[] = {Value((num(get(get(c2_108753, NM(797), SITE(177843)), NM(167), SITE(177844))) - 0.1))}; invoke(t269190, NM(122), SITE(177845), t269191, uint32_t(1)); }); }), Value(({ Value t269192 = get(get(c2_108753, NM(565), SITE(177846)), NM(127), SITE(177847)); (num(t269192) - (2.6 * num(get(get(c2_108753, NM(565), SITE(177848)), NM(87), SITE(177849))))); })), Value(function(w20150, "", 1, {c2_108753, Value(a2_108754)}, 2))}; invoke(t269188, NM(54), SITE(177850), t269189, uint32_t(3)); }); });
return undefined;
}
// at 168090
Value w20202(const Call& c) { (void)c;   const double a2_108928 = num(c.fn->held_()[0]); const Value z_108929 = c.fn->held_()[1];  Value t_108930 = c[0]; 
return made(SHAPE(1072), {listed({made(SHAPE(965), {TX(2967), Value((a2_108928 + 0.45)), Value(1.0), (less(t_108930, Value(3.4), 0) ? TX(1290) : TX(1308)), t_108930}), ({ const Value t269627 = z_108929; ({ const Value t269628[] = {t_108930}; invoke(t269627, NM(54), SITE(178107), t269628, uint32_t(1)); }); })})});
}
// dropped 168191
Value w20224(const Call& c) { Globals& G = *now_; (void)c;     Value p_108963 = c[0]; Value x_108964 = c[1]; Value t269676 = c[2]; if (t269676.undef()) t269676 = Value(object()); Value o_108965 = t269676; Value t269677 = c[3]; if (t269677.undef()) t269677 = Value(0.0); Value y_108966 = t269677; 
(void)({ const Value t269678 = p_108963; ({ const Value t269679[] = {add(x_108964, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t269678, NM(346), SITE(178146), t269679, uint32_t(3)); }); });
(void)({ const Value t269680 = p_108963; ({ const Value t269681[] = {glue({TX(278), add(x_108964, Value(0.3)), TX(16888), add(x_108964, Value(0.6)), TX(16732), add(x_108964, Value(0.95)), TX(16889), add(x_108964, Value(0.7)), TX(4516), add(x_108964, Value(0.3)), TX(16890)}), TX(4481), Value(0.0)}; invoke(t269680, NM(253), SITE(178147), t269681, uint32_t(3)); }); });
(void)({ const Value t269682 = p_108963; ({ const Value t269683[] = {x_108964, add(Value((-0.03)), y_108966), Value(function(w20225, "", 1, {o_108965}, 2)), Value(0.035)}; invoke(t269682, NM(463), SITE(178148), t269683, uint32_t(4)); }); });
(void)({ const Value t269684 = p_108963; ({ const Value t269685[] = {listed({listed({add(x_108964, Value(1.05)), Value(0.0)}), listed({add(x_108964, Value(1.2)), Value(0.01)}), listed({add(x_108964, Value(1.17)), Value(0.09)}), listed({add(x_108964, Value(1.08)), Value(0.06)})}), TX(1736), G.INK14_5561, Value(0.006)}; invoke(t269684, NM(259), SITE(178149), t269685, uint32_t(4)); }); });
(void)({ const Value t269686 = p_108963; ({ const Value t269687[] = {listed({listed({add(x_108964, Value(0.72)), Value(0.0)}), listed({add(x_108964, Value(0.8)), Value(0.0)}), listed({add(x_108964, Value(0.77)), Value(0.05)})}), TX(1736), G.INK14_5561, Value(0.005)}; invoke(t269686, NM(259), SITE(178150), t269687, uint32_t(4)); }); });
return undefined;
}
// function 169661
Value w20313(const Call& c) { (void)c;   const Value x_109205 = c.fn->held_()[0]; const Value t_109202 = c.fn->held_()[1]; const bool sit2_109206 = truthy(c.fn->held_()[2]); const Value u_109204 = c.fn->held_()[3]; const bool back5_109203 = truthy(c.fn->held_()[4]);  Value p_109207 = c[0]; 
return ({ const Value t270081 = p_109207; ({ const Value t270082[] = {x_109205, Value(0.0), Value(function(w20314, "", 1, {t_109202, Value(sit2_109206), u_109204}, 2)), Value(0.0), Value((back5_109203 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t270081, NM(463), SITE(178419), t270082, uint32_t(6)); }); });
}
// function 170090
Value w20426(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_109479 = c.fn->held_()[0]; const Value d_109478 = c.fn->held_()[1];  Value f3_109482 = c[0]; Value k_109483 = c[1]; 
return (truthy(({ const Value t270797 = ({ const Value t270794 = want_109479; !truthy(t270794) ? t270794 : get(d_109478, NM(700), SITE(179018)); }); !truthy(t270797) ? t270797 : Value(!truthy(({ const Value t270795 = want_109479; ({ const Value t270796[] = {element(get(d_109478, NM(700), SITE(179019)), k_109483)}; invoke(t270795, NM(311), SITE(179020), t270796, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t270792 = self; ({ const Value t270793[] = {k_109483}; invoke(t270792, NM(1851), SITE(179017), t270793, uint32_t(1)); }); }));
}
// h 170925
Value w20526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t271918 = ({ const Value t271917 = ({ Value t271912; t271912 = ({ const Value t271913 = get(self, NM(78), SITE(180090)); if (t271913.none()) goto L271911; get(t271913, NM(209), SITE(180091)); }); L271911: t271912; }); truthy(t271917) ? t271917 : ({ Value t271915; t271915 = ({ const Value t271916 = get(self, NM(204), SITE(180092)); if (t271916.none()) goto L271914; element(t271916, 1.0); }); L271914: t271915; }); }); truthy(t271918) ? t271918 : Value(0.0); });
}
// function 171245
Value w20581(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_109970 = num(c.fn->held_()[0]);  Value p3_109973 = c[0]; 
(void)({ const Value t272612 = p3_109973; ({ const Value t272613[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_109970))}), listed({Value(0.02), Value((std::fabs(w_109970) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_109970) - 0.04))})}), ({ const Value t272617 = ({ Value t272615; t272615 = ({ const Value t272616 = get(get(get(self, NM(1075), SITE(180810)), NM(1186), SITE(180811)), NM(130), SITE(180812)); if (t272616.none()) goto L272614; get(t272616, NM(2042), SITE(180813)); }); L272614: t272615; }); truthy(t272617) ? t272617 : TX(4095); })}; invoke(t272612, NM(259), SITE(180814), t272613, uint32_t(2)); }); });
return undefined;
}
// constructor 171330
Value w20599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_110023 = c[0]; 
(void)({ const Value t272723 = app_110023; set(self, NM(3637), t272723, SITE(180902)); t272723; });
Value box10_110024 = ({ const Value t272726 = ({ const Value t272724 = global(NM(5), SITE(180903)); ({ const Value t272725[] = {TX(14113)}; invoke(t272724, NM(41), SITE(180904), t272725, uint32_t(1)); }); }); set(self, NM(84), t272726, SITE(180905)); t272726; });
(void)({ const Value t272727 = TX(17000); set(box10_110024, NM(2418), t272727, SITE(180906)); t272727; });
(void)({ const Value t272728 = TX(17001); set(box10_110024, NM(92), t272728, SITE(180907)); t272728; });
(void)({ const Value t272731 = ({ const Value t272729 = box10_110024; ({ const Value t272730[] = {TX(13995)}; invoke(t272729, NM(2439), SITE(180908), t272730, uint32_t(1)); }); }); set(self, NM(4112), t272731, SITE(180909)); t272731; });
(void)({ const Value t272734 = ({ const Value t272732 = box10_110024; ({ const Value t272733[] = {TX(2486)}; invoke(t272732, NM(2439), SITE(180910), t272733, uint32_t(1)); }); }); set(self, NM(2168), t272734, SITE(180911)); t272734; });
(void)({ const Value t272737 = ({ const Value t272735 = box10_110024; ({ const Value t272736[] = {TX(19)}; invoke(t272735, NM(2439), SITE(180912), t272736, uint32_t(1)); }); }); set(self, NM(167), t272737, SITE(180913)); t272737; });
Value snd_110025 = ({ const Value t272739 = ({ const Value t272738[] = {get(app_110023, NM(556), SITE(180914))}; construct(G.ShopSound_5684, t272738, uint32_t(1)); }); set(self, NM(1051), t272739, SITE(180915)); t272739; });
(void)({ const Value t272741 = ({ const Value t272740[] = {get(self, NM(167), SITE(180916)), made(SHAPE(2759), {Value(function(w20600, "load", 0, {app_110023}, 2)), Value(function(w20601, "save", 1, {app_110023}, 2)), Value(function(w20602, "engineOf", 1, {}, 2)), Value(function(w20603, "sound", 0, {snd_110025}, 2)), Value(function(w20604, "hold", 0, {snd_110025}, 2)), Value(function(w20605, "tick", 1, {snd_110025}, 2))})}; construct(G.Shop_5697, t272740, uint32_t(2)); }); set(self, NM(393), t272741, SITE(180917)); t272741; });
(void)({ Value t272743; t272743 = ({ const Value t272745 = ({ const Value t272744 = get(global(NM(697), SITE(180918)), NM(5), SITE(180919)); if (t272744.none()) goto L272742; get(t272744, NM(4113), SITE(180920)); }); if (t272745.none()) goto L272742; const Value t272746 = get(t272745, NM(2424), SITE(180921)); if (t272746.none()) goto L272742; ({ const Value t272747[] = {TX(17002), Value(function(w20606, "", 0, {self}, 2))}; call(t272746, t272745, t272747, uint32_t(2)); }); }); L272742: t272743; });
(void)({ Value t272749 = get(self, NM(393), SITE(180922)); ({ const Value t272748 = Value(function(w20607, "", 1, {app_110023, self}, 2)); set(t272749, NM(2622), t272748, SITE(180923)); t272748; }); });
(void)({ Value t272751 = get(get(self, NM(393), SITE(180924)), NM(2269), SITE(180925)); ({ const Value t272750 = Value(function(w20608, "", 0, {app_110023}, 2)); set(t272751, NM(2183), t272750, SITE(180926)); t272750; }); });
(void)({ const Value t272752 = get(self, NM(4112), SITE(180927)); ({ const Value t272753[] = {TX(4489), Value(function(w20609, "", 1, {self}, 2))}; invoke(t272752, NM(2424), SITE(180928), t272753, uint32_t(2)); }); });
return self;
}
// has10 171519
Value f20644(Value f3_110120, Value car3_110117) { 
return ({ const Value t273074 = get(car3_110117, NM(1994), SITE(181248)); ({ const Value t273075[] = {Value(function(w20645, "", 1, {f3_110120}, 2))}; invoke(t273074, NM(56), SITE(181249), t273075, uint32_t(1)); }); });
}
// function 171928
Value w20708(const Call& c) { (void)c;     Value p3_110284 = c[0]; 
(void)({ const Value t273352 = p3_110284; ({ const Value t273353[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(552), Value(0.022)}; invoke(t273352, NM(290), SITE(181460), t273353, uint32_t(3)); }); });
(void)({ const Value t273354 = p3_110284; ({ const Value t273355[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3936), Value(0.0)}; invoke(t273354, NM(259), SITE(181461), t273355, uint32_t(3)); }); });
return undefined;
}
// live 172554
Value w20798(const Call& c) { Globals& G = *now_; (void)c;     Value p_110599 = c[0]; Value c2_110600 = c[1]; 
const Value t274134 = c2_110600; needObject(t274134); Value t_110601 = get(t274134, NM(160), SITE(181941)); Value T5_110602 = get(t274134, NM(566), SITE(181942)); Value L3_110603 = ({ const Value t274135 = G.barn_5795; ({ const Value t274136[] = {c2_110600}; invoke(t274135, NM(247), SITE(181943), t274136, uint32_t(1)); }); }); Value car3_110604 = ({ const Value t274138 = c2_110600; Value t274137 = get(t274138, NM(1075), SITE(181944)); if (!truthy(t274137)) { t274137 = ({ const Value t274139 = construct(G.ShopCar_5381, nullptr, uint32_t(0)); ({ const Value t274140[] = {get(get(get(c2_110600, NM(253), SITE(181946)), NM(2103), SITE(181947)), NM(148), SITE(181948)), get(get(get(c2_110600, NM(253), SITE(181949)), NM(2103), SITE(181950)), NM(1163), SITE(181951)), ({ const Value t274146 = ({ Value t274142; t274142 = ({ const Value t274143 = get(c2_110600, NM(253), SITE(181952)); const Value t274144 = get(t274143, NM(3527), SITE(181953)); if (t274144.none()) goto L274141; ({ const Value t274145[] = {get(get(get(c2_110600, NM(253), SITE(181954)), NM(2103), SITE(181955)), NM(148), SITE(181956))}; call(t274144, t274143, t274145, uint32_t(1)); }); }); L274141: t274142; }); truthy(t274146) ? t274146 : Value(object()); })}; invoke(t274139, NM(206), SITE(181957), t274140, uint32_t(3)); }); }); set(t274138, NM(1075), t274137, SITE(181945)); } t274137; }); double u_110605 = Jpow(num(({ const Value t274147[] = {t_110601, Value((G.PULL_5783 + 0.1)), Value((G.PULL_5783 + 1.35))}; call(G.st_5762, undefined, t274147, uint32_t(3)); })), 1.25); Value run9_110606 = get(c2_110600, NM(367), SITE(181958)); Value turn6_110607 = get(c2_110600, NM(4119), SITE(181959)); double jolt_110608 = (truthy(turn6_110607) ? ({ double t274148 = (std::sin((num(T5_110602) * 46.0)) * 0.006); (t274148 + (std::sin((num(T5_110602) * 31.0)) * 0.004)); }) : (truthy(run9_110606) ? ({ double t274150 = (std::sin((num(T5_110602) * 83.0)) * 0.0022); (t274150 * (1.0 + (2.5 * std::exp(((-num(({ const Value t274149 = get(c2_110600, NM(2216), SITE(181960)); truthy(t274149) ? t274149 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t274151 = p_110599; ({ const Value t274152[] = {Value(G.D0_5787), Value(G.FLOOR2_5790), Value(({ double t274153 = G.D1_5788; (t274153 - G.D0_5787); })), Value((({ double t274154 = G.DH_5789; (t274154 - G.FLOOR2_5790); }) + 0.0)), Value(function(w20799, "", 1, {t_110601, Value(jolt_110608), car3_110604, c2_110600, Value(u_110605), T5_110602, L3_110603}, 2))}; invoke(t274151, NM(322), SITE(181961), t274152, uint32_t(5)); }); });
(void)({ const Value t274155[] = {p_110599, c2_110600, Value(true)}; call(G.hens_5794, undefined, t274155, uint32_t(3)); });
return undefined;
}
// show 173116
Value w20880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110898 = c[0]; 
Value s2_110899 = get(self, NM(713), SITE(182497));
if (equal(get(s2_110899, NM(1074), SITE(182498)), p_110898)) {
return undefined;
}
(void)({ const Value t274977 = (less(get(s2_110899, NM(753), SITE(182501)), Value(0.5), 1) ? get(s2_110899, NM(1074), SITE(182499)) : get(s2_110899, NM(96), SITE(182500))); set(s2_110899, NM(96), t274977, SITE(182502)); t274977; });
(void)({ const Value t274978 = get(self, NM(4122), SITE(182503)); set(s2_110899, NM(4123), t274978, SITE(182504)); t274978; });
(void)({ const Value t274979 = p_110898; set(s2_110899, NM(1074), t274979, SITE(182505)); t274979; });
(void)({ const double t274980 = (truthy(get(self, NM(557), SITE(182506))) ? 1.0 : 0.0); set(s2_110899, NM(753), Value(t274980), SITE(182507)); t274980; });
(void)({ const Value t274981 = null; set(self, NM(4122), t274981, SITE(182508)); t274981; });
return undefined;
}
// bake 174187
Value w21010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t276502 = listOf(({ const Value t276500 = self; ({ const Value t276501[] = {Value(G.HIGH10_5847), Value(G.LOW14_5848)}; invoke(t276500, NM(2648), SITE(183829), t276501, uint32_t(2)); }); })); Value b_111491 = element(t276502, 0.0); Value l_111492 = element(t276502, 1.0); Value d_111493 = element(t276502, 2.0); Value k_111494 = get(self, NM(87), SITE(183830)); Value x_111495 = ({ const Value t276503 = b_111491; ({ const Value t276504[] = {TX(20)}; invoke(t276503, NM(43), SITE(183831), t276504, uint32_t(1)); }); }); Value p_111496 = ({ const Value t276505[] = {x_111495, k_111494}; construct(G.Pen6_5838, t276505, uint32_t(2)); });
(void)({ const bool t276506 = true; set(p_111496, NM(983), Value(t276506), SITE(183832)); t276506; });
(void)({ const Value t276507 = self; ({ const Value t276508[] = {x_111495, b_111491, d_111493}; invoke(t276507, NM(372), SITE(183833), t276508, uint32_t(3)); }); });
(void)({ const Value t276509 = p_111496; ({ const Value t276510[] = {Value(0.0), get(self, NM(262), SITE(183834)), Value(function(w21011, "", 1, {x_111495, k_111494, self}, 2))}; invoke(t276509, NM(54), SITE(183835), t276510, uint32_t(3)); }); });
Value y_111497 = ({ const Value t276511 = l_111492; ({ const Value t276512[] = {TX(20)}; invoke(t276511, NM(43), SITE(183836), t276512, uint32_t(1)); }); });
(void)({ const Value t276513 = TX(17413); set(y_111497, NM(27), t276513, SITE(183837)); t276513; });
(void)({ const Value t276514 = y_111497; ({ const Value t276515[] = {Value(0.0), Value(0.0), get(l_111492, NM(29), SITE(183838)), get(l_111492, NM(42), SITE(183839))}; invoke(t276514, NM(46), SITE(183840), t276515, uint32_t(4)); }); });
(void)({ const Value t276516 = TX(640); set(y_111497, NM(243), t276516, SITE(183841)); t276516; });
(void)({ double t276517 = (num(get(l_111492, NM(29), SITE(183842))) * 0.62); double t276518 = (num(get(l_111492, NM(42), SITE(183843))) * 0.3); double t276519 = (num(get(l_111492, NM(29), SITE(183844))) * 0.8); double t276520 = (num(get(l_111492, NM(42), SITE(183845))) * 1.25); f1857(y_111497, Value(t276517), Value(t276518), Value(t276519), Value(t276520), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t276521 = (num(get(l_111492, NM(29), SITE(183846))) * 0.72); double t276522 = (num(get(l_111492, NM(42), SITE(183847))) * 0.3); double t276523 = (num(get(l_111492, NM(29), SITE(183848))) * 0.45); double t276524 = (num(get(l_111492, NM(42), SITE(183849))) * 0.9); f1857(y_111497, Value(t276521), Value(t276522), Value(t276523), Value(t276524), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t276525 = (num(get(l_111492, NM(29), SITE(183850))) * 0.12); double t276526 = (num(get(l_111492, NM(42), SITE(183851))) * 0.75); double t276527 = (num(get(l_111492, NM(29), SITE(183852))) * 0.3); double t276528 = (num(get(l_111492, NM(42), SITE(183853))) * 0.6); f1857(y_111497, Value(t276525), Value(t276526), Value(t276527), Value(t276528), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// film 175704
Value w21236(const Call& c) { (void)c;     Value q2_112295 = c[0]; 
return made(SHAPE(2838), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4489), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1480), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1480), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4480), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w21237, "back", 3, {}, 2)), Value(function(w21239, "live", 2, {}, 2))});
}
// back 175821
Value w21256(const Call& c) { Globals& G = *now_; (void)c;     Value p_112353 = c[0]; Value w_112354 = c[1]; Value h4_112355 = c[2]; 
(void)({ const Value t278721 = p_112353; ({ const Value t278722[] = {Value((-0.1)), Value(0.0), add(w_112354, Value(0.2)), add(h4_112355, Value(0.1)), TX(17284), Value(0.0)}; invoke(t278721, NM(165), SITE(184922), t278722, uint32_t(6)); }); });
{ double a2_112356 = 0.0;
for (; less(Value(a2_112356), w_112354, 0); (void)(a2_112356 = (a2_112356 + 0.3))) {
(void)({ const Value t278724 = p_112353; ({ const Value t278725[] = {Value(a2_112356), Value(0.0), Value(0.14), h4_112355, TX(17396), Value(0.0)}; invoke(t278724, NM(165), SITE(184923), t278725, uint32_t(6)); }); });
} }
(void)({ const Value t278726 = p_112353; ({ const Value t278727[] = {Value((-0.1)), Value(0.0), add(w_112354, Value(0.2)), Value(0.7), TX(17696), Value(0.0)}; invoke(t278726, NM(165), SITE(184924), t278727, uint32_t(6)); }); });
(void)({ const Value t278728 = p_112353; ({ const Value t278729[] = {Value((-0.1)), Value(0.7), add(w_112354, Value(0.2)), Value(0.03), TX(17697), Value(0.0)}; invoke(t278728, NM(165), SITE(184925), t278729, uint32_t(6)); }); });
(void)({ const Value t278730 = p_112353; ({ const Value t278731[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17292)}; invoke(t278730, NM(165), SITE(184926), t278731, uint32_t(5)); }); });
(void)({ const Value t278732 = p_112353; ({ const Value t278733[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t278734 = p_112353; ({ const Value t278735[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17698)}), listed({Value(1.0), TX(17699)})}; invoke(t278734, NM(271), SITE(184927), t278735, uint32_t(6)); }); }), G.INK21_5887}; invoke(t278732, NM(165), SITE(184928), t278733, uint32_t(6)); }); });
for (Walk t278736(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t278736.next();) { const Value t278737 = listOf(t278736.now()); Value a2_112357 = element(t278737, 0.0); Value z_112358 = element(t278737, 1.0);
{
(void)({ const Value t278738 = p_112353; ({ const Value t278739[] = {a2_112357, Value(1.07), Value(0.4), Value((num(z_112358) * 0.6)), TX(17700), Value(0.0)}; invoke(t278738, NM(165), SITE(184929), t278739, uint32_t(6)); }); });
(void)({ const Value t278740 = p_112353; ({ const Value t278741[] = {listed({listed({Value((num(a2_112357) - 0.04)), Value((1.07 + (num(z_112358) * 0.6)))}), listed({add(a2_112357, Value(0.2)), add(Value(1.07), z_112358)}), listed({add(a2_112357, Value(0.44)), Value((1.07 + (num(z_112358) * 0.6)))})}), TX(17701), Value(0.0)}; invoke(t278740, NM(259), SITE(184930), t278741, uint32_t(3)); }); });
(void)({ const Value t278742 = p_112353; ({ const Value t278743[] = {add(a2_112357, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4193), Value(0.0)}; invoke(t278742, NM(165), SITE(184931), t278743, uint32_t(6)); }); });
}
}
(void)({ const Value t278744 = p_112353; ({ const Value t278745[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17292), G.INK21_5887}; invoke(t278744, NM(165), SITE(184932), t278745, uint32_t(6)); }); });
(void)({ const Value t278746 = p_112353; ({ const Value t278747[] = {TX(17702), TX(4157), G.INK21_5887, Value(0.008)}; invoke(t278746, NM(253), SITE(184933), t278747, uint32_t(4)); }); });
(void)({ const Value t278748 = p_112353; ({ const Value t278749[] = {TX(17703), TX(4157), G.INK21_5887, Value(0.008)}; invoke(t278748, NM(253), SITE(184934), t278749, uint32_t(4)); }); });
(void)({ const Value t278750 = p_112353; ({ const Value t278751[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17527)}; invoke(t278750, NM(165), SITE(184935), t278751, uint32_t(5)); }); });
for (Walk t278752(listed({listed({Value(4.4), TX(4157)}), listed({Value(4.62), TX(3940)}), listed({Value(4.84), TX(3915)}), listed({Value(5.06), TX(4363)})})); t278752.next();) { const Value t278753 = listOf(t278752.now()); Value a2_112359 = element(t278753, 0.0); Value c2_112360 = element(t278753, 1.0);
(void)({ const Value t278754 = p_112353; ({ const Value t278755[] = {a2_112359, Value(1.45), Value(function(w21257, "", 1, {c2_112360}, 2))}; invoke(t278754, NM(463), SITE(184936), t278755, uint32_t(3)); }); });
}
(void)({ const Value t278756 = p_112353; ({ const Value t278757[] = {Value(0.35), Value(1.05), Value(function(w21258, "", 1, {}, 2))}; invoke(t278756, NM(463), SITE(184937), t278757, uint32_t(3)); }); });
return undefined;
}
// chainlink 176503
Value w21333(const Call& c) { (void)c;     Value p_112615 = c[0]; Value a2_112616 = c[1]; Value b_112617 = c[2]; Value y_112618 = c[3]; Value t279336 = c[4]; if (t279336.undef()) t279336 = Value(1.7); Value h4_112619 = t279336; 
{ Value x_112620 = a2_112616;
for (; ({ Value t279338 = x_112620; less(t279338, add(b_112617, Value(0.01)), 2); }); (void)(x_112620 = add(x_112620, Value(1.6)))) {
(void)({ const Value t279339 = p_112615; ({ const Value t279340[] = {listed({listed({x_112620, y_112618}), listed({x_112620, add(y_112618, h4_112619)})}), TX(4246), Value(0.05)}; invoke(t279339, NM(290), SITE(185260), t279340, uint32_t(3)); }); });
} }
(void)({ const Value t279341 = p_112615; ({ const Value t279342[] = {a2_112616, y_112618, Value((num(b_112617) - num(a2_112616))), h4_112619, Value(function(w21334, "", 1, {a2_112616, h4_112619, b_112617, y_112618}, 2))}; invoke(t279341, NM(322), SITE(185261), t279342, uint32_t(5)); }); });
(void)({ const Value t279343 = p_112615; ({ const Value t279344[] = {listed({listed({a2_112616, add(y_112618, h4_112619)}), listed({b_112617, add(y_112618, h4_112619)})}), TX(4128), Value(0.035)}; invoke(t279343, NM(290), SITE(185262), t279344, uint32_t(3)); }); });
return undefined;
}
// function 176519
Value w21336(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112627 = c.fn->held_()[0];  Value p2_112628 = c[0]; 

(void)({ const Value t279363 = p2_112628; ({ const Value t279364[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f21337(0.35, t_112627)))}), listed({Value(0.68), Value(((-0.05) + f21337(0.7, t_112627)))}), listed({Value(1.0), Value(((-0.12) + f21337(1.0, t_112627)))}), listed({Value(0.68), Value(((-0.2) + f21337(0.7, t_112627)))}), listed({Value(0.32), Value(((-0.27) + f21337(0.35, t_112627)))}), listed({Value(0.0), Value((-0.32))})}), TX(687), G.INK22_5942, Value(0.012)}; invoke(t279363, NM(259), SITE(185281), t279364, uint32_t(4)); }); });
return undefined;
}
// table9 176583
Value w21351(const Call& c) { (void)c;     Value p_112695 = c[0]; Value a2_112696 = c[1]; Value w_112697 = c[2]; Value t279469 = c[3]; if (t279469.undef()) t279469 = Value(0.74); Value y_112698 = t279469; Value t279470 = c[4]; if (t279470.undef()) t279470 = TX(17537); Value c2_112699 = t279470; 
(void)({ const Value t279471 = p_112695; ({ const Value t279472[] = {a2_112696, Value((num(y_112698) - 0.05)), w_112697, Value(0.05), ({ const Value t279473 = p_112695; ({ const Value t279474[] = {Value(0.0), Value((num(y_112698) - 0.05)), Value(0.0), y_112698, listed({Value(0.0), TX(17401)}), listed({Value(1.0), TX(17399)})}; invoke(t279473, NM(271), SITE(185320), t279474, uint32_t(6)); }); })}; invoke(t279471, NM(165), SITE(185321), t279472, uint32_t(5)); }); });
for (Walk t279475(listed({Value(0.06), Value((num(w_112697) - 0.13))})); t279475.next();) { Value x_112700 = t279475.now();
(void)({ const Value t279476 = p_112695; ({ const Value t279477[] = {add(a2_112696, x_112700), Value(0.0), Value(0.07), Value((num(y_112698) - 0.05)), c2_112699}; invoke(t279476, NM(165), SITE(185322), t279477, uint32_t(5)); }); });
}
return undefined;
}
// function 176643
Value w21358(const Call& c) { Globals& G = *now_; (void)c;     Value __112737 = c[0]; Value i_112738 = c[1]; 
return listed({Value(({ double t279594 = (3.05 + (0.012 * num(({ const Value t279593[] = {Value((num(i_112738) * 1.7))}; call(G.sin11_5945, undefined, t279593, uint32_t(1)); })))); (t279594 - (0.2 * Jpow((num(i_112738) / 60.0), 2.0))); })), Value((1.25 - (num(i_112738) * 0.021)))});
}
// live 177176
Value w21455(const Call& c) { Globals& G = *now_; (void)c;     Value p_112954 = c[0]; Value t_112955 = c[1]; Value q2_112956 = c[2]; 
(void)({ const Value t280340 = q2_112956; ({ const Value t280341[] = {p_112954, t_112955, TX(14796), Value(0.72), made(SHAPE(2874), {Value(1.0), TX(1358), TX(966)}), Value((-0.02))}; invoke(t280340, NM(2057), SITE(185729), t280341, uint32_t(6)); }); });
(void)({ const Value t280342 = q2_112956; ({ const Value t280343[] = {p_112954, t_112955, TX(14792), Value(2.68), made(SHAPE(2875), {Value((-1.0)), Value(1.0), TX(1214)})}; invoke(t280342, NM(2057), SITE(185730), t280343, uint32_t(5)); }); });
(void)({ const Value t280344[] = {p_112954, t_112955, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5905, undefined, t280344, uint32_t(5)); });
(void)({ const Value t280345[] = {p_112954, t_112955, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5905, undefined, t280345, uint32_t(5)); });
return undefined;
}
// function 177931
Value w21586(const Call& c) { Globals& G = *now_; (void)c;     Value p_113324 = c[0]; Value w_113325 = c[1]; Value h4_113326 = c[2]; 
(void)({ const Value t281332[] = {p_113324, w_113325, h4_113326, TX(17952), TX(18137)}; call(G.night10_5906, undefined, t281332, uint32_t(5)); });
(void)({ const Value t281333 = p_113324; ({ const Value t281334[] = {Value((-0.1)), Value((-0.1)), add(w_113325, Value(0.2)), Value((num(h4_113326) * 0.3)), TX(17043), Value(0.0)}; invoke(t281333, NM(165), SITE(186174), t281334, uint32_t(6)); }); });
{ double i_113327 = 0.0;
for (; (i_113327 < 40.0); (i_113327 = (i_113327 + 1.0))) {
(void)({ const Value t281336 = p_113324; ({ const Value t281337[] = {listed({listed({Value((num(({ const Value t281338[] = {Value(1.0), Value(i_113327)}; call(G.hash_260, undefined, t281338, uint32_t(2)); })) * num(w_113325))), Value((-0.02))}), listed({Value(((num(({ const Value t281339[] = {Value(1.0), Value(i_113327)}; call(G.hash_260, undefined, t281339, uint32_t(2)); })) * num(w_113325)) + 0.02)), Value((num(h4_113326) * (0.15 + (0.2 * num(({ const Value t281340[] = {Value(2.0), Value(i_113327)}; call(G.hash_260, undefined, t281340, uint32_t(2)); }))))))})}), (truthy(Jmod(i_113327, 2.0)) ? TX(18138) : TX(18139)), Value(0.005)}; invoke(t281336, NM(210), SITE(186175), t281337, uint32_t(3)); }); });
} }
(void)({ const Value t281341 = p_113324; ({ const Value t281342[] = {Value((-0.1)), Value((num(h4_113326) * 0.24)), add(w_113325, Value(0.2)), Value((num(h4_113326) * 0.56)), ({ const Value t281343 = p_113324; ({ const Value t281344[] = {Value(0.0), Value((num(h4_113326) * 0.24)), Value(0.0), Value((num(h4_113326) * 0.8)), listed({Value(0.0), TX(4806)}), listed({Value(0.3), TX(4805)}), listed({Value(0.5), TX(18140)}), listed({Value(0.7), TX(4805)}), listed({Value(1.0), TX(4804)})}; invoke(t281343, NM(271), SITE(186176), t281344, uint32_t(9)); }); }), G.INK22_5942, Value(0.0), Value(0.003)}; invoke(t281341, NM(165), SITE(186177), t281342, uint32_t(8)); }); });
{ double i_113328 = 0.0;
for (; (i_113328 < 60.0); (i_113328 = (i_113328 + 1.0))) {
(void)({ const Value t281346 = p_113324; ({ const Value t281347[] = {Value((num(({ const Value t281348[] = {Value(i_113328), Value(3.0)}; call(G.hash_260, undefined, t281348, uint32_t(2)); })) * num(w_113325))), Value((num(h4_113326) * (0.27 + (0.5 * num(({ const Value t281349[] = {Value(i_113328), Value(4.0)}; call(G.hash_260, undefined, t281349, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t281350[] = {Value(i_113328), Value(5.0)}; call(G.hash_260, undefined, t281350, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t281351[] = {Value(i_113328), Value(6.0)}; call(G.hash_260, undefined, t281351, uint32_t(2)); }))))), (truthy(Jmod(i_113328, 3.0)) ? TX(18141) : TX(17792)), Value(0.0)}; invoke(t281346, NM(252), SITE(186178), t281347, uint32_t(6)); }); });
} }
(void)({ const Value t281352 = p_113324; ({ const Value t281353[] = {Value(0.47), Value((num(h4_113326) * 0.52)), Value(0.06), Value(0.045), TX(18142), Value(0.0)}; invoke(t281352, NM(252), SITE(186179), t281353, uint32_t(6)); }); });
(void)({ const Value t281354 = p_113324; ({ const Value t281355[] = {listed({listed({Value(0.44), Value(((num(h4_113326) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_113326) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_113326) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_113326) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_113326) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_113326) * 0.52) - 0.016))})}), TX(18143), TX(18144), Value(0.004)}; invoke(t281354, NM(259), SITE(186180), t281355, uint32_t(4)); }); });
return undefined;
}
// what 178038
Value w21607(const Call& c) { (void)c;     Value p2_113397 = c[0]; Value h4_113398 = c[1]; 
return ({ const Value t281548 = p2_113397; ({ const Value t281549[] = {add(element(h4_113398, 0.0), Value(0.1)), Value((num(element(h4_113398, 1.0)) - 0.09)), Value(function(w21608, "", 1, {}, 2))}; invoke(t281548, NM(463), SITE(186270), t281549, uint32_t(3)); }); });
}
// function 178564
Value w21725(const Call& c) { Globals& G = *now_; (void)c;     Value p_113755 = c[0]; Value w_113756 = c[1]; Value h4_113757 = c[2]; Value q3_113758 = c[3]; 
if (truthy(({ const Value t282354 = q3_113758; ({ const Value t282355[] = {TX(15538), TX(18290)}; invoke(t282354, NM(4137), SITE(186655), t282355, uint32_t(2)); }); }))) {
{
(void)({ const Value t282356 = p_113755; ({ const Value t282357[] = {Value((-0.1)), Value((-0.1)), add(w_113756, Value(0.2)), add(h4_113757, Value(0.2)), TX(18291), Value(0.0)}; invoke(t282356, NM(165), SITE(186656), t282357, uint32_t(6)); }); });
{ double y_113759 = ((num(h4_113757) * 0.45) - 0.1);
for (; (y_113759 > (-0.1)); (void)(y_113759 = (y_113759 - 0.1))) {
(void)({ const Value t282359 = p_113755; ({ const Value t282360[] = {listed({listed({Value((-0.1)), Value(y_113759)}), listed({add(w_113756, Value(0.1)), Value(y_113759)})}), TX(18292), Value(0.005)}; invoke(t282359, NM(210), SITE(186657), t282360, uint32_t(3)); }); });
} }
{ double x_113760 = 0.0;
for (; less(Value(x_113760), w_113756, 0); (void)(x_113760 = (x_113760 + 0.2))) {
(void)({ const Value t282362 = p_113755; ({ const Value t282363[] = {listed({listed({Value(x_113760), Value((-0.1))}), listed({Value(x_113760), Value((num(h4_113757) * 0.45))})}), TX(18293), Value(0.005)}; invoke(t282362, NM(210), SITE(186658), t282363, uint32_t(3)); }); });
} }
(void)({ const Value t282364 = p_113755; ({ const Value t282365[] = {Value((-0.1)), Value((num(h4_113757) * 0.45)), add(w_113756, Value(0.2)), Value(0.035), TX(17945), Value(0.0)}; invoke(t282364, NM(165), SITE(186659), t282365, uint32_t(6)); }); });
}
} else {
(void)({ const Value t282366[] = {p_113755, Value((-0.1)), add(w_113756, Value(0.2)), add(h4_113757, Value(0.2)), TX(18294), Value(0.16)}; call(G.planks3_5918, undefined, t282366, uint32_t(6)); });
}
(void)({ const Value t282367 = p_113755; ({ const Value t282368[] = {listed({listed({Value(0.9), add(h4_113757, Value(0.1))}), listed({Value(1.6), add(h4_113757, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18295), Value(0.0)}; invoke(t282367, NM(259), SITE(186660), t282368, uint32_t(3)); }); });
return undefined;
}
// skip 178644
Value w21736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// function 178758
Value w21750(const Call& c) { (void)c;      
return Value(0.0);
}
// point 178944
Value w21774(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_113894 = ({ const Value t282910 = get(self, NM(215), SITE(187229)); ({ const Value t282911[] = {TX(18327)}; invoke(t282910, NM(2439), SITE(187230), t282911, uint32_t(1)); }); });
(void)({ Value t282913; t282913 = ({ const Value t282914 = b_113894; if (t282914.none()) goto L282912; ({ const Value t282915[] = {made(SHAPE(2777), {Value(true)})}; invoke(t282914, NM(3522), SITE(187231), t282915, uint32_t(1)); }); }); L282912: t282913; });
return undefined;
}
// bars6 179034
Value w21792(const Call& c) { (void)c;     Value c2_113914 = c[0]; 
return glue({TX(18341), ({ const Value t282975 = ({ const Value t282973 = listed({listed({TX(2749), get(c2_113914, NM(1919), SITE(187290))}), listed({TX(2767), get(c2_113914, NM(1926), SITE(187291))}), listed({TX(60), get(c2_113914, NM(2001), SITE(187292))}), listed({TX(2781), ({ const Value t282972 = get(get(c2_113914, NM(1757), SITE(187293)), NM(12), SITE(187294)); !t282972.none() ? t282972 : get(c2_113914, NM(1757), SITE(187295)); })})}); ({ const Value t282974[] = {Value(function(w21793, "", 1, {}, 2))}; invoke(t282973, NM(16), SITE(187296), t282974, uint32_t(1)); }); }); ({ const Value t282976[] = {TX(2)}; invoke(t282975, NM(17), SITE(187297), t282976, uint32_t(1)); }); }), TX(2783)});
}
// race 179340
Value w21838(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_113985 = f5481(get(self, NM(78), SITE(187764)));
if (!truthy(run9_113985)) {
return undefined;
}
(void)({ const Value t283427 = self; invoke(t283427, NM(2183), SITE(187765), nullptr, uint32_t(0)); });
(void)({ const Value t283428 = listed({TX(2979)}); set(self, NM(54), t283428, SITE(187766)); t283428; });
(void)({ const Value t283429 = get(self, NM(3637), SITE(187767)); ({ const Value t283430[] = {run9_113985, made(SHAPE(2952), {Value(function(w21839, "began", 0, {self}, 2)), Value(function(w21840, "done", 1, {self}, 2))})}; invoke(t283429, NM(1849), SITE(187768), t283430, uint32_t(2)); }); });
return undefined;
}
// function 179507
Value w21885(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_114088 = c.fn->held_()[0];  Value g_114098 = c[0]; 
return glue({TX(18450), get(get(now4_114088, NM(2237), SITE(188318)), NM(50), SITE(188319)), TX(18306), ({ const Value t283903[] = {get(g_114098, NM(91), SITE(188320))}; call(G.h3_6018, undefined, t283903, uint32_t(1)); }), TX(18451)});
}
// function 179568
Value w21916(const Call& c) { (void)c;   const Value main_114134 = c.fn->held_()[0]; const Value home2_114137 = c.fn->held_()[1];  Value c2_114158 = c[0]; 
return Value((!equal(c2_114158, main_114134) && !equal(c2_114158, home2_114137)));
}
// $ 179778
Value w22000(const Call& c) { (void)c;     Value q2_114348 = c[0]; 
return ({ const Value t284658 = global(NM(5), SITE(189035)); ({ const Value t284659[] = {q2_114348}; invoke(t284658, NM(2439), SITE(189036), t284659, uint32_t(1)); }); });
}
// easy 181168
Value w22149(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_6058, NM(2398), SITE(189958)), NM(542), SITE(189959)), Value(2.0), 0));
}
// cycBox 181403
Value w22191(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6058, NM(1161), SITE(190157)), TX(39)) ? f6416(TX(78), Value((equal(call(G.boxNow_6134, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_6058, NM(2398), SITE(190153)), NM(84), SITE(190154)), Value(0.0)) && less(get(get(G.S36_6058, NM(2398), SITE(190155)), NM(1412), SITE(190156)), Value(2.0), 0)) ? f6416(TX(398), add(get(get(G.S36_6058, NM(2398), SITE(190149)), NM(1412), SITE(190150)), Value(1.0))) : ({ ({ const bool t285799 = equal(get(get(G.S36_6058, NM(2398), SITE(190151)), NM(84), SITE(190152)), Value(2.0)); !t285799 ? Value(t285799) : f6416(TX(398), Value(0.0)); }); (({ const Value t285800[] = {TX(78), Value(3.0)}; call(G.flip3_6242, undefined, t285800, uint32_t(2)); })); })));
}
// to 181600
Value w22226(const Call& c) { Globals& G = *now_; (void)c;     Value v_114608 = c[0]; Value name_114609 = c[1]; Value t285922 = c[2]; if (t285922.undef()) t285922 = TX(2); Value text_114610 = t285922; 
return glue({TX(18769), name_114609, TX(18770), ({ const Value t285923[] = {TX(3061), v_114608, text_114610, name_114609}; call(G.hit2_6282, undefined, t285923, uint32_t(4)); }), TX(2783)});
}
// nameOf2 181664
Value f22259(Value k_114675) { Globals& G = *now_; 
return ({ const Value t286101 = ({ Value t286097; t286097 = ({ const Value t286100 = ({ const Value t286098 = get(element(G.OPT_6269, k_114675), NM(210), SITE(190403)); ({ const Value t286099[] = {Value(function(w22260, "", 1, {k_114675}, 2))}; invoke(t286098, NM(386), SITE(190404), t286099, uint32_t(1)); }); }); if (t286100.none()) goto L286096; element(t286100, 1.0); }); L286096: t286097; }); !t286101.none() ? t286101 : TX(2); });
}
// rumbleAsk 181727
Value w22300(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286349[] = {TX(19043), TX(19044), listed({listed({Value(0.0), TX(18761)}), listed({Value(2.0), TX(19045)}), listed({Value(1.0), TX(18887)}), listed({Value(3.0), TX(19046)})}), get(get(G.S36_6058, NM(2429), SITE(190622)), NM(3404), SITE(190623)), (truthy(get(G.pad2_6376, NM(81), SITE(190624))) ? TX(2) : call(G.RUMBLES_6307, undefined, nullptr, uint32_t(0)))}; call(G.ask_6283, undefined, t286349, uint32_t(5)); }), (truthy(({ const Value t286352 = get(G.pad2_6376, NM(81), SITE(190627)); !truthy(t286352) ? t286352 : get(get(G.S36_6058, NM(2429), SITE(190628)), NM(3404), SITE(190629)); })) ? glue({TX(19047), (truthy(({ const Value t286351 = get(G.rum_6375, NM(2162), SITE(190625)); truthy(t286351) ? t286351 : Value(equal(({ const Value t286350 = G.rum_6375; invoke(t286350, NM(834), SITE(190626), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(18325), call(G.RUMBLES_6307, undefined, nullptr, uint32_t(0)), TX(18313)}) : TX(2))}) : TX(2))});
}
// function 181863
Value w22343(const Call& c) { Globals& G = *now_; (void)c;   const Value l_114787 = c.fn->held_()[0];  Value k_114788 = c[0]; 
return Value(({ Value t286616 = element(get(G.S36_6058, NM(2398), SITE(190810)), k_114788); equal(t286616, element(l_114787, k_114788)); }));
}
// function 181933
Value w22368(const Call& c) { Globals& G = *now_; (void)c;     Value i_114807 = c[0]; 
(void)({ Value t286754 = ({ const Value t286751 = G.shEl_6264; ({ const Value t286752[] = {glue({TX(14125), get(get(i_114807, NM(86), SITE(190946)), NM(78), SITE(190947)), TX(14126)})}; invoke(t286751, NM(2439), SITE(190948), t286752, uint32_t(1)); }); }); ({ const Value t286753 = (equal(get(get(i_114807, NM(86), SITE(190944)), NM(78), SITE(190945)), TX(41)) ? ({ const Value t286742 = G.U_21; ({ const Value t286743[] = {TX(5075), Value(num(get(i_114807, NM(532), SITE(190934)))), Value(1.0)}; invoke(t286742, NM(78), SITE(190935), t286743, uint32_t(3)); }); }) : (equal(get(get(i_114807, NM(86), SITE(190942)), NM(78), SITE(190943)), TX(18927)) ? glue({Value(std::floor(num(get(i_114807, NM(532), SITE(190936))))), TX(147), ({ const Value t286744 = Value(toStr(Value(std::floor(((Jmod(num(get(i_114807, NM(532), SITE(190937))), 1.0) * 60.0) + 0.01))))); ({ const Value t286745[] = {Value(2.0), TX(10)}; invoke(t286744, NM(1132), SITE(190938), t286745, uint32_t(2)); }); })}) : (equal(get(get(i_114807, NM(86), SITE(190940)), NM(78), SITE(190941)), TX(18916)) ? ({ const Value t286746 = G.U_21; ({ const Value t286747[] = {TX(5168), Value((108.0 * Jpow(num(({ const Value t286748[] = {i_114807}; call(G.worth2_6347, undefined, t286748, uint32_t(1)); })), 1.4)))}; invoke(t286746, NM(78), SITE(190939), t286747, uint32_t(2)); }); }) : (truthy(({ const Value t286750[] = {i_114807}; call(G.worth2_6347, undefined, t286750, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t286749[] = {i_114807}; call(G.worth2_6347, undefined, t286749, uint32_t(1)); })) * 100.0))), TX(4895)) : TX(3320))))); set(t286754, NM(93), t286753, SITE(190949)); t286753; }); });
return undefined;
}
// named 182387
Value w22407(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t287031 = ({ const Value t287029[] = {TX(4822)}; call(G.__6031, undefined, t287029, uint32_t(1)); }); ({ const Value t287030 = ({ const Value t287027[] = {({ Value t287028 = G.cars5_6036; element(t287028, get(G.S36_6058, NM(148), SITE(191176))); })}; call(G.called_4804, undefined, t287027, uint32_t(1)); }); set(t287031, NM(93), t287030, SITE(191177)); t287030; }); });
return undefined;
}
// function 182560
Value w22469(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6145, undefined, nullptr, uint32_t(0));
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)w60, "townfolk.js:76 function"},
{(const void*)w131, "mould.js:37 ellipse"},
{(const void*)w178, "germanykit.js:65 fill"},
{(const void*)f239, "germanydom.js:35 r"},
{(const void*)f252, "alpsview.js:14 r"},
{(const void*)f293, "germanyland.js:84 dim15"}, {(const void*)w293, "germanyland.js:84 dim15"},
{(const void*)f407, "road.js:32 next3"},
{(const void*)f438, "road.js:174 seek"},
{(const void*)f472, "road.js:219 profile2"}, {(const void*)w472, "road.js:219 profile2"},
{(const void*)f563, "carart.js:1177 bow"},
{(const void*)f679, "carart.js:1447 rag"},
{(const void*)w717, "roadcars.js:99 function"},
{(const void*)f767, "figure.js:153 hand7"},
{(const void*)w770, "figure.js:156 function"},
{(const void*)w800, "figure.js:204 lid"},
{(const void*)w810, "figure.js:207 bread"},
{(const void*)w843, "figure.js:211 ball"},
{(const void*)w874, "figure.js:214 probe"},
{(const void*)w1027, "stationroom.js:89 function"},
{(const void*)f1063, "roadstop.js:27 lanes"},
{(const void*)g1275, "stationlocal.js:125 function"}, {(const void*)w1275, "stationlocal.js:125 function"},
{(const void*)w1316, "stationlocal.js:148 n"},
{(const void*)w1478, "stationwild.js:61 function"},
{(const void*)w1491, "stationwild.js:64 function"},
{(const void*)g1508, "stationrest.js:45 each"}, {(const void*)w1508, "stationrest.js:45 each"},
{(const void*)g1583, "stationmoonrest.js:11 leap"}, {(const void*)w1583, "stationmoonrest.js:11 leap"},
{(const void*)w1610, "stationmoonrest.js:35 function"},
{(const void*)w1793, "cloudpaint.js:28 heaps"},
{(const void*)w1804, "cloudpaint.js:191 f3"},
{(const void*)f1843, "weather.js:236 fromReport"},
{(const void*)f1856, "drift.js:13 here3"},
{(const void*)f1923, "groundwork.js:18 bare6"},
{(const void*)w1932, "groundwork.js:26 function"},
{(const void*)f2101, "roadview.js:357 wallOf"},
{(const void*)f2102, "roadview.js:359 frontwalls"},
{(const void*)w2162, "roadview.js:440 function"},
{(const void*)f2313, "roadview.js:725 on13"},
{(const void*)w2355, "roadview.js:822 function"},
{(const void*)f2370, "roadview.js:197 part2"},
{(const void*)w2484, "roadview.js:853 function"},
{(const void*)w2564, "nevadaview.js:111 function"},
{(const void*)w2602, "nevadaview.js:326 function"},
{(const void*)f2658, "nevadaland.js:131 r"}, {(const void*)w2658, "nevadaland.js:131 r"},
{(const void*)w2740, "nevadacity.js:161 function"},
{(const void*)f2771, "africalittles.js:106 Q6"}, {(const void*)w2771, "africalittles.js:106 Q6"},
{(const void*)f2868, "asiaview.js:116 karst"},
{(const void*)f2881, "asiaview.js:132 water3"},
{(const void*)w2941, "asiaplaces.js:52 function"},
{(const void*)w3085, "floridaview.js:332 function"},
{(const void*)f3124, "floridaplaces.js:112 callehouse"}, {(const void*)w3124, "floridaplaces.js:112 callehouse"},
{(const void*)w3182, "moontown.js:142 fig"},
{(const void*)w3184, "moontown.js:143 function"},
{(const void*)w3266, "mooncity.js:113 function"},
{(const void*)w3281, "mooncity.js:128 function"},
{(const void*)w3312, "mooncity.js:172 function"},
{(const void*)f3634, "japantokyo.js:164 villa_"}, {(const void*)w3634, "japantokyo.js:164 villa_"},
{(const void*)f3642, "japantokyo.js:174 hh"},
{(const void*)f3811, "coarse.js:44 towers2"},
{(const void*)f3991, "earth.js:98 damp"}, {(const void*)w3991, "earth.js:98 damp"},
{(const void*)f4091, "borewall.js:28 girth"},
{(const void*)f4135, "sites.js:298 digits"},
{(const void*)f4173, "sites.js:344 tape2"},
{(const void*)f4238, "stop.js:41 H6"},
{(const void*)f4328, "form3.js:156 p"},
{(const void*)f4378, "form3.js:172 box10"},
{(const void*)w4408, "form3.js:203 function"},
{(const void*)f4430, "houses.js:31 street7"},
{(const void*)f4553, "meet.js:91 wall3"}, {(const void*)w4553, "meet.js:91 wall3"},
{(const void*)w4573, "meet.js:122 function"},
{(const void*)f4653, "wetland.js:16 pond2"},
{(const void*)f4698, "skin.js:30 fade"},
{(const void*)w4798, "solid.js:70 f3"},
{(const void*)w4871, "solid.js:132 function"},
{(const void*)f4981, "rows.js:6 rowsOf"},
{(const void*)w4994, "moonview.js:28 function"},
{(const void*)f5023, "rear.js:27 lit7"},
{(const void*)f5065, "scene.js:200 limb5"},
{(const void*)w5111, "order.js:13 function"},
{(const void*)f5212, "builder.js:14 shelf"},
{(const void*)w5265, "builder.js:59 function"},
{(const void*)w5408, "career.js:426 function"},
{(const void*)w5411, "career.js:439 function"},
{(const void*)f5483, "career.js:768 settleIn"},
{(const void*)w5783, "shopollie.js:144 function"},
{(const void*)w5876, "shophome.js:64 function"},
{(const void*)w5994, "shopshed.js:208 function"},
{(const void*)w6002, "shopshed.js:219 function"},
{(const void*)w6015, "shopshed.js:233 function"},
{(const void*)w6023, "shopshed.js:240 function"},
{(const void*)w6105, "shoppaint.js:36 function"},
{(const void*)w6111, "shoppaint.js:47 function"},
{(const void*)f6118, "shopacts.js:14 wheels"}, {(const void*)w6118, "shopacts.js:14 wheels"},
{(const void*)w6137, "shopacts.js:39 function"},
{(const void*)w6336, "shopfilm.js:58 function"},
{(const void*)f6427, "main.js:509 go2"}, {(const void*)w6427, "main.js:509 go2"},
{(const void*)f6445, "main.js:602 hud"},
{(const void*)w6632, "draw.js:284 function"},
{(const void*)w6737, "dials2.js:145 live"},
{(const void*)w6951, "dials.js:145 lin"},
{(const void*)w6960, "dials.js:151 water"},
{(const void*)w7006, "dials.js:276 top"},
{(const void*)w7192, "clocks.js:17 v"},
{(const void*)w7200, "clocks.js:27 M"},
{(const void*)w7253, "clocks.js:211 function"},
{(const void*)w7294, "clocks.js:274 depth"},
{(const void*)w7336, "report.js:18 function"},
{(const void*)w7353, "report.js:42 function"},
{(const void*)w7359, "report.js:47 function"},
{(const void*)w7361, "report.js:47 function"},
{(const void*)w7412, "motion.js:18 calmer"},
{(const void*)w7489, "tunnelwall.js:24 niche"},
{(const void*)w7492, "built.js:11 lookOf"},
{(const void*)w7524, "sightnames.js:48 function"},
{(const void*)w7613, "germanyview.js:5 function"},
{(const void*)w7634, "germanyview.js:73 hallig"},
{(const void*)w7677, "germanchurches.js:12 gothic"},
{(const void*)w7703, "germanydom.js:10 arches"},
{(const void*)w7727, "germanydom.js:54 before"},
{(const void*)w7749, "germanydom.js:101 day"},
{(const void*)w7778, "pumproofs.js:33 bandsOf"},
{(const void*)w7832, "germanystation.js:53 roof"},
{(const void*)w8084, "germanyland.js:21 foothills"},
{(const void*)w8205, "germanylittles.js:43 fruitstall"},
{(const void*)w8207, "germanylittles.js:48 maytree"},
{(const void*)w8225, "germanylittles.js:80 pinkpipes"},
{(const void*)w8269, "europe.js:56 species"},
{(const void*)w8295, "roadlean.js:8 two2"},
{(const void*)w8436, "carart.js:1324 mix4"},
{(const void*)w8473, "roadfine.js:6 function"},
{(const void*)w8596, "roadfast.js:81 drop4"},
{(const void*)w8648, "roadsolid.js:37 turn"},
{(const void*)w8754, "roadround.js:36 ours"},
{(const void*)w8766, "traffic.js:25 wish"},
{(const void*)w8818, "traffic.js:197 function"},
{(const void*)w8832, "massif.js:11 at"},
{(const void*)w8878, "figure.js:51 under"},
{(const void*)w8887, "figure.js:60 sitguitar"},
{(const void*)w8909, "figure.js:82 heavy"},
{(const void*)w8994, "wildkin.js:9 between"},
{(const void*)w9004, "wildkin.js:92 function"},
{(const void*)w9020, "roadbeasts.js:34 ridge"},
{(const void*)w9164, "stationkinds.js:90 function"},
{(const void*)w9217, "roadstop.js:128 function"},
{(const void*)w9326, "stationplays.js:29 snack"},
{(const void*)g9374, "stationplays.js:106 function"}, {(const void*)w9374, "stationplays.js:106 function"},
{(const void*)w9421, "stationmoon.js:7 group5"},
{(const void*)w9438, "stationlife.js:45 function"},
{(const void*)w9534, "stationlife.js:174 function"},
{(const void*)w9880, "roadage.js:144 dab"},
{(const void*)w9898, "roadage.js:164 function"},
{(const void*)g10001, "clouds.js:143 relight"}, {(const void*)w10001, "clouds.js:143 relight"},
{(const void*)w10060, "wild.js:8 when"},
{(const void*)w10110, "wild.js:88 function"},
{(const void*)w10166, "weatherview.js:64 herd"},
{(const void*)w10543, "roadview.js:182 frac_"},
{(const void*)w10579, "alpssights.js:53 fivetowers"},
{(const void*)w10772, "alpslittles.js:40 applecrates"},
{(const void*)w10775, "alpslittles.js:45 wrestling"},
{(const void*)w10880, "nevadaview.js:62 rig"},
{(const void*)w11008, "nevadaland.js:9 flat3"},
{(const void*)w11041, "nevadaland.js:78 share"},
{(const void*)w11084, "nevadaregions.js:14 function"},
{(const void*)w11108, "nevadacanyon.js:29 function"},
{(const void*)w11213, "nevadasights.js:102 huntlodge"},
{(const void*)w11270, "nevadasights.js:163 function"},
{(const void*)w11301, "nevadalittles.js:34 saltphoto"},
{(const void*)w11337, "nevadalittles.js:87 busker"},
{(const void*)w11447, "nevadacity.js:51 function"},
{(const void*)w11476, "nevadacity.js:105 mulecorral"},
{(const void*)w11625, "africalittles.js:46 lions"},
{(const void*)w11653, "africalittles.js:67 donkeycart"},
{(const void*)w11800, "stalls.js:18 function"},
{(const void*)f11925, "asiaview.js:47 put7"},
{(const void*)f11999, "asiaview.js:278 sail2"},
{(const void*)w12057, "asiaview.js:368 netmenders"},
{(const void*)w12068, "asiaview.js:422 function"},
{(const void*)w12130, "asiaplaces.js:185 function"},
{(const void*)w12137, "asiaplaces.js:193 greattemple"},
{(const void*)w12164, "asiaplaces.js:218 verge3"},
{(const void*)w12226, "africaplaces.js:130 whales"},
{(const void*)w12247, "africaplaces.js:150 ksar"},
{(const void*)w12268, "africaplaces.js:174 seaweed"},
{(const void*)w12375, "africa.js:148 species"},
{(const void*)w12482, "asia.js:36 without2"},
{(const void*)f12567, "floridaview.js:154 wave"},
{(const void*)w12734, "floridaplaces.js:89 person2"},
{(const void*)w12775, "floridaplaces.js:183 brickfort"},
{(const void*)w12782, "floridaplaces.js:194 feedstore"},
{(const void*)w12785, "floridaplaces.js:197 springpool"},
{(const void*)w12833, "floridaplaces.js:238 function"},
{(const void*)w12888, "floridacity.js:7 kindOf5"},
{(const void*)w12915, "floridacity.js:52 function"},
{(const void*)w12923, "florida.js:5 fair3"},
{(const void*)w12988, "moonlock.js:12 function"},
{(const void*)w13013, "moonplace.js:26 underAt"},
{(const void*)w13167, "moontown.js:115 icecream"},
{(const void*)w13315, "moonsights.js:15 printer"},
{(const void*)w13344, "moonstation.js:34 rock"},
{(const void*)w13360, "moonstation.js:72 roof"},
{(const void*)w13432, "dreamview.js:157 samples"},
{(const void*)w13474, "japankit.js:16 ginkgo"},
{(const void*)w13682, "japanplaces.js:65 fishmarket"},
{(const void*)w13873, "japanview.js:18 road5"},
{(const void*)w13941, "track.js:37 spot"},
{(const void*)w13943, "track.js:41 near"},
{(const void*)w13982, "stamps.js:44 function"},
{(const void*)w14257, "sites.js:119 crowdOn"},
{(const void*)f14269, "sites.js:137 each4"},
{(const void*)f14415, "close.js:27 at15"},
{(const void*)w14523, "moon.js:113 function"},
{(const void*)f14561, "moon.js:139 off3"},
{(const void*)f14582, "moon.js:155 at15"}, {(const void*)w14582, "moon.js:155 at15"},
{(const void*)w14719, "form3.js:92 without3"},
{(const void*)w14821, "lines.js:14 free"},
{(const void*)w14833, "skyline.js:8 asia"},
{(const void*)w14853, "scene.js:31 put"},
{(const void*)w14920, "scene.js:148 water"},
{(const void*)w14992, "scene.js:213 function"},
{(const void*)w15004, "scene.js:224 function"},
{(const void*)w15011, "scene.js:225 function"},
{(const void*)w15063, "scene.js:282 function"},
{(const void*)f15182, "scene.js:438 band7"},
{(const void*)w15231, "pen.js:19 span6"},
{(const void*)w15266, "solid.js:4 css5"},
{(const void*)w15315, "traffic.js:91 nose"},
{(const void*)w15349, "traffic.js:159 bigear"},
{(const void*)w15433, "traffic.js:298 keip"},
{(const void*)w15458, "traffic.js:359 back"},
{(const void*)w15612, "traffic.js:633 regolith"},
{(const void*)w15676, "eight.js:58 front"},
{(const void*)w15679, "eight.js:95 draw"},
{(const void*)w15764, "young.js:27 vent3"},
{(const void*)w15795, "young.js:294 front"},
{(const void*)w15878, "street.js:197 bonnet"},
{(const void*)w15923, "icons.js:4 function"},
{(const void*)w15929, "icons.js:11 pane8"},
{(const void*)w15938, "icons.js:27 rim3"},
{(const void*)w15942, "icons.js:40 arc"},
{(const void*)f16061, "cars3.js:459 q2"},
{(const void*)w16100, "cars2.js:385 draw"},
{(const void*)f16145, "hoods.js:18 row7"},
{(const void*)w16150, "hoods.js:27 jets"},
{(const void*)w16294, "maker.js:22 step"},
{(const void*)w16361, "herd.js:29 throws"},
{(const void*)w16572, "view.js:61 function"},
{(const void*)w16591, "view.js:78 function"},
{(const void*)w16749, "icons.js:22 door"},
{(const void*)w16751, "icons.js:34 door"},
{(const void*)w16810, "cab.js:44 tone"},
{(const void*)w16813, "cab.js:45 layers"},
{(const void*)w16835, "glass.js:3 function"},
{(const void*)w16860, "heat.js:5 SOFT6"},
{(const void*)w16871, "scene.js:21 P15"},
{(const void*)w16875, "scene.js:87 function"},
{(const void*)w16899, "scene.js:141 heads"},
{(const void*)w16959, "scene.js:356 driver"},
{(const void*)w17052, "scene.js:685 flames"},
{(const void*)w17152, "strip.js:22 ahead"},
{(const void*)w17229, "profile.js:18 copy"},
{(const void*)w17245, "garage.js:32 beside6"},
{(const void*)w17281, "garage.js:80 setup"},
{(const void*)w17305, "crowd.js:28 worry"},
{(const void*)w17338, "crowd.js:164 tick"},
{(const void*)w17388, "crowd.js:269 chain"},
{(const void*)w17394, "crowd.js:278 function"},
{(const void*)w17395, "crowd.js:278 function"},
{(const void*)w17447, "surroundlife.js:43 function"},
{(const void*)w17506, "surroundlife.js:105 function"},
{(const void*)w17618, "surroundlife.js:210 function"},
{(const void*)w17686, "surround.js:84 function"},
{(const void*)w17740, "surround.js:141 function"},
{(const void*)w17757, "surround.js:160 function"},
{(const void*)w17767, "surround.js:163 function"},
{(const void*)w17779, "surround.js:166 function"},
{(const void*)w18086, "announcer.js:104 function"},
{(const void*)w18110, "announcer.js:128 way"},
{(const void*)w18124, "stage.js:35 function"},
{(const void*)w18170, "stage.js:144 function"},
{(const void*)f18327, "roaddock.js:49 eye4"},
{(const void*)w18339, "roadaid.js:55 constructor"},
{(const void*)w18354, "tour.js:17 function"},
{(const void*)w18389, "tour.js:67 function"},
{(const void*)w18469, "tour.js:238 function"},
{(const void*)w18523, "hello.js:31 function"},
{(const void*)w18653, "story.js:75 lines"},
{(const void*)w18719, "story.js:199 tease"},
{(const void*)w18812, "story.js:353 only"},
{(const void*)w18815, "story.js:359 ask"},
{(const void*)w18832, "story.js:384 then"},
{(const void*)w18840, "story.js:402 then"},
{(const void*)w18882, "story.js:481 function"},
{(const void*)w18910, "story.js:592 lineId"},
{(const void*)w18952, "career.js:166 edgeOf4"},
{(const void*)w19007, "career.js:249 function"},
{(const void*)w19021, "career.js:298 function"},
{(const void*)w19131, "career.js:496 function"},
{(const void*)w19194, "career.js:556 function"},
{(const void*)w19339, "career.js:920 refsOf"},
{(const void*)w19345, "career.js:950 cond"},
{(const void*)w19396, "career.js:1003 function"},
{(const void*)w19531, "careerrun.js:59 far"},
{(const void*)w19586, "shoprudy.js:62 function"},
{(const void*)w19630, "shopcar.js:13 function"},
{(const void*)w19639, "shopcar.js:35 function"},
{(const void*)w19674, "shopmarta.js:48 lifting"},
{(const void*)w19717, "shopollie.js:1 lathe"},
{(const void*)w19836, "shopollie.js:148 function"},
{(const void*)w19851, "shopollie.js:178 function"},
{(const void*)w19854, "shopollie.js:179 at"},
{(const void*)w19909, "shophome.js:1 fits"},
{(const void*)w20018, "shophome.js:77 function"},
{(const void*)w20048, "shophome.js:97 function"},
{(const void*)w20149, "shopshed.js:57 function"},
{(const void*)w20202, "shopshed.js:111 at"},
{(const void*)w20224, "shopshed.js:160 dropped"},
{(const void*)w20313, "shoplife.js:25 function"},
{(const void*)w20426, "shopvoice.js:41 function"},
{(const void*)w20526, "shop.js:56 h"},
{(const void*)w20581, "shop.js:107 function"},
{(const void*)w20599, "shopview.js:16 constructor"},
{(const void*)f20644, "shopdeal.js:16 has10"},
{(const void*)w20708, "shopbig.js:48 function"},
{(const void*)w20798, "firstplaces.js:77 live"},
{(const void*)w20880, "firstevening.js:51 show"},
{(const void*)w21010, "tin.js:75 bake"},
{(const void*)w21236, "weekcard.js:155 film"},
{(const void*)w21256, "weekcard.js:173 back"},
{(const void*)w21333, "storyart.js:30 chainlink"},
{(const void*)w21336, "storyart.js:32 function"},
{(const void*)w21351, "storyart.js:42 table9"},
{(const void*)w21358, "storyart.js:56 function"},
{(const void*)w21455, "storyart.js:116 live"},
{(const void*)w21586, "storyart.js:185 function"},
{(const void*)w21607, "storyart.js:190 what"},
{(const void*)w21725, "storyart.js:231 function"},
{(const void*)w21736, "storyart.js:250 skip"},
{(const void*)w21750, "storyart.js:273 function"},
{(const void*)w21774, "storyview.js:65 point"},
{(const void*)w21792, "careerview.js:65 bars6"},
{(const void*)w21838, "careerview.js:122 race"},
{(const void*)w21885, "careerview.js:178 function"},
{(const void*)w21916, "careerview.js:203 function"},
{(const void*)w22000, "main.js:14 $"},
{(const void*)w22149, "main.js:292 easy"},
{(const void*)w22191, "main.js:326 cycBox"},
{(const void*)w22226, "main.js:369 to"},
{(const void*)f22259, "main.js:394 nameOf2"},
{(const void*)w22300, "main.js:420 rumbleAsk"},
{(const void*)w22343, "main.js:452 function"},
{(const void*)w22368, "main.js:471 function"},
{(const void*)w22407, "main.js:524 named"},
{(const void*)w22469, "main.js:552 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
