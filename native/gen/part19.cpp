#include "game.hpp"
// function 8558
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t148 = listOf(c[0]); Value k_7514 = element(t148, 0.0); Value p_7515 = element(t148, 1.0); 
return ({ const bool t149 = (less(p_7515, Value(0.0), 1) && less(p_7515, Value(1.0), 0)); !t149 ? Value(t149) : element(G.SHAPES_236, k_7514); });
}
// gust 9719
Value f63(Value s2_7850, double n3_7851, double way3_7852, double seed2_7853, Value f3_7854) { Globals& G = *now_; 
{ Box* j_7855 = box(Value(0.0));
for (bool t633 = false;; t633 = true) { if (t633) { j_7855 = box(j_7855->v); (j_7855->v = Value((num(j_7855->v) + 1.0)));
 } if (!less(j_7855->v, Value(n3_7851), 0)) break;
{
double pace5_7856 = (0.72 + (0.56 * num(({ const Value t634[] = {Value(seed2_7853), j_7855->v, Value(1.0)}; call(G.hash_228, undefined, t634, uint32_t(3)); })))); Value p_7857 = ({ double t638 = ({ double t636 = (num(s2_7850) * pace5_7856); (t636 / (way3_7852 * (0.85 + (0.4 * num(({ const Value t635[] = {Value(seed2_7853), j_7855->v, Value(2.0)}; call(G.hash_228, undefined, t635, uint32_t(3)); })))))); }); add(Value(t638), ({ const Value t637[] = {Value(seed2_7853), j_7855->v, Value(3.0)}; call(G.hash_228, undefined, t637, uint32_t(3)); })); }); double k_7858 = std::floor(num(p_7857));
(void)({ const Value t639[] = {Value((num(p_7857) - k_7858)), Value(pace5_7856), Value(function(w64, "", 1, {Value(seed2_7853), Value(reinterpret_cast<uint64_t>(j_7855), 0), Value(k_7858)}, 2)), j_7855->v}; call(f3_7854, undefined, t639, uint32_t(4)); });
}
} }
return undefined;
}
// ellipse 10521
Value w119(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8231 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8221 = c.fn->held_()[1];  Value x_8296 = c[0]; Value y_8297 = c[1]; Value r_8298 = c[2]; Value s2_8299 = c[3]; Value t_8300 = c[4]; Value a2_8301 = c[5]; Value b_8302 = c[6]; Value q2_8303 = c[7]; 
(void)({ const Value t1203 = get(get(NEW_8231->v, NM(175), SITE(822)), NM(126), SITE(823)); ({ const Value t1204[] = {self, x_8296, y_8297, r_8298, s2_8299, t_8300, a2_8301, b_8302, q2_8303}; invoke(t1203, NM(241), SITE(824), t1204, uint32_t(9)); }); });
(void)({ const Value t1205 = get(own9_8221, NM(175), SITE(825)); ({ const Value t1206[] = {self, x_8296, y_8297, r_8298, s2_8299, t_8300, a2_8301, b_8302, q2_8303}; invoke(t1205, NM(241), SITE(826), t1206, uint32_t(9)); }); });
return undefined;
}
// shift 10606
Value w132(const Call& c) { (void)c;   Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8370 = c[0]; Value f3_8371 = c[1]; 
(void)(ox_8365->v = add(ox_8365->v, a2_8370));
(void)call(f3_8371, undefined, nullptr, uint32_t(0));
(void)(ox_8365->v = Value((num(ox_8365->v) - num(a2_8370))));
return undefined;
}
// function 22224
Value w517(const Call& c) { (void)c;     Value a2_11074 = c[0]; Value e_11075 = c[1]; 
return add(a2_11074, element(e_11075, 1.0));
}
// function 26532
Value w568(const Call& c) { (void)c;     Value q2_11521 = c[0]; 
return element(q2_11521, 0.0);
}
// banana 26951
Value w595(const Call& c) { (void)c;   const Value tint4_11572 = c.fn->held_()[0]; const Value c2_11569 = c.fn->held_()[1]; const Value x_11580 = c.fn->held_()[2]; const Value y_11581 = c.fn->held_()[3];   
(void)({ const Value t8289 = ({ const Value t8288[] = {TX(397)}; call(tint4_11572, undefined, t8288, uint32_t(1)); }); set(c2_11569, NM(173), t8289, SITE(5713)); t8289; });
(void)({ const double t8290 = 0.04; set(c2_11569, NM(177), Value(t8290), SITE(5714)); t8290; });
(void)({ const Value t8291 = c2_11569; invoke(t8291, NM(174), SITE(5715), nullptr, uint32_t(0)); });
(void)({ const Value t8292 = c2_11569; ({ const Value t8293[] = {add(x_11580, Value(0.02)), add(y_11581, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t8292, NM(190), SITE(5716), t8293, uint32_t(5)); }); });
(void)({ const Value t8294 = c2_11569; invoke(t8294, NM(178), SITE(5717), nullptr, uint32_t(0)); });
return undefined;
}
// function 29650
Value w751(const Call& c) { (void)c;   Box* c2_12334 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_12346 = c.fn->held_()[1]; Box* A3_12358 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_12339 = c.fn->held_()[3]; const Value f3_12383 = c.fn->held_()[4];  Value g_12384 = c[0]; 
Value k_12385 = c2_12334->v;
(void)(A3_12358->v = (equal(g_12384, c2_12334->v) ? al_12346 : Value(1.0)));
(void)(c2_12334->v = g_12384);
(void)({ const Value t11622 = K_12339; ({ const Value t11623[] = {g_12384}; invoke(t11622, NM(126), SITE(7518), t11623, uint32_t(1)); }); });
(void)call(f3_12383, undefined, nullptr, uint32_t(0));
(void)(c2_12334->v = k_12385);
(void)({ const Value t11624 = K_12339; ({ const Value t11625[] = {k_12385}; invoke(t11624, NM(126), SITE(7519), t11625, uint32_t(1)); }); });
return undefined;
}
// r 31134
Value w793(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_12748 = c.fn->held_()[0];  Value l_12773 = restArgs(c, 0); 
return ({ Arr* t12998 = array(2); t12998->push(seed2_12748); spread(t12998, l_12773); const Value t12998r = call(G.hash2_1212, undefined, t12998->a, uint32_t(t12998->n)); keep(t12998); t12998r; });
}
// function 32818
Value w902(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_13352 = c.fn->held_()[0]; const Value P15_13353 = c.fn->held_()[1]; const Value warm16_13358 = c.fn->held_()[2]; const Value i_13341 = c.fn->held_()[3];  Value K2_13380 = c[0]; Value B13_13381 = c[1]; 
return ({ const Value t14046 = ({ const Value t14045 = get(look7_13352, NM(462), SITE(9155)); truthy(t14045) ? t14045 : G.house_6412; }); ({ const Value t14047[] = {K2_13380, B13_13381, look7_13352, P15_13353, warm16_13358, i_13341, G.WC_1262}; call(t14046, undefined, t14047, uint32_t(7)); }); });
}
// function 32844
Value w909(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_13353 = c.fn->held_()[0];  Value B13_13398 = c[0]; 
for (Walk t14101(listed({listed({Value((G.BIN_1264 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_1264 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t14101.next();) { const Value t14102 = listOf(t14101.now()); Value x_13399 = element(t14102, 0.0); Value col_13400 = element(t14102, 1.0);
{
(void)({ const Value t14103 = B13_13398; ({ const Value t14104[] = {x_13399, Value(0.0), Value(0.42), Value(0.84), ({ const Value t14105[] = {col_13400}; call(P15_13353, undefined, t14105, uint32_t(1)); })}; invoke(t14103, NM(229), SITE(9178), t14104, uint32_t(5)); }); });
(void)({ const Value t14106 = B13_13398; ({ const Value t14107[] = {listed({listed({Value((num(x_13399) - 0.04)), Value(0.84)}), listed({add(x_13399, Value(0.04)), Value(1.0)}), listed({add(x_13399, Value(0.38)), Value(1.0)}), listed({add(x_13399, Value(0.46)), Value(0.84)})}), ({ const Value t14108[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_13353, undefined, t14108, uint32_t(1)); })}; invoke(t14106, NM(293), SITE(9179), t14107, uint32_t(2)); }); });
}
}
return undefined;
}
// hop 33098
static Sleeper g938(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13547 = c[0]; Value a2_13548 = c[1]; Value x_13549 = c[2]; Value t14423 = c[3]; if (t14423.undef()) t14423 = Value(0.0); Value up6_13550 = t14423; Value t14424 = c[4]; if (t14424.undef()) t14424 = Value(0.3); Value h4_13551 = t14424; 
Value x02_13552 = get(a2_13548, NM(7), SITE(9382)); Value u0_13553 = ({ const Value t14425 = get(a2_13548, NM(665), SITE(9383)); truthy(t14425) ? t14425 : Value(0.0); }); double T5_13554 = ((0.3 + (0.28 * std::sqrt(num(h4_13551)))) + (0.09 * std::fabs((num(x_13549) - num(x02_13552)))));
if ((std::fabs((num(x_13549) - num(x02_13552))) > 0.05)) {
(void)({ const double t14426 = (less(x_13549, x02_13552, 0) ? (-1.0) : 1.0); set(a2_13548, NM(139), Value(t14426), SITE(9384)); t14426; });
}
(void)({ const Value t14427 = a2_13548; invoke(t14427, NM(541), SITE(9385), nullptr, uint32_t(0)); });
(void)({ const double t14428 = 0.0; set(a2_13548, NM(790), Value(t14428), SITE(9386)); t14428; });
double t_13555 = 0.0;
while ((t_13555 < T5_13554)) {
{
(void)(t_13555 = Jmin(T5_13554, num(({ double t14429 = t_13555; add(Value(t14429), (co_await Rest{undefined})); }))));
double u_13556 = (t_13555 / T5_13554); double v_13557 = ({ double t14431 = ({ double t14430 = (num(up6_13550) - num(u0_13553)); (t14430 + ((4.0 * num(h4_13551)) * (1.0 - (2.0 * u_13556)))); }); (t14431 / Jmax(0.5, (std::fabs((num(x_13549) - num(x02_13552))) + 0.3))); });
(void)({ const Value t14432 = add(x02_13552, Value(((num(x_13549) - num(x02_13552)) * u_13556))); set(a2_13548, NM(7), t14432, SITE(9387)); t14432; });
(void)({ const double t14434 = Jmax(0.0, num(({ Value t14433 = add(u0_13553, Value(((num(up6_13550) - num(u0_13553)) * u_13556))); add(t14433, Value((((4.0 * num(h4_13551)) * u_13556) * (1.0 - u_13556)))); }))); set(a2_13548, NM(665), Value(t14434), SITE(9388)); t14434; });
(void)({ const double t14435 = Jmax(0.01, u_13556); set(a2_13548, NM(510), Value(t14435), SITE(9389)); t14435; });
(void)({ const double t14436 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_13557) * 0.6))) * num(get(a2_13548, NM(139), SITE(9390)))); set(a2_13548, NM(184), Value(t14436), SITE(9391)); t14436; });
}
}
(void)({ const Value t14437 = up6_13550; set(a2_13548, NM(665), t14437, SITE(9392)); t14437; });
(void)({ const Value t14438 = ({ 0.0; undefined; }); set(a2_13548, NM(510), t14438, SITE(9393)); t14438; });
(void)({ const double t14439 = 0.0; set(a2_13548, NM(184), Value(t14439), SITE(9394)); t14439; });
co_return undefined;
}
Value w938(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g938(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// local 33272
Value f939(Value P15_13558) { Globals& G = *now_; 
Value E2_13559 = listed({TX(35), TX(42)}); Value EU_13560 = listed({TX(35)}); Value AL_13561 = listed({TX(42)}); Value NV3_13562 = listed({TX(34)}); Value FL_13563 = listed({TX(33)}); Value AS2_13564 = listed({TX(74)}); Value AF_13565 = listed({TX(57)}); Value JP_13566 = listed({TX(136)}); Value MO_13567 = listed({TX(59)});
(void)({ const Value t14440[] = {TX(709), Value(0.0), made(SHAPE(115), {listed({TX(710), TX(351), TX(711)}), E2_13559, TX(712), Value(4.6), Value(9.0)}), call(G.picnic_1288, undefined, nullptr, uint32_t(0))}; call(P15_13558, undefined, t14440, uint32_t(4)); });
(void)({ const Value t14441[] = {TX(713), Value(0.0), made(SHAPE(116), {E2_13559, listed({TX(712), TX(66)}), Value(2.6)}), ({ const Value t14442[] = {listed({TX(39), TX(714), TX(715)}), listed({listed({TX(389), Value(2.0), Value(3.0), made(SHAPE(117), {TX(664), TX(716), Value((-30.0))})}), listed({TX(717), Value(8.0), Value(14.0), made(SHAPE(118), {TX(664)})}), listed({TX(718), Value(8.0), Value(14.0), made(SHAPE(118), {TX(719)})}), listed({TX(717), Value(6.0), Value(10.0), made(SHAPE(118), {TX(664)})})})}; call(G.steps_1281, undefined, t14442, uint32_t(2)); })}; call(P15_13558, undefined, t14441, uint32_t(4)); });
(void)({ const Value t14443[] = {TX(720), Value(0.0), made(SHAPE(119), {listed({TX(35), TX(42), TX(34), TX(33), TX(74), TX(57), TX(136)}), TX(721), TX(40), Value(3.5), Value(10.0)}), ({ const Value t14444[] = {listed({TX(722), TX(715)}), listed({listed({TX(202), Value(3.0), Value(3.5), made(SHAPE(117), {TX(723), TX(724), Value((-22.0))})}), listed({TX(202), Value(3.0), Value(3.5), made(SHAPE(117), {TX(723), TX(724), Value((-22.0))})}), listed({TX(725), Value(2.0), Value(3.0)}), listed({TX(202), Value(3.0), Value(3.5), made(SHAPE(117), {TX(723), TX(724), Value((-22.0))})})})}; call(G.steps_1281, undefined, t14444, uint32_t(2)); })}; call(P15_13558, undefined, t14443, uint32_t(4)); });
(void)({ const Value t14445[] = {TX(726), Value(0.0), made(SHAPE(120), {listed({TX(710), TX(351)}), E2_13559, TX(66)}), ({ const Value t14446[] = {TX(727), listed({listed({TX(718), Value(10.0), Value(20.0), made(SHAPE(121), {TX(726), TX(728)})}), listed({TX(729), Value(1.5), Value(2.0)})}), made(SHAPE(122), {TX(730)})}; call(G.steps_1281, undefined, t14446, uint32_t(3)); })}; call(P15_13558, undefined, t14445, uint32_t(4)); });
(void)({ const Value t14447[] = {TX(731), Value(0.0), made(SHAPE(123), {listed({TX(710), TX(351)}), E2_13559, TX(66), TX(40)}), ({ const Value t14448[] = {listed({TX(732), TX(722), TX(715)}), listed({listed({TX(718), Value(9.0), Value(16.0), made(SHAPE(121), {TX(733), TX(734)})}), listed({TX(735), Value(1.5), Value(2.0), made(SHAPE(118), {TX(736)})}), listed({TX(717), Value(5.0), Value(8.0), made(SHAPE(118), {TX(737)})})}), made(SHAPE(122), {TX(730)})}; call(G.steps_1281, undefined, t14448, uint32_t(3)); })}; call(P15_13558, undefined, t14447, uint32_t(4)); });
(void)({ const Value t14449[] = {TX(738), Value(1.0), made(SHAPE(116), {({ Arr* t14450 = array(2); spread(t14450, E2_13559); t14450->push(TX(33)); Value{t14450}; }), listed({TX(712), TX(721)}), Value(4.0)}), Value(function(w940, "", 1, {}, 0))}; call(P15_13558, undefined, t14449, uint32_t(4)); });
(void)({ const Value t14451[] = {TX(739), Value(1.0), made(SHAPE(116), {({ Arr* t14452 = array(2); spread(t14452, E2_13559); t14452->push(TX(57)); Value{t14452}; }), listed({TX(712), TX(721), TX(702)}), Value(4.0)}), Value(function(w941, "", 1, {}, 0))}; call(P15_13558, undefined, t14451, uint32_t(4)); });
(void)({ const Value t14453[] = {TX(740), Value(1.0), made(SHAPE(124), {({ Arr* t14454 = array(3); spread(t14454, E2_13559); t14454->push(TX(57)); t14454->push(TX(34)); Value{t14454}; }), listed({TX(721), TX(702)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w942, "", 1, {}, 0))}; call(P15_13558, undefined, t14453, uint32_t(4)); });
(void)({ const Value t14455[] = {TX(741), Value(0.0), made(SHAPE(125), {E2_13559, TX(66), TX(40), Value(true)}), Value(function(w950, "", 1, {}, 0))}; call(P15_13558, undefined, t14455, uint32_t(4)); });
(void)({ const Value t14456[] = {TX(349), Value(0.0), made(SHAPE(126), {E2_13559, TX(742), Value(1.0), TX(743)}), Value(function(w951, "", 1, {}, 0))}; call(P15_13558, undefined, t14456, uint32_t(4)); });
(void)({ const Value t14457[] = {TX(744), Value(0.0), made(SHAPE(127), {E2_13559, listed({TX(702), TX(712), TX(721)}), Value(1.0), Value(true)}), Value(function(w952, "", 1, {}, 0))}; call(P15_13558, undefined, t14457, uint32_t(4)); });
(void)({ const Value t14458[] = {TX(745), Value(0.0), made(SHAPE(128), {E2_13559, listed({TX(66), TX(712)}), Value(3.0), Value(14.0)}), Value(function(w957, "", 1, {}, 0))}; call(P15_13558, undefined, t14458, uint32_t(4)); });
(void)({ const Value t14459[] = {TX(746), Value(1.0), made(SHAPE(128), {EU_13560, TX(712), Value(4.0), Value(21.0)}), Value(function(w958, "", 1, {}, 0))}; call(P15_13558, undefined, t14459, uint32_t(4)); });
(void)({ const Value t14460[] = {TX(747), Value(0.0), made(SHAPE(116), {({ Arr* t14461 = array(3); spread(t14461, E2_13559); t14461->push(TX(34)); t14461->push(TX(33)); Value{t14461}; }), listed({TX(712), TX(66)}), Value(5.5)}), Value(function(w959, "", 1, {}, 0))}; call(P15_13558, undefined, t14460, uint32_t(4)); });
(void)({ const Value t14462[] = {TX(748), Value(1.0), made(SHAPE(116), {({ Arr* t14463 = array(2); spread(t14463, E2_13559); t14463->push(TX(57)); Value{t14463}; }), listed({TX(712), TX(702)}), Value(8.0)}), Value(function(w964, "", 1, {}, 0))}; call(P15_13558, undefined, t14462, uint32_t(4)); });
(void)({ const Value t14464[] = {TX(749), Value(0.0), made(SHAPE(129), {E2_13559, TX(721), Value(1.0), Value(true)}), ({ const Value t14465[] = {TX(727), listed({listed({TX(735), Value(6.0), Value(10.0), made(SHAPE(118), {TX(750)})}), listed({TX(751), Value(2.0), Value(4.0)}), listed({TX(735), Value(5.0), Value(8.0), made(SHAPE(118), {TX(750)})}), listed({TX(752), Value(1.5), Value(2.0), made(SHAPE(130), {TX(752)})})})}; call(G.steps_1281, undefined, t14465, uint32_t(2)); })}; call(P15_13558, undefined, t14464, uint32_t(4)); });
(void)({ const Value t14466[] = {TX(753), Value(0.0), made(SHAPE(131), {listed({TX(710), TX(351), TX(711), TX(754)}), E2_13559, TX(66), Value(5.0), Value(true), Value(3.4), Value(function(w967, "when", 1, {}, 2))}), ({ const Value t14467[] = {made(SHAPE(132), {made(SHAPE(133), {TX(755), TX(756), Value(1.0), listed({TX(755), TX(757)})}), TX(758), TX(664), TX(727)}), TX(717)}; call(G.stall_1284, undefined, t14467, uint32_t(2)); })}; call(P15_13558, undefined, t14466, uint32_t(4)); });
(void)({ const Value t14468[] = {TX(759), Value(1.0), made(SHAPE(134), {({ Arr* t14469 = array(2); spread(t14469, E2_13559); t14469->push(TX(33)); Value{t14469}; }), TX(742), Value(1.0), Value(17.0), TX(743)}), Value(function(w968, "", 1, {}, 0))}; call(P15_13558, undefined, t14468, uint32_t(4)); });
(void)({ const Value t14470[] = {TX(760), Value(2.0), made(SHAPE(116), {E2_13559, listed({TX(712), TX(66)}), Value(4.0)}), ({ const Value t14471[] = {TX(761), made(SHAPE(135), {Value(0.8), TX(762)})}; call(G.oddPet_1286, undefined, t14471, uint32_t(2)); })}; call(P15_13558, undefined, t14470, uint32_t(4)); });
(void)({ const Value t14472[] = {TX(763), Value(2.0), made(SHAPE(116), {E2_13559, TX(712), Value(4.0)}), ({ const Value t14473[] = {TX(764), made(SHAPE(136), {Value(0.6), TX(765), Value(1.0)})}; call(G.oddPet_1286, undefined, t14473, uint32_t(2)); })}; call(P15_13558, undefined, t14472, uint32_t(4)); });
(void)({ const Value t14474[] = {TX(766), Value(1.0), made(SHAPE(137), {AL_13561, listed({TX(702), TX(712)}), Value(1.0)}), ({ const Value t14475[] = {TX(492), made(SHAPE(138), {Value(function(w974, "n", 1, {}, 2)), listed({TX(767), TX(768), TX(769)}), listed({TX(770), TX(492)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1282, undefined, t14475, uint32_t(2)); })}; call(P15_13558, undefined, t14474, uint32_t(4)); });
(void)({ const Value t14476[] = {TX(771), Value(1.0), made(SHAPE(139), {listed({TX(754), TX(772)}), AL_13561, listed({TX(712), TX(721), TX(66)}), Value(4.0), Value(true)}), Value(function(w975, "", 1, {}, 0))}; call(P15_13558, undefined, t14476, uint32_t(4)); });
(void)({ const Value t14477[] = {TX(773), Value(0.0), made(SHAPE(116), {AL_13561, listed({TX(712), TX(721)}), Value(4.0)}), Value(function(w980, "", 1, {}, 0))}; call(P15_13558, undefined, t14477, uint32_t(4)); });
(void)({ const Value t14478[] = {TX(774), Value(0.0), made(SHAPE(140), {AL_13561, listed({TX(721), TX(66)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t14479[] = {Value(function(w986, "", 1, {}, 2)), listed({listed({TX(775), Value(3.0), Value(3.5)}), listed({TX(717), Value(6.0), Value(9.0), made(SHAPE(118), {TX(664)})}), listed({TX(776), Value(2.0), Value(3.0), made(SHAPE(130), {TX(777)})})}), made(SHAPE(141), {TX(669), Value(0.0)})}; call(G.steps_1281, undefined, t14479, uint32_t(3)); })}; call(P15_13558, undefined, t14478, uint32_t(4)); });
(void)({ const Value t14480[] = {TX(778), Value(2.0), made(SHAPE(142), {listed({TX(754)}), AL_13561, listed({TX(712), TX(702)}), Value(6.0)}), Value(function(w987, "", 1, {}, 0))}; call(P15_13558, undefined, t14480, uint32_t(4)); });
(void)({ const Value t14481[] = {TX(779), Value(2.0), made(SHAPE(142), {listed({TX(754), TX(351)}), AL_13561, listed({TX(712), TX(721)}), Value(3.0)}), ({ const Value t14482[] = {Value(function(w988, "", 1, {}, 2)), listed({listed({TX(780), Value(0.1), Value(0.2)}), listed({TX(781), Value(6.0), Value(9.0), made(SHAPE(143), {TX(782), Value((-14.0))})}), listed({TX(64), Value(3.0), Value(4.0)}), listed({TX(776), Value(2.0), Value(3.0), made(SHAPE(130), {TX(777)})})})}; call(G.steps_1281, undefined, t14482, uint32_t(2)); })}; call(P15_13558, undefined, t14481, uint32_t(4)); });
(void)({ const Value t14483[] = {TX(783), Value(2.0), made(SHAPE(137), {AL_13561, listed({TX(721), TX(712)}), Value(1.0)}), ({ const Value t14484[] = {TX(520), made(SHAPE(144), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1282, undefined, t14484, uint32_t(2)); })}; call(P15_13558, undefined, t14483, uint32_t(4)); });
(void)({ const Value t14485[] = {TX(784), Value(1.0), made(SHAPE(145), {E2_13559, listed({TX(702), TX(712), TX(66)}), Value(1.0), Value(true), Value(true)}), Value(function(w989, "", 1, {}, 0))}; call(P15_13558, undefined, t14485, uint32_t(4)); });
(void)({ const Value t14486[] = {TX(785), Value(1.0), made(SHAPE(146), {E2_13559, listed({TX(712), TX(66)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t14487[] = {TX(786), made(SHAPE(147), {Value(0.25), listed({TX(787)}), Value(4.0)})}; call(G.beastBy_1282, undefined, t14487, uint32_t(2)); })}; call(P15_13558, undefined, t14486, uint32_t(4)); });
(void)({ const Value t14488[] = {TX(788), Value(1.0), made(SHAPE(148), {TX(789), E2_13559, listed({TX(66), TX(712)}), Value(6.0), Value(3.0)}), ({ const Value t14489[] = {made(SHAPE(149), {TX(39), made(SHAPE(150), {Value(2.0), TX(790), TX(791), ({ 0.0; undefined; })}), TX(788), TX(792), Value(false), TX(788), TX(793)})}; call(G.busker_1285, undefined, t14489, uint32_t(1)); })}; call(P15_13558, undefined, t14488, uint32_t(4)); });
(void)({ const Value t14490[] = {TX(794), Value(1.0), made(SHAPE(148), {TX(789), NV3_13562, listed({TX(66), TX(712)}), Value(6.5), Value(5.0)}), ({ const Value t14491[] = {made(SHAPE(151), {made(SHAPE(152), {Value(9.0), TX(795), Value(1.0), TX(457), TX(796), TX(797)}), TX(798), TX(799), TX(800), TX(801), Value(1.0)})}; call(G.busker_1285, undefined, t14491, uint32_t(1)); })}; call(P15_13558, undefined, t14490, uint32_t(4)); });
(void)({ const Value t14492[] = {TX(802), Value(2.0), made(SHAPE(148), {TX(789), NV3_13562, listed({TX(66), TX(712)}), Value(7.0), Value(5.0)}), Value(function(w990, "", 1, {}, 0))}; call(P15_13558, undefined, t14492, uint32_t(4)); });
(void)({ const Value t14493[] = {TX(803), Value(1.0), made(SHAPE(153), {TX(789), NV3_13562, listed({TX(66), TX(712)}), Value(4.5)}), ({ const Value t14494[] = {made(SHAPE(154), {TX(804), made(SHAPE(118), {({ 0.0; undefined; })}), TX(805), TX(806), Value(false), TX(803), Value(30.0), Value(60.0)})}; call(G.busker_1285, undefined, t14494, uint32_t(1)); })}; call(P15_13558, undefined, t14493, uint32_t(4)); });
(void)({ const Value t14495[] = {TX(804), Value(0.0), made(SHAPE(116), {NV3_13562, listed({TX(66), TX(712)}), Value(2.4)}), ({ const Value t14496[] = {TX(804), listed({listed({TX(807), Value(4.0), Value(7.0)}), listed({TX(808), Value(8.0), Value(16.0), made(SHAPE(118), {TX(809)})}), listed({TX(810), Value(1.0), Value(1.5)}), listed({TX(725), Value(3.0), Value(5.0)}), listed({TX(811), Value(0.5), Value(0.8), made(SHAPE(155), {TX(812), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1281, undefined, t14496, uint32_t(2)); })}; call(P15_13558, undefined, t14495, uint32_t(4)); });
(void)({ const Value t14497[] = {TX(813), Value(1.0), made(SHAPE(116), {NV3_13562, listed({TX(712), TX(702), TX(721)}), Value(5.0)}), Value(function(w1001, "", 1, {}, 0))}; call(P15_13558, undefined, t14497, uint32_t(4)); });
(void)({ const Value t14498[] = {TX(814), Value(2.0), made(SHAPE(116), {NV3_13562, TX(712), Value(6.0)}), Value(function(w1002, "", 1, {}, 0))}; call(P15_13558, undefined, t14498, uint32_t(4)); });
(void)({ const Value t14499[] = {TX(815), Value(1.0), made(SHAPE(137), {NV3_13562, listed({TX(712), TX(702), TX(721)}), Value(1.0)}), ({ const Value t14500[] = {TX(816), made(SHAPE(156), {Value(function(w1003, "n", 1, {}, 2)), listed({TX(817)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(818), TX(819)})})}; call(G.beastBy_1282, undefined, t14500, uint32_t(2)); })}; call(P15_13558, undefined, t14499, uint32_t(4)); });
(void)({ const Value t14501[] = {TX(820), Value(1.0), made(SHAPE(137), {NV3_13562, listed({TX(702), TX(712)}), Value(1.0)}), ({ const Value t14502[] = {TX(821), made(SHAPE(157), {Value(1.6), Value(2.0), listed({TX(821)}), Value((-20.0))})}; call(G.beastBy_1282, undefined, t14502, uint32_t(2)); })}; call(P15_13558, undefined, t14501, uint32_t(4)); });
(void)({ const Value t14503[] = {TX(822), Value(1.0), made(SHAPE(137), {NV3_13562, listed({TX(721), TX(712), TX(702)}), Value(1.0)}), ({ const Value t14504[] = {TX(822), made(SHAPE(158), {Value(3.4), Value(2.0)})}; call(G.beastBy_1282, undefined, t14504, uint32_t(2)); })}; call(P15_13558, undefined, t14503, uint32_t(4)); });
(void)({ const Value t14505[] = {TX(823), Value(2.0), made(SHAPE(128), {NV3_13562, listed({TX(712), TX(721)}), Value(4.0), Value(16.0)}), Value(function(w1004, "", 1, {}, 0))}; call(P15_13558, undefined, t14505, uint32_t(4)); });
(void)({ const Value t14506[] = {TX(824), Value(0.0), made(SHAPE(159), {NV3_13562, listed({TX(721), TX(66)}), Value(function(w1005, "when", 1, {}, 2))}), ({ const Value t14507[] = {TX(727), listed({listed({TX(825), Value(3.0), Value(5.0)}), listed({TX(735), Value(2.0), Value(3.0), made(SHAPE(118), {TX(826)})}), listed({TX(752), Value(1.5), Value(2.0), made(SHAPE(130), {TX(752)})}), listed({TX(729), Value(2.0), Value(3.0)})})}; call(G.steps_1281, undefined, t14507, uint32_t(2)); })}; call(P15_13558, undefined, t14506, uint32_t(4)); });
(void)({ const Value t14508[] = {TX(827), Value(0.0), made(SHAPE(160), {NV3_13562, TX(66), TX(40)}), ({ const Value t14509[] = {listed({TX(732), TX(804), TX(715)}), listed({listed({TX(718), Value(8.0), Value(14.0), made(SHAPE(121), {TX(733), TX(828)})}), listed({TX(717), Value(5.0), Value(9.0), made(SHAPE(161), {TX(737), TX(829)})})}), made(SHAPE(122), {TX(730)})}; call(G.steps_1281, undefined, t14509, uint32_t(3)); })}; call(P15_13558, undefined, t14508, uint32_t(4)); });
(void)({ const Value t14510[] = {TX(830), Value(0.0), made(SHAPE(116), {({ Arr* t14511 = array(2); spread(t14511, NV3_13562); t14511->push(TX(33)); Value{t14511}; }), TX(721), Value(4.0)}), Value(function(w1006, "", 1, {}, 0))}; call(P15_13558, undefined, t14510, uint32_t(4)); });
(void)({ const Value t14512[] = {TX(831), Value(2.0), made(SHAPE(116), {NV3_13562, listed({TX(66), TX(712)}), Value(3.4)}), Value(function(w1010, "", 1, {}, 0))}; call(P15_13558, undefined, t14512, uint32_t(4)); });
(void)({ const Value t14513[] = {TX(832), Value(1.0), made(SHAPE(116), {NV3_13562, listed({TX(712), TX(702)}), Value(3.0)}), ({ const Value t14514[] = {Value(function(w1014, "", 1, {}, 2)), listed({listed({TX(833), Value(2.0), Value(3.0)}), listed({TX(834), Value(6.0), Value(10.0), made(SHAPE(118), {TX(793)})}), listed({TX(835), Value(1.5), Value(2.0)}), listed({TX(836), Value(2.0), Value(3.0), made(SHAPE(155), {TX(782), Value((-14.0)), Value(0.4)})}), listed({TX(837), Value(2.0), Value(3.0)})})}; call(G.steps_1281, undefined, t14514, uint32_t(2)); })}; call(P15_13558, undefined, t14513, uint32_t(4)); });
(void)({ const Value t14515[] = {TX(838), Value(2.0), made(SHAPE(116), {NV3_13562, TX(66), Value(5.0)}), Value(function(w1015, "", 1, {}, 0))}; call(P15_13558, undefined, t14515, uint32_t(4)); });
(void)({ const Value t14516[] = {TX(839), Value(1.0), made(SHAPE(162), {({ Arr* t14517 = array(4); spread(t14517, FL_13563); t14517->push(TX(34)); t14517->push(TX(74)); t14517->push(TX(57)); Value{t14517}; }), listed({TX(721), TX(66), TX(712)}), Value(24.0), Value(3.0)}), Value(function(w1020, "", 1, {}, 0))}; call(P15_13558, undefined, t14516, uint32_t(4)); });
(void)({ const Value t14518[] = {TX(840), Value(0.0), made(SHAPE(163), {FL_13563, listed({TX(66), TX(721)}), Value(18.0)}), ({ const Value t14519[] = {Value(function(w1021, "", 1, {}, 2)), listed({listed({TX(717), Value(7.0), Value(12.0), made(SHAPE(121), {TX(664), TX(841)})}), listed({TX(842), Value(3.0), Value(5.0)}), listed({TX(63), Value(5.0), Value(9.0), made(SHAPE(118), {TX(63)})})}), made(SHAPE(122), {TX(730)})}; call(G.steps_1281, undefined, t14519, uint32_t(3)); })}; call(P15_13558, undefined, t14518, uint32_t(4)); });
(void)({ const Value t14520[] = {TX(843), Value(1.0), made(SHAPE(128), {FL_13563, listed({TX(712), TX(702)}), Value(7.0), Value(12.0)}), Value(function(w1022, "", 1, {}, 0))}; call(P15_13558, undefined, t14520, uint32_t(4)); });
(void)({ const Value t14521[] = {TX(844), Value(1.0), made(SHAPE(137), {FL_13563, listed({TX(712), TX(702), TX(721)}), Value(1.0)}), ({ const Value t14522[] = {TX(844), made(SHAPE(164), {Value(function(w1023, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1282, undefined, t14522, uint32_t(2)); })}; call(P15_13558, undefined, t14521, uint32_t(4)); });
(void)({ const Value t14523[] = {TX(845), Value(1.0), made(SHAPE(128), {({ Arr* t14524 = array(2); spread(t14524, FL_13563); t14524->push(TX(35)); Value{t14524}; }), listed({TX(66), TX(721)}), Value(4.0), Value(8.0)}), Value(function(w1024, "", 1, {}, 0))}; call(P15_13558, undefined, t14523, uint32_t(4)); });
(void)({ const Value t14525[] = {TX(846), Value(1.0), made(SHAPE(165), {FL_13563, TX(721), Value(1.0), TX(40)}), ({ const Value t14526[] = {TX(847), made(SHAPE(166), {Value(1.0)})}; call(G.roofBird_1283, undefined, t14526, uint32_t(2)); })}; call(P15_13558, undefined, t14525, uint32_t(4)); });
(void)({ const Value t14527[] = {TX(848), Value(0.0), made(SHAPE(167), {({ Arr* t14528 = array(2); spread(t14528, FL_13563); t14528->push(TX(35)); Value{t14528}; }), TX(721), Value(1.0), TX(40), Value(true)}), Value(function(w1025, "", 1, {}, 0))}; call(P15_13558, undefined, t14527, uint32_t(4)); });
(void)({ const Value t14529[] = {TX(641), Value(1.0), made(SHAPE(168), {({ Arr* t14530 = array(2); spread(t14530, FL_13563); t14530->push(TX(74)); Value{t14530}; }), listed({TX(66), TX(712), TX(721)}), Value(1.0), Value(16.0)}), ({ const Value t14531[] = {TX(641), made(SHAPE(158), {Value(0.5), Value(5.0)})}; call(G.beastBy_1282, undefined, t14531, uint32_t(2)); })}; call(P15_13558, undefined, t14529, uint32_t(4)); });
(void)({ const Value t14532[] = {TX(849), Value(0.0), made(SHAPE(127), {FL_13563, listed({TX(712), TX(721), TX(702)}), Value(1.0), Value(true)}), ({ const Value t14533[] = {TX(604), made(SHAPE(164), {Value(function(w1026, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1282, undefined, t14533, uint32_t(2)); })}; call(P15_13558, undefined, t14532, uint32_t(4)); });
(void)({ const Value t14534[] = {TX(850), Value(1.0), made(SHAPE(169), {TX(789), listed({TX(851)}), FL_13563, listed({TX(66), TX(712)}), Value(6.0), Value(14.0)}), ({ const Value t14535[] = {made(SHAPE(170), {TX(715), made(SHAPE(171), {Value(2.0), TX(852), TX(853), Value(1.0), ({ 0.0; undefined; })}), TX(854), TX(698), TX(850), TX(855)})}; call(G.busker_1285, undefined, t14535, uint32_t(1)); })}; call(P15_13558, undefined, t14534, uint32_t(4)); });
(void)({ const Value t14536[] = {TX(856), Value(1.0), made(SHAPE(148), {TX(789), FL_13563, listed({TX(66), TX(712)}), Value(5.5), Value(16.0)}), ({ const Value t14537[] = {made(SHAPE(170), {TX(762), made(SHAPE(172), {TX(857), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(798), TX(799), TX(856), TX(793)})}; call(G.busker_1285, undefined, t14537, uint32_t(1)); })}; call(P15_13558, undefined, t14536, uint32_t(4)); });
(void)({ const Value t14538[] = {TX(858), Value(0.0), made(SHAPE(128), {FL_13563, listed({TX(721), TX(66)}), Value(3.0), Value(17.0)}), ({ const Value t14539[] = {Value(function(w1027, "", 1, {}, 2)), listed({listed({TX(717), Value(6.0), Value(9.0), made(SHAPE(118), {TX(859)})}), listed({TX(860), Value(3.0), Value(5.0)}), listed({TX(861), Value(1.5), Value(2.0)})}), made(SHAPE(141), {TX(862), Value(0.0)})}; call(G.steps_1281, undefined, t14539, uint32_t(3)); })}; call(P15_13558, undefined, t14538, uint32_t(4)); });
(void)({ const Value t14540[] = {TX(863), Value(0.0), made(SHAPE(173), {({ Arr* t14541 = array(3); spread(t14541, FL_13563); t14541->push(TX(34)); t14541->push(TX(35)); Value{t14541}; }), listed({TX(721), TX(66)}), Value(3.0), Value(1.0)}), Value(function(w1028, "", 1, {}, 0))}; call(P15_13558, undefined, t14540, uint32_t(4)); });
(void)({ const Value t14542[] = {TX(864), Value(0.0), made(SHAPE(128), {FL_13563, listed({TX(66), TX(712)}), Value(4.0), Value(14.0)}), Value(function(w1030, "", 1, {}, 0))}; call(P15_13558, undefined, t14542, uint32_t(4)); });
(void)({ const Value t14543[] = {TX(865), Value(1.0), made(SHAPE(128), {FL_13563, TX(712), Value(5.0), Value(14.0)}), Value(function(w1038, "", 1, {}, 0))}; call(P15_13558, undefined, t14543, uint32_t(4)); });
(void)({ const Value t14544[] = {TX(866), Value(0.0), made(SHAPE(128), {FL_13563, listed({TX(721), TX(712)}), Value(3.0), Value(22.0)}), Value(function(w1039, "", 1, {}, 0))}; call(P15_13558, undefined, t14544, uint32_t(4)); });
(void)({ const Value t14545[] = {TX(867), Value(2.0), made(SHAPE(116), {FL_13563, listed({TX(66), TX(721)}), Value(3.0)}), Value(function(w1040, "", 1, {}, 0))}; call(P15_13558, undefined, t14545, uint32_t(4)); });
(void)({ const Value t14546[] = {TX(868), Value(1.0), made(SHAPE(128), {({ Arr* t14547 = array(3); spread(t14547, FL_13563); t14547->push(TX(34)); t14547->push(TX(57)); Value{t14547}; }), listed({TX(721), TX(712)}), Value(5.0), Value(14.0)}), Value(function(w1041, "", 1, {}, 0))}; call(P15_13558, undefined, t14546, uint32_t(4)); });
(void)({ const Value t14548[] = {TX(869), Value(0.0), made(SHAPE(116), {FL_13563, TX(721), Value(3.0)}), ({ const Value t14549[] = {Value(function(w1044, "", 1, {}, 2)), listed({listed({TX(511), Value(1.6), Value(2.0)}), listed({TX(62), Value(4.0), Value(6.0)}), listed({TX(836), Value(1.0), Value(1.5), made(SHAPE(174), {Value(0.3)})}), listed({TX(717), Value(5.0), Value(8.0), made(SHAPE(118), {TX(737)})})}), made(SHAPE(141), {TX(870), Value(0.0)})}; call(G.steps_1281, undefined, t14549, uint32_t(3)); })}; call(P15_13558, undefined, t14548, uint32_t(4)); });
(void)({ const Value t14550[] = {TX(871), Value(0.0), made(SHAPE(175), {FL_13563, TX(66), TX(872), Value(3.0)}), Value(function(w1045, "", 1, {}, 0))}; call(P15_13558, undefined, t14550, uint32_t(4)); });
(void)({ const Value t14551[] = {TX(873), Value(0.0), made(SHAPE(139), {listed({TX(874), TX(875), TX(876), TX(877)}), AS2_13564, TX(66), Value(5.0), Value(true)}), ({ const Value t14552[] = {made(SHAPE(176), {made(SHAPE(177), {TX(878), Value(1.0), TX(873), listed({TX(879), TX(472), TX(450)})}), TX(880), TX(881)})}; call(G.stall_1284, undefined, t14552, uint32_t(1)); })}; call(P15_13558, undefined, t14551, uint32_t(4)); });
(void)({ const Value t14553[] = {TX(882), Value(0.0), made(SHAPE(142), {listed({TX(874), TX(875), TX(876)}), AS2_13564, listed({TX(66), TX(721)}), Value(5.0)}), ({ const Value t14554[] = {made(SHAPE(178), {made(SHAPE(179), {TX(883), TX(882), listed({TX(884), TX(885), TX(450), TX(886)})}), TX(714), TX(887)})}; call(G.stall_1284, undefined, t14554, uint32_t(1)); })}; call(P15_13558, undefined, t14553, uint32_t(4)); });
(void)({ const Value t14555[] = {TX(888), Value(0.0), made(SHAPE(115), {listed({TX(874), TX(875)}), AS2_13564, TX(66), Value(5.0), Value(18.0)}), ({ const Value t14556[] = {made(SHAPE(180), {made(SHAPE(179), {TX(889), TX(890), listed({TX(891), TX(892)})}), TX(762), Value(function(w1046, "guest", 1, {}, 2)), TX(664)}), TX(717)}; call(G.stall_1284, undefined, t14556, uint32_t(2)); })}; call(P15_13558, undefined, t14555, uint32_t(4)); });
(void)({ const Value t14557[] = {TX(893), Value(0.0), made(SHAPE(139), {listed({TX(894), TX(877), TX(895), TX(896), TX(897), TX(898)}), ({ Arr* t14558 = array(2); spread(t14558, AS2_13564); spread(t14558, AF_13565); Value{t14558}; }), TX(66), Value(5.0), Value(true)}), ({ const Value t14559[] = {made(SHAPE(178), {made(SHAPE(177), {TX(88), Value(1.0), TX(890), listed({TX(393), TX(899), TX(900)})}), TX(715), TX(664)}), TX(717)}; call(G.stall_1284, undefined, t14559, uint32_t(2)); })}; call(P15_13558, undefined, t14557, uint32_t(4)); });
(void)({ const Value t14560[] = {TX(901), Value(1.0), made(SHAPE(181), {listed({TX(875), TX(876), TX(877)}), AS2_13564, listed({TX(721), TX(66), TX(702)}), Value(5.0), Value(1.0), Value(function(w1047, "when", 1, {}, 2))}), Value(function(w1048, "", 1, {}, 0))}; call(P15_13558, undefined, t14560, uint32_t(4)); });
(void)({ const Value t14561[] = {TX(902), Value(1.0), made(SHAPE(142), {listed({TX(874), TX(875), TX(876), TX(895)}), AS2_13564, TX(721), Value(4.0)}), Value(function(w1054, "", 1, {}, 0))}; call(P15_13558, undefined, t14561, uint32_t(4)); });
(void)({ const Value t14562[] = {TX(903), Value(1.0), made(SHAPE(142), {listed({TX(874), TX(875)}), AS2_13564, listed({TX(66), TX(712)}), Value(5.0)}), Value(function(w1059, "", 1, {}, 0))}; call(P15_13558, undefined, t14562, uint32_t(4)); });
(void)({ const Value t14563[] = {TX(904), Value(0.0), made(SHAPE(142), {listed({TX(874)}), AS2_13564, listed({TX(712), TX(702)}), Value(5.0)}), Value(function(w1064, "", 1, {}, 0))}; call(P15_13558, undefined, t14563, uint32_t(4)); });
(void)({ const Value t14564[] = {TX(905), Value(1.0), made(SHAPE(142), {listed({TX(875), TX(894), TX(895)}), AS2_13564, listed({TX(66), TX(721)}), Value(5.0)}), Value(function(w1069, "", 1, {}, 0))}; call(P15_13558, undefined, t14564, uint32_t(4)); });
(void)({ const Value t14565[] = {TX(906), Value(0.0), made(SHAPE(127), {AS2_13564, listed({TX(721), TX(66), TX(712)}), Value(1.0), Value(true)}), Value(function(w1071, "", 1, {}, 0))}; call(P15_13558, undefined, t14565, uint32_t(4)); });
(void)({ const Value t14566[] = {TX(907), Value(0.0), made(SHAPE(116), {AS2_13564, listed({TX(66)}), Value(3.0)}), Value(function(w1077, "", 1, {}, 0))}; call(P15_13558, undefined, t14566, uint32_t(4)); });
(void)({ const Value t14567[] = {TX(908), Value(1.0), made(SHAPE(142), {listed({TX(875), TX(877), TX(876)}), AS2_13564, listed({TX(712), TX(702)}), Value(5.0)}), Value(function(w1078, "", 1, {}, 0))}; call(P15_13558, undefined, t14567, uint32_t(4)); });
(void)({ const Value t14568[] = {TX(909), Value(1.0), made(SHAPE(182), {TX(789), listed({TX(874), TX(894)}), AS2_13564, listed({TX(66), TX(712)}), Value(5.0)}), ({ const Value t14569[] = {made(SHAPE(170), {TX(39), made(SHAPE(183), {Value(4.0), TX(795), ({ 0.0; undefined; })}), TX(910), TX(806), TX(909), TX(855)})}; call(G.busker_1285, undefined, t14569, uint32_t(1)); })}; call(P15_13558, undefined, t14568, uint32_t(4)); });
(void)({ const Value t14570[] = {TX(911), Value(2.0), made(SHAPE(182), {TX(789), listed({TX(895)}), AS2_13564, listed({TX(66), TX(712)}), Value(6.0)}), ({ const Value t14571[] = {made(SHAPE(170), {TX(715), made(SHAPE(184), {TX(457), TX(912), ({ 0.0; undefined; })}), TX(913), TX(698), TX(911), TX(855)})}; call(G.busker_1285, undefined, t14571, uint32_t(1)); })}; call(P15_13558, undefined, t14570, uint32_t(4)); });
(void)({ const Value t14572[] = {TX(914), Value(0.0), made(SHAPE(139), {listed({TX(874), TX(875), TX(876), TX(895)}), AS2_13564, listed({TX(66), TX(712)}), Value(3.0), Value(true)}), ({ const Value t14573[] = {Value(function(w1079, "", 1, {}, 2)), listed({listed({TX(63), Value(6.0), Value(10.0), made(SHAPE(118), {TX(63)})}), listed({TX(717), Value(6.0), Value(9.0), made(SHAPE(118), {TX(664)})}), listed({TX(775), Value(3.0), Value(3.5)})})}; call(G.steps_1281, undefined, t14573, uint32_t(2)); })}; call(P15_13558, undefined, t14572, uint32_t(4)); });
(void)({ const Value t14574[] = {TX(915), Value(2.0), made(SHAPE(142), {listed({TX(874)}), AS2_13564, listed({TX(721), TX(712), TX(702)}), Value(7.0)}), Value(function(w1080, "", 1, {}, 0))}; call(P15_13558, undefined, t14574, uint32_t(4)); });
(void)({ const Value t14575[] = {TX(916), Value(0.0), made(SHAPE(142), {listed({TX(874), TX(875)}), AS2_13564, listed({TX(66), TX(721)}), Value(3.0)}), Value(function(w1086, "", 1, {}, 0))}; call(P15_13558, undefined, t14575, uint32_t(4)); });
(void)({ const Value t14576[] = {TX(917), Value(1.0), made(SHAPE(182), {TX(789), listed({TX(898)}), AF_13565, listed({TX(66), TX(712)}), Value(6.0)}), ({ const Value t14577[] = {made(SHAPE(170), {TX(715), made(SHAPE(185), {TX(757), TX(918)}), TX(698), TX(698), TX(917), TX(855)})}; call(G.busker_1285, undefined, t14577, uint32_t(1)); })}; call(P15_13558, undefined, t14576, uint32_t(4)); });
(void)({ const Value t14578[] = {TX(919), Value(1.0), made(SHAPE(182), {TX(789), listed({TX(920), TX(897)}), AF_13565, listed({TX(66), TX(712)}), Value(5.0)}), ({ const Value t14579[] = {made(SHAPE(186), {TX(39), made(SHAPE(118), {({ 0.0; undefined; })}), TX(55), TX(921), TX(919), Value((-15.0))})}; call(G.busker_1285, undefined, t14579, uint32_t(1)); })}; call(P15_13558, undefined, t14578, uint32_t(4)); });
(void)({ const Value t14580[] = {TX(922), Value(2.0), made(SHAPE(182), {TX(789), listed({TX(920)}), AF_13565, listed({TX(66), TX(712)}), Value(7.0)}), Value(function(w1087, "", 1, {}, 0))}; call(P15_13558, undefined, t14580, uint32_t(4)); });
(void)({ const Value t14581[] = {TX(923), Value(0.0), made(SHAPE(187), {listed({TX(897), TX(924), TX(920), TX(898)}), AF_13565, listed({TX(721), TX(702), TX(66)}), Value(1.0), Value(true)}), Value(function(w1093, "", 1, {}, 0))}; call(P15_13558, undefined, t14581, uint32_t(4)); });
(void)({ const Value t14582[] = {TX(925), Value(0.0), made(SHAPE(116), {AF_13565, listed({TX(66), TX(721)}), Value(5.0)}), Value(function(w1094, "", 1, {}, 0))}; call(P15_13558, undefined, t14582, uint32_t(4)); });
(void)({ const Value t14583[] = {TX(926), Value(0.0), made(SHAPE(187), {listed({TX(897), TX(920), TX(927), TX(898)}), AF_13565, listed({TX(721), TX(712), TX(702)}), Value(1.0), Value(true)}), ({ const Value t14584[] = {TX(928), made(SHAPE(188), {Value(function(w1096, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(928)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1282, undefined, t14584, uint32_t(2)); })}; call(P15_13558, undefined, t14583, uint32_t(4)); });
(void)({ const Value t14585[] = {TX(929), Value(1.0), made(SHAPE(189), {listed({TX(897), TX(920), TX(927)}), AF_13565, listed({TX(712), TX(702), TX(721)}), Value(1.0)}), ({ const Value t14586[] = {TX(930), made(SHAPE(190), {Value(function(w1097, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(931)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1282, undefined, t14586, uint32_t(2)); })}; call(P15_13558, undefined, t14585, uint32_t(4)); });
(void)({ const Value t14587[] = {TX(932), Value(1.0), made(SHAPE(189), {listed({TX(897), TX(920), TX(927)}), AF_13565, listed({TX(702), TX(712), TX(721)}), Value(1.0)}), Value(function(w1098, "", 1, {}, 0))}; call(P15_13558, undefined, t14587, uint32_t(4)); });
(void)({ const Value t14588[] = {TX(933), Value(1.0), made(SHAPE(191), {listed({TX(897), TX(920), TX(927)}), AF_13565, TX(721), Value(1.0), TX(40)}), ({ const Value t14589[] = {TX(934), made(SHAPE(130), {listed({TX(935)})})}; call(G.roofBird_1283, undefined, t14589, uint32_t(2)); })}; call(P15_13558, undefined, t14588, uint32_t(4)); });
(void)({ const Value t14590[] = {TX(936), Value(1.0), made(SHAPE(192), {listed({TX(897)}), AF_13565, TX(721), Value(1.0), TX(40), Value(true)}), ({ const Value t14591[] = {TX(937), made(SHAPE(166), {Value(1.0)})}; call(G.roofBird_1283, undefined, t14591, uint32_t(2)); })}; call(P15_13558, undefined, t14590, uint32_t(4)); });
(void)({ const Value t14592[] = {TX(938), Value(1.0), made(SHAPE(191), {listed({TX(897), TX(920), TX(927), TX(898), TX(350)}), ({ Arr* t14593 = array(2); spread(t14593, AF_13565); t14593->push(TX(34)); Value{t14593}; }), TX(721), Value(1.0), TX(40)}), ({ const Value t14594[] = {TX(939), made(SHAPE(166), {Value(1.0)})}; call(G.roofBird_1283, undefined, t14594, uint32_t(2)); })}; call(P15_13558, undefined, t14592, uint32_t(4)); });
(void)({ const Value t14595[] = {TX(940), Value(1.0), made(SHAPE(189), {listed({TX(920), TX(927)}), AF_13565, listed({TX(712), TX(702)}), Value(1.0)}), ({ const Value t14596[] = {TX(941), made(SHAPE(193), {Value(function(w1100, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1282, undefined, t14596, uint32_t(2)); })}; call(P15_13558, undefined, t14595, uint32_t(4)); });
(void)({ const Value t14597[] = {TX(260), Value(0.0), made(SHAPE(142), {listed({TX(897), TX(920), TX(927)}), AF_13565, listed({TX(721), TX(66)}), Value(5.0)}), Value(function(w1101, "", 1, {}, 0))}; call(P15_13558, undefined, t14597, uint32_t(4)); });
(void)({ const Value t14598[] = {TX(942), Value(0.0), made(SHAPE(194), {AF_13565, TX(721), Value(3.0), Value(true)}), ({ const Value t14599[] = {listed({TX(715), TX(722), TX(943)}), listed({listed({TX(202), Value(4.0), Value(7.0)}), listed({TX(735), Value(2.0), Value(3.0)}), listed({TX(202), Value(4.0), Value(6.0)}), listed({TX(725), Value(2.0), Value(3.0)})}), made(SHAPE(118), {TX(944)})}; call(G.steps_1281, undefined, t14599, uint32_t(3)); })}; call(P15_13558, undefined, t14598, uint32_t(4)); });
(void)({ const Value t14600[] = {TX(945), Value(1.0), made(SHAPE(195), {listed({TX(897), TX(924), TX(920)}), AF_13565, TX(742), Value(1.0), TX(743)}), Value(function(w1107, "", 1, {}, 0))}; call(P15_13558, undefined, t14600, uint32_t(4)); });
(void)({ const Value t14601[] = {TX(946), Value(1.0), made(SHAPE(116), {({ Arr* t14602 = array(2); spread(t14602, AF_13565); t14602->push(TX(74)); Value{t14602}; }), TX(66), Value(3.0)}), Value(function(w1111, "", 1, {}, 0))}; call(P15_13558, undefined, t14601, uint32_t(4)); });
Value moonhop_13568 = Value(function(w1112, "moonhop", 3, {}, 0));
Value CREW_13569 = made(SHAPE(196), {TX(947), TX(948), Value(1.0), TX(949), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_13570 = listed({TX(950), TX(951), TX(952), TX(953), TX(954)});
(void)({ const Value t14603[] = {TX(955), Value(0.0), made(SHAPE(197), {JP_13566, TX(721), TX(40), Value(3.4), Value(true)}), Value(function(w1113, "", 1, {CREW_13569}, 0))}; call(P15_13558, undefined, t14603, uint32_t(4)); });
(void)({ const Value t14604[] = {TX(956), Value(0.0), made(SHAPE(197), {JP_13566, listed({TX(721), TX(66)}), TX(40), Value(3.4), Value(true)}), Value(function(w1114, "", 1, {CREW_13569}, 0))}; call(P15_13558, undefined, t14604, uint32_t(4)); });
(void)({ const Value t14605[] = {TX(957), Value(0.0), made(SHAPE(198), {JP_13566, TX(66), Value(true), Value(1.0)}), Value(function(w1115, "", 1, {}, 0))}; call(P15_13558, undefined, t14605, uint32_t(4)); });
(void)({ const Value t14606[] = {TX(958), Value(1.0), made(SHAPE(116), {JP_13566, listed({TX(66), TX(721)}), Value(3.0)}), Value(function(w1116, "", 1, {}, 0))}; call(P15_13558, undefined, t14606, uint32_t(4)); });
(void)({ const Value t14607[] = {TX(959), Value(1.0), made(SHAPE(199), {Value(false), JP_13566, listed({TX(721), TX(712), TX(702)}), Value(4.6)}), Value(function(w1117, "", 1, {}, 0))}; call(P15_13558, undefined, t14607, uint32_t(4)); });
(void)({ const Value t14608[] = {TX(960), Value(1.0), made(SHAPE(128), {JP_13566, TX(66), Value(3.0), Value(8.0)}), Value(function(w1123, "", 1, {KIMONO_13570}, 0))}; call(P15_13558, undefined, t14608, uint32_t(4)); });
(void)({ const Value t14609[] = {TX(961), Value(0.0), made(SHAPE(200), {JP_13566, TX(66), Value(3.4), Value(false)}), Value(function(w1125, "", 1, {}, 0))}; call(P15_13558, undefined, t14609, uint32_t(4)); });
(void)({ const Value t14610[] = {TX(962), Value(1.0), made(SHAPE(194), {JP_13566, listed({TX(66), TX(702)}), Value(2.4), Value(true)}), Value(function(w1130, "", 1, {}, 0))}; call(P15_13558, undefined, t14610, uint32_t(4)); });
(void)({ const Value t14611[] = {TX(963), Value(0.0), made(SHAPE(194), {JP_13566, listed({TX(66), TX(721)}), Value(3.0), Value(true)}), ({ const Value t14612[] = {listed({TX(722), TX(714), TX(964)}), listed({listed({TX(668), Value(9.0), Value(15.0), made(SHAPE(117), {TX(667), TX(668), Value((-25.0))})}), listed({TX(202), Value(2.0), Value(3.0)}), listed({TX(668), Value(6.0), Value(10.0), made(SHAPE(117), {TX(667), TX(668), Value((-26.0))})}), listed({TX(965), Value(1.7), Value(1.7)})}), made(SHAPE(201), {TX(730), TX(730)})}; call(G.steps_1281, undefined, t14612, uint32_t(3)); })}; call(P15_13558, undefined, t14611, uint32_t(4)); });
(void)({ const Value t14613[] = {TX(966), Value(0.0), made(SHAPE(137), {JP_13566, listed({TX(66), TX(712), TX(702)}), Value(1.0)}), ({ const Value t14614[] = {TX(967), made(SHAPE(158), {Value(0.6), Value(7.0)})}; call(G.beastBy_1282, undefined, t14614, uint32_t(2)); })}; call(P15_13558, undefined, t14613, uint32_t(4)); });
(void)({ const Value t14615[] = {TX(968), Value(0.0), made(SHAPE(202), {JP_13566, listed({TX(66), TX(702)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t14616[] = {listed({TX(732), TX(969), TX(722), TX(762)}), listed({listed({TX(718), Value(14.0), Value(24.0), made(SHAPE(117), {TX(880), TX(970), Value((-24.0))})}), listed({TX(64), Value(2.0), Value(3.0)}), listed({TX(717), Value(3.0), Value(5.0), made(SHAPE(118), {TX(664)})})}), made(SHAPE(122), {TX(730)})}; call(G.steps_1281, undefined, t14616, uint32_t(3)); })}; call(P15_13558, undefined, t14615, uint32_t(4)); });
(void)({ const Value t14617[] = {TX(971), Value(0.0), made(SHAPE(203), {JP_13566, listed({TX(712), TX(702), TX(721)}), TX(41), Value(3.4), Value(false)}), Value(function(w1131, "", 1, {}, 0))}; call(P15_13558, undefined, t14617, uint32_t(4)); });
(void)({ const Value t14618[] = {TX(972), Value(0.0), made(SHAPE(204), {MO_13567, listed({TX(721), TX(712), TX(66)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1132, "", 1, {moonhop_13568}, 0))}; call(P15_13558, undefined, t14618, uint32_t(4)); });
(void)({ const Value t14619[] = {TX(973), Value(1.0), made(SHAPE(205), {MO_13567, TX(712), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1133, "", 1, {}, 0))}; call(P15_13558, undefined, t14619, uint32_t(4)); });
(void)({ const Value t14620[] = {TX(974), Value(1.0), made(SHAPE(205), {MO_13567, TX(712), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1134, "", 1, {}, 0))}; call(P15_13558, undefined, t14620, uint32_t(4)); });
(void)({ const Value t14621[] = {TX(975), Value(0.0), made(SHAPE(205), {MO_13567, listed({TX(712), TX(721), TX(702)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t14622[] = {TX(715), listed({listed({TX(834), Value(4.0), Value(7.0)}), listed({TX(976), Value(4.0), Value(6.0), made(SHAPE(118), {TX(55)})}), listed({TX(977), Value(4.0), Value(6.0), made(SHAPE(118), {TX(736)})}), listed({TX(511), Value(2.0), Value(3.0)})}), made(SHAPE(206), {made(SHAPE(207), {Value(0.8)})})}; call(G.steps_1281, undefined, t14622, uint32_t(3)); })}; call(P15_13558, undefined, t14621, uint32_t(4)); });
(void)({ const Value t14623[] = {TX(978), Value(0.0), made(SHAPE(205), {MO_13567, listed({TX(66), TX(721)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1135, "", 1, {}, 0))}; call(P15_13558, undefined, t14623, uint32_t(4)); });
return undefined;
}
// function 33951
static Sleeper g1048(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13799 = c[0]; 
Value cloth4_13800 = (equal(get(get(S37_13799, NM(896), SITE(10369)), NM(155), SITE(10370)), TX(877)) ? TX(1080) : TX(1081)); Value l_13801 = ({ const Value t16042[] = {S37_13799, Value(function(w1049, "", 1, {cloth4_13800}, 2)), ({ const Value t16043 = S37_13799; ({ const Value t16044[] = {Value(2.0), Value(3.0)}; invoke(t16043, NM(946), SITE(10371), t16044, uint32_t(2)); }); }), TX(12), Value(1.0)}; call(G.group_1289, undefined, t16042, uint32_t(5)); });
(void)({ const Value t16045 = l_13801; ({ const Value t16046[] = {Value(function(w1050, "", 1, {}, 2))}; invoke(t16045, NM(21), SITE(10372), t16046, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16047 = S37_13799; ({ Arr* t16048 = array(1); spread(t16048, ({ const Value t16049 = l_13801; ({ const Value t16050[] = {Value(function(w1051, "", 2, {S37_13799}, 2))}; invoke(t16049, NM(16), SITE(10373), t16050, uint32_t(1)); }); })); const Value t16048r = invoke(t16047, NM(285), SITE(10374), t16048->a, uint32_t(t16048->n)); keep(t16048); t16048r; }); })});
Value b_13802 = ({ const Value t16051 = S37_13799; ({ const Value t16052[] = {({ const Value t16053 = S37_13799; ({ const Value t16054[] = {TX(943), TX(714), TX(964)}; invoke(t16053, NM(946), SITE(10375), t16054, uint32_t(3)); }); }), TX(9)}; invoke(t16051, NM(947), SITE(10376), t16052, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16055 = b_13802; ({ const Value t16056[] = {add(get(S37_13799, NM(7), SITE(10377)), Value(1.1)), get(S37_13799, NM(133), SITE(10378))}; invoke(t16055, NM(945), SITE(10379), t16056, uint32_t(2)); }); })});
(void)({ const double t16057 = (-1.0); set(b_13802, NM(139), Value(t16057), SITE(10380)); t16057; });
(void)(co_await Each{({ const Value t16058 = S37_13799; ({ const Value t16059[] = {({ const Value t16060 = b_13802; ({ const Value t16061[] = {TX(1082), Value(2.6)}; invoke(t16060, NM(949), SITE(10381), t16061, uint32_t(2)); }); }), ({ const Value t16062 = element(l_13801, 0.0); ({ const Value t16063[] = {TX(976), Value(2.6), made(SHAPE(209), {Value(1.0)})}; invoke(t16062, NM(949), SITE(10382), t16063, uint32_t(3)); }); })}; invoke(t16058, NM(285), SITE(10383), t16059, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16064 = b_13802; ({ const Value t16065[] = {TX(202), Value(2.0), made(SHAPE(118), {TX(364)})}; invoke(t16064, NM(949), SITE(10384), t16065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16066 = S37_13799; ({ Arr* t16067 = array(2); t16067->push(({ const Value t16068 = b_13802; ({ const Value t16069[] = {TX(1082), Value(3.0)}; invoke(t16068, NM(949), SITE(10385), t16069, uint32_t(2)); }); })); spread(t16067, ({ const Value t16070 = l_13801; ({ const Value t16071[] = {Value(function(w1052, "", 1, {}, 2))}; invoke(t16070, NM(16), SITE(10386), t16071, uint32_t(1)); }); })); const Value t16067r = invoke(t16066, NM(285), SITE(10387), t16067->a, uint32_t(t16067->n)); keep(t16067); t16067r; }); })});
(void)({ const Value t16072 = S37_13799; ({ const Value t16073[] = {({ const Value t16074 = b_13802; ({ const Value t16075[] = {Value(1.0)}; invoke(t16074, NM(951), SITE(10388), t16075, uint32_t(1)); }); })}; invoke(t16072, NM(332), SITE(10389), t16073, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16076 = S37_13799; ({ Arr* t16077 = array(1); spread(t16077, ({ const Value t16078 = l_13801; ({ const Value t16079[] = {Value(function(w1053, "", 1, {}, 2))}; invoke(t16078, NM(16), SITE(10390), t16079, uint32_t(1)); }); })); const Value t16077r = invoke(t16076, NM(285), SITE(10391), t16077->a, uint32_t(t16077->n)); keep(t16077); t16077r; }); })});
co_return undefined;
}
Value w1048(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1048(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33995
Value w1060(const Call& c) { (void)c;   const Value S37_13820 = c.fn->held_()[0];  Value a2_13822 = c[0]; Value i_13823 = c[1]; 
return ({ const Value t16184 = a2_13822; ({ const Value t16185[] = {add(Value((num(get(S37_13820, NM(7), SITE(10463))) - 1.0)), i_13823), get(S37_13820, NM(133), SITE(10464))}; invoke(t16184, NM(945), SITE(10465), t16185, uint32_t(2)); }); });
}
// function 34337
static Sleeper g1117(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13945 = c[0]; 
Value l_13946 = ({ const Value t16936 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16937[] = {Value(function(w1118, "", 0, {S37_13945}, 2))}; invoke(t16936, NM(16), SITE(10983), t16937, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16938 = S37_13945; ({ Arr* t16939 = array(1); spread(t16939, ({ const Value t16940 = l_13946; ({ const Value t16941[] = {Value(function(w1119, "", 2, {S37_13945}, 2))}; invoke(t16940, NM(16), SITE(10984), t16941, uint32_t(1)); }); })); const Value t16939r = invoke(t16938, NM(285), SITE(10985), t16939->a, uint32_t(t16939->n)); keep(t16939); t16939r; }); })});
for (Walk t16942(l_13946); t16942.next();) { Value a2_13949 = t16942.now();
(void)({ const double t16943 = 1.0; set(a2_13949, NM(139), Value(t16943), SITE(10986)); t16943; });
}
for (Walk t16944(listed({listed({TX(775), Value(6.0)}), listed({TX(833), Value(6.0)}), listed({TX(1031), Value(6.0)}), listed({TX(1006), Value(4.0)}), listed({TX(775), Value(5.0)})})); t16944.next();) { const Value t16945 = listOf(t16944.now()); Value p_13950 = element(t16945, 0.0); Value d_13951 = element(t16945, 1.0);
(void)(co_await Each{({ const Value t16946 = S37_13945; ({ Arr* t16947 = array(1); spread(t16947, ({ const Value t16948 = l_13946; ({ const Value t16949[] = {Value(function(w1120, "", 2, {S37_13945, p_13950, d_13951}, 2))}; invoke(t16948, NM(16), SITE(10987), t16949, uint32_t(1)); }); })); const Value t16947r = invoke(t16946, NM(285), SITE(10988), t16947->a, uint32_t(t16947->n)); keep(t16947); t16947r; }); })});
}
(void)(co_await Each{({ const Value t16950 = S37_13945; ({ Arr* t16951 = array(1); spread(t16951, ({ const Value t16952 = l_13946; ({ const Value t16953[] = {Value(function(w1122, "", 1, {S37_13945}, 2))}; invoke(t16952, NM(16), SITE(10989), t16953, uint32_t(1)); }); })); const Value t16951r = invoke(t16950, NM(285), SITE(10990), t16951->a, uint32_t(t16951->n)); keep(t16951); t16951r; }); })});
co_return undefined;
}
Value w1117(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1117(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34383
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_13568 = c.fn->held_()[0]; Value S37_13970 = c[0]; 
Value a2_13971 = ({ const Value t17086 = S37_13970; ({ const Value t17087[] = {TX(715), TX(12)}; invoke(t17086, NM(947), SITE(11066), t17087, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17088[] = {S37_13970, a2_13971, get(S37_13970, NM(7), SITE(11067))}; call(moonhop_13568, undefined, t17088, uint32_t(3)); })});
(void)(co_await Each{({ const Value t17089 = a2_13971; ({ const Value t17090[] = {TX(1015), Value(3.0)}; invoke(t17089, NM(949), SITE(11068), t17090, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17091[] = {S37_13970, a2_13971, add(element(get(S37_13970, NM(337), SITE(11069)), 1.0), Value(2.0))}; call(moonhop_13568, undefined, t17091, uint32_t(3)); })});
(void)({ const bool t17092 = true; set(a2_13971, NM(955), Value(t17092), SITE(11070)); t17092; });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34933
Value w1204(const Call& c) { (void)c;   const Value R4_14132 = c.fn->held_()[0];  Value a2_14144 = c[0]; Value i_14145 = c[1]; 
(void)({ const Value t18420 = (truthy(i_14145) ? Value((-num(get(get(R4_14132, NM(236), SITE(11953)), NM(77), SITE(11954))))) : get(get(R4_14132, NM(236), SITE(11955)), NM(77), SITE(11956))); set(a2_14144, NM(139), t18420, SITE(11957)); t18420; });
(void)({ const Value t18422 = ({ const Value t18421 = (truthy(i_14145) ? TX(511) : TX(1195)); set(a2_14144, NM(476), t18421, SITE(11958)); t18421; }); set(a2_14144, NM(138), t18422, SITE(11959)); t18422; });
return undefined;
}
// function 35296
Value w1229(const Call& c) { (void)c;   const Value S37_14206 = c.fn->held_()[0]; const Value s2_14207 = c.fn->held_()[1];  Value a2_14213 = c[0]; Value i_14214 = c[1]; 
return ({ const Value t19084 = a2_14213; ({ const Value t19085[] = {({ Value t19086 = get(S37_14206, NM(7), SITE(12411)); add(t19086, Value((num(s2_14207) * (num(i_14214) * 0.9)))); }), get(S37_14206, NM(133), SITE(12412))}; invoke(t19084, NM(945), SITE(12413), t19085, uint32_t(2)); }); });
}
// function 36757
Value w1409(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14676 = c.fn->held_()[0];  Value a2_14683 = c[0]; 
return ({ const Value t22129[] = {S37_14676, a2_14683, add(get(a2_14683, NM(7), SITE(14393)), Value(0.1)), Value(0.8)}; call(G.leap_6428, undefined, t22129, uint32_t(4)); });
}
// takeIn 36887
static Sleeper g1416(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14708 = c[0]; Value a2_14709 = c[1]; Value b_14710 = c[2]; 
(void)(co_await Each{({ const Value t22312 = a2_14709; ({ const Value t22313[] = {({ Value t22315 = get(b_14710, NM(7), SITE(14520)); add(t22315, Value((({ Value t22314 = get(b_14710, NM(7), SITE(14521)); less(t22314, get(a2_14709, NM(7), SITE(14522)), 0); }) ? 0.5 : (-0.5)))); }), get(S37_14708, NM(133), SITE(14523))}; invoke(t22312, NM(945), SITE(14524), t22313, uint32_t(2)); }); })});
(void)({ const double t22317 = (({ Value t22316 = get(b_14710, NM(7), SITE(14525)); less(t22316, get(a2_14709, NM(7), SITE(14526)), 0); }) ? (-1.0) : 1.0); set(a2_14709, NM(139), Value(t22317), SITE(14527)); t22317; });
(void)({ const double t22318 = 1.0; set(a2_14709, NM(668), Value(t22318), SITE(14528)); t22318; });
(void)({ const Value t22319 = TX(976); set(a2_14709, NM(138), t22319, SITE(14529)); t22319; });
(void)({ const Value t22320[] = {S37_14708, a2_14709, b_14710}; call(G.wheel2_1313, undefined, t22320, uint32_t(3)); });
if (equal(get(get(S37_14708, NM(956), SITE(14530)), NM(56), SITE(14531)), TX(41))) {
(void)(co_await Each{({ const Value t22321 = a2_14709; ({ const Value t22322[] = {Value(0.0), made(SHAPE(212), {Value(true), Value(0.95)})}; invoke(t22321, NM(951), SITE(14532), t22322, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t22323 = a2_14709; ({ const Value t22324[] = {made(SHAPE(212), {Value(true), Value(0.95)})}; invoke(t22323, NM(465), SITE(14533), t22324, uint32_t(1)); }); })});
}
(void)({ const bool t22325 = true; set(b_14710, NM(955), Value(t22325), SITE(14534)); t22325; });
co_return undefined;
}
Value w1416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// round2 38711
Value f1512(Value x02_15008, Value z0_15009, Value pts3_15010) { Globals& G = *now_; 
{
Value last4_15015 = ({ Value t23925 = pts3_15010; element(t23925, (num(lengthOf(pts3_15010, SITE(15597))) - 1.0)); }); Value t0_15017 = f1513(x02_15008, z0_15009); Value t1_15018 = ({ Value t23926 = element(last4_15015, 0.0); f1513(t23926, element(last4_15015, 1.0)); });
if (((!equal(t0_15017, ({ 0.0; undefined; })) || !equal(t1_15018, ({ 0.0; undefined; }))) && !(equal(t0_15017, t1_15018) && less(({ const Value t23927[] = {Value((num(element(last4_15015, 0.0)) - num(x02_15008))), Value((num(element(last4_15015, 1.0)) - num(z0_15009)))}; call(G.hypot4_1329, undefined, t23927, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_15010 = ({ const Value t23928 = pts3_15010; invoke(t23928, NM(226), SITE(15598), nullptr, uint32_t(0)); }));
if (!equal(t1_15018, ({ 0.0; undefined; }))) {
(void)({ const Value t23929 = pts3_15010; ({ Arr* t23930 = array(3); t23930->push(Value((-1.0))); t23930->push(Value(0.0)); spread(t23930, ({ Value t23931 = element(last4_15015, 0.0); f1515(t1_15018, t23931, element(last4_15015, 1.0)); })); const Value t23930r = invoke(t23929, NM(333), SITE(15599), t23930->a, uint32_t(t23930->n)); keep(t23930); t23930r; }); });
}
if (!equal(t0_15017, ({ 0.0; undefined; }))) {
(void)({ const Value t23932 = pts3_15010; ({ Arr* t23933 = array(1); spread(t23933, ({ const Value t23934 = f1515(t0_15017, x02_15008, z0_15009); invoke(t23934, NM(216), SITE(15600), nullptr, uint32_t(0)); })); const Value t23933r = invoke(t23932, NM(1002), SITE(15601), t23933->a, uint32_t(t23933->n)); keep(t23933); t23933r; }); });
}
}
}
}
{
Value l_15026 = Value(array());
Box* x2_15027 = box(x02_15008); Value z2_15028 = z0_15009;
for (Walk t23935(pts3_15010); t23935.next();) { const Value t23936 = listOf(t23935.now()); Value X_15029 = element(t23936, 0.0); Value Z6_15030 = element(t23936, 1.0); Value o_15031 = tail(t23936, 2);
{
if (((((less(({ const Value t23937[] = {z2_15028, Z6_15030}; call(G.min7_1327, undefined, t23937, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t23938[] = {z2_15028, Z6_15030}; call(G.max7_1328, undefined, t23938, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t23939[] = {Value((num(X_15029) - num(x2_15027->v)))}; call(G.abs6_1326, undefined, t23939, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t23940[] = {x2_15027->v, X_15029}; call(G.min7_1327, undefined, t23940, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t23941[] = {x2_15027->v, X_15029}; call(G.max7_1328, undefined, t23941, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_15032 = ({ const Value t23942 = G.GAPS_1335; ({ const Value t23943[] = {Value(function(w1516, "", 2, {Value(reinterpret_cast<uint64_t>(x2_15027), 0), X_15029}, 2))}; invoke(t23942, NM(459), SITE(15602), t23943, uint32_t(1)); }); });
(void)({ const Value t23944 = l_15026; ({ const Value t23945[] = {listed({g_15032, z2_15028}), listed({g_15032, Z6_15030})}; invoke(t23944, NM(2), SITE(15603), t23945, uint32_t(2)); }); });
}
}
(void)({ const Value t23946 = l_15026; ({ const Value t23947[] = {({ Arr* t23948 = array(3); t23948->push(X_15029); t23948->push(Z6_15030); spread(t23948, o_15031); Value{t23948}; })}; invoke(t23946, NM(2), SITE(15604), t23947, uint32_t(1)); }); });
(void)(x2_15027->v = X_15029);
(void)(z2_15028 = Z6_15030);
}
}
(void)(pts3_15010 = l_15026);
}
Value out10_15011 = Value(array());
Box* x_15013 = box(x02_15008); Box* z_15014 = box(z0_15009);
for (Walk t23949(pts3_15010); t23949.next();) { Value p_15036 = t23949.now();
{
const Value t23950 = listOf(p_15036); Value X_15037 = element(t23950, 0.0); Value Z6_15038 = element(t23950, 1.0); Value lo_15039 = ({ const Value t23951[] = {x_15013->v, X_15037}; call(G.min7_1327, undefined, t23951, uint32_t(2)); }); Value hi_15040 = ({ const Value t23952[] = {x_15013->v, X_15037}; call(G.max7_1328, undefined, t23952, uint32_t(2)); });
if ((((less(z_15014->v, Value(24.75), 1) || less(Z6_15038, Value(24.75), 1)) && less(hi_15040, add(get(G.H_1336, NM(120), SITE(15605)), Value(0.1)), 1)) && less(lo_15039, Value((num(get(G.H_1336, NM(121), SITE(15606))) - 0.1)), 0))) {
{

if (less(({ const Value t23953[] = {f1518(get(G.H_1336, NM(120), SITE(15607)), X_15037, x_15013, z_15014, Z6_15038), f1518(get(G.H_1336, NM(121), SITE(15608)), X_15037, x_15013, z_15014, Z6_15038), ((({ Value t23954 = x_15013->v; less(t23954, get(G.H_1336, NM(120), SITE(15609)), 1); }) && ({ Value t23955 = x_15013->v; less(t23955, get(G.H_1336, NM(121), SITE(15610)), 0); })) ? z_15014->v : Value(0.0)), ((less(X_15037, get(G.H_1336, NM(120), SITE(15611)), 1) && less(X_15037, get(G.H_1336, NM(121), SITE(15612)), 0)) ? Z6_15038 : Value(0.0))}; call(G.max7_1328, undefined, t23953, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_15043 = f1517(x_15013->v); Value q2_15044 = f1517(X_15037);
if ((less(z_15014->v, Value(24.75), 1) && (!equal(p2_15043, q2_15044) || (({ Value t23956 = x_15013->v; less(t23956, get(G.H_1336, NM(120), SITE(15613)), 1); }) && ({ Value t23957 = x_15013->v; less(t23957, get(G.H_1336, NM(121), SITE(15614)), 0); }))))) {
(void)({ const Value t23958 = out10_15011; ({ const Value t23959[] = {listed({p2_15043, get(G.H_1336, NM(133), SITE(15615))})}; invoke(t23958, NM(2), SITE(15616), t23959, uint32_t(1)); }); });
}
if ((less(Z6_15038, Value(24.75), 1) && (!equal(p2_15043, q2_15044) || (less(z_15014->v, Value(24.75), 2) && (({ Value t23960 = x_15013->v; less(t23960, get(G.H_1336, NM(120), SITE(15617)), 1); }) && ({ Value t23961 = x_15013->v; less(t23961, get(G.H_1336, NM(121), SITE(15618)), 0); })))))) {
(void)({ const Value t23962 = out10_15011; ({ const Value t23963[] = {listed({q2_15044, get(G.H_1336, NM(133), SITE(15619))})}; invoke(t23962, NM(2), SITE(15620), t23963, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23964 = out10_15011; ({ const Value t23965[] = {p_15036}; invoke(t23964, NM(2), SITE(15621), t23965, uint32_t(1)); }); });
(void)(x_15013->v = X_15037);
(void)(z_15014->v = Z6_15038);
}
}
return out10_15011;
}
// patch2 42820
Value f1578(Value f3_15509, double W9_15510, double H6_15511, double s2_15512, double x02_15513, Value high4_15514, Value to_15515) { 
Value P15_15516 = ({ const Value t25179 = ({ const Value t25177 = get(f3_15509, NM(261), SITE(16740)); ({ const Value t25178[] = {Value(function(w1579, "", 1, {}, 2))}; invoke(t25177, NM(52), SITE(16741), t25178, uint32_t(1)); }); }); ({ const Value t25180[] = {Value(function(w1580, "", 1, {Value(x02_15513), Value(s2_15512), high4_15514}, 2))}; invoke(t25179, NM(16), SITE(16742), t25180, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_15516, SITE(16743)))) {
return undefined;
}
double r_15517 = Jmax(0.0, Jround(((num(get(f3_15509, NM(882), SITE(16744))) * s2_15512) / 2.0))); double m3_15518 = ((3.0 * r_15517) + 2.0); Value xs_15519 = ({ const Value t25182 = ({ const Value t25181 = P15_15516; invoke(t25181, NM(667), SITE(16745), nullptr, uint32_t(0)); }); ({ const Value t25183[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t25182, NM(16), SITE(16746), t25183, uint32_t(1)); }); }); Value ys_15520 = ({ const Value t25185 = ({ const Value t25184 = P15_15516; invoke(t25184, NM(667), SITE(16747), nullptr, uint32_t(0)); }); ({ const Value t25186[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t25185, NM(16), SITE(16748), t25186, uint32_t(1)); }); }); double X02_15521 = (std::floor(num(({ const Value t25187 = global(NM(14), SITE(16749)); ({ Arr* t25188 = array(1); spread(t25188, xs_15519); const Value t25188r = invoke(t25187, NM(302), SITE(16750), t25188->a, uint32_t(t25188->n)); keep(t25188); t25188r; }); }))) - m3_15518); double Y02_15522 = (std::floor(num(({ const Value t25189 = global(NM(14), SITE(16751)); ({ Arr* t25190 = array(1); spread(t25190, ys_15520); const Value t25190r = invoke(t25189, NM(302), SITE(16752), t25190->a, uint32_t(t25190->n)); keep(t25190); t25190r; }); }))) - m3_15518); double w_15523 = ((std::ceil(num(({ const Value t25191 = global(NM(14), SITE(16753)); ({ Arr* t25192 = array(1); spread(t25192, xs_15519); const Value t25192r = invoke(t25191, NM(303), SITE(16754), t25192->a, uint32_t(t25192->n)); keep(t25192); t25192r; }); }))) + m3_15518) - X02_15521); double h4_15524 = ((std::ceil(num(({ const Value t25193 = global(NM(14), SITE(16755)); ({ Arr* t25194 = array(1); spread(t25194, ys_15520); const Value t25194r = invoke(t25193, NM(303), SITE(16756), t25194->a, uint32_t(t25194->n)); keep(t25194); t25194r; }); }))) + m3_15518) - Y02_15522);
Value A3_15525 = ({ const Value t25195[] = {Value((w_15523 * h4_15524))}; construct(global(NM(528), SITE(16757)), t25195, uint32_t(1)); }); Value B13_15526 = ({ const Value t25196[] = {Value((w_15523 * h4_15524))}; construct(global(NM(528), SITE(16758)), t25196, uint32_t(1)); });
{ double y_15533 = 0.0;
for (; (y_15533 < h4_15524); (y_15533 = (y_15533 + 1.0))) {
{ double e_15534 = 0.0;
for (; (e_15534 < 4.0); (e_15534 = (e_15534 + 1.0))) {
{
double Y_15535 = ({ double t25199 = (Y02_15522 + y_15533); (t25199 + ((e_15534 + 0.5) / 4.0)); }); Value c2_15536 = Value(array());
for (Walk t25200(P15_15516); t25200.next();) { Value l_15537 = t25200.now();
{ double n3_15538 = 0.0;
for (; ({ double t25202 = n3_15538; less(Value(t25202), lengthOf(l_15537, SITE(16759)), 0); }); (n3_15538 = (n3_15538 + 1.0))) {
{
const Value t25203 = listOf(element(l_15537, n3_15538)); Value a2_15539 = element(t25203, 0.0); Value b_15540 = element(t25203, 1.0); const Value t25205 = listOf(element(l_15537, ({ double t25204 = (n3_15538 + 1.0); Jmod(t25204, num(lengthOf(l_15537, SITE(16760)))); }))); Value u_15541 = element(t25205, 0.0); Value v_15542 = element(t25205, 1.0);
if (({ bool t25206 = less(b_15540, Value(Y_15535), 1); !(t25206 == less(v_15542, Value(Y_15535), 1)); })) {
(void)({ const Value t25207 = c2_15536; ({ const Value t25208[] = {add(a2_15539, Value(({ double t25210 = ({ double t25209 = (num(u_15541) - num(a2_15539)); (t25209 * (Y_15535 - num(b_15540))); }); (t25210 / (num(v_15542) - num(b_15540))); })))}; invoke(t25207, NM(2), SITE(16761), t25208, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t25211 = c2_15536; ({ const Value t25212[] = {Value(function(w1584, "", 2, {}, 2))}; invoke(t25211, NM(67), SITE(16762), t25212, uint32_t(1)); }); });
{ double n3_15545 = 0.0;
for (; ({ double t25214 = (n3_15545 + 1.0); less(Value(t25214), lengthOf(c2_15536, SITE(16763)), 0); }); (void)(n3_15545 = (n3_15545 + 2.0))) {
{
double a2_15546 = (num(element(c2_15536, n3_15545)) - X02_15521); double b_15547 = (num(element(c2_15536, (n3_15545 + 1.0))) - X02_15521);
{ double x_15548 = std::floor(a2_15546);
for (; ((x_15548 <= b_15547) && (x_15548 < w_15523)); (x_15548 = (x_15548 + 1.0))) {
if ((x_15548 >= 0.0)) {
(void)({ const Value t25216 = A3_15525; const Value t25217 = Value(({ double t25220 = (y_15533 * w_15523); (t25220 + x_15548); })); const Value t25218 = element(t25216, t25217); const Value t25219 = add(t25218, Value((0.25 * Jmax(0.0, ({ double t25221 = Jmin(b_15547, (x_15548 + 1.0)); (t25221 - Jmax(a2_15546, x_15548)); }))))); put(t25216, t25217, t25219); t25219; });
}
} }
}
} }
}
} }
} }
if (truthy(r_15517)) {
{ double p_15549 = 0.0;
for (; (p_15549 < 3.0); (p_15549 = (p_15549 + 1.0))) {
{
double q2_15550 = (1.0 / ((2.0 * r_15517) + 1.0));
{ double y_15552 = 0.0;
for (; (y_15552 < h4_15524); (y_15552 = (y_15552 + 1.0))) {
{
Value t2_15553 = Value(0.0);
{ double x_15554 = (-r_15517);
for (; (x_15554 < w_15523); (x_15554 = (x_15554 + 1.0))) {
{
if (((x_15554 + r_15517) < w_15523)) {
(void)(t2_15553 = ({ Value t25226 = t2_15553; add(t25226, element(A3_15525, (({ double t25225 = (y_15552 * w_15523); (t25225 + x_15554); }) + r_15517))); }));
}
if ((((x_15554 - r_15517) - 1.0) >= 0.0)) {
(void)(t2_15553 = Value(({ Value t25228 = t2_15553; (num(t25228) - num(element(A3_15525, ((({ double t25227 = (y_15552 * w_15523); (t25227 + x_15554); }) - r_15517) - 1.0)))); })));
}
if ((x_15554 >= 0.0)) {
(void)({ double t25231 = ({ double t25229 = (y_15552 * w_15523); (t25229 + x_15554); }); ({ const double t25230 = (num(t2_15553) * q2_15550); put(B13_15526, Value(t25231), Value(t25230)); t25230; }); });
}
}
} }
}
} }
Value t_15551 = ({ const Value t25232[] = {Value(w_15523)}; construct(global(NM(440), SITE(16764)), t25232, uint32_t(1)); });
{ double y_15555 = (-r_15517);
for (; (y_15555 < h4_15524); (y_15555 = (y_15555 + 1.0))) {
{
double a2_15556 = ((y_15555 + r_15517) * w_15523); double b_15557 = (((y_15555 - r_15517) - 1.0) * w_15523); double o_15558 = (y_15555 * w_15523);
if (((y_15555 + r_15517) < h4_15524)) {
{ double x_15559 = 0.0;
for (; (x_15559 < w_15523); (x_15559 = (x_15559 + 1.0))) {
(void)({ const Value t25235 = t_15551; const Value t25236 = Value(x_15559); const Value t25237 = element(t25235, t25236); const Value t25238 = add(t25237, element(B13_15526, (a2_15556 + x_15559))); put(t25235, t25236, t25238); t25238; });
} }
}
if ((((y_15555 - r_15517) - 1.0) >= 0.0)) {
{ double x_15560 = 0.0;
for (; (x_15560 < w_15523); (x_15560 = (x_15560 + 1.0))) {
(void)({ const Value t25240 = t_15551; const Value t25241 = Value(x_15560); const Value t25242 = element(t25240, t25241); const double t25243 = (num(t25242) - num(element(B13_15526, (b_15557 + x_15560)))); put(t25240, t25241, Value(t25243)); t25243; });
} }
}
if ((y_15555 >= 0.0)) {
{ double x_15561 = 0.0;
for (; (x_15561 < w_15523); (x_15561 = (x_15561 + 1.0))) {
(void)({ double t25246 = (o_15558 + x_15561); ({ const double t25245 = (num(element(t_15551, x_15561)) * q2_15550); put(A3_15525, Value(t25246), Value(t25245)); t25245; }); });
} }
}
}
} }
}
} }
}
{ double y_15562 = Jmax(0.0, (-Y02_15522));
for (; ((y_15562 < h4_15524) && ((y_15562 + Y02_15522) < H6_15511)); (y_15562 = (y_15562 + 1.0))) {
{ double x_15563 = Jmax(0.0, (-X02_15521));
for (; ((x_15563 < w_15523) && ((x_15563 + X02_15521) < W9_15510)); (x_15563 = (x_15563 + 1.0))) {
{
Value v_15564 = element(A3_15525, ({ double t25249 = (y_15562 * w_15523); (t25249 + x_15563); }));
if (less(v_15564, Value(0.002), 1)) {
{
double o_15565 = (({ double t25250 = ((y_15562 + Y02_15522) * W9_15510); (t25250 + x_15563); }) + X02_15521);
(void)({ const double t25252 = (1.0 - ({ double t25251 = (1.0 - num(element(to_15515, o_15565))); (t25251 * (1.0 - (num(get(f3_15509, NM(158), SITE(16765))) * num(v_15564)))); })); put(to_15515, Value(o_15565), Value(t25252)); t25252; });
}
}
}
} }
} }
return undefined;
}
// function 46291
Value w1631(const Call& c) { (void)c;     Value t_16059 = c[0]; 
return get(t_16059, NM(1055), SITE(17364));
}
// function 46698
Value w1677(const Call& c) { (void)c;     Value p_16351 = c[0]; 
return element(p_16351, 1.0);
}
// body3 47233
Value f1715(Value o_16375, Value ctx_16370, Value lean5_16427, Value a2_16376, Value d_16377) { 
if (truthy(get(o_16375, NM(1146), SITE(18374)))) {
(void)({ const Value t27553 = ctx_16370; ({ const Value t27554[] = {Value(0.0), Value(((-num(get(o_16375, NM(1146), SITE(18375)))) * 100.0))}; invoke(t27553, NM(195), SITE(18376), t27554, uint32_t(2)); }); });
}
if (truthy(lean5_16427)) {
{
double c2_16570 = (truthy(get(a2_16376, NM(798), SITE(18378))) ? 0.0 : (num(get(d_16377, NM(1147), SITE(18377))) / 2.0)); double h4_16571 = (num(get(element(get(a2_16376, NM(610), SITE(18379)), 0.0), NM(152), SITE(18380))) * 100.0);
(void)({ const Value t27555 = ctx_16370; ({ const Value t27556[] = {Value(c2_16570), Value(h4_16571)}; invoke(t27555, NM(195), SITE(18381), t27556, uint32_t(2)); }); });
(void)({ const Value t27557 = ctx_16370; ({ const Value t27558[] = {lean5_16427}; invoke(t27557, NM(583), SITE(18382), t27558, uint32_t(1)); }); });
(void)({ const Value t27559 = ctx_16370; ({ const Value t27560[] = {Value((-c2_16570)), Value((-h4_16571))}; invoke(t27559, NM(195), SITE(18383), t27560, uint32_t(2)); }); });
}
}
return undefined;
}
// rim0 55309
double f1936(Value q2_18647) { Globals& G = *now_; 
return ({ double t31714 = (({ Value t31713 = ({ const Value t31712[] = {q2_18647}; call(G.farOf_243, undefined, t31712, uint32_t(1)); }); (num(t31713) - num(get(q2_18647, NM(352), SITE(20739)))); }) - 0.35); (t31714 + (Jmin(0.0, num(get(q2_18647, NM(352), SITE(20740)))) * 0.9)); });
}
Value w1936(const Call& c) { (void)c;  return Value(f1936(c[0])); }
// function 55345
Value w1960(const Call& c) { (void)c;   const Value blind_18580 = c.fn->held_()[0];  Value q2_18683 = c[0]; Value i_18684 = c[1]; 
return Value(((f1957(q2_18683) && !f1955(q2_18683)) && !truthy(element(blind_18580, i_18684))));
}
// function 55365
Value w1968(const Call& c) { (void)c;   const Value Q5_18551 = c.fn->held_()[0];  Value i_18707 = c[0]; 
return Value(f1966(element(Q5_18551, i_18707)));
}
// function 55498
Value w1992(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_18804 = c.fn->held_()[0]; const Value z_18819 = c.fn->held_()[1]; const Value dz_18805 = c.fn->held_()[2]; const Value PX_18797 = c.fn->held_()[3]; const Value X_18820 = c.fn->held_()[4]; const Value PY_18798 = c.fn->held_()[5]; const Value world_18799 = c.fn->held_()[6]; const Value mixc17_18801 = c.fn->held_()[7]; const Value L3_18802 = c.fn->held_()[8]; const Value kind3_18810 = c.fn->held_()[9]; const Value smear_18809 = c.fn->held_()[10]; const Value css12_18800 = c.fn->held_()[11]; const Value c2_18796 = c.fn->held_()[12]; const double high4_18821 = num(c.fn->held_()[13]); const double arm3_18822 = num(c.fn->held_()[14]); const Value BLACK22_18806 = c.fn->held_()[15]; const Value now4_18815 = c.fn->held_()[16];   
double m3_18823 = (num(f3_18804) / num(add(z_18819, dz_18805))); Value x_18824 = ({ const Value t31907[] = {X_18820, z_18819}; call(PX_18797, undefined, t31907, uint32_t(2)); }); Value y_18825 = ({ const Value t31908[] = {({ const Value t31909 = world_18799; ({ const Value t31910[] = {X_18820}; invoke(t31909, NM(40), SITE(20892), t31910, uint32_t(1)); }); }), z_18819}; call(PY_18798, undefined, t31908, uint32_t(2)); }); Value steel_18826 = ({ const Value t31911[] = {({ const Value t31912 = L3_18802; ({ const Value t31913[] = {(equal(kind3_18810, TX(1387)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t31912, NM(282), SITE(20893), t31913, uint32_t(1)); }); }), get(L3_18802, NM(78), SITE(20894)), Value(0.25)}; call(mixc17_18801, undefined, t31911, uint32_t(3)); }); double soft9_18827 = ((num(smear_18809) * m3_18823) * 0.25); double S37_18828 = 1.35; double w_18829 = ((0.3 * m3_18823) * S37_18828); double h4_18830 = ((0.86 * m3_18823) * S37_18828);
(void)({ const Value t31915 = ({ const Value t31914[] = {steel_18826, Value(0.95)}; call(css12_18800, undefined, t31914, uint32_t(2)); }); set(c2_18796, NM(173), t31915, SITE(20895)); t31915; });
(void)({ const double t31916 = Jmax(1.4, (0.13 * m3_18823)); set(c2_18796, NM(177), Value(t31916), SITE(20896)); t31916; });
(void)({ const Value t31917 = c2_18796; invoke(t31917, NM(174), SITE(20897), nullptr, uint32_t(0)); });
(void)({ const Value t31918 = c2_18796; ({ const Value t31919[] = {x_18824, y_18825}; invoke(t31918, NM(181), SITE(20898), t31919, uint32_t(2)); }); });
(void)({ const Value t31920 = c2_18796; ({ const Value t31921[] = {x_18824, Value((num(y_18825) - (high4_18821 * m3_18823)))}; invoke(t31920, NM(180), SITE(20899), t31921, uint32_t(2)); }); });
if (truthy(arm3_18822)) {
{
(void)({ const Value t31922 = c2_18796; ({ const Value t31923[] = {add(x_18824, Value((arm3_18822 * m3_18823))), Value((num(y_18825) - ((high4_18821 + 0.15) * m3_18823)))}; invoke(t31922, NM(180), SITE(20900), t31923, uint32_t(2)); }); });
}
}
(void)({ const Value t31924 = c2_18796; invoke(t31924, NM(178), SITE(20901), nullptr, uint32_t(0)); });
bool flat11_18831 = equal(kind3_18810, TX(184)); Value hx7_18832 = add(x_18824, Value((({ const double t31925 = arm3_18822; truthy(t31925) ? t31925 : 0.0; }) * m3_18823))); double hy2_18833 = (num(y_18825) - (high4_18821 * m3_18823)); double W9_18834 = (flat11_18831 ? h4_18830 : w_18829); double Hh_18835 = (flat11_18831 ? w_18829 : h4_18830);
(void)({ const double t31927 = (1.0 - (0.5 * num(({ const Value t31926[] = {Value((soft9_18827 / 20.0))}; call(G.clamp11_1797, undefined, t31926, uint32_t(1)); })))); set(c2_18796, NM(45), Value(t31927), SITE(20902)); t31927; });
(void)({ const Value t31932 = ({ const Value t31928[] = {({ const Value t31929[] = {({ const Value t31930 = L3_18802; ({ const Value t31931[] = {((equal(get(get(world_18799, NM(78), SITE(20903)), NM(49), SITE(20904)), TX(34)) || equal(get(get(world_18799, NM(78), SITE(20905)), NM(49), SITE(20906)), TX(33))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t31930, NM(282), SITE(20907), t31931, uint32_t(1)); }); }), BLACK22_18806, Value((0.1 + (0.3 * num(get(L3_18802, NM(218), SITE(20908))))))}; call(mixc17_18801, undefined, t31929, uint32_t(3)); })}; call(css12_18800, undefined, t31928, uint32_t(1)); }); set(c2_18796, NM(25), t31932, SITE(20909)); t31932; });
double X02_18836 = ((num(hx7_18832) - (W9_18834 / 2.0)) - (soft9_18827 / 2.0)); double Y02_18837 = (hy2_18833 - ((truthy(arm3_18822) ? 0.1 : 1.0) * Hh_18835));
(void)({ const Value t31933 = c2_18796; ({ const Value t31934[] = {Value(X02_18836), Value(Y02_18837), Value((W9_18834 + soft9_18827)), Value(Hh_18835)}; invoke(t31933, NM(44), SITE(20910), t31934, uint32_t(4)); }); });
double r_18838 = Jmax(1.3, (w_18829 * 0.34));
(void)({ const Value t31935 = (flat11_18831 ? listed({TX(43), TX(44), TX(45)}) : listed({TX(45), TX(44), TX(43)})); ({ const Value t31936[] = {Value(function(w1993, "", 2, {Value(flat11_18831), Value(X02_18836), Value(soft9_18827), Value(W9_18834), hx7_18832, Value(Y02_18837), Value(Hh_18835), css12_18800, mixc17_18801, BLACK22_18806, c2_18796, Value(r_18838), L3_18802, now4_18815}, 2))}; invoke(t31935, NM(21), SITE(20911), t31936, uint32_t(1)); }); });
(void)({ const double t31937 = 1.0; set(c2_18796, NM(45), Value(t31937), SITE(20912)); t31937; });
return undefined;
}
// glowOver 58339
Value f2082(double sun_20079, double all6_20080, Box* c2_19412, Value box10_19413, Box* right_19447, Box* w_19417, Box* sunX_19454, Box* L3_19469) { Globals& G = *now_; 
Value g_20081 = ({ const Value t35210 = c2_19412->v; ({ const Value t35211[] = {get(box10_19413, NM(7), SITE(22772)), Value(0.0), right_19447->v, Value(0.0)}; invoke(t35210, NM(280), SITE(22773), t35211, uint32_t(4)); }); });
{ double i_20082 = 0.0;
for (; (i_20082 <= 6.0); (i_20082 = (i_20082 + 1.0))) {
{
double u_20083 = (i_20082 / 6.0); double d_20084 = ({ double t35214 = (num(({ Value t35213 = get(box10_19413, NM(7), SITE(22774)); add(t35213, Value((num(w_19417->v) * u_20083))); })) - num(sunX_19454->v)); (t35214 / (num(w_19417->v) * 0.42)); }); double n3_20085 = (std::exp(((-d_20084) * d_20084)) * num(get(L3_19469->v, NM(1349), SITE(22775))));
(void)({ const Value t35215 = g_20081; ({ const Value t35216[] = {Value(u_20083), ({ const Value t35217[] = {({ const Value t35218[] = {({ const Value t35219 = L3_19469->v; ({ const Value t35220[] = {Value(u_20083)}; invoke(t35219, NM(363), SITE(22776), t35220, uint32_t(1)); }); }), get(L3_19469->v, NM(246), SITE(22777)), Value((0.7 * n3_20085))}; call(G.mixc2_1816, undefined, t35218, uint32_t(3)); }), Value(((all6_20080 * num(get(L3_19469->v, NM(649), SITE(22778)))) + (sun_20079 * n3_20085)))}; call(G.css2_1815, undefined, t35217, uint32_t(2)); })}; invoke(t35215, NM(43), SITE(22779), t35216, uint32_t(2)); }); });
}
} }
return g_20081;
}
// tarOf 58386
Value f2087(Box* frost_19502, Box* L3_19469, Box* snowy7_19501, Box* white2_19463) { Globals& G = *now_; 
return ({ const Value t35295[] = {f2335(({ const Value t35296 = L3_19469->v; ({ const Value t35297[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t35296, NM(282), SITE(22834), t35297, uint32_t(1)); }); }), Value(0.3), snowy7_19501, white2_19463), get(L3_19469->v, NM(48), SITE(22835)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19469->v, NM(341), SITE(22836)))))))}; call(G.mixc2_1816, undefined, t35295, uint32_t(3)); });
}
// foam 58560
double f2104(double i_20243, Value world_19414, double n3_20218, double i0_20221, Box* time_19427, Value z_20219) { Globals& G = *now_; 
return ({ Value t35600 = ({ const Value t35596[] = {Value(({ double t35598 = (0.35 + (0.9 * num(({ const Value t35597[] = {get(world_19414, NM(131), SITE(22965)), Value((759.0 + n3_20218)), Value(((i0_20221 + i_20243) * 0.83))}; call(G.noise_229, undefined, t35597, uint32_t(3)); })))); (t35598 + (0.35 * std::sin(((num(time_19427->v) * 0.8) + ((i0_20221 + i_20243) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_224, undefined, t35596, uint32_t(3)); }); (num(t35600) * num(({ const Value t35599[] = {Value((1500.0 / num(z_20219))), Value(0.5), Value(1.5)}; call(G.clamp4_224, undefined, t35599, uint32_t(3)); }))); });
}
// strip5 58659
Value f2118(double k2_20333, double rough_20334, Value l_20290, Value T6_20289, bool tip2_20279, double hide_20288, Box* from__20287, Value b_20269, Value n3_20264, Box* c2_19412) { Globals& G = *now_; 
Value R4_20335 = Value(array()); Value S37_20336 = Value(array());
{ double q2_20337 = 1.0;
for (; ({ double t35762 = q2_20337; (t35762 < (num(lengthOf(l_20290, SITE(23036))) - 1.0)); }); (q2_20337 = (q2_20337 + 1.0))) {
{
double w__20338 = (num(element(T6_20289, (q2_20337 - 1.0))) * 8.0); Value p_20339 = element(l_20290, q2_20337); double tx_20340 = ({ Value t35763 = element(element(l_20290, (q2_20337 + 1.0)), 0.0); (num(t35763) - num(element(element(l_20290, (q2_20337 - 1.0)), 0.0))); }); double ty_20341 = ({ Value t35764 = element(element(l_20290, (q2_20337 + 1.0)), 1.0); (num(t35764) - num(element(element(l_20290, (q2_20337 - 1.0)), 1.0))); }); double w2_20342 = ({ double t35767 = (num(element(p_20339, 2.0)) * k2_20333); (t35767 * num((tip2_20279 ? ({ const Value t35765[] = {Value((w__20338 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_227, undefined, t35765, uint32_t(3)); }) : Value((1.0 - (hide_20288 * (1.0 - num(({ const Value t35766[] = {Value(((w__20338 / 8.0) - num(from__20287->v))), Value((-0.12)), Value(0.22)}; call(G.ease_227, undefined, t35766, uint32_t(3)); }))))))))); }); double h5_20343 = (w2_20342 * 0.38); double u_20344 = ({ const double t35768 = Jhypot((w2_20342 * ty_20341), (h5_20343 * tx_20340)); truthy(t35768) ? t35768 : 1.0; }); double nx2_20345 = (((w2_20342 * w2_20342) * ty_20341) / u_20344); double ny_20346 = ((((-h5_20343) * h5_20343) * tx_20340) / u_20344); double r12_20347 = (1.0 + (rough_20334 * num(({ const Value t35769[] = {Value(double(i32(num(get(b_20269, NM(77), SITE(23037)))) | i32(0.0))), Value(1748.0), Value(((num(n3_20264) * 8.0) + w__20338))}; call(G.noise_229, undefined, t35769, uint32_t(3)); })))); double r22_20348 = (1.0 + (rough_20334 * num(({ const Value t35770[] = {Value(double(i32(num(get(b_20269, NM(77), SITE(23038)))) | i32(0.0))), Value(1749.0), Value(((num(n3_20264) * 8.0) + w__20338))}; call(G.noise_229, undefined, t35770, uint32_t(3)); }))));
(void)({ const Value t35771 = R4_20335; ({ const Value t35772[] = {listed({Value((num(element(p_20339, 0.0)) - (nx2_20345 * r12_20347))), Value((num(element(p_20339, 1.0)) - (ny_20346 * r12_20347)))})}; invoke(t35771, NM(2), SITE(23039), t35772, uint32_t(1)); }); });
(void)({ const Value t35773 = S37_20336; ({ const Value t35774[] = {listed({add(element(p_20339, 0.0), Value((nx2_20345 * r22_20348))), add(element(p_20339, 1.0), Value((ny_20346 * r22_20348)))})}; invoke(t35773, NM(2), SITE(23040), t35774, uint32_t(1)); }); });
}
} }
(void)({ const Value t35775 = c2_19412->v; invoke(t35775, NM(174), SITE(23041), nullptr, uint32_t(0)); });
(void)({ const Value t35776 = R4_20335; ({ const Value t35777[] = {Value(function(w2119, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; invoke(t35776, NM(21), SITE(23042), t35777, uint32_t(1)); }); });
for (Walk t35778(({ const Value t35779 = S37_20336; invoke(t35779, NM(216), SITE(23043), nullptr, uint32_t(0)); })); t35778.next();) { Value p_20351 = t35778.now();
(void)({ const Value t35780 = c2_19412->v; ({ const Value t35781[] = {element(p_20351, 0.0), element(p_20351, 1.0)}; invoke(t35780, NM(180), SITE(23044), t35781, uint32_t(2)); }); });
}
(void)({ const Value t35782 = c2_19412->v; invoke(t35782, NM(179), SITE(23045), nullptr, uint32_t(0)); });
return undefined;
}
// function 59016
Value w2143(const Call& c) { Globals& G = *now_; (void)c;   const Value l_20521 = c.fn->held_()[0]; const Value name_20522 = c.fn->held_()[1]; Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_20547 = c[0]; 
Value T6_20548 = element(l_20521, add(i_20547, Value(3.0))); double w2_20549 = Jmax(0.6, (num(T6_20548) * 0.024));
if (truthy(({ const bool t36404 = less(T6_20548, Value(13.0), 0); t36404 ? Value(t36404) : ({ const Value t36403 = ({ const bool t36402 = !truthy(get(element(l_20521, i_20547), NM(224), SITE(23438))); !t36402 ? Value(t36402) : element(G.STEM_1909, name_20522); }); !truthy(t36403) ? t36403 : Value(!equal(name_20522, TX(110))); }); }))) {
return undefined;
}
Value up6_20550 = (equal(name_20522, TX(110)) ? Value(0.64) : ({ const Value t36405[] = {element(l_20521, i_20547)}; call(G.topOf_1919, undefined, t36405, uint32_t(1)); })); double h5_20551 = ((w2_20549 / 2.0) / num(T6_20548));
if (truthy(WX_19470->v)) {
(void)(G.BEND_1930 = ({ const Value t36406 = WX_19470->v; ({ const Value t36407[] = {element(l_20521, add(i_20547, Value(1.0))), element(l_20521, add(i_20547, Value(4.0))), name_20522}; invoke(t36406, NM(454), SITE(23439), t36407, uint32_t(3)); }); }));
}
(void)({ const Value t36408[] = {c2_19412->v, ({ const Value t36409 = get(element(l_20521, i_20547), NM(224), SITE(23440)); truthy(t36409) ? t36409 : listed({listed({Value((-h5_20551)), Value(0.0)}), listed({Value((-h5_20551)), up6_20550}), listed({Value(h5_20551), up6_20550}), listed({Value(h5_20551), Value(0.0)})}); }), element(l_20521, add(i_20547, Value(1.0))), element(l_20521, add(i_20547, Value(2.0))), T6_20548}; call(G.poly_1931, undefined, t36408, uint32_t(5)); });
return undefined;
}
// function 59055
Value w2146(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36420 = c2_19412->v; invoke(t36420, NM(176), SITE(23446), nullptr, uint32_t(0)); });
}
// function 61391
Value w2308(const Call& c) { Globals& G = *now_; (void)c;   Box* j_21761 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G17_21646 = num(c.fn->held_()[1]);  Value i_21768 = c[0]; 
return Value(({ double t39893 = std::fabs(({ double t39892 = (num(add(j_21761->v, Value(0.5))) * G17_21646); (t39892 - num(get(i_21768, NM(77), SITE(25491)))); })); less(Value(t39893), add(get(G.STOP_774, NM(125), SITE(25492)), Value(G17_21646)), 0); }));
}
// function 57772
Value w2382(const Call& c) { (void)c;     Value p_22033 = c[0]; Value q2_22034 = c[1]; 
return Value(({ Value t40233 = get(q2_22034, NM(133), SITE(25704)); (num(t40233) - num(get(p_22033, NM(133), SITE(25705)))); }));
}
// function 57823
Value w2390(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_22063 = c.fn->held_()[1]; Box* Y_19572 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_22064 = num(c.fn->held_()[3]); Box* SP_19514 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t40280 = c2_19412->v; ({ const Value t40281[] = {x02_22063, element(Y_19572->v, 0.0)}; invoke(t40280, NM(181), SITE(25722), t40281, uint32_t(2)); }); });
{ double i_22066 = 1.0;
for (; (i_22066 < N8_22064); (i_22066 = (i_22066 + 1.0))) {
(void)({ const Value t40283 = c2_19412->v; ({ const Value t40284[] = {add(x02_22063, Value(({ double t40285 = i_22066; (t40285 * num(SP_19514->v)); }))), element(Y_19572->v, i_22066)}; invoke(t40283, NM(180), SITE(25723), t40284, uint32_t(2)); }); });
} }
(void)({ const Value t40286 = c2_19412->v; ({ const Value t40287[] = {add(x02_22063, Value((N8_22064 * num(SP_19514->v)))), add(bot_19446->v, Value(2.0))}; invoke(t40286, NM(180), SITE(25724), t40287, uint32_t(2)); }); });
(void)({ const Value t40288 = c2_19412->v; ({ const Value t40289[] = {x02_22063, add(bot_19446->v, Value(2.0))}; invoke(t40288, NM(180), SITE(25725), t40289, uint32_t(2)); }); });
(void)({ const Value t40290 = c2_19412->v; invoke(t40290, NM(179), SITE(25726), nullptr, uint32_t(0)); });
return undefined;
}
// part_ 57924
Value f2396(Value k2_22116, Value way3_22117, double u2_22107, double q2_22108) { Globals& G = *now_; 
double u_22118 = (u2_22107 + (num(k2_22116) * q2_22108)); double m3_22119 = Jround(u_22118);
return ({ const Value t40305[] = {Value(((less(way3_22117, Value(0.0), 1) ? ((u_22118 - m3_22119) + 0.5) : ((m3_22119 + 0.5) - u_22118)) / q2_22108)), Value(0.001), Value(1.0)}; call(G.clamp4_224, undefined, t40305, uint32_t(3)); });
}
// tone 61094
Value w2426(const Call& c) { Globals& G = *now_; (void)c;   const double kin3_19678 = num(c.fn->held_()[0]); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_19677 = c.fn->held_()[3]; Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_19415 = c.fn->held_()[6]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_22274 = c[0]; 
return ({ const Value t40387 = tones_19677; const Value t40388 = q2_22274; Value t40386 = element(t40387, t40388); if (!truthy(t40386)) { t40386 = ({ const Value t40389[] = {({ const Value t40390[] = {({ const Value t40391[] = {({ const Value t40392[] = {Value(kin3_19678), f2339(Value(0.0), ({ const Value t40393 = L3_19469->v; ({ const Value t40394[] = {({ const Value t40395[] = {q2_22274}; call(G.hex3_1814, undefined, t40395, uint32_t(1)); })}; invoke(t40393, NM(282), SITE(25769), t40394, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), ({ const Value t40396[] = {q2_22274}; call(G.hex3_1814, undefined, t40396, uint32_t(1)); })}; call(G.den_294, undefined, t40392, uint32_t(3)); }), G.BLACK7_1894, Value(0.06)}; call(G.mixc2_1816, undefined, t40391, uint32_t(3)); }), ({ const Value t40397[] = {q2_22274}; call(G.hex3_1814, undefined, t40397, uint32_t(1)); }), Value(((0.34 * num(get(L3_19469->v, NM(218), SITE(25770)))) * (1.0 - kin3_19678)))}; call(G.mixc2_1816, undefined, t40390, uint32_t(3)); })}; call(G.hexOf2_1877, undefined, t40389, uint32_t(1)); }); put(t40387, t40388, t40386); } t40386; });
}
// wash2 65125
Value f2531(Value K_22924, Value Y_22925, Value i0_22926, Value N8_22927, Value x02_22928, Value dx_22929, Value SP_22930) { Globals& G = *now_; 
const Value t41722 = K_22924; needObject(t41722); Value c2_22931 = get(t41722, NM(154), SITE(26760)); Value css12_22932 = get(t41722, NM(248), SITE(26761)); Value mixc17_22933 = get(t41722, NM(249), SITE(26762)); Value L3_22934 = get(t41722, NM(186), SITE(26763)); Value busy3_22935 = ({ const Value t41723 = get(K_22924, NM(212), SITE(26764)); ({ const Value t41724[] = {Value(function(w2532, "", 1, {}, 2))}; invoke(t41723, NM(52), SITE(26765), t41724, uint32_t(1)); }); }); Value sd_22937 = get(get(K_22924, NM(144), SITE(26766)), NM(131), SITE(26767)); double z_22938 = 62.0; double m3_22939 = ({ Value t41725 = get(K_22924, NM(196), SITE(26768)); (num(t41725) / num(add(Value(z_22938), get(K_22924, NM(300), SITE(26769))))); }); Value wet7_22940 = ({ const Value t41726[] = {get(get(K_22924, NM(145), SITE(26770)), NM(508), SITE(26771)), Value(0.45), Value(0.9)}; call(G.ease_227, undefined, t41726, uint32_t(3)); }); Value top3_22941 = Value(array()); Value low9_22942 = Value(array());
{ double i_22959 = 0.0;
for (; less(Value(i_22959), N8_22927, 0); (i_22959 = (i_22959 + 1.0))) {
{
double X_22960 = (num(add(i0_22926, Value(i_22959))) * num(dx_22929)); double on13_22961 = ({ Value t41730 = ({ const Value t41728[] = {({ const Value t41729[] = {sd_22937, Value(1810.0), Value((X_22960 / 900.0))}; call(G.noise_229, undefined, t41729, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_227, undefined, t41728, uint32_t(3)); }); (num(t41730) * num(f2533(X_22960, busy3_22935))); });
if ((on13_22961 < 0.05)) {
{
(void)f2535(top3_22941, c2_22931, low9_22942, css12_22932, K_22924, z_22938, L3_22934, mixc17_22933, wet7_22940, sd_22937, m3_22939);
continue;
}
}
Value x_22962 = add(x02_22928, Value((i_22959 * num(SP_22930)))); Value y_22963 = ({ Value t41732 = element(Y_22925, i_22959); add(t41732, Value(((1.4 + (1.3 * num(({ const Value t41731[] = {sd_22937, Value(1811.0), Value((X_22960 / 46.0))}; call(G.noise_229, undefined, t41731, uint32_t(3)); })))) * m3_22939))); }); double w_22964 = ((((2.2 + (1.2 * num(({ const Value t41733[] = {sd_22937, Value(1813.0), Value((X_22960 / 31.0))}; call(G.noise_229, undefined, t41733, uint32_t(3)); })))) * m3_22939) * 0.62) * on13_22961);
(void)({ const Value t41734 = top3_22941; ({ const Value t41735[] = {listed({x_22962, y_22963, Value(X_22960), Value(on13_22961)})}; invoke(t41734, NM(2), SITE(26772), t41735, uint32_t(1)); }); });
(void)({ const Value t41736 = low9_22942; ({ const Value t41737[] = {listed({x_22962, add(add(y_22963, Value(w_22964)), Value(((0.5 * m3_22939) * on13_22961)))})}; invoke(t41736, NM(2), SITE(26773), t41737, uint32_t(1)); }); });
}
} }
(void)f2535(top3_22941, c2_22931, low9_22942, css12_22932, K_22924, z_22938, L3_22934, mixc17_22933, wet7_22940, sd_22937, m3_22939);
return undefined;
}
// fronts6 74232
Value f2738(Value K_24301) { Globals& G = *now_; 
const Value t44778 = K_24301; needObject(t44778); Value world_24302 = get(t44778, NM(144), SITE(28564)); Value right_24303 = get(t44778, NM(315), SITE(28565)); Value box10_24304 = get(t44778, NM(107), SITE(28566)); Value PX_24305 = get(t44778, NM(311), SITE(28567)); Value PY_24306 = get(t44778, NM(312), SITE(28568)); Value f3_24307 = get(t44778, NM(196), SITE(28569)); Value dz_24308 = get(t44778, NM(300), SITE(28570)); Value s2_24309 = get(t44778, NM(77), SITE(28571)); Value around2_24310 = get(t44778, NM(212), SITE(28572)); Value clearOf_24311 = get(t44778, NM(320), SITE(28573)); double z_24312 = 60.0; double m3_24313 = (num(f3_24307) / num(add(Value(z_24312), dz_24308))); double G17_24314 = 13.0; double a2_24315 = std::floor(((num(s2_24309) - ((({ Value t44780 = ({ const Value t44779[] = {s2_24309, Value(z_24312)}; call(PX_24305, undefined, t44779, uint32_t(2)); }); (num(t44780) - num(get(box10_24304, NM(7), SITE(28574)))); }) + 70.0) / m3_24313)) / G17_24314)); double b_24316 = std::ceil((num(add(s2_24309, Value((((num(right_24303) - num(({ const Value t44781[] = {s2_24309, Value(z_24312)}; call(PX_24305, undefined, t44781, uint32_t(2)); }))) + 20.0) / m3_24313)))) / G17_24314)); Value mat5_24317 = ({ const Value t44782[] = {K_24301}; call(G.near5_2079, undefined, t44782, uint32_t(1)); }); Value ink_24318 = ({ const Value t44783 = K_24301; ({ const Value t44784[] = {get(K_24301, NM(48), SITE(28575)), Value(0.75)}; invoke(t44783, NM(248), SITE(28576), t44784, uint32_t(2)); }); });
(void)({ const double t44785 = 1.0; set(get(K_24301, NM(154), SITE(28577)), NM(177), Value(t44785), SITE(28578)); t44785; });
(void)({ const Value t44786 = ink_24318; set(get(K_24301, NM(154), SITE(28579)), NM(173), t44786, SITE(28580)); t44786; });
{ Box* i_24319 = box(Value(a2_24315));
for (bool t44787 = false;; t44787 = true) { if (t44787) { i_24319 = box(i_24319->v); (i_24319->v = Value((num(i_24319->v) + 1.0)));
 } if (!less(i_24319->v, Value(b_24316), 2)) break;
{
double X_24320 = (num(i_24319->v) * G17_24314); Value r_24321 = Value(function(w2739, "r", 1, {world_24302, Value(reinterpret_cast<uint64_t>(i_24319), 0)}, 2)); Value t_24322 = ({ const Value t44788[] = {K_24301, Value(X_24320)}; call(G.homeAt_338, undefined, t44788, uint32_t(2)); });
if (truthy(({ const bool t44792 = (!truthy(t_24322) || !truthy(({ const Value t44789[] = {Value((X_24320 + 6.0)), Value(22.0)}; call(clearOf_24311, undefined, t44789, uint32_t(2)); }))); t44792 ? Value(t44792) : ({ const Value t44790 = around2_24310; ({ const Value t44791[] = {Value(function(w2740, "", 1, {Value(X_24320)}, 2))}; invoke(t44790, NM(55), SITE(28581), t44791, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_24323 = ({ const Value t44793[] = {K_24301, ({ const Value t44794[] = {Value(X_24320), Value(z_24312)}; call(PX_24305, undefined, t44794, uint32_t(2)); }), add(({ const Value t44795[] = {({ const Value t44796 = world_24302; ({ const Value t44797[] = {Value((X_24320 + 5.0))}; invoke(t44796, NM(40), SITE(28582), t44797, uint32_t(1)); }); }), Value(z_24312)}; call(PY_24306, undefined, t44795, uint32_t(2)); }), Value(2.0)), Value(m3_24313), ink_24318}; call(G.pen4_2081, undefined, t44793, uint32_t(5)); });
if (truthy(({ const double t44798 = double(i32(num(i_24319->v)) & i32(1.0)); !truthy(t44798) ? Value(t44798) : Value(less(f2739(Value(0.0), world_24302, i_24319), Value(0.68), 1)); }))) {
{
(void)({ Value t44801 = (less(f2739(Value(20.0), world_24302, i_24319), Value(0.5), 0) ? TX(2027) : TX(2028)); double t44802 = (7.0 + (2.0 * num(f2739(Value(21.0), world_24302, i_24319)))); Value t44803 = i_24319->v; Value t44804 = ({ 0.0; undefined; }); f2711(K_24301, t44801, Value((X_24320 + 6.0)), Value(z_24312), Value(t44802), t44803, mat5_24317, t44804, ({ const Value t44799 = P15_24323; ({ const Value t44800[] = {Value(0.0)}; invoke(t44799, NM(256), SITE(28583), t44800, uint32_t(1)); }); })); });
(void)({ const Value t44805[] = {K_24301, ({ const Value t44806[] = {K_24301, i_24319->v, Value((-2.0))}; call(G.day10_2335, undefined, t44806, uint32_t(3)); }), Value(function(w2741, "", 0, {K_24301, P15_24323, Value(X_24320), Value(z_24312), Value(reinterpret_cast<uint64_t>(i_24319), 0)}, 2))}; call(G.show_2337, undefined, t44805, uint32_t(3)); });
continue;
}
}
(void)f2729(K_24301, P15_24323, r_24321, mat5_24317, i_24319->v, Value(X_24320));
}
} }
return undefined;
}
Value w2738(const Call& c) { (void)c;  return Value(f2738(c[0])); }
// tarp 74782
Value w2775(const Call& c) { (void)c;     Value S37_24647 = c[0]; Value x_24648 = c[1]; Value w_24649 = c[2]; Value h4_24650 = c[3]; Value col_24651 = c[4]; Value t45444 = c[5]; if (t45444.undef()) t45444 = Value(object()); const Value t45445 = t45444; needObject(t45445); Value stripe_24652 = get(t45445, NM(607), SITE(29021)); Value t45446 = get(t45445, NM(434), SITE(29022)); if (t45446.undef()) t45446 = Value(0.25); Value slope2_24653 = t45446; 
const Value t45447 = S37_24647; needObject(t45447); Value P15_24654 = get(t45447, NM(663), SITE(29023)); Value mat5_24655 = get(t45447, NM(255), SITE(29024)); Value r_24656 = get(t45447, NM(152), SITE(29025));
(void)({ const Value t45448 = P15_24654; ({ const Value t45449[] = {listed({listed({listed({Value(((num(x_24648) - (num(w_24649) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_24648) - (num(w_24649) / 2.0)) + 0.1)), h4_24650})}), listed({listed({Value((num(add(x_24648, Value((num(w_24649) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_24648, Value((num(w_24649) / 2.0)))) - 0.1)), add(h4_24650, slope2_24653)})})}), get(S37_24647, NM(651), SITE(29026)), get(S37_24647, NM(573), SITE(29027))}; invoke(t45448, NM(261), SITE(29028), t45449, uint32_t(3)); }); });
Value top3_24657 = listed({listed({Value(((num(x_24648) - (num(w_24649) / 2.0)) - 0.3)), Value((num(h4_24650) - 0.16))}), listed({Value((num(x_24648) - (num(w_24649) / 2.0))), add(h4_24650, Value(0.12))}), listed({add(x_24648, Value((num(w_24649) * 0.1))), Value((num(add(h4_24650, Value((num(slope2_24653) * 0.6)))) - 0.05))}), listed({add(add(x_24648, Value((num(w_24649) / 2.0))), Value(0.1)), add(add(h4_24650, slope2_24653), Value(0.12))}), listed({add(add(x_24648, Value((num(w_24649) / 2.0))), Value(0.35)), Value((num(add(h4_24650, slope2_24653)) - 0.2))})}); Value low9_24658 = Value(array());
{ double e_24659 = 6.0;
for (; (e_24659 >= 0.0); (e_24659 = (e_24659 - 1.0))) {
(void)({ const Value t45451 = low9_24658; ({ const Value t45452[] = {listed({Value(({ double t45454 = ((num(x_24648) - (num(w_24649) / 2.0)) - 0.3); (t45454 + (({ Value t45453 = add(w_24649, Value(0.65)); (num(t45453) * e_24659); }) / 6.0)); })), Value(({ double t45458 = ({ double t45456 = ({ double t45455 = (num(h4_24650) - 0.18); (t45455 + (((num(slope2_24653) * e_24659) / 6.0) * 0.9)); }); (t45456 - (truthy(double(i32(e_24659) & i32(1.0))) ? 0.0 : 0.13)); }); (t45458 - (0.04 * num(({ const Value t45457[] = {Value((40.0 + e_24659))}; call(r_24656, undefined, t45457, uint32_t(1)); })))); }))})}; invoke(t45451, NM(2), SITE(29029), t45452, uint32_t(1)); }); });
} }
(void)({ const Value t45459 = P15_24654; ({ const Value t45460[] = {({ Arr* t45461 = array(2); spread(t45461, top3_24657); spread(t45461, low9_24658); Value{t45461}; }), ({ const Value t45462[] = {col_24651}; call(mat5_24655, undefined, t45462, uint32_t(1)); })}; invoke(t45459, NM(260), SITE(29030), t45460, uint32_t(2)); }); });
if (truthy(stripe_24652)) {
{ double e_24660 = 0.0;
for (; (e_24660 < 3.0); (e_24660 = (e_24660 + 1.0))) {
{
double a2_24661 = ({ double t45464 = (num(x_24648) - (num(w_24649) / 2.0)); (t45464 + (num(w_24649) * (0.08 + (e_24660 * 0.33)))); }); double b_24662 = (num(w_24649) * 0.15); Value y_24663 = add(h4_24650, Value((num(slope2_24653) * (0.08 + (e_24660 * 0.33)))));
(void)({ const Value t45465 = P15_24654; ({ const Value t45466[] = {listed({listed({Value(a2_24661), add(y_24663, Value(0.08))}), listed({Value((a2_24661 + b_24662)), add(y_24663, Value(0.1))}), listed({Value(((a2_24661 + b_24662) + 0.06)), Value((num(y_24663) - 0.24))}), listed({Value((a2_24661 - 0.04)), Value((num(y_24663) - 0.24))})}), ({ const Value t45467[] = {stripe_24652}; call(mat5_24655, undefined, t45467, uint32_t(1)); }), Value(false)}; invoke(t45465, NM(260), SITE(29031), t45466, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// r 75931
Value f2823(Value e_24988, Value sd_24977, Value n3_24963, Box* i_24981) { Globals& G = *now_; 
return ({ const Value t46102[] = {sd_24977, add(Value((1920.0 + (num(n3_24963) * 20.0))), e_24988), i_24981->v}; call(G.hash_228, undefined, t46102, uint32_t(3)); });
}
Value w2823(const Call& c) { (void)c; const Value sd_24977 = c.fn->held_()[0]; const Value n3_24963 = c.fn->held_()[1]; Box* i_24981 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2823(c[0], sd_24977, n3_24963, i_24981)); }
// dome3 78179
Value f2889(double y02_25599, double y12_25600, double k_25601, Value col_25602, Value P15_25577, double a2_25578, double w_25589, Value h4_25579, bool fine_25584) { Globals& G = *now_; 
return ({ const Value t47480 = P15_25577; ({ const Value t47481[] = {listed({listed({Value((a2_25578 - (w_25589 * k_25601))), Value((num(h4_25579) * y02_25599))}), listed({Value((a2_25578 - ((w_25589 * k_25601) * 0.96))), Value((num(h4_25579) * num(({ const Value t47482[] = {Value(y02_25599), Value(y12_25600), Value(0.5)}; call(G.mix3_225, undefined, t47482, uint32_t(3)); })))), Value((a2_25578 - ((w_25589 * k_25601) * 0.34))), Value((num(h4_25579) * num(({ const Value t47483[] = {Value(y02_25599), Value(y12_25600), Value(0.82)}; call(G.mix3_225, undefined, t47483, uint32_t(3)); }))))}), listed({Value((a2_25578 - (w_25589 * 0.035))), Value((num(h4_25579) * y12_25600))}), listed({Value((a2_25578 + (w_25589 * 0.035))), Value((num(h4_25579) * y12_25600))}), listed({Value((a2_25578 + ((w_25589 * k_25601) * 0.34))), Value((num(h4_25579) * num(({ const Value t47484[] = {Value(y02_25599), Value(y12_25600), Value(0.82)}; call(G.mix3_225, undefined, t47484, uint32_t(3)); }))))}), listed({Value((a2_25578 + ((w_25589 * k_25601) * 0.96))), Value((num(h4_25579) * num(({ const Value t47485[] = {Value(y02_25599), Value(y12_25600), Value(0.5)}; call(G.mix3_225, undefined, t47485, uint32_t(3)); })))), Value((a2_25578 + (w_25589 * k_25601))), Value((num(h4_25579) * y02_25599))})}), col_25602, Value(fine_25584)}; invoke(t47480, NM(501), SITE(30218), t47481, uint32_t(3)); }); });
}
// either3 78388
Value f2909(Value k_25779, Value A3_25776, Value B13_25777) { 
return ({ const Value t47811 = element(A3_25776, k_25779); truthy(t47811) ? t47811 : element(B13_25777, k_25779); });
}
// function 84306
Value w3000(const Call& c) { (void)c;     Value b_26632 = c[0]; 
return ({ const Value t49697 = get(b_26632, NM(388), SITE(31407)); !truthy(t49697) ? t49697 : Value(less(get(b_26632, NM(58), SITE(31408)), Value(1450.0), 1)); });
}
// function 86102
Value w3035(const Call& c) { (void)c;   const Value world_26937 = c.fn->held_()[0];  Value q2_26958 = c[0]; 
return ({ const Value t50219 = world_26937; ({ const Value t50220[] = {q2_26958}; invoke(t50219, NM(40), SITE(31789), t50220, uint32_t(1)); }); });
}
// function 89804
Value w3100(const Call& c) { Globals& G = *now_; (void)c;   const Value t_27583 = c.fn->held_()[0]; const Value X_27581 = c.fn->held_()[1]; const Value back5_27586 = c.fn->held_()[2];  Value g_27604 = c[0]; 
double q2_27605 = (num(t_27583) - num(get(g_27604, NM(147), SITE(32548))));
return Value(((({ double t51839 = (num(get(g_27604, NM(8), SITE(32549))) * q2_27605); (t51839 - (((G.G8_2830 / 2.0) * q2_27605) * q2_27605)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t51840 = get(g_27604, NM(108), SITE(32550)); add(t51840, Value((num(get(g_27604, NM(7), SITE(32551))) * q2_27605))); })) - num(X_27581)))), back5_27586, 0)));
}
// lift2 91633
Value f3152(Value K_27957, double X_27958, Value z_27959, Value g_27960, double h4_27961, Value r_27962) { Globals& G = *now_; 
if (truthy(get(K_27957, NM(1619), SITE(33150)))) {
return undefined;
}
double u_27963 = ({ double t52633 = ({ Value t52632 = get(K_27957, NM(148), SITE(33151)); (num(t52632) * (0.05 + (0.04 * num(r_27962)))); }); (t52633 + (num(r_27962) * 9.0)); }); double q2_27964 = Jmod((Jmod(u_27963, 2.0) + 2.0), 2.0); double y_27965 = (h4_27961 * num(({ const Value t52634[] = {Value(((q2_27964 < 1.0) ? q2_27964 : (2.0 - q2_27964))), Value(0.12), Value(0.88)}; call(G.ease_227, undefined, t52634, uint32_t(3)); }))); double m3_27966 = ({ Value t52635 = get(K_27957, NM(196), SITE(33152)); (num(t52635) / num(add(z_27959, get(K_27957, NM(300), SITE(33153))))); }); Value x_27967 = ({ const Value t52636 = K_27957; ({ const Value t52637[] = {Value(X_27958), z_27959}; invoke(t52636, NM(311), SITE(33154), t52637, uint32_t(2)); }); }); Value Y_27968 = ({ const Value t52638 = K_27957; ({ const Value t52639[] = {add(g_27960, Value(y_27965)), z_27959}; invoke(t52638, NM(312), SITE(33155), t52639, uint32_t(2)); }); }); double e_27969 = Jmax(1.6, (2.4 * m3_27966));
(void)({ Value t52643 = get(K_27957, NM(154), SITE(33157)); ({ const Value t52642 = ({ const Value t52640 = K_27957; ({ const Value t52641[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t52640, NM(248), SITE(33156), t52641, uint32_t(2)); }); }); set(t52643, NM(25), t52642, SITE(33158)); t52642; }); });
(void)({ const Value t52644 = get(K_27957, NM(154), SITE(33159)); ({ const Value t52645[] = {Value((num(x_27967) - (e_27969 / 2.0))), Value((num(Y_27968) - e_27969)), Value(e_27969), Value(e_27969)}; invoke(t52644, NM(44), SITE(33160), t52645, uint32_t(4)); }); });
(void)({ const Value t52646[] = {K_27957, x_27967, Value((num(Y_27968) - (e_27969 / 2.0))), Value((3.2 * e_27969)), G.WARM20_2877, Value(0.45)}; call(G.glow3_2430, undefined, t52646, uint32_t(6)); });
return undefined;
}
// function 92048
Value w3190(const Call& c) { Globals& G = *now_; (void)c;   const Value Q5_28246 = c.fn->held_()[0]; const Value z_28267 = c.fn->held_()[1]; Box* i_28272 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_28273 = c[0]; 
return ({ const Value t53385[] = {get(Q5_28246, NM(131), SITE(33661)), ({ Value t53386 = add(Value(7400.0), n3_28273); add(t53386, Value((double(i32(num(z_28267)) | i32(0.0)) * 3.0))); }), i_28272->v}; call(G.hash_228, undefined, t53385, uint32_t(3)); });
}
// r 92619
Value f3264(double n3_28629, Value Q5_28617, double z_28618, Box* i_28623) { Globals& G = *now_; 
return ({ const Value t54276[] = {get(Q5_28617, NM(131), SITE(34118)), Value((7600.0 + n3_28629)), Value(double(i32(z_28618) | i32(0.0))), i_28623->v}; call(G.hash_228, undefined, t54276, uint32_t(4)); });
}
// function 92907
Value w3292(const Call& c) { (void)c;   const Value c2_28830 = c.fn->held_()[0];  Value q2_28855 = c[0]; Value i_28856 = c[1]; 
return ({ const Value t54889 = c2_28830; const Value t54890 = element(t54889, (truthy(i_28856) ? TX(106) : TX(107))); ({ const Value t54891[] = {element(q2_28855, 0.0), element(q2_28855, 1.0)}; call(t54890, t54889, t54891, uint32_t(2)); }); });
}
// add10 93194
Value f3326(Value Q5_29070, Value X02_29065, Value X12_29066, Value world_29067, Value out10_29064, Value K_29063) { Globals& G = *now_; 
{ Box* X_29071 = box(Value((std::ceil(((Jmax(num(X02_29065), num(({ const Value t55366 = Q5_29070; ({ const Value t55367[] = {Value(37.0)}; invoke(t55366, NM(120), SITE(34845), t55367, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t55365 = false;; t55365 = true) { if (t55365) { X_29071 = box(X_29071->v); (void)(X_29071->v = add(X_29071->v, Value(32.0)));
 } if (!({ Value t55370 = X_29071->v; less(t55370, Value((Jmin(num(X12_29066), num(({ const Value t55368 = Q5_29070; ({ const Value t55369[] = {Value(37.0)}; invoke(t55368, NM(121), SITE(34846), t55369, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t55373 = X_29071->v; less(t55373, add(({ const Value t55371 = Q5_29070; ({ const Value t55372[] = {Value(37.0)}; invoke(t55371, NM(120), SITE(34847), t55372, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t55376 = X_29071->v; less(t55376, Value((num(({ const Value t55374 = Q5_29070; ({ const Value t55375[] = {Value(37.0)}; invoke(t55374, NM(121), SITE(34848), t55375, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t55377[] = {world_29067, X_29071->v}; call(G.lockAt_2842, undefined, t55377, uint32_t(2)); })))) {
(void)({ const Value t55378 = out10_29064; ({ const Value t55379[] = {listed({Value(37.3), Value(function(w3327, "", 0, {K_29063, Value(reinterpret_cast<uint64_t>(X_29071), 0), Q5_29070}, 2))})}; invoke(t55378, NM(2), SITE(34849), t55379, uint32_t(1)); }); });
}
} }
return undefined;
}
// put2 93322
Value f3350(Value E2_29152, Value key7_29153, Value x_29154, Value y_29155, double w_29156, double h4_29157, double a2_29158, Value draw4_29159) { 
if ((((((a2_29158 < 0.01) || ({ Value t55502 = add(x_29154, Value((w_29156 / 2.0))); less(t55502, get(get(E2_29152, NM(107), SITE(34941)), NM(7), SITE(34942)), 0); })) || ({ double t55503 = (num(x_29154) - (w_29156 / 2.0)); less(Value(t55503), get(E2_29152, NM(315), SITE(34943)), 1); })) || ({ double t55505 = (num(y_29155) - (h4_29157 / 2.0)); less(Value(t55505), ({ Value t55504 = get(get(E2_29152, NM(107), SITE(34944)), NM(8), SITE(34945)); add(t55504, get(get(E2_29152, NM(107), SITE(34946)), NM(197), SITE(34947))); }), 1); })) || ({ Value t55506 = add(y_29155, Value((h4_29157 / 2.0))); less(t55506, get(get(E2_29152, NM(107), SITE(34948)), NM(8), SITE(34949)), 0); }))) {
return undefined;
}
Value q2_29160 = f3349(E2_29152, key7_29153, w_29156, h4_29157, draw4_29159);
if (!truthy(q2_29160)) {
return undefined;
}
const Value t55507 = E2_29152; needObject(t55507); Value c2_29161 = get(t55507, NM(154), SITE(34950)); Value o_29162 = get(c2_29161, NM(45), SITE(34951));
(void)({ const double t55508 = (num(o_29162) * a2_29158); set(c2_29161, NM(45), Value(t55508), SITE(34952)); t55508; });
(void)({ const Value t55509 = c2_29161; ({ const Value t55510[] = {q2_29160, Value((num(x_29154) - (w_29156 / 2.0))), Value((num(y_29155) - (h4_29157 / 2.0))), Value(w_29156), Value(h4_29157)}; invoke(t55509, NM(46), SITE(34953), t55510, uint32_t(5)); }); });
(void)({ const Value t55511 = o_29162; set(c2_29161, NM(45), t55511, SITE(34954)); t55511; });
return undefined;
}
// h4 97348
Value f3507(double e_30502, Value R4_30470, Value land2_30464, Value n3_30451, Value K_30450, Value i0_30453) { 
return ({ Value t58435 = get(R4_30470, NM(197), SITE(36699)); element(t58435, ({ const Value t58433 = land2_30464; ({ const Value t58434[] = {n3_30451, get(K_30450, NM(196), SITE(36700)), add(i0_30453, Value(e_30502))}; invoke(t58433, NM(1404), SITE(36701), t58434, uint32_t(3)); }); })); });
}
// function 97665
Value w3532(const Call& c) { (void)c;   Box* i_30655 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_30669 = num(c.fn->held_()[1]);  Value q2_30687 = c[0]; 
return Value((({ Value t58662 = get(q2_30687, NM(135), SITE(36868)); equal(t58662, i_30655->v); }) && less(get(q2_30687, NM(799), SITE(36869)), Value((W9_30669 - 0.01)), 3)));
}
// townhouse_ 98214
Value f3584(Value K_31073, Value P15_31074, Value a2_31075, Value w_31076, Value s2_31077, Value X_31078) { Globals& G = *now_; 
const Value t59746 = K_31073; needObject(t59746); Value L3_31079 = get(t59746, NM(186), SITE(37369)); Value f3_31080 = ({ const Value t59747[] = {K_31073}; call(G.near6_2426, undefined, t59747, uint32_t(1)); }); double fl_31082 = (2.0 + (less(f3585(1.0, s2_31077), Value(0.4), 0) ? 1.0 : 0.0)); double h4_31083 = 2.85; double top3_31084 = (fl_31082 * h4_31083); Value ti_31085 = ({ Value t59748 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t59748, double(i32((num(f3585(2.0, s2_31077)) * 6.0)) | i32(0.0))); }); Value tile_31086 = ({ const Value t59749[] = {({ Value t59750 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t59750, double(i32((num(f3585(3.0, s2_31077)) * 3.0)) | i32(0.0))); })}; call(f3_31080, undefined, t59749, uint32_t(1)); });
(void)({ const Value t59751[] = {K_31073, P15_31074, X_31078, add(a2_31075, Value(0.25)), Value((num(w_31076) - 0.5)), Value(top3_31084), Value(G.FZ_3212), Value(8.0), ({ const Value t59752[] = {({ const Value t59753 = ti_31085; ({ const Value t59754[] = {Value(function(w3586, "", 1, {}, 2))}; invoke(t59753, NM(16), SITE(37370), t59754, uint32_t(1)); }); })}; call(f3_31080, undefined, t59752, uint32_t(1)); })}; call(G.flank2_3220, undefined, t59751, uint32_t(9)); });
(void)({ const Value t59755 = P15_31074; ({ const Value t59756[] = {add(a2_31075, Value(0.25)), Value(0.0), Value((num(w_31076) - 0.5)), Value(top3_31084), ({ const Value t59757[] = {ti_31085}; call(f3_31080, undefined, t59757, uint32_t(1)); })}; invoke(t59755, NM(107), SITE(37371), t59756, uint32_t(5)); }); });
if (less(f3585(4.0, s2_31077), Value(0.5), 0)) {
(void)({ const Value t59758 = P15_31074; ({ const Value t59759[] = {add(a2_31075, Value(0.25)), Value(0.0), Value((num(w_31076) - 0.5)), Value(h4_31083), ({ const Value t59760[] = {({ const Value t59761 = ti_31085; ({ const Value t59762[] = {Value(function(w3587, "", 1, {}, 2))}; invoke(t59761, NM(16), SITE(37372), t59762, uint32_t(1)); }); })}; call(f3_31080, undefined, t59760, uint32_t(1)); })}; invoke(t59758, NM(107), SITE(37373), t59759, uint32_t(5)); }); });
}
(void)({ const Value t59763[] = {K_31073, P15_31074, add(a2_31075, Value(0.6)), Value(h4_31083), Value((num(w_31076) - 1.2)), Value(((fl_31082 - 1.0) * h4_31083)), Value(2.0), Value((fl_31082 - 1.0)), s2_31077, made(SHAPE(557), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3166, undefined, t59763, uint32_t(10)); });
(void)({ const Value t59764 = P15_31074; ({ const Value t59765[] = {add(a2_31075, Value((num(w_31076) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t59766[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_31080, undefined, t59766, uint32_t(1)); })}; invoke(t59764, NM(107), SITE(37374), t59765, uint32_t(5)); }); });
(void)({ const Value t59767 = P15_31074; ({ const Value t59768[] = {add(add(a2_31075, Value((num(w_31076) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t59769[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_31080, undefined, t59769, uint32_t(1)); })}; invoke(t59767, NM(107), SITE(37375), t59768, uint32_t(5)); }); });
(void)({ const Value t59770 = P15_31074; ({ const Value t59771[] = {add(a2_31075, Value(0.5)), Value(0.0), Value((num(w_31076) * 0.42)), Value(2.2), ({ const Value t59772[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_31080, undefined, t59772, uint32_t(1)); })}; invoke(t59770, NM(107), SITE(37376), t59771, uint32_t(5)); }); });
double y_31087 = (h4_31083 + 0.2);
if (less(f3585(5.0, s2_31077), Value(0.7), 0)) {
{
(void)({ const Value t59773 = P15_31074; ({ const Value t59774[] = {add(a2_31075, Value(0.5)), Value(y_31087), Value((num(w_31076) - 1.0)), Value(0.85), ({ const Value t59775[] = {({ const Value t59776 = ti_31085; ({ const Value t59777[] = {Value(function(w3588, "", 1, {}, 2))}; invoke(t59776, NM(16), SITE(37377), t59777, uint32_t(1)); }); })}; call(f3_31080, undefined, t59775, uint32_t(1)); })}; invoke(t59773, NM(107), SITE(37378), t59774, uint32_t(5)); }); });
if (((less(get(get(K_31073, NM(145), SITE(37379)), NM(128), SITE(37380)), Value(0.05), 0) && less(get(L3_31079, NM(278), SITE(37381)), Value(0.4), 1)) && less(f3585(6.0, s2_31077), Value(0.7), 0))) {
{
{ double e_31092 = 0.0;
for (; (e_31092 < 5.0); (e_31092 = (e_31092 + 1.0))) {
if (less(({ const Value t59779[] = {s2_31077, Value(e_31092), Value(8.0)}; call(G.hash_228, undefined, t59779, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t59780 = P15_31074; ({ const Value t59781[] = {({ Value t59783 = add(a2_31075, Value(0.8)); add(t59783, Value((({ double t59782 = e_31092; (t59782 * (num(w_31076) - 1.8)); }) / 5.0))); }), Value((y_31087 + 0.55)), Value(0.5), Value(0.9), ({ const Value t59784[] = {({ Value t59786 = G.BAND_3146; element(t59786, double(i32((num(({ const Value t59785[] = {s2_31077, Value(e_31092), Value(9.0)}; call(G.hash_228, undefined, t59785, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31080, undefined, t59784, uint32_t(1)); }), Value(false)}; invoke(t59780, NM(107), SITE(37382), t59781, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3585(7.0, s2_31077), Value(0.7), 0)) {
(void)({ const Value t59787[] = {K_31073, P15_31074, add(a2_31075, Value((num(w_31076) / 2.0))), Value((num(w_31076) - 0.5)), Value(top3_31084), Value(1.7), tile_31086, made(SHAPE(565), {(less(f3585(8.0, s2_31077), Value(0.5), 0) ? TX(180) : TX(185)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_3168, undefined, t59787, uint32_t(8)); });
} else {
(void)({ const Value t59788 = P15_31074; ({ const Value t59789[] = {add(a2_31075, Value(0.15)), Value(top3_31084), Value((num(w_31076) - 0.3)), Value(0.6), ({ const Value t59790[] = {({ const Value t59791 = ti_31085; ({ const Value t59792[] = {Value(function(w3589, "", 1, {}, 2))}; invoke(t59791, NM(16), SITE(37383), t59792, uint32_t(1)); }); })}; call(f3_31080, undefined, t59790, uint32_t(1)); })}; invoke(t59788, NM(107), SITE(37384), t59789, uint32_t(5)); }); });
}
if (less(({ const Value t59793[] = {K_31073}; call(G.eve3_3159, undefined, t59793, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t59794[] = {K_31073, P15_31074, listed({listed({add(add(a2_31075, Value((num(w_31076) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM24_3140, ({ const Value t59795[] = {K_31073, f3585(9.0, s2_31077), Value(0.3)}; call(G.windows2_3160, undefined, t59795, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2484, undefined, t59794, uint32_t(6)); });
}
return undefined;
}
Value w3584(const Call& c) { (void)c;  return Value(f3584(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 98231
Value w3589(const Call& c) { (void)c;     Value v_31093 = c[0]; 
return Value((num(v_31093) * 0.86));
}
// function 99059
Value w3673(const Call& c) { (void)c;   const double a2_31643 = num(c.fn->held_()[0]); const double w_31644 = num(c.fn->held_()[1]);  Value __31661 = c[0]; Value e_31662 = c[1]; 
return listed({listed({Value(((a2_31643 + 0.3) + ((num(e_31662) * (w_31644 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_31643 + 0.3) + ((num(e_31662) * (w_31644 - 0.6)) / 8.0))), Value(2.6)})});
}
// stationfront 99249
Value f3685(Value K_31752, Value i_31753, Value T5_31754) { Globals& G = *now_; 
Value P15_31755 = ({ const Value t61568[] = {K_31752, T5_31754}; call(G.at7_3266, undefined, t61568, uint32_t(2)); }); Value f3_31756 = ({ const Value t61569[] = {K_31752}; call(G.near6_2426, undefined, t61569, uint32_t(1)); }); const Value t61570 = K_31752; needObject(t61570); Value L3_31757 = get(t61570, NM(186), SITE(38241)); Value s2_31758 = get(i_31753, NM(131), SITE(38242)); Value wall5_31759 = ({ const Value t61571[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_31756, undefined, t61571, uint32_t(1)); }); Value band6_31760 = ({ const Value t61572[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_31756, undefined, t61572, uint32_t(1)); }); Value slate_31761 = ({ const Value t61573[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_31756, undefined, t61573, uint32_t(1)); });
(void)({ const Value t61574 = P15_31755; ({ const Value t61575[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall5_31759}; invoke(t61574, NM(107), SITE(38243), t61575, uint32_t(5)); }); });
for (Walk t61576(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t61576.next();) { Value y_31763 = t61576.now();
(void)({ const Value t61577 = P15_31755; ({ const Value t61578[] = {Value((-26.0)), y_31763, Value(52.0), Value(0.4), band6_31760, Value(false)}; invoke(t61577, NM(107), SITE(38244), t61578, uint32_t(6)); }); });
}
(void)({ const Value t61579[] = {K_31752, P15_31755, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_31758, made(SHAPE(560), {Value(0.4), Value(0.7)})}; call(G.panes4_3166, undefined, t61579, uint32_t(10)); });
(void)({ const Value t61580 = P15_31755; ({ const Value t61581[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_31761}; invoke(t61580, NM(260), SITE(38245), t61581, uint32_t(2)); }); });
for (Walk t61582(listed({Value((-19.0)), Value(19.0)})); t61582.next();) { Value x_31764 = t61582.now();
{
(void)({ const Value t61583 = P15_31755; ({ const Value t61584[] = {Value((num(x_31764) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall5_31759}; invoke(t61583, NM(107), SITE(38246), t61584, uint32_t(5)); }); });
for (Walk t61585(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t61585.next();) { Value y_31765 = t61585.now();
(void)({ const Value t61586 = P15_31755; ({ const Value t61587[] = {Value((num(x_31764) - 5.6)), y_31765, Value(11.2), Value(0.4), band6_31760, Value(false)}; invoke(t61586, NM(107), SITE(38247), t61587, uint32_t(6)); }); });
}
(void)({ const Value t61588[] = {K_31752, P15_31755, Value((num(x_31764) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_31758, x_31764), made(SHAPE(560), {Value(0.5), Value(0.66)})}; call(G.panes4_3166, undefined, t61588, uint32_t(10)); });
(void)({ const Value t61589 = P15_31755; ({ const Value t61590[] = {listed({listed({Value((num(x_31764) - 5.8)), Value(15.0)}), listed({Value((num(x_31764) - 5.4)), Value(19.0), Value((num(x_31764) - 1.6)), Value(20.6)}), listed({add(x_31764, Value(1.6)), Value(20.6)}), listed({add(x_31764, Value(5.4)), Value(19.0), add(x_31764, Value(5.8)), Value(15.0)})}), slate_31761}; invoke(t61589, NM(501), SITE(38248), t61590, uint32_t(2)); }); });
(void)({ const Value t61591 = P15_31755; ({ const Value t61592[] = {Value((num(x_31764) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band6_31760}; invoke(t61591, NM(107), SITE(38249), t61592, uint32_t(5)); }); });
(void)({ const Value t61593 = P15_31755; ({ const Value t61594[] = {listed({listed({Value((num(x_31764) - 1.6)), Value(22.0)}), listed({x_31764, Value(24.4)}), listed({add(x_31764, Value(1.6)), Value(22.0)})}), slate_31761}; invoke(t61593, NM(260), SITE(38250), t61594, uint32_t(2)); }); });
}
}
(void)({ const Value t61595 = P15_31755; ({ const Value t61596[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall5_31759}; invoke(t61595, NM(107), SITE(38251), t61596, uint32_t(5)); }); });
(void)({ const Value t61597 = P15_31755; ({ const Value t61598[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_31761}; invoke(t61597, NM(260), SITE(38252), t61598, uint32_t(2)); }); });
(void)({ const Value t61599 = P15_31755; ({ const Value t61600[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t61601 = K_31752; ({ const Value t61602[] = {({ const Value t61603 = K_31752; ({ const Value t61604[] = {({ const Value t61605 = L3_31757; ({ const Value t61606[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t61605, NM(282), SITE(38253), t61606, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t61607[] = {K_31752}; call(G.eve3_3159, undefined, t61607, uint32_t(1)); })}; invoke(t61603, NM(249), SITE(38254), t61604, uint32_t(3)); }); })}; invoke(t61601, NM(248), SITE(38255), t61602, uint32_t(1)); }); })}; invoke(t61599, NM(246), SITE(38256), t61600, uint32_t(4)); }); });
Value h4_31762 = ({ const Value t61608[] = {K_31752}; call(G.hourOf_3148, undefined, t61608, uint32_t(1)); });
(void)({ const Value t61609 = P15_31755; ({ const Value t61610[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61611 = (num(h4_31762) / 12.0); (t61611 * G.TAU54_3138); })) * 0.6)), Value((11.0 + (std::cos(({ double t61612 = (num(h4_31762) / 12.0); (t61612 * G.TAU54_3138); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61613 = Jmod(num(h4_31762), 1.0); (t61613 * G.TAU54_3138); })) * 0.95)), Value((11.0 + (std::cos(({ double t61614 = Jmod(num(h4_31762), 1.0); (t61614 * G.TAU54_3138); })) * 0.95)))})})}), ({ const Value t61615[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_31756, undefined, t61615, uint32_t(1)); }), Value(1.4)}; invoke(t61609, NM(261), SITE(38257), t61610, uint32_t(3)); }); });
(void)({ const Value t61616 = P15_31755; ({ const Value t61617[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t61618[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_31756, undefined, t61618, uint32_t(1)); })}; invoke(t61616, NM(107), SITE(38258), t61617, uint32_t(5)); }); });
(void)({ const Value t61619 = P15_31755; ({ const Value t61620[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t61621 = K_31752; ({ const Value t61622[] = {({ const Value t61623 = K_31752; ({ const Value t61624[] = {({ const Value t61625 = L3_31757; ({ const Value t61626[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t61625, NM(282), SITE(38259), t61626, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t61627[] = {K_31752}; call(G.eve3_3159, undefined, t61627, uint32_t(1)); })))))}; invoke(t61623, NM(249), SITE(38260), t61624, uint32_t(3)); }); })}; invoke(t61621, NM(248), SITE(38261), t61622, uint32_t(1)); }); })}; invoke(t61619, NM(107), SITE(38262), t61620, uint32_t(5)); }); });
(void)({ const Value t61628[] = {K_31752, P15_31755, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t61630 = listed({TX(2348), TX(2349), TX(2350)}); element(t61630, ({ const Value t61629[] = {s2_31758, Value(3.0)}; call(G.mod2_3213, undefined, t61629, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(554), {Value(0.9)})}; call(G.plate4_3165, undefined, t61628, uint32_t(9)); });
if (less(({ const Value t61631[] = {K_31752}; call(G.eve3_3159, undefined, t61631, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t61632(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t61632.next();) { Value x_31766 = t61632.now();
(void)({ const Value t61633[] = {K_31752, P15_31755, Value((num(x_31766) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3164, undefined, t61633, uint32_t(8)); });
}
}
{ double e_31767 = 0.0;
for (; (e_31767 < 3.0); (e_31767 = (e_31767 + 1.0))) {
(void)({ const Value t61635[] = {K_31752, Value(({ double t61636 = (num(get(i_31753, NM(77), SITE(38263))) - 14.0); (t61636 - (e_31767 * 5.4)); })), Value((num(get(i_31753, NM(133), SITE(38264))) - 3.4)), TX(2351), Value(1.0), add(s2_31758, Value(e_31767))}; call(G.park3_3269, undefined, t61635, uint32_t(6)); });
} }
if ((less(h4_31762, Value(5.0), 1) || less(h4_31762, Value(1.0), 0))) {
{ double e_31768 = 0.0;
for (; (e_31768 < 5.0); (e_31768 = (e_31768 + 1.0))) {
(void)({ const Value t61638[] = {K_31752, add(get(i_31753, NM(77), SITE(38265)), Value(6.0)), Value((num(get(i_31753, NM(133), SITE(38266))) - 0.8)), Value(({ double t61639 = (num(s2_31758) * 7.0); (t61639 + e_31768); })), Value(40.0), Value((1.1 + (0.08 * e_31768))), made(SHAPE(118), {(truthy(double(i32(e_31768) & i32(1.0))) ? TX(76) : ({ 0.0; undefined; }))})}; call(G.goes_3270, undefined, t61638, uint32_t(7)); });
} }
}
return undefined;
}
Value w3685(const Call& c) { (void)c;  return Value(f3685(c[0], c[1], c[2])); }
// function 99714
Value w3725(const Call& c) { (void)c;   const double y_32097 = num(c.fn->held_()[0]); const double a2_32087 = num(c.fn->held_()[1]); const Value L__32095 = c.fn->held_()[2]; const Value w_32091 = c.fn->held_()[3]; const Value K_32085 = c.fn->held_()[4]; const Value e_32096 = c.fn->held_()[5]; const Value s2_32089 = c.fn->held_()[6]; const double d_32098 = num(c.fn->held_()[7]);  Value i_32108 = c[0]; 
return listed({listed({Value(f3724((0.2 + (num(i_32108) * 0.17)), a2_32087, L__32095, w_32091)), Value(((y_32097 + f3723((0.2 + (num(i_32108) * 0.17)), K_32085, e_32096, s2_32089, d_32098, L__32095)) + 0.28))}), listed({Value(f3724((0.24 + (num(i_32108) * 0.17)), a2_32087, L__32095, w_32091)), Value((y_32097 + f3723((0.2 + (num(i_32108) * 0.17)), K_32085, e_32096, s2_32089, d_32098, L__32095)))}), listed({Value(f3724((0.2 + (num(i_32108) * 0.17)), a2_32087, L__32095, w_32091)), Value(((y_32097 + f3723((0.2 + (num(i_32108) * 0.17)), K_32085, e_32096, s2_32089, d_32098, L__32095)) - 0.28))})});
}
// H6 100762
Value f3736(Value X_32203, Value world_32194) { 
return ({ const Value t62914 = world_32194; ({ const Value t62915[] = {X_32203}; invoke(t62914, NM(40), SITE(38903), t62915, uint32_t(1)); }); });
}
// at15 103939
Value f3801(double dx__32774, double dn__32775, double y_32776, double mx_32762, double mn_32763, Value p_32737, Value side7_32738, Value o_32739, Value h4_32742, Value out10_32736, Value hx7_32743, Value hd_32744, double flat11_32749, double sunk_32759) { Globals& G = *now_; 
double dx_32777 = (dx__32774 + mx_32762); double dn_32778 = (dn__32775 + mn_32763);
Value b_32779 = ({ const Value t63815[] = {p_32737, Value((num(side7_32738) * num(add(o_32739, Value(dn_32778)))))}; call(G.bow2_3389, undefined, t63815, uint32_t(2)); });
return listed({({ Value t63817 = ({ Value t63816 = get(p_32737, NM(7), SITE(39350)); add(t63816, Value((num(get(p_32737, NM(154), SITE(39351))) * num(b_32779)))); }); add(t63817, Value((num(get(p_32737, NM(140), SITE(39352))) * dx_32777))); }), Value(((({ double t63821 = ({ double t63820 = ({ double t63819 = (num(h4_32742) - num(get(out10_32736, NM(8), SITE(39353)))); (t63819 + (({ double t63818 = (num(hx7_32743) * dx__32774); (t63818 + (num(hd_32744) * dn__32775)); }) * flat11_32749)); }); (t63820 + (num(hx7_32743) * mx_32762)); }); (t63821 + (num(hd_32744) * mn_32763)); }) + y_32776) - sunk_32759)), Value(({ Value t63823 = ({ Value t63822 = get(p_32737, NM(133), SITE(39354)); add(t63822, Value((num(get(p_32737, NM(140), SITE(39355))) * num(b_32779)))); }); (num(t63823) - (num(get(p_32737, NM(154), SITE(39356))) * dx_32777)); }))});
}
// tri2 103951
Value w3803(const Call& c) { (void)c;   const Value L3_32750 = c.fn->held_()[0]; const Value w_32767 = c.fn->held_()[1];  Value l_32790 = restArgs(c, 0); 
(void)({ const Value t63829 = l_32790; ({ const Value t63830[] = {Value(function(w3804, "", 2, {L3_32750, w_32767}, 2))}; invoke(t63829, NM(21), SITE(39358), t63830, uint32_t(1)); }); });
return undefined;
}
// brush 104129
Value w3833(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33079 = c[0]; Value out10_33080 = c[1]; Value S03_33081 = c[2]; Value S110_33082 = c[3]; Value all6_33083 = c[4]; const Value t64298 = c[5]; needObject(t64298); Value tun_33084 = get(t64298, NM(1700), SITE(39660)); Value bri_33085 = get(t64298, NM(1701), SITE(39661)); Value town2_33086 = get(t64298, NM(124), SITE(39662)); Value stops2_33087 = get(t64298, NM(1702), SITE(39663)); Value rl2_33088 = c[6]; 
Value w_33089 = get(sc_33079, NM(4), SITE(39664)); Value sd_33090 = get(w_33089, NM(131), SITE(39665)); Value was_33091 = ({ const Value t64299 = get(out10_33080, NM(1696), SITE(39666)); truthy(t64299) ? t64299 : Value(0.0); }); Value keep4_33092 = ({ const Value t64308 = ({ const Value t64302 = ({ const Value t64301 = out10_33080; Value t64300 = get(t64301, NM(668), SITE(39667)); if (!truthy(t64300)) { t64300 = construct(global(NM(412), SITE(39669)), nullptr, uint32_t(0)); set(t64301, NM(668), t64300, SITE(39668)); } t64300; }); ({ const Value t64303[] = {S03_33081}; invoke(t64302, NM(191), SITE(39670), t64303, uint32_t(1)); }); }); truthy(t64308) ? t64308 : ({ const Value t64306 = ({ const Value t64304 = get(out10_33080, NM(668), SITE(39671)); ({ const Value t64305[] = {S03_33081, f3820(sc_33079, S03_33081, S110_33082)}; invoke(t64304, NM(194), SITE(39672), t64305, uint32_t(2)); }); }); ({ const Value t64307[] = {S03_33081}; invoke(t64306, NM(191), SITE(39673), t64307, uint32_t(1)); }); }); }); Value look7_33093 = ({ Value t64310 = (less(get(sc_33079, NM(347), SITE(39674)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t64310, ({ const Value t64309 = get(get(sc_33079, NM(146), SITE(39675)), NM(1370), SITE(39676)); truthy(t64309) ? t64309 : TX(2); })); });
for (Walk t64311(bri_33085); t64311.next();) { Value b_33094 = t64311.now();
{
if (truthy(({ const Value t64314 = ({ const Value t64313 = ({ const Value t64312 = get(b_33094, NM(388), SITE(39677)); truthy(t64312) ? t64312 : Value(less(get(b_33094, NM(469), SITE(39678)), Value(7.0), 0)); }); truthy(t64313) ? t64313 : Value(less(S110_33082, Value((num(get(b_33094, NM(77), SITE(39679))) - 45.0)), 0)); }); truthy(t64314) ? t64314 : Value(less(S03_33081, add(get(b_33094, NM(75), SITE(39680)), Value(45.0)), 1)); }))) {
continue;
}
const Value t64318 = listOf(({ const Value t64315 = w_33089; ({ const Value t64316[] = {Value((num(({ Value t64317 = get(b_33094, NM(77), SITE(39681)); add(t64317, get(b_33094, NM(75), SITE(39682))); })) / 2.0))}; invoke(t64315, NM(416), SITE(39683), t64316, uint32_t(1)); }); })); Value ra_33095 = element(t64318, 0.0); Value rb_33096 = element(t64318, 1.0); Value rt_33097 = element(t64318, 2.0); Value L3_33098 = ({ Value t64321 = G.BRUSH_3434; element(t64321, (truthy(({ const bool t64320 = equal(get(get(w_33089, NM(78), SITE(39686)), NM(49), SITE(39687)), TX(74)); !t64320 ? Value(t64320) : get(({ Value t64319 = get(get(sc_33079, NM(78), SITE(39688)), NM(389), SITE(39689)); element(t64319, (less(rt_33097, Value(0.5), 0) ? ra_33095 : rb_33096)); }), NM(1579), SITE(39690)); })) ? TX(890) : get(get(w_33089, NM(78), SITE(39684)), NM(49), SITE(39685)))); });
{ Box* j_33099 = box(Value(0.0)); double d_33100 = 3.6;
for (bool t64323 = false;; t64323 = true) { if (t64323) { j_33099 = box(j_33099->v); (j_33099->v = Value((num(j_33099->v) + 1.0)));
(void)(d_33100 = ({ double t64322 = d_33100; (t64322 + (1.8 + (d_33100 * 0.1))); }));
 } if (!(d_33100 < 27.0)) break;
for (Walk t64324(listed({Value((-1.0)), Value(1.0)})); t64324.next();) { Value side7_33101 = t64324.now();
{
double G17_33102 = (1.8 + (d_33100 * 0.07));
{ Box* i_33103 = box(Value(std::ceil((Jmax(num(S03_33081), (num(get(b_33094, NM(77), SITE(39691))) - 45.0)) / G17_33102))));
for (bool t64325 = false;; t64325 = true) { if (t64325) { i_33103 = box(i_33103->v); (i_33103->v = Value((num(i_33103->v) + 1.0)));
 } if (!({ double t64326 = (num(i_33103->v) * G17_33102); (t64326 < Jmin(num(S110_33082), num(add(get(b_33094, NM(75), SITE(39692)), Value(45.0))))); })) break;
{
if (((num(({ const Value t64327 = get(out10_33080, NM(1696), SITE(39693)); truthy(t64327) ? t64327 : Value(0.0); })) - num(was_33091)) > 1000.0)) {
return undefined;
}
Value r_33104 = Value(function(w3834, "r", 1, {sd_33090, Value(reinterpret_cast<uint64_t>(i_33103), 0), Value(reinterpret_cast<uint64_t>(j_33099), 0), side7_33101}, 2)); double X_33105 = ({ double t64329 = (num(S110_33082) - 0.01); Jmin(t64329, (num(({ Value t64328 = i_33103->v; add(t64328, Value((0.9 * num(f3834(Value(0.0), sd_33090, i_33103, j_33099, side7_33101))))); })) * G17_33102)); }); double D10_33106 = ({ double t64330 = d_33100; (t64330 + ((num(f3834(Value(1.0), sd_33090, i_33103, j_33099, side7_33101)) - 0.3) * 1.4)); }); double away3_33107 = ({ double t64331 = (num(get(b_33094, NM(77), SITE(39694))) - X_33105); Jmax(t64331, (X_33105 - num(get(b_33094, NM(75), SITE(39695))))); }); double z_33108 = ((less(side7_33101, Value(0.0), 0) ? 36.0 : 49.0) + D10_33106);
if (truthy(({ const Value t64348 = ({ const Value t64346 = ({ const Value t64343 = ({ const bool t64339 = (((away3_33107 < 1.5) && (D10_33106 < 7.0)) || ({ Value t64336 = f3834(Value(2.0), sd_33090, i_33103, j_33099, side7_33101); less(t64336, Value(({ double t64335 = (0.9 * (1.0 - num(({ const Value t64332[] = {Value(away3_33107), Value(25.0), Value(45.0)}; call(G.ease_227, undefined, t64332, uint32_t(3)); })))); (t64335 * num(({ const Value t64333[] = {({ const Value t64334[] = {sd_33090, Value(1731.0), Value((X_33105 / 13.0)), Value((z_33108 / 9.0))}; call(G.noise2_230, undefined, t64334, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_227, undefined, t64333, uint32_t(3)); }))); })), 1); })); t64339 ? Value(t64339) : ({ const Value t64337 = tun_33084; ({ const Value t64338[] = {Value(function(w3835, "", 1, {Value(X_33105)}, 2))}; invoke(t64337, NM(55), SITE(39696), t64338, uint32_t(1)); }); }); }); truthy(t64343) ? t64343 : ({ const bool t64342 = less(side7_33101, Value(0.0), 1); !t64342 ? Value(t64342) : ({ const Value t64340 = stops2_33087; ({ const Value t64341[] = {Value(function(w3836, "", 1, {Value(X_33105)}, 2))}; invoke(t64340, NM(55), SITE(39697), t64341, uint32_t(1)); }); }); }); }); truthy(t64346) ? t64346 : ({ const Value t64344 = town2_33086; ({ const Value t64345[] = {Value(function(w3837, "", 1, {Value(X_33105)}, 2))}; invoke(t64344, NM(55), SITE(39698), t64345, uint32_t(1)); }); }); }); truthy(t64348) ? t64348 : ({ const Value t64347[] = {keep4_33092, Value(X_33105), Value(D10_33106), side7_33101}; call(G.held3_3433, undefined, t64347, uint32_t(4)); }); }))) {
continue;
}
Value p_33109 = ({ const Value t64349 = sc_33079; ({ const Value t64350[] = {Value(X_33105), out10_33080}; invoke(t64349, NM(188), SITE(39699), t64350, uint32_t(2)); }); }); Value o_33110 = add((less(side7_33101, Value(0.0), 0) ? get(p_33109, NM(1688), SITE(39700)) : get(p_33109, NM(1689), SITE(39701))), Value(D10_33106)); Value h4_33111 = ({ const Value t64351 = sc_33079; ({ const Value t64352[] = {p_33109, side7_33101, o_33110, Value(X_33105)}; invoke(t64351, NM(1194), SITE(39702), t64352, uint32_t(4)); }); }); double hx7_33112 = (num(({ const Value t64353 = sc_33079; ({ const Value t64354[] = {({ const Value t64355 = sc_33079; ({ const Value t64356[] = {Value((X_33105 + 2.0)), out10_33080}; invoke(t64355, NM(188), SITE(39703), t64356, uint32_t(2)); }); }), side7_33101, o_33110, Value((X_33105 + 2.0))}; invoke(t64353, NM(1194), SITE(39704), t64354, uint32_t(4)); }); })) - num(h4_33111)); double hd_33113 = (num(({ const Value t64357 = sc_33079; ({ const Value t64358[] = {p_33109, side7_33101, add(o_33110, Value(2.0)), Value(X_33105)}; invoke(t64357, NM(1194), SITE(39705), t64358, uint32_t(4)); }); })) - num(h4_33111)); Value at15_33114 = f3855(get(sc_33079, NM(78), SITE(39706)), b_33094, z_33108, side7_33101);
if (truthy(({ const Value t64371 = ({ const bool t64368 = (((Jhypot(hx7_33112, hd_33113) > 3.0) || ((!equal(at15_33114, null) && (std::fabs((X_33105 - num(at15_33114))) < 9.0)) && ({ double t64359 = (num(get(p_33109, NM(215), SITE(39707))) - num(h4_33111)); (t64359 > (num(get(b_33094, NM(469), SITE(39708))) * 0.5)); }))) || !equal(({ const Value t64360 = sc_33079; ({ const Value t64361[] = {Value(X_33105), ({ const Value t64362 = sc_33079; ({ const Value t64363[] = {p_33109, Value((num(side7_33101) * num(o_33110)))}; invoke(t64362, NM(1697), SITE(39709), t64363, uint32_t(2)); }); }), h4_33111}; invoke(t64360, NM(1497), SITE(39710), t64361, uint32_t(3)); }); }), null)); t64368 ? Value(t64368) : ({ const Value t64367 = ({ const bool t64364 = less(side7_33101, Value(0.0), 0); !t64364 ? Value(t64364) : lengthOf(rl2_33088, SITE(39711)); }); !truthy(t64367) ? t64367 : Value(less(({ const Value t64365 = get(sc_33079, NM(1096), SITE(39712)); ({ const Value t64366[] = {rl2_33088, Value(X_33105), add(Value(30.0), o_33110)}; invoke(t64365, NM(193), SITE(39713), t64366, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64371) ? t64371 : get(({ const Value t64369 = sc_33079; ({ const Value t64370[] = {Value(X_33105), Value(z_33108), h4_33111, side7_33101}; invoke(t64369, NM(1693), SITE(39714), t64370, uint32_t(4)); }); }), NM(298), SITE(39715)); }))) {
continue;
}
Value hb_33115 = ({ const Value t64372 = sc_33079; ({ const Value t64373[] = {p_33109, side7_33101, o_33110, Value(X_33105)}; invoke(t64372, NM(1699), SITE(39716), t64373, uint32_t(4)); }); });
if (equal(hb_33115, null)) {
continue;
}
Value u_33116 = f3834(Value(4.0), sd_33090, i_33103, j_33099, side7_33101); const Value t64376 = listOf(({ const Value t64374 = L3_33098; ({ const Value t64375[] = {Value(function(w3838, "", 1, {u_33116}, 2))}; invoke(t64374, NM(370), SITE(39717), t64375, uint32_t(1)); }); })); Value name_33117 = element(t64376, 0.0); Value low9_33118 = element(t64376, 2.0);
for (Walk t64377(((Jhypot(hx7_33112, hd_33113) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t64377.next();) { Value cross5_33124 = t64377.now();
(void)({ Value t64382 = get(sc_33079, NM(146), SITE(39718)); double t64383 = ({ double t64379 = (num(low9_33118) * (1.0 + (0.9 * num(f3834(Value(5.0), sd_33090, i_33103, j_33099, side7_33101))))); (t64379 * (0.75 + (0.5 * num(({ const Value t64378[] = {Value(D10_33106), Value(4.0), Value(14.0)}; call(G.ease_227, undefined, t64378, uint32_t(3)); }))))); }); double t64384 = (truthy(({ const Value t64380 = G.SHRUB_3427; ({ const Value t64381[] = {name_33117}; invoke(t64380, NM(57), SITE(39719), t64381, uint32_t(1)); }); })) ? 0.16 : (equal(name_33117, TX(2372)) ? 0.1 : 0.04)); f3824(out10_33080, all6_33083, t64382, p_33109, side7_33101, o_33110, Value(X_33105), hb_33115, (hx7_33112 * 1.5), (hd_33113 * 1.5), name_33117, t64383, Value(t64384), r_33104, num(i_33103->v), look7_33093, cross5_33124, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// function 104622
Value w3924(const Call& c) { (void)c;   const Value S37_33595 = c.fn->held_()[0];  Value e_33617 = c[0]; Value i_33618 = c[1]; 
return element(S37_33595, i_33618);
}
// band6 106062
Value f4041(Value e_34407, Value s0_34408, Value s1_34409, Value h0_34410, Value h1_34411, double d0_34412, double d1_34413, Value c0_34414, Value c1_34415, double k_34416, double grit_34417, Value L3_34347, Value C6_34354, Value sc_34346, Value out10_34348, Value t_34349, Value K_34353) { if (missing(k_34416)) k_34416 = 18.0; if (missing(grit_34417)) grit_34417 = 0.0; 
Value p_34418 = f4031(s0_34408, C6_34354, sc_34346, out10_34348); Value q2_34419 = f4031(s1_34409, C6_34354, sc_34346, out10_34348); Value A3_34420 = f4032(p_34418, Value(({ Value t66897 = f4033(p_34418, e_34407); (num(t66897) - (num(e_34407) * d0_34412)); })), h0_34410, out10_34348); Value B13_34421 = f4032(q2_34419, Value(({ Value t66898 = f4033(q2_34419, e_34407); (num(t66898) - (num(e_34407) * d0_34412)); })), h0_34410, out10_34348); Value D10_34422 = f4032(q2_34419, Value(({ Value t66899 = f4033(q2_34419, e_34407); (num(t66899) - (num(e_34407) * d1_34413)); })), h1_34411, out10_34348); Value E2_34423 = f4032(p_34418, Value(({ Value t66900 = f4033(p_34418, e_34407); (num(t66900) - (num(e_34407) * d1_34413)); })), h1_34411, out10_34348); double a0_34424 = (truthy(grit_34417) ? f4040(s0_34408, t_34349, K_34353) : 0.0); double a1_34425 = (truthy(grit_34417) ? f4040(s1_34409, t_34349, K_34353) : 0.0); Value g0_34426 = (truthy(grit_34417) ? h0_34410 : Value(0.0)); Value g1_34427 = (truthy(grit_34417) ? h1_34411 : Value(0.0));
(void)({ const Value t66901 = L3_34347; ({ const Value t66902[] = {A3_34420, c0_34414, Value(k_34416), Value(a0_34424), g0_34426}; invoke(t66901, NM(466), SITE(41386), t66902, uint32_t(5)); }); });
(void)({ const Value t66903 = L3_34347; ({ const Value t66904[] = {B13_34421, c1_34415, Value(k_34416), Value(a1_34425), g0_34426}; invoke(t66903, NM(466), SITE(41387), t66904, uint32_t(5)); }); });
(void)({ const Value t66905 = L3_34347; ({ const Value t66906[] = {D10_34422, c1_34415, Value(k_34416), Value(a1_34425), g1_34427}; invoke(t66905, NM(466), SITE(41388), t66906, uint32_t(5)); }); });
(void)({ const Value t66907 = L3_34347; ({ const Value t66908[] = {A3_34420, c0_34414, Value(k_34416), Value(a0_34424), g0_34426}; invoke(t66907, NM(466), SITE(41389), t66908, uint32_t(5)); }); });
(void)({ const Value t66909 = L3_34347; ({ const Value t66910[] = {D10_34422, c1_34415, Value(k_34416), Value(a1_34425), g1_34427}; invoke(t66909, NM(466), SITE(41390), t66910, uint32_t(5)); }); });
(void)({ const Value t66911 = L3_34347; ({ const Value t66912[] = {E2_34423, c0_34414, Value(k_34416), Value(a0_34424), g1_34427}; invoke(t66911, NM(466), SITE(41391), t66912, uint32_t(5)); }); });
return undefined;
}
// below2 109077
Value f4165(Value sc_35356, Value X_35357, Value o_35358, Value h4_35359) { Globals& G = *now_; 
if (truthy(({ const bool t67884 = (less(o_35358, Value(110.0), 0) || !equal(get(get(get(sc_35356, NM(4), SITE(41774)), NM(78), SITE(41775)), NM(49), SITE(41776)), TX(34))); t67884 ? Value(t67884) : get(get(sc_35356, NM(4), SITE(41777)), NM(117), SITE(41778)); }))) {
return h4_35359;
}
double k_35360 = ({ Value t67887 = ({ const Value t67885[] = {get(sc_35356, NM(4), SITE(41779)), X_35357}; call(G.rimAt_3628, undefined, t67885, uint32_t(2)); }); (num(t67887) * num(({ const Value t67886[] = {o_35358, Value(110.0), Value(190.0)}; call(G.ease_227, undefined, t67886, uint32_t(3)); }))); });
return ((k_35360 > 0.0) ? ({ const Value t67888[] = {h4_35359, Value(Jmin(num(h4_35359), (num(({ const Value t67889 = get(sc_35356, NM(4), SITE(41780)); ({ const Value t67890[] = {X_35357}; invoke(t67889, NM(40), SITE(41781), t67890, uint32_t(1)); }); })) - 420.0))), Value(k_35360)}; call(G.mix3_225, undefined, t67888, uint32_t(3)); }) : h4_35359);
}
// near13 109262
Value f4186(Value s2_35596, Value sc_35577, Value out10_35581) { 
Value p_35597 = ({ const Value t68267 = sc_35577; ({ const Value t68268[] = {s2_35596, out10_35581}; invoke(t68267, NM(188), SITE(42000), t68268, uint32_t(2)); }); });
return get(p_35597, NM(1704), SITE(42001));
}
// function 111389
Value w4231(const Call& c) { Globals& G = *now_; (void)c;   const Value x_35992 = c.fn->held_()[0]; const double d_35993 = num(c.fn->held_()[1]);  Value q2_35994 = c[0]; 
return (less(({ const Value t69188[] = {Value((num(element(q2_35994, 0.0)) - num(x_35992)))}; call(G.abs10_3691, undefined, t69188, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_35994, 0.0), Value(d_35993)), element(q2_35994, 1.0)}) : q2_35994);
}
// function 111698
Value w4272(const Call& c) { (void)c;     Value v_36204 = c[0]; 
return Value((Jround((num(v_36204) * 20.0)) / 20.0));
}
// function 111787
Value w4292(const Call& c) { (void)c;     Value q2_36314 = c[0]; 
return get(q2_36314, NM(197), SITE(43326));
}
// function 113163
Value w4433(const Call& c) { (void)c;     Value a2_37152 = c[0]; Value b_37153 = c[1]; 
return Value(({ Value t71118 = get(b_37153, NM(232), SITE(44385)); (num(t71118) - num(get(a2_37152, NM(232), SITE(44386)))); }));
}
// function 113184
Value w4437(const Call& c) { (void)c;   const Value c2_37140 = c.fn->held_()[0]; const Value V4_37141 = c.fn->held_()[1]; const Value q2_37154 = c.fn->held_()[2];  Value v_37171 = c[0]; Value i_37172 = c[1]; 
return ({ const Value t71128 = c2_37140; const Value t71129 = element(t71128, (truthy(i_37172) ? TX(106) : TX(107))); ({ const Value t71130[] = {({ Value t71131 = element(v_37171, 0.0); f4436(t71131, element(v_37171, 2.0), V4_37141, q2_37154); }), Value(({ Value t71132 = element(v_37171, 1.0); f4435(t71132, element(v_37171, 2.0), V4_37141); }))}; call(t71129, t71128, t71130, uint32_t(2)); }); });
}
// up6 114225
double f4552(Value X_37908, Value hh_37889, double H6_37873, Value a0_37885, Value b0_37886) { 
return (f4547(X_37908, H6_37873, a0_37885, b0_37886) + 1.0);
}
Value w4552(const Call& c) { (void)c; const Value hh_37889 = c.fn->held_()[0]; const double H6_37873 = num(c.fn->held_()[1]); const Value a0_37885 = c.fn->held_()[2]; const Value b0_37886 = c.fn->held_()[3]; return Value(f4552(c[0], hh_37889, H6_37873, a0_37885, b0_37886)); }
// function 114317
Value w4565(const Call& c) { (void)c;   const Value w_37976 = c.fn->held_()[0]; const Value name_37979 = c.fn->held_()[1];  Value p_37982 = c[0]; 
return ({ const Value t72627 = w_37976; ({ const Value t72628[] = {get(p_37982, NM(77), SITE(45310)), Value(function(w4566, "", 1, {name_37979}, 2))}; invoke(t72627, NM(317), SITE(45311), t72628, uint32_t(2)); }); });
}
// G17 114346
Value f4577(double i2_38050, double y_38051, Value side7_37984, double s0_37978, Value l_37990, Value P15_37973) { 
return listed({Value(f4571(i2_38050, s0_37978, l_37990, P15_37973)), Value((num(side7_37984) * y_38051))});
}
// sideOf 117513
Value f4649(Value o_38493) { Globals& G = *now_; 
if (({ Value t73179 = get(o_38493, NM(1419), SITE(45579)); !equal(t73179, ({ 0.0; undefined; })); })) {
{
Value A3_38501 = ({ Value t73180 = G.ART_1499; element(t73180, get(o_38493, NM(1419), SITE(45580))); });
return made(SHAPE(670), {Value(true), Value((({ Value t73181 = get(A3_38501, NM(561), SITE(45581)); (num(t73181) - num(get(A3_38501, NM(563), SITE(45582)))); }) * 100.0)), ({ const Value t73182 = get(A3_38501, NM(610), SITE(45583)); ({ const Value t73183[] = {Value(function(w4650, "", 1, {A3_38501}, 2))}; invoke(t73182, NM(16), SITE(45584), t73183, uint32_t(1)); }); }), get(A3_38501, NM(388), SITE(45585)), (truthy(({ const Value t73189 = ({ const Value t73188 = get(A3_38501, NM(577), SITE(45602)); !truthy(t73188) ? t73188 : Value(!truthy(get(A3_38501, NM(1835), SITE(45603)))); }); !truthy(t73189) ? t73189 : Value(!truthy(get(o_38493, NM(569), SITE(45604)))); })) ? made(SHAPE(671), {Value((({ Value t73184 = element(get(A3_38501, NM(577), SITE(45586)), 0.0); (num(t73184) - num(get(A3_38501, NM(563), SITE(45587)))); }) * 100.0)), Value((num(element(get(A3_38501, NM(577), SITE(45588)), 1.0)) * 100.0)), get(A3_38501, NM(436), SITE(45589))}) : (truthy(({ const Value t73187 = get(A3_38501, NM(1121), SITE(45600)); !truthy(t73187) ? t73187 : Value(!truthy(get(o_38493, NM(569), SITE(45601)))); })) ? made(SHAPE(672), {Value(({ double t73185 = (num(element(get(A3_38501, NM(1682), SITE(45590)), 0.0)) * 100.0); (t73185 - (num(get(A3_38501, NM(563), SITE(45591))) * 100.0)); })), (truthy(get(o_38493, NM(1834), SITE(45597))) ? get(({ const Value t73186[] = {get(o_38493, NM(1419), SITE(45592)), get(get(o_38493, NM(282), SITE(45593)), NM(154), SITE(45594))}; call(G.racer_1520, undefined, t73186, uint32_t(2)); }), NM(176), SITE(45595)) : get(G.DRIVES_1521, NM(176), SITE(45596))), Value((num(element(get(A3_38501, NM(1682), SITE(45598)), 1.0)) * 100.0)), Value(!truthy(get(o_38493, NM(1834), SITE(45599)))), Value(true)}) : null)), Value(function(w4651, "wing", 1, {A3_38501}, 2)), Value(function(w4652, "draw", 3, {o_38493, A3_38501}, 2))});
}
}
if (({ Value t73190 = get(o_38493, NM(1836), SITE(45605)); !equal(t73190, ({ 0.0; undefined; })); })) {
{
Value K2_38508 = ({ Value t73191 = get(o_38493, NM(56), SITE(45606)); f488(t73191, get(o_38493, NM(582), SITE(45607))); }); Value p2_38509 = ({ Value t73192 = get(K2_38508, NM(560), SITE(45608)); element(t73192, get(o_38493, NM(1836), SITE(45609))); }); double tail3_38510 = (truthy(get(o_38493, NM(1836), SITE(45613))) ? 0.0 : ({ Value t73194 = get(p2_38509, NM(562), SITE(45610)); (num(t73194) - ({ Value t73193 = get(K2_38508, NM(580), SITE(45611)); (num(t73193) - (num(get(K2_38508, NM(58), SITE(45612))) / 2.0)); })); })); Value all6_38511 = f4649(({ Obj* t73195 = object(3); copyInto(t73195, o_38493); t73195->put(NM(1836), ({ 0.0; undefined; })); t73195->put(NM(137), ({ Obj* t73196 = object(2); copyInto(t73196, get(o_38493, NM(137), SITE(45614))); t73196->put(NM(310), get(o_38493, NM(1836), SITE(45615))); Value{t73196}; })); Value{t73195}; }));
return made(SHAPE(673), {Value((({ Value t73197 = get(p2_38509, NM(561), SITE(45616)); (num(t73197) - num(get(p2_38509, NM(562), SITE(45617)))); }) * 100.0)), Value((num(get(p2_38509, NM(444), SITE(45618))) * 100.0)), Value(true), ({ const Value t73198 = get(p2_38509, NM(4), SITE(45619)); ({ const Value t73199[] = {Value(function(w4654, "", 1, {p2_38509}, 2))}; invoke(t73198, NM(16), SITE(45620), t73199, uint32_t(1)); }); }), Value(function(w4655, "draw", 2, {Value(tail3_38510), all6_38511}, 2))});
}
}
Value K_38494 = ({ Value t73200 = get(o_38493, NM(56), SITE(45621)); f488(t73200, get(o_38493, NM(582), SITE(45622))); }); double len2_38495 = (num(get(K_38494, NM(58), SITE(45623))) * 100.0); double back5_38496 = ((num(get(K_38494, NM(580), SITE(45624))) * 100.0) - (len2_38495 / 2.0)); Value axles_38497 = ({ const Value t73201 = get(K_38494, NM(560), SITE(45625)); ({ const Value t73202[] = {Value(function(w4656, "", 2, {K_38494, Value(back5_38496)}, 2))}; invoke(t73201, NM(490), SITE(45626), t73202, uint32_t(1)); }); });
Value p_38499 = ({ const Value t73203 = get(o_38493, NM(1115), SITE(45627)); truthy(t73203) ? t73203 : TX(1896); });
Value wear5_38500 = ({ Value t73205 = made(SHAPE(674), {made(SHAPE(675), {p_38499, TX(2538), TX(2539)}), made(SHAPE(676), {TX(2540), TX(2540), p_38499}), made(SHAPE(676), {TX(2540), TX(2540), TX(2541)}), made(SHAPE(677), {({ const Value t73204 = get(o_38493, NM(1840), SITE(45628)); truthy(t73204) ? t73204 : p_38499; }), TX(2542), TX(2543), TX(2544)})}); element(t73205, get(o_38493, NM(56), SITE(45629))); });
return made(SHAPE(678), {Value(len2_38495), axles_38497, Value((num(get(K_38494, NM(444), SITE(45630))) * 100.0)), get(element(get(K_38494, NM(560), SITE(45631)), 0.0), NM(359), SITE(45632)), Value(function(w4660, "draw", 2, {o_38493, wear5_38500, p_38499, K_38494}, 2))});
}
// Y 117636
double f4683(double z_38654, double sideY_38606, Value Ol_38611, Value len2_38603, double kS_38605) { Globals& G = *now_; 
return ((sideY_38606 - 3.0) - (num(element(({ const Value t74180 = Ol_38611; ({ const Value t74181[] = {({ const Value t74182[] = {Value(z_38654), Value(1.0), Value((num(len2_38603) - 1.0))}; call(G.clamp4_224, undefined, t74182, uint32_t(3)); })}; invoke(t74180, NM(53), SITE(46196), t74181, uint32_t(1)); }); }), 0.0)) * kS_38605));
}
// function 118092
Value w4774(const Call& c) { (void)c;   const Value q2_39090 = c.fn->held_()[0]; const Value ring7_38848 = c.fn->held_()[1]; const Value nor_38851 = c.fn->held_()[2];  const Value t74623 = listOf(c[0]); Value a2_39095 = element(t74623, 0.0); Value b_39096 = element(t74623, 1.0); 
return made(SHAPE(669), {({ const Value t74624[] = {element(element(ring7_38848, a2_39095), b_39096)}; call(q2_39090, undefined, t74624, uint32_t(1)); }), ({ const Value t74625[] = {element(element(nor_38851, a2_39095), b_39096)}; call(q2_39090, undefined, t74625, uint32_t(1)); })});
}
// function 118164
Value w4790(const Call& c) { (void)c;   const Value p_39169 = c.fn->held_()[0]; const double X_39171 = num(c.fn->held_()[1]); const Value w1_39173 = c.fn->held_()[2]; const double kS_38605 = num(c.fn->held_()[3]); const double S37_38597 = num(c.fn->held_()[4]); const double sideY_38606 = num(c.fn->held_()[5]); const double TT_38599 = num(c.fn->held_()[6]);  Value v_39218 = c[0]; 
return (truthy(get(p_39169, NM(665), SITE(46435))) ? ({ Value t74701 = element(v_39218, 2.0); f4710(t74701, ({ Value t74700 = get(p_39169, NM(665), SITE(46433)); add(t74700, Value(({ double t74699 = ((num(element(v_39218, 0.0)) - X_39171) / num(w1_39173)); (t74699 * num(({ const Value t74698 = get(p_39169, NM(232), SITE(46434)); truthy(t74698) ? t74698 : Value(0.0); }))); }))); }), kS_38605, S37_38597, sideY_38606, TT_38599); }) : listed({Value(0.0), Value(0.0)}));
}
// function 118521
Value w4849(const Call& c) { (void)c;     Value q2_39594 = c[0]; Value e_39595 = c[1]; 
return add(q2_39594, Value(num(element(e_39595, 1.0))));
}
// function 135807
Value w4922(const Call& c) { (void)c;   const double top3_39983 = num(c.fn->held_()[0]);  Value v_39984 = c[0]; 
return Value(Jround(num(add(v_39984, Value((Jmax(0.0, top3_39983) * 9.0))))));
}
// add10 135827
Value f4925(Value side7_39998, Value ends4_39999, Value body4_40000, Value trim_40001, Value o_40002, double mid5_40003, Value n3_40004, Value gl_39989, Value q2_39990, Value out10_39991) { Globals& G = *now_; 
Value sh3_40005 = ({ const Value t76152[] = {gl_39989, made(SHAPE(705), {side7_39998, ends4_39999, body4_40000, trim_40001, get(q2_39990, NM(30), SITE(47083)), o_40002})}; call(G.shape9_7072, undefined, t76152, uint32_t(2)); });
(void)eraseName(sh3_40005, NM(488));
(void)({ const Value t76154 = ({ const Value t76153 = get(get(sh3_40005, NM(1784), SITE(47084)), NM(49), SITE(47085)); !t76153.none() ? t76153 : get(sh3_40005, NM(1784), SITE(47086)); }); set(sh3_40005, NM(1784), t76154, SITE(47087)); t76154; });
(void)({ const Value t76156 = ({ const Value t76155 = get(get(sh3_40005, NM(1344), SITE(47088)), NM(49), SITE(47089)); !t76155.none() ? t76155 : get(sh3_40005, NM(1344), SITE(47090)); }); set(sh3_40005, NM(1344), t76156, SITE(47091)); t76156; });
(void)({ const double t76157 = mid5_40003; set(sh3_40005, NM(580), Value(t76157), SITE(47092)); t76157; });
(void)({ const Value t76158 = n3_40004; set(sh3_40005, NM(140), t76158, SITE(47093)); t76158; });
(void)({ const Value t76159 = get(ends4_39999, NM(603), SITE(47094)); set(sh3_40005, NM(603), t76159, SITE(47095)); t76159; });
(void)({ const Value t76160 = out10_39991; ({ const Value t76161[] = {sh3_40005}; invoke(t76160, NM(2), SITE(47096), t76161, uint32_t(1)); }); });
return undefined;
}
// tree4 155443
Value f5100(Value counts_41203, Value vals_41204) { Globals& G = *now_; 
Value quick2_41205 = ({ const Value t78531 = ({ const Value t78530[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_4868) & 31))))}; construct(global(NM(1311), SITE(48657)), t78530, uint32_t(1)); }); ({ const Value t78532[] = {Value((-1.0))}; invoke(t78531, NM(176), SITE(48658), t78532, uint32_t(1)); }); }); Value first3_41206 = ({ const Value t78533[] = {Value(18.0)}; construct(global(NM(1311), SITE(48659)), t78533, uint32_t(1)); }); Value from3_41207 = ({ const Value t78534[] = {Value(18.0)}; construct(global(NM(1311), SITE(48660)), t78534, uint32_t(1)); }); Value most_41208 = ({ const Value t78536 = ({ const Value t78535[] = {Value(18.0)}; construct(global(NM(1311), SITE(48661)), t78535, uint32_t(1)); }); ({ const Value t78537[] = {Value((-1.0))}; invoke(t78536, NM(176), SITE(48662), t78537, uint32_t(1)); }); });
double code_41209 = 0.0; double k_41210 = 0.0;
{ double n3_41211 = 1.0;
for (; (n3_41211 <= 16.0); (n3_41211 = (n3_41211 + 1.0))) {
{
(void)({ double t78540 = n3_41211; ({ const double t78539 = code_41209; put(first3_41206, Value(t78540), Value(t78539)); t78539; }); });
(void)({ double t78542 = n3_41211; ({ const double t78541 = k_41210; put(from3_41207, Value(t78542), Value(t78541)); t78541; }); });
{ double i_41212 = 0.0;
for (; ({ double t78544 = i_41212; less(Value(t78544), element(counts_41203, (n3_41211 - 1.0)), 0); }); (i_41212 = (i_41212 + 1.0)), (code_41209 = (code_41209 + 1.0)), (k_41210 = (k_41210 + 1.0))) {
if (({ double t78545 = n3_41211; (t78545 <= G.QUICK2_4868); })) {
{
double a2_41213 = ({ double t78547 = code_41209; double(int32_t(u32(t78547) << (u32(({ double t78546 = G.QUICK2_4868; (t78546 - n3_41211); })) & 31))); }); double b_41214 = double(int32_t(u32(1.0) << (u32(({ double t78548 = G.QUICK2_4868; (t78548 - n3_41211); })) & 31)));
{ double q2_41215 = 0.0;
for (; (q2_41215 < b_41214); (q2_41215 = (q2_41215 + 1.0))) {
(void)({ double t78552 = (a2_41213 + q2_41215); ({ const Value t78551 = ({ double t78550 = (n3_41211 * 256.0); add(Value(t78550), element(vals_41204, k_41210)); }); put(quick2_41205, Value(t78552), t78551); t78551; }); });
} }
}
}
} }
(void)({ double t78554 = n3_41211; ({ const double t78553 = (truthy(element(counts_41203, (n3_41211 - 1.0))) ? (code_41209 - 1.0) : (-1.0)); put(most_41208, Value(t78554), Value(t78553)); t78553; }); });
(void)(code_41209 = double(int32_t(u32(code_41209) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(726), {quick2_41205, first3_41206, from3_41207, most_41208, vals_41204});
}
// function 156783
Value w5115(const Call& c) { (void)c;   Box* bodily_41309 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_41350 = c.fn->held_()[1]; Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_41365 = c[0]; 
return ({ const bool t78701 = f5175(x2_41365, FAULTS2_41251); t78701 ? Value(t78701) : ({ const Value t78700 = ({ const Value t78699 = get(b_41350, NM(668), SITE(48870)); !truthy(t78699) ? t78699 : Value(!truthy(f5164(b_41350))); }); !truthy(t78700) ? t78700 : Value(equal(get(element(FAULTS2_41251->v, get(x2_41365, NM(196), SITE(48871))), NM(1836), SITE(48872)), TX(55))); }); });
}
// hear2 158249
Value f5239(Value s2_41725, Box* ctx_41669, Box* n3_41668, Value D10_41667) { Globals& G = *now_; 
Value st4_41726 = get(s2_41725, NM(2047), SITE(49840));
if (!truthy(st4_41726)) {
return undefined;
}
Value x_41727 = f5251(s2_41725, n3_41668, D10_41667);
(void)({ const Value t79670 = TX(2); set(st4_41726, NM(994), t79670, SITE(49841)); t79670; });
if (less(({ const Value t79671[] = {({ const Value t79672 = get(s2_41725, NM(131), SITE(49842)); truthy(t79672) ? t79672 : Value(1.0); }), get(x_41727, NM(1365), SITE(49843)), get(s2_41725, NM(2021), SITE(49844)), Value(77.0)}; call(G.hash_228, undefined, t79671, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_41728 = ({ const Value t79673 = G.TALK2_4928; ({ const Value t79674[] = {Value(function(w5240, "", 1, {st4_41726, x_41727}, 2))}; invoke(t79673, NM(52), SITE(49845), t79674, uint32_t(1)); }); });
if (!truthy(lengthOf(l_41728, SITE(49846)))) {
{
if (less(get(x_41727, NM(140), SITE(49847)), Value(40.0), 1)) {
(void)({ const Value t79675 = Value(array()); set(st4_41726, NM(1960), t79675, SITE(49848)); t79675; });
}
return undefined;
}
}
Value near13_41729 = ({ const Value t79676 = l_41728; ({ const Value t79677[] = {Value(function(w5241, "", 1, {}, 2))}; invoke(t79676, NM(52), SITE(49849), t79677, uint32_t(1)); }); }); Value from3_41730 = (truthy(({ const Value t79680 = lengthOf(near13_41729, SITE(49850)); !truthy(t79680) ? t79680 : Value(less(({ const Value t79678[] = {({ const Value t79679 = get(s2_41725, NM(131), SITE(49851)); truthy(t79679) ? t79679 : Value(1.0); }), get(x_41727, NM(1365), SITE(49852)), get(s2_41725, NM(2021), SITE(49853)), Value(78.0)}; call(G.hash_228, undefined, t79678, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_41729 : l_41728); Value t_41731 = element(from3_41730, std::floor(({ Value t79683 = ({ const Value t79681[] = {({ const Value t79682 = get(s2_41725, NM(131), SITE(49854)); truthy(t79682) ? t79682 : Value(1.0); }), get(x_41727, NM(1365), SITE(49855)), get(s2_41725, NM(2021), SITE(49856)), Value(79.0)}; call(G.hash_228, undefined, t79681, uint32_t(4)); }); (num(t79683) * num(lengthOf(from3_41730, SITE(49857)))); })));
(void)({ const Value t79684 = element(t_41731, 0.0); set(st4_41726, NM(994), t79684, SITE(49858)); t79684; });
(void)({ const Value t79685 = get(st4_41726, NM(1960), SITE(49859)); ({ const Value t79686[] = {element(t_41731, 0.0)}; invoke(t79685, NM(2), SITE(49860), t79686, uint32_t(1)); }); });
return undefined;
}
Value w5239(const Call& c) { (void)c; Box* ctx_41669 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41667 = c.fn->held_()[2]; return Value(f5239(c[0], ctx_41669, n3_41668, D10_41667)); }
// drop3 158962
double f5326(Value f3_42024, Value v_42025, Value start3_42001) { 
return (looseEqual(v_42025, null) ? 0.0 : Jmax(0.0, (num(element(start3_42001, f3_42024)) - num(v_42025))));
}
// whoSells 159103
Value f5334(Value s2_42055, Value i_42056, Value mood_42057) { Globals& G = *now_; 
Value all6_42058 = ({ const Value t80681 = ({ const Value t80679 = element(G.SELLER_5108, mood_42057); ({ const Value t80680[] = {Value(function(w5335, "", 1, {i_42056}, 2))}; invoke(t80679, NM(52), SITE(50706), t80680, uint32_t(1)); }); }); ({ const Value t80682[] = {Value(function(w5336, "", 1, {}, 2))}; invoke(t80681, NM(16), SITE(50707), t80682, uint32_t(1)); }); }); Value had_42059 = ({ const Value t80684 = get(s2_42055, NM(1990), SITE(50710)); Value t80683 = get(t80684, NM(2146), SITE(50708)); if (!truthy(t80683)) { t80683 = Value(array()); set(t80684, NM(2146), t80683, SITE(50709)); } t80683; }); Value here3_42060 = ({ const Value t80685 = get(s2_42055, NM(1782), SITE(50711)); ({ const Value t80686[] = {Value(function(w5337, "", 1, {}, 2))}; invoke(t80685, NM(16), SITE(50712), t80686, uint32_t(1)); }); }); Value fresh4_42061 = ({ const Value t80687 = all6_42058; ({ const Value t80688[] = {Value(function(w5338, "", 1, {here3_42060, had_42059}, 2))}; invoke(t80687, NM(52), SITE(50713), t80688, uint32_t(1)); }); }); Value some2_42062 = (truthy(lengthOf(fresh4_42061, SITE(50715))) ? fresh4_42061 : ({ const Value t80689 = all6_42058; ({ const Value t80690[] = {Value(function(w5339, "", 1, {here3_42060, had_42059}, 2))}; invoke(t80689, NM(52), SITE(50714), t80690, uint32_t(1)); }); })); Value from3_42063 = ({ const Value t80691[] = {s2_42055, (truthy(lengthOf(some2_42062, SITE(50716))) ? some2_42062 : all6_42058)}; call(G.pick4_4946, undefined, t80691, uint32_t(2)); });
(void)({ const Value t80692 = had_42059; ({ const Value t80693[] = {from3_42063}; invoke(t80692, NM(2), SITE(50717), t80693, uint32_t(1)); }); });
if (less(lengthOf(had_42059, SITE(50718)), Value(12.0), 1)) {
(void)({ const Value t80694 = had_42059; invoke(t80694, NM(257), SITE(50719), nullptr, uint32_t(0)); });
}
return from3_42063;
}
// function 161288
Value w5501(const Call& c) { (void)c;     Value c2_42617 = c[0]; 
return Value(!truthy(({ const Value t83026 = get(c2_42617, NM(879), SITE(53071)); !truthy(t83026) ? t83026 : ({ const Value t83024 = regex(TX(3704), ""); ({ const Value t83025[] = {get(c2_42617, NM(879), SITE(53072))}; invoke(t83024, NM(225), SITE(53073), t83025, uint32_t(1)); }); }); })));
}
// function 163872
Value w5702(const Call& c) { (void)c;   const Value z_43333 = c.fn->held_()[0]; const Value t_43327 = c.fn->held_()[1]; const Value d_43328 = c.fn->held_()[2];  Value p3_43339 = c[0]; 
(void)({ const Value t84719 = p3_43339; ({ const Value t84720[] = {TX(4104), Value(0.0), f5697(listed({Value(84.0), Value(64.0), Value(48.0)}), d_43328), Value(0.03)}; invoke(t84719, NM(232), SITE(54108), t84720, uint32_t(4)); }); });
if (!equal(z_43333, TX(4105))) {
for (Walk t84721(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t84721.next();) { const Value t84722 = listOf(t84721.now()); Value a2_43340 = element(t84722, 0.0); Value b_43341 = element(t84722, 1.0); Value r_43342 = element(t84722, 2.0);
(void)({ const Value t84723 = p3_43339; ({ const Value t84724[] = {add(a2_43340, Value((0.005 * std::sin(num(add(t_43327, Value((num(b_43341) * 9.0)))))))), b_43341, r_43342, f5697((equal(z_43333, TX(4106)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_43333, TX(4103)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_43328), Value(0.0)}; invoke(t84723, NM(137), SITE(54109), t84724, uint32_t(5)); }); });
}
}
if ((equal(z_43333, TX(4103)) || equal(z_43333, TX(4107)))) {
{ double n3_43343 = 0.0;
for (; (n3_43343 < 6.0); (n3_43343 = (n3_43343 + 1.0))) {
(void)({ const Value t84726 = p3_43339; ({ const Value t84727[] = {Value(((-0.16) + (n3_43343 * 0.06))), Value((0.44 + (Jmod((n3_43343 * 5.0), 4.0) * 0.045))), Value(0.014), f5697(listed({Value(190.0), Value(52.0), Value(38.0)}), d_43328), Value(0.0)}; invoke(t84726, NM(137), SITE(54110), t84727, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 164165
Value w5728(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_43407 = truthy(c.fn->held_()[0]); const bool fresh4_43413 = truthy(c.fn->held_()[1]);  Value p2_43420 = c[0]; 
return (clu_43407 ? ({ const Value t84855[] = {p2_43420, made(SHAPE(892), {Value(fresh4_43413)})}; call(G.clutch_1706, undefined, t84855, uint32_t(2)); }) : ({ const Value t84856[] = {p2_43420}; call(G.gears_1743, undefined, t84856, uint32_t(1)); }));
}
// function 164719
Value w5775(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0]; const Value D10_43501 = c.fn->held_()[1]; const Value s2_43492 = c.fn->held_()[2];  Value p2_43612 = c[0]; 
(void)({ const Value t85502 = p2_43612; ({ const Value t85503[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t85502, NM(330), SITE(54512), t85503, uint32_t(3)); }); });
(void)({ const Value t85504 = p2_43612; ({ const Value t85505[] = {listed({listed({Value(0.06), Value(0.06)}), listed({Value(0.5), Value(0.06)}), listed({Value(0.55), Value(0.96)}), listed({Value(0.01), Value(0.96)})}), ({ const Value t85506[] = {TX(4210)}; call(dim15_43503, undefined, t85506, uint32_t(1)); })}; invoke(t85504, NM(236), SITE(54513), t85505, uint32_t(2)); }); });
(void)({ const Value t85507 = p2_43612; ({ const Value t85508[] = {listed({listed({Value((-0.02)), Value(0.96)}), listed({Value(0.58), Value(0.96)}), listed({Value(0.52), Value(1.06)}), listed({Value(0.08), Value(1.06)})}), ({ const Value t85509[] = {TX(4211)}; call(dim15_43503, undefined, t85509, uint32_t(1)); })}; invoke(t85507, NM(236), SITE(54514), t85508, uint32_t(2)); }); });
(void)({ const Value t85510 = p2_43612; ({ const Value t85511[] = {Value(0.1), Value(0.08), Value(0.08), TX(1761)}; invoke(t85510, NM(137), SITE(54515), t85511, uint32_t(4)); }); });
(void)({ const Value t85512 = p2_43612; ({ const Value t85513[] = {get(D10_43501, NM(1213), SITE(54516)), Value(0.28), Value(0.5), Value(0.2), ({ const Value t85514[] = {TX(4200)}; call(dim15_43503, undefined, t85514, uint32_t(1)); })}; invoke(t85512, NM(147), SITE(54517), t85513, uint32_t(5)); }); });
(void)({ const Value t85515 = p2_43612; ({ const Value t85516[] = {(truthy(get(s2_43492, NM(2279), SITE(54518))) ? TX(4212) : TX(4213)), Value(0.28), Value(0.38), Value(0.06), ({ const Value t85517[] = {TX(4200)}; call(dim15_43503, undefined, t85517, uint32_t(1)); })}; invoke(t85515, NM(147), SITE(54519), t85516, uint32_t(5)); }); });
return undefined;
}
// function 165452
Value w5828(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43652 = c.fn->held_()[0]; const Value H6_43662 = c.fn->held_()[1];  Value p2_43751 = c[0]; 
(void)({ const Value t86027 = p2_43751; ({ const Value t86028[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t86027, NM(330), SITE(54800), t86028, uint32_t(3)); }); });
for (Walk t86029(listed({Value(0.02), Value(0.36), Value(0.7)})); t86029.next();) { Value a2_43756 = t86029.now();
(void)({ const Value t86030 = p2_43751; ({ const Value t86031[] = {a2_43756, Value(0.0), Value(0.08), Value(0.09), TX(4031)}; invoke(t86030, NM(152), SITE(54801), t86031, uint32_t(5)); }); });
}
(void)({ const Value t86032 = p2_43751; ({ const Value t86033[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4095)}; invoke(t86032, NM(152), SITE(54802), t86033, uint32_t(5)); }); });
Value e_43752 = ({ const Value t86034 = get(s2_43652, NM(2286), SITE(54803)); !t86034.none() ? t86034 : Value(7.0); }); const Value t86036 = listOf(({ const Value t86035[] = {e_43752}; call(G.engineSize_1704, undefined, t86035, uint32_t(1)); })); Value W9_43753 = element(t86036, 0.0); Value Hh_43754 = element(t86036, 1.0); double z_43755 = ({ double t86037 = (0.72 / num(W9_43753)); Jmin(Jmin(1.0, t86037), (0.72 / num(Hh_43754))); });
(void)({ const Value t86038 = p2_43751; ({ const Value t86039[] = {Value(0.4), Value(0.12), Value(function(w5829, "", 1, {e_43752}, 2)), Value(0.0), Value(z_43755)}; invoke(t86038, NM(447), SITE(54804), t86039, uint32_t(5)); }); });
(void)({ const Value t86040 = p2_43751; ({ const Value t86041[] = {glue({TX(4332), Value((0.2 + (num(Hh_43754) * z_43755))), TX(3744), Value((0.22 + (num(Hh_43754) * z_43755))), TX(4333), Value((0.2 + (num(Hh_43754) * z_43755))), TX(4334)}), TX(4335), TX(4336), Value(0.006)}; invoke(t86040, NM(232), SITE(54805), t86041, uint32_t(4)); }); });
(void)({ const Value t86042 = p2_43751; ({ const Value t86043[] = {Value(0.62), Value(0.3), Value(function(w5830, "", 1, {}, 2)), Value((-0.08))}; invoke(t86042, NM(447), SITE(54806), t86043, uint32_t(4)); }); });
if (less(lengthOf(get(H6_43662, NM(2033), SITE(54807)), SITE(54808)), Value(1.0), 1)) {
(void)({ const Value t86044 = p2_43751; ({ const Value t86045[] = {glue({TX(4337), Value((num(lengthOf(get(H6_43662, NM(2033), SITE(54809)), SITE(54810))) - 1.0)), TX(4338)}), Value(0.4), Value(0.025), Value(0.036), TX(4043)}; invoke(t86044, NM(147), SITE(54811), t86045, uint32_t(5)); }); });
}
return undefined;
}
// at 166514
Value w5885(const Call& c) { Globals& G = *now_; (void)c;   const Value z_43914 = c.fn->held_()[0]; const Value r_43913 = c.fn->held_()[1]; const Value y_43915 = c.fn->held_()[2]; const Value X_43911 = c.fn->held_()[3]; const double y02_43912 = num(c.fn->held_()[4]);  Value t_43917 = c[0]; 
Value u_43918 = ({ const Value t86509[] = {t_43917, Value(2.8), Value(4.0)}; call(G.S19_5425, undefined, t86509, uint32_t(3)); }); Value M7_43919 = listed({({ const Value t86510 = z_43914; ({ const Value t86511[] = {t_43917}; invoke(t86510, NM(53), SITE(55043), t86511, uint32_t(1)); }); }), ({ const Value t86512 = r_43913; ({ const Value t86513[] = {t_43917}; invoke(t86512, NM(53), SITE(55044), t86513, uint32_t(1)); }); }), ({ const Value t86514 = y_43915; ({ const Value t86515[] = {t_43917}; invoke(t86514, NM(53), SITE(55045), t86515, uint32_t(1)); }); })});
if (truthy(({ const Value t86516[] = {t_43917, Value(2.7), Value(4.0)}; call(G.on6_5426, undefined, t86516, uint32_t(3)); }))) {
(void)({ Value t86519 = element(M7_43919, 1.0); Value t86520 = ({ const Value t86517[] = {add(X_43911, Value(0.7)), add(X_43911, Value(0.98)), u_43918}; call(G.mix25_5420, undefined, t86517, uint32_t(3)); }); Value t86521 = ({ const Value t86518[] = {Value(1.1), Value(0.95), u_43918}; call(G.mix25_5420, undefined, t86518, uint32_t(3)); }); f5623(t86519, t86520, t86521, made(SHAPE(897), {Value(1.0)})); });
}
if (truthy(({ const Value t86522[] = {t_43917, Value(4.0), Value(13.1)}; call(G.on6_5426, undefined, t86522, uint32_t(3)); }))) {
(void)({ Value t86523 = element(M7_43919, 1.0); Value t86524 = add(X_43911, Value(1.0)); f5623(t86523, t86524, Value(0.95), made(SHAPE(897), {Value(1.0)})); });
}
if (less(t_43917, Value(13.2), 1)) {
(void)({ const Value t86525 = TX(1044); set(element(M7_43919, 2.0), NM(138), t86525, SITE(55046)); t86525; });
}
return made(SHAPE(928), {Value(1.0), M7_43919, listed({Value(function(w5886, "", 1, {X_43911, Value(y02_43912)}, 2))}), listed({Value(function(w5888, "", 1, {t_43917, X_43911, u_43918}, 2))})});
}
// function 166766
Value w5942(const Call& c) { (void)c;   const Value G17_44079 = c.fn->held_()[0];  Value q2_44096 = c[0]; 
return Value(function(w5943, "", 1, {G17_44079}, 2));
}
// function 166999
Value w6027(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44341 = c[0]; 
return ({ const Value t87263[] = {p2_44341, Value(1.15)}; call(G.bow3_5463, undefined, t87263, uint32_t(2)); });
}
// make5 167622
Value f6157(Value id_44874, Value c2_44875) { Globals& G = *now_; 
if (truthy(({ const Value t88203 = ({ const bool t88201 = equal(id_44874, TX(3974)); !t88201 ? Value(t88201) : get(c2_44875, NM(581), SITE(56129)); }); !truthy(t88203) ? t88203 : ({ const Value t88202[] = {get(get(c2_44875, NM(581), SITE(56130)), NM(135), SITE(56131))}; call(G.stubs_1778, undefined, t88202, uint32_t(1)); }); }))) {
(void)(id_44874 = TX(4554));
}
Value G17_44876 = get(c2_44875, NM(441), SITE(56132)); Value own9_44877 = ({ Value t88205; t88205 = ({ const Value t88207 = ({ Value t88206 = G.OWN9_5464; element(t88206, get(c2_44875, NM(435), SITE(56133))); }); if (t88207.none()) goto L88204; const Value t88208 = get(t88207, NM(2040), SITE(56134)); if (t88208.none()) goto L88204; ({ const Value t88209[] = {id_44874, c2_44875, G.ACTS2_5500}; call(t88208, t88207, t88209, uint32_t(3)); }); }); L88204: t88205; });
if (truthy(own9_44877)) {
return own9_44877;
}
if (truthy(get(G17_44876, NM(87), SITE(56135)))) {
{
if (truthy(({ const Value t88210 = listed({TX(1165), TX(2773), TX(2774), TX(3973), TX(2772)}); ({ const Value t88211[] = {id_44874}; invoke(t88210, NM(292), SITE(56136), t88211, uint32_t(1)); }); }))) {
return f6089(c2_44875, id_44874);
}
if (truthy(({ const Value t88212 = listed({TX(4554), TX(2429), TX(2417), TX(3974), TX(4559)}); ({ const Value t88213[] = {id_44874}; invoke(t88212, NM(292), SITE(56137), t88213, uint32_t(1)); }); }))) {
return ({ Obj* t88214 = object(2); copyInto(t88214, f6089(c2_44875, TX(3973))); t88214->put(NM(261), listed({listed({Value(1.0), get(c2_44875, NM(936), SITE(56138)), ({ const Value t88216 = ({ Value t88215 = made(SHAPE(1034), {TX(2417), TX(2429), TX(3974), TX(4554)}); element(t88215, id_44874); }); truthy(t88216) ? t88216 : TX(4554); })})})); Value{t88214}; });
}
if (equal(id_44874, TX(2787))) {
{
Value a2_44878 = f6089(c2_44875, TX(1165));
return ({ Obj* t88217 = object(9); copyInto(t88217, a2_44878); t88217->put(NM(49), TX(2787)); t88217->put(NM(30), Value(1.0)); t88217->put(NM(58), Value(8.6)); t88217->put(NM(122), listed({Value(0.0), Value(8.6)})); t88217->put(NM(261), listed({listed({Value(0.8), get(c2_44875, NM(936), SITE(56139)), TX(2787)}), listed({Value(6.6), get(c2_44875, NM(936), SITE(56140)), TX(4127)})})); t88217->put(NM(959), listed({Value(5.6), Value(6.2)})); t88217->put(NM(2250), ({ Arr* t88218 = array(1); spread(t88218, ({ const Value t88221 = ({ const Value t88219 = get(a2_44878, NM(2250), SITE(56141)); ({ const Value t88220[] = {Value(function(w6158, "", 1, {}, 2))}; invoke(t88219, NM(52), SITE(56142), t88220, uint32_t(1)); }); }); ({ const Value t88222[] = {Value(function(w6159, "", 1, {}, 2))}; invoke(t88221, NM(16), SITE(56143), t88222, uint32_t(1)); }); })); Value{t88218}; })); t88217->put(NM(53), Value(function(w6160, "at", 1, {a2_44878, c2_44875}, 2))); Value{t88217}; });
}
}
}
}
return ({ const Value t88225 = ({ const Value t88224 = ({ Value t88223 = G.ACTS2_5500; element(t88223, id_44874); }); truthy(t88224) ? t88224 : get(G.ACTS2_5500, NM(2256), SITE(56144)); }); ({ const Value t88226[] = {c2_44875}; call(t88225, undefined, t88226, uint32_t(1)); }); });
}
// function 170249
Value w6242(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45251 = c.fn->held_()[0];  Value a3_45268 = c[0]; 
return ({ const Value t88900[] = {t_45251, a3_45268, add(a3_45268, Value(0.16))}; call(G.on11_5596, undefined, t88900, uint32_t(3)); });
}
// tankOf 120
Value w6440(const Call& c) { (void)c;     Value v_45914 = c[0]; 
double max12_45915 = (less(get(v_45914, NM(2497), SITE(59370)), Value(7000.0), 1) ? 300.0 : (less(get(v_45914, NM(539), SITE(59369)), Value(25.0), 1) ? 180.0 : (less(get(v_45914, NM(2497), SITE(59368)), Value(140.0), 0) ? 6.0 : (less(get(v_45914, NM(2497), SITE(59367)), Value(420.0), 0) ? 17.0 : (less(get(v_45914, NM(2497), SITE(59366)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1123), {({ const Value t91511 = get(v_45914, NM(536), SITE(59371)); truthy(t91511) ? t91511 : Value(max12_45915); }), Value(Jmin(num(({ const Value t91512 = get(v_45914, NM(536), SITE(59372)); truthy(t91512) ? t91512 : Value(max12_45915); })), Jround((max12_45915 * 0.25))))});
}
// function 520
Value w6481(const Call& c) { (void)c;     Value a2_46030 = c[0]; Value i_46031 = c[1]; 
return add(a2_46030, Value((truthy(get(i_46031, NM(140), SITE(59835))) ? 0.72 : 1.0)));
}
// function 702
Value w6509(const Call& c) { (void)c;   const Value car3_46112 = c.fn->held_()[0];  Value k_46117 = c[0]; 
return ((equal(k_46117, TX(5113)) && less(({ Value t92134; t92134 = ({ const Value t92135 = get(car3_46112, NM(2180), SITE(60022)); if (t92135.none()) goto L92133; get(t92135, NM(2114), SITE(60023)); }); L92133: t92134; }), Value(0.0), 1)) ? TX(859) : (truthy(({ const bool t92132 = equal(k_46117, TX(1410)); !t92132 ? Value(t92132) : get(car3_46112, NM(1468), SITE(60021)); })) ? TX(5087) : k_46117));
}
// at15 719
Value f6514(Value i_46136, Value row7_46130, Value cw_46131, Value h4_46128, double ch2_46132, double L3_46129, Value w_46127, double y02_46133) { 
return (truthy(row7_46130) ? listed({Value((num(i_46136) * num(add(cw_46131, Value(14.0))))), Value((num(h4_46128) - ch2_46132))}) : listed({Value((less(i_46136, Value(L3_46129), 0) ? 0.0 : (num(w_46127) - num(cw_46131)))), Value((y02_46133 + (num((less(i_46136, Value(L3_46129), 0) ? i_46136 : Value((num(i_46136) - L3_46129)))) * ch2_46132)))}));
}
// function 976
Value w6546(const Call& c) { (void)c;   const Value d_46316 = c.fn->held_()[0];  Value n3_46317 = c[0]; Value i_46318 = c[1]; 
return Value((((num(n3_46317) * num(element(get(d_46316, NM(0), SITE(60399)), i_46318))) * M_PI) / 30000.0));
}
// max 1313
Value w6590(const Call& c) { (void)c;     Value r_46573 = c[0]; 
return Value(((std::ceil(((num(r_46573) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// function 2450
Value w6677(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_46397 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1]; const Value p_47190 = c.fn->held_()[2]; const Value N8_47195 = c.fn->held_()[3];  const Value t94732 = listOf(c[0]); Value f3_47198 = element(t94732, 0.0); Value i_47199 = element(t94732, 1.0); Value d_47200 = element(t94732, 2.0); 
const Value t94733 = listOf(element(get(self, NM(1182), SITE(61712)), i_47199)); Value X_47201 = element(t94733, 0.0); Value y_47202 = element(t94733, 1.0); Value w_47203 = ({ const Value t94734[] = {Value((num(d_47200) * (130.0 - (80.0 * num(({ const Value t94735[] = {f3_47198, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t94735, uint32_t(3)); }))))))}; call(clk2_46397, undefined, t94734, uint32_t(1)); });
(void)({ const Value t94736 = p_47190; ({ const Value t94737[] = {N8_47195, Value(2.0), add(X_47201, Value((std::cos(num(w_47203)) * 5.0))), add(y_47202, Value((std::sin(num(w_47203)) * 5.0))), add(X_47201, Value((std::cos(num(w_47203)) * 23.0))), add(y_47202, Value((std::sin(num(w_47203)) * 23.0)))}; invoke(t94736, NM(48), SITE(61713), t94737, uint32_t(6)); }); });
return undefined;
}
// function 3816
Value w6753(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_47707 = c.fn->held_()[0];  Value k_47708 = c[0]; 
return Value((equal(get(element(G.KITS_94, k_47708), NM(956), SITE(62392)), place9_47707) || equal(get(element(G.KITS_94, k_47708), NM(1403), SITE(62393)), place9_47707)));
}
// live 5402
Value w6915(const Call& c) { Globals& G = *now_; (void)c;     Value p_48609 = c[0]; Value S37_48610 = c[1]; Value D10_48611 = c[2]; Value v_48612 = c[3]; 
Value J4_48613 = made(SHAPE(1222), {Value(0.62), Value(0.12), Value(0.9), TX(86), Value(0.06)});
(void)({ const Value t98178 = p_48609; ({ const Value t98179[] = {get(v_48612, NM(35), SITE(63840)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t98180 = v_48612; ({ const Value t98181[] = {TX(6098), TX(6106)}; invoke(t98180, NM(254), SITE(63841), t98181, uint32_t(2)); }); }), ({ Obj* t98182 = object(2); copyInto(t98182, J4_48613); t98182->put(NM(2518), Value(32.0)); Value{t98182}; })}; invoke(t98178, NM(2565), SITE(63842), t98179, uint32_t(6)); }); });
(void)({ const Value t98183 = p_48609; ({ const Value t98184[] = {get(v_48612, NM(927), SITE(63843)), Value(14.0), Value(73.0), Value(20.0), TX(6098), ({ Obj* t98185 = object(2); copyInto(t98185, J4_48613); t98185->put(NM(2518), Value(38.0)); Value{t98185}; })}; invoke(t98183, NM(2565), SITE(63844), t98184, uint32_t(6)); }); });
(void)({ const Value t98186 = p_48609; ({ const Value t98187[] = {get(v_48612, NM(2574), SITE(63845)), Value(52.0), Value(76.0), Value(9.0), TX(6098), made(SHAPE(1200), {TX(4664), Value(700.0), Value(26.0)})}; invoke(t98186, NM(37), SITE(63846), t98187, uint32_t(6)); }); });
Value x_48614 = get(p_48609, NM(7), SITE(63847)); Value on13_48615 = get(v_48612, NM(257), SITE(63848));
if (truthy(on13_48615)) {
{
(void)({ const double t98188 = 0.3; set(x_48614, NM(45), Value(t98188), SITE(63849)); t98188; });
(void)({ const Value t98189 = p_48609; ({ const Value t98190[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6026)}; invoke(t98189, NM(246), SITE(63850), t98190, uint32_t(4)); }); });
(void)({ const double t98191 = 1.0; set(x_48614, NM(45), Value(t98191), SITE(63851)); t98191; });
}
}
(void)({ const Value t98192 = (truthy(on13_48615) ? TX(5542) : TX(3866)); set(x_48614, NM(25), t98192, SITE(63852)); t98192; });
(void)({ const Value t98193 = x_48614; invoke(t98193, NM(174), SITE(63853), nullptr, uint32_t(0)); });
(void)({ const Value t98194 = x_48614; ({ const Value t98195[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_99)}; invoke(t98194, NM(175), SITE(63854), t98195, uint32_t(7)); }); });
(void)({ const Value t98196 = x_48614; invoke(t98196, NM(176), SITE(63855), nullptr, uint32_t(0)); });
(void)({ const Value t98197 = p_48609; ({ const Value t98198[] = {TX(6107), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t98197, NM(48), SITE(63856), t98198, uint32_t(6)); }); });
(void)({ const Value t98199 = x_48614; invoke(t98199, NM(31), SITE(63857), nullptr, uint32_t(0)); });
(void)({ const Value t98200 = x_48614; ({ const Value t98201[] = {Value((-2.0)), Value((-8.0))}; invoke(t98200, NM(195), SITE(63858), t98201, uint32_t(2)); }); });

double a2_48617 = (num(({ const Value t98202 = p_48609; ({ const Value t98203[] = {S37_48610, get(v_48612, NM(0), SITE(63859))}; invoke(t98202, NM(1411), SITE(63860), t98203, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t98204 = x_48614; invoke(t98204, NM(31), SITE(63861), nullptr, uint32_t(0)); });
(void)({ const Value t98205 = x_48614; ({ const Value t98206[] = {Value(1.4), Value(2.4)}; invoke(t98205, NM(195), SITE(63862), t98206, uint32_t(2)); }); });
(void)({ const Value t98207 = x_48614; ({ const Value t98208[] = {Value(a2_48617)}; invoke(t98207, NM(583), SITE(63863), t98208, uint32_t(1)); }); });
(void)f6916(TX(6108), x_48614);
(void)({ const Value t98209 = x_48614; invoke(t98209, NM(38), SITE(63864), nullptr, uint32_t(0)); });
(void)({ const Value t98210 = x_48614; ({ const Value t98211[] = {Value(a2_48617)}; invoke(t98210, NM(583), SITE(63865), t98211, uint32_t(1)); }); });
(void)f6916(TX(6109), x_48614);
(void)({ const Value t98212 = x_48614; invoke(t98212, NM(38), SITE(63866), nullptr, uint32_t(0)); });
(void)({ const Value t98213 = p_48609; ({ const Value t98214[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6110)}; invoke(t98213, NM(246), SITE(63867), t98214, uint32_t(4)); }); });
(void)({ const Value t98215 = p_48609; ({ const Value t98216[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6111)}; invoke(t98215, NM(246), SITE(63868), t98216, uint32_t(4)); }); });
return undefined;
}
// constructor 6444
Value w7023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_49083 = c[0]; 
(void)({ const Value t99629 = ({ const Value t99628[] = {el2_49083}; construct(G.Surface_48, t99628, uint32_t(1)); }); set(self, NM(77), t99629, SITE(64801)); t99629; });
(void)({ const Value t99630 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(789), t99630, SITE(64802)); t99630; });
(void)({ const Value t99631 = null; set(self, NM(592), t99631, SITE(64803)); t99631; });
(void)({ const double t99632 = 0.0; set(self, NM(30), Value(t99632), SITE(64804)); t99632; });
(void)({ const double t99640 = ({ const double t99639 = ({ const double t99638 = ({ const double t99637 = ({ const double t99636 = ({ const double t99635 = ({ const double t99634 = ({ const double t99633 = 0.0; set(self, NM(2062), Value(t99633), SITE(64805)); t99633; }); set(self, NM(1470), Value(t99634), SITE(64806)); t99634; }); set(self, NM(380), Value(t99635), SITE(64807)); t99635; }); set(self, NM(861), Value(t99636), SITE(64808)); t99636; }); set(self, NM(2598), Value(t99637), SITE(64809)); t99637; }); set(self, NM(436), Value(t99638), SITE(64810)); t99638; }); set(self, NM(2599), Value(t99639), SITE(64811)); t99639; }); set(self, NM(140), Value(t99640), SITE(64812)); t99640; });
return self;
}
// worn 6764
Value w7050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49262 = c[0]; Value t_49263 = c[1]; 
if (truthy(call(G.eights_72, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
double w_49264 = ((num(call(G.slim_69, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_49265 = (truthy(({ const Value t100113 = call(G.roomy_67, undefined, nullptr, uint32_t(0)); !truthy(t100113) ? t100113 : Value(!truthy(get(G.EYE_77, NM(1834), SITE(65334)))); })) ? 40.0 : 0.0); double y_49266 = (((truthy(({ const double t100114 = hi_49265; !truthy(t100114) ? Value(t100114) : Value(less(get(G.HUD_63, NM(2529), SITE(65337)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(77), SITE(65335)), NM(197), SITE(65336))) - hi_49265) / 4.0)) - 6.0) + hi_49265); double l0_49267 = (truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0))) ? ({ Value t100115 = get(get(self, NM(77), SITE(65338)), NM(4), SITE(65339)); (num(t100115) - num(call(G.slim_69, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at15_49268 = listed({Value(l0_49267), Value(((l0_49267 + w_49264) + 8.0))});
(void)({ const Value t100116 = listed({listed({TX(5145), get(t_49263, NM(1901), SITE(65340))}), listed({TX(5146), get(t_49263, NM(1908), SITE(65341))})}); ({ const Value t100117[] = {Value(function(w7051, "", 2, {x_49262, at15_49268, Value(y_49266), Value(w_49264), self}, 2))}; invoke(t100116, NM(21), SITE(65342), t100117, uint32_t(1)); }); });
return undefined;
}
// angle 7556
Value w7154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_49670 = c[0]; Value v_49671 = c[1]; 
double e_49672 = (({ Value t100833 = get(c2_49670, NM(654), SITE(66024)); (num(t100833) - num(get(c2_49670, NM(1084), SITE(66025)))); }) * 0.014);
(void)(v_49671 = ({ const Value t100834[] = {v_49671, Value((num(get(c2_49670, NM(1084), SITE(66026))) - e_49672)), add(get(c2_49670, NM(654), SITE(66027)), Value(e_49672))}; call(G.clamp3_152, undefined, t100834, uint32_t(3)); }));
if (truthy(get(c2_49670, NM(350), SITE(66028)))) {
{
Value b_49673 = get(c2_49670, NM(350), SITE(66029));
{ double i_49674 = 1.0;
for (; ({ double t100836 = i_49674; less(Value(t100836), lengthOf(b_49673, SITE(66030)), 0); }); (i_49674 = (i_49674 + 1.0))) {
if ((({ Value t100837 = v_49671; less(t100837, element(element(b_49673, i_49674), 0.0), 2); }) || ({ double t100838 = i_49674; (t100838 == (num(lengthOf(b_49673, SITE(66031))) - 1.0)); }))) {
return ({ const Value t100839[] = {({ const Value t100840[] = {element(element(b_49673, (i_49674 - 1.0)), 1.0), element(element(b_49673, i_49674), 1.0), Value(({ double t100843 = ({ Value t100841 = v_49671; (num(t100841) - num(element(element(b_49673, (i_49674 - 1.0)), 0.0))); }); (t100843 / ({ Value t100842 = element(element(b_49673, i_49674), 0.0); (num(t100842) - num(element(element(b_49673, (i_49674 - 1.0)), 0.0))); })); }))}; call(G.mix2_153, undefined, t100840, uint32_t(3)); })}; call(G.rad_154, undefined, t100839, uint32_t(1)); });
}
} }
}
}
return ({ const Value t100844[] = {({ const Value t100845[] = {element(get(c2_49670, NM(120), SITE(66032)), 0.0), element(get(c2_49670, NM(120), SITE(66033)), 1.0), Value(({ double t100848 = ({ Value t100846 = v_49671; (num(t100846) - num(get(c2_49670, NM(1084), SITE(66034)))); }); (t100848 / ({ Value t100847 = get(c2_49670, NM(654), SITE(66035)); (num(t100847) - num(get(c2_49670, NM(1084), SITE(66036)))); })); }))}; call(G.mix2_153, undefined, t100845, uint32_t(3)); })}; call(G.rad_154, undefined, t100844, uint32_t(1)); });
}
// mixed 7573
Value f7156(Value day17_49685, Value night11_49686, Value tone3_49676, Value glow4_49677) { Globals& G = *now_; 
Value q2_49687 = ({ const Value t100965[] = {({ const Value t100966[] = {day17_49685}; call(G.rgb_156, undefined, t100966, uint32_t(1)); })}; call(tone3_49676, undefined, t100965, uint32_t(1)); });
if ((!truthy(night11_49686) || less(glow4_49677, Value(0.02), 0))) {
return q2_49687;
}
Value n3_49688 = ({ const Value t100967[] = {night11_49686}; call(G.rgb_156, undefined, t100967, uint32_t(1)); });
return ({ const Value t100968 = q2_49687; ({ const Value t100969[] = {Value(function(w7157, "", 2, {n3_49688, glow4_49677}, 2))}; invoke(t100968, NM(16), SITE(66166), t100969, uint32_t(1)); }); });
}
// function 7693
Value w7166(const Call& c) { (void)c;     Value c2_49735 = c[0]; 
return ({ Arr* t101036 = array(4); spread(t101036, ({ const Value t101037 = get(c2_49735, NM(1210), SITE(66209)); truthy(t101037) ? t101037 : Value(array()); })); t101036->push(({ const Value t101038 = get(c2_49735, NM(188), SITE(66210)); truthy(t101038) ? t101038 : TX(2); })); t101036->push(({ const Value t101042 = ({ Value t101040; t101040 = ({ const Value t101041 = get(c2_49735, NM(284), SITE(66211)); if (t101041.none()) goto L101039; get(t101041, NM(188), SITE(66212)); }); L101039: t101040; }); truthy(t101042) ? t101042 : TX(2); })); spread(t101036, ({ const Value t101046 = ({ Value t101044; t101044 = ({ const Value t101045 = get(c2_49735, NM(2619), SITE(66213)); if (t101045.none()) goto L101043; get(t101045, NM(188), SITE(66214)); }); L101043: t101044; }); truthy(t101046) ? t101046 : Value(array()); })); Value{t101036}; });
}
// both 8826
Value w7303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_50305 = c[0]; Value k_50306 = c[1]; Value w_50307 = c[2]; Value at15_50308 = c[3]; Value len2_50309 = c[4]; Value dt_50310 = c[5]; 
double need3_50311 = ((equal(gap3_50305, null) || !truthy(get(self, NM(126), SITE(67573)))) ? 1.0 : (less(gap3_50305, Value(0.0), 1) ? ({ double t102589 = ((num(w_50307) * (1.0 - num(at15_50308))) - 14.0); (t102589 / Jmax(1.0, (num(gap3_50305) * num(k_50306)))); }) : ({ double t102590 = ((num(w_50307) * num(at15_50308)) - 14.0); (t102590 / Jmax(1.0, ((num(len2_50309) - num(gap3_50305)) * num(k_50306)))); }))); Value R4_50312 = ({ const Value t102592 = self; Value t102591 = get(t102592, NM(115), SITE(67574)); if (!truthy(t102591)) { t102591 = made(SHAPE(1265), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t102592, NM(115), t102591, SITE(67575)); } t102591; });
if ((need3_50311 < 0.5)) {
(void)({ const bool t102593 = false; set(R4_50312, NM(1470), Value(t102593), SITE(67576)); t102593; });
} else {
if ((need3_50311 > 0.66)) {
(void)({ const bool t102594 = true; set(R4_50312, NM(1470), Value(t102594), SITE(67577)); t102594; });
}
}
double goal_50313 = (((need3_50311 >= 1.0) || !truthy(get(R4_50312, NM(1470), SITE(67578)))) ? 1.0 : Jmax(0.62, need3_50311));
if (((less(Value(goal_50313), get(R4_50312, NM(522), SITE(67579)), 0) || less(Value(goal_50313), add(get(R4_50312, NM(522), SITE(67580)), Value(0.1)), 1)) || ((goal_50313 == 1.0) && ((need3_50311 > 1.12) || !truthy(get(R4_50312, NM(1470), SITE(67581))))))) {
(void)({ const double t102595 = goal_50313; set(R4_50312, NM(522), Value(t102595), SITE(67582)); t102595; });
}
Value to_50314 = get(R4_50312, NM(522), SITE(67583));
if (!truthy(get(self, NM(126), SITE(67584)))) {
{
(void)({ const double t102596 = 1.0; set(get(self, NM(115), SITE(67585)), NM(7), Value(t102596), SITE(67586)); t102596; });
(void)({ const double t102597 = 0.0; set(get(self, NM(115), SITE(67587)), NM(182), Value(t102597), SITE(67588)); t102597; });
}
} else {
(void)({ const Value t102598[] = {get(self, NM(115), SITE(67589)), to_50314, Value(1.8), ({ const Value t102599[] = {dt_50310, Value(0.0), Value(0.1)}; call(G.clamp4_224, undefined, t102599, uint32_t(3)); })}; call(G.spring_277, undefined, t102598, uint32_t(4)); });
}
return get(get(self, NM(115), SITE(67590)), NM(7), SITE(67591));
}
// typeAt 9198
Value w7333(const Call& c) { (void)c;     Value w_50639 = c[0]; Value X_50640 = c[1]; 
Value c2_50641 = (truthy(get(w_50639, NM(112), SITE(67996))) ? ({ const Value t103106 = w_50639; ({ const Value t103107[] = {X_50640}; invoke(t103106, NM(112), SITE(67995), t103107, uint32_t(1)); }); }) : null);
return (truthy(c2_50641) ? get(c2_50641, NM(114), SITE(67997)) : TX(2));
}
// sa 9207
Value w7347(const Call& c) { Globals& G = *now_; (void)c;     Value p_50658 = c[0]; 
return ({ const Value t103132[] = {Value((Jround((num(p_50658) * 43.6)) * 10.0)), TX(220)}; call(G.dots_303, undefined, t103132, uint32_t(2)); });
}
// run 10861
Value w7419(const Call& c) { (void)c;     Value K_50910 = c[0]; Value way3_50911 = c[1]; Value v_50912 = c[2]; Value ph_50913 = c[3]; Value dir_50914 = c[4]; 
return Value((num(dir_50914) * ({ double t103480 = Jmod(num(add(Value(Jmod(({ double t103479 = (num(get(K_50910, NM(148), SITE(68255))) * num(v_50912)); (t103479 + (num(ph_50913) * num(way3_50911))); }), num(way3_50911))), way3_50911)), num(way3_50911)); (t103480 - (num(way3_50911) / 2.0)); })));
}
// box 11834
Value w7492(const Call& c) { (void)c; Value self = c.self;    Value a2_51186 = c[0]; Value b_51187 = c[1]; Value w_51188 = c[2]; Value h4_51189 = c[3]; Value f3_51190 = c[4]; Value s2_51191 = c[5]; 
(void)({ const Value t103931 = self; ({ const Value t103932[] = {listed({listed({a2_51186, b_51187}), listed({add(a2_51186, w_51188), b_51187}), listed({add(a2_51186, w_51188), add(b_51187, h4_51189)}), listed({a2_51186, add(b_51187, h4_51189)})}), f3_51190, s2_51191}; invoke(t103931, NM(260), SITE(68645), t103932, uint32_t(3)); }); });
return undefined;
}
// bank 12733
Value w7571(const Call& c) { Globals& G = *now_; (void)c;     Value sd_51709 = c[0]; Value X_51710 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t105298[] = {sd_51709, Value(1428.0), Value((num(X_51710) / 1900.0))}; call(G.noise_229, undefined, t105298, uint32_t(3)); })))));
}
// band6 13707
Value f7695(double lo_52269, double hi_52270, Value fill_52271, Value c2_52255, Value N8_52254, Value l_52253) { 
(void)({ const Value t106748 = c2_52255; invoke(t106748, NM(174), SITE(70450), nullptr, uint32_t(0)); });
{ double n3_52272 = 1.0;
for (; ({ double t106750 = n3_52272; (t106750 < (num(N8_52254) - 1.0)); }); (n3_52272 = (n3_52272 + 1.0))) {
(void)({ const Value t106751 = c2_52255; const Value t106752 = element(t106751, ((n3_52272 > 1.0) ? TX(106) : TX(107))); ({ const Value t106753[] = {element(element(l_52253, n3_52272), 0.0), element(element(l_52253, n3_52272), lo_52269)}; call(t106752, t106751, t106753, uint32_t(2)); }); });
} }
{ double n3_52273 = (num(N8_52254) - 2.0);
for (; (n3_52273 > 0.0); (n3_52273 = (n3_52273 - 1.0))) {
(void)({ const Value t106755 = c2_52255; ({ const Value t106756[] = {element(element(l_52253, n3_52273), 0.0), element(element(l_52253, n3_52273), hi_52270)}; invoke(t106755, NM(180), SITE(70451), t106756, uint32_t(2)); }); });
} }
(void)({ const Value t106757 = c2_52255; invoke(t106757, NM(179), SITE(70452), nullptr, uint32_t(0)); });
(void)({ const Value t106758 = fill_52271; set(c2_52255, NM(25), t106758, SITE(70453)); t106758; });
(void)({ const Value t106759 = c2_52255; invoke(t106759, NM(176), SITE(70454), nullptr, uint32_t(0)); });
return undefined;
}
// function 13833
Value w7715(const Call& c) { (void)c;   const Value B13_52345 = c.fn->held_()[0]; const Value dark5_52354 = c.fn->held_()[1]; const Value wall5_52352 = c.fn->held_()[2]; const Value K_52343 = c.fn->held_()[3]; const Value P15_52347 = c.fn->held_()[4]; const Value L3_52348 = c.fn->held_()[5];  Value x_52364 = c[0]; Value n3_52365 = c[1]; 
(void)({ const Value t107067 = B13_52345; ({ const Value t107068[] = {listed({listed({Value((num(x_52364) - 1.1)), Value(5.0)}), listed({Value((num(x_52364) - 1.1)), Value(6.4)}), listed({x_52364, Value(7.4)}), listed({add(x_52364, Value(1.1)), Value(6.4)}), listed({add(x_52364, Value(1.1)), Value(5.0)})}), dark5_52354}; invoke(t107067, NM(293), SITE(70619), t107068, uint32_t(2)); }); });
(void)({ const Value t107069 = B13_52345; ({ const Value t107070[] = {listed({listed({Value((num(x_52364) - 0.9)), Value(5.0)}), listed({Value((num(x_52364) - 0.9)), Value(6.35)}), listed({x_52364, Value(7.15)}), listed({add(x_52364, Value(0.9)), Value(6.35)}), listed({add(x_52364, Value(0.9)), Value(5.0)})}), wall5_52352, Value(false)}; invoke(t107069, NM(293), SITE(70620), t107070, uint32_t(3)); }); });
(void)({ const Value t107071 = B13_52345; ({ const Value t107072[] = {Value((num(x_52364) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f7710(n3_52365, K_52343, P15_52347, L3_52348), Value(false)}; invoke(t107071, NM(229), SITE(70621), t107072, uint32_t(6)); }); });
return undefined;
}
// q2 14340
Value f7753(Value l_52559, Value f3_52560, Value c2_52544, Value X_52548, Value m3_52547, Value y_52549) { 
(void)({ const Value t107573 = c2_52544; invoke(t107573, NM(174), SITE(70970), nullptr, uint32_t(0)); });
(void)({ const Value t107574 = l_52559; ({ const Value t107575[] = {Value(function(w7754, "", 2, {c2_52544, X_52548, m3_52547, y_52549}, 2))}; invoke(t107574, NM(21), SITE(70971), t107575, uint32_t(1)); }); });
(void)({ const Value t107576 = c2_52544; invoke(t107576, NM(179), SITE(70972), nullptr, uint32_t(0)); });
(void)({ const Value t107577 = f3_52560; set(c2_52544, NM(25), t107577, SITE(70973)); t107577; });
(void)({ const Value t107578 = c2_52544; invoke(t107578, NM(176), SITE(70974), nullptr, uint32_t(0)); });
(void)({ const Value t107579 = c2_52544; invoke(t107579, NM(178), SITE(70975), nullptr, uint32_t(0)); });
return undefined;
}
// redtrain 14379
Value w7756(const Call& c) { Globals& G = *now_; (void)c;     Value K_52573 = c[0]; Value i_52574 = c[1]; Value T5_52575 = c[2]; 
const Value t107586 = K_52573; needObject(t107586); Value c2_52576 = get(t107586, NM(154), SITE(70979)); Value css12_52577 = get(t107586, NM(248), SITE(70980)); Value L3_52578 = get(t107586, NM(186), SITE(70981)); const Value t107587 = T5_52575; needObject(t107587); Value m3_52579 = get(t107587, NM(250), SITE(70982)); Value r_52580 = get(t107587, NM(152), SITE(70983)); Value z_52581 = get(i_52574, NM(133), SITE(70984)); const Value t107588 = f65(i_52574, get(K_52573, NM(148), SITE(70985))); needObject(t107588); Value X02_52582 = get(t107588, NM(7), SITE(70986)); Value dir_52583 = get(t107588, NM(139), SITE(70987)); Value n3_52584 = get(t107588, NM(140), SITE(70988)); double va_52585 = (num(get(i_52574, NM(77), SITE(70989))) - 75.0); Value vb_52586 = add(get(i_52574, NM(77), SITE(70990)), Value(75.0)); Value deck4_52587 = add(({ const Value t107589 = get(K_52573, NM(78), SITE(70991)); ({ const Value t107590[] = {get(i_52574, NM(77), SITE(70992)), z_52581}; invoke(t107589, NM(53), SITE(70993), t107590, uint32_t(2)); }); }), Value(13.0));
for (Walk t107591(listed({Value((-1.0)), Value(1.0)})); t107591.next();) { Value d_52595 = t107591.now();
{
Value A3_52596 = ({ Value t107592 = get(i_52574, NM(77), SITE(70994)); add(t107592, Value((num(d_52595) * 74.0))); });
if ((({ double t107594 = ({ Value t107593 = element(f7758(A3_52596, Value(0.0), K_52573, z_52581), 0.0); Jmax(num(t107593), num(element(f7758(add(A3_52596, Value((num(d_52595) * 152.0))), Value(0.0), K_52573, z_52581), 0.0))); }); less(Value(t107594), get(get(K_52573, NM(107), SITE(70995)), NM(7), SITE(70996)), 0); }) || ({ double t107596 = ({ Value t107595 = element(f7758(A3_52596, Value(0.0), K_52573, z_52581), 0.0); Jmin(num(t107595), num(element(f7758(add(A3_52596, Value((num(d_52595) * 152.0))), Value(0.0), K_52573, z_52581), 0.0))); }); less(Value(t107596), get(K_52573, NM(315), SITE(70997)), 1); }))) {
continue;
}
(void)({ const Value t107597 = c2_52576; invoke(t107597, NM(174), SITE(70998), nullptr, uint32_t(0)); });
{ double e_52597 = 0.0;
for (; (e_52597 <= 12.0); (e_52597 = (e_52597 + 1.0))) {
(void)({ const Value t107599 = c2_52576; ({ Arr* t107600 = array(1); spread(t107600, ({ Value t107601 = add(A3_52596, Value(((num(d_52595) * e_52597) * 12.7))); f7758(t107601, f7757(add(A3_52596, Value(((num(d_52595) * e_52597) * 12.7))), i_52574, K_52573, z_52581, deck4_52587), K_52573, z_52581); })); const Value t107600r = invoke(t107599, NM(180), SITE(70999), t107600->a, uint32_t(t107600->n)); keep(t107600); t107600r; }); });
} }
{ double e_52598 = 12.0;
for (; (e_52598 >= 0.0); (e_52598 = (e_52598 - 1.0))) {
(void)({ const Value t107603 = c2_52576; ({ Arr* t107604 = array(1); spread(t107604, ({ Value t107607 = add(A3_52596, Value(((num(d_52595) * e_52598) * 12.7))); f7758(t107607, Value((num(({ const Value t107605 = get(K_52573, NM(78), SITE(71000)); ({ const Value t107606[] = {add(A3_52596, Value(((num(d_52595) * e_52598) * 12.7))), z_52581}; invoke(t107605, NM(53), SITE(71001), t107606, uint32_t(2)); }); })) - 1.5)), K_52573, z_52581); })); const Value t107604r = invoke(t107603, NM(180), SITE(71002), t107604->a, uint32_t(t107604->n)); keep(t107604); t107604r; }); });
} }
(void)({ const Value t107608 = c2_52576; invoke(t107608, NM(179), SITE(71003), nullptr, uint32_t(0)); });
(void)({ const Value t107609 = get(T5_52575, NM(1313), SITE(71004)); set(c2_52576, NM(25), t107609, SITE(71005)); t107609; });
(void)({ const Value t107610 = c2_52576; invoke(t107610, NM(176), SITE(71006), nullptr, uint32_t(0)); });
}
}
if ((({ Value t107611 = element(f7758(vb_52586, Value(0.0), K_52573, z_52581), 0.0); less(t107611, Value((num(get(get(K_52573, NM(107), SITE(71007)), NM(7), SITE(71008))) - 20.0)), 1); }) && ({ Value t107612 = element(f7758(Value(va_52585), Value(0.0), K_52573, z_52581), 0.0); less(t107612, add(get(K_52573, NM(315), SITE(71009)), Value(20.0)), 0); }))) {
{
(void)({ const Value t107613 = c2_52576; invoke(t107613, NM(174), SITE(71010), nullptr, uint32_t(0)); });
(void)({ const Value t107614 = c2_52576; ({ Arr* t107615 = array(1); spread(t107615, f7758(Value(va_52585), deck4_52587, K_52573, z_52581)); const Value t107615r = invoke(t107614, NM(181), SITE(71011), t107615->a, uint32_t(t107615->n)); keep(t107615); t107615r; }); });
(void)({ const Value t107616 = c2_52576; ({ Arr* t107617 = array(1); spread(t107617, f7758(vb_52586, deck4_52587, K_52573, z_52581)); const Value t107617r = invoke(t107616, NM(180), SITE(71012), t107617->a, uint32_t(t107617->n)); keep(t107617); t107617r; }); });
(void)({ const Value t107618 = c2_52576; ({ Arr* t107619 = array(1); spread(t107619, f7758(vb_52586, Value((num(deck4_52587) - 1.4)), K_52573, z_52581)); const Value t107619r = invoke(t107618, NM(180), SITE(71013), t107619->a, uint32_t(t107619->n)); keep(t107619); t107619r; }); });
{ double e_52599 = 6.0;
for (; (e_52599 >= 0.0); (e_52599 = (e_52599 - 1.0))) {
{
double a2_52600 = (va_52585 + (((e_52599 + 0.5) * 150.0) / 7.0));
(void)({ const Value t107621 = c2_52576; ({ Arr* t107622 = array(1); spread(t107622, f7758(Value((a2_52600 + 8.6)), Value((num(deck4_52587) - 8.0)), K_52573, z_52581)); const Value t107622r = invoke(t107621, NM(180), SITE(71014), t107622->a, uint32_t(t107622->n)); keep(t107622); t107622r; }); });
(void)({ const Value t107623 = c2_52576; ({ Arr* t107624 = array(1); spread(t107624, f7758(Value((a2_52600 + 8.6)), Value(f7759((a2_52600 + 8.6), K_52573, z_52581)), K_52573, z_52581)); const Value t107624r = invoke(t107623, NM(180), SITE(71015), t107624->a, uint32_t(t107624->n)); keep(t107624); t107624r; }); });
(void)({ const Value t107625 = c2_52576; ({ Arr* t107626 = array(1); spread(t107626, f7758(Value((a2_52600 + 8.6)), Value((num(deck4_52587) - 8.0)), K_52573, z_52581)); const Value t107626r = invoke(t107625, NM(180), SITE(71016), t107626->a, uint32_t(t107626->n)); keep(t107626); t107626r; }); });
const Value t107627 = listOf(f7758(Value(a2_52600), Value((num(deck4_52587) - 8.0)), K_52573, z_52581)); Value x12_52602 = element(t107627, 0.0); Value y12_52603 = element(t107627, 1.0);
(void)({ const Value t107628 = c2_52576; ({ const Value t107629[] = {x12_52602, y12_52603, Value((8.6 * num(m3_52579))), Value(0.0), Value(M_PI), Value(true)}; invoke(t107628, NM(190), SITE(71017), t107629, uint32_t(6)); }); });
(void)({ const Value t107630 = c2_52576; ({ Arr* t107631 = array(1); spread(t107631, f7758(Value((a2_52600 - 8.6)), Value(f7759((a2_52600 - 8.6), K_52573, z_52581)), K_52573, z_52581)); const Value t107631r = invoke(t107630, NM(180), SITE(71018), t107631->a, uint32_t(t107631->n)); keep(t107631); t107631r; }); });
(void)({ const Value t107632 = c2_52576; ({ Arr* t107633 = array(1); spread(t107633, f7758(Value((a2_52600 - 10.7)), Value(f7759((a2_52600 - 10.0), K_52573, z_52581)), K_52573, z_52581)); const Value t107633r = invoke(t107632, NM(180), SITE(71019), t107633->a, uint32_t(t107633->n)); keep(t107633); t107633r; }); });
if (truthy(e_52599)) {
(void)({ const Value t107634 = c2_52576; ({ Arr* t107635 = array(1); spread(t107635, f7758(Value((a2_52600 - 12.8)), Value(f7759((a2_52600 - 12.0), K_52573, z_52581)), K_52573, z_52581)); const Value t107635r = invoke(t107634, NM(180), SITE(71020), t107635->a, uint32_t(t107635->n)); keep(t107635); t107635r; }); });
}
}
} }
(void)({ const Value t107636 = c2_52576; ({ Arr* t107637 = array(1); spread(t107637, f7758(Value(va_52585), Value((num(deck4_52587) - 1.4)), K_52573, z_52581)); const Value t107637r = invoke(t107636, NM(180), SITE(71021), t107637->a, uint32_t(t107637->n)); keep(t107637); t107637r; }); });
(void)({ const Value t107638 = c2_52576; invoke(t107638, NM(179), SITE(71022), nullptr, uint32_t(0)); });
(void)({ const Value t107641 = ({ const Value t107639 = T5_52575; ({ const Value t107640[] = {listed({Value(158.0), Value(150.0), Value(136.0)})}; invoke(t107639, NM(255), SITE(71023), t107640, uint32_t(1)); }); }); set(c2_52576, NM(25), t107641, SITE(71024)); t107641; });
(void)({ const Value t107642 = c2_52576; invoke(t107642, NM(176), SITE(71025), nullptr, uint32_t(0)); });
(void)({ const Value t107643 = get(T5_52575, NM(48), SITE(71026)); set(c2_52576, NM(173), t107643, SITE(71027)); t107643; });
(void)({ const double t107644 = 0.7; set(c2_52576, NM(177), Value(t107644), SITE(71028)); t107644; });
(void)({ const Value t107645 = c2_52576; invoke(t107645, NM(178), SITE(71029), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107646 = c2_52576; invoke(t107646, NM(174), SITE(71030), nullptr, uint32_t(0)); });
bool up6_52590 = true;
{ double X_52605 = ({ double t107649 = (num(get(i_52574, NM(77), SITE(71031))) - 900.0); Jmax(t107649, ({ Value t107648 = get(K_52573, NM(142), SITE(71032)); (num(t107648) - ((900.0 * num(z_52581)) / 420.0)); })); });
for (; ({ double t107650 = X_52605; less(Value(t107650), add(get(i_52574, NM(77), SITE(71033)), Value(900.0)), 0); }); (void)(X_52605 = (X_52605 + 30.0))) {
{
const Value t107652 = listOf(({ double t107651 = X_52605; f7758(Value(t107651), f7757(Value(X_52605), i_52574, K_52573, z_52581, deck4_52587), K_52573, z_52581); })); Value x_52606 = element(t107652, 0.0); Value y_52607 = element(t107652, 1.0);
if ((less(x_52606, Value((num(get(get(K_52573, NM(107), SITE(71034)), NM(7), SITE(71035))) - 40.0)), 0) || less(x_52606, add(get(K_52573, NM(315), SITE(71036)), Value(40.0)), 1))) {
continue;
}
if ((less(({ const Value t107653 = get(K_52573, NM(78), SITE(71037)); ({ const Value t107654[] = {Value(X_52605), z_52581}; invoke(t107653, NM(321), SITE(71038), t107654, uint32_t(2)); }); }), Value(0.5), 1) && (std::fabs(({ double t107655 = X_52605; (t107655 - num(get(i_52574, NM(77), SITE(71039)))); })) > 90.0))) {
{
(void)(up6_52590 = true);
continue;
}
}
(void)({ const Value t107656 = c2_52576; const Value t107657 = element(t107656, (up6_52590 ? TX(107) : TX(106))); ({ const Value t107658[] = {x_52606, y_52607}; call(t107657, t107656, t107658, uint32_t(2)); }); });
(void)(up6_52590 = false);
}
} }
(void)({ const Value t107662 = ({ const Value t107659[] = {({ const Value t107660 = K_52573; ({ const Value t107661[] = {get(get(K_52573, NM(186), SITE(71040)), NM(48), SITE(71041)), get(L3_52578, NM(289), SITE(71042)), get(T5_52575, NM(382), SITE(71043))}; invoke(t107660, NM(249), SITE(71044), t107661, uint32_t(3)); }); }), Value(0.5)}; call(css12_52577, undefined, t107659, uint32_t(2)); }); set(c2_52576, NM(173), t107662, SITE(71045)); t107662; });
(void)({ const double t107663 = 0.8; set(c2_52576, NM(177), Value(t107663), SITE(71046)); t107663; });
(void)({ const Value t107664 = c2_52576; invoke(t107664, NM(178), SITE(71047), nullptr, uint32_t(0)); });
{ double j_52608 = 0.0;
for (; less(Value(j_52608), n3_52584, 0); (j_52608 = (j_52608 + 1.0))) {
{
double wx_52609 = (num(X02_52582) - ((num(dir_52583) * j_52608) * 17.4)); Value a2_52610 = f7758(Value((wx_52609 - 8.3)), f7757(Value((wx_52609 - 8.3)), i_52574, K_52573, z_52581, deck4_52587), K_52573, z_52581); Value b_52611 = f7758(Value((wx_52609 + 8.3)), f7757(Value((wx_52609 + 8.3)), i_52574, K_52573, z_52581, deck4_52587), K_52573, z_52581); double q2_52612 = (1.0 - num(({ const Value t107666[] = {Value(std::fabs((wx_52609 - num(get(i_52574, NM(77), SITE(71048)))))), Value(1900.0), Value(2250.0)}; call(G.ease_227, undefined, t107666, uint32_t(3)); })));
if ((((q2_52612 <= 0.0) || ({ double t107668 = ({ Value t107667 = element(a2_52610, 0.0); Jmax(num(t107667), num(element(b_52611, 0.0))); }); less(Value(t107668), get(get(K_52573, NM(107), SITE(71049)), NM(7), SITE(71050)), 0); })) || ({ double t107670 = ({ Value t107669 = element(a2_52610, 0.0); Jmin(num(t107669), num(element(b_52611, 0.0))); }); less(Value(t107670), get(K_52573, NM(315), SITE(71051)), 1); }))) {
continue;
}
(void)({ const Value t107671 = c2_52576; invoke(t107671, NM(31), SITE(71052), nullptr, uint32_t(0)); });
(void)({ const Value t107672 = c2_52576; const Value t107674 = get(t107672, NM(45), SITE(71053)); const double t107675 = (num(t107674) * q2_52612); set(t107672, NM(45), Value(t107675), SITE(71054)); t107675; });
(void)({ const Value t107676 = c2_52576; ({ const Value t107677[] = {Value((num(({ Value t107678 = element(a2_52610, 0.0); add(t107678, element(b_52611, 0.0)); })) / 2.0)), Value((num(({ Value t107679 = element(a2_52610, 1.0); add(t107679, element(b_52611, 1.0)); })) / 2.0))}; invoke(t107676, NM(195), SITE(71055), t107677, uint32_t(2)); }); });
(void)({ const Value t107680 = c2_52576; ({ const Value t107681[] = {Value(({ double t107684 = ({ Value t107682 = element(b_52611, 1.0); (num(t107682) - num(element(a2_52610, 1.0))); }); std::atan2(t107684, ({ Value t107683 = element(b_52611, 0.0); (num(t107683) - num(element(a2_52610, 0.0))); })); }))}; invoke(t107680, NM(583), SITE(71056), t107681, uint32_t(1)); }); });
double W9_52613 = (16.6 * num(m3_52579)); double h4_52614 = (3.5 * num(m3_52579));
(void)({ const Value t107687 = ({ const Value t107685 = T5_52575; ({ const Value t107686[] = {listed({Value(190.0), Value(44.0), Value(38.0)})}; invoke(t107685, NM(255), SITE(71057), t107686, uint32_t(1)); }); }); set(c2_52576, NM(25), t107687, SITE(71058)); t107687; });
(void)({ const Value t107688 = get(T5_52575, NM(48), SITE(71059)); set(c2_52576, NM(173), t107688, SITE(71060)); t107688; });
(void)({ const double t107689 = 0.7; set(c2_52576, NM(177), Value(t107689), SITE(71061)); t107689; });
(void)({ const Value t107690 = c2_52576; invoke(t107690, NM(174), SITE(71062), nullptr, uint32_t(0)); });
(void)({ const Value t107691 = c2_52576; ({ const Value t107692[] = {Value(((-W9_52613) / 2.0)), Value(((-h4_52614) - (0.4 * num(m3_52579)))), Value(W9_52613), Value(h4_52614)}; invoke(t107691, NM(229), SITE(71063), t107692, uint32_t(4)); }); });
(void)({ const Value t107693 = c2_52576; invoke(t107693, NM(176), SITE(71064), nullptr, uint32_t(0)); });
(void)({ const Value t107694 = c2_52576; invoke(t107694, NM(178), SITE(71065), nullptr, uint32_t(0)); });
(void)({ const Value t107699 = ({ const Value t107695[] = {({ const Value t107696[] = {K_52573, listed({Value(40.0), Value(50.0), Value(58.0)}), Value((0.9 * num(({ const Value t107697 = L3_52578; ({ const Value t107698[] = {Value(0.4), Value(2.0), Value((-2.0)), Value(1.5)}; invoke(t107697, NM(126), SITE(71066), t107698, uint32_t(4)); }); }))))}; call(G.lamp_646, undefined, t107696, uint32_t(3)); })}; call(css12_52577, undefined, t107695, uint32_t(1)); }); set(c2_52576, NM(25), t107699, SITE(71067)); t107699; });
double g_52615 = Jmax(3.0, double(i32((W9_52613 / 3.2)) | i32(0.0)));
{ double e_52616 = 0.0;
for (; (e_52616 < Jmin(g_52615, 7.0)); (e_52616 = (e_52616 + 1.0))) {
(void)({ const Value t107701 = c2_52576; ({ const Value t107702[] = {Value((((-W9_52613) * 0.44) + (((e_52616 * W9_52613) * 0.88) / Jmin(g_52615, 7.0)))), Value(((-h4_52614) * 0.86)), Value((((W9_52613 * 0.88) / Jmin(g_52615, 7.0)) * 0.72)), Value(Jmax(1.0, (h4_52614 * 0.36)))}; invoke(t107701, NM(44), SITE(71068), t107702, uint32_t(4)); }); });
} }
if (!truthy(j_52608)) {
{
(void)({ const Value t107704 = ({ const Value t107703[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.2 + (0.7 * num(get(L3_52578, NM(218), SITE(71069))))))}; call(css12_52577, undefined, t107703, uint32_t(2)); }); set(c2_52576, NM(25), t107704, SITE(71070)); t107704; });
(void)({ const Value t107705 = c2_52576; ({ const Value t107706[] = {Value((((num(dir_52583) * W9_52613) / 2.0) - 1.0)), Value(((-h4_52614) * 0.4)), Value(2.0), Value(1.6)}; invoke(t107705, NM(44), SITE(71071), t107706, uint32_t(4)); }); });
}
}
(void)({ const Value t107707 = c2_52576; invoke(t107707, NM(38), SITE(71072), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 14647
Value w7794(const Call& c) { (void)c;   const Value r_52749 = c.fn->held_()[0];  Value q2_52788 = c[0]; 
return Value(({ double t108154 = (num(element(q2_52788, 1.0)) - 10.0); (t108154 - (11.0 * num(({ const Value t108153[] = {Value(60.0), Value(Jround(num(element(q2_52788, 0.0))))}; call(r_52749, undefined, t108153, uint32_t(2)); })))); }));
}
// function 16672
Value w7898(const Call& c) { (void)c;   const double W9_53681 = num(c.fn->held_()[0]);  Value __53683 = c[0]; Value q2_53684 = c[1]; 
return listed({listed({Value(((-W9_53681) + ((num(q2_53684) * W9_53681) / 11.0))), Value(0.0)}), listed({Value(((-W9_53681) + ((num(q2_53684) * W9_53681) / 11.0))), Value(1.5)})});
}
// function 16817
Value w7908(const Call& c) { (void)c;   const double n3_53763 = num(c.fn->held_()[0]);  Value e_53771 = c[0]; 
return listed({listed({Value(((((-n3_53763) * 3.8) - 1.0) - (num(e_53771) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_53763) * 3.8) - 1.0) - (num(e_53771) * 3.4))), Value(1.2)})});
}
// brickchurch 16839
Value w7910(const Call& c) { Globals& G = *now_; (void)c;     Value K_53779 = c[0]; Value i_53780 = c[1]; Value T5_53781 = c[2]; 
Value P15_53782 = f128(K_53779, T5_53781, made(SHAPE(1317), {Value(1.0), Value((less(({ const Value t111313 = T5_53781; ({ const Value t111314[] = {Value(1.0)}; invoke(t111313, NM(152), SITE(73522), t111314, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_53783 = ({ Value t111317 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t111317, double(i32((num(({ const Value t111315 = T5_53781; ({ const Value t111316[] = {Value(2.0)}; invoke(t111315, NM(152), SITE(73523), t111316, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_53784 = (34.0 + (14.0 * num(({ const Value t111318 = T5_53781; ({ const Value t111319[] = {Value(3.0)}; invoke(t111318, NM(152), SITE(73524), t111319, uint32_t(1)); }); }))));
(void)({ const Value t111320 = P15_53782; ({ const Value t111321[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_53783, G.TILE_426, Value(0.0)}; invoke(t111320, NM(90), SITE(73525), t111321, uint32_t(8)); }); });
{ double e_53785 = 0.0;
for (; (e_53785 < 7.0); (e_53785 = (e_53785 + 1.0))) {
(void)({ const Value t111323 = P15_53782; ({ const Value t111324[] = {Value((10.0 + (e_53785 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T5_53781, NM(250), SITE(73526)), Value(1.0), 1))}; invoke(t111323, NM(107), SITE(73527), t111324, uint32_t(6)); }); });
} }
(void)({ const Value t111325 = P15_53782; ({ const Value t111326[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_53780, NM(131), SITE(73528)), made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t111325, NM(269), SITE(73529), t111326, uint32_t(10)); }); });
(void)({ const Value t111327 = P15_53782; ({ const Value t111328[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_53784), b_53783}; invoke(t111327, NM(107), SITE(73530), t111328, uint32_t(5)); }); });
for (Walk t111329(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t111329.next();) { const Value t111330 = listOf(t111329.now()); Value u_53786 = element(t111330, 0.0); Value n3_53787 = element(t111330, 1.0); Value d_53788 = element(t111330, 2.0); Value w_53789 = element(t111330, 3.0); Value hh_53790 = element(t111330, 4.0);
(void)({ const Value t111331 = P15_53782; ({ const Value t111332[] = {Value((-0.6)), Value((h4_53784 * num(u_53786))), n3_53787, Value(1.0), d_53788, Value(0.0), w_53789, hh_53790, add(get(i_53780, NM(131), SITE(73531)), Value(3.0)), made(SHAPE(1323), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t111331, NM(269), SITE(73532), t111332, uint32_t(10)); }); });
}
if (less(({ const Value t111333 = T5_53781; ({ const Value t111334[] = {Value(4.0)}; invoke(t111333, NM(152), SITE(73533), t111334, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t111335 = P15_53782; ({ const Value t111336[] = {listed({listed({Value((-3.6)), Value(h4_53784)}), listed({Value(3.5), Value((h4_53784 + 34.0))}), listed({Value(10.6), Value(h4_53784)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t111335, NM(260), SITE(73534), t111336, uint32_t(2)); }); });
} else {
{
(void)({ const Value t111337 = P15_53782; ({ const Value t111338[] = {listed({listed({Value((-3.0)), Value(h4_53784)}), listed({Value((-3.0)), Value((h4_53784 + 3.0))}), listed({Value((-0.6)), Value((h4_53784 + 3.0))}), listed({Value((-0.6)), Value((h4_53784 + 6.0))}), listed({Value(1.6), Value((h4_53784 + 6.0))}), listed({Value(1.6), Value((h4_53784 + 9.0))}), listed({Value(5.4), Value((h4_53784 + 9.0))}), listed({Value(5.4), Value((h4_53784 + 6.0))}), listed({Value(7.6), Value((h4_53784 + 6.0))}), listed({Value(7.6), Value((h4_53784 + 3.0))}), listed({Value(10.0), Value((h4_53784 + 3.0))}), listed({Value(10.0), Value(h4_53784)})}), b_53783}; invoke(t111337, NM(260), SITE(73535), t111338, uint32_t(2)); }); });
(void)({ const Value t111339 = P15_53782; ({ const Value t111340[] = {Value(0.4), Value((h4_53784 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1323), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t111339, NM(269), SITE(73536), t111340, uint32_t(10)); }); });
}
}
(void)({ const Value t111341 = P15_53782; ({ const Value t111342[] = {Value(3.5), Value((h4_53784 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t111341, NM(246), SITE(73537), t111342, uint32_t(5)); }); });
(void)({ const Value t111343 = P15_53782; ({ const Value t111344[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_53784)}), listed({Value(10.0), Value(h4_53784)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t111343, NM(267), SITE(73538), t111344, uint32_t(3)); }); });
(void)({ const Value t111345 = P15_53782; ({ const Value t111346[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(86), Value(3.0)}; invoke(t111345, NM(276), SITE(73539), t111346, uint32_t(5)); }); });
(void)({ const Value t111347 = P15_53782; ({ const Value t111348[] = {Value(56.0), Value(0.0), Value(14.0), TX(86), Value(1.0)}; invoke(t111347, NM(276), SITE(73540), t111348, uint32_t(5)); }); });
return undefined;
}
// function 17179
Value w7933(const Call& c) { Globals& G = *now_; (void)c;     Value K_53964 = c[0]; Value i_53965 = c[1]; Value T5_53966 = c[2]; 
Value P15_53967 = f128(K_53964, T5_53966, made(SHAPE(1317), {Value(1.0), Value((less(({ const Value t111968 = T5_53966; ({ const Value t111969[] = {Value(1.0)}; invoke(t111968, NM(152), SITE(73925), t111969, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_53968 = (less(({ const Value t111970 = T5_53966; ({ const Value t111971[] = {Value(2.0)}; invoke(t111970, NM(152), SITE(73926), t111971, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_424 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t111972(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t111974 = T5_53966; ({ const Value t111975[] = {Value(3.0)}; invoke(t111974, NM(152), SITE(73927), t111975, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t111976 = T5_53966; ({ const Value t111977[] = {Value(4.0)}; invoke(t111976, NM(152), SITE(73928), t111977, uint32_t(1)); }); }))))), Value(5.6)})})); t111972.next();) { const Value t111973 = listOf(t111972.now()); Value a2_53969 = element(t111973, 0.0); Value h4_53970 = element(t111973, 1.0); Value w_53971 = element(t111973, 2.0);
{
(void)({ const Value t111978 = P15_53967; ({ const Value t111979[] = {Value((num(a2_53969) - (num(w_53971) / 2.0))), Value(0.0), w_53971, h4_53970, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_53971) * 0.62))}; invoke(t111978, NM(270), SITE(73929), t111979, uint32_t(6)); }); });
(void)({ const Value t111980 = P15_53967; ({ const Value t111981[] = {Value((num(a2_53969) - (num(w_53971) * 0.33))), Value((num(h4_53970) - 3.0)), Value((num(w_53971) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t111980, NM(107), SITE(73930), t111981, uint32_t(6)); }); });
(void)({ const Value t111982 = P15_53967; ({ const Value t111983[] = {a2_53969, add(h4_53970, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t111982, NM(272), SITE(73931), t111983, uint32_t(6)); }); });
}
}
(void)({ const Value t111984 = P15_53967; ({ const Value t111985[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t111986 = T5_53966; ({ const Value t111987[] = {Value(4.0)}; invoke(t111986, NM(152), SITE(73932), t111987, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t111984, NM(275), SITE(73933), t111985, uint32_t(7)); }); });
for (Walk t111988(listed({Value(30.0), Value(38.0)})); t111988.next();) { Value a2_53972 = t111988.now();
{
(void)({ const Value t111989 = P15_53967; ({ const Value t111990[] = {a2_53972, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t111989, NM(270), SITE(73934), t111990, uint32_t(5)); }); });
(void)({ const Value t111991 = P15_53967; ({ const Value t111992[] = {add(a2_53972, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t111991, NM(263), SITE(73935), t111992, uint32_t(5)); }); });
}
}
{ double e_53973 = 0.0;
for (; (e_53973 < 6.0); (e_53973 = (e_53973 + 1.0))) {
{
double a2_53974 = ((-62.0) + (e_53973 * 11.4));
(void)({ const Value t111994 = P15_53967; ({ const Value t111995[] = {listed({listed({Value(a2_53974), Value(9.6)}), listed({Value(a2_53974), Value(15.0)}), listed({Value((a2_53974 + 11.4)), Value(9.6)})}), ({ const Value t111996 = P15_53967; ({ const Value t111997[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t111996, NM(264), SITE(73936), t111997, uint32_t(1)); }); })}; invoke(t111994, NM(260), SITE(73937), t111995, uint32_t(2)); }); });
(void)({ const Value t111998 = P15_53967; ({ const Value t111999[] = {Value((a2_53974 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t111998, NM(107), SITE(73938), t111999, uint32_t(6)); }); });
}
} }
(void)({ const Value t112000 = P15_53967; ({ const Value t112001[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall5_53968}; invoke(t112000, NM(107), SITE(73939), t112001, uint32_t(5)); }); });
(void)({ const Value t112002 = P15_53967; ({ const Value t112003[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_53965, NM(131), SITE(73940)), made(SHAPE(1282), {Value(0.95)})}; invoke(t112002, NM(269), SITE(73941), t112003, uint32_t(10)); }); });
(void)({ const Value t112004 = P15_53967; ({ const Value t112005[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t112004, NM(107), SITE(73942), t112005, uint32_t(5)); }); });
(void)({ const Value t112006 = P15_53967; ({ const Value t112007[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall5_53968}; invoke(t112006, NM(107), SITE(73943), t112007, uint32_t(5)); }); });
(void)({ const Value t112008 = P15_53967; ({ const Value t112009[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t112008, NM(107), SITE(73944), t112009, uint32_t(5)); }); });
(void)({ const Value t112010 = P15_53967; ({ const Value t112011[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_53965, NM(131), SITE(73945)), Value(2.0))}; invoke(t112010, NM(269), SITE(73946), t112011, uint32_t(9)); }); });
(void)({ const Value t112012 = P15_53967; ({ const Value t112013[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T5_53966, NM(250), SITE(73947))))))}; invoke(t112012, NM(261), SITE(73948), t112013, uint32_t(3)); }); });
(void)({ const Value t112014 = P15_53967; ({ const Value t112015[] = {({ const Value t112016 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t112017[] = {Value(function(w7934, "", 1, {}, 2))}; invoke(t112016, NM(16), SITE(73949), t112017, uint32_t(1)); }); }), get(P15_53967, NM(254), SITE(73950)), Value(0.6)}; invoke(t112014, NM(261), SITE(73951), t112015, uint32_t(3)); }); });
for (Walk t112018(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t112018.next();) { Value a2_53976 = t112018.now();
(void)({ const Value t112019 = P15_53967; ({ const Value t112020[] = {a2_53976, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t112019, NM(272), SITE(73952), t112020, uint32_t(5)); }); });
}
return undefined;
}
// terrace 17489
Value w7964(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54197 = c[0]; Value r_54198 = c[1]; Value s2_54199 = c[2]; 
double n3_54200 = (5.0 + double(i32((num(({ const Value t112512[] = {Value(2.0)}; call(r_54198, undefined, t112512, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_54201 = double(i32((num(({ const Value t112513[] = {Value(3.0)}; call(r_54198, undefined, t112513, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_54202 = 0.0;
for (; (e_54202 < n3_54200); (e_54202 = (e_54202 + 1.0))) {
{
double a2_54203 = ((e_54202 - (n3_54200 / 2.0)) * 8.4); double h4_54204 = (6.0 + (less(({ const Value t112515[] = {Value(4.0)}; call(r_54198, undefined, t112515, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t112516 = P15_54197; ({ const Value t112517[] = {Value(a2_54203), Value((-1.0)), Value(8.0), Value((h4_54204 + 1.0)), Value(3.6), ({ Value t112519 = G.BRICKS_694; element(t112519, Jmod((q2_54201 + (less(({ const Value t112518[] = {s2_54199, Value(e_54202)}; call(G.hash_228, undefined, t112518, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_426, Value(0.3), Value(0.2)}; invoke(t112516, NM(90), SITE(74240), t112517, uint32_t(9)); }); });
(void)({ const Value t112520 = P15_54197; ({ const Value t112521[] = {Value((a2_54203 + 1.0)), Value(1.4), Value(2.0), Value(((h4_54204 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_54199, Value(e_54202))}; invoke(t112520, NM(269), SITE(74241), t112521, uint32_t(9)); }); });
if (truthy(double(i32(e_54202) & i32(1.0)))) {
(void)({ const Value t112522 = P15_54197; ({ const Value t112523[] = {Value((a2_54203 + 5.6)), Value((h4_54204 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t112522, NM(107), SITE(74242), t112523, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// lookOf2 17759
Value w7998(const Call& c) { Globals& G = *now_; (void)c;     Value w_54374 = c[0]; Value X_54375 = c[1]; Value i_54376 = c[2]; 
Value c2_54377 = ({ const Value t112828 = w_54374; ({ const Value t112829[] = {X_54375}; invoke(t112828, NM(112), SITE(74420), t112829, uint32_t(1)); }); }); Value own9_54378 = ({ Value t112830 = G.LOOK_706; element(t112830, get(c2_54377, NM(114), SITE(74421))); });
if (truthy(own9_54378)) {
return own9_54378;
}
Value q2_54379 = get(({ const Value t112834 = ({ const Value t112831 = w_54374; ({ const Value t112832[] = {(less(X_54375, Value((num(({ Value t112833 = get(c2_54377, NM(123), SITE(74424)); add(t112833, get(c2_54377, NM(75), SITE(74425))); })) / 2.0)), 0) ? Value((num(get(c2_54377, NM(123), SITE(74422))) - 1.0)) : add(get(c2_54377, NM(75), SITE(74423)), Value(1.0)))}; invoke(t112831, NM(112), SITE(74426), t112832, uint32_t(1)); }); }); truthy(t112834) ? t112834 : Value(object()); }), NM(114), SITE(74427));
return (less(({ const Value t112836[] = {get(w_54374, NM(131), SITE(74428)), Value(1730.0), i_54376}; call(G.hash_228, undefined, t112836, uint32_t(3)); }), Value(0.3), 0) ? TX(192) : ({ const Value t112835 = element(G.LOOK_706, q2_54379); truthy(t112835) ? t112835 : TX(192); }));
}
// firstOld 17971
Value w8006(const Call& c) { (void)c;     Value world_54407 = c[0]; Value s2_54408 = c[1]; 
Value c2_54409 = ({ const Value t112864 = world_54407; ({ const Value t112865[] = {s2_54408}; invoke(t112864, NM(112), SITE(74444), t112865, uint32_t(1)); }); });
while (less(get(c2_54409, NM(123), SITE(74445)), Value(0.0), 1)) {
{
(void)(c2_54409 = ({ const Value t112866 = world_54407; ({ const Value t112867[] = {Value((num(get(c2_54409, NM(123), SITE(74446))) - 1.0))}; invoke(t112866, NM(112), SITE(74447), t112867, uint32_t(1)); }); }));
if (equal(get(c2_54409, NM(114), SITE(74448)), TX(6653))) {
return Value(false);
}
}
}
return Value(true);
}
// hopharvest 18873
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value K_54679 = c[0]; Value q2_54680 = c[1]; Value T5_54681 = c[2]; 
Value doy_54682 = ({ const Value t113496[] = {K_54679}; call(G.doyOf_430, undefined, t113496, uint32_t(1)); }); Value P15_54683 = f128(K_54679, T5_54681, undefined); bool on13_54684 = (less(doy_54682, Value(236.0), 1) && less(doy_54682, Value(264.0), 0));
if ((on13_54684 && less(get(get(K_54679, NM(186), SITE(74880)), NM(367), SITE(74881)), Value((-2.0)), 1))) {
{
(void)({ const Value t113497 = K_54679; ({ const Value t113498[] = {made(SHAPE(1309), {TX(1848), get(q2_54680, NM(77), SITE(74882)), Value(1.0), Value(0.0), Value(4.2), TX(6675), Value(0.0), Value(1.0)}), get(q2_54680, NM(133), SITE(74883)), get(T5_54681, NM(1461), SITE(74884))}; invoke(t113497, NM(1501), SITE(74885), t113498, uint32_t(3)); }); });
(void)({ const Value t113499 = P15_54683; ({ const Value t113500[] = {Value((-8.6)), Value(0.8), Value(5.8), Value(0.3), listed({Value(120.0), Value(90.0), Value(66.0)})}; invoke(t113499, NM(107), SITE(74886), t113500, uint32_t(5)); }); });
for (Walk t113501(listed({Value((-7.6)), Value((-4.0))})); t113501.next();) { Value a2_54685 = t113501.now();
(void)({ const Value t113502 = P15_54683; ({ const Value t113503[] = {a2_54685, Value(0.45), Value(0.45), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t113502, NM(246), SITE(74887), t113503, uint32_t(4)); }); });
}
(void)({ const Value t113504 = P15_54683; ({ const Value t113505[] = {listed({listed({Value((-8.6)), Value(1.1)}), listed({Value((-8.2)), Value(2.9)}), listed({Value((-5.6)), Value(3.6)}), listed({Value((-3.0)), Value(2.8)}), listed({Value((-2.8)), Value(1.1)})}), listed({Value(110.0), Value(142.0), Value(72.0)})}; invoke(t113504, NM(260), SITE(74888), t113505, uint32_t(2)); }); });
(void)({ const Value t113506[] = {K_54679, q2_54680, Value((-9.6)), made(SHAPE(1338), {TX(666), Value(1.0), Value(2.0), TX(6660)})}; call(G.one2_744, undefined, t113506, uint32_t(4)); });
(void)({ const Value t113507[] = {K_54679, q2_54680, Value(3.4), made(SHAPE(4), {TX(1015), Value((-1.0))}), Value(1.0)}; call(G.one2_744, undefined, t113507, uint32_t(5)); });
}
} else {
{
(void)({ const Value t113508 = P15_54683; ({ const Value t113509[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.0), listed({Value(130.0), Value(100.0), Value(70.0)})}; invoke(t113508, NM(107), SITE(74889), t113509, uint32_t(5)); }); });
{ double e_54686 = 0.0;
for (; (e_54686 < 3.0); (e_54686 = (e_54686 + 1.0))) {
(void)({ const Value t113511 = P15_54683; ({ const Value t113512[] = {listed({listed({listed({Value((-3.0)), Value((0.3 + (e_54686 * 0.3)))}), listed({Value(3.0), Value((0.3 + (e_54686 * 0.3)))})})}), get(P15_54683, NM(254), SITE(74890)), Value(0.7)}; invoke(t113511, NM(261), SITE(74891), t113512, uint32_t(3)); }); });
} }
(void)({ const Value t113513 = P15_54683; ({ const Value t113514[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.8), Value(7.0)})}), listed({listed({Value(5.2), Value(0.0)}), listed({Value(4.8), Value(7.0)})})}), listed({Value(140.0), Value(112.0), Value(80.0)}), Value(1.5)}; invoke(t113513, NM(261), SITE(74892), t113514, uint32_t(3)); }); });
}
}
return undefined;
}
// carriage 19123
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value K_54825 = c[0]; Value q2_54826 = c[1]; Value T5_54827 = c[2]; 
if (!truthy(({ const Value t113894[] = {K_54825}; call(G.out_742, undefined, t113894, uint32_t(1)); }))) {
return undefined;
}
Value g_54828 = ({ const Value t113895[] = {K_54825, Value(90.0), Value(1.7), Value((num(({ const Value t113896 = T5_54827; ({ const Value t113897[] = {Value(1.0)}; invoke(t113896, NM(152), SITE(75125), t113897, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113895, uint32_t(4)); }); Value X_54829 = ({ Value t113898 = get(q2_54826, NM(77), SITE(75126)); add(t113898, get(g_54828, NM(7), SITE(75127))); }); Value d_54830 = get(g_54828, NM(139), SITE(75128)); const Value t113901 = listOf(({ const Value t113899 = T5_54827; ({ const Value t113900[] = {Value((num(X_54829) - (num(d_54830) * 3.8)))}; invoke(t113899, NM(53), SITE(75129), t113900, uint32_t(1)); }); })); Value x_54831 = element(t113901, 0.0); Value y_54832 = element(t113901, 1.0); Value P15_54833 = ({ Value t113903 = ({ Obj* t113902 = object(3); copyInto(t113902, T5_54827); t113902->put(NM(7), x_54831); t113902->put(NM(8), y_54832); Value{t113902}; }); f128(K_54825, t113903, made(SHAPE(209), {d_54830})); });
(void)({ const Value t113904 = K_54825; ({ const Value t113905[] = {TX(1033), add(X_54829, Value((num(d_54830) * 0.4))), get(q2_54826, NM(133), SITE(75130)), made(SHAPE(425), {d_54830, Value(((num(get(g_54828, NM(105), SITE(75131))) * 1.8) + 1.0)), TX(6688), get(K_54825, NM(148), SITE(75132))})}; invoke(t113904, NM(973), SITE(75133), t113905, uint32_t(4)); }); });
(void)({ const Value t113906 = K_54825; ({ const Value t113907[] = {TX(1033), X_54829, get(q2_54826, NM(133), SITE(75134)), made(SHAPE(425), {d_54830, Value((num(get(g_54828, NM(105), SITE(75135))) * 1.8)), TX(769), get(K_54825, NM(148), SITE(75136))})}; invoke(t113906, NM(973), SITE(75137), t113907, uint32_t(4)); }); });
for (Walk t113908(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t113908.next();) { const Value t113909 = listOf(t113908.now()); Value a2_54835 = element(t113909, 0.0); Value r_54836 = element(t113909, 1.0);
{
(void)({ const Value t113910 = P15_54833; ({ const Value t113911[] = {a2_54835, r_54836, r_54836, null}; invoke(t113910, NM(246), SITE(75138), t113911, uint32_t(4)); }); });
(void)({ const Value t113912 = P15_54833; ({ const Value t113913[] = {({ const Value t113914 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t113915[] = {Value(function(w8099, "", 1, {g_54828, r_54836, a2_54835}, 2))}; invoke(t113914, NM(16), SITE(75139), t113915, uint32_t(1)); }); }), get(P15_54833, NM(254), SITE(75140)), Value(0.7)}; invoke(t113912, NM(261), SITE(75141), t113913, uint32_t(3)); }); });
}
}
(void)({ const Value t113916 = P15_54833; ({ const Value t113917[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t113916, NM(260), SITE(75142), t113917, uint32_t(2)); }); });
(void)({ const Value t113918 = P15_54833; ({ const Value t113919[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_54833, NM(254), SITE(75143)), Value(1.1)}; invoke(t113918, NM(261), SITE(75144), t113919, uint32_t(3)); }); });
(void)({ const Value t113920 = P15_54833; ({ const Value t113921[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_54833, NM(254), SITE(75145)), Value(1.0)}; invoke(t113920, NM(261), SITE(75146), t113921, uint32_t(3)); }); });

(void)f8100((-1.5), made(SHAPE(919), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T5_54827, X_54829, d_54830, K_54825, P15_54833);
(void)f8100((-0.8), made(SHAPE(919), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T5_54827, X_54829, d_54830, K_54825, P15_54833);
(void)f8100(1.0, made(SHAPE(1347), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T5_54827, X_54829, d_54830, K_54825, P15_54833);
return undefined;
}
// species 19738
Value w8139(const Call& c) { (void)c;     Value r_55039 = c[0]; 
return (less(r_55039, Value(0.85), 0) ? listed({TX(109), Value(9.0), Value(22.0)}) : listed({TX(92), Value(1.0), Value(2.5)}));
}
// share 20585
Value w8164(const Call& c) { (void)c;     Value o_55120 = c[0]; 
return Value((equal(get(o_55120, NM(158), SITE(75499)), TX(2016)) ? 0.55 : 1.0));
}
// bikes 21271
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55219 = c[0]; Value a2_55220 = c[1]; Value b_55221 = c[2]; Value y_55222 = c[3]; 
double m3_55223 = (num(add(a2_55220, b_55221)) / 2.0); double r_55224 = 0.3;
for (Walk t114739(listed({Value((m3_55223 - 0.48)), Value((m3_55223 + 0.48))})); t114739.next();) { Value x_55225 = t114739.now();
{
(void)({ const Value t114740 = c2_55219; ({ const Value t114741[] = {add(x_55225, Value(r_55224)), add(y_55222, Value(0.38))}; invoke(t114740, NM(181), SITE(75572), t114741, uint32_t(2)); }); });
(void)({ const Value t114742 = c2_55219; ({ const Value t114743[] = {x_55225, add(y_55222, Value(0.38)), Value(r_55224), Value(0.0), Value(G.TAU13_843)}; invoke(t114742, NM(190), SITE(75573), t114743, uint32_t(5)); }); });
}
}
(void)({ const Value t114744 = c2_55219; ({ const Value t114745[] = {Value((m3_55223 - 0.48)), add(y_55222, Value(0.38))}; invoke(t114744, NM(181), SITE(75574), t114745, uint32_t(2)); }); });
(void)({ const Value t114746 = c2_55219; ({ const Value t114747[] = {Value((m3_55223 - 0.15)), add(y_55222, Value(0.82))}; invoke(t114746, NM(180), SITE(75575), t114747, uint32_t(2)); }); });
(void)({ const Value t114748 = c2_55219; ({ const Value t114749[] = {Value((m3_55223 + 0.36)), add(y_55222, Value(0.86))}; invoke(t114748, NM(180), SITE(75576), t114749, uint32_t(2)); }); });
(void)({ const Value t114750 = c2_55219; ({ const Value t114751[] = {Value(m3_55223), add(y_55222, Value(0.36))}; invoke(t114750, NM(180), SITE(75577), t114751, uint32_t(2)); }); });
(void)({ const Value t114752 = c2_55219; invoke(t114752, NM(179), SITE(75578), nullptr, uint32_t(0)); });
(void)({ const Value t114753 = c2_55219; ({ const Value t114754[] = {Value((m3_55223 - 0.18)), add(y_55222, Value(0.92))}; invoke(t114753, NM(181), SITE(75579), t114754, uint32_t(2)); }); });
(void)({ const Value t114755 = c2_55219; ({ const Value t114756[] = {Value(m3_55223), add(y_55222, Value(0.36))}; invoke(t114755, NM(180), SITE(75580), t114756, uint32_t(2)); }); });
(void)({ const Value t114757 = c2_55219; ({ const Value t114758[] = {Value((m3_55223 + 0.3)), add(y_55222, Value(0.98))}; invoke(t114757, NM(181), SITE(75581), t114758, uint32_t(2)); }); });
(void)({ const Value t114759 = c2_55219; ({ const Value t114760[] = {Value((m3_55223 + 0.48)), add(y_55222, Value(0.38))}; invoke(t114759, NM(180), SITE(75582), t114760, uint32_t(2)); }); });
(void)({ const Value t114761 = c2_55219; ({ const Value t114762[] = {Value((m3_55223 - 0.28)), add(y_55222, Value(0.92))}; invoke(t114761, NM(181), SITE(75583), t114762, uint32_t(2)); }); });
(void)({ const Value t114763 = c2_55219; ({ const Value t114764[] = {Value((m3_55223 - 0.06)), add(y_55222, Value(0.92))}; invoke(t114763, NM(180), SITE(75584), t114764, uint32_t(2)); }); });
(void)({ const Value t114765 = c2_55219; ({ const Value t114766[] = {a2_55220, add(y_55222, Value(0.06))}; invoke(t114765, NM(181), SITE(75585), t114766, uint32_t(2)); }); });
(void)({ const Value t114767 = c2_55219; ({ const Value t114768[] = {add(b_55221, Value(0.1)), add(y_55222, Value(0.06))}; invoke(t114767, NM(180), SITE(75586), t114768, uint32_t(2)); }); });
return undefined;
}
// bell 22235
Value w8239(const Call& c) { (void)c;     Value r_55362 = c[0]; 
Value q2_55363 = Value(0.0);
{ double i_55364 = 0.0;
for (; (i_55364 < 4.0); (i_55364 = (i_55364 + 1.0))) {
(void)(q2_55363 = ({ Value t115140 = q2_55363; add(t115140, call(r_55362, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_55363) - 2.0) * 1.732));
}
// function 22671
Value w8276(const Call& c) { (void)c;   const Value s2_55508 = c.fn->held_()[0];  Value o_55526 = c[0]; 
return Value((less(get(o_55526, NM(77), SITE(76470)), s2_55508, 0) && ({ Value t115622 = get(o_55526, NM(77), SITE(76471)); less(t115622, Value((num(s2_55508) - 130.0)), 1); })));
}
// partsOf 23326
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     Value o_55838 = c[0]; 
if (truthy(get(o_55838, NM(1419), SITE(77356)))) {
return null;
}
Value id_55839 = ({ Value t116450 = get(o_55838, NM(158), SITE(77357)); add(t116450, ({ const Value t116449 = get(o_55838, NM(582), SITE(77358)); truthy(t116449) ? t116449 : TX(2); })); });
Value p_55840 = ({ const Value t116451 = G.kinds2_945; ({ const Value t116452[] = {id_55839}; invoke(t116451, NM(191), SITE(77359), t116452, uint32_t(1)); }); });
if (!truthy(p_55840)) {
(void)({ const Value t116453 = G.kinds2_945; ({ const Value t116454[] = {id_55839, (p_55840 = ({ const Value t116456 = get(({ Value t116455 = get(o_55838, NM(158), SITE(77360)); f488(t116455, get(o_55838, NM(582), SITE(77361))); }), NM(560), SITE(77362)); ({ const Value t116457[] = {Value(function(w8342, "", 3, {}, 2))}; invoke(t116456, NM(16), SITE(77363), t116457, uint32_t(1)); }); }))}; invoke(t116453, NM(194), SITE(77364), t116454, uint32_t(2)); }); });
}
return p_55840;
}
// at 25819
Value w8526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57033 = c[0]; 
double q2_57034 = double(i32(num(i_57033)) & i32(1023.0));
if (equal(element(get(self, NM(135), SITE(81482)), q2_57034), i_57033)) {
return element(get(self, NM(197), SITE(81483)), q2_57034);
}
const Value t120147 = self; needObject(t120147); Value R4_57035 = get(t120147, NM(115), SITE(81484)); Value dx_57036 = get(t120147, NM(252), SITE(81485)); Value sd_57037 = get(t120147, NM(1623), SITE(81486)); Value n3_57038 = get(t120147, NM(140), SITE(81487)); double X_57039 = (num(i_57033) * num(dx_57036)); double c2_57040 = std::floor((X_57039 / num(get(R4_57035, NM(318), SITE(81488)))));
double h4_57041 = (-1000000000.0);
{ double e_57046 = (c2_57040 - 2.0);
for (; (e_57046 <= (c2_57040 + 2.0)); (e_57046 = (e_57046 + 1.0))) {
{
Value p_57047 = ({ const Value t120149 = self; ({ const Value t120150[] = {Value(e_57046)}; invoke(t120149, NM(436), SITE(81489), t120150, uint32_t(1)); }); }); double d_57048 = (X_57039 - num(get(p_57047, NM(108), SITE(81490)))); Value w_57049 = ((d_57048 < 0.0) ? get(p_57047, NM(198), SITE(81491)) : get(p_57047, NM(152), SITE(81492)));
double u_57050 = (std::fabs(d_57048) / num(w_57049)); double y_57051 = ({ Value t120153 = get(p_57047, NM(197), SITE(81493)); (num(t120153) - ({ double t120152 = ({ Value t120151 = get(p_57047, NM(197), SITE(81494)); (num(t120151) - num(get(R4_57035, NM(203), SITE(81495)))); }); (t120152 * Jpow(Jmin(1.6, u_57050), num(get(p_57047, NM(236), SITE(81496))))); })); });
if ((equal(get(p_57047, NM(56), SITE(81497)), TX(357)) && (std::fabs(d_57048) < (num(get(R4_57035, NM(318), SITE(81498))) * 0.3)))) {
{
double t_57052 = std::floor((((d_57048 / num(get(R4_57035, NM(318), SITE(81499)))) + 0.3) / 0.12)); double f3_57053 = Jmod((((d_57048 / num(get(R4_57035, NM(318), SITE(81500)))) + 0.3) / 0.12), 1.0);
(void)(y_57051 = ({ double t120156 = y_57051; Jmax(t120156, (({ double t120155 = (num(get(p_57047, NM(197), SITE(81501))) - 90.0); (t120155 - (260.0 * num(({ const Value t120154[] = {sd_57037, add(Value(1290.0), get(p_57047, NM(135), SITE(81502))), Value(t_57052)}; call(G.hash_228, undefined, t120154, uint32_t(3)); })))); }) - ((f3_57053 > 0.74) ? 420.0 : ((f3_57053 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_57053 - 0.4))))))); }));
}
}
(void)(h4_57041 = ({ double t120157 = h4_57041; Jmax(t120157, y_57051); }));
}
} }
double s2_57042 = (num(get(R4_57035, NM(318), SITE(81503))) / 9.0); double r12_57043 = (1.0 - std::fabs(num(({ const Value t120158[] = {sd_57037, add(Value(1240.0), n3_57038), Value((X_57039 / s2_57042))}; call(G.noise_229, undefined, t120158, uint32_t(3)); })))); double r22_57044 = (1.0 - std::fabs(num(({ const Value t120159[] = {sd_57037, add(Value(1260.0), n3_57038), Value((X_57039 / (s2_57042 * 0.36)))}; call(G.noise_229, undefined, t120159, uint32_t(3)); })))); double k_57045 = ({ double t120161 = ({ Value t120160 = get(R4_57035, NM(444), SITE(81504)); (num(t120160) - num(get(R4_57035, NM(203), SITE(81505)))); }); (t120161 * (truthy(get(R4_57035, NM(15), SITE(81506))) ? 0.05 : 0.1)); });
(void)(h4_57041 = (h4_57041 + ((k_57045 * ((r12_57043 * r12_57043) - 0.5)) + ((k_57045 * 0.55) * (r22_57044 - 0.6)))));
(void)({ const Value t120162 = i_57033; put(get(self, NM(135), SITE(81507)), Value(q2_57034), t120162); t120162; });
(void)({ Value t120164 = get(self, NM(197), SITE(81508)); ({ const double t120163 = h4_57041; put(t120164, Value(q2_57034), Value(t120163)); t120163; }); });
return Value(h4_57041);
}
// guitar 26229
Value w8580(const Call& c) { Globals& G = *now_; (void)c;     Value t_57140 = c[0]; 
return made(SHAPE(1431), {listed({Value((0.1 + (0.02 * num(({ const Value t120298[] = {Value((num(t_57140) * 9.0))}; call(G.sin2_1006, undefined, t120298, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t120299[] = {Value((num(t_57140) * 9.0))}; call(G.sin2_1006, undefined, t120299, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t120300[] = {Value((num(t_57140) * 2.0))}; call(G.sin2_1006, undefined, t120300, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t120301[] = {Value((num(t_57140) * 4.5))}; call(G.sin2_1006, undefined, t120301, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// x 30453
double f8737(Value i_57580, Value n3_57572, double m3_57574) { Globals& G = *now_; 
return ({ double t121038 = (({ Value t121037 = add(Value((num(n3_57572) * m3_57574)), i_57580); (num(t121037) - G.PAD_1136); }) + 0.5); (t121038 * G.STEP3_1135); });
}
// up 30484
Value w8746(const Call& c) { Globals& G = *now_; (void)c;   const Value l_57625 = c.fn->held_()[0]; const Value A3_57623 = c.fn->held_()[1]; const Value r_57626 = c.fn->held_()[2]; const Value B13_57624 = c.fn->held_()[3];  Value X_57627 = c[0]; 
return ({ const Value t121100[] = {({ const Value t121101[] = {Value((({ double t121102 = (truthy(l_57625) ? (num(X_57627) - num(A3_57623)) : 99.0); Jmin(t121102, (truthy(r_57626) ? (num(B13_57624) - num(X_57627)) : 99.0)); }) / 9.0))}; call(G.clamp4_224, undefined, t121101, uint32_t(1)); })}; call(G.S2_226, undefined, t121100, uint32_t(1)); });
}
// rails 30489
Value w8747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57628 = c[0]; Value b_57629 = c[1]; Value side7_57630 = c[2]; 
Value out10_57631 = Value(array());
{ double i_57632 = std::floor((num(a2_57628) / G.STEP3_1135));
for (; less(Value(({ double t121104 = i_57632; (t121104 * G.STEP3_1135); })), b_57629, 0); (i_57632 = (i_57632 + 1.0))) {
if (truthy(({ const Value t121105 = self; ({ const Value t121106[] = {Value(i_57632), side7_57630}; invoke(t121105, NM(126), SITE(81885), t121106, uint32_t(2)); }); }))) {
{
Value l_57633 = ({ const Value t121107 = out10_57631; ({ const Value t121108[] = {Value((-1.0))}; invoke(t121107, NM(53), SITE(81886), t121108, uint32_t(1)); }); });
if (truthy(({ const Value t121111 = l_57633; !truthy(t121111) ? t121111 : Value(({ Value t121110 = element(l_57633, 1.0); equal(t121110, Value(({ double t121109 = i_57632; (t121109 * G.STEP3_1135); }))); })); }))) {
(void)({ const Value t121112 = l_57633; const Value t121113 = Value(1.0); const Value t121114 = element(t121112, t121113); const Value t121115 = add(t121114, Value(G.STEP3_1135)); put(t121112, t121113, t121115); t121115; });
} else {
(void)({ const Value t121116 = out10_57631; ({ const Value t121117[] = {listed({Value(({ double t121118 = i_57632; (t121118 * G.STEP3_1135); })), Value(({ double t121119 = (i_57632 + 1.0); (t121119 * G.STEP3_1135); }))})}; invoke(t121116, NM(2), SITE(81887), t121117, uint32_t(1)); }); });
}
}
}
} }
return out10_57631;
}
// beside 30625
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value d_57727 = c[0]; 
return Value((1.0 - num(({ const Value t121352[] = {({ const Value t121353[] = {d_57727}; call(G.abs4_1154, undefined, t121353, uint32_t(1)); }), Value((num(get(G.STOP_774, NM(125), SITE(82060))) - 14.0)), add(get(G.STOP_774, NM(125), SITE(82061)), Value(32.0))}; call(G.ease_227, undefined, t121352, uint32_t(3)); }))));
}
// function 31063
Value w8832(const Call& c) { (void)c;   const Value busy3_57890 = c.fn->held_()[0]; const Value S37_57886 = c.fn->held_()[1]; const Value T5_57892 = c.fn->held_()[2];   
return ({ const Value t121835 = call(busy3_57890, undefined, nullptr, uint32_t(0)); truthy(t121835) ? t121835 : Value(less(get(S37_57886, NM(147), SITE(82496)), T5_57892, 1)); });
}
// function 37837
Value w9071(const Call& c) { (void)c;     Value a2_58843 = c[0]; 
return Value(({ const double t125944 = 1.0; set(a2_58843, NM(139), Value(t125944), SITE(85443)); t125944; }));
}
// who 39209
Value w9152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t127107 = c[0]; if (t127107.undef()) t127107 = TX(727); Value kind3_59107 = t127107; Value t127108 = c[1]; if (t127108.undef()) t127108 = Value(object()); Value o_59108 = t127108; 
Value N8_59109 = get(self, NM(966), SITE(86343)); Value P15_59110 = ({ Obj* t127109 = object(2); copyInto(t127109, G.CLOTH2_1353); copyInto(t127109, get(get(get(get(self, NM(896), SITE(86344)), NM(4), SITE(86345)), NM(78), SITE(86346)), NM(155), SITE(86347))); Value{t127109}; }); Value L3_59111 = get(N8_59109, NM(78), SITE(86348)); Value q2_59112 = Value(function(w9153, "q2", 1, {self}, 2)); bool warm16_59113 = less(get(N8_59109, NM(129), SITE(86349)), Value(21.0), 1); bool cold3_59114 = less(get(N8_59109, NM(129), SITE(86350)), Value(8.0), 0);
if (equal(kind3_59107, TX(727))) {
(void)(kind3_59107 = ({ const Value t127110 = self; ({ const Value t127111[] = {TX(715), TX(715), TX(943), TX(943), TX(39), TX(714), TX(762)}; invoke(t127110, NM(946), SITE(86351), t127111, uint32_t(7)); }); }));
}
Value she_59115 = ({ const Value t127115 = ({ const Value t127114 = ({ const Value t127112 = regex(TX(6837), ""); ({ const Value t127113[] = {kind3_59107}; invoke(t127112, NM(225), SITE(86352), t127113, uint32_t(1)); }); }); !truthy(t127114) ? t127114 : Value(!equal(kind3_59107, TX(722))); }); !truthy(t127115) ? t127115 : Value(!equal(kind3_59107, TX(804))); }); Value old3_59116 = ({ const Value t127116 = kind3_59107; ({ const Value t127117[] = {TX(39)}; invoke(t127116, NM(369), SITE(86353), t127117, uint32_t(1)); }); }); bool kid3_59117 = ((equal(kind3_59107, TX(1000)) || equal(kind3_59107, TX(765))) || equal(kind3_59107, TX(1176)));
Value a2_59118 = made(SHAPE(1490), {({ const Value t127118[] = {(truthy(({ const bool t127123 = kid3_59117; t127123 ? Value(t127123) : ({ const bool t127122 = equal(L3_59111, TX(33)); !t127122 ? Value(t127122) : ({ const Value t127120 = self; ({ const Value t127121[] = {Value(0.5)}; invoke(t127120, NM(236), SITE(86356), t127121, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1354 : ({ const Value t127119 = get(P15_59110, NM(85), SITE(86354)); truthy(t127119) ? t127119 : get(G.CLOTH2_1353, NM(85), SITE(86355)); }))}; call(q2_59112, undefined, t127118, uint32_t(1)); }), ({ const Value t127124[] = {({ const Value t127125 = get(P15_59110, NM(92), SITE(86357)); truthy(t127125) ? t127125 : get(G.CLOTH2_1353, NM(92), SITE(86358)); })}; call(q2_59112, undefined, t127124, uint32_t(1)); }), (truthy(old3_59116) ? ({ const Value t127126 = self; ({ const Value t127127[] = {TX(67), TX(6838), TX(6839)}; invoke(t127126, NM(946), SITE(86359), t127127, uint32_t(3)); }); }) : ({ const Value t127128[] = {({ const Value t127129 = get(P15_59110, NM(156), SITE(86360)); truthy(t127129) ? t127129 : get(G.CLOTH2_1353, NM(156), SITE(86361)); })}; call(q2_59112, undefined, t127128, uint32_t(1)); })), ({ const Value t127130[] = {({ const Value t127131 = get(P15_59110, NM(84), SITE(86362)); truthy(t127131) ? t127131 : get(G.CLOTH2_1353, NM(84), SITE(86363)); })}; call(q2_59112, undefined, t127130, uint32_t(1)); }), ({ const Value t127132 = self; ({ const Value t127133[] = {TX(68), TX(69), TX(70)}; invoke(t127132, NM(946), SITE(86364), t127133, uint32_t(3)); }); })});
if ((warm16_59113 && !truthy(old3_59116))) {
{
(void)({ const double t127134 = 1.0; set(a2_59118, NM(95), Value(t127134), SITE(86365)); t127134; });
if (truthy(({ const Value t127135 = self; ({ const Value t127136[] = {Value((equal(L3_59111, TX(33)) ? 0.75 : ((equal(L3_59111, TX(35)) || equal(L3_59111, TX(42))) ? 0.45 : 0.3)))}; invoke(t127135, NM(236), SITE(86366), t127136, uint32_t(1)); }); }))) {
(void)({ const double t127137 = 1.0; set(a2_59118, NM(88), Value(t127137), SITE(86367)); t127137; });
}
}
}
if (cold3_59114) {
{
if (truthy(({ const Value t127138 = self; ({ const Value t127139[] = {Value(0.6)}; invoke(t127138, NM(236), SITE(86368), t127139, uint32_t(1)); }); }))) {
{
(void)({ const double t127140 = 3.0; set(a2_59118, NM(98), Value(t127140), SITE(86369)); t127140; });
(void)({ const Value t127142 = ({ const Value t127141[] = {G.BRIGHT2_1354}; call(q2_59112, undefined, t127141, uint32_t(1)); }); set(a2_59118, NM(99), t127142, SITE(86370)); t127142; });
}
}
(void)({ const double t127143 = 0.25; set(a2_59118, NM(160), Value(t127143), SITE(86371)); t127143; });
}
}
if (truthy(she_59115)) {
{
(void)({ const double t127146 = 1.0; put(a2_59118, ({ const Value t127144 = self; ({ const Value t127145[] = {TX(71), TX(182), TX(73), TX(71)}; invoke(t127144, NM(946), SITE(86372), t127145, uint32_t(4)); }); }), Value(t127146)); t127146; });
if (truthy(({ const Value t127147 = self; ({ const Value t127148[] = {Value((equal(L3_59111, TX(57)) ? 0.7 : 0.35))}; invoke(t127147, NM(236), SITE(86373), t127148, uint32_t(1)); }); }))) {
{
(void)({ const Value t127151 = ({ const Value t127149 = self; ({ const Value t127150[] = {Value(0.55), Value(1.05)}; invoke(t127149, NM(140), SITE(86374), t127150, uint32_t(2)); }); }); set(a2_59118, NM(89), t127151, SITE(86375)); t127151; });
(void)({ const double t127152 = 0.0; set(a2_59118, NM(88), Value(t127152), SITE(86376)); t127152; });
(void)({ const Value t127155 = ({ const Value t127153[] = {((equal(L3_59111, TX(57)) || warm16_59113) ? G.BRIGHT2_1354 : ({ const Value t127154 = get(P15_59110, NM(92), SITE(86377)); truthy(t127154) ? t127154 : get(G.CLOTH2_1353, NM(92), SITE(86378)); }))}; call(q2_59112, undefined, t127153, uint32_t(1)); }); set(a2_59118, NM(92), t127155, SITE(86379)); t127155; });
}
}
}
} else {
{
if (truthy(({ const Value t127159 = ({ const Value t127158 = ({ const Value t127156 = self; ({ const Value t127157[] = {Value(0.22)}; invoke(t127156, NM(236), SITE(86380), t127157, uint32_t(1)); }); }); !truthy(t127158) ? t127158 : Value(!kid3_59117); }); !truthy(t127159) ? t127159 : Value(!equal(kind3_59107, TX(762))); }))) {
(void)({ const double t127160 = 1.0; set(a2_59118, NM(159), Value(t127160), SITE(86381)); t127160; });
}
if (truthy(({ const Value t127163 = ({ const Value t127161 = self; ({ const Value t127162[] = {Value((truthy(old3_59116) ? 0.5 : 0.12))}; invoke(t127161, NM(236), SITE(86382), t127162, uint32_t(1)); }); }); !truthy(t127163) ? t127163 : Value(!kid3_59117); }))) {
(void)({ const double t127164 = 1.0; set(a2_59118, NM(696), Value(t127164), SITE(86383)); t127164; });
}
if (truthy(({ const Value t127167 = ({ const Value t127165 = self; ({ const Value t127166[] = {Value(0.18)}; invoke(t127165, NM(236), SITE(86384), t127166, uint32_t(1)); }); }); !truthy(t127167) ? t127167 : Value(!kid3_59117); }))) {
(void)({ const Value t127170 = ({ const Value t127168 = self; ({ const Value t127169[] = {Value(0.4), Value(1.0)}; invoke(t127168, NM(140), SITE(86385), t127169, uint32_t(2)); }); }); set(a2_59118, NM(160), t127170, SITE(86386)); t127170; });
}
}
}
if (kid3_59117) {
(void)({ const Value t127173 = (equal(kind3_59107, TX(1176)) ? Value(0.5) : ({ const Value t127171 = self; ({ const Value t127172[] = {Value(0.6), Value(0.76)}; invoke(t127171, NM(140), SITE(86387), t127172, uint32_t(2)); }); })); set(a2_59118, NM(158), t127173, SITE(86388)); t127173; });
} else {
if (equal(kind3_59107, TX(762))) {
(void)({ const double t127174 = 0.93; set(a2_59118, NM(158), Value(t127174), SITE(86389)); t127174; });
} else {
(void)({ const double t127178 = ({ double t127177 = (truthy(she_59115) ? 0.94 : 1.0); (t127177 * num(({ const Value t127175 = self; ({ const Value t127176[] = {Value(0.96), Value(1.05)}; invoke(t127175, NM(140), SITE(86390), t127176, uint32_t(2)); }); }))); }); set(a2_59118, NM(158), Value(t127178), SITE(86391)); t127178; });
}
}
if (truthy(old3_59116)) {
{
(void)({ const double t127179 = 0.8; set(a2_59118, NM(975), Value(t127179), SITE(86392)); t127179; });
if (truthy(({ const Value t127180 = self; ({ const Value t127181[] = {Value(0.35)}; invoke(t127180, NM(236), SITE(86393), t127181, uint32_t(1)); }); }))) {
(void)({ const Value t127182 = TX(6783); set(a2_59118, NM(57), t127182, SITE(86394)); t127182; });
}
}
}
if (truthy(({ const bool t127185 = !truthy(get(a2_59118, NM(98), SITE(86395))); !t127185 ? Value(t127185) : ({ const Value t127183 = self; ({ const Value t127184[] = {Value((warm16_59113 ? 0.3 : 0.14))}; invoke(t127183, NM(236), SITE(86396), t127184, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t127195 = (truthy(({ const bool t127194 = equal(L3_59111, TX(34)); !t127194 ? Value(t127194) : ({ const Value t127192 = self; ({ const Value t127193[] = {Value(0.5)}; invoke(t127192, NM(236), SITE(86399), t127193, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t127191 = equal(L3_59111, TX(74)); !t127191 ? Value(t127191) : ({ const Value t127189 = self; ({ const Value t127190[] = {Value(0.5)}; invoke(t127189, NM(236), SITE(86398), t127190, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t127188 = equal(L3_59111, TX(57)); !t127188 ? Value(t127188) : she_59115; })) ? Value(8.0) : ({ const Value t127186 = self; ({ const Value t127187[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t127186, NM(946), SITE(86397), t127187, uint32_t(3)); }); })))); set(a2_59118, NM(98), t127195, SITE(86400)); t127195; });
(void)({ const Value t127199 = (equal(get(a2_59118, NM(98), SITE(86403)), Value(6.0)) ? TX(75) : (equal(get(a2_59118, NM(98), SITE(86402)), Value(5.0)) ? ({ const Value t127196 = self; ({ const Value t127197[] = {TX(49), TX(50), TX(51)}; invoke(t127196, NM(946), SITE(86401), t127197, uint32_t(3)); }); }) : ({ const Value t127198[] = {G.BRIGHT2_1354}; call(q2_59112, undefined, t127198, uint32_t(1)); }))); set(a2_59118, NM(99), t127199, SITE(86404)); t127199; });
}
}
if (truthy(({ const bool t127202 = (less(get(N8_59109, NM(129), SITE(86405)), Value(17.0), 1) && !truthy(get(N8_59109, NM(218), SITE(86406)))); !t127202 ? Value(t127202) : ({ const Value t127200 = self; ({ const Value t127201[] = {Value(((equal(L3_59111, TX(33)) || equal(L3_59111, TX(34))) ? 0.4 : 0.12))}; invoke(t127200, NM(236), SITE(86407), t127201, uint32_t(1)); }); }); }))) {
(void)({ const double t127203 = 1.0; set(a2_59118, NM(697), Value(t127203), SITE(86408)); t127203; });
}
Value W9_59119 = get(get(self, NM(896), SITE(86409)), NM(150), SITE(86410));
if (truthy(W9_59119)) {
{
Value k_59122 = ({ const Value t127204 = self; invoke(t127204, NM(152), SITE(86411), nullptr, uint32_t(0)); });
(void)({ Value t127205 = Value(function(w9154, "", 1, {k_59122}, 2)); Value t127206 = made(SHAPE(11), {she_59115, Value(kid3_59117), old3_59116, Value(warm16_59113), Value(cold3_59114)}); f26(a2_59118, W9_59119, t127205, t127206, G.BRIGHT2_1354); });
}
}
Value J4_59120 = ({ Value t127227 = made(SHAPE(1491), {made(SHAPE(1492), {TX(1384), Value(4.0), TX(2232), Value(1.0), ({ const Value t127207 = self; ({ const Value t127208[] = {Value(0.0), Value(0.5)}; invoke(t127207, NM(946), SITE(86412), t127208, uint32_t(2)); }); })}), made(SHAPE(1493), {TX(6840), Value(1.0), TX(6841), (truthy(({ const Value t127209 = self; ({ const Value t127210[] = {Value(0.4)}; invoke(t127209, NM(236), SITE(86413), t127210, uint32_t(1)); }); })) ? TX(1281) : Value(0.0)), Value(1.0)}), made(SHAPE(1494), {TX(84), TX(84), Value(8.0), TX(6842)}), made(SHAPE(1495), {TX(78), TX(78), Value(1.0), TX(6843), Value(1.02)}), made(SHAPE(1496), {({ const Value t127211 = self; ({ const Value t127212[] = {Value(0.5), Value(1.0)}; invoke(t127211, NM(140), SITE(86414), t127212, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t127213 = self; ({ const Value t127214[] = {Value(0.4)}; invoke(t127213, NM(236), SITE(86415), t127214, uint32_t(1)); }); })) ? TX(6844) : Value(0.0)), Value((truthy(({ const Value t127215 = self; ({ const Value t127216[] = {Value(0.6)}; invoke(t127215, NM(236), SITE(86416), t127216, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1497), {TX(606), TX(6845), ({ const Value t127217 = self; ({ const Value t127218[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t127217, NM(946), SITE(86417), t127218, uint32_t(3)); }); }), ({ const Value t127219 = self; ({ const Value t127220[] = {Value(0.0), Value(0.6)}; invoke(t127219, NM(946), SITE(86418), t127220, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t127221 = self; ({ const Value t127222[] = {Value(0.3)}; invoke(t127221, NM(236), SITE(86419), t127222, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1498), {TX(2459), TX(2459), TX(755), Value(0.0), Value(0.0), TX(5227)}), made(SHAPE(1499), {Value(5.0), ({ const Value t127223 = self; ({ const Value t127224[] = {TX(49), TX(50)}; invoke(t127223, NM(946), SITE(86420), t127224, uint32_t(2)); }); }), TX(88), TX(6822), TX(451), Value(0.0), Value(1.03)}), made(SHAPE(1500), {Value(1.0), TX(1198), TX(6846), Value(0.0), Value(0.0), Value(0.0), ({ const Value t127225 = self; ({ const Value t127226[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t127225, NM(946), SITE(86421), t127226, uint32_t(3)); }); })})}); element(t127227, kind3_59107); });
return ({ Obj* t127228 = object(5); t127228->put(NM(56), kind3_59107); t127228->put(NM(79), she_59115); copyInto(t127228, a2_59118); copyInto(t127228, J4_59120); copyInto(t127228, o_59108); Value{t127228}; });
}
// solids 39856
Value w9259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_59451 = get(self, NM(956), SITE(87394));
if (!truthy(P15_59451)) {
return Value(array());
}
if (({ Value t128213 = ({ Value t128211; t128211 = ({ const Value t128212 = get(self, NM(1006), SITE(87395)); if (t128212.none()) goto L128210; get(t128212, NM(663), SITE(87396)); }); L128210: t128211; }); !equal(t128213, get(P15_59451, NM(77), SITE(87397))); })) {
(void)({ const Value t128214 = made(SHAPE(1524), {get(P15_59451, NM(77), SITE(87398)), f1508(P15_59451, get(get(self, NM(4), SITE(87399)), NM(78), SITE(87400)))}); set(self, NM(1006), t128214, SITE(87401)); t128214; });
}
return get(get(self, NM(1006), SITE(87402)), NM(198), SITE(87403));
}
// way 39867
Value w9262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_59456 = box(c[0]); Box* z0_59457 = box(c[1]); Value x12_59458 = c[2]; Value z1_59459 = c[3]; Value a2_59460 = c[4]; Value into2_59461 = c[5]; 
Value R4_59462 = get(self, NM(435), SITE(87410));
if (truthy(({ const Value t128225 = R4_59462; !truthy(t128225) ? t128225 : ({ const Value t128224 = ({ Value t128222; t128222 = ({ const Value t128223 = a2_59460; if (t128223.none()) goto L128221; get(t128223, NM(447), SITE(87411)); }); L128221: t128222; }); truthy(t128224) ? t128224 : into2_59461; }); }))) {
{
Value D10_59470 = get(get(self, NM(956), SITE(87412)), NM(886), SITE(87413));
if (truthy(({ const Value t128226 = get(a2_59460, NM(447), SITE(87414)); !truthy(t128226) ? t128226 : into2_59461; }))) {
return ({ const Value t128227 = R4_59462; ({ const Value t128228[] = {x02_59456->v, z0_59457->v, x12_59458, z1_59459}; invoke(t128227, NM(259), SITE(87415), t128228, uint32_t(4)); }); });
}
if (truthy(get(a2_59460, NM(447), SITE(87416)))) {
return ({ Arr* t128229 = array(3); spread(t128229, ({ const Value t128230 = R4_59462; ({ const Value t128231[] = {x02_59456->v, z0_59457->v, D10_59470, get(G.IN_1211, NM(376), SITE(87417))}; invoke(t128230, NM(259), SITE(87418), t128231, uint32_t(4)); }); })); t128229->push(listed({D10_59470, Value(24.35)})); spread(t128229, ({ const Value t128232 = self; ({ const Value t128233[] = {D10_59470, Value(24.35), x12_59458, z1_59459}; invoke(t128232, NM(105), SITE(87419), t128233, uint32_t(4)); }); })); Value{t128229}; });
}
return ({ Arr* t128234 = array(3); spread(t128234, ({ const Value t128235 = self; ({ const Value t128236[] = {x02_59456->v, z0_59457->v, D10_59470, Value(24.35)}; invoke(t128235, NM(105), SITE(87420), t128236, uint32_t(4)); }); })); t128234->push(listed({D10_59470, get(G.IN_1211, NM(376), SITE(87421)), Value(true)})); spread(t128234, ({ const Value t128237 = R4_59462; ({ const Value t128238[] = {D10_59470, get(G.IN_1211, NM(376), SITE(87422)), x12_59458, z1_59459}; invoke(t128237, NM(259), SITE(87423), t128238, uint32_t(4)); }); })); Value{t128234}; });
}
}
Value B13_59463 = Value(array());
if (truthy(get(self, NM(872), SITE(87424)))) {
(void)({ const Value t128239 = B13_59463; ({ const Value t128240[] = {listed({get(get(self, NM(872), SITE(87425)), NM(133), SITE(87426)), Value((({ Value t128241 = get(get(self, NM(872), SITE(87427)), NM(7), SITE(87428)); (num(t128241) - (num(get(get(self, NM(872), SITE(87429)), NM(58), SITE(87430))) / 2.0)); }) - 0.5)), add(({ Value t128242 = get(get(self, NM(872), SITE(87431)), NM(7), SITE(87432)); add(t128242, Value((num(get(get(self, NM(872), SITE(87433)), NM(58), SITE(87434))) / 2.0))); }), Value(0.5))})}; invoke(t128239, NM(2), SITE(87435), t128240, uint32_t(1)); }); });
}
for (Walk t128243(get(get(self, NM(1425), SITE(87436)), NM(198), SITE(87437))); t128243.next();) { Value g_59471 = t128243.now();
if (((less(get(g_59471, NM(147), SITE(87438)), Value(0.0), 3) && !truthy(get(g_59471, NM(955), SITE(87439)))) || less(get(g_59471, NM(182), SITE(87440)), Value(0.1), 0))) {
(void)({ const Value t128244 = B13_59463; ({ const Value t128245[] = {listed({Value((30.0 - num(get(g_59471, NM(879), SITE(87441))))), Value((({ double t128247 = ({ Value t128246 = get(g_59471, NM(77), SITE(87442)); (num(t128246) - num(get(get(self, NM(956), SITE(87443)), NM(77), SITE(87444)))); }); (t128247 - (num(get(g_59471, NM(58), SITE(87445))) / 2.0)); }) - 0.45)), Value((({ double t128249 = ({ Value t128248 = get(g_59471, NM(77), SITE(87446)); (num(t128248) - num(get(get(self, NM(956), SITE(87447)), NM(77), SITE(87448)))); }); (t128249 + (num(get(g_59471, NM(58), SITE(87449))) / 2.0)); }) + 0.45)), ({ const Value t128250[] = {Value(1.28), Value(((num(({ const Value t128251[] = {g_59471}; call(G.width_1173, undefined, t128251, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1345, undefined, t128250, uint32_t(2)); })})}; invoke(t128244, NM(2), SITE(87450), t128245, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(956), SITE(87451)), NM(356), SITE(87452)))) {
(void)({ const Value t128252 = B13_59463; ({ const Value t128253[] = {get(get(self, NM(956), SITE(87453)), NM(356), SITE(87454))}; invoke(t128252, NM(2), SITE(87455), t128253, uint32_t(1)); }); });
}
{ double i_59472 = 0.0;
for (; ({ double t128255 = i_59472; less(Value(t128255), lengthOf(B13_59463, SITE(87456)), 0); }); (i_59472 = (i_59472 + 1.0))) {
{ double j_59473 = 0.0;
for (; ({ double t128257 = j_59473; less(Value(t128257), lengthOf(B13_59463, SITE(87457)), 0); }); (j_59473 = (j_59473 + 1.0))) {
{
Value p_59474 = element(B13_59463, i_59472); Value q2_59475 = element(B13_59463, j_59473);
if (((((({ double t128258 = i_59472; !(t128258 == j_59473); }) && less(({ const Value t128259[] = {Value(({ Value t128260 = element(p_59474, 0.0); (num(t128260) - num(element(q2_59475, 0.0))); }))}; call(G.abs7_1346, undefined, t128259, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t128261 = element(p_59474, 1.0); less(t128261, add(element(q2_59475, 2.0), Value(0.1)), 0); })) && ({ Value t128262 = element(q2_59475, 1.0); less(t128262, add(element(p_59474, 2.0), Value(0.1)), 0); })) && (({ Value t128263 = element(p_59474, 1.0); !equal(t128263, element(q2_59475, 1.0)); }) || ({ Value t128264 = element(p_59474, 2.0); !equal(t128264, element(q2_59475, 2.0)); })))) {
{
(void)({ double t128271 = i_59472; ({ const Value t128270 = listed({element(p_59474, 0.0), ({ const Value t128265[] = {element(p_59474, 1.0), element(q2_59475, 1.0)}; call(G.min8_1344, undefined, t128265, uint32_t(2)); }), ({ const Value t128266[] = {element(p_59474, 2.0), element(q2_59475, 2.0)}; call(G.max8_1345, undefined, t128266, uint32_t(2)); }), ({ const Value t128267[] = {({ const Value t128268 = element(p_59474, 3.0); truthy(t128268) ? t128268 : Value(1.28); }), ({ const Value t128269 = element(q2_59475, 3.0); truthy(t128269) ? t128269 : Value(1.28); })}; call(G.max8_1345, undefined, t128267, uint32_t(2)); })}); put(B13_59463, Value(t128271), t128270); t128270; }); });
(void)({ double t128273 = j_59473; ({ const Value t128272 = listed({element(q2_59475, 0.0), element(element(B13_59463, i_59472), 1.0), element(element(B13_59463, i_59472), 2.0), element(element(B13_59463, i_59472), 3.0)}); put(B13_59463, Value(t128273), t128272); t128272; }); });
(void)(i_59472 = (-1.0));
break;
}
}
}
} }
} }
Value out10_59464 = Value(array()); Value beside5_59465 = ({ const Value t128274 = B13_59463; ({ const Value t128275[] = {Value(function(w9263, "", 1, {Value(reinterpret_cast<uint64_t>(z0_59457), 0), Value(reinterpret_cast<uint64_t>(x02_59456), 0)}, 2))}; invoke(t128274, NM(370), SITE(87458), t128275, uint32_t(1)); }); }); Value nose2_59466 = (truthy(beside5_59465) ? null : ({ const Value t128276 = B13_59463; ({ const Value t128277[] = {Value(function(w9264, "", 1, {Value(reinterpret_cast<uint64_t>(z0_59457), 0), Value(reinterpret_cast<uint64_t>(x02_59456), 0), x12_59458}, 2))}; invoke(t128276, NM(370), SITE(87459), t128277, uint32_t(1)); }); }));
if (truthy(beside5_59465)) {
{
(void)(z0_59457->v = ({ Value t128282 = element(beside5_59465, 0.0); add(t128282, Value(({ double t128281 = ({ const double t128279 = Jsign(({ Value t128278 = z0_59457->v; (num(t128278) - num(element(beside5_59465, 0.0))); })); truthy(t128279) ? t128279 : 1.0; }); (t128281 * num(add(({ const Value t128280 = element(beside5_59465, 3.0); truthy(t128280) ? t128280 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t128283 = out10_59464; ({ const Value t128284[] = {listed({x02_59456->v, z0_59457->v})}; invoke(t128283, NM(2), SITE(87460), t128284, uint32_t(1)); }); });
}
}
if (truthy(nose2_59466)) {
{
const Value t128285 = listOf(nose2_59466); Value zb_59482 = element(t128285, 0.0); Value a3_59483 = element(t128285, 1.0); Value b_59484 = element(t128285, 2.0); Value t128286 = element(t128285, 3.0); if (t128286.undef()) t128286 = Value(1.28); Value h4_59485 = t128286; Value e_59486 = (less(x02_59456->v, a3_59483, 2) ? ({ const Value t128287[] = {x02_59456->v, a3_59483}; call(G.min8_1344, undefined, t128287, uint32_t(2)); }) : ({ const Value t128288[] = {x02_59456->v, b_59484}; call(G.max8_1345, undefined, t128288, uint32_t(2)); })); double sg_59487 = ({ const double t128289 = Jsign((num(z1_59459) - num(zb_59482))); truthy(t128289) ? t128289 : 1.0; });
(void)({ const Value t128290 = out10_59464; ({ const Value t128291[] = {listed({e_59486, add(zb_59482, Value((sg_59487 * num(h4_59485))))})}; invoke(t128290, NM(2), SITE(87461), t128291, uint32_t(1)); }); });
(void)(x02_59456->v = e_59486);
(void)(z0_59457->v = add(zb_59482, Value((sg_59487 * num(h4_59485)))));
}
}
Value cross5_59467 = ({ const Value t128294 = ({ const Value t128292 = B13_59463; ({ const Value t128293[] = {Value(function(w9265, "", 1, {Value(reinterpret_cast<uint64_t>(z0_59457), 0), z1_59459}, 2))}; invoke(t128292, NM(52), SITE(87462), t128293, uint32_t(1)); }); }); ({ const Value t128295[] = {Value(function(w9266, "", 2, {Value(reinterpret_cast<uint64_t>(z0_59457), 0)}, 2))}; invoke(t128294, NM(67), SITE(87463), t128295, uint32_t(1)); }); });
Box* x_59468 = box(x02_59456->v); Box* z_59469 = box(z0_59457->v);
for (Walk t128296(cross5_59467); t128296.next();) { const Value t128297 = listOf(t128296.now()); Value zb_59491 = element(t128297, 0.0); Value a3_59492 = element(t128297, 1.0); Value b_59493 = element(t128297, 2.0); Value t128298 = element(t128297, 3.0); if (t128298.undef()) t128298 = Value(1.28); Value h4_59494 = t128298;
{
Value U2_59496 = f9267(Value((num(zb_59491) - 0.65)), x_59468, x12_59458, z_59469, z1_59459); Value V4_59497 = f9267(add(zb_59491, Value(0.65)), x_59468, x12_59458, z_59469, z1_59459);
if ((less(({ const Value t128299[] = {U2_59496, V4_59497}; call(G.max8_1345, undefined, t128299, uint32_t(2)); }), a3_59492, 1) && less(({ const Value t128300[] = {U2_59496, V4_59497}; call(G.min8_1344, undefined, t128300, uint32_t(2)); }), b_59493, 0))) {
{
Value e_59499 = (({ Value t128307 = ({ Value t128303 = ({ const Value t128301[] = {Value((num(x_59468->v) - num(a3_59492)))}; call(G.abs7_1346, undefined, t128301, uint32_t(1)); }); add(t128303, ({ const Value t128302[] = {Value((num(x12_59458) - num(a3_59492)))}; call(G.abs7_1346, undefined, t128302, uint32_t(1)); })); }); less(t128307, ({ Value t128306 = ({ const Value t128304[] = {Value((num(x_59468->v) - num(b_59493)))}; call(G.abs7_1346, undefined, t128304, uint32_t(1)); }); add(t128306, ({ const Value t128305[] = {Value((num(x12_59458) - num(b_59493)))}; call(G.abs7_1346, undefined, t128305, uint32_t(1)); })); }), 0); }) ? a3_59492 : b_59493); double sg_59500 = Jsign((num(z1_59459) - num(z0_59457->v)));
(void)({ const Value t128308 = out10_59464; ({ const Value t128309[] = {listed({e_59499, Value((num(zb_59491) - (sg_59500 * num(h4_59494))))}), listed({e_59499, add(zb_59491, Value((sg_59500 * num(h4_59494))))})}; invoke(t128308, NM(2), SITE(87464), t128309, uint32_t(2)); }); });
(void)(x_59468->v = e_59499);
(void)(z_59469->v = add(zb_59491, Value((sg_59500 * num(h4_59494)))));
}
}
}
}
(void)({ const Value t128310 = out10_59464; ({ const Value t128311[] = {listed({x12_59458, z1_59459})}; invoke(t128310, NM(2), SITE(87465), t128311, uint32_t(1)); }); });
return ((equal(get(get(self, NM(956), SITE(87466)), NM(56), SITE(87467)), TX(41)) && !truthy(get(self, NM(419), SITE(87468)))) ? ({ Value t128312 = x02_59456->v; f1512(t128312, z0_59457->v, out10_59464); }) : out10_59464);
}
// function 39951
Value w9283(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59526 = c.fn->held_()[0];  Value q2_59528 = c[0]; 
return ({ const Value t128416 = K_59526; ({ const Value t128417[] = {({ const Value t128418 = K_59526; ({ const Value t128419[] = {({ const Value t128420[] = {q2_59528}; call(G.hx4_1351, undefined, t128420, uint32_t(1)); })}; invoke(t128418, NM(895), SITE(87551), t128419, uint32_t(1)); }); })}; invoke(t128416, NM(248), SITE(87552), t128417, uint32_t(1)); }); });
}
// SIZE 48164
Value w9575(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1681;
}
// gearbox 48188
Value w9599(const Call& c) { Globals& G = *now_; (void)c;      
return G.gearbox_1705;
}
// plant 48205
Value w9616(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1737;
}
// robot 48208
Value w9619(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_1738;
}
// h4 48368
Value w9661(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_60997 = c.fn->held_()[0];  Value e_61003 = c[0]; 
return ({ const Value t131397 = self; ({ const Value t131398[] = {add(Value(40.0), e_61003), get(k_60997, NM(135), SITE(89476))}; invoke(t131397, NM(197), SITE(89477), t131398, uint32_t(2)); }); });
}
// function 48480
Value w9691(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61038 = num(c.fn->held_()[0]); const Value someLane_61052 = c.fn->held_()[1]; const Value on13_61061 = c.fn->held_()[2]; const Value area5_61044 = c.fn->held_()[3]; const Value w_61036 = c.fn->held_()[4]; const Value free4_61046 = c.fn->held_()[5]; const Value N8_61039 = c.fn->held_()[6]; const bool fresh4_61056 = truthy(c.fn->held_()[7]); const Value D10_61058 = c.fn->held_()[8]; const Value out10_61035 = c.fn->held_()[9];  Value h4_61135 = c[0]; 
bool wide5_61136 = ({ Value t131609 = ({ const Value t131608[] = {Value(0.0)}; call(h4_61135, undefined, t131608, uint32_t(1)); }); less(t131609, Value((equal(get(self, NM(49), SITE(89585)), TX(136)) ? 0.5 : 0.32)), 0); }); double l_61137 = (wide5_61136 ? (4.0 + (16.0 * Jpow(num(({ const Value t131610[] = {Value(1.0)}; call(h4_61135, undefined, t131610, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t131611[] = {Value(1.0)}; call(h4_61135, undefined, t131611, uint32_t(1)); })), 1.5)))); double X_61138 = (S03_61038 + ({ Value t131613 = ({ const Value t131612[] = {Value(2.0)}; call(h4_61135, undefined, t131612, uint32_t(1)); }); (num(t131613) * G.CELL7_1524); })); double c2_61139 = f9686(Value(X_61138), ({ const Value t131614[] = {Value(3.0)}; call(h4_61135, undefined, t131614, uint32_t(1)); }), w_61036);
if (!truthy(f9688(Value((X_61138 - 3.0)), Value(((X_61138 + l_61137) + 3.0)), free4_61046, N8_61039))) {
return undefined;
}
double u_61140 = (wide5_61136 ? 1.72 : (0.45 + (0.5 * num(({ const Value t131615[] = {Value(4.0)}; call(h4_61135, undefined, t131615, uint32_t(1)); }))))); double o_61141 = (wide5_61136 ? c2_61139 : (c2_61139 + ({ double t131619 = ({ double t131617 = (less(({ const Value t131616[] = {Value(5.0)}; call(h4_61135, undefined, t131616, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t131617 * G.TRACK_257); }); (t131619 * (0.7 + (0.5 * num(({ const Value t131618[] = {Value(6.0)}; call(h4_61135, undefined, t131618, uint32_t(1)); }))))); }))); Value f3_61142 = f9687(({ const Value t131620[] = {Value(7.0)}; call(h4_61135, undefined, t131620, uint32_t(1)); }), fresh4_61056, D10_61058); double k_61143 = ({ double t131622 = (num(({ const Value t131621[] = {Value(8.0)}; call(h4_61135, undefined, t131621, uint32_t(1)); })) - 0.5); (t131622 * ((equal(get(self, NM(49), SITE(89586)), TX(136)) || equal(get(self, NM(49), SITE(89587)), TX(35))) ? 0.06 : 0.3)); });
(void)({ Value t131626 = listed({listed({Value(X_61138), Value((o_61141 - u_61140))}), listed({Value((X_61138 + l_61137)), Value(((o_61141 - u_61140) + (k_61143 * 0.2)))}), listed({Value(((X_61138 + l_61137) + k_61143)), Value((o_61141 + u_61140))}), listed({Value((X_61138 + k_61143)), Value(((o_61141 + u_61140) - (k_61143 * 0.3)))})}); f9676(t131626, f3_61142, made(SHAPE(1563), {Value(((less(f3_61142, Value(0.8), 0) && less(({ const Value t131623[] = {Value(11.0)}; call(h4_61135, undefined, t131623, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t131624[] = {Value(9.0)}; call(h4_61135, undefined, t131624, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_61139 == 0.0) && less(f3_61142, Value(1.0), 0)) && (l_61137 > 2.0)) && less(({ const Value t131625[] = {Value(10.0)}; call(h4_61135, undefined, t131625, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_61035); });
return undefined;
}
// function 48492
Value w9693(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_61038 = num(c.fn->held_()[0]); const Value someLane_61052 = c.fn->held_()[1]; const Value on13_61061 = c.fn->held_()[2]; const Value area5_61044 = c.fn->held_()[3]; const Value w_61036 = c.fn->held_()[4]; const bool fresh4_61056 = truthy(c.fn->held_()[5]); const Value D10_61058 = c.fn->held_()[6]; const Value free4_61046 = c.fn->held_()[7]; const Value N8_61039 = c.fn->held_()[8]; const Value out10_61035 = c.fn->held_()[9];  Value h4_61153 = c[0]; 
double l_61154 = (16.0 + (55.0 * num(({ const Value t131638[] = {Value(0.0)}; call(h4_61153, undefined, t131638, uint32_t(1)); })))); double X_61155 = (S03_61038 + (({ Value t131640 = ({ const Value t131639[] = {Value(1.0)}; call(h4_61153, undefined, t131639, uint32_t(1)); }); (num(t131640) * G.CELL7_1524); }) * 0.5)); double c2_61156 = f9686(Value(X_61155), ({ const Value t131641[] = {Value(2.0)}; call(h4_61153, undefined, t131641, uint32_t(1)); }), w_61036); double o_61157 = (c2_61156 + ((num(({ const Value t131642[] = {Value(3.0)}; call(h4_61153, undefined, t131642, uint32_t(1)); })) - 0.5) * 1.9)); double u_61158 = (0.28 + (0.18 * num(({ const Value t131643[] = {Value(4.0)}; call(h4_61153, undefined, t131643, uint32_t(1)); })))); Value f3_61159 = f9687(Value((num(({ const Value t131644[] = {Value(5.0)}; call(h4_61153, undefined, t131644, uint32_t(1)); })) * 0.8)), fresh4_61056, D10_61058);
if ((!truthy(f9688(Value(X_61155), Value((X_61155 + l_61154)), free4_61046, N8_61039)) || equal(({ const Value t131645 = self; ({ const Value t131646[] = {Value(X_61155), Value(1.0), Value(0.0)}; invoke(t131645, NM(537), SITE(89592), t131646, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_61160 = add(Value(2.0), ({ const Value t131647[] = {Value((l_61154 / 10.0))}; call(G.floor4_1528, undefined, t131647, uint32_t(1)); })); Value up6_61161 = Value(array()); Value back5_61162 = Value(array());
{ double i_61163 = 0.0;
for (; less(Value(i_61163), n3_61160, 2); (i_61163 = (i_61163 + 1.0))) {
{
double s2_61164 = (X_61155 + ((l_61154 * i_61163) / num(n3_61160)));
(void)({ const Value t131649 = up6_61161; ({ const Value t131650[] = {listed({Value(s2_61164), Value((o_61157 - u_61158))})}; invoke(t131649, NM(2), SITE(89593), t131650, uint32_t(1)); }); });
(void)({ const Value t131651 = back5_61162; ({ const Value t131652[] = {listed({Value(s2_61164), Value((o_61157 + u_61158))})}; invoke(t131651, NM(1002), SITE(89594), t131652, uint32_t(1)); }); });
}
} }
(void)({ Value t131654 = ({ Arr* t131653 = array(2); spread(t131653, up6_61161); spread(t131653, back5_61162); Value{t131653}; }); f9676(t131654, f3_61159, made(SHAPE(1565), {Value(0.7), Value(l_61154)}), out10_61035); });
return undefined;
}
// function 48609
Value w9714(const Call& c) { Globals& G = *now_; (void)c;   const Value X_61269 = c.fn->held_()[0]; const Value l_61270 = c.fn->held_()[1];  Value i_61282 = c[0]; 
return Value((({ Value t131901 = add(X_61269, l_61270); less(t131901, Value((({ Value t131900 = get(i_61282, NM(77), SITE(89646)); (num(t131900) - num(get(G.STOP_774, NM(125), SITE(89647)))); }) - 28.0)), 1); }) && less(X_61269, add(({ Value t131902 = get(i_61282, NM(77), SITE(89648)); add(t131902, get(G.STOP_774, NM(125), SITE(89649))); }), Value(28.0)), 0)));
}
// seeing 50578
Value w9834(const Call& c) { Globals& G = *now_; (void)c;     Value base10_62151 = c[0]; Value rain2_62152 = c[1]; Value snowy7_62153 = c[2]; Value fog_62154 = c[3]; Value sand3_62155 = c[4]; 
Value i_62156 = ({ const Value t133351[] = {rain2_62152}; call(G.mmh_1642, undefined, t133351, uint32_t(1)); });
double k_62157 = ({ double t133353 = ({ double t133352 = (3.912 / num(base10_62151)); (t133352 + (((1.0 - num(snowy7_62153)) * 0.00036) * Jpow(num(i_62156), 0.63))); }); (t133353 + ((num(snowy7_62153) * 0.009) * Jpow(num(rain2_62152), 1.5))); });
if (less(fog_62154, Value(0.0), 1)) {
(void)(k_62157 = ({ double t133357 = k_62157; (t133357 + ({ double t133356 = (num(({ const Value t133354[] = {fog_62154, Value(0.0), Value(0.12)}; call(G.ease_227, undefined, t133354, uint32_t(3)); })) * 3.912); (t133356 / std::exp(num(({ const Value t133355[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_62154), 0.55))}; call(G.mix3_225, undefined, t133355, uint32_t(3)); })))); })); }));
}
if (less(sand3_62155, Value(0.0), 1)) {
(void)(k_62157 = ({ double t133361 = k_62157; (t133361 + ({ double t133360 = (num(({ const Value t133358[] = {sand3_62155, Value(0.0), Value(0.12)}; call(G.ease_227, undefined, t133358, uint32_t(3)); })) * 3.912); (t133360 / std::exp(num(({ const Value t133359[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_62155), 0.6))}; call(G.mix3_225, undefined, t133359, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_62157));
}
// wheel4 53329
Value w10058(const Call& c) { Globals& G = *now_; (void)c;     Value p_63841 = c[0]; Value i_63842 = c[1]; Value n3_63843 = c[2]; Value t137480 = c[3]; if (t137480.undef()) t137480 = Value(0.0); Value roll4_63844 = t137480; Value t137481 = c[4]; if (t137481.undef()) t137481 = Value(0.0); Value coat3_63845 = t137481; 
Value w_63846 = element(get(element(G.ART_1499, i_63842), NM(610), SITE(93758)), n3_63843);
(void)({ const Value t137482 = p_63841; ({ const Value t137483[] = {i_63842, Value((-num(get(w_63846, NM(7), SITE(93759))))), Value((-num(get(w_63846, NM(152), SITE(93760))))), Value(1.0), made(SHAPE(1615), {coat3_63845, roll4_63844, roll4_63844, n3_63843})}; invoke(t137482, NM(957), SITE(93761), t137483, uint32_t(5)); }); });
return undefined;
}
// caliper 53341
Value w10060(const Call& c) { (void)c;     Value p_63853 = c[0]; Value x_63854 = c[1]; Value y_63855 = c[2]; Value t137496 = c[3]; if (t137496.undef()) t137496 = Value(0.5); Value rot_63856 = t137496; Value t137497 = c[4]; if (t137497.undef()) t137497 = TX(1638); Value col_63857 = t137497; 
return ({ const Value t137498 = p_63853; ({ const Value t137499[] = {x_63854, y_63855, Value(function(w10061, "", 1, {col_63857}, 2)), rot_63856}; invoke(t137498, NM(447), SITE(93766), t137499, uint32_t(4)); }); });
}
// function 53341
Value w10061(const Call& c) { (void)c;   const Value col_63857 = c.fn->held_()[0];  Value p2_63858 = c[0]; 
(void)({ const Value t137500 = p2_63858; ({ const Value t137501[] = {TX(7060), col_63857}; invoke(t137500, NM(232), SITE(93767), t137501, uint32_t(2)); }); });
(void)({ const Value t137502 = p2_63858; ({ const Value t137503[] = {Value(0.0), Value(0.022), Value(0.009), TX(7061), Value(0.4)}; invoke(t137502, NM(137), SITE(93768), t137503, uint32_t(5)); }); });
(void)({ const Value t137504 = p2_63858; ({ const Value t137505[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(7061), Value(0.4)}; invoke(t137504, NM(137), SITE(93769), t137505, uint32_t(5)); }); });
return undefined;
}
// hoistHook 53558
Value w10077(const Call& c) { (void)c;     Value arm3_63905 = c[0]; Value out10_63906 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out10_63906))) * std::cos(num(arm3_63905)))), Value((1.42 + (num(add(Value(0.2), out10_63906)) * std::sin(num(arm3_63905)))))});
}
// function 55676
Value w10244(const Call& c) { Globals& G = *now_; (void)c;     Value r_64566 = c[0]; 
return ({ Arr* t139204 = array(2); spread(t139204, ({ const Value t139205[] = {({ const Value t139206[] = {element(r_64566, 1.0)}; call(G.hex3_1814, undefined, t139206, uint32_t(1)); })}; call(G.lab_1826, undefined, t139205, uint32_t(1)); })); spread(t139204, ({ const Value t139207[] = {({ const Value t139208[] = {element(r_64566, 2.0)}; call(G.hex3_1814, undefined, t139208, uint32_t(1)); })}; call(G.lab_1826, undefined, t139207, uint32_t(1)); })); Value{t139204}; });
}
// L3 56609
double f10288(double q2_64764, double T03_64758) { 
return ((T03_64758 + 1.0) + Jmin(5.0, Jmax(0.0, q2_64764)));
}
// set3 57071
Value w10339(const Call& c) { (void)c;     Value n3_65111 = c[0]; Value f3_65112 = c[1]; 
return ({ const Value t140327 = global(NM(169), SITE(95462)); ({ const Value t140328[] = {made(SHAPE(12), {n3_65111}), Value(function(w10340, "", 2, {f3_65112}, 2))}; invoke(t140327, NM(125), SITE(95463), t140328, uint32_t(2)); }); });
}
// liveOf 57142
Value w10350(const Call& c) { Globals& G = *now_; (void)c;     Value w_65144 = c[0]; 
return ({ const Value t140431[] = {w_65144}; call(G.landOf_1927, undefined, t140431, uint32_t(1)); });
}
// r 61989
Value w10378(const Call& c) { (void)c;   const Value T5_65350 = c.fn->held_()[0]; const Value e_65351 = c.fn->held_()[1];  Value n3_65353 = c[0]; 
return (equal(n3_65353, Value(3.0)) ? ({ Value t140910 = ({ const Value t140908 = T5_65350; ({ const Value t140909[] = {Value(3.0)}; invoke(t140908, NM(152), SITE(95778), t140909, uint32_t(1)); }); }); add(t140910, Value((num(e_65351) * 0.5))); }) : ({ const Value t140911 = T5_65350; ({ const Value t140912[] = {n3_65353}; invoke(t140911, NM(152), SITE(95779), t140912, uint32_t(1)); }); }));
}
// way3 62128
Value f10387(Value u2_65428, Value z0_65418, Value i_65415, double d_65419, Value K_65414) { 
double z_65429 = (num(z0_65418) * (1.0 + (1.9 * num(u2_65428)))); Value X_65430 = ({ Value t141201 = get(i_65415, NM(77), SITE(95956)); add(t141201, Value((d_65419 * ({ double t141200 = ((-70.0) + (260.0 * num(u2_65428))); (t141200 + (26.0 * std::sin((num(u2_65428) * 5.0)))); })))); }); double m3_65431 = ({ Value t141202 = get(K_65414, NM(196), SITE(95957)); (num(t141202) / num(add(Value(z_65429), get(K_65414, NM(300), SITE(95958))))); });
return listed({({ const Value t141203 = K_65414; ({ const Value t141204[] = {X_65430, Value(z_65429)}; invoke(t141203, NM(311), SITE(95959), t141204, uint32_t(2)); }); }), ({ const Value t141205 = K_65414; ({ const Value t141206[] = {({ const Value t141207 = get(K_65414, NM(78), SITE(95960)); ({ const Value t141208[] = {X_65430, Value(z_65429)}; invoke(t141207, NM(53), SITE(95961), t141208, uint32_t(2)); }); }), Value(z_65429)}; invoke(t141205, NM(312), SITE(95962), t141206, uint32_t(2)); }); }), Value(m3_65431)});
}
// single 63083
Value w10493(const Call& c) { (void)c;     Value f3_66050 = c[0]; 
return Value(function(w10494, "", 3, {f3_66050}, 2));
}
// paloverde 64716
Value w10669(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66780 = c[0]; 
Value m3_66781 = listed({({ const Value t144240[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2089, undefined, t144240, uint32_t(6)); }), ({ const Value t144241[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2089, undefined, t144241, uint32_t(6)); })});
{ double i_66782 = 0.0;
for (; (i_66782 < 6.0); (i_66782 = (i_66782 + 1.0))) {
{
double x_66783 = ((num(({ const Value t144243[] = {s2_66780, Value(i_66782)}; call(G.hash_228, undefined, t144243, uint32_t(2)); })) - 0.5) * 0.74); double y_66784 = ((0.5 + (0.3 * num(({ const Value t144244[] = {s2_66780, Value(i_66782), Value(2.0)}; call(G.hash_228, undefined, t144244, uint32_t(3)); })))) - (std::fabs(x_66783) * 0.3)); Value l_66785 = Value(array());
{ double e_66786 = 0.0;
for (; (e_66786 < 13.0); (e_66786 = (e_66786 + 1.0))) {
{
double a2_66787 = ({ double t144246 = (e_66786 / 13.0); (t144246 * G.TAU35_2073); }); double r_66788 = (truthy(double(i32(e_66786) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t144247 = l_66785; ({ const Value t144248[] = {listed({Value((x_66783 + ((std::cos(a2_66787) * 0.24) * r_66788))), Value((y_66784 + ((std::sin(a2_66787) * 0.15) * r_66788)))})}; invoke(t144247, NM(2), SITE(97860), t144248, uint32_t(1)); }); });
}
} }
(void)({ const Value t144249 = m3_66781; ({ const Value t144250[] = {l_66785}; invoke(t144249, NM(2), SITE(97861), t144250, uint32_t(1)); }); });
}
} }
return ({ const Value t144251[] = {m3_66781}; call(G.many_2087, undefined, t144251, uint32_t(1)); });
}
// function 65279
Value w10701(const Call& c) { (void)c;   const Value r_66909 = c.fn->held_()[0];  Value q2_66921 = c[0]; Value e_66922 = c[1]; 
return Value(less(({ const Value t144550[] = {add(Value(30.0), e_66922)}; call(r_66909, undefined, t144550, uint32_t(1)); }), Value(0.75), 0));
}
// function 65568
Value w10716(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67064 = c.fn->held_()[0]; const Value K_67063 = c.fn->held_()[1]; const Value P15_67067 = c.fn->held_()[2]; const Value T5_67065 = c.fn->held_()[3]; const Value L3_67070 = c.fn->held_()[4];   
double f3_67091 = (1.0 + (0.3 * num(({ const Value t145200[] = {Value(3.0), get(i_67064, NM(131), SITE(98374)), Value((num(get(K_67063, NM(148), SITE(98375))) * 6.0))}; call(G.noise_229, undefined, t145200, uint32_t(3)); }))));
(void)({ const Value t145201[] = {K_67063, ({ const Value t145202 = P15_67067; ({ const Value t145203[] = {Value((-7.0))}; invoke(t145202, NM(108), SITE(98376), t145203, uint32_t(1)); }); }), ({ const Value t145204 = P15_67067; ({ const Value t145205[] = {Value(0.6)}; invoke(t145204, NM(256), SITE(98377), t145205, uint32_t(1)); }); }), Value(((6.0 * num(get(T5_67065, NM(250), SITE(98378)))) * f3_67091)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_67070, NM(218), SITE(98379)))))}; call(G.glow2_2082, undefined, t145201, uint32_t(6)); });
(void)({ const Value t145206 = P15_67067; ({ const Value t145207[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_67091))}), listed({Value((-7.0)), Value((1.1 * f3_67091))}), listed({Value((-6.8)), Value((0.6 * f3_67091))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t145208 = K_67063; ({ const Value t145209[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t145208, NM(248), SITE(98380), t145209, uint32_t(2)); }); }), Value(false)}; invoke(t145206, NM(260), SITE(98381), t145207, uint32_t(3)); }); });
(void)({ const Value t145210[] = {K_67063, i_67064, Value((-9.0)), Value((num(get(i_67064, NM(133), SITE(98382))) - 1.0)), Value((31.0 + Jmod(num(get(i_67064, NM(131), SITE(98383))), 60.0))), made(SHAPE(1337), {TX(921), TX(2023)})}; call(G.people2_2115, undefined, t145210, uint32_t(6)); });
(void)({ const Value t145211[] = {K_67063, i_67064, Value((-5.0)), Value((num(get(i_67064, NM(133), SITE(98384))) - 1.0)), Value((32.0 + Jmod(num(get(i_67064, NM(131), SITE(98385))), 60.0))), made(SHAPE(1289), {TX(921), TX(2023), Value((-1.0))})}; call(G.people2_2115, undefined, t145211, uint32_t(6)); });
return undefined;
}
// devil 66024
Value w10780(const Call& c) { Globals& G = *now_; (void)c;     Value K_67426 = c[0]; Value q2_67427 = c[1]; Value T5_67428 = c[2]; 
const Value t146295 = K_67426; needObject(t146295); Value c2_67429 = get(t146295, NM(154), SITE(99161)); double u_67430 = Jmod(num(({ double t146298 = (num(get(K_67426, NM(148), SITE(99162))) * 0.035); add(Value(t146298), ({ const Value t146296 = T5_67428; ({ const Value t146297[] = {Value(1.0)}; invoke(t146296, NM(152), SITE(99163), t146297, uint32_t(1)); }); })); })), 1.0); Value X_67431 = add(get(q2_67427, NM(77), SITE(99164)), Value(((u_67430 - 0.5) * 260.0))); const Value t146301 = listOf(({ const Value t146299 = T5_67428; ({ const Value t146300[] = {X_67431}; invoke(t146299, NM(53), SITE(99165), t146300, uint32_t(1)); }); })); Value x_67432 = element(t146301, 0.0); Value y_67433 = element(t146301, 1.0); double life_67434 = ({ Value t146304 = ({ const Value t146302[] = {Value(u_67430), Value(0.0), Value(0.15)}; call(G.ease_227, undefined, t146302, uint32_t(3)); }); (num(t146304) * (1.0 - num(({ const Value t146303[] = {Value(u_67430), Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t146303, uint32_t(3)); })))); }); double H6_67435 = ({ double t146307 = (26.0 + (40.0 * num(({ const Value t146305 = T5_67428; ({ const Value t146306[] = {Value(2.0)}; invoke(t146305, NM(152), SITE(99166), t146306, uint32_t(1)); }); })))); (t146307 * num(get(T5_67428, NM(250), SITE(99167)))); }); Value dust2_67436 = ({ const Value t146308 = K_67426; ({ const Value t146309[] = {({ const Value t146310 = K_67426; ({ const Value t146311[] = {get(q2_67427, NM(133), SITE(99168)), ({ const Value t146312 = get(K_67426, NM(186), SITE(99169)); ({ const Value t146313[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t146312, NM(282), SITE(99170), t146313, uint32_t(1)); }); })}; invoke(t146310, NM(299), SITE(99171), t146311, uint32_t(2)); }); }), get(get(K_67426, NM(186), SITE(99172)), NM(289), SITE(99173)), Value(0.22)}; invoke(t146308, NM(249), SITE(99174), t146309, uint32_t(3)); }); }); double n3_67437 = 26.0;
{ double j_67438 = 0.0;
for (; (j_67438 < n3_67437); (j_67438 = (j_67438 + 1.0))) {
{
double v_67439 = (j_67438 / n3_67437); double w_67440 = ({ double t146316 = ((1.6 + ((9.0 * v_67439) * v_67439)) + (1.2 * std::sin(({ double t146315 = (j_67438 * 1.7); (t146315 + (num(get(K_67426, NM(148), SITE(99175))) * 3.0)); })))); (t146316 * num(get(T5_67428, NM(250), SITE(99176)))); }); double sway2_67441 = ({ double t146318 = (({ double t146317 = (std::sin(((num(get(K_67426, NM(148), SITE(99177))) * 0.7) + (v_67439 * 3.2))) * 5.0); (t146317 * num(get(T5_67428, NM(250), SITE(99178)))); }) * v_67439); (t146318 + (((v_67439 * v_67439) * 9.0) * num(get(T5_67428, NM(250), SITE(99179))))); }); double a2_67442 = ({ double t146319 = (num(get(K_67426, NM(148), SITE(99180))) * 6.0); (t146319 - (j_67438 * 0.8)); });
(void)({ const Value t146322 = ({ const Value t146320 = K_67426; ({ const Value t146321[] = {dust2_67436, Value(((0.3 * life_67434) * (1.0 - (v_67439 * 0.72))))}; invoke(t146320, NM(248), SITE(99181), t146321, uint32_t(2)); }); }); set(c2_67429, NM(25), t146322, SITE(99182)); t146322; });
(void)({ const Value t146323 = c2_67429; invoke(t146323, NM(174), SITE(99183), nullptr, uint32_t(0)); });
(void)({ const Value t146324 = c2_67429; ({ const Value t146325[] = {add(add(x_67432, Value(sway2_67441)), Value(((std::cos(a2_67442) * w_67440) * 0.28))), Value((num(y_67433) - (v_67439 * H6_67435))), Value(w_67440), Value(Jmax(1.4, ((H6_67435 / n3_67437) * 1.2))), Value((0.1 * std::sin(a2_67442))), Value(0.0), Value(G.TAU35_2073)}; invoke(t146324, NM(175), SITE(99184), t146325, uint32_t(7)); }); });
(void)({ const Value t146326 = c2_67429; invoke(t146326, NM(176), SITE(99185), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t146329 = ({ const Value t146327 = K_67426; ({ const Value t146328[] = {dust2_67436, Value((0.3 * life_67434))}; invoke(t146327, NM(248), SITE(99186), t146328, uint32_t(2)); }); }); set(c2_67429, NM(25), t146329, SITE(99187)); t146329; });
(void)({ const Value t146330 = c2_67429; invoke(t146330, NM(174), SITE(99188), nullptr, uint32_t(0)); });
(void)({ const Value t146331 = c2_67429; ({ const Value t146332[] = {x_67432, y_67433, Value((7.0 * num(get(T5_67428, NM(250), SITE(99189))))), Value((1.7 * num(get(T5_67428, NM(250), SITE(99190))))), Value(0.0), Value(0.0), Value(G.TAU35_2073)}; invoke(t146331, NM(175), SITE(99191), t146332, uint32_t(7)); }); });
(void)({ const Value t146333 = c2_67429; invoke(t146333, NM(176), SITE(99192), nullptr, uint32_t(0)); });
return undefined;
}
// edge3 67808
Value w10909(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67925 = c[0]; Value X_67926 = c[1]; 
Value q2_67927 = ({ Value t147207 = ({ const Value t147205[] = {sd_67925, Value(1961.0), Value((num(X_67926) / 760.0))}; call(G.noise_229, undefined, t147205, uint32_t(3)); }); add(t147207, Value((0.35 * num(({ const Value t147206[] = {sd_67925, Value(1962.0), Value((num(X_67926) / 190.0))}; call(G.noise_229, undefined, t147206, uint32_t(3)); }))))); });
return Value((less(q2_67927, Value((-0.34)), 1) ? 56.0 : ({ double t147210 = (56.0 + (290.0 * num(({ const Value t147208[] = {Value(((-0.34) - num(q2_67927))), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t147208, uint32_t(3)); })))); (t147210 + (14.0 * num(({ const Value t147209[] = {sd_67925, Value(1963.0), Value((num(X_67926) / 60.0))}; call(G.noise_229, undefined, t147209, uint32_t(3)); })))); })));
}
// function 67850
Value w10915(const Call& c) { (void)c;   const Value k_67958 = c.fn->held_()[0];  Value R4_67960 = c[0]; 
return Value((truthy(element(R4_67960, k_67958)) ? 1.0 : 0.0));
}
// function 68607
Value w10977(const Call& c) { (void)c;     const Value t147996 = listOf(c[0]); Value a2_68299 = element(t147996, 0.0); Value b_68300 = element(t147996, 1.0); 
return listed({a2_68299, Value((num(b_68300) - 0.8))});
}
// guardpost 70593
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value K_69514 = c[0]; Value q2_69515 = c[1]; Value T5_69516 = c[2]; 
Value P15_69517 = f128(K_69514, T5_69516, undefined);
(void)({ const Value t151262 = P15_69517; ({ const Value t151263[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t151262, NM(107), SITE(102151), t151263, uint32_t(5)); }); });
(void)({ const Value t151264 = P15_69517; ({ const Value t151265[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t151264, NM(107), SITE(102152), t151265, uint32_t(5)); }); });
(void)({ const Value t151266 = P15_69517; ({ const Value t151267[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_69515, NM(135), SITE(102153)), made(SHAPE(453), {Value(1.0)})}; invoke(t151266, NM(269), SITE(102154), t151267, uint32_t(10)); }); });
(void)({ const Value t151268 = P15_69517; ({ const Value t151269[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P15_69517, NM(254), SITE(102155)), Value(2.0)}; invoke(t151268, NM(261), SITE(102156), t151269, uint32_t(3)); }); });
{ double e_69519 = 0.0;
for (; (e_69519 < 7.0); (e_69519 = (e_69519 + 1.0))) {
(void)({ const Value t151271 = P15_69517; ({ const Value t151272[] = {Value((2.0 + (e_69519 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_69519) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t151271, NM(107), SITE(102157), t151272, uint32_t(6)); }); });
} }
Value l_69518 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_69520 = (-9.0);
for (; (a2_69520 <= (-2.0)); (void)(a2_69520 = (a2_69520 + 1.75))) {
(void)({ const Value t151274 = l_69518; ({ const Value t151275[] = {listed({listed({Value(a2_69520), Value(0.0)}), listed({Value(a2_69520), Value(2.2)}), listed({Value((a2_69520 - 0.3)), Value(2.5)})})}; invoke(t151274, NM(2), SITE(102158), t151275, uint32_t(1)); }); });
} }
(void)({ const Value t151276 = P15_69517; ({ const Value t151277[] = {l_69518, get(P15_69517, NM(254), SITE(102159)), Value(0.9)}; invoke(t151276, NM(261), SITE(102160), t151277, uint32_t(3)); }); });
(void)({ const Value t151278 = P15_69517; ({ const Value t151279[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t151278, NM(272), SITE(102161), t151279, uint32_t(4)); }); });
(void)({ const Value t151280[] = {K_69514, q2_69515, Value(1.7), made(SHAPE(1716), {Value(1.0), TX(7933), TX(7933), Value(1.0), TX(7934)})}; call(G.one4_2259, undefined, t151280, uint32_t(4)); });
return undefined;
}
// bulbs 71019
Value w11237(const Call& c) { Globals& G = *now_; (void)c;     Value K_69804 = c[0]; Value P15_69805 = c[1]; Value a2_69806 = c[2]; Value b_69807 = c[3]; Value d_69808 = c[4]; Value e_69809 = c[5]; Value n3_69810 = c[6]; Value t151978 = c[7]; if (t151978.undef()) t151978 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_69811 = t151978; Value t151979 = c[8]; if (t151979.undef()) t151979 = Value(1.6); Value r_69812 = t151979; Value t151980 = c[9]; if (t151980.undef()) t151980 = Value(2.4); Value v_69813 = t151980; 
if (less(get(get(K_69804, NM(186), SITE(102623)), NM(218), SITE(102624)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t151981[] = {K_69804, P15_69805, Value(function(w11238, "", 2, {n3_69810, a2_69806, d_69808, b_69807, e_69809, v_69813, r_69812, q2_69811}, 2))}; call(G.alive_1869, undefined, t151981, uint32_t(3)); });
return undefined;
}
// dep 71319
double f11262(double e_70001) { 
return (1.0 - (1.0 / (1.0 + (e_70001 * 0.62))));
}
// raftcamp 71590
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value K_70173 = c[0]; Value i_70174 = c[1]; Value T5_70175 = c[2]; 
Value P15_70176 = ({ const Value t153035[] = {K_70173, ({ const Value t153036[] = {K_70173, i_70174, T5_70175}; call(G.atRoad_2277, undefined, t153036, uint32_t(3)); })}; call(G.kit4_2275, undefined, t153035, uint32_t(2)); });
{
Value G17_70181 = get(({ Value t153039 = get(K_70173, NM(389), SITE(103235)); element(t153039, get(({ const Value t153037 = get(K_70173, NM(144), SITE(103236)); ({ const Value t153038[] = {get(i_70174, NM(77), SITE(103237)), Value(12.0)}; invoke(t153037, NM(53), SITE(103238), t153038, uint32_t(2)); }); }), NM(393), SITE(103239))); }), NM(381), SITE(103240));
(void)({ const Value t153040 = P15_70176; ({ const Value t153041[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t153042 = K_70173; ({ const Value t153043[] = {({ const Value t153044 = K_70173; ({ const Value t153045[] = {Value(0.0), ({ const Value t153046 = get(K_70173, NM(186), SITE(103241)); ({ const Value t153047[] = {(truthy(({ const Value t153048 = global(NM(169), SITE(103242)); ({ const Value t153049[] = {G17_70181}; invoke(t153048, NM(1492), SITE(103243), t153049, uint32_t(1)); }); })) ? G17_70181 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t153046, NM(282), SITE(103244), t153047, uint32_t(1)); }); })}; invoke(t153044, NM(299), SITE(103245), t153045, uint32_t(2)); }); })}; invoke(t153042, NM(248), SITE(103246), t153043, uint32_t(1)); }); }), Value(false)}; invoke(t153040, NM(260), SITE(103247), t153041, uint32_t(3)); }); });
}
(void)f11285((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_70176);
(void)f11285((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_70176);
for (Walk t153050(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t153050.next();) { const Value t153051 = listOf(t153050.now()); Value a2_70182 = element(t153051, 0.0); Value q2_70183 = element(t153051, 1.0);
{
(void)({ const Value t153052 = P15_70176; ({ const Value t153053[] = {listed({listed({Value((num(a2_70182) - 1.7)), Value(0.0)}), listed({Value((num(a2_70182) - 0.3)), Value(1.3)}), listed({add(a2_70182, Value(0.4)), Value(1.3)}), listed({add(a2_70182, Value(1.7)), Value(0.0)})}), q2_70183}; invoke(t153052, NM(260), SITE(103248), t153053, uint32_t(2)); }); });
(void)({ const Value t153054 = P15_70176; ({ const Value t153055[] = {listed({listed({add(a2_70182, Value(0.4)), Value(1.3)}), listed({add(a2_70182, Value(1.7)), Value(0.0)}), listed({add(a2_70182, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t153054, NM(265), SITE(103249), t153055, uint32_t(2)); }); });
if (less(get(get(K_70173, NM(186), SITE(103250)), NM(218), SITE(103251)), Value(0.3), 1)) {
(void)({ const Value t153056 = P15_70176; ({ const Value t153057[] = {a2_70182, Value(0.5), Value(2.0), G.WARM4_422, Value(0.5)}; invoke(t153056, NM(274), SITE(103252), t153057, uint32_t(5)); }); });
}
}
}
(void)({ const Value t153058 = P15_70176; ({ const Value t153059[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t153058, NM(107), SITE(103253), t153059, uint32_t(5)); }); });
(void)({ const Value t153060 = P15_70176; ({ const Value t153061[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_70176, NM(254), SITE(103254)), Value(1.0)}; invoke(t153060, NM(261), SITE(103255), t153061, uint32_t(3)); }); });
(void)({ const Value t153062 = P15_70176; ({ const Value t153063[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t153062, NM(107), SITE(103256), t153063, uint32_t(5)); }); });
(void)({ const Value t153064 = P15_70176; ({ const Value t153065[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t153064, NM(275), SITE(103257), t153065, uint32_t(7)); }); });
if (less(get(get(K_70173, NM(186), SITE(103258)), NM(218), SITE(103259)), Value(0.3), 1)) {
(void)({ const Value t153066 = P15_70176; ({ const Value t153067[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t153066, NM(274), SITE(103260), t153067, uint32_t(5)); }); });
}
if (less(get(get(K_70173, NM(145), SITE(103261)), NM(128), SITE(103262)), Value(0.3), 0)) {
(void)({ const Value t153068 = listed({listed({Value((-8.0)), made(SHAPE(1705), {Value((-1.0)), TX(666), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1335), {Value(1.0), TX(666)})}), listed({Value(4.4), made(SHAPE(1335), {Value((-1.0)), TX(921)})}), listed({Value(5.4), made(SHAPE(1335), {Value((-1.0)), TX(921)})}), listed({Value(9.6), made(SHAPE(213), {Value((-1.0)), TX(664)})})}); ({ const Value t153069[] = {Value(function(w11287, "", 2, {K_70173, i_70174}, 2))}; invoke(t153068, NM(21), SITE(103263), t153069, uint32_t(1)); }); });
}
return undefined;
}
// day10 72533
Value w11374(const Call& c) { Globals& G = *now_; (void)c;     Value K_70502 = c[0]; Value s2_70503 = c[1]; Value t153481 = c[2]; if (t153481.undef()) t153481 = Value((-0.6)); Value c2_70504 = t153481; 
return Value((1.0 - num(({ const Value t153482 = get(K_70502, NM(186), SITE(103403)); ({ const Value t153483[] = {({ const Value t153484[] = {s2_70503, Value(771.0)}; call(G.hash_228, undefined, t153484, uint32_t(2)); }), add(c2_70504, Value(1.3)), Value((num(c2_70504) - 1.7)), Value(1.0)}; invoke(t153482, NM(126), SITE(103404), t153483, uint32_t(4)); }); }))));
}
// at6 73426
Value w11496(const Call& c) { Globals& G = *now_; (void)c;     Value K_71080 = c[0]; Value i_71081 = c[1]; Value T5_71082 = c[2]; Value t154862 = c[3]; if (t154862.undef()) t154862 = Value(0.0); Value a2_71083 = t154862; 
Value P15_71084 = ({ const Value t154863[] = {K_71080, add(get(i_71081, NM(77), SITE(104241)), a2_71083), get(i_71081, NM(133), SITE(104242)), get(T5_71082, NM(48), SITE(104243))}; call(G.spot_2346, undefined, t154863, uint32_t(4)); });
(void)({ const double t154864 = 0.9; set(get(K_71080, NM(154), SITE(104244)), NM(177), Value(t154864), SITE(104245)); t154864; });
(void)({ Value t154866 = get(K_71080, NM(154), SITE(104247)); ({ const Value t154865 = get(T5_71082, NM(48), SITE(104246)); set(t154866, NM(173), t154865, SITE(104248)); t154865; }); });
return P15_71084;
}
// function 73506
Value w11506(const Call& c) { (void)c;     Value a2_71161 = c[0]; Value b_71162 = c[1]; 
return Value(({ Value t155025 = element(b_71162, 1.0); (num(t155025) - num(element(a2_71161, 1.0))); }));
}
// sandtown 74131
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value K_71552 = c[0]; Value i_71553 = c[1]; Value T5_71554 = c[2]; 
if (!truthy(({ const Value t156383[] = {K_71552, i_71553, Value((-40.0)), Value(40.0)}; call(G.wide2_2373, undefined, t156383, uint32_t(4)); }))) {
return undefined;
}
Value sandc_71555 = ({ const Value t156384 = K_71552; ({ const Value t156385[] = {({ const Value t156386 = K_71552; ({ const Value t156387[] = {get(i_71553, NM(133), SITE(105308)), ({ const Value t156388 = get(K_71552, NM(186), SITE(105309)); ({ const Value t156389[] = {listed({Value(212.0), Value(162.0), Value(118.0)})}; invoke(t156388, NM(282), SITE(105310), t156389, uint32_t(1)); }); })}; invoke(t156386, NM(299), SITE(105311), t156387, uint32_t(2)); }); })}; invoke(t156384, NM(248), SITE(105312), t156385, uint32_t(1)); }); });
{ double e_71556 = 0.0;
for (; (e_71556 < 4.0); (e_71556 = (e_71556 + 1.0))) {
{
Value P15_71557 = ({ const Value t156391[] = {K_71552, i_71553, T5_71554, Value(((-30.0) + (e_71556 * 17.0)))}; call(G.at6_2372, undefined, t156391, uint32_t(4)); }); double up6_71558 = Jmod(e_71556, 2.0); double w_71559 = (9.0 + (3.0 * num(({ const Value t156392 = T5_71554; ({ const Value t156393[] = {Value(e_71556)}; invoke(t156392, NM(152), SITE(105313), t156393, uint32_t(1)); }); })))); double h4_71560 = (3.6 + (up6_71558 * 3.2)); Value wall5_71561 = ({ const Value t156394 = T5_71554; ({ const Value t156395[] = {({ Value t156396 = listed({listed({Value(214.0), Value(184.0), Value(146.0)}), listed({Value(196.0), Value(168.0), Value(140.0)}), listed({Value(220.0), Value(200.0), Value(168.0)}), listed({Value(204.0), Value(160.0), Value(128.0)})}); element(t156396, e_71556); })}; invoke(t156394, NM(255), SITE(105314), t156395, uint32_t(1)); }); });
(void)({ const Value t156397 = P15_71557; ({ const Value t156398[] = {Value(0.0), Value(0.0), Value(w_71559), Value(h4_71560), wall5_71561}; invoke(t156397, NM(107), SITE(105315), t156398, uint32_t(5)); }); });
(void)({ const Value t156399 = P15_71557; ({ const Value t156400[] = {listed({listed({Value((-0.4)), Value(h4_71560)}), listed({Value((w_71559 * 0.24)), Value((h4_71560 + 2.4))}), listed({Value((w_71559 * 0.5)), Value((h4_71560 + 2.2))}), listed({Value((w_71559 * 0.56)), Value((h4_71560 + 1.1))}), listed({Value((w_71559 * 0.7)), Value((h4_71560 + 2.3))}), listed({Value((w_71559 + 0.4)), Value(h4_71560)})}), ({ const Value t156401 = T5_71554; ({ const Value t156402[] = {listed({Value(140.0), Value(96.0), Value(80.0)})}; invoke(t156401, NM(255), SITE(105316), t156402, uint32_t(1)); }); })}; invoke(t156399, NM(260), SITE(105317), t156400, uint32_t(2)); }); });
{ double q2_71563 = 0.0;
for (; (q2_71563 < 3.0); (q2_71563 = (q2_71563 + 1.0))) {
{ double u_71564 = 0.0;
for (; (u_71564 <= up6_71558); (u_71564 = (u_71564 + 1.0))) {
(void)({ const Value t156405 = P15_71557; ({ const Value t156406[] = {Value((w_71559 * (0.12 + (0.3 * q2_71563)))), Value((1.2 + (u_71564 * 3.2))), Value(1.1), Value(1.6), ({ const Value t156407 = T5_71554; ({ const Value t156408[] = {listed({Value(54.0), Value(46.0), Value(46.0)})}; invoke(t156407, NM(255), SITE(105318), t156408, uint32_t(1)); }); })}; invoke(t156405, NM(107), SITE(105319), t156406, uint32_t(5)); }); });
} }
} }
Value l_71562 = listed({listed({Value((-3.0)), Value((-0.2))})});
{ double q2_71565 = 0.0;
for (; (q2_71565 <= 10.0); (q2_71565 = (q2_71565 + 1.0))) {
(void)({ const Value t156410 = l_71562; ({ const Value t156411[] = {listed({Value(((-3.0) + ((q2_71565 * (w_71559 + 5.0)) / 10.0))), Value(Jmax(0.0, ({ double t156416 = ({ double t156414 = (1.2 + (1.3 * num(({ const Value t156412 = T5_71554; ({ const Value t156413[] = {Value((e_71556 + 20.0))}; invoke(t156412, NM(152), SITE(105320), t156413, uint32_t(1)); }); })))); (t156414 * Jpow(std::sin(((q2_71565 / 10.0) * M_PI)), 0.8)); }); (t156416 * (0.7 + (0.5 * std::sin(({ double t156415 = (q2_71565 * 0.9); (t156415 + e_71556); }))))); })))})}; invoke(t156410, NM(2), SITE(105321), t156411, uint32_t(1)); }); });
} }
(void)({ const Value t156417 = l_71562; ({ const Value t156418[] = {listed({Value((w_71559 + 2.0)), Value((-0.2))})}; invoke(t156417, NM(2), SITE(105322), t156418, uint32_t(1)); }); });
(void)({ const Value t156419 = P15_71557; ({ const Value t156420[] = {l_71562, sandc_71555, Value(false)}; invoke(t156419, NM(260), SITE(105323), t156420, uint32_t(3)); }); });
}
} }
return undefined;
}
// roof 74627
Value w11589(const Call& c) { Globals& G = *now_; (void)c;     Value K_71640 = c[0]; Value i_71641 = c[1]; Value B13_71642 = c[2]; Value T5_71643 = c[3]; Value box10_71644 = c[4]; 
Value k_71645 = ({ const Value t156669[] = {i_71641}; call(G.look2_2385, undefined, t156669, uint32_t(1)); });
if (equal(k_71645, TX(134))) {
{
(void)({ const Value t156670 = G.SIDE2_624; ({ const Value t156671[] = {K_71640, i_71641, B13_71642, T5_71643, box10_71644}; invoke(t156670, NM(2265), SITE(105486), t156671, uint32_t(5)); }); });
return undefined;
}
}
Value P15_71646 = ({ const Value t156672[] = {K_71640, ({ const Value t156673 = B13_71642; ({ const Value t156674[] = {Value(0.0)}; invoke(t156673, NM(108), SITE(105487), t156674, uint32_t(1)); }); }), ({ const Value t156675 = B13_71642; ({ const Value t156676[] = {Value(0.0)}; invoke(t156675, NM(256), SITE(105488), t156676, uint32_t(1)); }); }), get(B13_71642, NM(250), SITE(105489)), get(T5_71643, NM(254), SITE(105490))}; call(G.pen4_2081, undefined, t156672, uint32_t(5)); }); Value F6_71647 = ({ const Value t156677[] = {Value(22.0)}; call(box10_71644, undefined, t156677, uint32_t(1)); }); double y_71648 = 4.5; const Value t156678 = K_71640; needObject(t156678); Value c2_71650 = get(t156678, NM(154), SITE(105491)); Value L3_71651 = get(t156678, NM(186), SITE(105492));
if (equal(k_71645, TX(694))) {
{
Value wood4_71658 = f11590(listed({Value(116.0), Value(86.0), Value(64.0)}), K_71640, T5_71643);
(void)f11592(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_71650, B13_71642, y_71648, F6_71647, K_71640, T5_71643, L3_71651);
for (Walk t156679(listed({Value((-11.5)), Value(11.5)})); t156679.next();) { Value a2_71660 = t156679.now();
(void)({ const Value t156680 = P15_71646; ({ const Value t156681[] = {Value((num(a2_71660) - 0.2)), Value(0.0), Value(0.4), Value(y_71648), wood4_71658}; invoke(t156680, NM(107), SITE(105493), t156681, uint32_t(5)); }); });
}
Value l_71659 = listed({listed({Value((-13.6)), Value((y_71648 - 0.35))}), listed({Value((-8.6)), Value((y_71648 + 2.6))}), listed({Value(0.0), Value((y_71648 + 3.5))}), listed({Value(8.6), Value((y_71648 + 2.6))}), listed({Value(13.6), Value((y_71648 - 0.35))})});
{ double e_71661 = 0.0;
for (; (e_71661 <= 26.0); (e_71661 = (e_71661 + 1.0))) {
(void)({ const Value t156683 = l_71659; ({ const Value t156684[] = {listed({Value((13.2 - (e_71661 * 1.02))), Value(((y_71648 - 0.1) - (truthy(double(i32(e_71661) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t156683, NM(2), SITE(105494), t156684, uint32_t(1)); }); });
} }
(void)({ const Value t156685 = P15_71646; ({ const Value t156686[] = {l_71659, f11590(listed({Value(176.0), Value(146.0), Value(96.0)}), K_71640, T5_71643)}; invoke(t156685, NM(260), SITE(105495), t156686, uint32_t(2)); }); });
(void)({ const Value t156687 = P15_71646; ({ const Value t156688[] = {({ const Value t156689 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t156690[] = {Value(function(w11593, "", 1, {Value(y_71648)}, 2))}; invoke(t156689, NM(16), SITE(105496), t156690, uint32_t(1)); }); }), ({ const Value t156691 = K_71640; ({ const Value t156692[] = {G.BLACK9_2342, Value(0.15)}; invoke(t156691, NM(248), SITE(105497), t156692, uint32_t(2)); }); }), Value(0.8)}; invoke(t156687, NM(261), SITE(105498), t156688, uint32_t(3)); }); });
(void)({ const Value t156693 = P15_71646; ({ const Value t156694[] = {listed({listed({Value((-3.0)), Value((y_71648 + 3.1))}), listed({Value((-2.6)), Value((y_71648 + 3.7))}), listed({Value(2.6), Value((y_71648 + 3.7))}), listed({Value(3.0), Value((y_71648 + 3.1))})}), f11590(listed({Value(134.0), Value(104.0), Value(70.0)}), K_71640, T5_71643)}; invoke(t156693, NM(260), SITE(105499), t156694, uint32_t(2)); }); });
}
} else {
if (equal(k_71645, TX(1849))) {
{
(void)f11592(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_71650, B13_71642, y_71648, F6_71647, K_71640, T5_71643, L3_71651);
for (Walk t156695(listed({Value((-11.5)), Value(11.5)})); t156695.next();) { Value a2_71664 = t156695.now();
(void)({ const Value t156696 = P15_71646; ({ const Value t156697[] = {Value((num(a2_71664) - 0.16)), Value(0.0), Value(0.32), Value(y_71648), f11590(listed({Value(214.0), Value(206.0), Value(186.0)}), K_71640, T5_71643)}; invoke(t156696, NM(107), SITE(105500), t156697, uint32_t(5)); }); });
}
(void)({ const Value t156698 = P15_71646; ({ const Value t156699[] = {listed({listed({Value((-13.4)), Value((y_71648 - 0.1))}), listed({Value((-12.2)), Value((y_71648 + 1.5))}), listed({Value(12.2), Value((y_71648 + 1.5))}), listed({Value(13.4), Value((y_71648 - 0.1))})}), f11590(listed({Value(150.0), Value(82.0), Value(62.0)}), K_71640, T5_71643)}; invoke(t156698, NM(260), SITE(105501), t156699, uint32_t(2)); }); });
Value l_71663 = Value(array());
{ double a2_71665 = (-12.6);
for (; (a2_71665 < 12.8); (void)(a2_71665 = (a2_71665 + 0.9))) {
(void)({ const Value t156701 = l_71663; ({ const Value t156702[] = {listed({listed({Value((a2_71665 * 1.03)), Value(y_71648)}), listed({Value((a2_71665 * 0.95)), Value((y_71648 + 1.45))})})}; invoke(t156701, NM(2), SITE(105502), t156702, uint32_t(1)); }); });
} }
(void)({ const Value t156703 = P15_71646; ({ const Value t156704[] = {l_71663, ({ const Value t156705 = K_71640; ({ const Value t156706[] = {G.BLACK9_2342, Value(0.16)}; invoke(t156705, NM(248), SITE(105503), t156706, uint32_t(2)); }); }), Value(0.7)}; invoke(t156703, NM(261), SITE(105504), t156704, uint32_t(3)); }); });
}
} else {
{
Value w_71666 = f11590(listed({Value(232.0), Value(224.0), Value(202.0)}), K_71640, T5_71643); const Value t156708 = listOf(({ const Value t156707[] = {get(K_71640, NM(144), SITE(105505)), get(i_71641, NM(77), SITE(105506))}; call(G.bandsOf_610, undefined, t156707, uint32_t(2)); })); Value c0_71667 = element(t156708, 0.0); Value c1_71668 = element(t156708, 1.0);
for (Walk t156709(listed({Value((-11.5)), Value(11.5)})); t156709.next();) { Value a2_71671 = t156709.now();
{
(void)({ const Value t156710 = P15_71646; ({ const Value t156711[] = {Value((num(a2_71671) - 0.3)), Value(0.0), Value(0.6), Value(y_71648), w_71666}; invoke(t156710, NM(107), SITE(105507), t156711, uint32_t(5)); }); });
(void)({ const Value t156712 = P15_71646; ({ const Value t156713[] = {Value((num(a2_71671) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f11590(c0_71667, K_71640, T5_71643), Value(false)}; invoke(t156712, NM(107), SITE(105508), t156713, uint32_t(6)); }); });
}
}
(void)f11592(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_71650, B13_71642, y_71648, F6_71647, K_71640, T5_71643, L3_71651);
(void)({ const Value t156714 = P15_71646; ({ const Value t156715[] = {Value((-13.5)), Value((y_71648 - 0.1)), Value(27.0), Value(1.35), w_71666}; invoke(t156714, NM(107), SITE(105509), t156715, uint32_t(5)); }); });
(void)({ const Value t156716 = P15_71646; ({ const Value t156717[] = {Value((-13.5)), Value((y_71648 - 0.1)), Value(27.0), Value(0.26), f11590(c0_71667, K_71640, T5_71643), Value(false)}; invoke(t156716, NM(107), SITE(105510), t156717, uint32_t(6)); }); });
(void)({ const Value t156718 = P15_71646; ({ const Value t156719[] = {Value((-13.5)), Value((y_71648 + 1.07)), Value(27.0), Value(0.18), f11590(c1_71668, K_71640, T5_71643), Value(false)}; invoke(t156718, NM(107), SITE(105511), t156719, uint32_t(6)); }); });
Value fuel2_71669 = ({ const Value t156721 = ({ const Value t156720[] = {get(K_71640, NM(144), SITE(105512)), get(i_71641, NM(77), SITE(105513)), TX(40)}; call(G.wordAt_307, undefined, t156720, uint32_t(3)); }); truthy(t156721) ? t156721 : TX(8100); }); double wd_71670 = Jmax(5.0, ((num(({ const Value t156722[] = {fuel2_71669}; call(G.wideOf_315, undefined, t156722, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_71672 = 0.0;
for (; (e_71672 < 18.0); (e_71672 = (e_71672 + 1.0))) {
{
double a2_71673 = ((-13.5) + (1.5 * e_71672));
if ((std::fabs((a2_71673 + 0.75)) > ((wd_71670 / 2.0) + 0.6))) {
(void)({ const Value t156724 = P15_71646; ({ const Value t156725[] = {listed({listed({Value(a2_71673), Value((y_71648 + 0.28))}), listed({Value((a2_71673 + 0.75)), Value((y_71648 + 0.98))}), listed({Value((a2_71673 + 1.5)), Value((y_71648 + 0.28))})}), f11590(({ Value t156726 = listed({c1_71668, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_71667}); element(t156726, Jmod(e_71672, 3.0)); }), K_71640, T5_71643), Value(false)}; invoke(t156724, NM(260), SITE(105514), t156725, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t156727 = P15_71646; ({ const Value t156728[] = {Value(((-wd_71670) / 2.0)), Value((y_71648 + 0.28)), Value(wd_71670), Value(0.94), w_71666}; invoke(t156727, NM(107), SITE(105515), t156728, uint32_t(5)); }); });
(void)({ const Value t156729 = P15_71646; ({ const Value t156730[] = {fuel2_71669, Value(0.0), Value((y_71648 + 0.5)), ({ const Value t156731[] = {fuel2_71669, Value((wd_71670 - 0.8)), Value(0.72)}; call(G.fitOf_316, undefined, t156731, uint32_t(3)); }), ({ const Value t156732 = K_71640; ({ const Value t156733[] = {({ const Value t156734 = K_71640; ({ const Value t156735[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM12_2341, Value((0.5 * num(get(L3_71651, NM(218), SITE(105516)))))}; invoke(t156734, NM(249), SITE(105517), t156735, uint32_t(3)); }); }), Value(0.96)}; invoke(t156732, NM(248), SITE(105518), t156733, uint32_t(2)); }); })}; invoke(t156729, NM(37), SITE(105519), t156730, uint32_t(5)); }); });
}
}
}
if (less(get(L3_71651, NM(218), SITE(105520)), Value(0.01), 1)) {
for (Walk t156736(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t156736.next();) { Value a2_71674 = t156736.now();
(void)({ const Value t156737[] = {K_71640, ({ const Value t156738 = P15_71646; ({ const Value t156739[] = {a2_71674}; invoke(t156738, NM(108), SITE(105521), t156739, uint32_t(1)); }); }), ({ const Value t156740 = P15_71646; ({ const Value t156741[] = {Value((y_71648 - 0.3))}; invoke(t156740, NM(256), SITE(105522), t156741, uint32_t(1)); }); }), Value((5.0 * num(get(B13_71642, NM(250), SITE(105523))))), G.WARM12_2341, Value((0.34 * num(get(L3_71651, NM(218), SITE(105524)))))}; call(G.glow2_2082, undefined, t156737, uint32_t(6)); });
}
}
return undefined;
}
// pot2 75088
Value f11661(double x_71877, double y_71878, double w_71879, Value q2_71880, Value P15_71873, Value mat5_71874) { 
return ({ const Value t157352 = P15_71873; ({ const Value t157353[] = {listed({listed({Value((x_71877 - (w_71879 * 0.24))), Value(y_71878)}), listed({Value((x_71877 - (w_71879 * 0.5))), Value((y_71878 + (w_71879 * 0.36)))}), listed({Value((x_71877 - (w_71879 * 0.36))), Value((y_71878 + (w_71879 * 0.74)))}), listed({Value((x_71877 - (w_71879 * 0.2))), Value((y_71878 + (w_71879 * 0.84)))}), listed({Value((x_71877 - (w_71879 * 0.27))), Value((y_71878 + (w_71879 * 0.95)))}), listed({Value((x_71877 + (w_71879 * 0.27))), Value((y_71878 + (w_71879 * 0.95)))}), listed({Value((x_71877 + (w_71879 * 0.2))), Value((y_71878 + (w_71879 * 0.84)))}), listed({Value((x_71877 + (w_71879 * 0.36))), Value((y_71878 + (w_71879 * 0.74)))}), listed({Value((x_71877 + (w_71879 * 0.5))), Value((y_71878 + (w_71879 * 0.36)))}), listed({Value((x_71877 + (w_71879 * 0.24))), Value(y_71878)})}), ({ const Value t157354[] = {q2_71880}; call(mat5_71874, undefined, t157354, uint32_t(1)); })}; invoke(t157352, NM(260), SITE(105909), t157353, uint32_t(2)); }); });
}
// Y 75394
double f11700(Value b_72002, Value y_71994, Value m3_71995) { 
return (num(y_71994) - (num(b_72002) * num(m3_71995)));
}
Value w11700(const Call& c) { (void)c; const Value y_71994 = c.fn->held_()[0]; const Value m3_71995 = c.fn->held_()[1]; return Value(f11700(c[0], y_71994, m3_71995)); }
// tusam 75739
Value w11751(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158171[] = {Value(6.0), ({ const Value t158172[] = {Value(function(w11752, "", 1, {}, 2))}; call(G.mid3_2458, undefined, t158172, uint32_t(1)); })}; call(G.set7_2437, undefined, t158171, uint32_t(2)); });
}
// stall 77171
Value w11825(const Call& c) { Globals& G = *now_; (void)c;     Value K_72882 = c[0]; Value q2_72883 = c[1]; Value T5_72884 = c[2]; 
const Value t160035 = T5_72884; needObject(t160035); Value r_72885 = get(t160035, NM(152), SITE(107509)); Value m3_72886 = get(t160035, NM(250), SITE(107510)); Value P15_72887 = ({ const Value t160036[] = {K_72882, get(T5_72884, NM(7), SITE(107511)), get(T5_72884, NM(8), SITE(107512)), m3_72886, get(T5_72884, NM(254), SITE(107513))}; call(G.pen5_2429, undefined, t160036, uint32_t(5)); }); Value f3_72888 = get(T5_72884, NM(176), SITE(107514)); const Value t160037 = K_72882; needObject(t160037); Value L3_72889 = get(t160037, NM(186), SITE(107515)); Value blue2_72890 = (less(({ const Value t160038[] = {Value(1.0)}; call(r_72885, undefined, t160038, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t160039 = T5_72884; ({ const Value t160040[] = {get(T5_72884, NM(7), SITE(107516)), get(T5_72884, NM(8), SITE(107517)), Value(2.0)}; invoke(t160039, NM(330), SITE(107518), t160040, uint32_t(3)); }); });
(void)({ const double t160041 = 0.9; set(get(K_72882, NM(154), SITE(107519)), NM(177), Value(t160041), SITE(107520)); t160041; });
(void)({ const Value t160042 = P15_72887; ({ const Value t160043[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t160044[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_72888, undefined, t160044, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_72886))))}; invoke(t160042, NM(261), SITE(107521), t160043, uint32_t(3)); }); });
(void)({ const Value t160045[] = {K_72882, P15_72887, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t160046[] = {blue2_72890}; call(f3_72888, undefined, t160046, uint32_t(1)); })}; call(G.tarp2_2488, undefined, t160045, uint32_t(6)); });
(void)({ const Value t160047 = K_72882; ({ const Value t160048[] = {add(get(q2_72883, NM(77), SITE(107522)), Value(0.4)), add(get(q2_72883, NM(133), SITE(107523)), Value(0.4)), ({ Obj* t160049 = object(3); copyInto(t160049, ({ const Value t160050 = K_72882; ({ const Value t160051[] = {get(q2_72883, NM(135), SITE(107524))}; invoke(t160050, NM(368), SITE(107525), t160051, uint32_t(1)); }); })); t160049->put(NM(138), TX(65)); t160049->put(NM(139), Value((-1.0))); Value{t160049}; })}; invoke(t160047, NM(151), SITE(107526), t160048, uint32_t(3)); }); });
if (equal(({ const Value t160052[] = {get(K_72882, NM(144), SITE(107527)), get(q2_72883, NM(77), SITE(107528))}; call(G.peopleAt_302, undefined, t160052, uint32_t(2)); }), TX(874))) {
(void)({ const Value t160053[] = {K_72882, ({ const Value t160054 = K_72882; ({ const Value t160055[] = {add(get(q2_72883, NM(77), SITE(107529)), Value(0.4)), add(get(q2_72883, NM(133), SITE(107530)), Value(0.4))}; invoke(t160054, NM(311), SITE(107531), t160055, uint32_t(2)); }); }), get(T5_72884, NM(8), SITE(107532)), m3_72886, Value(1.74), Value(0.27)}; call(G.cone4_2474, undefined, t160053, uint32_t(6)); });
}
(void)({ const Value t160056 = P15_72887; ({ const Value t160057[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t160058[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_72888, undefined, t160058, uint32_t(1)); })}; invoke(t160056, NM(107), SITE(107533), t160057, uint32_t(5)); }); });
{ double j_72891 = 0.0;
for (; (j_72891 < 4.0); (j_72891 = (j_72891 + 1.0))) {
for (Walk t160060(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t160060.next();) { const Value t160061 = listOf(t160060.now()); Value a2_72892 = element(t160061, 0.0); Value b_72893 = element(t160061, 1.0);
(void)({ const Value t160062 = P15_72887; ({ const Value t160063[] = {add(Value(((-1.55) + (j_72891 * 0.8))), a2_72892), add(Value(0.84), b_72893), Value(0.1), ({ const Value t160064[] = {({ Value t160066 = G.FRUIT3_2486; element(t160066, Jmod(num(({ double t160065 = j_72891; add(Value(t160065), get(q2_72883, NM(135), SITE(107534))); })), 5.0)); })}; call(f3_72888, undefined, t160064, uint32_t(1)); }), Value(less(m3_72886, Value(14.0), 1))}; invoke(t160062, NM(246), SITE(107535), t160063, uint32_t(5)); }); });
}
} }
if (less(({ const Value t160067[] = {Value(2.0)}; call(r_72885, undefined, t160067, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_72894 = 0.0;
for (; (e_72894 < 5.0); (e_72894 = (e_72894 + 1.0))) {
(void)({ const Value t160069 = P15_72887; ({ const Value t160070[] = {Value(((-2.7) + (e_72894 * 0.2))), Value((0.16 + (double(i32(e_72894) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t160071[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_72888, undefined, t160071, uint32_t(1)); }), Value(less(m3_72886, Value(14.0), 1))}; invoke(t160069, NM(246), SITE(107536), t160070, uint32_t(5)); }); });
} }
}
if (less(get(L3_72889, NM(218), SITE(107537)), Value(0.01), 1)) {
(void)({ const Value t160072[] = {K_72882, P15_72887, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM14_2420, Value(1.0), Value(1.8)}; call(G.lampRow_2484, undefined, t160072, uint32_t(6)); });
}
if (less(({ const Value t160073[] = {Value(3.0)}; call(r_72885, undefined, t160073, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t160074[] = {K_72882, add(get(q2_72883, NM(77), SITE(107538)), Value(3.6)), get(q2_72883, NM(133), SITE(107539)), get(q2_72883, NM(135), SITE(107540))}; call(G.scoot_2491, undefined, t160074, uint32_t(4)); });
}
return undefined;
}
// islandferry 78876
Value w11913(const Call& c) { Globals& G = *now_; (void)c;     Value K_73558 = c[0]; Value i_73559 = c[1]; Value T5_73560 = c[2]; 
const Value t161893 = T5_73560; needObject(t161893); Value r_73561 = get(t161893, NM(152), SITE(108775)); const Value t161897 = listOf(({ const Value t161894[] = {({ Value t161896 = get(K_73558, NM(148), SITE(108776)); add(t161896, Value((400.0 * num(({ const Value t161895[] = {Value(2.0)}; call(r_73561, undefined, t161895, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2227, undefined, t161894, uint32_t(4)); })); Value u_73562 = element(t161897, 0.0); Value off3_73563 = element(t161897, 1.0); Value h4_73564 = element(t161897, 2.0); Value z_73565 = add(get(i_73559, NM(133), SITE(108777)), off3_73563); double m3_73566 = ({ Value t161898 = get(K_73558, NM(196), SITE(108778)); (num(t161898) / num(add(z_73565, get(K_73558, NM(300), SITE(108779))))); }); Value x_73567 = ({ const Value t161899 = K_73558; ({ const Value t161900[] = {add(get(i_73559, NM(77), SITE(108780)), u_73562), z_73565}; invoke(t161899, NM(311), SITE(108781), t161900, uint32_t(2)); }); }); Value y_73568 = ({ const Value t161901 = K_73558; ({ const Value t161902[] = {Value(0.0), z_73565}; invoke(t161901, NM(312), SITE(108782), t161902, uint32_t(2)); }); }); Value P15_73569 = ({ const Value t161903[] = {K_73558, x_73567, y_73568, Value(m3_73566), get(T5_73560, NM(48), SITE(108783)), ({ const Value t161904[] = {h4_73564, Value(0.28)}; call(G.broad_2229, undefined, t161904, uint32_t(2)); })}; call(G.pen5_2429, undefined, t161903, uint32_t(6)); }); const Value t161905 = K_73558; needObject(t161905); Value c2_73570 = get(t161905, NM(154), SITE(108784)); Value L3_73571 = get(t161905, NM(186), SITE(108785));
if ((less(x_73567, Value((num(get(get(K_73558, NM(107), SITE(108786)), NM(7), SITE(108787))) - (30.0 * m3_73566))), 0) || less(x_73567, add(get(K_73558, NM(315), SITE(108788)), Value((30.0 * m3_73566))), 1))) {
return undefined;
}
(void)({ const Value t161906 = c2_73570; invoke(t161906, NM(31), SITE(108789), nullptr, uint32_t(0)); });
(void)({ const double t161907 = 0.9; set(c2_73570, NM(177), Value(t161907), SITE(108790)); t161907; });
(void)({ const Value t161908[] = {K_73558, x_73567, y_73568, Value((34.0 * m3_73566)), Value((2.6 * m3_73566)), Value(0.24)}; call(G.mirrorOf_2481, undefined, t161908, uint32_t(6)); });
(void)({ const Value t161909 = P15_73569; ({ const Value t161910[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t161911 = T5_73560; ({ const Value t161912[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t161911, NM(255), SITE(108791), t161912, uint32_t(1)); }); })}; invoke(t161909, NM(501), SITE(108792), t161910, uint32_t(2)); }); });
(void)({ const Value t161913 = P15_73569; ({ const Value t161914[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t161915 = T5_73560; ({ const Value t161916[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t161915, NM(255), SITE(108793), t161916, uint32_t(1)); }); })}; invoke(t161913, NM(107), SITE(108794), t161914, uint32_t(5)); }); });
(void)({ const Value t161917 = P15_73569; ({ const Value t161918[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t161919 = T5_73560; ({ const Value t161920[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t161919, NM(255), SITE(108795), t161920, uint32_t(1)); }); })}; invoke(t161917, NM(107), SITE(108796), t161918, uint32_t(5)); }); });
(void)({ const Value t161921 = P15_73569; ({ const Value t161922[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t161923 = T5_73560; ({ const Value t161924[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t161923, NM(255), SITE(108797), t161924, uint32_t(1)); }); })}; invoke(t161921, NM(260), SITE(108798), t161922, uint32_t(2)); }); });
(void)({ const Value t161925 = P15_73569; ({ const Value t161926[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t161927 = T5_73560; ({ const Value t161928[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t161927, NM(255), SITE(108799), t161928, uint32_t(1)); }); })}; invoke(t161925, NM(107), SITE(108800), t161926, uint32_t(5)); }); });
{ double e_73572 = 0.0;
for (; (e_73572 < 10.0); (e_73572 = (e_73572 + 1.0))) {
{
(void)({ const Value t161930 = P15_73569; ({ const Value t161931[] = {Value(((-14.0) + (e_73572 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t161932[] = {K_73558, ({ const Value t161933[] = {Value((20.0 + e_73572))}; call(r_73561, undefined, t161933, uint32_t(1)); })}; call(G.pane3_2428, undefined, t161932, uint32_t(2)); }), Value(false)}; invoke(t161930, NM(107), SITE(108801), t161931, uint32_t(6)); }); });
if ((e_73572 < 8.0)) {
(void)({ const Value t161934 = P15_73569; ({ const Value t161935[] = {Value(((-12.4) + (e_73572 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t161936[] = {K_73558, ({ const Value t161937[] = {Value((30.0 + e_73572))}; call(r_73561, undefined, t161937, uint32_t(1)); })}; call(G.pane3_2428, undefined, t161936, uint32_t(2)); }), Value(false)}; invoke(t161934, NM(107), SITE(108802), t161935, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t161938 = P15_73569; ({ const Value t161939[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t161940 = T5_73560; ({ const Value t161941[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t161940, NM(255), SITE(108803), t161941, uint32_t(1)); }); })}; invoke(t161938, NM(107), SITE(108804), t161939, uint32_t(5)); }); });
(void)({ const Value t161942 = P15_73569; ({ const Value t161943[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T5_73560, NM(48), SITE(108805)), Value(0.9)}; invoke(t161942, NM(261), SITE(108806), t161943, uint32_t(3)); }); });
{ double e_73573 = 0.0;
for (; (e_73573 < 4.0); (e_73573 = (e_73573 + 1.0))) {
{
Value v_73574 = ({ Value t161945 = get(K_73558, NM(148), SITE(108807)); f60(t161945, 0.16, e_73573, Value(4.0), undefined); });
(void)({ Value t161952 = ({ const Value t161946 = P15_73569; ({ const Value t161947[] = {Value(((-7.0) - (num(v_73574) * 9.0)))}; invoke(t161946, NM(108), SITE(108808), t161947, uint32_t(1)); }); }); Value t161953 = ({ const Value t161948 = P15_73569; ({ const Value t161949[] = {Value((10.6 + (num(v_73574) * 3.0)))}; invoke(t161948, NM(256), SITE(108809), t161949, uint32_t(1)); }); }); double t161954 = ((0.5 + (1.8 * num(v_73574))) * m3_73566); Value t161955 = ({ const Value t161950 = K_73558; ({ const Value t161951[] = {get(L3_73571, NM(289), SITE(108810)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t161950, NM(249), SITE(108811), t161951, uint32_t(3)); }); }); double t161956 = (0.4 * (1.0 - num(v_73574))); f68(c2_73570, t161952, t161953, t161954, t161955, Value(t161956), Value(e_73573)); });
}
} }
(void)({ const Value t161957 = P15_73569; ({ const Value t161958[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t161959 = K_73558; ({ const Value t161960[] = {({ const Value t161961 = K_73558; ({ const Value t161962[] = {get(L3_73571, NM(48), SITE(108812)), G.WHITE14_2500, Value((0.4 * num(get(L3_73571, NM(278), SITE(108813)))))}; invoke(t161961, NM(249), SITE(108814), t161962, uint32_t(3)); }); }), Value(0.5)}; invoke(t161959, NM(248), SITE(108815), t161960, uint32_t(2)); }); }), Value(1.0)}; invoke(t161957, NM(261), SITE(108816), t161958, uint32_t(3)); }); });
if (less(get(L3_73571, NM(218), SITE(108817)), Value(0.01), 1)) {
{
(void)({ const Value t161963[] = {K_73558, P15_73569, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM15_2501, Value(1.0), Value(2.4)}; call(G.lampRow_2484, undefined, t161963, uint32_t(6)); });
}
}
(void)({ const Value t161964 = c2_73570; invoke(t161964, NM(38), SITE(108818), nullptr, uint32_t(0)); });
return undefined;
}
// function 79334
Value w11957(const Call& c) { (void)c;   Box* a2_73914 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_73916 = num(c.fn->held_()[1]); const double up6_73917 = num(c.fn->held_()[2]);  Value __73921 = c[0]; Value e_73922 = c[1]; 
return listed({listed({({ Value t163029 = add(a2_73914->v, Value(0.3)); add(t163029, Value(((num(e_73922) * (w_73916 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t163030 = add(a2_73914->v, Value(0.3)); add(t163030, Value(((num(e_73922) * (w_73916 - 0.6)) / 5.0))); }), Value(up6_73917)})});
}
// function 79868
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74275 = c[0]; 
return ({ const Value t164019[] = {add(s2_74275, Value(40.0))}; call(G.palm4_2445, undefined, t164019, uint32_t(1)); });
}
// function 80606
Value w12045(const Call& c) { (void)c;   const Value K_74553 = c.fn->held_()[0]; const Value i_74554 = c.fn->held_()[1];   
{ double e_74566 = 0.0;
for (; (e_74566 < 3.0); (e_74566 = (e_74566 + 1.0))) {
(void)({ Value t164757 = ({ Value t164755 = add(get(i_74554, NM(77), SITE(110461)), Value(27.0)); add(t164755, Value((e_74566 * 1.3))); }); double t164758 = (num(get(i_74554, NM(133), SITE(110462))) - 1.6); Value t164759 = ({ Value t164756 = get(i_74554, NM(131), SITE(110463)); add(t164756, Value(e_74566)); }); f2985(K_74553, t164757, Value(t164758), t164759, (truthy(double(i32(e_74566) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// function 80747
Value w12059(const Call& c) { (void)c;     Value __74681 = c[0]; Value e_74682 = c[1]; 
return listed({Value(((-20.5) + (num(e_74682) * 6.6))), Value(2.2)});
}
// function 80999
Value w12084(const Call& c) { (void)c;     Value a2_74858 = c[0]; 
return listed({listed({a2_74858, Value(0.0)}), listed({a2_74858, Value(2.5)})});
}
// soup 82660
Value w12195(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75282 = c[0]; 
const Value t166571 = S37_75282; needObject(t166571); Value P15_75283 = get(t166571, NM(663), SITE(111527)); Value mat5_75284 = get(t166571, NM(255), SITE(111528)); Value K_75285 = get(t166571, NM(1016), SITE(111529));
(void)({ const Value t166572[] = {S37_75282, Value((-1.2)), ({ const Value t166573 = S37_75282; ({ const Value t166574[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t166573, NM(946), SITE(111530), t166574, uint32_t(2)); }); }), made(SHAPE(240), {Value(2.5)})}; call(G.sunshade_6628, undefined, t166572, uint32_t(4)); });
(void)({ const Value t166575[] = {S37_75282, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2613, undefined, t166575, uint32_t(4)); });
(void)({ const Value t166576 = P15_75283; ({ const Value t166577[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t166578 = K_75285; ({ const Value t166579[] = {({ const Value t166580 = K_75285; ({ const Value t166581[] = {({ const Value t166582 = get(K_75285, NM(186), SITE(111531)); ({ const Value t166583[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t166582, NM(282), SITE(111532), t166583, uint32_t(1)); }); }), G.WARM13_2389, Value(({ double t166584 = (0.7 * num(get(S37_75282, NM(219), SITE(111533)))); (t166584 * num(get(S37_75282, NM(951), SITE(111534)))); }))}; invoke(t166580, NM(249), SITE(111535), t166581, uint32_t(3)); }); }), Value(0.7)}; invoke(t166578, NM(248), SITE(111536), t166579, uint32_t(2)); }); })}; invoke(t166576, NM(107), SITE(111537), t166577, uint32_t(5)); }); });
(void)({ const Value t166585 = P15_75283; ({ const Value t166586[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t166587[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_75284, undefined, t166587, uint32_t(1)); })}; invoke(t166585, NM(260), SITE(111538), t166586, uint32_t(2)); }); });
(void)({ const Value t166588 = S37_75282; ({ const Value t166589[] = {Value(function(w12196, "", 0, {S37_75282}, 2))}; invoke(t166588, NM(1064), SITE(111539), t166589, uint32_t(1)); }); });
(void)f2782(S37_75282, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t166590 = S37_75282; ({ const Value t166591[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t166590, NM(1572), SITE(111540), t166591, uint32_t(3)); }); });
return undefined;
}
// day12 83110
Value w12260(const Call& c) { (void)c;     Value e_75517 = c[0]; 
return Value(less(get(e_75517, NM(218), SITE(111928)), Value(0.6), 0));
}
// citrustower 85123
Value w12402(const Call& c) { Globals& G = *now_; (void)c;     Value K_76230 = c[0]; Value i_76231 = c[1]; Value T5_76232 = c[2]; 
Value P15_76233 = ({ const Value t169149[] = {K_76230, i_76231, T5_76232}; call(G.begin_2673, undefined, t169149, uint32_t(3)); }); Value q2_76234 = ({ const Value t169150 = T5_76232; ({ const Value t169151[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t169150, NM(255), SITE(112988), t169151, uint32_t(1)); }); });
(void)({ const Value t169152 = P15_76233; ({ const Value t169153[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t169154 = T5_76232; ({ const Value t169155[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t169154, NM(255), SITE(112989), t169155, uint32_t(1)); }); })}; invoke(t169152, NM(107), SITE(112990), t169153, uint32_t(5)); }); });
(void)({ const Value t169156 = P15_76233; ({ const Value t169157[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_76234}; invoke(t169156, NM(107), SITE(112991), t169157, uint32_t(5)); }); });
(void)({ const Value t169158 = P15_76233; ({ const Value t169159[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t169160 = T5_76232; ({ const Value t169161[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t169160, NM(255), SITE(112992), t169161, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_76233, NM(250), SITE(112993))))))}; invoke(t169158, NM(261), SITE(112994), t169159, uint32_t(3)); }); });
(void)({ const Value t169162 = P15_76233; ({ const Value t169163[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t169164 = T5_76232; ({ const Value t169165[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t169164, NM(255), SITE(112995), t169165, uint32_t(1)); }); })}; invoke(t169162, NM(107), SITE(112996), t169163, uint32_t(5)); }); });
(void)({ const Value t169166 = P15_76233; ({ const Value t169167[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_76234}; invoke(t169166, NM(107), SITE(112997), t169167, uint32_t(5)); }); });
(void)({ const Value t169168 = P15_76233; ({ const Value t169169[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t169168, NM(261), SITE(112998), t169169, uint32_t(1)); }); });
(void)({ const Value t169170[] = {K_76230, P15_76233, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_76230, NM(148), SITE(112999))) * 2.0)))))}; call(G.lampRow_2484, undefined, t169170, uint32_t(5)); });
(void)({ const Value t169171[] = {K_76230, P15_76233, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM17_2663}; call(G.lampRow_2484, undefined, t169171, uint32_t(4)); });
return undefined;
}
// balloons 85160
Value w12405(const Call& c) { Globals& G = *now_; (void)c;     Value K_76249 = c[0]; Value i_76250 = c[1]; Value T5_76251 = c[2]; 
const Value t169232 = K_76249; needObject(t169232); Value c2_76252 = get(t169232, NM(154), SITE(113038)); Value time_76253 = get(t169232, NM(148), SITE(113039)); Value L3_76254 = get(t169232, NM(186), SITE(113040)); double a2_76255 = ({ double t169236 = ({ Value t169235 = ({ const Value t169233[] = {Value(Jmod(num(get(get(K_76249, NM(146), SITE(113041)), NM(147), SITE(113042))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_227, undefined, t169233, uint32_t(3)); }); (num(t169235) * (1.0 - num(({ const Value t169234[] = {Value(Jmod(num(get(get(K_76249, NM(146), SITE(113043)), NM(147), SITE(113044))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_227, undefined, t169234, uint32_t(3)); })))); }); (t169236 * ((less(get(get(K_76249, NM(145), SITE(113045)), NM(334), SITE(113046)), Value(7.0), 0) && less(get(get(K_76249, NM(145), SITE(113047)), NM(128), SITE(113048)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_76255 < 0.02)) {
return undefined;
}
(void)({ const Value t169237 = c2_76252; invoke(t169237, NM(31), SITE(113049), nullptr, uint32_t(0)); });
(void)({ const double t169238 = a2_76255; set(c2_76252, NM(45), Value(t169238), SITE(113050)); t169238; });
{ Box* j_76256 = box(Value(0.0));
for (bool t169239 = false;; t169239 = true) { if (t169239) { j_76256 = box(j_76256->v); (j_76256->v = Value((num(j_76256->v) + 1.0)));
 } if (!less(j_76256->v, Value(4.0), 0)) break;
{
double z_76258 = ({ Value t169240 = get(i_76250, NM(133), SITE(113051)); (num(t169240) * (0.8 + (0.6 * num(f12406(1.0, i_76250, j_76256))))); }); double m3_76259 = ({ Value t169241 = get(K_76249, NM(196), SITE(113052)); (num(t169241) / num(add(Value(z_76258), get(K_76249, NM(300), SITE(113053))))); }); Value P15_76260 = ({ const Value t169242[] = {K_76249, ({ const Value t169243 = K_76249; ({ const Value t169244[] = {({ Value t169246 = ({ Value t169245 = get(i_76250, NM(77), SITE(113054)); add(t169245, Value(((num(j_76256->v) - 1.5) * 90.0))); }); add(t169246, Value((40.0 * num(f12406(2.0, i_76250, j_76256))))); }), Value(z_76258)}; invoke(t169243, NM(311), SITE(113055), t169244, uint32_t(2)); }); }), Value(({ Value t169254 = add(get(get(K_76249, NM(107), SITE(113056)), NM(8), SITE(113057)), Value(116.0)); Jmax(num(t169254), ({ Value t169253 = ({ const Value t169247 = K_76249; ({ const Value t169248[] = {({ const Value t169249 = get(K_76249, NM(144), SITE(113058)); ({ const Value t169250[] = {get(i_76250, NM(77), SITE(113059))}; invoke(t169249, NM(40), SITE(113060), t169250, uint32_t(1)); }); }), Value(z_76258)}; invoke(t169247, NM(312), SITE(113061), t169248, uint32_t(2)); }); }); (num(t169253) - (({ double t169252 = (20.0 + (60.0 * num(f12406(3.0, i_76250, j_76256)))); (t169252 + (4.0 * std::sin(num(({ double t169251 = (num(time_76253) * 0.05); add(Value(t169251), j_76256->v); }))))); }) * m3_76259)); })); })), Value((Jmax(m3_76259, 0.5) * 1.2)), get(T5_76251, NM(48), SITE(113062))}; call(G.pen5_2429, undefined, t169242, uint32_t(5)); }); Value cols2_76261 = listed({({ Value t169256 = G.SHADE_2669; element(t169256, Jmod(num(({ Value t169255 = j_76256->v; add(t169255, get(i_76250, NM(131), SITE(113063))); })), 6.0)); }), ({ Value t169258 = G.SHADE_2669; element(t169258, Jmod(num(({ double t169257 = ((num(j_76256->v) * 2.0) + 3.0); add(Value(t169257), get(i_76250, NM(131), SITE(113064))); })), 6.0)); })});
(void)({ const double t169259 = 0.8; set(c2_76252, NM(177), Value(t169259), SITE(113065)); t169259; });
{ double e_76264 = 0.0;
for (; (e_76264 < 6.0); (e_76264 = (e_76264 + 1.0))) {
{

(void)({ const Value t169261 = P15_76260; ({ const Value t169262[] = {listed({listed({Value((f12407(e_76264) * 0.16)), Value(0.0)}), listed({Value(f12407(e_76264)), Value(6.0), Value(f12407(e_76264)), Value(12.0)}), listed({Value(f12407(e_76264)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f12407((e_76264 + 1.0))), Value(20.0), Value(f12407((e_76264 + 1.0))), Value(12.0)}), listed({Value(f12407((e_76264 + 1.0))), Value(6.0), Value((f12407((e_76264 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t169263 = T5_76251; ({ const Value t169264[] = {element(cols2_76261, double(i32(e_76264) & i32(1.0)))}; invoke(t169263, NM(255), SITE(113066), t169264, uint32_t(1)); }); }), Value(false)}; invoke(t169261, NM(501), SITE(113067), t169262, uint32_t(3)); }); });
}
} }
(void)({ const Value t169265 = P15_76260; ({ const Value t169266[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t169265, NM(501), SITE(113068), t169266, uint32_t(2)); }); });
(void)({ const Value t169267 = P15_76260; ({ const Value t169268[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t169269 = T5_76251; ({ const Value t169270[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t169269, NM(255), SITE(113069), t169270, uint32_t(1)); }); })}; invoke(t169267, NM(107), SITE(113070), t169268, uint32_t(5)); }); });
(void)({ const Value t169271 = P15_76260; ({ const Value t169272[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t169271, NM(261), SITE(113071), t169272, uint32_t(1)); }); });
double fire4_76262 = ((std::sin(({ double t169273 = (num(time_76253) * 0.7); (t169273 + (num(j_76256->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_76262)) {
(void)({ const Value t169274[] = {K_76249, ({ const Value t169275 = P15_76260; ({ const Value t169276[] = {Value(0.0)}; invoke(t169275, NM(108), SITE(113072), t169276, uint32_t(1)); }); }), ({ const Value t169277 = P15_76260; ({ const Value t169278[] = {Value(3.0)}; invoke(t169277, NM(256), SITE(113073), t169278, uint32_t(1)); }); }), Value((12.0 * num(get(P15_76260, NM(250), SITE(113074))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_76254, NM(218), SITE(113075))))))}; call(G.glow3_2430, undefined, t169274, uint32_t(6)); });
}
}
} }
(void)({ const Value t169279 = c2_76252; invoke(t169279, NM(38), SITE(113076), nullptr, uint32_t(0)); });
return undefined;
}
// pickers 85901
Value w12481(const Call& c) { Globals& G = *now_; (void)c;     Value K_76821 = c[0]; Value q2_76822 = c[1]; Value T5_76823 = c[2]; 
Value P15_76824 = ({ const Value t170882[] = {K_76821, T5_76823}; call(G.small6_2674, undefined, t170882, uint32_t(2)); }); Value f3_76825 = get(T5_76823, NM(176), SITE(114100));
(void)({ const Value t170883 = P15_76824; ({ const Value t170884[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t170885[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_76825, undefined, t170885, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_76824, NM(250), SITE(114101))))))}; invoke(t170883, NM(261), SITE(114102), t170884, uint32_t(3)); }); });
(void)({ const Value t170886 = P15_76824; ({ const Value t170887[] = {({ const Value t170888[] = {get(q2_76822, NM(135), SITE(114103)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2443, undefined, t170888, uint32_t(7)); }), ({ const Value t170889[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_76825, undefined, t170889, uint32_t(1)); })}; invoke(t170886, NM(260), SITE(114104), t170887, uint32_t(2)); }); });
{ double e_76826 = 0.0;
for (; (e_76826 < 11.0); (e_76826 = (e_76826 + 1.0))) {
(void)({ const Value t170891 = P15_76824; ({ const Value t170892[] = {Value((1.4 + ({ double t170893 = (1.5 * std::cos((e_76826 * 2.4))); (t170893 * std::sqrt(((e_76826 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t170894 = (1.35 * std::sin((e_76826 * 2.4))); (t170894 * std::sqrt(((e_76826 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t170895[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_76825, undefined, t170895, uint32_t(1)); }), Value(false)}; invoke(t170891, NM(246), SITE(114105), t170892, uint32_t(5)); }); });
} }
(void)({ const Value t170896 = P15_76824; ({ const Value t170897[] = {({ Arr* t170898 = array(3); t170898->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t170898->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t170898, ({ const Value t170899 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t170900[] = {Value(function(w12482, "", 1, {}, 2))}; invoke(t170899, NM(16), SITE(114106), t170900, uint32_t(1)); }); })); Value{t170898}; }), ({ const Value t170901[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_76825, undefined, t170901, uint32_t(1)); }), Value(1.3)}; invoke(t170896, NM(261), SITE(114107), t170897, uint32_t(3)); }); });
(void)({ const Value t170902 = K_76821; ({ const Value t170903[] = {Value((num(get(q2_76822, NM(77), SITE(114108))) - 2.0)), get(q2_76822, NM(133), SITE(114109)), ({ Obj* t170904 = object(7); copyInto(t170904, ({ const Value t170905 = K_76821; ({ const Value t170906[] = {get(q2_76822, NM(135), SITE(114110))}; invoke(t170905, NM(368), SITE(114111), t170906, uint32_t(1)); }); })); t170904->put(NM(98), Value(2.0)); t170904->put(NM(99), TX(8085)); t170904->put(NM(138), TX(666)); t170904->put(NM(148), get(K_76821, NM(148), SITE(114112))); t170904->put(NM(57), TX(76)); t170904->put(NM(163), TX(8085)); Value{t170904}; })}; invoke(t170902, NM(151), SITE(114113), t170903, uint32_t(3)); }); });
(void)({ const Value t170907 = K_76821; ({ const Value t170908[] = {add(get(q2_76822, NM(77), SITE(114114)), Value(3.4)), get(q2_76822, NM(133), SITE(114115)), ({ Obj* t170909 = object(3); copyInto(t170909, ({ const Value t170910 = K_76821; ({ const Value t170911[] = {add(get(q2_76822, NM(135), SITE(114116)), Value(2.0))}; invoke(t170910, NM(368), SITE(114117), t170911, uint32_t(1)); }); })); t170909->put(NM(98), Value(2.0)); t170909->put(NM(99), TX(8085)); Value{t170909}; })}; invoke(t170907, NM(151), SITE(114118), t170908, uint32_t(3)); }); });
{ double j_76828 = 0.0;
for (; (j_76828 < 3.0); (j_76828 = (j_76828 + 1.0))) {
{
(void)({ const Value t170913 = P15_76824; ({ const Value t170914[] = {Value((4.4 + (j_76828 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t170915[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_76825, undefined, t170915, uint32_t(1)); })}; invoke(t170913, NM(107), SITE(114119), t170914, uint32_t(5)); }); });
{ double e_76829 = 0.0;
for (; (e_76829 < 5.0); (e_76829 = (e_76829 + 1.0))) {
(void)({ const Value t170917 = P15_76824; ({ const Value t170918[] = {Value(({ double t170919 = (4.55 + (j_76828 * 1.3)); (t170919 + (e_76829 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t170920[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_76825, undefined, t170920, uint32_t(1)); }), Value(false)}; invoke(t170917, NM(246), SITE(114120), t170918, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// S9 86275
Value w12506(const Call& c) { (void)c;     Value w_76951 = c[0]; Value d_76952 = c[1]; Value h4_76953 = c[2]; Value at15_76954 = c[3]; Value m3_76955 = restArgs(c, 4); 
return made(SHAPE(1836), {listed({w_76951, d_76952, h4_76953}), at15_76954, m3_76955});
}
// glass 86411
Value w12516(const Call& c) { Globals& G = *now_; (void)c;     Value K_76983 = c[0]; Value h4_76984 = c[1]; 
return ({ const Value t171381 = K_76983; ({ const Value t171382[] = {({ const Value t171383 = K_76983; ({ const Value t171384[] = {({ const Value t171385 = get(K_76983, NM(186), SITE(114461)); ({ const Value t171386[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t171385, NM(282), SITE(114462), t171386, uint32_t(1)); }); }), G.WARM18_2730, Value(({ double t171387 = (0.75 * num(get(get(K_76983, NM(186), SITE(114463)), NM(218), SITE(114464)))); (t171387 * (less(h4_76984, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t171383, NM(249), SITE(114465), t171384, uint32_t(3)); }); })}; invoke(t171381, NM(248), SITE(114466), t171382, uint32_t(1)); }); });
}
// rows_ 87037
Value w12538(const Call& c) { (void)c;     Value P15_77115 = c[0]; Value a2_77116 = c[1]; Value b_77117 = c[2]; Value n3_77118 = c[3]; Value y02_77119 = c[4]; Value y12_77120 = c[5]; 
return ({ const Value t171582 = global(NM(169), SITE(114534)); ({ const Value t171583[] = {made(SHAPE(12), {add(n3_77118, Value(1.0))}), Value(function(w12539, "", 2, {a2_77116, b_77117, n3_77118, y02_77119, y12_77120}, 2))}; invoke(t171582, NM(125), SITE(114535), t171583, uint32_t(2)); }); });
}
// megayacht 87073
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value K_77139 = c[0]; Value i_77140 = c[1]; Value T5_77141 = c[2]; 
Value P15_77142 = ({ const Value t171654[] = {K_77139, i_77140, T5_77141}; call(G.float_2675, undefined, t171654, uint32_t(3)); }); const Value t171655 = T5_77141; needObject(t171655); Value mat5_77143 = get(t171655, NM(255), SITE(114566)); Value r_77144 = get(t171655, NM(152), SITE(114567)); Value q2_77145 = ({ const Value t171656[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_77143, undefined, t171656, uint32_t(1)); }); Value g_77146 = ({ const Value t171657 = K_77139; ({ const Value t171658[] = {({ const Value t171659 = K_77139; ({ const Value t171660[] = {({ const Value t171661 = get(K_77139, NM(186), SITE(114568)); ({ const Value t171662[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t171661, NM(282), SITE(114569), t171662, uint32_t(1)); }); }), G.WARM18_2730, Value((0.8 * num(({ const Value t171663 = get(K_77139, NM(186), SITE(114570)); ({ const Value t171664[] = {Value(0.4), Value(0.5)}; invoke(t171663, NM(284), SITE(114571), t171664, uint32_t(2)); }); }))))}; invoke(t171659, NM(249), SITE(114572), t171660, uint32_t(3)); }); })}; invoke(t171657, NM(248), SITE(114573), t171658, uint32_t(1)); }); }); Value hull6_77147 = ((Jmod(num(get(i_77140, NM(131), SITE(114574))), 3.0) == 1.0) ? ({ const Value t171665[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_77143, undefined, t171665, uint32_t(1)); }) : q2_77145); double k_77148 = (less(({ const Value t171666[] = {Value(1.0)}; call(r_77144, undefined, t171666, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q5_77149 = ({ const Value t171667[] = {K_77139, ({ const Value t171668 = P15_77142; ({ const Value t171669[] = {Value(0.0)}; invoke(t171668, NM(108), SITE(114575), t171669, uint32_t(1)); }); }), ({ const Value t171670 = P15_77142; ({ const Value t171671[] = {Value(0.0)}; invoke(t171670, NM(256), SITE(114576), t171671, uint32_t(1)); }); }), Value((num(get(P15_77142, NM(250), SITE(114577))) * k_77148)), get(P15_77142, NM(254), SITE(114578)), Value((less(({ const Value t171672[] = {Value(2.0)}; call(r_77144, undefined, t171672, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t171667, uint32_t(6)); });
if (less(get(get(K_77139, NM(186), SITE(114579)), NM(218), SITE(114580)), Value(0.02), 1)) {
(void)({ const Value t171673[] = {K_77139, ({ const Value t171674 = Q5_77149; ({ const Value t171675[] = {Value(0.0)}; invoke(t171674, NM(108), SITE(114581), t171675, uint32_t(1)); }); }), ({ const Value t171676 = Q5_77149; ({ const Value t171677[] = {Value(0.0)}; invoke(t171676, NM(256), SITE(114582), t171677, uint32_t(1)); }); }), Value((26.0 * num(get(Q5_77149, NM(250), SITE(114583))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_77139, NM(186), SITE(114584)), NM(218), SITE(114585)))))}; call(G.glow3_2430, undefined, t171673, uint32_t(6)); });
}
(void)({ const Value t171678 = Q5_77149; ({ const Value t171679[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_77147}; invoke(t171678, NM(501), SITE(114586), t171679, uint32_t(2)); }); });
(void)({ const Value t171680 = Q5_77149; ({ const Value t171681[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_77145}; invoke(t171680, NM(107), SITE(114587), t171681, uint32_t(5)); }); });
(void)({ const Value t171682 = Q5_77149; ({ const Value t171683[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_77145}; invoke(t171682, NM(260), SITE(114588), t171683, uint32_t(2)); }); });
(void)({ const Value t171684 = Q5_77149; ({ const Value t171685[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_77145}; invoke(t171684, NM(260), SITE(114589), t171685, uint32_t(2)); }); });
(void)({ const Value t171686 = Q5_77149; ({ const Value t171687[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_77145}; invoke(t171686, NM(260), SITE(114590), t171687, uint32_t(2)); }); });
for (Walk t171688(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t171688.next();) { const Value t171689 = listOf(t171688.now()); Value a2_77150 = element(t171689, 0.0); Value b_77151 = element(t171689, 1.0); Value w_77152 = element(t171689, 2.0);
(void)({ const Value t171690 = Q5_77149; ({ const Value t171691[] = {listed({listed({a2_77150, b_77151}), listed({a2_77150, add(b_77151, Value(1.2))}), listed({Value((num(add(a2_77150, w_77152)) - 1.0)), add(b_77151, Value(1.2))}), listed({add(add(a2_77150, w_77152), Value(1.0)), b_77151})}), g_77146, Value(false)}; invoke(t171690, NM(260), SITE(114591), t171691, uint32_t(3)); }); });
}
(void)({ const Value t171692 = Q5_77149; ({ const Value t171693[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_77145}; invoke(t171692, NM(260), SITE(114592), t171693, uint32_t(2)); }); });
(void)({ const Value t171694 = Q5_77149; ({ const Value t171695[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t171696[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_77143, undefined, t171696, uint32_t(1)); }), Value(1.2)}; invoke(t171694, NM(261), SITE(114593), t171695, uint32_t(3)); }); });
(void)({ const Value t171697 = Q5_77149; ({ const Value t171698[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_77145}; invoke(t171697, NM(246), SITE(114594), t171698, uint32_t(4)); }); });
(void)({ const Value t171699 = Q5_77149; ({ const Value t171700[] = {({ Arr* t171701 = array(3); t171701->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t171701, ({ const Value t171702[] = {Q5_77149, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2777, undefined, t171702, uint32_t(6)); })); t171701->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t171701}; }), ({ const Value t171703[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_77143, undefined, t171703, uint32_t(1)); }), Value(0.9)}; invoke(t171699, NM(261), SITE(114595), t171700, uint32_t(3)); }); });
{ double e_77153 = 0.0;
for (; (e_77153 < 3.0); (e_77153 = (e_77153 + 1.0))) {
(void)({ const Value t171705[] = {K_77139, Q5_77149, Value(((-28.0) + (e_77153 * 2.4))), Value(4.7), ({ const Value t171706[] = {({ Value t171708 = G.SHADE_2669; element(t171708, Jmod(num(({ double t171707 = e_77153; add(Value(t171707), get(i_77140, NM(131), SITE(114596))); })), 6.0)); })}; call(mat5_77143, undefined, t171706, uint32_t(1)); }), ({ const Value t171709[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_77143, undefined, t171709, uint32_t(1)); }), Value(double(i32(e_77153) & i32(1.0)))}; call(G.body_2747, undefined, t171705, uint32_t(7)); });
} }
(void)({ const Value t171710[] = {K_77139, Q5_77149, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM18_2730}; call(G.lampRow_2484, undefined, t171710, uint32_t(4)); });
return undefined;
}
// regatta 87091
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value K_77154 = c[0]; Value i_77155 = c[1]; Value T5_77156 = c[2]; 
const Value t171711 = T5_77156; needObject(t171711); Value r_77157 = get(t171711, NM(152), SITE(114597)); double w_77158 = (num(get(K_77154, NM(148), SITE(114598))) * 1.1);
{ double e_77159 = 8.0;
for (; (e_77159 >= 0.0); (e_77159 = (e_77159 - 1.0))) {
{
const Value t171716 = listOf(({ const Value t171713[] = {Value(({ double t171715 = (w_77158 + (num(({ const Value t171714[] = {Value(e_77159)}; call(r_77157, undefined, t171714, uint32_t(1)); })) * 60.0)); (t171715 + (e_77159 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2227, undefined, t171713, uint32_t(4)); })); Value u_77160 = element(t171716, 0.0); Value off3_77161 = element(t171716, 1.0); Value turned3_77162 = element(t171716, 2.0); Value z_77163 = add(({ Value t171717 = get(i_77155, NM(133), SITE(114599)); add(t171717, Value((e_77159 * 14.0))); }), off3_77161); double cl_77164 = (1.0 - num(({ const Value t171718[] = {get(get(K_77154, NM(186), SITE(114600)), NM(218), SITE(114601)), Value(0.55), Value(0.9)}; call(G.ease_227, undefined, t171718, uint32_t(3)); }))); double m3_77165 = ({ Value t171719 = get(K_77154, NM(196), SITE(114602)); (num(t171719) / num(add(z_77163, get(K_77154, NM(300), SITE(114603))))); });
if ((cl_77164 < 0.02)) {
continue;
}
Value P15_77166 = ({ const Value t171720[] = {K_77154, ({ const Value t171721 = K_77154; ({ const Value t171722[] = {add(get(i_77155, NM(77), SITE(114604)), u_77160), z_77163}; invoke(t171721, NM(311), SITE(114605), t171722, uint32_t(2)); }); }), ({ const Value t171723 = K_77154; ({ const Value t171724[] = {Value((0.1 * std::sin(num(({ Value t171725 = get(K_77154, NM(148), SITE(114606)); add(t171725, Value(e_77159)); }))))), z_77163}; invoke(t171723, NM(312), SITE(114607), t171724, uint32_t(2)); }); }), Value(m3_77165), get(T5_77156, NM(48), SITE(114608)), ({ const Value t171726[] = {turned3_77162, Value(0.3)}; call(G.broad_2229, undefined, t171726, uint32_t(2)); })}; call(G.pen5_2429, undefined, t171720, uint32_t(6)); }); const Value t171727 = K_77154; needObject(t171727); Value c2_77167 = get(t171727, NM(154), SITE(114609)); double h4_77168 = (9.0 + (3.0 * num(({ const Value t171728[] = {Value((20.0 + e_77159))}; call(r_77157, undefined, t171728, uint32_t(1)); })))); double lean5_77169 = (0.16 + (0.05 * std::sin(({ double t171729 = (num(get(K_77154, NM(148), SITE(114610))) * 0.5); (t171729 + e_77159); })))); Value f3_77170 = get(T5_77156, NM(255), SITE(114611)); Value g0_77171 = get(c2_77167, NM(45), SITE(114612));
(void)({ const double t171730 = (num(g0_77171) * cl_77164); set(c2_77167, NM(45), Value(t171730), SITE(114613)); t171730; });

(void)({ const Value t171731[] = {K_77154, P15_77166, Value(0.0), Value(7.4), ({ const Value t171732[] = {(truthy(Jmod(e_77159, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t171733 = G.TRIMS_2775; element(t171733, Jmod(e_77159, 5.0)); }))}; call(f3_77170, undefined, t171732, uint32_t(1)); }), made(SHAPE(515), {Value(0.7)})}; call(G.boat2_2660, undefined, t171731, uint32_t(6)); });
(void)({ const Value t171734 = P15_77166; ({ const Value t171735[] = {listed({f12544(0.2, 1.0, lean5_77169), f12544(0.2, h4_77168, lean5_77169), f12544((-3.2), 1.2, lean5_77169)}), ({ const Value t171736[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_77170, undefined, t171736, uint32_t(1)); })}; invoke(t171734, NM(260), SITE(114614), t171735, uint32_t(2)); }); });
(void)({ const Value t171737 = P15_77166; ({ const Value t171738[] = {listed({f12544(0.6, (h4_77168 * 0.86), lean5_77169), f12544(3.6, 0.9, lean5_77169), f12544(0.8, 1.0, lean5_77169)}), ({ const Value t171739[] = {(truthy(Jmod(e_77159, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t171741 = G.TRIMS_2775; element(t171741, Jmod(num(({ double t171740 = e_77159; add(Value(t171740), get(i_77155, NM(131), SITE(114615))); })), 5.0)); }))}; call(f3_77170, undefined, t171739, uint32_t(1)); })}; invoke(t171737, NM(260), SITE(114616), t171738, uint32_t(2)); }); });
(void)({ const Value t171742 = P15_77166; ({ const Value t171743[] = {listed({listed({f12544(0.4, 0.6, lean5_77169), f12544(0.4, (h4_77168 + 0.4), lean5_77169)})}), ({ const Value t171744[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_77170, undefined, t171744, uint32_t(1)); }), Value(1.0)}; invoke(t171742, NM(261), SITE(114617), t171743, uint32_t(3)); }); });
(void)({ const Value t171745[] = {K_77154, P15_77166, Value((-2.2)), Value(0.8), ({ const Value t171746[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_77170, undefined, t171746, uint32_t(1)); }), ({ const Value t171747[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_77170, undefined, t171747, uint32_t(1)); })}; call(G.body_2747, undefined, t171745, uint32_t(6)); });
(void)({ const Value t171748 = g0_77171; set(c2_77167, NM(45), t171748, SITE(114618)); t171748; });
}
} }
return undefined;
}
// function 87197
Value w12552(const Call& c) { (void)c;   const double y_77242 = num(c.fn->held_()[0]);  Value x_77243 = c[0]; 
return listed({listed({x_77243, Value(y_77242)}), listed({x_77243, Value((y_77242 + 3.0))})});
}
// function 90115
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value q2_78490 = c[0]; Value k_78491 = c[1]; 
return add(q2_78490, get(element(G.HALL_2854, k_78491), NM(60), SITE(116751)));
}
// ramp 91039
Value w12923(const Call& c) { (void)c;     Value B13_79106 = c[0]; 
(void)({ const Value t176757 = B13_79106; ({ const Value t176758[] = {({ const Value t176759 = listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(3.0)}), listed({Value((-3.6)), Value(3.0)}), listed({Value((-3.3)), Value(0.3), Value(0.0), Value(0.12)}), listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}), listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(0.0)})}); ({ const Value t176760[] = {Value(function(w12924, "", 2, {}, 2))}; invoke(t176759, NM(16), SITE(117324), t176760, uint32_t(1)); }); }), listed({Value(170.0), Value(164.0), Value(154.0)})}; invoke(t176757, NM(260), SITE(117325), t176758, uint32_t(2)); }); });
(void)({ const Value t176761 = B13_79106; ({ const Value t176762[] = {listed({listed({Value((-4.4)), Value(3.0)}), listed({Value((-4.4)), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t176761, NM(48), SITE(117326), t176762, uint32_t(3)); }); });
(void)({ const Value t176763 = B13_79106; ({ const Value t176764[] = {listed({listed({Value(4.4), Value(3.0)}), listed({Value(4.4), Value(4.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.06)}; invoke(t176763, NM(48), SITE(117327), t176764, uint32_t(3)); }); });
return undefined;
}
// lampPost 92018
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value K_79419 = c[0]; Value X_79420 = c[1]; Value z_79421 = c[2]; Value o_79422 = c[3]; 
const Value t177472 = K_79419; needObject(t177472); Value c2_79423 = get(t177472, NM(154), SITE(117815)); Value f3_79424 = get(t177472, NM(196), SITE(117816)); Value dz_79425 = get(t177472, NM(300), SITE(117817)); Value L3_79426 = get(t177472, NM(186), SITE(117818)); double m3_79427 = (num(f3_79424) / num(add(z_79421, dz_79425))); Value x_79428 = ({ const Value t177473 = K_79419; ({ const Value t177474[] = {X_79420, z_79421}; invoke(t177473, NM(311), SITE(117819), t177474, uint32_t(2)); }); }); Value y_79429 = ({ const Value t177475 = K_79419; ({ const Value t177476[] = {({ const Value t177477 = get(K_79419, NM(144), SITE(117820)); ({ const Value t177478[] = {X_79420}; invoke(t177477, NM(40), SITE(117821), t177478, uint32_t(1)); }); }), z_79421}; invoke(t177475, NM(312), SITE(117822), t177476, uint32_t(2)); }); }); Value n3_79430 = ({ const Value t177479[] = {Value((num(get(L3_79426, NM(218), SITE(117823))) * 1.1))}; call(G.clamp4_224, undefined, t177479, uint32_t(1)); }); Value st4_79431 = ({ const Value t177480 = K_79419; ({ const Value t177481[] = {({ const Value t177482 = K_79419; ({ const Value t177483[] = {({ const Value t177484 = L3_79426; ({ const Value t177485[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t177484, NM(282), SITE(117824), t177485, uint32_t(1)); }); }), get(L3_79426, NM(78), SITE(117825)), Value(0.2)}; invoke(t177482, NM(249), SITE(117826), t177483, uint32_t(3)); }); })}; invoke(t177480, NM(248), SITE(117827), t177481, uint32_t(1)); }); });
if ((less(x_79428, Value((num(get(get(K_79419, NM(107), SITE(117828)), NM(7), SITE(117829))) - 90.0)), 0) || less(x_79428, add(get(K_79419, NM(315), SITE(117830)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t177486 = st4_79431; set(c2_79423, NM(173), t177486, SITE(117831)); t177486; });
(void)({ const double t177487 = Jmax(1.2, (0.14 * m3_79427)); set(c2_79423, NM(177), Value(t177487), SITE(117832)); t177487; });
(void)({ const Value t177488 = c2_79423; invoke(t177488, NM(174), SITE(117833), nullptr, uint32_t(0)); });
(void)({ const Value t177489 = c2_79423; ({ const Value t177490[] = {x_79428, y_79429}; invoke(t177489, NM(181), SITE(117834), t177490, uint32_t(2)); }); });
(void)({ const Value t177491 = c2_79423; ({ const Value t177492[] = {x_79428, Value((num(y_79429) - (5.4 * m3_79427)))}; invoke(t177491, NM(180), SITE(117835), t177492, uint32_t(2)); }); });
(void)({ const Value t177493 = c2_79423; ({ const Value t177494[] = {x_79428, Value((num(y_79429) - (6.6 * m3_79427))), add(x_79428, Value((1.7 * m3_79427))), Value((num(y_79429) - (6.6 * m3_79427)))}; invoke(t177493, NM(227), SITE(117836), t177494, uint32_t(4)); }); });
(void)({ const Value t177495 = c2_79423; invoke(t177495, NM(178), SITE(117837), nullptr, uint32_t(0)); });
(void)({ const Value t177502 = ({ const Value t177496 = K_79419; ({ const Value t177497[] = {({ const Value t177498 = K_79419; ({ const Value t177499[] = {({ const Value t177500 = L3_79426; ({ const Value t177501[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t177500, NM(282), SITE(117838), t177501, uint32_t(1)); }); }), get(o_79422, NM(188), SITE(117839)), Value((0.3 + (0.7 * num(n3_79430))))}; invoke(t177498, NM(249), SITE(117840), t177499, uint32_t(3)); }); })}; invoke(t177496, NM(248), SITE(117841), t177497, uint32_t(1)); }); }); set(c2_79423, NM(25), t177502, SITE(117842)); t177502; });
(void)({ const Value t177503 = c2_79423; ({ const Value t177504[] = {add(x_79428, Value((0.5 * m3_79427))), Value((num(y_79429) - (6.7 * m3_79427))), Value((1.5 * m3_79427)), Value(Jmax(1.6, (0.18 * m3_79427)))}; invoke(t177503, NM(44), SITE(117843), t177504, uint32_t(4)); }); });
if (less(n3_79430, Value(0.02), 1)) {
{
(void)({ const Value t177505[] = {K_79419, add(x_79428, Value((1.2 * m3_79427))), Value((num(y_79429) - (6.5 * m3_79427))), Value((4.2 * m3_79427)), get(o_79422, NM(188), SITE(117844)), Value((0.6 * num(n3_79430)))}; call(G.glow3_2430, undefined, t177505, uint32_t(6)); });
(void)({ const Value t177506 = c2_79423; invoke(t177506, NM(31), SITE(117845), nullptr, uint32_t(0)); });
(void)({ const Value t177507 = c2_79423; ({ const Value t177508[] = {Value(0.0), y_79429}; invoke(t177507, NM(195), SITE(117846), t177508, uint32_t(2)); }); });
(void)({ const Value t177509 = c2_79423; ({ const Value t177510[] = {Value(1.0), Value(0.2)}; invoke(t177509, NM(170), SITE(117847), t177510, uint32_t(2)); }); });
(void)({ const Value t177511 = c2_79423; ({ const Value t177512[] = {Value(0.0), Value((-num(y_79429)))}; invoke(t177511, NM(195), SITE(117848), t177512, uint32_t(2)); }); });
(void)({ const Value t177513[] = {K_79419, add(x_79428, Value((1.2 * m3_79427))), y_79429, Value((8.0 * m3_79427)), get(o_79422, NM(188), SITE(117849)), Value((0.34 * num(n3_79430)))}; call(G.glow3_2430, undefined, t177513, uint32_t(6)); });
(void)({ const Value t177514 = c2_79423; invoke(t177514, NM(38), SITE(117850), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// may 93210
Value w13044(const Call& c) { (void)c;   const Value h4_79497 = c.fn->held_()[0]; const Value w_79486 = c.fn->held_()[1];  Value X_79501 = c[0]; Value z_79502 = c[1]; 
return Value((f3126(h4_79497, X_79501, z_79502, get(w_79486, NM(131), SITE(117929))) - 10.0));
}
// paint 94371
Value w13106(const Call& c) { Globals& G = *now_; (void)c;   const Value w_79716 = c.fn->held_()[0];  Value B13_79718 = c[0]; 
return ({ const Value t178079[] = {B13_79718, Value(function(w13107, "", 1, {w_79716}, 2))}; call(G.onto3_3031, undefined, t178079, uint32_t(2)); });
}
// r 94408
Value f13114(double n4_79749, Value i_79737) { Globals& G = *now_; 
return ({ const Value t178182[] = {get(i_79737, NM(131), SITE(118225)), Value(n4_79749)}; call(G.hash_228, undefined, t178182, uint32_t(2)); });
}
// nanohana 96628
Value w13271(const Call& c) { Globals& G = *now_; (void)c;     Value d_80686 = c[0]; 
return ({ const Value t180694[] = {d_80686, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3151, undefined, t180694, uint32_t(5)); });
}
// function 96986
Value w13335(const Call& c) { (void)c;     const Value t181271 = listOf(c[0]); Value k_81036 = element(t181271, 0.0); const Value t181272 = listOf(element(t181271, 1.0)); Value a2_81037 = element(t181272, 0.0); Value b_81038 = element(t181272, 1.0); 
return listed({k_81036, Value(function(w13336, "", 3, {a2_81037, b_81038, k_81036}, 2))});
}
// surf 100607
Value w13514(const Call& c) { Globals& G = *now_; (void)c;     Value K_82207 = c[0]; Value P15_82208 = c[1]; Value a2_82209 = c[2]; Value b_82210 = c[3]; 
Value col_82211 = ({ const Value t184137 = K_82207; ({ const Value t184138[] = {({ const Value t184139 = K_82207; ({ const Value t184140[] = {get(get(K_82207, NM(186), SITE(121406)), NM(289), SITE(121407)), G.WHITE24_3139, Value(0.6)}; invoke(t184139, NM(249), SITE(121408), t184140, uint32_t(3)); }); }), Value(0.6)}; invoke(t184137, NM(248), SITE(121409), t184138, uint32_t(2)); }); }); double n3_82212 = 7.0;
{ double e_82213 = 0.0;
for (; (e_82213 < n3_82212); (e_82213 = (e_82213 + 1.0))) {
{
double u_82214 = (0.5 + (0.5 * std::sin(({ double t184142 = (num(get(K_82207, NM(148), SITE(121410))) * 0.7); (t184142 + (e_82213 * 1.7)); })))); Value x02_82215 = ({ const Value t184143[] = {a2_82209, b_82210, Value((({ double t184145 = e_82213; (t184145 + (0.3 * num(({ const Value t184144[] = {Value(e_82213), Value(3.0)}; call(G.hash_228, undefined, t184144, uint32_t(2)); })))); }) / n3_82212))}; call(G.mix3_225, undefined, t184143, uint32_t(3)); }); Value x12_82216 = add(x02_82215, Value(({ double t184147 = ((num(b_82210) - num(a2_82209)) / n3_82212); (t184147 * (0.5 + (0.4 * num(({ const Value t184146[] = {Value(e_82213), Value(5.0)}; call(G.hash_228, undefined, t184146, uint32_t(2)); }))))); })));
(void)({ const Value t184148 = P15_82208; ({ const Value t184149[] = {listed({listed({x02_82215, Value((-0.5))}), listed({({ const Value t184150[] = {x02_82215, x12_82216, Value(0.5)}; call(G.mix3_225, undefined, t184150, uint32_t(3)); }), Value((0.05 + ((0.7 * u_82214) * num(({ const Value t184151[] = {Value(e_82213), Value(7.0)}; call(G.hash_228, undefined, t184151, uint32_t(2)); }))))), x12_82216, Value((-0.5))}), listed({({ const Value t184152[] = {x02_82215, x12_82216, Value(0.5)}; call(G.mix3_225, undefined, t184152, uint32_t(3)); }), Value((-0.3)), x02_82215, Value((-0.5))})}), col_82211, Value(false)}; invoke(t184148, NM(501), SITE(121411), t184149, uint32_t(3)); }); });
}
} }
return undefined;
}
// vending 100925
Value w13549(const Call& c) { Globals& G = *now_; (void)c;     Value K_82368 = c[0]; Value q2_82369 = c[1]; Value T5_82370 = c[2]; 
Value P15_82371 = ({ const Value t184441[] = {K_82368, T5_82370}; call(G.at8_3305, undefined, t184441, uint32_t(2)); }); double n3_82372 = (1.0 + double(i32((num(({ const Value t184442 = T5_82370; ({ const Value t184443[] = {Value(1.0)}; invoke(t184442, NM(152), SITE(121570), t184443, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_82373 = ({ const Value t184444[] = {K_82368}; call(G.near6_2426, undefined, t184444, uint32_t(1)); }); const Value t184445 = K_82368; needObject(t184445); Value L3_82374 = get(t184445, NM(186), SITE(121571));
(void)({ const Value t184446 = T5_82370; ({ const Value t184447[] = {get(T5_82370, NM(7), SITE(121572)), get(T5_82370, NM(8), SITE(121573)), Value((n3_82372 * 0.7))}; invoke(t184446, NM(330), SITE(121574), t184447, uint32_t(3)); }); });
(void)({ const Value t184448 = P15_82371; ({ const Value t184449[] = {Value((((-n3_82372) * 0.55) - 0.1)), Value(0.0), Value(((n3_82372 * 1.1) + 0.2)), Value(0.08), ({ const Value t184450[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_82373, undefined, t184450, uint32_t(1)); })}; invoke(t184448, NM(107), SITE(121575), t184449, uint32_t(5)); }); });
{ double e_82375 = 0.0;
for (; (e_82375 < n3_82372); (e_82375 = (e_82375 + 1.0))) {
(void)({ double t184453 = (((-n3_82372) * 0.55) + (e_82375 * 1.1)); f3557(K_82368, P15_82371, Value(t184453), ({ Value t184452 = get(q2_82369, NM(135), SITE(121576)); add(t184452, Value(e_82375)); }), MISSING); });
} }
(void)({ const Value t184454 = P15_82371; ({ const Value t184455[] = {Value(((n3_82372 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t184456[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_82373, undefined, t184456, uint32_t(1)); })}; invoke(t184454, NM(107), SITE(121577), t184455, uint32_t(5)); }); });
(void)({ const Value t184457 = P15_82371; ({ const Value t184458[] = {Value(((n3_82372 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t184459[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_82373, undefined, t184459, uint32_t(1)); }), Value(false)}; invoke(t184457, NM(246), SITE(121578), t184458, uint32_t(5)); }); });
(void)({ const Value t184460 = P15_82371; ({ const Value t184461[] = {Value(((n3_82372 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t184462[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_82373, undefined, t184462, uint32_t(1)); }), Value(false)}; invoke(t184460, NM(246), SITE(121579), t184461, uint32_t(5)); }); });
if (less(({ const Value t184463[] = {K_82368}; call(G.eve3_3159, undefined, t184463, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t184464 = get(K_82368, NM(154), SITE(121580)); invoke(t184464, NM(31), SITE(121581), nullptr, uint32_t(0)); });
(void)({ const Value t184465 = get(K_82368, NM(154), SITE(121582)); ({ const Value t184466[] = {({ const Value t184467 = P15_82371; ({ const Value t184468[] = {Value(0.0)}; invoke(t184467, NM(108), SITE(121583), t184468, uint32_t(1)); }); }), ({ const Value t184469 = P15_82371; ({ const Value t184470[] = {Value((-0.05))}; invoke(t184469, NM(256), SITE(121584), t184470, uint32_t(1)); }); })}; invoke(t184465, NM(195), SITE(121585), t184466, uint32_t(2)); }); });
(void)({ const Value t184471 = get(K_82368, NM(154), SITE(121586)); ({ const Value t184472[] = {Value(1.0), Value(0.16)}; invoke(t184471, NM(170), SITE(121587), t184472, uint32_t(2)); }); });
(void)({ const Value t184473[] = {K_82368, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_82371, NM(250), SITE(121588))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t184474[] = {K_82368}; call(G.eve3_3159, undefined, t184474, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t184473, uint32_t(6)); });
(void)({ const Value t184475 = get(K_82368, NM(154), SITE(121589)); invoke(t184475, NM(38), SITE(121590), nullptr, uint32_t(0)); });
{ double e_82376 = 0.0;
for (; (e_82376 < 4.0); (e_82376 = (e_82376 + 1.0))) {
{
double a2_82377 = ({ double t184478 = ({ Value t184477 = get(K_82368, NM(148), SITE(121591)); (num(t184477) * (1.7 + (e_82376 * 0.3))); }); (t184478 + (e_82376 * 2.0)); });
(void)({ const Value t184479 = P15_82371; ({ const Value t184480[] = {Value((std::sin(a2_82377) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_82377 * 1.7) + e_82376))))), Value(0.03), ({ const Value t184481 = K_82368; ({ const Value t184482[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t184483[] = {K_82368}; call(G.eve3_3159, undefined, t184483, uint32_t(1)); }))))}; invoke(t184481, NM(248), SITE(121592), t184482, uint32_t(2)); }); }), Value(false)}; invoke(t184479, NM(246), SITE(121593), t184480, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t184484 = T5_82370; ({ const Value t184485[] = {Value(3.0)}; invoke(t184484, NM(152), SITE(121594), t184485, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t184486[] = {K_82368}; call(G.hourOf_3148, undefined, t184486, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t184487 = K_82368; ({ const Value t184488[] = {Value((num(get(q2_82369, NM(77), SITE(121595))) - 0.3)), Value((num(get(q2_82369, NM(133), SITE(121596))) - 0.3)), ({ Obj* t184489 = object(3); copyInto(t184489, ({ const Value t184490 = K_82368; ({ const Value t184491[] = {get(q2_82369, NM(135), SITE(121597))}; invoke(t184490, NM(368), SITE(121598), t184491, uint32_t(1)); }); })); t184489->put(NM(138), TX(696)); t184489->put(NM(139), Value(1.0)); Value{t184489}; })}; invoke(t184487, NM(151), SITE(121599), t184488, uint32_t(3)); }); });
}
return undefined;
}
// fieldshrine 101174
Value w13572(const Call& c) { Globals& G = *now_; (void)c;     Value K_82540 = c[0]; Value q2_82541 = c[1]; Value T5_82542 = c[2]; 
Value P15_82543 = ({ const Value t185034[] = {K_82540, T5_82542}; call(G.at8_3305, undefined, t185034, uint32_t(2)); }); Value f3_82544 = ({ const Value t185035[] = {K_82540}; call(G.near6_2426, undefined, t185035, uint32_t(1)); });
(void)({ const Value t185036[] = {K_82540, P15_82543, Value((-1.6)), Value(8.0), TX(2303), ({ const Value t185037[] = {get(q2_82541, NM(135), SITE(121910)), Value(6.0)}; call(G.mod2_3213, undefined, t185037, uint32_t(2)); })}; call(G.grow2_3200, undefined, t185036, uint32_t(6)); });
(void)({ const Value t185038[] = {K_82540, P15_82543, Value(2.4), Value(6.0), TX(8660), ({ const Value t185039[] = {add(get(q2_82541, NM(135), SITE(121911)), Value(1.0)), Value(6.0)}; call(G.mod2_3213, undefined, t185039, uint32_t(2)); })}; call(G.grow2_3200, undefined, t185038, uint32_t(6)); });
(void)({ const Value t185040[] = {K_82540, P15_82543, Value((-0.6)), Value(2.4), G.VERM_3144, Value(object())}; call(G.torii_3170, undefined, t185040, uint32_t(6)); });
(void)({ const Value t185041 = P15_82543; ({ const Value t185042[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t185043[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_82544, undefined, t185043, uint32_t(1)); })}; invoke(t185041, NM(107), SITE(121912), t185042, uint32_t(5)); }); });
(void)({ const Value t185044 = P15_82543; ({ const Value t185045[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t185046[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_82544, undefined, t185046, uint32_t(1)); })}; invoke(t185044, NM(107), SITE(121913), t185045, uint32_t(5)); }); });
(void)({ const Value t185047 = P15_82543; ({ const Value t185048[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t185049[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_82544, undefined, t185049, uint32_t(1)); })}; invoke(t185047, NM(260), SITE(121914), t185048, uint32_t(2)); }); });
return undefined;
}
// alp 102379
Value w13706(const Call& c) { Globals& G = *now_; (void)c;     Value X_83306 = c[0]; Value z_83307 = c[1]; Value base10_83308 = c[2]; Value k_83309 = c[3]; Value sd_83310 = c[4]; 
Value n3_83311 = ({ const Value t186985[] = {sd_83310, k_83309, X_83306, Value(((num(z_83307) * 0.42) + 230.0)), Value(((num(z_83307) * 0.15) + 70.0)), Value(((num(z_83307) * 0.05) + 22.0))}; call(G.N34_3354, undefined, t186985, uint32_t(6)); }); double off3_83312 = Jmax(0.0, (num(z_83307) - 38.0)); Value open11_83313 = ({ const Value t186986[] = {z_83307, Value(function(w13707, "", 1, {sd_83310, X_83306}, 2))}; call(G.softly2_3369, undefined, t186986, uint32_t(2)); }); Value r_83314 = ({ const Value t186987[] = {sd_83310, add(k_83309, Value(100.0)), X_83306, Value(((num(z_83307) * 0.24) + 420.0))}; call(G.ribs2_3356, undefined, t186987, uint32_t(4)); });
if (less(z_83307, Value(60.0), 0)) {
return Value((num(base10_83308) - ((off3_83312 * 0.3) * num(open11_83313))));
}
Value hill2_83315 = add(base10_83308, Value(((Jmin(off3_83312, 1000.0) * 0.5) * ({ double t186988 = (0.45 + (0.8 * num(r_83314))); (t186988 + (0.3 * num(n3_83311))); })))); double out10_83316 = (less(z_83307, Value(1500.0), 0) ? (num(base10_83308) - (Jmin((off3_83312 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_83311))))) : ({ double t186991 = ({ double t186990 = ({ double t186989 = (num(base10_83308) - 260.0); (t186989 + (640.0 * num(r_83314))); }); (t186990 + (less(z_83307, Value(5000.0), 1) ? (260.0 * num(r_83314)) : 0.0)); }); (t186991 + (less(z_83307, Value(12000.0), 1) ? (500.0 * num(r_83314)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t186992[] = {hill2_83315, Value(out10_83316), open11_83313}; call(G.mix3_225, undefined, t186992, uint32_t(3)); }))));
}
// species 102740
Value w13718(const Call& c) { (void)c;     Value r_83330 = c[0]; 
return (less(r_83330, Value(0.74), 0) ? listed({TX(2296), Value(5.0), Value(12.0)}) : (less(r_83330, Value(0.88), 0) ? listed({TX(2303), Value(5.0), Value(9.0)}) : listed({TX(8660), Value(5.0), Value(9.0)})));
}
// function 103608
Value w13793(const Call& c) { (void)c; Value self = c.self;    Value n3_83640 = c[0]; Value s2_83641 = c[1]; 
Value Z6_83642 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_83643 = ({ Value t187583 = add(n3_83640, TX(220)); add(t187583, Value(Jround((num(s2_83641) / 100.0)))); });
if (({ Value t187584 = get(self, NM(3157), SITE(123493)); !equal(t187584, Value(Jround((num(s2_83641) / 100.0)))); })) {
{
(void)({ const double t187585 = Jround((num(s2_83641) / 100.0)); set(self, NM(3157), Value(t187585), SITE(123494)); t187585; });
(void)({ const Value t187586 = Value(object()); set(self, NM(3158), t187586, SITE(123495)); t187586; });
(void)({ const Value t187587 = self; ({ const Value t187588[] = {get(self, NM(116), SITE(123496)), Value(600.0), Value(300.0), made(SHAPE(1986), {s2_83641, Value(3.0), Value(1.0)}), Value(function(w13794, "", 1, {Z6_83642, self}, 2))}; invoke(t187587, NM(2073), SITE(123497), t187588, uint32_t(5)); }); });
}
}
(void)({ id_83643; undefined; });
return element(get(self, NM(3158), SITE(123498)), n3_83640);
}
// over17 105875
Value w13949(const Call& c) { Globals& G = *now_; (void)c;     Value w_84571 = c[0]; Value X_84572 = c[1]; 
return ({ const Value t188911 = ({ const Value t188910[] = {w_84571, X_84572}; call(G.near10_3537, undefined, t188910, uint32_t(2)); }); ({ const Value t188912[] = {Value(function(w13950, "", 1, {X_84572}, 2))}; invoke(t188911, NM(55), SITE(124244), t188912, uint32_t(1)); }); });
}
// of2 106387
Value w13954(const Call& c) { Globals& G = *now_; (void)c;     Value set8_84583 = c[0]; Value n3_84584 = c[1]; 
Value id_84585 = add(set8_84583, n3_84584);
Value q2_84586 = ({ const Value t188920 = G.READ_3566; ({ const Value t188921[] = {id_84585}; invoke(t188920, NM(191), SITE(124265), t188921, uint32_t(1)); }); });
if (!truthy(q2_84586)) {
{
Value l_84587 = ({ const Value t188923 = ({ Value t188922 = element(G.MIX2_3565, set8_84583); element(t188922, add(n3_84584, Value(1.0))); }); ({ const Value t188924[] = {TX(1)}; invoke(t188923, NM(20), SITE(124266), t188924, uint32_t(1)); }); });
(void)({ const Value t188925 = G.READ_3566; ({ const Value t188926[] = {id_84585, (q2_84586 = made(SHAPE(1989), {element(l_84587, 0.0), f13955(element(l_84587, 1.0)), f13955(element(l_84587, 2.0)), (equal(element(l_84587, 3.0), TX(1426)) ? null : element(l_84587, 3.0)), f13955(element(l_84587, 4.0)), (equal(element(l_84587, 5.0), TX(1426)) ? null : element(l_84587, 5.0)), element(l_84587, 6.0), Value(equal(element(l_84587, 7.0), TX(39))), Value(equal(element(l_84587, 7.0), TX(1000))), ({ Value t188927 = G.FROM_3564; element(t188927, element(element(G.MIX2_3565, set8_84583), 0.0)); })}))}; invoke(t188925, NM(194), SITE(124267), t188926, uint32_t(2)); }); });
}
}
return q2_84586;
}
// side 106706
Value w13969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84625 = c[0]; Value d0_84626 = c[1]; Value d1_84627 = c[2]; Value y02_84628 = c[3]; Value y12_84629 = c[4]; Value c2_84630 = c[5]; Value t188974 = c[6]; if (t188974.undef()) t188974 = y12_84629; Value y2_84631 = t188974; 
(void)({ const Value t188975 = self; ({ const Value t188976[] = {listed({listed({X_84625, y02_84628, d0_84626}), listed({X_84625, y02_84628, d1_84627}), listed({X_84625, y2_84631, d1_84627}), listed({X_84625, y12_84629, d0_84626})}), c2_84630}; invoke(t188975, NM(674), SITE(124298), t188976, uint32_t(2)); }); });
return undefined;
}
// each4 107473
Value f14047(Value A3_85241, Value B13_85242, double w_85243, Value fn_85244, Value a2_85230, Value b_85231, Value g_85232, Value S37_85235) { 
{ double i_85245 = Jmax(0.0, std::ceil((((num(a2_85230) - num(A3_85241)) / w_85243) - 0.000001)));
for (; (less(add(A3_85241, Value((i_85245 * w_85243))), Value((Jmin(num(b_85231), num(B13_85242)) - 0.000001)), 0) && less(add(add(A3_85241, Value((i_85245 * w_85243))), Value((w_85243 * 0.7))), B13_85242, 0)); (i_85245 = (i_85245 + 1.0))) {
{
Value X_85246 = add(A3_85241, Value((i_85245 * w_85243)));
if (truthy(({ const Value t190205 = ({ const Value t190204 = g_85232; !truthy(t190204) ? t190204 : Value(({ Value t190203 = add(X_85246, Value(w_85243)); less(t190203, add(element(g_85232, 0.0), Value(0.2)), 1); })); }); !truthy(t190205) ? t190205 : Value(less(X_85246, Value((num(element(g_85232, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t190206[] = {X_85246, Value(i_85245), Value(function(w14048, "", 0, {X_85246, S37_85235}, 2))}; call(fn_85244, undefined, t190206, uint32_t(3)); });
}
} }
return undefined;
}
// cane2 107484
Value f14050(Value X_85256, double d_85257, double h4_85258, double lean5_85259, Value K_85229, Value bam_85234) { Globals& G = *now_; if (missing(lean5_85259)) lean5_85259 = 0.0; 
(void)({ const Value t190217 = K_85229; ({ const Value t190218[] = {listed({listed({Value((num(X_85256) - 0.04)), Value(0.0), Value(d_85257)}), listed({add(X_85256, Value(0.04)), Value(0.0), Value(d_85257)}), listed({add(add(X_85256, Value(0.04)), Value(lean5_85259)), Value(h4_85258), Value(d_85257)}), listed({Value(((num(X_85256) - 0.04) + lean5_85259)), Value(h4_85258), Value(d_85257)})}), bam_85234}; invoke(t190217, NM(674), SITE(124881), t190218, uint32_t(2)); }); });
(void)({ const Value t190219 = K_85229; ({ const Value t190220[] = {listed({listed({X_85256, Value(0.0), Value((d_85257 - 0.04))}), listed({X_85256, Value(0.0), Value((d_85257 + 0.04))}), listed({add(X_85256, Value(lean5_85259)), Value(h4_85258), Value((d_85257 + 0.04))}), listed({add(X_85256, Value(lean5_85259)), Value(h4_85258), Value((d_85257 - 0.04))})}), ({ const Value t190221[] = {bam_85234, Value(0.8)}; call(G.dim8_3573, undefined, t190221, uint32_t(2)); })}; invoke(t190219, NM(674), SITE(124882), t190220, uint32_t(2)); }); });
return undefined;
}
// function 108162
Value w14107(const Call& c) { (void)c;   const Value K_85520 = c.fn->held_()[0]; const Value SHEET4_85528 = c.fn->held_()[1];  Value a2_85578 = c[0]; 
return ({ const Value t191370 = K_85520; ({ const Value t191371[] = {a2_85578, Value(3.2), ({ const Value t191372 = K_85520; ({ const Value t191373[] = {SHEET4_85528}; invoke(t191372, NM(946), SITE(125439), t191373, uint32_t(1)); }); })}; invoke(t191370, NM(1579), SITE(125440), t191371, uint32_t(3)); }); });
}
// build 108401
Value w14119(const Call& c) { Globals& G = *now_; (void)c;     Value K_85647 = c[0]; Value X_85648 = c[1]; Value near13_85649 = c[2]; Value s2_85650 = c[3]; 
Value n3_85651 = get(K_85647, NM(140), SITE(125582)); Value shell5_85652 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_85649, Value(0.3), 1)) {
{
(void)({ const Value t191600 = K_85647; ({ const Value t191601[] = {add(X_85648, Value(12.0)), Value(3.0)}; invoke(t191600, NM(53), SITE(125583), t191601, uint32_t(2)); }); });
(void)({ const Value t191602 = K_85647; ({ const Value t191603[] = {Value((num(X_85648) - 4.0)), add(X_85648, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_85652}; invoke(t191602, NM(107), SITE(125584), t191603, uint32_t(7)); }); });
(void)({ const Value t191604 = K_85647; ({ const Value t191605[] = {Value((num(X_85648) - 4.0)), add(X_85648, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t191604, NM(356), SITE(125585), t191605, uint32_t(6)); }); });
(void)({ const Value t191606 = K_85647; ({ const Value t191607[] = {Value((num(X_85648) - 4.0)), add(X_85648, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t191606, NM(356), SITE(125586), t191607, uint32_t(6)); }); });
(void)({ const Value t191608 = K_85647; ({ const Value t191609[] = {Value((num(X_85648) - 4.0)), add(X_85648, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3574, NM(83), SITE(125587)), Value(2.0)}; invoke(t191608, NM(356), SITE(125588), t191609, uint32_t(7)); }); });
(void)({ const Value t191610 = K_85647; ({ const Value t191611[] = {Value((num(X_85648) - 4.0)), add(X_85648, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t191612[] = {shell5_85652, Value(1.05)}; call(G.dim8_3573, undefined, t191612, uint32_t(2)); })}; invoke(t191610, NM(434), SITE(125589), t191611, uint32_t(7)); }); });
(void)({ const Value t191613 = K_85647; ({ const Value t191614[] = {Value((num(X_85648) - 4.0)), add(X_85648, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t191615[] = {shell5_85652, Value(0.82)}; call(G.dim8_3573, undefined, t191615, uint32_t(2)); })}; invoke(t191613, NM(434), SITE(125590), t191614, uint32_t(7)); }); });
(void)({ const Value t191616 = K_85647; ({ const Value t191617[] = {Value((num(X_85648) - 4.0)), add(X_85648, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_85652}; invoke(t191616, NM(356), SITE(125591), t191617, uint32_t(6)); }); });
(void)({ const Value t191618 = near13_85649; set(K_85647, NM(542), t191618, SITE(125592)); t191618; });
{ double r_85653 = 0.0;
for (; (r_85653 < 2.0); (r_85653 = (r_85653 + 1.0))) {
(void)({ const Value t191620 = K_85647; ({ const Value t191621[] = {Value((num(X_85648) - 3.6)), add(X_85648, Value(29.6)), Value((5.6 - (r_85653 * 1.4))), Value((1.75 - (r_85653 * 0.45)))}; invoke(t191620, NM(3166), SITE(125593), t191621, uint32_t(4)); }); });
} }
(void)({ const double t191622 = 1.0; set(K_85647, NM(542), Value(t191622), SITE(125594)); t191622; });
{ double i_85654 = 0.0;
for (; (i_85654 < 9.0); (i_85654 = (i_85654 + 1.0))) {
{
double a2_85655 = ({ double t191624 = (num(X_85648) - 4.0); (t191624 + (i_85654 * 4.25)); });
(void)({ const Value t191625 = K_85647; ({ const Value t191626[] = {Value((a2_85655 - 0.1)), Value((a2_85655 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_85652}; invoke(t191625, NM(107), SITE(125595), t191626, uint32_t(7)); }); });
}
} }
(void)({ const Value t191627 = get(K_85647, NM(273), SITE(125596)); ({ const Value t191628[] = {made(SHAPE(1991), {add(X_85648, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t191627, NM(2), SITE(125597), t191628, uint32_t(1)); }); });
}
} else {
if (({ double t191629 = Jmod((Jmod(num(n3_85651), 4.0) + 4.0), 4.0); (t191629 == (less(s2_85650, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t191630 = K_85647; ({ const Value t191631[] = {add(X_85648, Value(8.0)), Value(14.0)}; invoke(t191630, NM(53), SITE(125598), t191631, uint32_t(2)); }); });
(void)({ const Value t191632 = K_85647; ({ const Value t191633[] = {add(X_85648, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_85652}; invoke(t191632, NM(478), SITE(125599), t191633, uint32_t(6)); }); });
{ double i_85656 = 0.0;
for (; (i_85656 < 6.0); (i_85656 = (i_85656 + 1.0))) {
{
double t_85657 = (((i_85656 / 6.0) * M_PI) * 2.0); double u_85658 = (t_85657 + (M_PI / 3.0));
(void)({ const Value t191635 = K_85647; ({ const Value t191636[] = {listed({listed({add(add(X_85648, Value(8.0)), Value((3.0 * std::cos(t_85657)))), Value((5.0 + (3.0 * std::sin(t_85657)))), Value((13.0 - 0.4))}), listed({add(add(X_85648, Value(8.0)), Value((3.0 * std::cos(u_85658)))), Value((5.0 + (3.0 * std::sin(u_85658)))), Value((13.0 - 0.4))}), listed({add(X_85648, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_85648, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t191637[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_85656)))}; call(G.dim8_3573, undefined, t191637, uint32_t(2)); })}; invoke(t191635, NM(674), SITE(125600), t191636, uint32_t(2)); }); });
}
} }
(void)({ const Value t191638 = K_85647; ({ const Value t191639[] = {add(X_85648, Value(8.0)), Value(5.0), Value(13.8), add(X_85648, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3574, NM(1748), SITE(125601))}; invoke(t191638, NM(603), SITE(125602), t191639, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_85651), 4.0) == 2.0)) {
{
{ double i_85659 = 0.0;
for (; (i_85659 < 3.0); (i_85659 = (i_85659 + 1.0))) {
{
(void)({ const Value t191641 = K_85647; ({ const Value t191642[] = {({ Value t191643 = add(X_85648, Value(4.0)); add(t191643, Value((i_85659 * 7.0))); }), Value(13.0)}; invoke(t191641, NM(53), SITE(125603), t191642, uint32_t(2)); }); });
(void)({ const Value t191644 = K_85647; ({ const Value t191645[] = {({ Value t191646 = add(X_85648, Value(4.0)); add(t191646, Value((i_85659 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3574, NM(1748), SITE(125604))}; invoke(t191644, NM(478), SITE(125605), t191645, uint32_t(6)); }); });
(void)({ const Value t191647 = K_85647; ({ const Value t191648[] = {({ Value t191649 = add(X_85648, Value(1.2)); add(t191649, Value((i_85659 * 7.0))); }), ({ Value t191650 = add(X_85648, Value(6.8)); add(t191650, Value((i_85659 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t191647, NM(434), SITE(125606), t191648, uint32_t(7)); }); });
{ double j_85660 = 1.0;
for (; (j_85660 < 4.0); (j_85660 = (j_85660 + 1.0))) {
(void)({ const Value t191652 = K_85647; ({ const Value t191653[] = {({ Value t191655 = ({ Value t191654 = add(X_85648, Value(1.2)); add(t191654, Value((i_85659 * 7.0))); }); add(t191655, Value((j_85660 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t191657 = ({ Value t191656 = add(X_85648, Value(1.24)); add(t191656, Value((i_85659 * 7.0))); }); add(t191657, Value((j_85660 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t191652, NM(603), SITE(125607), t191653, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_85651), 2.0) == 0.0)) {
(void)({ const Value t191658 = K_85647; ({ const Value t191659[] = {Value((num(X_85648) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(919), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t191658, NM(498), SITE(125608), t191659, uint32_t(4)); }); });
}
return undefined;
}
// build 109984
Value w14224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_86102 = c[0]; Value L3_86103 = c[1]; Value out10_86104 = c[2]; Value M7_86105 = c[3]; Value len2_86106 = c[4]; Value step4_86107 = c[5]; Value fine_86108 = c[6]; 
Box* kit5_86120 = box();
Value S03_86109 = get(out10_86104, NM(77), SITE(126215)); Value S110_86110 = add(S03_86109, len2_86106); Value cache2_86111 = construct(global(NM(412), SITE(126216)), nullptr, uint32_t(0)); Value F6_86112 = Value(function(w14225, "F6", 1, {cache2_86111, sc_86102, out10_86104}, 2)); Value sheets2_86113 = construct(global(NM(472), SITE(126217)), nullptr, uint32_t(0));
(void)({ const Value t192440 = out10_86104; set(self, NM(951), t192440, SITE(126218)); t192440; });
Value pt_86114 = Value(function(w14226, "pt", 3, {out10_86104}, 2)); Value W9_86115 = Value(function(w14227, "W9", 2, {S03_86109}, 2));
Value band6_86116 = Value(function(w14228, "band6", 7, {F6_86112, L3_86103, pt_86114, W9_86115, cache2_86111, sc_86102, out10_86104, S03_86109}, 2));
Value across3_86117 = Value(function(w14230, "across3", 7, {F6_86112, L3_86103, pt_86114, cache2_86111, sc_86102, out10_86104}, 2));
Value line8_86118 = Value(function(w14231, "line8", 3, {}, 2));
Value bore2_86119 = Value(function(w14234, "bore2", 2, {M7_86105, Value(reinterpret_cast<uint64_t>(kit5_86120), 0), self}, 2)); kit5_86120->v = made(SHAPE(2020), {sc_86102, L3_86103, out10_86104, M7_86105, F6_86112, pt_86114, band6_86116, across3_86117, line8_86118, fine_86108, step4_86107, S03_86109, S110_86110, W9_86115});
(void)({ const Value t192441 = Value(array()); set(self, NM(882), t192441, SITE(126219)); t192441; });
if (truthy(get(M7_86105, NM(147), SITE(126220)))) {
{
Value t_86174 = get(M7_86105, NM(147), SITE(126221));
double x_86175 = Jmax(num(get(t_86174, NM(77), SITE(126222))), num(S03_86109));
for (Walk t192442(({ const Value t192444 = ({ Arr* t192443 = array(1); spread(t192443, get(M7_86105, NM(76), SITE(126223))); Value{t192443}; }); ({ const Value t192445[] = {Value(function(w14236, "", 2, {}, 2))}; invoke(t192444, NM(67), SITE(126224), t192445, uint32_t(1)); }); })); t192442.next();) { Value h4_86178 = t192442.now();
{
double a2_86179 = Jmax(num(get(h4_86178, NM(120), SITE(126225))), num(S03_86109)); double b_86180 = Jmin(num(get(h4_86178, NM(121), SITE(126226))), num(S110_86110));
if (({ Value t192446 = get(h4_86178, NM(120), SITE(126227)); less(t192446, Value(x_86175), 1); })) {
(void)({ const Value t192447[] = {Value(x_86175), Value(Jmin(num(get(h4_86178, NM(120), SITE(126228))), num(S110_86110)))}; call(bore2_86119, undefined, t192447, uint32_t(2)); });
}
if ((b_86180 > a2_86179)) {
(void)({ const Value t192448 = self; ({ const Value t192449[] = {kit5_86120->v, t_86174, h4_86178, Value(a2_86179), Value(b_86180)}; invoke(t192448, NM(1608), SITE(126229), t192449, uint32_t(5)); }); });
}
(void)(x_86175 = ({ double t192450 = x_86175; Jmax(t192450, num(get(h4_86178, NM(121), SITE(126230)))); }));
}
}
if (({ double t192451 = x_86175; (t192451 < Jmin(num(get(t_86174, NM(75), SITE(126231))), num(S110_86110))); })) {
(void)({ const Value t192452[] = {Value(x_86175), Value(Jmin(num(get(t_86174, NM(75), SITE(126232))), num(S110_86110)))}; call(bore2_86119, undefined, t192452, uint32_t(2)); });
}
}
}
for (Walk t192453(get(M7_86105, NM(3104), SITE(126233))); t192453.next();) { Value q2_86181 = t192453.now();
if ((less(get(q2_86181, NM(121), SITE(126234)), S03_86109, 1) && less(get(q2_86181, NM(120), SITE(126235)), S110_86110, 0))) {
(void)({ const Value t192454 = self; ({ const Value t192455[] = {kit5_86120->v, q2_86181}; invoke(t192454, NM(1005), SITE(126236), t192455, uint32_t(2)); }); });
}
}
for (Walk t192456(get(M7_86105, NM(3194), SITE(126237))); t192456.next();) { Value d_86182 = t192456.now();
(void)({ const Value t192457 = self; ({ const Value t192458[] = {kit5_86120->v, d_86182}; invoke(t192457, NM(870), SITE(126238), t192458, uint32_t(2)); }); });
}
Value add10_86121 = Value(function(w14237, "add10", 3, {sheets2_86113, S03_86109, S110_86110, out10_86104, self}, 2));
for (Walk t192459(get(M7_86105, NM(76), SITE(126239))); t192459.next();) { Value h4_86189 = t192459.now();
if ((less(get(h4_86189, NM(121), SITE(126240)), S03_86109, 1) && less(get(h4_86189, NM(120), SITE(126241)), S110_86110, 0))) {
(void)({ const Value t192460[] = {h4_86189, get(h4_86189, NM(120), SITE(126242)), get(h4_86189, NM(121), SITE(126243))}; call(add10_86121, undefined, t192460, uint32_t(3)); });
}
}
for (Walk t192461(get(M7_86105, NM(3194), SITE(126244))); t192461.next();) { Value d_86190 = t192461.now();
if ((less(({ Value t192462 = get(d_86190, NM(1088), SITE(126245)); add(t192462, get(d_86190, NM(115), SITE(126246))); }), S03_86109, 1) && less(Value(({ Value t192463 = get(d_86190, NM(1088), SITE(126247)); (num(t192463) - num(get(d_86190, NM(115), SITE(126248)))); })), S110_86110, 0))) {
(void)({ const Value t192464[] = {d_86190, Value(({ Value t192465 = get(d_86190, NM(1088), SITE(126249)); (num(t192465) - num(get(d_86190, NM(115), SITE(126250)))); })), ({ Value t192466 = get(d_86190, NM(1088), SITE(126251)); add(t192466, get(d_86190, NM(115), SITE(126252))); })}; call(add10_86121, undefined, t192464, uint32_t(3)); });
}
}
for (Walk t192467(get(M7_86105, NM(3104), SITE(126253))); t192467.next();) { Value q2_86191 = t192467.now();
if ((less(get(q2_86191, NM(121), SITE(126254)), S03_86109, 1) && less(get(q2_86191, NM(120), SITE(126255)), S110_86110, 0))) {
(void)({ const Value t192468[] = {q2_86191, get(q2_86191, NM(120), SITE(126256)), get(q2_86191, NM(121), SITE(126257))}; call(add10_86121, undefined, t192468, uint32_t(3)); });
}
}
(void)({ const Value t192470 = ({ Arr* t192469 = array(1); spread(t192469, sheets2_86113); Value{t192469}; }); set(out10_86104, NM(2631), t192470, SITE(126258)); t192470; });
if (truthy(lengthOf(get(self, NM(882), SITE(126259)), SITE(126260)))) {
(void)({ const Value t192471 = get(out10_86104, NM(456), SITE(126261)); ({ const Value t192472[] = {made(SHAPE(2021), {TX(8886), Value(true), Value(true), add(S03_86109, Value((num(len2_86106) / 2.0))), ({ const Value t192473 = get(self, NM(327), SITE(126262)); ({ const Value t192474[] = {TX(2423), ({ const Value t192475[] = {get(self, NM(882), SITE(126263))}; construct(global(NM(528), SITE(126264)), t192475, uint32_t(1)); })}; invoke(t192473, NM(1784), SITE(126265), t192474, uint32_t(2)); }); })})}; invoke(t192471, NM(2), SITE(126266), t192472, uint32_t(1)); }); });
}
(void)({ const Value t192476 = null; set(self, NM(882), t192476, SITE(126267)); t192476; });
return undefined;
}
// free 110700
Value w14422(const Call& c) { (void)c;      
return undefined;
}
// quad2 110993
Value f14456(Value p_87305, Value q2_87306, Value r_87307, Value w_87308, Value F6_87290) { 
for (Walk t194181(listed({p_87305, q2_87306, r_87307, p_87305, r_87307, w_87308})); t194181.next();) { Value e2_87309 = t194181.now();
(void)({ Arr* t194182 = array(1); spread(t194182, e2_87309); const Value t194182r = call(F6_87290, undefined, t194182->a, uint32_t(t194182->n)); keep(t194182); t194182r; });
}
return undefined;
}
// function 111027
Value w14463(const Call& c) { (void)c;   const Value D10_87316 = c.fn->held_()[0];  Value __87336 = c[0]; Value i_87337 = c[1]; 
return ({ Value t194206 = add(TX(8898), i_87337); f14459(t194206, 1.5, 0.0, 0.52, 50.0, f14461(1.5, 0.52, add(TX(8899), add(i_87337, Value(1.0))), undefined), undefined, D10_87316); });
}
// rnd2 112722
Value w14558(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3753 = ({ double t194641 = G.seed_3753; double(i32(t194641) ^ i32(double(int32_t(u32(G.seed_3753) << (u32(13.0) & 31))))); }));
(void)(G.seed_3753 = ({ double t194642 = G.seed_3753; double(i32(t194642) ^ i32(double(u32(G.seed_3753) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3753 = ({ double t194643 = G.seed_3753; double(i32(t194643) ^ i32(double(int32_t(u32(G.seed_3753) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3753) >> (u32(0.0) & 31)) / 4294967296.0));
}
// outer 114462
Value w14617(const Call& c) { Globals& G = *now_; (void)c;     Value D10_87864 = c[0]; 
return (equal(D10_87864, G.DALED_3866) ? ({ const Value t195268 = D10_87864; ({ const Value t195269[] = {Value(160.0)}; invoke(t195268, NM(372), SITE(128184), t195269, uint32_t(1)); }); }) : ({ const Value t195270 = D10_87864; ({ const Value t195271[] = {Value(95.0)}; invoke(t195270, NM(372), SITE(128185), t195271, uint32_t(1)); }); }));
}
// function 114560
Value w14631(const Call& c) { (void)c;   const Value stamps_87907 = c.fn->held_()[0];  Value K_87909 = c[0]; 
(void)({ const Value t195434 = get(K_87909, NM(78), SITE(128314)); set(stamps_87907, NM(78), t195434, SITE(128315)); t195434; });
(void)({ const Value t195435 = get(K_87909, NM(290), SITE(128316)); set(stamps_87907, NM(3153), t195435, SITE(128317)); t195435; });
return Value(1.0);
}
// function 114834
Value w14669(const Call& c) { (void)c;     Value a2_88089 = c[0]; Value b_88090 = c[1]; 
return Value((num(a2_88089) - num(b_88090)));
}
// at15 114981
Value w14683(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_88201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side7_88191 = c.fn->held_()[1]; Box* B13_88202 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_88203 = num(c.fn->held_()[3]); const Value u_88205 = c.fn->held_()[4];  Value j2_88219 = c[0]; 
(void)({ const Value t196082 = self; ({ const Value t196083[] = {A3_88201->v, side7_88191, j2_88219}; invoke(t196082, NM(3246), SITE(128845), t196083, uint32_t(3)); }); });
(void)({ const Value t196084 = self; ({ const Value t196085[] = {B13_88202->v, side7_88191, j2_88219}; invoke(t196084, NM(3246), SITE(128846), t196085, uint32_t(3)); }); });
return ({ const Value t196086[] = {element(element(get(A3_88201->v, NM(152), SITE(128847)), n3_88203), j2_88219), element(element(get(B13_88202->v, NM(152), SITE(128848)), n3_88203), j2_88219), u_88205}; call(G.mix3_225, undefined, t196086, uint32_t(3)); });
}
// function 115945
Value w14869(const Call& c) { (void)c;   const double X_89228 = num(c.fn->held_()[0]);  Value q2_89229 = c[0]; 
return Value((less(Value(X_89228), get(q2_89229, NM(77), SITE(130649)), 1) && less(Value(X_89228), get(q2_89229, NM(75), SITE(130650)), 0)));
}
// at15 116382
Value w14915(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value n3_89517 = c.fn->held_()[0]; const Value c2_89514 = c.fn->held_()[1]; const Value p_89511 = c.fn->held_()[2]; const Value l0_89518 = c.fn->held_()[3]; const Value q2_89515 = c.fn->held_()[4]; const Value flip4_89513 = c.fn->held_()[5]; const Value out10_89510 = c.fn->held_()[6]; const Value i_89509 = c.fn->held_()[7]; const Value ground5_89512 = c.fn->held_()[8]; const Value w_89516 = c.fn->held_()[9];  Value e_89523 = c[0]; 
double u_89524 = (num(e_89523) / num(n3_89517)); Value x_89525 = ({ const Value t198773[] = {get(c2_89514, NM(237), SITE(131583)), get(c2_89514, NM(238), SITE(131584)), Value(u_89524)}; call(G.mix3_225, undefined, t198773, uint32_t(3)); }); Value X_89526 = ({ Value t198775 = get(p_89511, NM(7), SITE(131585)); add(t198775, Value(({ Value t198774 = get(p_89511, NM(154), SITE(131586)); (num(t198774) * num(add(l0_89518, x_89525))); }))); }); Value Z6_89527 = ({ Value t198777 = get(p_89511, NM(133), SITE(131587)); add(t198777, Value(({ Value t198776 = get(p_89511, NM(140), SITE(131588)); (num(t198776) * num(add(l0_89518, x_89525))); }))); }); Value s2_89528 = ({ Value t198779 = get(q2_89515, NM(77), SITE(131589)); add(t198779, (truthy(flip4_89513) ? Value((num(({ Value t198778 = get(c2_89514, NM(237), SITE(131590)); add(t198778, get(c2_89514, NM(238), SITE(131591))); })) - num(x_89525))) : x_89525)); });
return listed({X_89526, add(Value(({ double t198789 = ({ Value t198782 = ({ const Value t198780 = self; ({ const Value t198781[] = {out10_89510, X_89526, Z6_89527, get(i_89509, NM(108), SITE(131592))}; invoke(t198780, NM(439), SITE(131593), t198781, uint32_t(4)); }); }); (num(t198782) - num(get(out10_89510, NM(8), SITE(131594)))); }); (t198789 - num((truthy(get(i_89509, NM(667), SITE(131603))) ? add(ground5_89512, Value((equal(get(i_89509, NM(56), SITE(131597)), TX(4233)) ? 0.25 : (truthy(({ const Value t198783 = G.SEATED_3874; ({ const Value t198784[] = {get(q2_89515, NM(64), SITE(131595))}; invoke(t198783, NM(57), SITE(131596), t198784, uint32_t(1)); }); })) ? (-0.06) : 0.15)))) : (less(get(q2_89515, NM(133), SITE(131602)), Value(53.0), 0) ? ({ const Value t198785 = w_89516; ({ const Value t198786[] = {s2_89528}; invoke(t198785, NM(40), SITE(131598), t198786, uint32_t(1)); }); }) : ({ const Value t198787 = get(self, NM(3159), SITE(131599)); ({ const Value t198788[] = {s2_89528, get(q2_89515, NM(133), SITE(131600))}; invoke(t198787, NM(53), SITE(131601), t198788, uint32_t(2)); }); }))))); })), ground5_89512), Z6_89527, Value((truthy(flip4_89513) ? (1.0 - u_89524) : u_89524))});
}
// function 116447
Value w14927(const Call& c) { (void)c;   const Value r0_89619 = c.fn->held_()[0];   
return r0_89619;
}
// throws 116475
Value w14932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89657 = c[0]; Value put7_89658 = c[1]; Value half5_89659 = c[2]; Value lean5_89660 = c[3]; Value deep4_89661 = c[4]; Value u_89662 = c[5]; 
Value c2_89663 = get(i_89657, NM(1720), SITE(131753)); Value T5_89664 = ({ Value t198967; t198967 = ({ const Value t198968 = get(c2_89663, NM(356), SITE(131754)); if (t198968.none()) goto L198966; get(t198968, NM(420), SITE(131755)); }); L198966: t198967; });
if (truthy(({ const bool t198969 = !truthy(T5_89664); t198969 ? Value(t198969) : get(self, NM(340), SITE(131756)); }))) {
return undefined;
}
Value V4_89665 = Value(array()); Value h4_89666 = get(T5_89664, NM(197), SITE(131757)); double n3_89667 = std::ceil((num(half5_89659) / 10.0)); double low9_89668 = Jmax(0.0, num(get(c2_89663, NM(239), SITE(131758)))); double v0_89669 = (less(get(c2_89663, NM(239), SITE(131762)), Value(0.0), 0) ? ({ Value t198971 = get(c2_89663, NM(240), SITE(131759)); (num(t198971) / ({ Value t198970 = get(c2_89663, NM(240), SITE(131760)); (num(t198970) - num(get(c2_89663, NM(239), SITE(131761)))); })); }) : 1.0);
{ double e_89672 = 0.0;
for (; (e_89672 < n3_89667); (e_89672 = (e_89672 + 1.0))) {
{
double a3_89673 = ({ double t198974 = (-num(half5_89659)); (t198974 + (({ double t198973 = (2.0 * num(half5_89659)); (t198973 * e_89672); }) / n3_89667)); }); double b_89674 = (a3_89673 + ((2.0 * num(half5_89659)) / n3_89667));
if ((less(({ const Value t198975[] = {Value(a3_89673)}; call(u_89662, undefined, t198975, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t198976[] = {Value(b_89674)}; call(u_89662, undefined, t198976, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t198977(listed({listed({Value(a3_89673), Value(v0_89669)}), listed({Value(b_89674), Value(v0_89669)}), listed({Value(b_89674), Value(0.0)}), listed({Value(a3_89673), Value(v0_89669)}), listed({Value(b_89674), Value(0.0)}), listed({Value(a3_89673), Value(0.0)})})); t198977.next();) { const Value t198978 = listOf(t198977.now()); Value x_89675 = element(t198978, 0.0); Value v_89676 = element(t198978, 1.0);
(void)({ const Value t198979 = V4_89665; ({ Arr* t198980 = array(6); spread(t198980, ({ const Value t198981[] = {x_89675, Value(0.0)}; call(put7_89658, undefined, t198981, uint32_t(2)); })); t198980->push(({ const Value t198982[] = {x_89675}; call(u_89662, undefined, t198982, uint32_t(1)); })); t198980->push(v_89676); t198980->push(Value(0.0)); t198980->push((truthy(v_89676) ? Value(low9_89668) : get(c2_89663, NM(240), SITE(131763)))); spread(t198980, lean5_89660); const Value t198980r = invoke(t198979, NM(2), SITE(131764), t198980->a, uint32_t(t198980->n)); keep(t198980); t198980r; }); });
}
}
} }
for (Walk t198983(get(T5_89664, NM(359), SITE(131765))); t198983.next();) { const Value t198984 = listOf(t198983.now()); Value m3_89677 = element(t198984, 0.0); Value H6_89678 = element(t198984, 1.0);
{
if (less(Value(std::fabs(num(m3_89677))), half5_89659, 1)) {
continue;
}
Value q2_89679 = ({ const Value t198985[] = {m3_89677, Value(0.0)}; call(put7_89658, undefined, t198985, uint32_t(2)); }); double a3_89680 = ({ Value t198986 = get(c2_89663, NM(237), SITE(131766)); Jmax(num(t198986), (num(m3_89677) - 3.0)); }); double b_89681 = ({ Value t198987 = get(c2_89663, NM(238), SITE(131767)); Jmin(num(t198987), num(add(m3_89677, Value(3.0)))); }); double vt_89682 = Jmax(0.0, ({ double t198989 = ((num(get(c2_89663, NM(240), SITE(131768))) - num(H6_89678)) - 1.0); (t198989 / ({ Value t198988 = get(c2_89663, NM(240), SITE(131769)); (num(t198988) - num(get(c2_89663, NM(239), SITE(131770)))); })); })); double ht_89683 = ({ Value t198991 = get(c2_89663, NM(240), SITE(131771)); (num(t198991) - (vt_89682 * ({ Value t198990 = get(c2_89663, NM(240), SITE(131772)); (num(t198990) - num(get(c2_89663, NM(239), SITE(131773)))); }))); });
for (Walk t198992(listed({listed({Value(a3_89680), Value(1.0)}), listed({Value(b_89681), Value(1.0)}), listed({Value(b_89681), Value(0.0)}), listed({Value(a3_89680), Value(1.0)}), listed({Value(b_89681), Value(0.0)}), listed({Value(a3_89680), Value(0.0)})})); t198992.next();) { const Value t198993 = listOf(t198992.now()); Value x_89684 = element(t198993, 0.0); Value v_89685 = element(t198993, 1.0);
(void)({ const Value t198994 = V4_89665; ({ Arr* t198995 = array(6); spread(t198995, q2_89679); t198995->push(({ const Value t198996[] = {x_89684}; call(u_89662, undefined, t198996, uint32_t(1)); })); t198995->push(Value((truthy(v_89685) ? v0_89669 : vt_89682))); t198995->push(Value((num(x_89684) - num(m3_89677)))); t198995->push(Value((truthy(v_89685) ? low9_89668 : ht_89683))); spread(t198995, lean5_89660); const Value t198995r = invoke(t198994, NM(2), SITE(131774), t198995->a, uint32_t(t198995->n)); keep(t198995); t198995r; }); });
}
}
}

double a2_89671 = 0.0;
{ double e_89692 = 1.0;
for (; ({ double t198998 = e_89692; less(Value(t198998), lengthOf(h4_89666, SITE(131775)), 2); }); (e_89692 = (e_89692 + 1.0))) {
{
if (((({ double t198999 = e_89692; less(Value(t198999), lengthOf(h4_89666, SITE(131776)), 0); }) && (std::fabs(({ Value t199000 = element(h4_89666, e_89692); (num(t199000) - num(element(h4_89666, a2_89671))); })) < 0.5)) && (({ double t199001 = e_89692; (t199001 - a2_89671); }) < 12.0))) {
continue;
}
double m0_89693 = ({ double t199004 = (-num(half5_89659)); Jmax(t199004, num(({ Value t199003 = get(T5_89664, NM(237), SITE(131777)); add(t199003, Value(({ double t199002 = a2_89671; (t199002 * num(get(T5_89664, NM(413), SITE(131778)))); }))); }))); }); double m1_89694 = Jmin(num(half5_89659), num(({ Value t199006 = get(T5_89664, NM(237), SITE(131779)); add(t199006, Value(({ double t199005 = e_89692; (t199005 * num(get(T5_89664, NM(413), SITE(131780)))); }))); }))); Value H6_89695 = element(h4_89666, a2_89671);
if ((less(H6_89695, Value(2.4), 1) && (m1_89694 > m0_89693))) {
{
(void)({ Value t199009 = ({ const Value t199007[] = {Value(m0_89693), Value(0.0)}; call(put7_89658, undefined, t199007, uint32_t(2)); }); f14933(t199009, ({ const Value t199008[] = {Value(m1_89694), Value(0.0)}; call(put7_89658, undefined, t199008, uint32_t(2)); }), H6_89695, H6_89695, V4_89665, lean5_89660); });
for (Walk t199010(listed({listed({Value(m0_89693), element(h4_89666, (a2_89671 - 1.0))}), listed({Value(m1_89694), element(h4_89666, e_89692)})})); t199010.next();) { const Value t199011 = listOf(t199010.now()); Value m3_89696 = element(t199011, 0.0); Value near13_89697 = element(t199011, 1.0);
if (!less(near13_89697, Value((num(H6_89695) - 1.5)), 1)) {
(void)({ Value t199014 = ({ const Value t199012[] = {m3_89696, Value(0.0)}; call(put7_89658, undefined, t199012, uint32_t(2)); }); f14933(t199014, ({ const Value t199013[] = {m3_89696, deep4_89661}; call(put7_89658, undefined, t199013, uint32_t(2)); }), H6_89695, H6_89695, V4_89665, lean5_89660); });
}
}
}
}
(void)(a2_89671 = e_89692);
}
} }
if (truthy(lengthOf(V4_89665, SITE(131781)))) {
(void)({ const Value t199018 = ({ const Value t199015 = get(self, NM(327), SITE(131782)); ({ const Value t199016[] = {TX(1408), ({ const Value t199017[] = {V4_89665}; construct(global(NM(528), SITE(131783)), t199017, uint32_t(1)); })}; invoke(t199015, NM(1784), SITE(131784), t199016, uint32_t(2)); }); }); set(i_89657, NM(1065), t199018, SITE(131785)); t199018; });
}
return undefined;
}
// function 117101
Value w14992(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90037 = c.fn->held_()[0]; const Value t_90038 = c.fn->held_()[1];  Value q2_90039 = c[0]; Value i_90040 = c[1]; 
return ({ const Value t199973[] = {q2_90039, element(b_90037, i_90040), t_90038}; call(G.mix10_3903, undefined, t199973, uint32_t(3)); });
}
// back 118714
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90335 = c[0]; 
(void)({ const Value t200470 = P15_90335; ({ const Value t200471[] = {({ const Value t200472[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3923, undefined, t200472, uint32_t(4)); }), TX(2555)}; invoke(t200470, NM(196), SITE(133051), t200471, uint32_t(2)); }); });
(void)({ const Value t200473[] = {P15_90335, TX(8942), TX(8943)}; call(G.line5_3946, undefined, t200473, uint32_t(3)); });
(void)({ const Value t200474 = P15_90335; ({ const Value t200475[] = {({ const Value t200476[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3923, undefined, t200476, uint32_t(4)); }), TX(2555)}; invoke(t200474, NM(121), SITE(133052), t200475, uint32_t(2)); }); });
(void)({ const Value t200477[] = {P15_90335, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8944), Value(true), Value(0.8)}; call(G.lam_7076, undefined, t200477, uint32_t(5)); });
(void)({ const Value t200478 = P15_90335; ({ const Value t200479[] = {({ const Value t200480[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3923, undefined, t200480, uint32_t(5)); }), TX(1476)}; invoke(t200478, NM(196), SITE(133053), t200479, uint32_t(2)); }); });
return undefined;
}
// lid 120332
Value w15186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90610 = c[0]; 
(void)({ const Value t202258 = P15_90610; ({ const Value t202259[] = {({ const Value t202260[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3923, undefined, t202260, uint32_t(4)); }), TX(2607), Value(0.85)}; invoke(t202258, NM(196), SITE(133562), t202259, uint32_t(3)); }); });
return undefined;
}
// nose 120915
Value w15238(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90711 = c[0]; 
(void)f4889(P15_90711, 0.0);
(void)({ const Value t202810 = P15_90711; ({ const Value t202811[] = {({ const Value t202812[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx_3923, undefined, t202812, uint32_t(4)); }), TX(2555)}; invoke(t202810, NM(121), SITE(133712), t202811, uint32_t(2)); }); });
return undefined;
}
// lamps 121071
Value w15244(const Call& c) { Globals& G = *now_; (void)c;     Value P16_90724 = c[0]; 
(void)({ const Value t202883 = ({ const Value t202882[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_4008, undefined, t202882, uint32_t(5)); }); ({ const Value t202884[] = {P16_90724}; call(t202883, undefined, t202884, uint32_t(1)); }); });
(void)({ const Value t202885[] = {P16_90724, ({ const Value t202886[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_3925, undefined, t202886, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3948, undefined, t202885, uint32_t(4)); });
(void)({ const Value t202887[] = {P16_90724, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2577), Value(0.5), Value(1.4)}; call(G.slats_3947, undefined, t202887, uint32_t(9)); });
(void)({ const Value t202888 = P16_90724; ({ const Value t202889[] = {({ const Value t202890[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3924, undefined, t202890, uint32_t(3)); }), TX(1477)}; invoke(t202888, NM(121), SITE(133733), t202889, uint32_t(2)); }); });
(void)f4867(P16_90724, 84.0, 50.0, 4.6);
return undefined;
}
// nose 121795
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90883 = c[0]; 
(void)({ Value t203653 = ({ const Value t203652[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3922, undefined, t203652, uint32_t(4)); }); f4855(P15_90883, t203653, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t203654 = P15_90883; ({ const Value t203655[] = {TX(1905), ({ const Value t203656[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3922, undefined, t203656, uint32_t(4)); })}; invoke(t203654, NM(272), SITE(133976), t203655, uint32_t(2)); }); });
Value d_90884 = ({ const Value t203657[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_3925, undefined, t203657, uint32_t(7)); });
(void)({ const Value t203658[] = {P15_90883, d_90884, Value(58.0), Value(67.0)}; call(G.hole2_3948, undefined, t203658, uint32_t(4)); });
(void)({ const Value t203659[] = {P15_90883, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3947, undefined, t203659, uint32_t(6)); });
(void)({ const Value t203660[] = {P15_90883, ({ const Value t203661[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_3925, undefined, t203661, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3948, undefined, t203660, uint32_t(4)); });
(void)({ const Value t203662 = P15_90883; ({ const Value t203663[] = {({ const Value t203664[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3923, undefined, t203664, uint32_t(5)); }), TX(2555)}; invoke(t203662, NM(121), SITE(133977), t203663, uint32_t(2)); }); });
(void)({ const Value t203665 = P15_90883; ({ const Value t203666[] = {TX(9144), Value(3.4), TX(2577), Value(1.0)}; invoke(t203665, NM(1855), SITE(133978), t203666, uint32_t(4)); }); });
(void)({ const Value t203667 = P15_90883; ({ const Value t203668[] = {({ const Value t203669[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3923, undefined, t203669, uint32_t(5)); }), TX(2555)}; invoke(t203667, NM(196), SITE(133979), t203668, uint32_t(2)); }); });
(void)({ const Value t203670 = P15_90883; ({ const Value t203671[] = {({ const Value t203672[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3923, undefined, t203672, uint32_t(5)); }), TX(2555)}; invoke(t203670, NM(196), SITE(133980), t203671, uint32_t(2)); }); });
return undefined;
}
// back 122788
Value w15364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91070 = c[0]; 
(void)f4905(P15_91070, undefined);
(void)({ const Value t204970[] = {P15_91070, TX(46), ({ const Value t204971[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3923, undefined, t204971, uint32_t(5)); })}; call(G.strip2_4040, undefined, t204970, uint32_t(3)); });
(void)({ const Value t204972[] = {P15_91070, TX(1905), ({ const Value t204973[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3923, undefined, t204973, uint32_t(5)); })}; call(G.strip2_4040, undefined, t204972, uint32_t(3)); });
(void)({ const Value t204974 = P15_91070; ({ const Value t204975[] = {TX(1475), ({ const Value t204976[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3923, undefined, t204976, uint32_t(5)); })}; invoke(t204974, NM(272), SITE(134430), t204975, uint32_t(2)); }); });
return undefined;
}
// bonnet 124831
Value w15482(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91531 = c[0]; 
(void)({ const Value t208485 = P15_91531; ({ const Value t208486[] = {({ const Value t208487[] = {TX(9887)}; call(G.s_4052, undefined, t208487, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t208485, NM(196), SITE(135602), t208486, uint32_t(2)); }); });
(void)({ const Value t208488 = P15_91531; ({ const Value t208489[] = {({ const Value t208490[] = {TX(9887)}; call(G.s_4052, undefined, t208490, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t208488, NM(251), SITE(135603), t208489, uint32_t(4)); }); });
{ double x_91534 = 6.0;
for (; (x_91534 < 31.0); (void)(x_91534 = (x_91534 + 3.2))) {
(void)({ const Value t208492 = P15_91531; ({ const Value t208493[] = {glue({TX(1694), Value(x_91534), TX(9888)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t208492, NM(198), SITE(135604), t208493, uint32_t(4)); }); });
} }
Value Z6_91532 = ({ const Value t208494[] = {TX(9889)}; call(G.s_4052, undefined, t208494, uint32_t(1)); });
(void)({ const Value t208495 = P15_91531; ({ const Value t208496[] = {Z6_91532}; invoke(t208495, NM(196), SITE(135605), t208496, uint32_t(1)); }); });
(void)({ const Value t208497 = P15_91531; ({ const Value t208498[] = {Z6_91532, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(0.5), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t208497, NM(251), SITE(135606), t208498, uint32_t(4)); }); });
(void)({ const Value t208499 = P15_91531; ({ const Value t208500[] = {Z6_91532, Value(0.35), TX(2550), Value(0.7)}; invoke(t208499, NM(198), SITE(135607), t208500, uint32_t(4)); }); });
(void)({ const Value t208501 = P15_91531; ({ const Value t208502[] = {TX(9890), Value(0.8), TX(2594), Value(0.9)}; invoke(t208501, NM(198), SITE(135608), t208502, uint32_t(4)); }); });
Value d_91533 = ({ const Value t208503[] = {TX(9891)}; call(G.s_4052, undefined, t208503, uint32_t(1)); });
(void)({ const Value t208504 = P15_91531; ({ const Value t208505[] = {d_91533}; invoke(t208504, NM(196), SITE(135609), t208505, uint32_t(1)); }); });
(void)({ const Value t208506 = P15_91531; ({ const Value t208507[] = {d_91533, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t208506, NM(251), SITE(135610), t208507, uint32_t(4)); }); });
(void)({ const Value t208508 = P15_91531; ({ const Value t208509[] = {({ const Value t208510[] = {TX(9892)}; call(G.s_4052, undefined, t208510, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t208508, NM(198), SITE(135611), t208509, uint32_t(4)); }); });
return undefined;
}
// front 125197
Value w15494(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91632 = c[0]; 
(void)({ const Value t209175 = P15_91632; ({ const Value t209176[] = {({ const Value t209177[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4056, undefined, t209177, uint32_t(5)); }), TX(1470)}; invoke(t209175, NM(121), SITE(135853), t209176, uint32_t(2)); }); });
(void)({ const Value t209178 = P15_91632; ({ const Value t209179[] = {({ const Value t209180[] = {Value(73.0), Value(122.0), Value(27.0), Value(16.0), Value(0.4)}; call(G.box5_4056, undefined, t209180, uint32_t(5)); }), Value(114.0), Value(130.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t209178, NM(1856), SITE(135854), t209179, uint32_t(4)); }); });
(void)({ const Value t209181 = P15_91632; ({ const Value t209182[] = {({ const Value t209183[] = {TX(9997)}; call(G.s_4052, undefined, t209183, uint32_t(1)); })}; invoke(t209181, NM(121), SITE(135855), t209182, uint32_t(1)); }); });
(void)({ const Value t209184 = P15_91632; ({ const Value t209185[] = {({ const Value t209186[] = {TX(9997)}; call(G.s_4052, undefined, t209186, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t209184, NM(1855), SITE(135856), t209185, uint32_t(4)); }); });
Value B13_91633 = ({ const Value t209187[] = {G.S82_4066, TX(9968)}; call(G.hull4_4054, undefined, t209187, uint32_t(2)); });
(void)({ const Value t209188 = P15_91632; ({ const Value t209189[] = {Value(80.0), Value(30.5), Value(22.6)}; invoke(t209188, NM(568), SITE(135857), t209189, uint32_t(3)); }); });
(void)({ const Value t209190 = P15_91632; ({ const Value t209191[] = {({ const Value t209192[] = {TX(9998)}; call(G.m_4053, undefined, t209192, uint32_t(1)); }), TX(1477)}; invoke(t209190, NM(196), SITE(135858), t209191, uint32_t(2)); }); });
(void)({ const Value t209193 = P15_91632; ({ const Value t209194[] = {B13_91633}; invoke(t209193, NM(196), SITE(135859), t209194, uint32_t(1)); }); });
(void)({ const Value t209195[] = {P15_91632, B13_91633, Value(186.0), Value(134.4), Value(20.0), Value(60.0)}; call(G.round11_4057, undefined, t209195, uint32_t(6)); });
(void)({ const Value t209196 = P15_91632; ({ const Value t209197[] = {({ const Value t209198[] = {TX(9999)}; call(G.m_4053, undefined, t209198, uint32_t(1)); }), TX(1477)}; invoke(t209196, NM(196), SITE(135860), t209197, uint32_t(2)); }); });
Value S37_91634 = ({ const Value t209199[] = {TX(10000)}; call(G.m_4053, undefined, t209199, uint32_t(1)); });
(void)({ const Value t209200 = P15_91632; ({ const Value t209201[] = {S37_91634, Value(93.0), Value(129.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(90.0)})})})}; invoke(t209200, NM(251), SITE(135861), t209201, uint32_t(4)); }); });
(void)({ const Value t209202 = P15_91632; ({ const Value t209203[] = {({ const Value t209204[] = {Value(0.0), Value(121.6), Value(18.0), Value(4.6), Value(1.6)}; call(G.box5_4056, undefined, t209204, uint32_t(5)); }), TX(1477), Value(0.7)}; invoke(t209202, NM(196), SITE(135862), t209203, uint32_t(3)); }); });
(void)({ const Value t209205 = P15_91632; ({ const Value t209206[] = {TX(10001), Value(1.8), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.35)}; invoke(t209205, NM(198), SITE(135863), t209206, uint32_t(4)); }); });
(void)({ const Value t209207 = P15_91632; ({ const Value t209208[] = {TX(10002), Value(2.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.3)}; invoke(t209207, NM(1855), SITE(135864), t209208, uint32_t(4)); }); });
(void)({ const Value t209209 = P15_91632; ({ const Value t209210[] = {({ const Value t209211[] = {TX(10003)}; call(G.s_4052, undefined, t209211, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.3)}; invoke(t209209, NM(1855), SITE(135865), t209210, uint32_t(4)); }); });
(void)({ const Value t209212 = P15_91632; ({ const Value t209213[] = {({ const Value t209214[] = {TX(10004)}; call(G.s_4052, undefined, t209214, uint32_t(1)); }), Value(0.8), TX(1477), Value(1.0)}; invoke(t209212, NM(198), SITE(135866), t209213, uint32_t(4)); }); });
(void)({ const Value t209215 = P15_91632; ({ const Value t209216[] = {({ const Value t209217[] = {TX(10005)}; call(G.s_4052, undefined, t209217, uint32_t(1)); }), Value(0.8), TX(1477), Value(1.0)}; invoke(t209215, NM(198), SITE(135867), t209216, uint32_t(4)); }); });
(void)({ const Value t209218 = P15_91632; ({ const Value t209219[] = {({ const Value t209220[] = {TX(10006)}; call(G.s_4052, undefined, t209220, uint32_t(1)); }), TX(1477)}; invoke(t209218, NM(121), SITE(135868), t209219, uint32_t(2)); }); });
(void)({ const Value t209221 = P15_91632; ({ const Value t209222[] = {({ const Value t209223[] = {TX(10007)}; call(G.s_4052, undefined, t209223, uint32_t(1)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t209221, NM(1855), SITE(135869), t209222, uint32_t(4)); }); });
Value K_91635 = ({ const Value t209224[] = {TX(10008)}; call(G.m_4053, undefined, t209224, uint32_t(1)); });
(void)({ const Value t209225 = P15_91632; ({ const Value t209226[] = {K_91635, Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.12)}), listed({Value(0.4), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t209225, NM(251), SITE(135870), t209226, uint32_t(4)); }); });
(void)({ const Value t209227 = P15_91632; ({ const Value t209228[] = {({ const Value t209229[] = {TX(10009)}; call(G.s_4052, undefined, t209229, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t209227, NM(1855), SITE(135871), t209228, uint32_t(4)); }); });
(void)({ const Value t209230 = P15_91632; ({ const Value t209231[] = {({ const Value t209232[] = {TX(10010)}; call(G.s_4052, undefined, t209232, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.28)}; invoke(t209230, NM(1855), SITE(135872), t209231, uint32_t(4)); }); });
(void)({ const Value t209233 = P15_91632; ({ const Value t209234[] = {({ const Value t209235[] = {TX(10011)}; call(G.s_4052, undefined, t209235, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t209233, NM(196), SITE(135873), t209234, uint32_t(2)); }); });
{ double x_91643 = (-39.0);
for (; (x_91643 < (-24.0)); (void)(x_91643 = (x_91643 + 1.4))) {
(void)({ const Value t209237 = P15_91632; ({ const Value t209238[] = {glue({TX(1694), Value(x_91643), TX(10012), Value((x_91643 + 0.5)), TX(10013)}), Value(0.3), TX(1477), Value(0.6)}; invoke(t209237, NM(198), SITE(135874), t209238, uint32_t(4)); }); });
} }
(void)({ const Value t209239 = P15_91632; ({ const Value t209240[] = {({ const Value t209241[] = {TX(10014)}; call(G.s_4052, undefined, t209241, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t209239, NM(121), SITE(135875), t209240, uint32_t(2)); }); });
(void)({ const Value t209242 = P15_91632; ({ const Value t209243[] = {({ const Value t209244[] = {TX(10014)}; call(G.s_4052, undefined, t209244, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t209242, NM(1855), SITE(135876), t209243, uint32_t(4)); }); });
{ double x_91644 = 8.0;
for (; (x_91644 < 22.0); (void)(x_91644 = (x_91644 + 1.4))) {
(void)({ const Value t209246 = P15_91632; ({ const Value t209247[] = {glue({TX(1694), Value(x_91644), TX(10015), Value(x_91644), TX(1), Value(((x_91644 < 13.6) ? (84.5 + ((x_91644 - 5.4) * 0.48)) : (88.2 - ((x_91644 - 13.6) * 0.36))))}), Value(0.3), TX(1477), Value(0.5)}; invoke(t209246, NM(1855), SITE(135877), t209247, uint32_t(4)); }); });
} }
(void)({ const Value t209248 = P15_91632; ({ const Value t209249[] = {({ const Value t209250[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4056, undefined, t209250, uint32_t(5)); }), TX(2594)}; invoke(t209248, NM(121), SITE(135878), t209249, uint32_t(2)); }); });
(void)({ const Value t209251 = P15_91632; ({ const Value t209252[] = {({ const Value t209253[] = {Value(63.0), Value(80.0), Value(6.0), Value(1.4), Value(0.5)}; call(G.box5_4056, undefined, t209253, uint32_t(5)); }), Value(0.3), TX(2550), Value(0.7)}; invoke(t209251, NM(1855), SITE(135879), t209252, uint32_t(4)); }); });
Value F6_91636 = ({ const Value t209254[] = {TX(10016)}; call(G.s_4052, undefined, t209254, uint32_t(1)); });
(void)({ const Value t209255 = P15_91632; ({ const Value t209256[] = {F6_91636}; invoke(t209255, NM(121), SITE(135880), t209256, uint32_t(1)); }); });
(void)({ const Value t209257 = P15_91632; ({ const Value t209258[] = {F6_91636, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1470), Value(0.55)}), listed({Value(0.4), TX(1470), Value(0.16)}), listed({Value(0.8), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t209257, NM(1856), SITE(135881), t209258, uint32_t(4)); }); });
(void)({ const Value t209259 = P15_91632; ({ const Value t209260[] = {({ const Value t209261[] = {TX(10017)}; call(G.s_4052, undefined, t209261, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t209259, NM(1855), SITE(135882), t209260, uint32_t(4)); }); });
(void)({ const Value t209262 = P15_91632; ({ const Value t209263[] = {({ const Value t209264[] = {TX(10018)}; call(G.s_4052, undefined, t209264, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.6)}; invoke(t209262, NM(1855), SITE(135883), t209263, uint32_t(4)); }); });
for (Walk t209265(listed({listed({Value(82.0), Value(74.0)}), listed({Value(82.4), Value(62.0)}), listed({Value(82.6), Value(50.0)}), listed({Value(83.8), Value(40.0)}), listed({Value(86.0), Value(30.0)})})); t209265.next();) { const Value t209266 = listOf(t209265.now()); Value x_91645 = element(t209266, 0.0); Value y_91646 = element(t209266, 1.0);
(void)({ const Value t209267 = P15_91632; ({ const Value t209268[] = {({ const Value t209269[] = {x_91645, y_91646, Value(0.55)}; call(G.ring4_4055, undefined, t209269, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t209267, NM(121), SITE(135884), t209268, uint32_t(3)); }); });
}
Value H6_91637 = ({ const Value t209270[] = {Value(0.0), Value(65.7), Value(158.0), Value(17.8), Value(1.4)}; call(G.box5_4056, undefined, t209270, uint32_t(5)); });
(void)({ const Value t209271 = P15_91632; ({ const Value t209272[] = {H6_91637, TX(1477)}; invoke(t209271, NM(196), SITE(135885), t209272, uint32_t(2)); }); });
(void)({ const Value t209273 = P15_91632; ({ const Value t209274[] = {H6_91637, Value(0.5), TX(2550), Value(0.8)}; invoke(t209273, NM(198), SITE(135886), t209274, uint32_t(4)); }); });
{ double y_91647 = 58.8;
for (; (y_91647 < 74.0); (void)(y_91647 = (y_91647 + 2.0))) {
{
(void)({ const Value t209276 = P15_91632; ({ const Value t209277[] = {glue({TX(2573), Value(y_91647), TX(10019), Value(y_91647)}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t209276, NM(1855), SITE(135887), t209277, uint32_t(4)); }); });
(void)({ const Value t209278 = P15_91632; ({ const Value t209279[] = {glue({TX(2573), Value((y_91647 + 0.4)), TX(10019), Value((y_91647 + 0.4))}), Value(0.2), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t209278, NM(1855), SITE(135888), t209279, uint32_t(4)); }); });
}
} }
(void)({ const Value t209280 = P15_91632; ({ const Value t209281[] = {({ const Value t209282[] = {Value(27.0), Value(65.7), Value(53.0), Value(16.0), Value(0.8)}; call(G.box5_4056, undefined, t209282, uint32_t(5)); }), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.7)}; invoke(t209280, NM(1855), SITE(135889), t209281, uint32_t(4)); }); });
Value L3_91638 = ({ const Value t209283[] = {Value(67.6), Value(66.0), Value(19.6), Value(12.6), Value(0.8)}; call(G.box5_4056, undefined, t209283, uint32_t(5)); });
(void)({ const Value t209284 = P15_91632; ({ const Value t209285[] = {TX(202), L3_91638}; invoke(t209284, NM(272), SITE(135890), t209285, uint32_t(2)); }); });
(void)({ const Value t209286 = P15_91632; ({ const Value t209287[] = {L3_91638, Value(59.0), Value(72.6), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.5), TX(1477), Value(0.02)}), listed({Value(0.75), TX(1628), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.12)})})}; invoke(t209286, NM(1856), SITE(135891), t209287, uint32_t(4)); }); });
{ double x_91648 = 60.0;
for (; (x_91648 < 77.0); (void)(x_91648 = (x_91648 + 1.7))) {
(void)({ const Value t209289 = P15_91632; ({ const Value t209290[] = {glue({TX(1694), Value(x_91648), TX(10020), Value(x_91648), TX(10021)}), Value(0.2), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.45)}; invoke(t209289, NM(1855), SITE(135892), t209290, uint32_t(4)); }); });
} }
(void)({ const Value t209291 = P15_91632; ({ const Value t209292[] = {L3_91638, Value(0.6), TX(2594), Value(0.9)}; invoke(t209291, NM(1855), SITE(135893), t209292, uint32_t(4)); }); });
Value N8_91639 = ({ const Value t209293[] = {TX(10022)}; call(G.m_4053, undefined, t209293, uint32_t(1)); });
(void)({ const Value t209294 = P15_91632; ({ const Value t209295[] = {N8_91639, Value(43.0), Value(56.6), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.55), TX(1409), Value(0.03)}), listed({Value(1.0), TX(1409), Value(0.38)})})}; invoke(t209294, NM(251), SITE(135894), t209295, uint32_t(4)); }); });
(void)({ const Value t209296 = P15_91632; ({ const Value t209297[] = {TX(10023), Value(0.4), TX(2550), Value(0.7)}; invoke(t209296, NM(198), SITE(135895), t209297, uint32_t(4)); }); });
(void)({ const Value t209298 = P15_91632; ({ const Value t209299[] = {({ const Value t209300[] = {Value(0.0), Value(47.4), Value(66.0), Value(7.6), Value(0.8)}; call(G.box5_4056, undefined, t209300, uint32_t(5)); }), TX(1477)}; invoke(t209298, NM(196), SITE(135896), t209299, uint32_t(2)); }); });
{ double x_91649 = 1.0;
for (; (x_91649 < 32.0); (void)(x_91649 = (x_91649 + 1.5))) {
(void)({ const Value t209302 = P15_91632; ({ const Value t209303[] = {glue({TX(1694), Value(x_91649), TX(10024), Value(x_91649), TX(10025)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t209302, NM(1855), SITE(135897), t209303, uint32_t(4)); }); });
} }
{ double y_91650 = 44.6;
for (; (y_91650 < 51.0); (void)(y_91650 = (y_91650 + 1.3))) {
(void)({ const Value t209305 = P15_91632; ({ const Value t209306[] = {glue({TX(10026), Value(y_91650), TX(10027), Value(y_91650)}), Value(0.25), listed({Value(86.0), Value(92.0), Value(97.0)}), Value(0.7)}; invoke(t209305, NM(198), SITE(135898), t209306, uint32_t(4)); }); });
} }
Value I2_91640 = ({ const Value t209307[] = {TX(10028)}; call(G.s_4052, undefined, t209307, uint32_t(1)); });
(void)({ const Value t209308 = P15_91632; ({ const Value t209309[] = {TX(1905), I2_91640}; invoke(t209308, NM(272), SITE(135899), t209309, uint32_t(2)); }); });
{ double x_91651 = 72.6;
for (; (x_91651 < 80.0); (void)(x_91651 = (x_91651 + 1.2))) {
(void)({ const Value t209311 = P15_91632; ({ const Value t209312[] = {glue({TX(1694), Value(x_91651), TX(10029), Value(x_91651), TX(10030)}), Value(0.2), listed({Value(120.0), Value(60.0), Value(16.0)}), Value(0.5)}; invoke(t209311, NM(1855), SITE(135900), t209312, uint32_t(4)); }); });
} }
(void)({ const Value t209313 = P15_91632; ({ const Value t209314[] = {I2_91640, Value(0.5), TX(1477), Value(0.7)}; invoke(t209313, NM(1855), SITE(135901), t209314, uint32_t(4)); }); });
Value A3_91641 = ({ const Value t209315[] = {TX(10031)}; call(G.m_4053, undefined, t209315, uint32_t(1)); });
(void)({ const Value t209316 = P15_91632; ({ const Value t209317[] = {A3_91641}; invoke(t209316, NM(196), SITE(135902), t209317, uint32_t(1)); }); });
(void)({ const Value t209318 = P15_91632; ({ const Value t209319[] = {A3_91641, Value(24.9), Value(42.6), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.6), TX(1470), Value(0.05)}), listed({Value(1.0), TX(1470), Value(0.4)})})}; invoke(t209318, NM(251), SITE(135903), t209319, uint32_t(4)); }); });
(void)({ const Value t209320 = P15_91632; ({ const Value t209321[] = {TX(10032), Value(0.35), TX(2550), Value(0.4)}; invoke(t209320, NM(198), SITE(135904), t209321, uint32_t(4)); }); });
Value D10_91642 = ({ const Value t209322[] = {TX(10033)}; call(G.m_4053, undefined, t209322, uint32_t(1)); });
(void)({ const Value t209323 = P15_91632; ({ const Value t209324[] = {D10_91642}; invoke(t209323, NM(196), SITE(135905), t209324, uint32_t(1)); }); });
(void)({ const Value t209325 = P15_91632; ({ const Value t209326[] = {D10_91642, Value(12.8), Value(24.9), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.7), TX(1470), Value(0.16)}), listed({Value(1.0), TX(1470), Value(0.02)})})}; invoke(t209325, NM(251), SITE(135906), t209326, uint32_t(4)); }); });
(void)({ const Value t209327 = P15_91632; ({ const Value t209328[] = {TX(10034), Value(0.4), TX(2550), Value(0.6)}; invoke(t209327, NM(198), SITE(135907), t209328, uint32_t(4)); }); });
for (Walk t209329(listed({Value(40.0), Value(83.0)})); t209329.next();) { Value x_91652 = t209329.now();
(void)({ const Value t209330 = P15_91632; ({ const Value t209331[] = {({ const Value t209332[] = {x_91652, Value(20.4), Value(0.6)}; call(G.ring4_4055, undefined, t209332, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t209330, NM(121), SITE(135908), t209331, uint32_t(3)); }); });
}
(void)({ const Value t209333 = P15_91632; ({ const Value t209334[] = {({ const Value t209335[] = {Value(0.0), Value(19.4), Value(0.6)}; call(G.ring4_4055, undefined, t209335, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t209333, NM(196), SITE(135909), t209334, uint32_t(3)); }); });
(void)({ const Value t209336 = P15_91632; ({ const Value t209337[] = {TX(10035), Value(1.2), TX(2577), Value(1.0)}; invoke(t209336, NM(1855), SITE(135910), t209337, uint32_t(4)); }); });
for (Walk t209338(listed({listed({Value(50.6), Value(47.8)}), listed({Value(22.4), Value(47.8)}), listed({Value(36.6), Value(68.8)})})); t209338.next();) { const Value t209339 = listOf(t209338.now()); Value x_91653 = element(t209339, 0.0); Value y_91654 = element(t209339, 1.0);
{
(void)({ const Value t209340 = P15_91632; ({ const Value t209341[] = {({ const Value t209342[] = {add(x_91653, Value(0.3)), Value((num(y_91654) - 1.4)), Value(10.8)}; call(G.ring4_4055, undefined, t209342, uint32_t(3)); }), TX(1816), Value(0.3)}; invoke(t209340, NM(121), SITE(135911), t209341, uint32_t(3)); }); });
(void)({ const Value t209343 = P15_91632; ({ const Value t209344[] = {({ const Value t209345[] = {x_91653, y_91654, Value(10.4)}; call(G.ring4_4055, undefined, t209345, uint32_t(3)); }), TX(1477)}; invoke(t209343, NM(121), SITE(135912), t209344, uint32_t(2)); }); });
(void)({ const Value t209346 = P15_91632; ({ const Value t209347[] = {TX(202), ({ const Value t209348[] = {x_91653, y_91654, Value(9.3)}; call(G.ring4_4055, undefined, t209348, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t209346, NM(272), SITE(135913), t209347, uint32_t(3)); }); });
(void)({ const Value t209349 = P15_91632; ({ const Value t209350[] = {({ const Value t209351[] = {x_91653, y_91654, Value(9.3)}; call(G.ring4_4055, undefined, t209351, uint32_t(3)); }), Value((num(y_91654) - 9.3)), add(y_91654, Value(9.3)), listed({listed({Value(0.0), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.5)}), listed({Value(0.45), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.08)}), listed({Value(0.75), TX(1628), Value(0.4)}), listed({Value(1.0), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.35)})})}; invoke(t209349, NM(1856), SITE(135914), t209350, uint32_t(4)); }); });
{ double q2_91655 = (-8.0);
for (; (q2_91655 < 8.4); (void)(q2_91655 = (q2_91655 + 1.15))) {
{
double e_91656 = std::sqrt(((9.0 * 9.0) - ({ double t209353 = q2_91655; (t209353 * q2_91655); })));
(void)({ const Value t209354 = P15_91632; ({ const Value t209355[] = {glue({TX(1694), add(x_91653, Value(q2_91655)), TX(1), Value((num(y_91654) - e_91656)), TX(2547), add(x_91653, Value(q2_91655)), TX(1), add(y_91654, Value(e_91656))}), Value(0.18), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}; invoke(t209354, NM(1855), SITE(135915), t209355, uint32_t(4)); }); });
}
} }
(void)({ const Value t209356 = P15_91632; ({ const Value t209357[] = {({ const Value t209358[] = {x_91653, y_91654, Value(2.3)}; call(G.ring4_4055, undefined, t209358, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.7)}; invoke(t209356, NM(1855), SITE(135916), t209357, uint32_t(4)); }); });
(void)({ const Value t209359 = P15_91632; ({ const Value t209360[] = {({ const Value t209361[] = {x_91653, y_91654, Value(9.7)}; call(G.ring4_4055, undefined, t209361, uint32_t(3)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t209359, NM(1855), SITE(135917), t209360, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 126917
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92119 = c[0]; 
(void)({ const Value t212737 = P15_92119; ({ const Value t212738[] = {({ const Value t212739[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box6_4082, undefined, t212739, uint32_t(4)); }), TX(1477)}; invoke(t212737, NM(196), SITE(137039), t212738, uint32_t(2)); }); });
(void)({ const Value t212740 = P15_92119; ({ const Value t212741[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t212740, NM(568), SITE(137040), t212741, uint32_t(3)); }); });
(void)({ const Value t212742 = P15_92119; ({ const Value t212743[] = {({ const Value t212744[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box6_4082, undefined, t212744, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t212742, NM(251), SITE(137041), t212743, uint32_t(4)); }); });
(void)({ const Value t212745 = P15_92119; ({ const Value t212746[] = {({ const Value t212747[] = {G.E60r_4119}; call(G.half2_4077, undefined, t212747, uint32_t(1)); })}; invoke(t212745, NM(196), SITE(137042), t212746, uint32_t(1)); }); });
(void)({ const Value t212748 = P15_92119; ({ const Value t212749[] = {({ const Value t212750[] = {G.E60r_4119}; call(G.half2_4077, undefined, t212750, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(1.0), TX(1816), Value(0.1)})})}; invoke(t212748, NM(251), SITE(137043), t212749, uint32_t(4)); }); });
(void)({ const Value t212751[] = {P15_92119, get(get(P15_92119, NM(137), SITE(137044)), NM(1086), SITE(137045)), Value(function(w15579, "", 0, {P15_92119}, 2))}; call(G.dress7_4087, undefined, t212751, uint32_t(3)); });
(void)({ const Value t212752 = P15_92119; ({ const Value t212753[] = {({ const Value t212754[] = {TX(10662)}; call(G.half2_4077, undefined, t212754, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t212752, NM(251), SITE(137046), t212753, uint32_t(4)); }); });
(void)({ const Value t212755 = P15_92119; ({ const Value t212756[] = {({ const Value t212757[] = {TX(10663)}; call(G.arch2_4078, undefined, t212757, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t212755, NM(198), SITE(137047), t212756, uint32_t(4)); }); });
(void)({ const Value t212758 = P15_92119; ({ const Value t212759[] = {({ const Value t212760[] = {TX(10664)}; call(G.half2_4077, undefined, t212760, uint32_t(1)); }), TX(1477), Value(0.6)}; invoke(t212758, NM(196), SITE(137048), t212759, uint32_t(3)); }); });
(void)({ const Value t212761 = P15_92119; ({ const Value t212762[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t212761, NM(600), SITE(137049), t212762, uint32_t(4)); }); });
(void)({ const Value t212763 = P15_92119; ({ const Value t212764[] = {({ const Value t212765[] = {TX(10665)}; call(G.shut_4079, undefined, t212765, uint32_t(1)); }), TX(1477)}; invoke(t212763, NM(196), SITE(137050), t212764, uint32_t(2)); }); });
(void)({ const Value t212766 = P15_92119; ({ const Value t212767[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t212766, NM(772), SITE(137051), t212767, uint32_t(5)); }); });
(void)({ const Value t212768 = P15_92119; ({ const Value t212769[] = {({ const Value t212770[] = {TX(10666)}; call(G.shut_4079, undefined, t212770, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t212768, NM(121), SITE(137052), t212769, uint32_t(2)); }); });
(void)({ const Value t212771 = P15_92119; ({ const Value t212772[] = {({ const Value t212773[] = {TX(10667)}; call(G.run4_4080, undefined, t212773, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t212771, NM(1855), SITE(137053), t212772, uint32_t(4)); }); });
return undefined;
}
// front 127932
Value w15615(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92291 = c[0]; 
(void)({ const Value t214765 = P15_92291; ({ const Value t214766[] = {({ const Value t214767[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_4081, undefined, t214767, uint32_t(4)); }), TX(2576)}; invoke(t214765, NM(196), SITE(137711), t214766, uint32_t(2)); }); });
(void)({ const Value t214768 = P15_92291; ({ const Value t214769[] = {({ const Value t214770[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_4081, undefined, t214770, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t214768, NM(251), SITE(137712), t214769, uint32_t(4)); }); });
(void)({ const Value t214771 = P15_92291; ({ const Value t214772[] = {({ const Value t214773[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_4081, undefined, t214773, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t214771, NM(198), SITE(137713), t214772, uint32_t(4)); }); });
(void)({ const Value t214774[] = {P15_92291, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_4095, undefined, t214774, uint32_t(2)); });
(void)({ const Value t214775[] = {P15_92291, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214775, uint32_t(3)); });
(void)({ const Value t214776[] = {P15_92291, ({ const Value t214777[] = {TX(11029)}; call(G.half2_4077, undefined, t214777, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_4096, undefined, t214776, uint32_t(4)); });
Value t_92292 = ({ const Value t214778[] = {TX(11030)}; call(G.half2_4077, undefined, t214778, uint32_t(1)); });
(void)({ const Value t214779 = P15_92291; ({ const Value t214780[] = {t_92292}; invoke(t214779, NM(196), SITE(137714), t214780, uint32_t(1)); }); });
(void)({ const Value t214781 = P15_92291; ({ const Value t214782[] = {t_92292, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t214781, NM(251), SITE(137715), t214782, uint32_t(4)); }); });
(void)({ const Value t214783 = P15_92291; ({ const Value t214784[] = {t_92292, Value(0.4), TX(2550), Value(0.7)}; invoke(t214783, NM(198), SITE(137716), t214784, uint32_t(4)); }); });
(void)({ const Value t214785[] = {P15_92291, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_4095, undefined, t214785, uint32_t(2)); });
(void)({ const Value t214786[] = {P15_92291, Value(138.0), Value(1.0)}; call(G.hat2_4098, undefined, t214786, uint32_t(3)); });
(void)({ const Value t214787 = P15_92291; ({ const Value t214788[] = {({ const Value t214789[] = {TX(11031)}; call(G.half2_4077, undefined, t214789, uint32_t(1)); }), TX(1477)}; invoke(t214787, NM(196), SITE(137717), t214788, uint32_t(2)); }); });
Value b_92293 = ({ const Value t214790[] = {TX(11032)}; call(G.half2_4077, undefined, t214790, uint32_t(1)); });
(void)({ const Value t214791 = P15_92291; ({ const Value t214792[] = {b_92293}; invoke(t214791, NM(196), SITE(137718), t214792, uint32_t(1)); }); });
(void)({ const Value t214793 = P15_92291; ({ const Value t214794[] = {b_92293, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t214793, NM(251), SITE(137719), t214794, uint32_t(4)); }); });
(void)({ const Value t214795 = P15_92291; ({ const Value t214796[] = {b_92293, Value(0.4), TX(1477), Value(0.6)}; invoke(t214795, NM(198), SITE(137720), t214796, uint32_t(4)); }); });
for (Walk t214797(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t214797.next();) { Value x_92297 = t214797.now();
{
(void)({ const Value t214798 = P15_92291; ({ const Value t214799[] = {glue({TX(1694), x_92297, TX(11033), x_92297, TX(11034), Value((num(x_92297) * 0.8)), TX(11035)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t214798, NM(198), SITE(137721), t214799, uint32_t(4)); }); });
(void)({ const Value t214800 = P15_92291; ({ const Value t214801[] = {glue({TX(1694), Value((num(x_92297) - 0.6)), TX(11033), Value((num(x_92297) - 0.6)), TX(11034), Value(((num(x_92297) * 0.8) - 0.6)), TX(11035)}), Value(0.8), TX(1628), Value(0.25)}; invoke(t214800, NM(198), SITE(137722), t214801, uint32_t(4)); }); });
}
}
(void)({ const Value t214802 = P15_92291; ({ const Value t214803[] = {({ const Value t214804[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4082, undefined, t214804, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t214802, NM(196), SITE(137723), t214803, uint32_t(2)); }); });
{ double y_92298 = 45.0;
for (; (y_92298 < 69.0); (void)(y_92298 = (y_92298 + 2.2))) {
(void)({ const Value t214806 = P15_92291; ({ const Value t214807[] = {glue({TX(10932), ({ const Value t214808[] = {Value(y_92298)}; call(G.R_4073, undefined, t214808, uint32_t(1)); }), TX(10933)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t214806, NM(198), SITE(137724), t214807, uint32_t(4)); }); });
} }
(void)({ const Value t214809 = P15_92291; ({ const Value t214810[] = {({ const Value t214811[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4082, undefined, t214811, uint32_t(5)); }), Value(0.45), TX(1477), Value(0.8)}; invoke(t214809, NM(198), SITE(137725), t214810, uint32_t(4)); }); });
Value c2_92294 = ({ const Value t214812[] = {TX(11036)}; call(G.shut_4079, undefined, t214812, uint32_t(1)); });
(void)({ const Value t214813 = P15_92291; ({ const Value t214814[] = {c2_92294}; invoke(t214813, NM(121), SITE(137726), t214814, uint32_t(1)); }); });
(void)({ const Value t214815 = P15_92291; ({ const Value t214816[] = {c2_92294, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t214815, NM(1856), SITE(137727), t214816, uint32_t(4)); }); });
(void)({ const Value t214817 = P15_92291; ({ const Value t214818[] = {c2_92294, Value(0.4), TX(2550), Value(0.7)}; invoke(t214817, NM(1855), SITE(137728), t214818, uint32_t(4)); }); });
(void)({ const Value t214819[] = {P15_92291, ({ const Value t214820[] = {TX(11014)}; call(G.run4_4080, undefined, t214820, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4103, undefined, t214819, uint32_t(5)); });
(void)({ const Value t214821 = P15_92291; ({ const Value t214822[] = {TX(11013), Value(1.2), TX(1477), Value(1.0)}; invoke(t214821, NM(1855), SITE(137729), t214822, uint32_t(4)); }); });
(void)({ const Value t214823 = P15_92291; ({ const Value t214824[] = {({ const Value t214825[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_4081, undefined, t214825, uint32_t(4)); }), TX(1477)}; invoke(t214823, NM(121), SITE(137730), t214824, uint32_t(2)); }); });
(void)({ const Value t214826 = P15_92291; ({ const Value t214827[] = {({ const Value t214828[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_4081, undefined, t214828, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t214826, NM(1856), SITE(137731), t214827, uint32_t(4)); }); });
(void)({ const Value t214829[] = {P15_92291, TX(11037), Value(3.4), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t214829, uint32_t(5)); });
(void)({ const Value t214830[] = {P15_92291, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214830, uint32_t(3)); });
for (Walk t214831(listed({listed({TX(11038), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(11039), Value(3.8), TX(1476)})})); t214831.next();) { const Value t214832 = listOf(t214831.now()); Value d_92299 = element(t214832, 0.0); Value w_92300 = element(t214832, 1.0); Value q2_92301 = element(t214832, 2.0);
{
(void)({ const Value t214833 = P15_92291; ({ const Value t214834[] = {d_92299, add(w_92300, Value(0.5)), TX(1477), Value(0.7)}; invoke(t214833, NM(1855), SITE(137732), t214834, uint32_t(4)); }); });
(void)({ const Value t214835 = P15_92291; ({ const Value t214836[] = {d_92299, w_92300, q2_92301, Value(1.0)}; invoke(t214835, NM(1855), SITE(137733), t214836, uint32_t(4)); }); });
(void)({ const Value t214837 = P15_92291; ({ const Value t214838[] = {d_92299, Value((num(w_92300) * 0.25)), TX(1628), Value(0.4)}; invoke(t214837, NM(1855), SITE(137734), t214838, uint32_t(4)); }); });
}
}
(void)({ const Value t214839[] = {P15_92291, Value(30.0), Value(12.0)}; call(G.tread_4102, undefined, t214839, uint32_t(3)); });
(void)({ const Value t214840 = P15_92291; ({ const Value t214841[] = {TX(11040), Value(0.9), TX(2576), Value(0.9)}; invoke(t214840, NM(1855), SITE(137735), t214841, uint32_t(4)); }); });
(void)({ const Value t214842 = P15_92291; ({ const Value t214843[] = {({ const Value t214844[] = {TX(11041)}; call(G.shut_4079, undefined, t214844, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t214842, NM(121), SITE(137736), t214843, uint32_t(2)); }); });
(void)({ const Value t214845 = P15_92291; ({ const Value t214846[] = {({ const Value t214847[] = {TX(11042)}; call(G.shut_4079, undefined, t214847, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t214845, NM(121), SITE(137737), t214846, uint32_t(2)); }); });
(void)({ const Value t214848 = P15_92291; ({ const Value t214849[] = {({ const Value t214850[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_4081, undefined, t214850, uint32_t(3)); }), TX(2576)}; invoke(t214848, NM(121), SITE(137738), t214849, uint32_t(2)); }); });
Value g_92295 = ({ const Value t214851[] = {TX(11043)}; call(G.half2_4077, undefined, t214851, uint32_t(1)); });
(void)({ const Value t214852 = P15_92291; ({ const Value t214853[] = {g_92295}; invoke(t214852, NM(196), SITE(137739), t214853, uint32_t(1)); }); });
(void)({ const Value t214854 = P15_92291; ({ const Value t214855[] = {g_92295, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t214854, NM(251), SITE(137740), t214855, uint32_t(4)); }); });
(void)({ const Value t214856 = P15_92291; ({ const Value t214857[] = {g_92295, Value(0.4), TX(2550), Value(0.8)}; invoke(t214856, NM(198), SITE(137741), t214857, uint32_t(4)); }); });
(void)({ const Value t214858 = P15_92291; ({ const Value t214859[] = {TX(11044), Value(1.3), TX(1477), Value(1.0)}; invoke(t214858, NM(1855), SITE(137742), t214859, uint32_t(4)); }); });
(void)({ const Value t214860 = P15_92291; ({ const Value t214861[] = {({ const Value t214862[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_4081, undefined, t214862, uint32_t(4)); }), TX(1477)}; invoke(t214860, NM(121), SITE(137743), t214861, uint32_t(2)); }); });
(void)({ const Value t214863 = P15_92291; ({ const Value t214864[] = {TX(1905), ({ const Value t214865[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_4081, undefined, t214865, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t214863, NM(272), SITE(137744), t214864, uint32_t(3)); }); });
(void)({ const Value t214866 = P15_92291; ({ const Value t214867[] = {({ const Value t214868[] = {TX(11045)}; call(G.half2_4077, undefined, t214868, uint32_t(1)); }), TX(1477)}; invoke(t214866, NM(196), SITE(137745), t214867, uint32_t(2)); }); });
Value f3_92296 = ({ const Value t214869[] = {TX(11046)}; call(G.half2_4077, undefined, t214869, uint32_t(1)); });
(void)({ const Value t214870 = P15_92291; ({ const Value t214871[] = {f3_92296}; invoke(t214870, NM(196), SITE(137746), t214871, uint32_t(1)); }); });
(void)({ const Value t214872 = P15_92291; ({ const Value t214873[] = {f3_92296, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t214872, NM(251), SITE(137747), t214873, uint32_t(4)); }); });
(void)({ const Value t214874 = P15_92291; ({ const Value t214875[] = {f3_92296, Value(0.45), TX(2550), Value(0.75)}; invoke(t214874, NM(198), SITE(137748), t214875, uint32_t(4)); }); });
(void)({ const Value t214876 = P15_92291; ({ const Value t214877[] = {TX(202), ({ const Value t214878[] = {TX(11047)}; call(G.shut_4079, undefined, t214878, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t214876, NM(272), SITE(137749), t214877, uint32_t(3)); }); });
(void)({ const Value t214879 = P15_92291; ({ const Value t214880[] = {({ const Value t214881[] = {TX(11047)}; call(G.shut_4079, undefined, t214881, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t214879, NM(1856), SITE(137750), t214880, uint32_t(4)); }); });
(void)({ const Value t214882 = P15_92291; ({ const Value t214883[] = {({ const Value t214884[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_4081, undefined, t214884, uint32_t(3)); }), Value(0.35), TX(2555), Value(0.55)}; invoke(t214882, NM(1855), SITE(137751), t214883, uint32_t(4)); }); });
(void)({ const Value t214885 = P15_92291; ({ const Value t214886[] = {TX(8932), ({ const Value t214887[] = {TX(11048)}; call(G.shut_4079, undefined, t214887, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t214885, NM(272), SITE(137752), t214886, uint32_t(3)); }); });
return undefined;
}
// under9 128087
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92361 = c[0]; Value w_92362 = c[1]; Value y02_92363 = c[2]; Value y12_92364 = c[3]; 
return ({ const Value t215011 = P15_92361; ({ const Value t215012[] = {({ const Value t215013[] = {Value(0.0), Value((num(add(y02_92363, y12_92364)) / 2.0)), w_92362, Value((num(y12_92364) - num(y02_92363))), Value(2.0)}; call(G.box7_4131, undefined, t215013, uint32_t(5)); }), y02_92363, y12_92364, listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(0.5), TX(1477), Value(0.85)}), listed({Value(1.0), TX(1477), Value(1.0)})})}; invoke(t215011, NM(251), SITE(137799), t215012, uint32_t(4)); }); });
}
// bonnet 128914
Value w15659(const Call& c) { (void)c;     Value P15_92536 = c[0]; 
Value N8_92537 = TX(11370);
(void)({ const Value t216371 = P15_92536; ({ const Value t216372[] = {N8_92537, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t216371, NM(251), SITE(138343), t216372, uint32_t(4)); }); });
(void)({ const Value t216373 = P15_92536; ({ const Value t216374[] = {TX(11371), Value(0.4), TX(2550), Value(0.6)}; invoke(t216373, NM(198), SITE(138344), t216374, uint32_t(4)); }); });
(void)({ const Value t216375 = P15_92536; ({ const Value t216376[] = {TX(11372), Value(0.6), TX(1470), Value(0.45)}; invoke(t216375, NM(198), SITE(138345), t216376, uint32_t(4)); }); });
(void)({ const Value t216377 = P15_92536; ({ const Value t216378[] = {TX(11373), Value(0.4), TX(2550), Value(0.55)}; invoke(t216377, NM(198), SITE(138346), t216378, uint32_t(4)); }); });
(void)({ const Value t216379 = P15_92536; ({ const Value t216380[] = {TX(11374), Value(0.8), TX(2594), Value(0.9)}; invoke(t216379, NM(198), SITE(138347), t216380, uint32_t(4)); }); });
(void)({ const Value t216381 = P15_92536; ({ const Value t216382[] = {TX(11375), Value(0.8), TX(2594), Value(0.9)}; invoke(t216381, NM(198), SITE(138348), t216382, uint32_t(4)); }); });
return undefined;
}
// draw 130309
Value w15730(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92916 = c[0]; 

for (Walk t218824(listed({Value(14.0), Value(166.0), Value(270.0)})); t218824.next();) { Value a2_92927 = t218824.now();
(void)f15731(a2_92927, undefined, P15_92916);
}
(void)({ const Value t218825[] = {P15_92916, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_4173, undefined, t218825, uint32_t(5)); });
(void)({ const Value t218826 = P15_92916; ({ const Value t218827[] = {({ const Value t218828[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_4163, undefined, t218828, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t218826, NM(198), SITE(139303), t218827, uint32_t(4)); }); });
(void)({ const Value t218829 = P15_92916; ({ const Value t218830[] = {({ const Value t218831[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4163, undefined, t218831, uint32_t(3)); }), TX(1476)}; invoke(t218829, NM(196), SITE(139304), t218830, uint32_t(2)); }); });
(void)({ const Value t218832 = P15_92916; ({ const Value t218833[] = {({ const Value t218834[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4163, undefined, t218834, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2576)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t218832, NM(251), SITE(139305), t218833, uint32_t(4)); }); });
(void)({ const Value t218835 = P15_92916; ({ const Value t218836[] = {({ const Value t218837[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_4163, undefined, t218837, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.7)}; invoke(t218835, NM(198), SITE(139306), t218836, uint32_t(4)); }); });
(void)({ const Value t218838 = P15_92916; ({ const Value t218839[] = {({ const Value t218840[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_4163, undefined, t218840, uint32_t(3)); }), TX(1477)}; invoke(t218838, NM(196), SITE(139307), t218839, uint32_t(2)); }); });
(void)({ const Value t218841 = P15_92916; ({ const Value t218842[] = {({ const Value t218843[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_4163, undefined, t218843, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t218841, NM(196), SITE(139308), t218842, uint32_t(2)); }); });
return undefined;
}
// p 131910
Value f15798(double r_93356, double t_93357, double c2_93352, double s2_93353) { 
return glue({({ const Value t221516 = Value(((r_93356 * c2_93352) - (t_93357 * s2_93353))); ({ const Value t221517[] = {Value(2.0)}; invoke(t221516, NM(189), SITE(140358), t221517, uint32_t(1)); }); }), TX(1), ({ const Value t221518 = Value(((r_93356 * s2_93353) + (t_93357 * c2_93352))); ({ const Value t221519[] = {Value(2.0)}; invoke(t221518, NM(189), SITE(140359), t221519, uint32_t(1)); }); })});
}
// dash 132302
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93449 = c[0]; 
(void)({ const Value t222194 = P15_93449; ({ const Value t222195[] = {TX(12552), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t222194, NM(196), SITE(140634), t222195, uint32_t(2)); }); });
(void)({ const Value t222196 = P15_93449; ({ const Value t222197[] = {TX(12553), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1477), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t222196, NM(251), SITE(140635), t222197, uint32_t(4)); }); });
Value H6_93450 = TX(12554);
(void)({ const Value t222198 = P15_93449; ({ const Value t222199[] = {H6_93450, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t222198, NM(196), SITE(140636), t222199, uint32_t(2)); }); });
(void)({ const Value t222200 = P15_93449; ({ const Value t222201[] = {TX(12555), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t222200, NM(198), SITE(140637), t222201, uint32_t(4)); }); });
Value Z6_93451 = TX(12556);
(void)({ const Value t222202 = P15_93449; ({ const Value t222203[] = {Z6_93451, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t222202, NM(251), SITE(140638), t222203, uint32_t(4)); }); });
(void)({ const Value t222204 = P15_93449; ({ const Value t222205[] = {Z6_93451, Value(0.3), TX(1477), Value(0.7)}; invoke(t222204, NM(198), SITE(140639), t222205, uint32_t(4)); }); });
(void)({ const Value t222206 = P15_93449; ({ const Value t222207[] = {TX(12557), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t222206, NM(196), SITE(140640), t222207, uint32_t(2)); }); });
for (Walk t222208(listed({Value((-6.2)), Value(7.6)})); t222208.next();) { Value x_93454 = t222208.now();
(void)({ const Value t222209 = P15_93449; ({ const Value t222210[] = {glue({TX(1694), Value((num(x_93454) - 1.2)), TX(12558)}), TX(1477), Value(0.85)}; invoke(t222209, NM(196), SITE(140641), t222210, uint32_t(3)); }); });
}
Value M7_93452 = TX(12559);
(void)({ const Value t222211 = P15_93449; ({ const Value t222212[] = {M7_93452, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t222211, NM(251), SITE(140642), t222212, uint32_t(4)); }); });
(void)({ const Value t222213 = P15_93449; ({ const Value t222214[] = {M7_93452, Value(0.4), TX(1477), Value(0.7)}; invoke(t222213, NM(198), SITE(140643), t222214, uint32_t(4)); }); });
for (Walk t222215(listed({Value(35.6), Value(48.4)})); t222215.next();) { Value x_93455 = t222215.now();
{
(void)({ const Value t222216 = P15_93449; ({ const Value t222217[] = {({ const Value t222218[] = {x_93455, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_4131, undefined, t222218, uint32_t(5)); }), TX(1477)}; invoke(t222216, NM(196), SITE(140644), t222217, uint32_t(2)); }); });
{ double k_93456 = 0.0;
for (; (k_93456 < 5.0); (k_93456 = (k_93456 + 1.0))) {
(void)({ const Value t222220 = P15_93449; ({ const Value t222221[] = {glue({TX(1694), Value((num(x_93455) - 5.2)), TX(1), Value(((-27.0) + (k_93456 * 1.2))), TX(2547), add(x_93455, Value(5.2)), TX(1), Value(((-27.0) + (k_93456 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t222220, NM(198), SITE(140645), t222221, uint32_t(4)); }); });
} }
(void)({ const Value t222222 = P15_93449; ({ const Value t222223[] = {glue({TX(1694), x_93455, TX(12560), x_93455, TX(12561)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t222222, NM(198), SITE(140646), t222223, uint32_t(4)); }); });
}
}
(void)({ const Value t222224 = P15_93449; ({ const Value t222225[] = {({ const Value t222226[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_4131, undefined, t222226, uint32_t(5)); }), TX(1477)}; invoke(t222224, NM(196), SITE(140647), t222225, uint32_t(2)); }); });
(void)({ const Value t222227 = P15_93449; ({ const Value t222228[] = {({ const Value t222229[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_4131, undefined, t222229, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t222227, NM(196), SITE(140648), t222228, uint32_t(2)); }); });
(void)({ const Value t222230 = P15_93449; ({ const Value t222231[] = {({ const Value t222232[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_4130, undefined, t222232, uint32_t(3)); }), TX(1477)}; invoke(t222230, NM(196), SITE(140649), t222231, uint32_t(2)); }); });
(void)({ const Value t222233 = P15_93449; ({ const Value t222234[] = {TX(12562), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t222233, NM(196), SITE(140650), t222234, uint32_t(3)); }); });
(void)({ const Value t222235 = P15_93449; ({ const Value t222236[] = {({ const Value t222237[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_4131, undefined, t222237, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t222235, NM(196), SITE(140651), t222236, uint32_t(2)); }); });
for (Walk t222238(listed({Value(35.4), Value(42.4), Value(49.4)})); t222238.next();) { Value x_93457 = t222238.now();
{
(void)({ const Value t222239 = P15_93449; ({ const Value t222240[] = {({ const Value t222241[] = {x_93457, Value((-36.4)), Value(2.7)}; call(G.ell_4130, undefined, t222241, uint32_t(3)); }), TX(1477)}; invoke(t222239, NM(196), SITE(140652), t222240, uint32_t(2)); }); });
(void)({ const Value t222242 = P15_93449; ({ const Value t222243[] = {({ const Value t222244[] = {x_93457, Value((-36.4)), Value(2.7)}; call(G.ell_4130, undefined, t222244, uint32_t(3)); }), Value(0.35), TX(2594), Value(0.7)}; invoke(t222242, NM(198), SITE(140653), t222243, uint32_t(4)); }); });
(void)({ const Value t222245 = P15_93449; ({ const Value t222246[] = {glue({TX(1694), x_93457, TX(12563)}), Value(0.5), TX(2594), Value(0.9)}; invoke(t222245, NM(198), SITE(140654), t222246, uint32_t(4)); }); });
}
}
(void)({ const Value t222247 = P15_93449; ({ const Value t222248[] = {({ const Value t222249[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4131, undefined, t222249, uint32_t(5)); }), TX(1477)}; invoke(t222247, NM(196), SITE(140655), t222248, uint32_t(2)); }); });
(void)({ const Value t222250 = P15_93449; ({ const Value t222251[] = {({ const Value t222252[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_4131, undefined, t222252, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.7)}; invoke(t222250, NM(198), SITE(140656), t222251, uint32_t(4)); }); });
for (Walk t222253(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t222253.next();) { const Value t222254 = listOf(t222253.now()); Value x_93458 = element(t222254, 0.0); Value w_93459 = element(t222254, 1.0);
{
(void)({ const Value t222255 = P15_93449; ({ const Value t222256[] = {({ const Value t222257[] = {x_93458, Value((-31.0)), add(w_93459, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_4131, undefined, t222257, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t222255, NM(196), SITE(140657), t222256, uint32_t(2)); }); });
for (Walk t222258(listed({Value((-27.4)), Value((-34.4))})); t222258.next();) { Value y_93460 = t222258.now();
{
(void)({ const Value t222259 = P15_93449; ({ const Value t222260[] = {({ const Value t222261[] = {x_93458, y_93460, w_93459, Value(6.0), Value(0.8)}; call(G.box7_4131, undefined, t222261, uint32_t(5)); }), TX(1477)}; invoke(t222259, NM(196), SITE(140658), t222260, uint32_t(2)); }); });
{ double k_93461 = 0.0;
for (; (k_93461 < 4.0); (k_93461 = (k_93461 + 1.0))) {
(void)({ const Value t222263 = P15_93449; ({ const Value t222264[] = {glue({TX(1694), Value(((num(x_93458) - (num(w_93459) / 2.0)) + 0.6)), TX(1), Value(({ double t222265 = (num(y_93460) - 2.0); (t222265 + (k_93461 * 1.3)); })), TX(2547), Value((num(add(x_93458, Value((num(w_93459) / 2.0)))) - 0.6)), TX(1), Value(({ double t222266 = (num(y_93460) - 2.0); (t222266 + (k_93461 * 1.3)); }))}), Value(0.4), TX(2577), Value(0.8)}; invoke(t222263, NM(198), SITE(140659), t222264, uint32_t(4)); }); });
} }
}
}
}
}
Value G17_93453 = TX(12564);
(void)({ const Value t222267 = P15_93449; ({ const Value t222268[] = {G17_93453, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t222267, NM(251), SITE(140660), t222268, uint32_t(4)); }); });
(void)({ const Value t222269 = P15_93449; ({ const Value t222270[] = {G17_93453, Value(0.45), TX(1477), Value(0.85)}; invoke(t222269, NM(198), SITE(140661), t222270, uint32_t(4)); }); });
(void)({ const Value t222271 = P15_93449; ({ const Value t222272[] = {TX(12565), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t222271, NM(198), SITE(140662), t222272, uint32_t(4)); }); });
(void)({ const Value t222273[] = {P15_93449, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_4136, undefined, t222273, uint32_t(5)); });
return undefined;
}
// dash 134502
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93979 = c[0]; 
(void)({ const Value t226380 = P15_93979; ({ const Value t226381[] = {TX(13339), listed({Value(17.0), Value(18.0), Value(20.0)})}; invoke(t226380, NM(196), SITE(142134), t226381, uint32_t(2)); }); });
Value A3_93980 = ({ const Value t226382[] = {TX(13340)}; call(G.shut_4079, undefined, t226382, uint32_t(1)); });
(void)({ const Value t226383 = P15_93979; ({ const Value t226384[] = {A3_93980, listed({Value(104.0), Value(111.0), Value(116.0)})}; invoke(t226383, NM(196), SITE(142135), t226384, uint32_t(2)); }); });
(void)({ const Value t226385 = P15_93979; ({ const Value t226386[] = {A3_93980, Value((-70.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.8), TX(1628), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t226385, NM(251), SITE(142136), t226386, uint32_t(4)); }); });
{ double x_93984 = (-108.0);
for (; (x_93984 < (-72.0)); (void)(x_93984 = (x_93984 + 5.0))) {
(void)({ const Value t226388 = P15_93979; ({ const Value t226389[] = {({ const Value t226390[] = {Value(x_93984), Value(((-42.6) + ((x_93984 + 108.0) * 0.06))), Value(0.5)}; call(G.ov2_4081, undefined, t226390, uint32_t(3)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t226388, NM(196), SITE(142137), t226389, uint32_t(2)); }); });
} }
Value Z6_93981 = ({ const Value t226391[] = {Value((-98.0)), Value((-58.0)), Value(40.0), Value(10.0), Value(4.8)}; call(G.box6_4082, undefined, t226391, uint32_t(5)); });
(void)({ const Value t226392 = P15_93979; ({ const Value t226393[] = {Z6_93981, listed({Value(168.0), Value(34.0), Value(28.0)})}; invoke(t226392, NM(196), SITE(142138), t226393, uint32_t(2)); }); });
(void)({ const Value t226394 = P15_93979; ({ const Value t226395[] = {Z6_93981, Value((-58.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.6), TX(1628), Value(0.05)}), listed({Value(0.8), TX(1628), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.0)})})}; invoke(t226394, NM(251), SITE(142139), t226395, uint32_t(4)); }); });
(void)({ const Value t226396 = P15_93979; ({ const Value t226397[] = {({ const Value t226398[] = {Value((-60.0)), Value((-55.6)), Value(5.0), Value(5.2), Value(1.0)}; call(G.box6_4082, undefined, t226398, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226396, NM(196), SITE(142140), t226397, uint32_t(2)); }); });
for (Walk t226399(listed({Value((-90.0)), Value((-68.0))})); t226399.next();) { Value x_93985 = t226399.now();
(void)({ const Value t226400 = P15_93979; ({ const Value t226401[] = {({ const Value t226402[] = {x_93985, Value((-58.6)), Value(2.4), Value(11.0), Value(0.3)}; call(G.box6_4082, undefined, t226402, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t226400, NM(196), SITE(142141), t226401, uint32_t(2)); }); });
}
(void)({ const Value t226403 = P15_93979; ({ const Value t226404[] = {TX(13341), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226403, NM(196), SITE(142142), t226404, uint32_t(2)); }); });
Value H6_93982 = ({ const Value t226405[] = {TX(13342)}; call(G.shut_4079, undefined, t226405, uint32_t(1)); });
(void)({ const Value t226406 = P15_93979; ({ const Value t226407[] = {H6_93982, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t226406, NM(196), SITE(142143), t226407, uint32_t(2)); }); });
(void)({ const Value t226408 = P15_93979; ({ const Value t226409[] = {H6_93982, Value((-41.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)})})}; invoke(t226408, NM(251), SITE(142144), t226409, uint32_t(4)); }); });
(void)({ const Value t226410 = P15_93979; ({ const Value t226411[] = {({ const Value t226412[] = {TX(13343)}; call(G.run4_4080, undefined, t226412, uint32_t(1)); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t226410, NM(198), SITE(142145), t226411, uint32_t(4)); }); });
Value R4_93983 = ({ const Value t226413[] = {TX(13344)}; call(G.shut_4079, undefined, t226413, uint32_t(1)); });
(void)({ const Value t226414 = P15_93979; ({ const Value t226415[] = {R4_93983, listed({Value(38.0), Value(38.0), Value(40.0)})}; invoke(t226414, NM(196), SITE(142146), t226415, uint32_t(2)); }); });
(void)({ const Value t226416 = P15_93979; ({ const Value t226417[] = {R4_93983, Value((-24.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.7), listed({Value(78.0), Value(78.0), Value(81.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(118.0), Value(119.0), Value(122.0)}), Value(0.6)})})}; invoke(t226416, NM(251), SITE(142147), t226417, uint32_t(4)); }); });
(void)({ const Value t226418[] = {P15_93979, Value((-46.4)), Value((-23.2)), Value(1.5), listed({Value(214.0), Value(218.0), Value(214.0)})}; call(G.bulb_4236, undefined, t226418, uint32_t(5)); });
(void)({ const Value t226419[] = {P15_93979, Value((-31.6)), Value((-23.4)), Value(1.5), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4236, undefined, t226419, uint32_t(5)); });
(void)({ const Value t226420[] = {P15_93979, Value((-31.4)), Value((-32.8)), Value(1.4), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4236, undefined, t226420, uint32_t(5)); });
(void)({ const Value t226421[] = {P15_93979, Value((-13.0)), Value((-34.4)), Value(1.5), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4236, undefined, t226421, uint32_t(5)); });
(void)({ const Value t226422[] = {P15_93979, Value(17.8), Value((-21.8)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4236, undefined, t226422, uint32_t(5)); });
(void)({ const Value t226423[] = {P15_93979, Value((-62.6)), Value((-25.0)), Value(1.4), listed({Value(176.0), Value(34.0), Value(30.0)})}; call(G.bulb_4236, undefined, t226423, uint32_t(5)); });
(void)({ const Value t226424 = P15_93979; ({ const Value t226425[] = {({ const Value t226426[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_4081, undefined, t226426, uint32_t(3)); }), listed({Value(196.0), Value(32.0), Value(28.0)})}; invoke(t226424, NM(196), SITE(142148), t226425, uint32_t(2)); }); });
(void)({ const Value t226427 = P15_93979; ({ const Value t226428[] = {({ const Value t226429[] = {Value((-49.4)), Value((-35.4)), Value(2.5)}; call(G.ov2_4081, undefined, t226429, uint32_t(3)); }), Value((-38.0)), Value((-33.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226427, NM(251), SITE(142149), t226428, uint32_t(4)); }); });
(void)({ const Value t226430 = P15_93979; ({ const Value t226431[] = {({ const Value t226432[] = {Value((-38.6)), Value((-35.2)), Value(2.1)}; call(G.ov2_4081, undefined, t226432, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226430, NM(196), SITE(142150), t226431, uint32_t(2)); }); });
(void)({ const Value t226433 = P15_93979; ({ const Value t226434[] = {({ const Value t226435[] = {Value((-38.6)), Value((-35.2)), Value(1.0)}; call(G.ov2_4081, undefined, t226435, uint32_t(3)); }), TX(1477)}; invoke(t226433, NM(196), SITE(142151), t226434, uint32_t(2)); }); });
(void)({ const Value t226436 = P15_93979; ({ const Value t226437[] = {({ const Value t226438[] = {TX(13345)}; call(G.shut_4079, undefined, t226438, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t226436, NM(196), SITE(142152), t226437, uint32_t(2)); }); });
for (Walk t226439(listed({Value((-60.0)), Value((-56.4))})); t226439.next();) { Value x_93986 = t226439.now();
(void)({ const Value t226440[] = {P15_93979, x_93986, Value((-33.6))}; call(G.flick2_4237, undefined, t226440, uint32_t(3)); });
}
(void)({ const Value t226441[] = {P15_93979, Value((-24.6)), Value((-36.6))}; call(G.flick2_4237, undefined, t226441, uint32_t(3)); });
(void)({ const Value t226442[] = {P15_93979, Value((-20.6)), Value((-36.8))}; call(G.flick2_4237, undefined, t226442, uint32_t(3)); });
for (Walk t226443(listed({listed({Value((-46.4)), Value((-20.6)), Value(6.0)}), listed({Value((-31.6)), Value((-20.8)), Value(7.0)}), listed({Value((-53.6)), Value((-30.8)), Value(6.0)}), listed({Value((-39.4)), Value((-30.9)), Value(5.4)}), listed({Value((-31.4)), Value((-30.6)), Value(5.0)}), listed({Value((-60.0)), Value((-37.4)), Value(7.0)}), listed({Value((-13.0)), Value((-37.0)), Value(6.0)})})); t226443.next();) { const Value t226444 = listOf(t226443.now()); Value x_93987 = element(t226444, 0.0); Value y_93988 = element(t226444, 1.0); Value w_93989 = element(t226444, 2.0);
{
(void)({ const Value t226445 = P15_93979; ({ const Value t226446[] = {({ const Value t226447[] = {Value((num(x_93987) - (num(w_93989) / 2.0))), Value((num(y_93988) - 0.6)), w_93989, Value(1.2), Value(0.2)}; call(G.box6_4082, undefined, t226447, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t226445, NM(196), SITE(142153), t226446, uint32_t(2)); }); });
(void)({ const Value t226448 = P15_93979; ({ const Value t226449[] = {glue({TX(1694), Value(((num(x_93987) - (num(w_93989) / 2.0)) + 0.8)), TX(1), y_93988, TX(9358), Value((num(add(x_93987, Value((num(w_93989) / 2.0)))) - 0.8))}), Value(0.5), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.75)}; invoke(t226448, NM(198), SITE(142154), t226449, uint32_t(4)); }); });
}
}
(void)({ const Value t226450[] = {P15_93979, listed({listed({Value((-76.0)), Value((-22.6))}), listed({Value((-68.6)), Value((-38.4))}), listed({Value(18.0), Value((-39.4))}), listed({Value(37.0), Value((-36.0))})})}; call(G.screws_4235, undefined, t226450, uint32_t(2)); });
(void)({ const Value t226451 = P15_93979; ({ const Value t226452[] = {({ const Value t226453[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_4081, undefined, t226453, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t226451, NM(196), SITE(142155), t226452, uint32_t(2)); }); });
(void)({ const Value t226454 = P15_93979; ({ const Value t226455[] = {({ const Value t226456[] = {Value((-17.0)), Value((-45.0)), Value(3.4)}; call(G.ov2_4081, undefined, t226456, uint32_t(3)); }), Value((-48.4)), Value((-41.6)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t226454, NM(251), SITE(142156), t226455, uint32_t(4)); }); });
(void)({ const Value t226457 = P15_93979; ({ const Value t226458[] = {({ const Value t226459[] = {Value((-17.0)), Value((-45.0)), Value(1.7)}; call(G.ov2_4081, undefined, t226459, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t226457, NM(196), SITE(142157), t226458, uint32_t(2)); }); });
(void)({ const Value t226460 = P15_93979; ({ const Value t226461[] = {TX(13346), Value(0.7), listed({Value(214.0), Value(60.0), Value(40.0)})}; invoke(t226460, NM(198), SITE(142158), t226461, uint32_t(3)); }); });
(void)({ const Value t226462 = P15_93979; ({ const Value t226463[] = {TX(13347), Value(2.0), listed({Value(168.0), Value(134.0), Value(70.0)}), Value(1.0)}; invoke(t226462, NM(198), SITE(142159), t226463, uint32_t(4)); }); });
(void)({ const Value t226464 = P15_93979; ({ const Value t226465[] = {TX(13348), Value(0.5), TX(1628), Value(0.3)}; invoke(t226464, NM(198), SITE(142160), t226465, uint32_t(4)); }); });
(void)({ const Value t226466 = P15_93979; ({ const Value t226467[] = {({ const Value t226468[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_4081, undefined, t226468, uint32_t(3)); }), TX(1477)}; invoke(t226466, NM(196), SITE(142161), t226467, uint32_t(2)); }); });
(void)({ const Value t226469 = P15_93979; ({ const Value t226470[] = {({ const Value t226471[] = {Value(37.6), Value((-47.2)), Value(2.9)}; call(G.ov2_4081, undefined, t226471, uint32_t(3)); }), Value((-50.0)), Value((-44.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t226469, NM(251), SITE(142162), t226470, uint32_t(4)); }); });
(void)({ const Value t226472 = P15_93979; ({ const Value t226473[] = {TX(13349), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t226472, NM(198), SITE(142163), t226473, uint32_t(3)); }); });
return undefined;
}
// dash 134923
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94086 = c[0]; 
Value W9_94087 = ({ const Value t227118[] = {TX(13468)}; call(G.half2_4077, undefined, t227118, uint32_t(1)); });
(void)({ const Value t227119 = P15_94086; ({ const Value t227120[] = {W9_94087, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t227119, NM(196), SITE(142397), t227120, uint32_t(3)); }); });
(void)({ const Value t227121 = P15_94086; ({ const Value t227122[] = {W9_94087, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t227121, NM(251), SITE(142398), t227122, uint32_t(4)); }); });
(void)({ const Value t227123 = P15_94086; ({ const Value t227124[] = {({ const Value t227125[] = {TX(13469)}; call(G.run4_4080, undefined, t227125, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t227123, NM(198), SITE(142399), t227124, uint32_t(4)); }); });
(void)({ const Value t227126 = P15_94086; ({ const Value t227127[] = {({ const Value t227128[] = {TX(13470)}; call(G.run4_4080, undefined, t227128, uint32_t(1)); }), Value(1.6), TX(1628), Value(0.1)}; invoke(t227126, NM(198), SITE(142400), t227127, uint32_t(4)); }); });
Value R4_94088 = ({ const Value t227129[] = {TX(13471)}; call(G.half2_4077, undefined, t227129, uint32_t(1)); });
(void)({ const Value t227130 = P15_94086; ({ const Value t227131[] = {R4_94088, TX(1499)}; invoke(t227130, NM(196), SITE(142401), t227131, uint32_t(2)); }); });
(void)({ const Value t227132 = P15_94086; ({ const Value t227133[] = {R4_94088, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t227132, NM(251), SITE(142402), t227133, uint32_t(4)); }); });
{ double x_94091 = 3.0;
for (; (x_94091 < 34.0); (void)(x_94091 = (x_94091 + 3.1))) {
for (Walk t227135(listed({Value(1.0), Value((-1.0))})); t227135.next();) { Value s2_94092 = t227135.now();
(void)({ const Value t227136 = P15_94086; ({ const Value t227137[] = {({ const Value t227138[] = {Value((num(s2_94092) * x_94091)), Value(((-18.5) - (Jpow((x_94091 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_4081, undefined, t227138, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t227136, NM(196), SITE(142403), t227137, uint32_t(3)); }); });
}
} }
Value I2_94089 = ({ const Value t227139[] = {TX(13472)}; call(G.half2_4077, undefined, t227139, uint32_t(1)); });
(void)({ const Value t227140 = P15_94086; ({ const Value t227141[] = {I2_94089, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t227140, NM(196), SITE(142404), t227141, uint32_t(2)); }); });
(void)({ const Value t227142 = P15_94086; ({ const Value t227143[] = {I2_94089, Value(1.1), TX(1477), Value(0.85)}; invoke(t227142, NM(198), SITE(142405), t227143, uint32_t(4)); }); });
(void)({ const Value t227144 = P15_94086; ({ const Value t227145[] = {I2_94089, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t227144, NM(251), SITE(142406), t227145, uint32_t(4)); }); });
Value D10_94090 = ({ const Value t227146[] = {TX(13473)}; call(G.half2_4077, undefined, t227146, uint32_t(1)); });
(void)({ const Value t227147 = P15_94086; ({ const Value t227148[] = {D10_94090, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t227147, NM(196), SITE(142407), t227148, uint32_t(2)); }); });
(void)({ const Value t227149 = P15_94086; ({ const Value t227150[] = {D10_94090, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t227149, NM(251), SITE(142408), t227150, uint32_t(4)); }); });
(void)({ const Value t227151 = P15_94086; ({ const Value t227152[] = {D10_94090, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t227151, NM(198), SITE(142409), t227152, uint32_t(4)); }); });
(void)({ const Value t227153[] = {P15_94086, Value(10.6), Value((-34.0))}; call(G.flick2_4237, undefined, t227153, uint32_t(3)); });
(void)({ const Value t227154[] = {P15_94086, Value((-10.6)), Value((-34.0))}; call(G.flick2_4237, undefined, t227154, uint32_t(3)); });
(void)({ const Value t227155 = P15_94086; ({ const Value t227156[] = {({ const Value t227157[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_4081, undefined, t227157, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t227155, NM(196), SITE(142410), t227156, uint32_t(2)); }); });
(void)({ const Value t227158[] = {P15_94086, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_4236, undefined, t227158, uint32_t(5)); });
(void)({ const Value t227159 = P15_94086; ({ const Value t227160[] = {TX(13474), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t227159, NM(198), SITE(142411), t227160, uint32_t(4)); }); });
(void)({ const Value t227161 = P15_94086; ({ const Value t227162[] = {TX(13475), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t227161, NM(198), SITE(142412), t227162, uint32_t(4)); }); });
(void)({ const Value t227163 = P15_94086; ({ const Value t227164[] = {TX(13476), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t227163, NM(198), SITE(142413), t227164, uint32_t(4)); }); });
(void)({ const Value t227165 = P15_94086; ({ const Value t227166[] = {({ const Value t227167[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_4081, undefined, t227167, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t227165, NM(196), SITE(142414), t227166, uint32_t(2)); }); });
(void)({ const Value t227168 = P15_94086; ({ const Value t227169[] = {({ const Value t227170[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_4081, undefined, t227170, uint32_t(3)); }), TX(1628), Value(0.4)}; invoke(t227168, NM(196), SITE(142415), t227169, uint32_t(3)); }); });
return undefined;
}
// swell 134976
Value w15903(const Call& c) { (void)c;     Value P15_94103 = c[0]; Value x02_94104 = c[1]; Value x12_94105 = c[2]; Value y02_94106 = c[3]; Value y12_94107 = c[4]; Value h4_94108 = c[5]; Value t227202 = c[6]; if (t227202.undef()) t227202 = Value(8.0); Value s2_94109 = t227202; Value t227203 = c[7]; if (t227203.undef()) t227203 = Value(object()); Value o_94110 = t227203; 
(void)({ Value t227205; t227205 = ({ const Value t227206 = get(get(P15_94103, NM(137), SITE(142424)), NM(398), SITE(142425)); if (t227206.none()) goto L227204; ({ const Value t227207[] = {({ Obj* t227208 = object(7); t227208->put(NM(237), x02_94104); t227208->put(NM(238), x12_94105); t227208->put(NM(239), y02_94106); t227208->put(NM(240), y12_94107); t227208->put(NM(197), h4_94108); t227208->put(NM(77), s2_94109); copyInto(t227208, o_94110); Value{t227208}; })}; invoke(t227206, NM(2), SITE(142426), t227207, uint32_t(1)); }); }); L227204: t227205; });
return undefined;
}
// draw 135185
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94305 = c[0]; Value L3_94306 = c[1]; Value X_94307 = c[2]; 
const Value t227613 = listOf(({ const Value t227612[] = {P15_94305, L3_94306, X_94307, made(SHAPE(2139), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_4251, undefined, t227612, uint32_t(4)); })); Value x_94308 = element(t227613, 0.0); Value y_94309 = element(t227613, 1.0);
for (Walk t227614(listed({Value(0.24)})); t227614.next();) { Value s2_94310 = t227614.now();
{
(void)({ const Value t227615[] = {P15_94305, Value((num(x_94308) * num(add(s2_94310, Value(0.32))))), Value((num(x_94308) * num(add(s2_94310, Value(0.26))))), Value((num(y_94309) * 0.22)), Value((num(y_94309) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(2150), {Value(8.0)})}; call(G.swell_4248, undefined, t227615, uint32_t(8)); });
(void)({ const Value t227616[] = {P15_94305, Value((num(x_94308) * num(s2_94310))), Value((num(x_94308) * num(add(s2_94310, Value(0.02))))), Value((num(y_94309) * 0.22)), Value((num(y_94309) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(2150), {Value(8.0)})}; call(G.swell_4248, undefined, t227616, uint32_t(8)); });
if (!truthy(get(get(P15_94305, NM(137), SITE(142524)), NM(398), SITE(142525)))) {
(void)({ const Value t227617 = P15_94305; ({ const Value t227618[] = {glue({TX(1694), ({ const Value t227619[] = {Value((num(x_94308) * num(s2_94310)))}; call(G.N5_4247, undefined, t227619, uint32_t(1)); }), TX(1), ({ const Value t227620[] = {Value((num(y_94309) * 0.22))}; call(G.N5_4247, undefined, t227620, uint32_t(1)); }), TX(2547), ({ const Value t227621[] = {Value((num(x_94308) * num(add(s2_94310, Value(0.32)))))}; call(G.N5_4247, undefined, t227621, uint32_t(1)); }), TX(1), ({ const Value t227622[] = {Value((num(y_94309) * 0.22))}; call(G.N5_4247, undefined, t227622, uint32_t(1)); }), TX(2547), ({ const Value t227623[] = {Value((num(x_94308) * num(add(s2_94310, Value(0.26)))))}; call(G.N5_4247, undefined, t227623, uint32_t(1)); }), TX(1), ({ const Value t227624[] = {Value((num(y_94309) - 10.0))}; call(G.N5_4247, undefined, t227624, uint32_t(1)); }), TX(2547), ({ const Value t227625[] = {Value((num(x_94308) * num(add(s2_94310, Value(0.02)))))}; call(G.N5_4247, undefined, t227625, uint32_t(1)); }), TX(1), ({ const Value t227626[] = {Value((num(y_94309) - 10.0))}; call(G.N5_4247, undefined, t227626, uint32_t(1)); }), TX(2548)}), TX(1477), Value(0.16)}; invoke(t227617, NM(121), SITE(142526), t227618, uint32_t(3)); }); });
}
(void)({ const Value t227627[] = {P15_94305, glue({TX(1694), ({ const Value t227628[] = {Value((num(x_94308) * num(add(s2_94310, Value(0.32)))))}; call(G.N5_4247, undefined, t227628, uint32_t(1)); }), TX(1), ({ const Value t227629[] = {Value((num(y_94309) * 0.22))}; call(G.N5_4247, undefined, t227629, uint32_t(1)); }), TX(2547), ({ const Value t227630[] = {Value((num(x_94308) * num(add(s2_94310, Value(0.26)))))}; call(G.N5_4247, undefined, t227630, uint32_t(1)); }), TX(1), ({ const Value t227631[] = {Value((num(y_94309) - 10.0))}; call(G.N5_4247, undefined, t227631, uint32_t(1)); })}), Value(0.3)}; call(G.fold_4253, undefined, t227627, uint32_t(3)); });
}
}
(void)({ const Value t227632[] = {P15_94305, Value(0.0), Value(0.0), Value(0.0), add(L3_94306, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_4249, undefined, t227632, uint32_t(7)); });
if (!truthy(get(get(P15_94305, NM(137), SITE(142527)), NM(398), SITE(142528)))) {
(void)({ const Value t227633 = P15_94305; ({ const Value t227634[] = {glue({TX(13478), ({ const Value t227635[] = {add(y_94309, Value(4.0))}; call(G.N5_4247, undefined, t227635, uint32_t(1)); })}), Value(1.6), TX(1628), Value(0.28)}; invoke(t227633, NM(198), SITE(142529), t227634, uint32_t(4)); }); });
}
return undefined;
}
// draw 135209
Value w15941(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94321 = c[0]; Value L3_94322 = c[1]; Value X_94323 = c[2]; 
const Value t227649 = listOf(({ const Value t227648[] = {P15_94321, L3_94322, X_94323, made(SHAPE(2139), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_4251, undefined, t227648, uint32_t(4)); })); Value x_94324 = element(t227649, 0.0); Value y_94325 = element(t227649, 1.0);
(void)({ const Value t227650[] = {P15_94321, glue({TX(2573), ({ const Value t227651[] = {Value((num(y_94325) * 0.18))}; call(G.N5_4247, undefined, t227651, uint32_t(1)); }), TX(2571), ({ const Value t227652[] = {Value((num(x_94324) * 0.62))}; call(G.N5_4247, undefined, t227652, uint32_t(1)); }), TX(1), ({ const Value t227653[] = {Value((num(y_94325) * 0.18))}; call(G.N5_4247, undefined, t227653, uint32_t(1)); }), TX(220), ({ const Value t227654[] = {Value((num(x_94324) * 0.56))}; call(G.N5_4247, undefined, t227654, uint32_t(1)); }), TX(1), ({ const Value t227655[] = {Value((num(y_94325) * 0.9))}; call(G.N5_4247, undefined, t227655, uint32_t(1)); }), TX(2602), ({ const Value t227656[] = {Value((num(y_94325) * 0.94))}; call(G.N5_4247, undefined, t227656, uint32_t(1)); }), TX(2571), ({ const Value t227657[] = {Value(((-num(x_94324)) * 0.56))}; call(G.N5_4247, undefined, t227657, uint32_t(1)); }), TX(1), ({ const Value t227658[] = {Value((num(y_94325) * 0.9))}; call(G.N5_4247, undefined, t227658, uint32_t(1)); }), TX(220), ({ const Value t227659[] = {Value(((-num(x_94324)) * 0.62))}; call(G.N5_4247, undefined, t227659, uint32_t(1)); }), TX(1), ({ const Value t227660[] = {Value((num(y_94325) * 0.18))}; call(G.N5_4247, undefined, t227660, uint32_t(1)); }), TX(2602), ({ const Value t227661[] = {Value((num(y_94325) * 0.18))}; call(G.N5_4247, undefined, t227661, uint32_t(1)); }), TX(2548)}), Value(0.0), y_94325, Value(0.15)}; call(G.raise_4254, undefined, t227650, uint32_t(5)); });
(void)({ const Value t227662[] = {P15_94321, Value(0.0), Value(0.0), Value((num(y_94325) * 0.14)), Value((num(y_94325) * 0.96)), Value(5.0), Value((num(x_94324) * 0.5)), made(SHAPE(2147), {Value(26.0), Value(34.0)})}; call(G.wing2_4249, undefined, t227662, uint32_t(8)); });
(void)({ const Value t227663[] = {P15_94321, Value((num(x_94324) * 1.42)), Value((num(x_94324) * 1.4)), Value(0.0), add(L3_94322, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2135), {Value(4.0)})}; call(G.wing2_4249, undefined, t227663, uint32_t(8)); });
if (!truthy(get(get(P15_94321, NM(137), SITE(142530)), NM(398), SITE(142531)))) {
(void)({ const Value t227664[] = {P15_94321, glue({TX(2573), ({ const Value t227665[] = {Value((num(y_94325) * 0.18))}; call(G.N5_4247, undefined, t227665, uint32_t(1)); }), TX(2571), ({ const Value t227666[] = {Value((num(x_94324) * 0.62))}; call(G.N5_4247, undefined, t227666, uint32_t(1)); }), TX(1), ({ const Value t227667[] = {Value((num(y_94325) * 0.18))}; call(G.N5_4247, undefined, t227667, uint32_t(1)); }), TX(220), ({ const Value t227668[] = {Value((num(x_94324) * 0.56))}; call(G.N5_4247, undefined, t227668, uint32_t(1)); }), TX(1), ({ const Value t227669[] = {Value((num(y_94325) * 0.9))}; call(G.N5_4247, undefined, t227669, uint32_t(1)); }), TX(2602), ({ const Value t227670[] = {Value((num(y_94325) * 0.94))}; call(G.N5_4247, undefined, t227670, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_4253, undefined, t227664, uint32_t(4)); });
}

(void)({ const Value t227671 = P15_94321; ({ const Value t227672[] = {f15942(0.0, 8.0, L3_94322), TX(1477), Value(0.9)}; invoke(t227671, NM(196), SITE(142532), t227672, uint32_t(3)); }); });
(void)({ const Value t227673 = P15_94321; ({ const Value t227674[] = {f15942(21.0, 8.0, L3_94322), TX(1477), Value(0.9)}; invoke(t227673, NM(121), SITE(142533), t227674, uint32_t(3)); }); });
(void)({ const Value t227675 = P15_94321; ({ const Value t227676[] = {f15942(0.0, 8.0, L3_94322), Value(0.7), TX(1476), Value(0.8)}; invoke(t227675, NM(198), SITE(142534), t227676, uint32_t(4)); }); });
(void)({ const Value t227677 = P15_94321; ({ const Value t227678[] = {f15942(21.0, 8.0, L3_94322), Value(0.7), TX(1476), Value(0.8)}; invoke(t227677, NM(1855), SITE(142535), t227678, uint32_t(4)); }); });
(void)({ const Value t227679[] = {P15_94321, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2151), {Value(1.2), Value(1.6)})}; call(G.hole3_4255, undefined, t227679, uint32_t(3)); });
(void)({ const Value t227680 = P15_94321; ({ const Value t227681[] = {TX(13479), Value(0.8), TX(2576), Value(1.0)}; invoke(t227680, NM(1855), SITE(142536), t227681, uint32_t(4)); }); });
return undefined;
}
// function 135679
Value w16022(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_94673 = c.fn->held_()[0];  Value x_94677 = c[0]; 
return ({ const Value t228366[] = {x_94677, tail3_94673}; call(G.at10_4277, undefined, t228366, uint32_t(2)); });
}
// constructor 135911
Value w16055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_94819 = c[0]; Value say6_94820 = c[1]; 
(void)({ const Value t228553 = ({ const Value t228552[] = {say6_94820}; construct(G.Pen4_4285, t228552, uint32_t(1)); }); set(self, NM(327), t228553, SITE(142822)); t228553; });
(void)({ const Value t228554 = say6_94820; set(self, NM(994), t228554, SITE(142823)); t228554; });
Value land2_94821 = ({ const Value t228560 = ({ Value t228556; t228556 = ({ const Value t228557 = get(set8_94819, NM(144), SITE(142824)); if (t228557.none()) goto L228555; get(t228557, NM(78), SITE(142825)); }); L228555: t228556; }); truthy(t228560) ? t228560 : ({ const Value t228558 = G.LANDS2_3382; ({ const Value t228559[] = {Value(function(w16056, "", 1, {set8_94819}, 2))}; invoke(t228558, NM(370), SITE(142826), t228559, uint32_t(1)); }); }); });
(void)({ const Value t228563 = ({ const Value t228562 = get(set8_94819, NM(144), SITE(142827)); truthy(t228562) ? t228562 : ({ Value t228561 = get(set8_94819, NM(131), SITE(142828)); f311(t228561, made(SHAPE(2170), {land2_94821, get(set8_94819, NM(278), SITE(142829)), get(set8_94819, NM(411), SITE(142830))})); }); }); set(self, NM(4), t228563, SITE(142831)); t228563; });
if (truthy(({ const Value t228564 = get(set8_94819, NM(117), SITE(142832)); !truthy(t228564) ? t228564 : Value(!truthy(get(set8_94819, NM(144), SITE(142833)))); }))) {
(void)({ const Value t228566 = ({ Value t228565 = get(self, NM(4), SITE(142834)); f4444(t228565, get(set8_94819, NM(117), SITE(142835))); }); set(self, NM(4), t228566, SITE(142836)); t228566; });
}
if (!truthy(get(set8_94819, NM(144), SITE(142837)))) {
(void)({ const Value t228567 = self; ({ const Value t228568[] = {set8_94819}; invoke(t228567, NM(510), SITE(142838), t228568, uint32_t(1)); }); });
}
(void)({ const Value t228570 = ({ const Value t228569[] = {get(self, NM(4), SITE(142839))}; construct(G.Track_3387, t228569, uint32_t(1)); }); set(self, NM(1459), t228570, SITE(142840)); t228570; });
(void)({ const double t228571 = 0.0; set(self, NM(1876), Value(t228571), SITE(142841)); t228571; });
(void)({ const Value t228573 = ({ const Value t228572[] = {get(self, NM(327), SITE(142842)), get(self, NM(4), SITE(142843))}; construct(G.SkyPaint_3895, t228572, uint32_t(2)); }); set(self, NM(336), t228573, SITE(142844)); t228573; });
if (!truthy(get(set8_94819, NM(336), SITE(142845)))) {
{
(void)({ const Value t228575 = ({ const Value t228574[] = {get(self, NM(327), SITE(142846)), get(self, NM(4), SITE(142847))}; construct(G.Stamps_3397, t228574, uint32_t(2)); }); set(self, NM(3324), t228575, SITE(142848)); t228575; });
(void)({ const Value t228576[] = {TX(13499), get(get(get(self, NM(3324), SITE(142849)), NM(2690), SITE(142850)), NM(49), SITE(142851))}; call(say6_94820, undefined, t228576, uint32_t(2)); });
}
}
(void)({ const Value t228577 = null; set(self, NM(2052), t228577, SITE(142852)); t228577; });
(void)({ const Value t228578 = null; set(self, NM(1226), t228578, SITE(142853)); t228578; });
(void)({ const Value t228579 = construct(global(NM(412), SITE(142854)), nullptr, uint32_t(0)); set(self, NM(2396), t228579, SITE(142855)); t228579; });
(void)({ const double t228580 = 0.0; set(self, NM(140), Value(t228580), SITE(142856)); t228580; });
return self;
}
// wall5 138578
Value f16287(Value h4_96145, double lo_96146, Value hi_96147, double u0_96148, double u1_96149, double near13_96138, Value X_96132, Value Y_96133, Value x_96130, Value F6_96134, Value R4_96131) { Globals& G = *now_; if (missing(u0_96148)) u0_96148 = 0.0; if (missing(u1_96149)) u1_96149 = 1.0; 
double d1_96150 = f16285(element(h4_96145, 0.0), R4_96131); double d0_96151 = Jmax(near13_96138, f16285(element(h4_96145, 1.0), R4_96131));
if ((d1_96150 <= (d0_96151 + 0.2))) {
return undefined;
}
Value p_96152 = ({ const Value t232043[] = {Value(d0_96151), Value(d1_96150), Value(u0_96148)}; call(G.mix3_225, undefined, t232043, uint32_t(3)); }); Value q2_96153 = ({ const Value t232044[] = {Value(d0_96151), Value(d1_96150), Value(u1_96149)}; call(G.mix3_225, undefined, t232044, uint32_t(3)); }); Value Z6_96154 = ({ Value t232045 = f16286(element(h4_96145, 2.0), R4_96131); add(t232045, Value((num(element(h4_96145, 2.0)) * 6.4))); }); Value x02_96155 = ({ const Value t232046[] = {Z6_96154, p_96152}; call(X_96132, undefined, t232046, uint32_t(2)); }); Value x12_96156 = ({ const Value t232047[] = {Z6_96154, q2_96153}; call(X_96132, undefined, t232047, uint32_t(2)); }); Value y02_96157 = ({ const Value t232048[] = {p_96152}; call(Y_96133, undefined, t232048, uint32_t(1)); }); Value y12_96158 = ({ const Value t232049[] = {q2_96153}; call(Y_96133, undefined, t232049, uint32_t(1)); });
(void)({ const Value t232050 = x_96130; ({ const Value t232051[] = {x02_96155, add(y02_96157, Value(((lo_96146 * num(F6_96134)) / num(p_96152))))}; invoke(t232050, NM(181), SITE(145918), t232051, uint32_t(2)); }); });
(void)({ const Value t232052 = x_96130; ({ const Value t232053[] = {x12_96156, add(y12_96158, Value(((lo_96146 * num(F6_96134)) / num(q2_96153))))}; invoke(t232052, NM(180), SITE(145919), t232053, uint32_t(2)); }); });
(void)({ const Value t232054 = x_96130; ({ const Value t232055[] = {x12_96156, add(y12_96158, Value(((num(hi_96147) * num(F6_96134)) / num(q2_96153))))}; invoke(t232054, NM(180), SITE(145920), t232055, uint32_t(2)); }); });
(void)({ const Value t232056 = x_96130; ({ const Value t232057[] = {x02_96155, add(y02_96157, Value(((num(hi_96147) * num(F6_96134)) / num(p_96152))))}; invoke(t232056, NM(180), SITE(145921), t232057, uint32_t(2)); }); });
(void)({ const Value t232058 = x_96130; invoke(t232058, NM(179), SITE(145922), nullptr, uint32_t(0)); });
return undefined;
}
// roofed_ 139677
Value w16380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96652 = c[0]; Value z_96653 = c[1]; 
Value l_96654 = get(self, NM(3419), SITE(147359)); Value e_96655 = get(self, NM(832), SITE(147360));
double k_96656 = 1000000.0;
if (!truthy(l_96654)) {
return Value((-1.0));
}
for (Walk t233636(l_96654); t233636.next();) { Value q2_96657 = t233636.now();
{ double n3_96658 = 0.0;
for (; (n3_96658 < 3.0); (n3_96658 = (n3_96658 + 1.0))) {
(void)(k_96656 = ({ double t233642 = k_96656; Jmin(t233642, num(({ double t233641 = ({ double t233640 = ({ Value t233638 = element(q2_96657, (n3_96658 * 4.0)); (num(t233638) * (num(x_96652) - num(element(e_96655, 0.0)))); }); (t233640 + ({ Value t233639 = element(q2_96657, ((n3_96658 * 4.0) + 1.0)); (num(t233639) * (num(z_96653) - num(element(e_96655, 2.0)))); })); }); add(Value(t233641), element(q2_96657, ((n3_96658 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_96656);
}
// function 139984
Value w16426(const Call& c) { (void)c;   const Value uf_96930 = c.fn->held_()[0];  const Value t234196 = listOf(c[0]); Value u_96938 = element(t234196, 0.0); 
return Value(less(u_96938, uf_96930, 1));
}
// door 140979
Value w16507(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97252 = c[0]; 
(void)({ const Value t235570 = D10_97252; ({ const Value t235571[] = {({ const Value t235572 = D10_97252; ({ const Value t235573[] = {Value(0.0), Value(60.0)}; invoke(t235572, NM(1196), SITE(148434), t235573, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.55), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.08)})})}; invoke(t235570, NM(251), SITE(148435), t235571, uint32_t(2)); }); });
(void)({ const Value t235574 = D10_97252; ({ const Value t235575[] = {TX(13578), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t235574, NM(198), SITE(148436), t235575, uint32_t(4)); }); });
Value I2_97253 = TX(13729);
(void)({ const Value t235576 = D10_97252; ({ const Value t235577[] = {I2_97253, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t235576, NM(196), SITE(148437), t235577, uint32_t(2)); }); });
(void)({ const Value t235578 = D10_97252; ({ const Value t235579[] = {I2_97253, listed({listed({Value(0.0), TX(1477), Value(0.62)}), listed({Value(0.7), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t235578, NM(251), SITE(148438), t235579, uint32_t(2)); }); });
(void)({ const Value t235580 = D10_97252; ({ const Value t235581[] = {I2_97253, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t235580, NM(47), SITE(148439), t235581, uint32_t(4)); }); });
(void)({ const Value t235582 = D10_97252; ({ const Value t235583[] = {({ const Value t235584 = D10_97252; ({ const Value t235585[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t235584, NM(107), SITE(148440), t235585, uint32_t(5)); }); }), TX(1477)}; invoke(t235582, NM(196), SITE(148441), t235583, uint32_t(2)); }); });
(void)({ const Value t235586 = D10_97252; ({ const Value t235587[] = {({ const Value t235588 = D10_97252; ({ const Value t235589[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t235588, NM(107), SITE(148442), t235589, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t235586, NM(47), SITE(148443), t235587, uint32_t(4)); }); });
(void)({ const Value t235590 = D10_97252; ({ const Value t235591[] = {({ const Value t235592 = D10_97252; ({ const Value t235593[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t235592, NM(107), SITE(148444), t235593, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t235590, NM(196), SITE(148445), t235591, uint32_t(4)); }); });
for (Walk t235594(listed({Value(22.0), Value(24.4)})); t235594.next();) { Value h4_97254 = t235594.now();
(void)({ const Value t235595 = D10_97252; ({ const Value t235596[] = {listed({listed({Value(22.0), h4_97254}), listed({Value(60.0), h4_97254})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t235595, NM(198), SITE(148446), t235596, uint32_t(4)); }); });
}
(void)({ const Value t235597[] = {D10_97252, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_4464, undefined, t235597, uint32_t(6)); });
return undefined;
}
// function 142136
Value w16603(const Call& c) { (void)c;   const Value x_97628 = c.fn->held_()[0];  Value a2_97654 = c[0]; Value b_97655 = c[1]; Value r_97656 = c[2]; Value s2_97657 = c[3]; 
if (less(r_97656, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t237129 = x_97628; ({ const Value t237130[] = {add(a2_97654, Value((num(r_97656) * std::cos((-2.9))))), add(b_97655, Value((num(s2_97657) * std::sin((-2.9)))))}; invoke(t237129, NM(181), SITE(149576), t237130, uint32_t(2)); }); });
(void)({ const Value t237131 = x_97628; ({ const Value t237132[] = {a2_97654, b_97655, r_97656, s2_97657, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t237131, NM(175), SITE(149577), t237132, uint32_t(7)); }); });
return undefined;
}
// phone 142762
Value w16659(const Call& c) { Globals& G = *now_; (void)c;     Value o_97876 = c[0]; Value u_97877 = c[1]; 
return ({ const Value t237480[] = {o_97876, Value(G.STAND2_4551), Value((1.0 + (std::sin((num(u_97877) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_97877), 3.4) > 2.0) ? TX(2788) : TX(807)), TX(6912)}; call(G.pose2_4567, undefined, t237480, uint32_t(6)); });
}
// hex11 145253
Value w16821(const Call& c) { (void)c;     Value s2_98941 = c[0]; 
Value q2_98942 = ({ const Value t240873 = regex(TX(13496), "i"); ({ const Value t240874[] = {({ const Value t240875 = s2_98941; truthy(t240875) ? t240875 : TX(2); })}; invoke(t240873, NM(244), SITE(152578), t240874, uint32_t(1)); }); });
return (truthy(q2_98942) ? ({ const Value t240876 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t240877[] = {Value(function(w16822, "", 1, {q2_98942}, 2))}; invoke(t240876, NM(16), SITE(152579), t240877, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 145681
Value w16850(const Call& c) { (void)c;   const Value k_99239 = c.fn->held_()[0];  Value n3_99240 = c[0]; 
return Value((num(n3_99240) * num(k_99239)));
}
// len 146928
Value w16948(const Call& c) { Globals& G = *now_; (void)c;     Value mm_99812 = c[0]; 
return (less(get(G.U_21, NM(158), SITE(155030)), Value(1.0), 0) ? add(({ const Value t243363 = Value((num(mm_99812) / 25.4)); ({ const Value t243364[] = {Value(1.0)}; invoke(t243363, NM(189), SITE(155028), t243364, uint32_t(1)); }); }), TX(13939)) : add(({ const Value t243365 = Value((num(mm_99812) / 1000.0)); ({ const Value t243366[] = {Value(2.0)}; invoke(t243365, NM(189), SITE(155029), t243366, uint32_t(1)); }); }), TX(1809)));
}
// called 147069
Value w16994(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99871 = c[0]; 
return ({ const Value t243546 = ({ const Value t243545[] = {get(c2_99871, NM(135), SITE(155172))}; call(G.own7_4668, undefined, t243545, uint32_t(1)); }); truthy(t243546) ? t243546 : get(get(c2_99871, NM(1196), SITE(155173)), NM(64), SITE(155174)); });
}
// lim2 147716
Value w17060(const Call& c) { (void)c;     Value x_100061 = c[0]; Value t244109 = c[1]; if (t244109.undef()) t244109 = Value(0.0); Value a2_100062 = t244109; Value t244110 = c[2]; if (t244110.undef()) t244110 = Value(1.0); Value b_100063 = t244110; 
return (less(x_100061, a2_100062, 0) ? a2_100062 : (less(x_100061, b_100063, 1) ? b_100063 : x_100061));
}
// alarm 148063
Value w17083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_100117 = get(self, NM(966), SITE(156120));
if (truthy(({ const Value t244495 = get(n3_100117, NM(2111), SITE(156121)); !truthy(t244495) ? t244495 : Value(({ double t244494 = ({ Value t244493 = get(self, NM(147), SITE(156122)); (num(t244493) - num(get(n3_100117, NM(883), SITE(156123)))); }); (t244494 < (G.CALM4_4702 + 1.0)); })); }))) {
{
(void)({ const bool t244496 = false; set(n3_100117, NM(2111), Value(t244496), SITE(156124)); t244496; });
(void)({ const Value t244497 = get(self, NM(147), SITE(156125)); set(n3_100117, NM(3687), t244497, SITE(156126)); t244497; });
(void)({ const Value t244498 = Value(array()); set(self, NM(463), t244498, SITE(156127)); t244498; });
}
}
if (truthy(get(n3_100117, NM(2111), SITE(156128)))) {
{
(void)({ const Value t244499 = self; ({ const Value t244500[] = {Value(3.0), listed({TX(1042), TX(14095)}), made(SHAPE(2322), {Value(0.5), Value(true)})}; invoke(t244499, NM(2825), SITE(156129), t244500, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_100117, NM(3687), SITE(156130)))) {
(void)({ const double t244502 = ({ Value t244501 = get(n3_100117, NM(3687), SITE(156131)); Jmax(num(t244501), num(add(get(self, NM(147), SITE(156132)), Value(2.4)))); }); set(n3_100117, NM(3687), Value(t244502), SITE(156133)); t244502; });
}
(void)({ const Value t244503 = self; ({ const Value t244504[] = {Value(3.0), Value(0.4)}; invoke(t244503, NM(2166), SITE(156134), t244504, uint32_t(2)); }); });
(void)({ const double t244505 = Jmax(num(get(self, NM(2201), SITE(156135))), 0.9); set(self, NM(2201), Value(t244505), SITE(156136)); t244505; });
(void)({ const double t244507 = Jmax(num(({ const Value t244506 = get(self, NM(1470), SITE(156137)); truthy(t244506) ? t244506 : Value(0.0); })), 9.0); set(self, NM(1470), Value(t244507), SITE(156138)); t244507; });
(void)({ const Value t244508 = self; ({ const Value t244509[] = {Value(3.0), listed({TX(1042), TX(14095), TX(1042)}), made(SHAPE(2322), {Value(0.8), Value(true)})}; invoke(t244508, NM(2825), SITE(156139), t244509, uint32_t(3)); }); });
(void)({ const Value t244510 = self; invoke(t244510, NM(3677), SITE(156140), nullptr, uint32_t(0)); });
return undefined;
}
// function 148376
Value w17117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_100225 = num(c.fn->held_()[0]); const Value many4_100223 = c.fn->held_()[1]; const Value most_100224 = c.fn->held_()[2]; const Value want_100222 = c.fn->held_()[3]; const Value S37_100226 = c.fn->held_()[4];  Value c3_100233 = c[0]; 
return Value(((((less(get(c3_100233, NM(1071), SITE(156608)), Value(top3_100225), 2) && ({ double t245032 = ({ Value t245031 = get(self, NM(351), SITE(156609)); (num(t245031) - num(({ const Value t245030 = ({ Value t245029 = get(self, NM(2940), SITE(156610)); element(t245029, get(c3_100233, NM(49), SITE(156611))); }); !t245030.none() ? t245030 : Value((-99.0)); }))); }); (t245032 > G.AGAIN_4705); })) && (({ Value t245035 = get(self, NM(147), SITE(156612)); (num(t245035) - num(({ const Value t245034 = ({ Value t245033 = get(self, NM(3656), SITE(156613)); element(t245033, get(c3_100233, NM(49), SITE(156614))); }); !t245034.none() ? t245034 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t245039 = get(c3_100233, NM(994), SITE(156615)); !truthy(t245039) ? t245039 : Value((({ Value t245038 = get(self, NM(147), SITE(156616)); (num(t245038) - num(({ const Value t245037 = ({ Value t245036 = get(self, NM(2102), SITE(156617)); element(t245036, get(c3_100233, NM(994), SITE(156618))); }); !t245037.none() ? t245037 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_100223) || ((less(get(c3_100233, NM(192), SITE(156619)), most_100224, 2) && less(get(c3_100233, NM(192), SITE(156620)), Value((Jmin(num(want_100222), num(S37_100226)) - 2.0)), 3)) && ({ Value t245040 = get(c3_100233, NM(192), SITE(156621)); less(t245040, Value((less(want_100222, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// ctxOk 148510
Value w17145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t245300; t245300 = ({ const Value t245301 = get(self, NM(197), SITE(156907)); if (t245301.none()) goto L245299; get(t245301, NM(2055), SITE(156908)); }); L245299: t245300; })) && !equal(get(get(get(self, NM(197), SITE(156909)), NM(2055), SITE(156910)), NM(538), SITE(156911)), TX(4598))));
}
// function 148790
Value w17207(const Call& c) { Globals& G = *now_; (void)c;     Value e_100437 = c[0]; 
return Value(({ double t245946 = ({ Value t245943 = ({ const Value t245941[] = {e_100437, TX(6792)}; call(G.at13_4714, undefined, t245941, uint32_t(2)); }); (num(t245943) * num(({ Value t245942 = get(e_100437, NM(341), SITE(157406)); add(t245942, Value((0.5 * num(get(e_100437, NM(3740), SITE(157407)))))); }))); }); (t245946 * num(({ const Value t245944 = e_100437; ({ const Value t245945[] = {Value(95.0), Value(215.0)}; invoke(t245944, NM(411), SITE(157408), t245945, uint32_t(2)); }); }))); }));
}
// function 148791
Value w17208(const Call& c) { (void)c;     Value e_100438 = c[0]; 
return Value((({ double t245954 = ({ Value t245951 = ({ const Value t245947 = e_100438; ({ const Value t245948[] = {TX(14127), TX(212)}; invoke(t245947, NM(53), SITE(157409), t245948, uint32_t(2)); }); }); (num(t245951) * num(({ Value t245950 = get(e_100438, NM(3739), SITE(157410)); add(t245950, Value(({ double t245949 = (0.5 * num(get(e_100438, NM(278), SITE(157411)))); (t245949 * num(get(e_100438, NM(3741), SITE(157412)))); }))); }))); }); (t245954 * num(({ const Value t245952 = e_100438; ({ const Value t245953[] = {Value(60.0), Value(205.0)}; invoke(t245952, NM(411), SITE(157413), t245953, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148895
Value w17304(const Call& c) { Globals& G = *now_; (void)c;     Value e_100534 = c[0]; 
return Value(({ double t246614 = (({ double t246613 = ({ double t246612 = ({ Value t246610 = get(e_100534, NM(873), SITE(157717)); (num(t246610) * (truthy(({ const Value t246609 = ({ const Value t246606 = e_100534; ({ const Value t246607[] = {TX(1902)}; invoke(t246606, NM(53), SITE(157718), t246607, uint32_t(1)); }); }); truthy(t246609) ? t246609 : ({ const Value t246608[] = {e_100534, TX(1954), TX(1955), TX(2397)}; call(G.at13_4714, undefined, t246608, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t246612 * num(({ const Value t246611[] = {get(e_100534, NM(129), SITE(157719)), Value((-9.0)), Value((-2.0))}; call(G.up3_4712, undefined, t246611, uint32_t(3)); }))); }); (t246613 * (0.4 + (0.8 * num(get(e_100534, NM(278), SITE(157720)))))); }) * 0.7); (t246614 * double(less(get(e_100534, NM(197), SITE(157721)), Value(2100.0), 0))); }));
}
// function 148926
Value w17334(const Call& c) { Globals& G = *now_; (void)c;     Value e_100564 = c[0]; 
return Value((({ Value t246875 = ({ const Value t246874[] = {e_100564, TX(188), TX(14124), TX(6573), TX(14171), TX(1812), TX(2127), TX(14153), TX(14142)}; call(G.at13_4714, undefined, t246874, uint32_t(9)); }); (num(t246875) * (equal(get(e_100564, NM(393), SITE(157828)), TX(14142)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 149083
Value w17431(const Call& c) { (void)c;     Value e_100669 = c[0]; 
return Value(({ double t247390 = ({ double t247388 = (equal(get(e_100669, NM(78), SITE(158092)), TX(33)) ? (1.6 * double(equal(get(e_100669, NM(393), SITE(158091)), TX(56)))) : 1.0); (t247388 * num(({ const Value t247386 = e_100669; ({ const Value t247387[] = {Value(1800.0)}; invoke(t247386, NM(212), SITE(158093), t247387, uint32_t(1)); }); }))); }); (t247390 * ({ double t247389 = (num(get(e_100669, NM(3739), SITE(158094))) * 1.8); (t247389 + (0.22 * num(get(e_100669, NM(278), SITE(158095))))); })); }));
}
// function 149145
Value w17487(const Call& c) { (void)c;     Value e_100725 = c[0]; 
return Value(({ Value t247742 = ({ Value t247737 = ({ const Value t247733 = e_100725; ({ const Value t247734[] = {TX(56), TX(204)}; invoke(t247733, NM(53), SITE(158290), t247734, uint32_t(2)); }); }); add(t247737, Value((0.4 * num(({ const Value t247735 = e_100725; ({ const Value t247736[] = {TX(1902), TX(3378), TX(222)}; invoke(t247735, NM(53), SITE(158291), t247736, uint32_t(3)); }); }))))); }); (num(t247742) * ({ double t247741 = (0.75 * num(({ const Value t247738 = e_100725; ({ const Value t247739[] = {Value((-7.0)), Value((-1.0))}; invoke(t247738, NM(394), SITE(158292), t247739, uint32_t(2)); }); }))); (t247741 * num(({ Value t247740 = add(Value(0.6), get(e_100725, NM(3739), SITE(158293))); add(t247740, Value((0.8 * num(get(e_100725, NM(3740), SITE(158294)))))); }))); })); }));
}
// function 149177
Value w17523(const Call& c) { Globals& G = *now_; (void)c;     Value e_100761 = c[0]; 
return Value(({ double t248026 = ({ Value t248023 = ({ Value t248021 = get(e_100761, NM(341), SITE(158442)); add(t248021, Value((0.6 * num(get(e_100761, NM(3740), SITE(158443)))))); }); (num(t248023) * num(({ const Value t248022[] = {get(e_100761, NM(129), SITE(158444)), Value(11.0), Value(17.0)}; call(G.up4_4734, undefined, t248022, uint32_t(3)); }))); }); (t248026 * num(({ const Value t248024 = e_100761; ({ const Value t248025[] = {TX(92), TX(1950), TX(1849), TX(204), TX(56), TX(8070)}; invoke(t248024, NM(53), SITE(158445), t248025, uint32_t(6)); }); }))); }));
}
// function 149274
Value w17547(const Call& c) { (void)c;   const Value tags_100793 = c.fn->held_()[0];  Value q2_100805 = c[0]; 
return ({ const Value t248295 = tags_100793; ({ const Value t248296[] = {q2_100805}; invoke(t248295, NM(57), SITE(158639), t248296, uint32_t(1)); }); });
}
// do 149568
Value w17592(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(231), SITE(159198)))) {
return undefined;
}
(void)({ const Value t248872 = self; ({ const Value t248873[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t248872, NM(981), SITE(159199), t248873, uint32_t(3)); }); });
(void)({ const Value t248874 = self; ({ const Value t248875[] = {Value(1.5), Value(0.4)}; invoke(t248874, NM(1629), SITE(159200), t248875, uint32_t(2)); }); });
return undefined;
}
// function 150423
Value w17686(const Call& c) { (void)c;     Value r_101331 = c[0]; 
return (truthy(get(r_101331, NM(1241), SITE(160504))) ? ({ const Value t250243 = r_101331; invoke(t250243, NM(3706), SITE(160503), nullptr, uint32_t(0)); }) : null);
}
// open11 151340
static Sleeper g17788(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_101730 = c.fn->held_()[0]; const Value on13_101726 = c.fn->held_()[1]; const Value more7_101729 = c.fn->held_()[2]; Value who4_101750 = c[0]; Value name_101751 = c[1]; 
Value j_101752 = (co_await Wait{({ const Value t251599[] = {f17785(add(name_101751, TX(14240)))}; call(global(NM(1234), SITE(161785)), undefined, t251599, uint32_t(1)); })});
if (!truthy(get(j_101752, NM(1241), SITE(161786)))) {
co_return undefined;
}
Value d_101753 = (co_await Wait{({ const Value t251600 = j_101752; invoke(t251600, NM(1242), SITE(161787), nullptr, uint32_t(0)); })}); Value files_101754 = ({ const Value t251601 = get(d_101753, NM(560), SITE(161788)); truthy(t251601) ? t251601 : listed({add(name_101751, TX(14116))}); }); Value all6_101755 = ({ const Value t251602 = global(NM(50), SITE(161789)); ({ const Value t251603[] = {({ const Value t251604 = get(d_101753, NM(3653), SITE(161790)); truthy(t251604) ? t251604 : d_101753; })}; invoke(t251602, NM(51), SITE(161791), t251603, uint32_t(1)); }); });
for (Walk t251605(all6_101755); t251605.next();) { const Value t251606 = listOf(t251605.now()); Value id_101759 = element(t251606, 0.0); Value c2_101760 = element(t251606, 1.0);
(void)({ const Value t251614 = ({ const Value t251608 = get(self, NM(285), SITE(161792)); const Value t251609 = add(who4_101750, ({ const Value t251610 = id_101759; ({ const Value t251611[] = {Value(0.0), ({ const Value t251612 = id_101759; ({ const Value t251613[] = {TX(2846)}; invoke(t251612, NM(1061), SITE(161793), t251613, uint32_t(1)); }); })}; invoke(t251610, NM(226), SITE(161794), t251611, uint32_t(2)); }); })); Value t251607 = element(t251608, t251609); if (!truthy(t251607)) { t251607 = Value(array()); put(t251608, t251609, t251607); } t251607; }); ({ const Value t251615[] = {({ const Value t251616 = element(c2_101760, 4.0); !t251616.none() ? t251616 : Value(0.2); })}; invoke(t251614, NM(2), SITE(161795), t251615, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t251617[] = {who4_101750, element(files_101754, 0.0), f17789(Value(0.0), all6_101755), ({ const Value t251618 = get(d_101753, NM(1614), SITE(161796)); truthy(t251618) ? t251618 : Value(24000.0); })}; call(take3_101730, undefined, t251617, uint32_t(4)); })});
for (Walk t251619(({ const Value t251620 = get(d_101753, NM(1733), SITE(161797)); truthy(t251620) ? t251620 : Value(array()); })); t251619.next();) { Value n3_101761 = t251619.now();
if (truthy(call(on13_101726, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t251623 = ({ const Value t251621[] = {who4_101750, element(files_101754, n3_101761), f17789(n3_101761, all6_101755), ({ const Value t251622 = get(d_101753, NM(1614), SITE(161798)); truthy(t251622) ? t251622 : Value(24000.0); })}; call(take3_101730, undefined, t251621, uint32_t(4)); }); ({ const Value t251624[] = {Value(function(w17791, "", 1, {files_101754, n3_101761}, 2))}; invoke(t251623, NM(2651), SITE(161799), t251624, uint32_t(1)); }); })});
}
}
(void)({ const Value t251627 = ({ const Value t251625 = files_101754; ({ const Value t251626[] = {Value(1.0)}; invoke(t251625, NM(226), SITE(161800), t251626, uint32_t(1)); }); }); ({ const Value t251628[] = {Value(function(w17792, "", 2, {d_101753, more7_101729, who4_101750, all6_101755}, 2))}; invoke(t251627, NM(21), SITE(161801), t251628, uint32_t(1)); }); });
co_return undefined;
}
Value w17788(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17788(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 151561
Value w17859(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_101930 = c[0]; 
return ({ const Value t252117 = self; ({ const Value t252118[] = {k_101930}; invoke(t252117, NM(57), SITE(162155), t252118, uint32_t(1)); }); });
}
// room 152909
Value w17951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102484 = get(self, NM(145), SITE(163649));
return (truthy(({ const Value t253879 = ({ const bool t253878 = !truthy(h4_102484); t253878 ? Value(t253878) : get(self, NM(1189), SITE(163650)); }); truthy(t253879) ? t253879 : get(self, NM(2191), SITE(163651)); })) ? Value(1.0) : ({ const Value t253877[] = {h4_102484}; call(G.stretch2_4683, undefined, t253877, uint32_t(1)); }));
}
// id 152917
Value w17953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t253888 = ({ const Value t253887 = get(self, NM(3850), SITE(163654)); truthy(t253887) ? t253887 : ({ Value t253886 = G.LANDS3_3589; element(t253886, ({ const Value t253885 = get(get(self, NM(3595), SITE(163655)), NM(49), SITE(163656)); !t253885.none() ? t253885 : ({ Value t253882; t253882 = ({ const Value t253884 = ({ const Value t253883 = get(get(self, NM(3595), SITE(163657)), NM(144), SITE(163658)); if (t253883.none()) goto L253881; get(t253883, NM(78), SITE(163659)); }); if (t253884.none()) goto L253881; get(t253884, NM(49), SITE(163660)); }); L253881: t253882; }); })); }); }); truthy(t253888) ? t253888 : TX(3379); });
}
// function 153400
Value w18029(const Call& c) { (void)c;     Value v_102893 = c[0]; 
return Value((num(v_102893) * 255.0));
}
// clamp28 155656
Value w18249(const Call& c) { (void)c;     Value v_103959 = c[0]; Value t257973 = c[1]; if (t257973.undef()) t257973 = Value(0.0); Value a2_103960 = t257973; Value t257974 = c[2]; if (t257974.undef()) t257974 = Value(1.0); Value b_103961 = t257974; 
return (less(v_103959, a2_103960, 0) ? a2_103960 : (less(v_103959, b_103961, 1) ? b_103961 : v_103959));
}
// clamp29 156247
Value w18313(const Call& c) { (void)c;     Value x_104222 = c[0]; 
return (less(x_104222, Value(0.0), 0) ? Value(0.0) : (less(x_104222, Value(1.0), 1) ? Value(1.0) : x_104222));
}
// tease 157441
Value w18439(const Call& c) { (void)c;      
return TX(14823);
}
// log 157860
Value w18559(const Call& c) { (void)c;      
return TX(15313);
}
// act 157982
Value w18595(const Call& c) { (void)c;     Value x_104578 = c[0]; Value k_104579 = c[1]; Value D10_104580 = c[2]; 
(void)({ Value t259254 = get(x_104578, NM(196), SITE(169188)); ({ const double t259253 = (truthy(({ const Value t259252 = get(get(x_104578, NM(196), SITE(169186)), NM(2065), SITE(169187)); truthy(t259252) ? t259252 : Value(!equal(k_104579, TX(2528))); })) ? 1.0 : 0.0); set(t259254, NM(2065), Value(t259253), SITE(169189)); t259253; }); });
if (!equal(k_104579, TX(2528))) {
(void)({ const Value t259255 = D10_104580; ({ const Value t259256[] = {get(x_104578, NM(77), SITE(169190))}; invoke(t259255, NM(2150), SITE(169191), t259256, uint32_t(1)); }); });
}
return undefined;
}
// round52 158331
Value w18658(const Call& c) { (void)c;     Value v_104637 = c[0]; 
return Value((less(v_104637, Value(200.0), 0) ? (Jround((num(v_104637) / 5.0)) * 5.0) : (less(v_104637, Value(5000.0), 0) ? (Jround((num(v_104637) / 25.0)) * 25.0) : (Jround((num(v_104637) / 250.0)) * 250.0))));
}
// spell2 158847
Value w18782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104878 = c[0]; Value car3_104879 = c[1]; Value x_104880 = c[2]; Value t259715 = c[3]; if (t259715.undef()) t259715 = Value(true); Value sum5_104881 = t259715; 
Value w_104882 = ({ const Value t259716[] = {get(x_104880, NM(196), SITE(169528)), get(car3_104879, NM(135), SITE(169529))}; call(G.faultOf_4984, undefined, t259716, uint32_t(2)); });
if (!truthy(get(x_104880, NM(1940), SITE(169530)))) {
return (truthy(get(x_104880, NM(1960), SITE(169533))) ? get(w_104882, NM(154), SITE(169531)) : get(w_104882, NM(2137), SITE(169532)));
}
Value p_104883 = ({ const Value t259725 = sum5_104881; !truthy(t259725) ? t259725 : ({ const Value t259717 = global(NM(14), SITE(169534)); ({ Arr* t259718 = array(1); spread(t259718, ({ const Value t259723 = ({ const Value t259721 = ({ const Value t259719 = listed({TX(2930), TX(2931)}); ({ const Value t259720[] = {Value(function(w18783, "", 1, {s2_104878, car3_104879, x_104880}, 2))}; invoke(t259719, NM(16), SITE(169535), t259720, uint32_t(1)); }); }); ({ const Value t259722[] = {Value(function(w18784, "", 1, {}, 2))}; invoke(t259721, NM(52), SITE(169536), t259722, uint32_t(1)); }); }); ({ const Value t259724[] = {Value(function(w18785, "", 1, {}, 2))}; invoke(t259723, NM(16), SITE(169537), t259724, uint32_t(1)); }); })); const Value t259718r = invoke(t259717, NM(302), SITE(169538), t259718->a, uint32_t(t259718->n)); keep(t259718); t259718r; }); }); });
return add(({ Value t259727 = get(w_104882, NM(64), SITE(169539)); add(t259727, (truthy(p_104883) ? glue({TX(15561), ({ const Value t259726[] = {p_104883}; call(G.money_4941, undefined, t259726, uint32_t(1)); })}) : TX(2))); }), TX(2846));
}
// function 159095
Value w18804(const Call& c) { Globals& G = *now_; (void)c;     Value q2_104912 = c[0]; 
return ({ const bool t259798 = equal(get(q2_104912, NM(158), SITE(169584)), TX(1279)); t259798 ? Value(t259798) : ({ const Value t259796 = G.TWOSEATS_5104; ({ const Value t259797[] = {get(q2_104912, NM(135), SITE(169585))}; invoke(t259796, NM(292), SITE(169586), t259797, uint32_t(1)); }); }); });
}
// function 159270
Value w18851(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104971 = c.fn->held_()[0];  Value c2_104972 = c[0]; 
return ({ const Value t259892 = ({ const Value t259891[] = {s2_104971, c2_104972}; call(G.fit_5120, undefined, t259891, uint32_t(2)); }); !truthy(t259892) ? t259892 : Value((f5285(c2_104972) > 1200.0)); });
}
// function 159427
Value w18922(const Call& c) { (void)c;     Value x_105031 = c[0]; 
return get(x_105031, NM(196), SITE(169767));
}
// drove 159784
Value w18966(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105187 = c[0]; Value id_105188 = c[1]; Value t260631 = c[2]; if (t260631.undef()) t260631 = Value(object()); Value trip4_105189 = t260631; 
(void)({ const Value t260632[] = {s2_105187}; call(G.free2_5129, undefined, t260632, uint32_t(1)); });
(void)f5322(s2_105187, id_105188, trip4_105189);
return undefined;
}
// function 159822
Value w18971(const Call& c) { (void)c;     Value c2_105198 = c[0]; 
return Value(!truthy(get(c2_105198, NM(2150), SITE(170229))));
}
// renamed 161210
Value w19066(const Call& c) { Globals& G = *now_; (void)c;     Value v_105413 = c[0]; 
return (equal(Value(kindOf(v_105413)), TX(104)) ? ({ const Value t261377 = G.WAS_5182; ({ const Value t261378[] = {Value(function(w19067, "", 2, {}, 2)), v_105413}; invoke(t261377, NM(459), SITE(170820), t261378, uint32_t(2)); }); }) : (truthy(({ const Value t261388 = global(NM(169), SITE(170827)); ({ const Value t261389[] = {v_105413}; invoke(t261388, NM(1492), SITE(170828), t261389, uint32_t(1)); }); })) ? ({ const Value t261379 = v_105413; ({ const Value t261380[] = {G.renamed_5183}; invoke(t261379, NM(16), SITE(170821), t261380, uint32_t(1)); }); }) : (truthy(({ const Value t261387 = v_105413; !truthy(t261387) ? t261387 : Value(equal(Value(kindOf(v_105413)), TX(102))); })) ? ({ const Value t261381 = global(NM(50), SITE(170822)); ({ const Value t261382[] = {({ const Value t261385 = ({ const Value t261383 = global(NM(50), SITE(170823)); ({ const Value t261384[] = {v_105413}; invoke(t261383, NM(51), SITE(170824), t261384, uint32_t(1)); }); }); ({ const Value t261386[] = {Value(function(w19068, "", 1, {}, 2))}; invoke(t261385, NM(16), SITE(170825), t261386, uint32_t(1)); }); })}; invoke(t261381, NM(1111), SITE(170826), t261382, uint32_t(1)); }); }) : v_105413)));
}
// d 161413
Value f19121(Value v_105538, Value name_105539, Value note2_105540, Value e_105523) { Globals& G = *now_; 
return ({ const Value t261953[] = {glue({name_105539, TX(2726), ({ const Value t261954[] = {({ const Value t261955[] = {e_105523, v_105538}; call(G.clampDial_5168, undefined, t261955, uint32_t(2)); })}; call(G.sec5_4943, undefined, t261954, uint32_t(1)); })}), listed({TX(2210), ({ const Value t261956[] = {e_105523, v_105538}; call(G.clampDial_5168, undefined, t261956, uint32_t(2)); })}), made(SHAPE(2575), {((std::fabs((num(({ const Value t261958[] = {e_105523, v_105538}; call(G.clampDial_5168, undefined, t261958, uint32_t(2)); })) - num(v_105538))) < 0.006) ? note2_105540 : glue({TX(16080), (less(v_105538, ({ const Value t261957[] = {e_105523, v_105538}; call(G.clampDial_5168, undefined, t261957, uint32_t(2)); }), 1) ? TX(16081) : TX(16082)), TX(2846)})), ({ const Value t261959[] = {e_105523, v_105538}; call(G.clampDial_5168, undefined, t261959, uint32_t(2)); })})}; call(G.ch_5198, undefined, t261953, uint32_t(3)); });
}
// function 161426
Value w19127(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105544 = c.fn->held_()[0];  Value c3_105556 = c[0]; 
return ({ const Value t262055[] = {s2_105544, c3_105556}; call(G.ready6_5053, undefined, t262055, uint32_t(2)); });
}
// function 161477
Value w19178(const Call& c) { (void)c;   const Value c2_105602 = c.fn->held_()[0];  Value f3_105642 = c[0]; 
return Value(!equal(f3_105642, get(c2_105602, NM(1986), SITE(171973))));
}
// function 162474
Value w19328(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105949 = c[0]; 
Value on13_105950 = ({ const Value t263442[] = {get(c2_105949, NM(147), SITE(173113)), get(c2_105949, NM(77), SITE(173114))}; call(G.lampOf2_5236, undefined, t263442, uint32_t(2)); }); Value B13_105951 = get(get(c2_105949, NM(549), SITE(173115)), NM(113), SITE(173116));
(void)({ const Value t263443 = get(get(c2_105949, NM(663), SITE(173117)), NM(273), SITE(173118)); ({ const Value t263444[] = {Value(function(w19329, "", 2, {c2_105949, B13_105951, on13_105950}, 2))}; invoke(t263443, NM(21), SITE(173119), t263444, uint32_t(1)); }); });
return undefined;
}
// function 162517
Value w19342(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105981 = c[0]; 
return ({ const Value t263526[] = {p2_105981, made(SHAPE(919), {TX(16405)})}; call(G.mug_1720, undefined, t263526, uint32_t(2)); });
}
// function 163789
Value w19512(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_106381 = c.fn->held_()[0];  Value p2_106382 = c[0]; 
(void)({ const Value t264539[] = {p2_106382, get(P15_106381, NM(351), SITE(174054)), Value(G.PARK2_5297), Value(0.0)}; call(G.posts2_5323, undefined, t264539, uint32_t(4)); });
(void)({ const Value t264540 = p2_106382; ({ const Value t264541[] = {Value((-num(get(P15_106381, NM(351), SITE(174055))))), Value(({ double t264542 = G.PARK2_5297; (t264542 - G.DECK3_5295); })), Value((2.0 * num(get(P15_106381, NM(351), SITE(174056))))), Value(G.DECK3_5295), TX(16516)}; invoke(t264540, NM(152), SITE(174057), t264541, uint32_t(5)); }); });
(void)({ const Value t264543 = p2_106382; ({ const Value t264544[] = {Value(0.0), Value(G.PARK2_5297), Value(function(w19513, "", 1, {}, 2))}; invoke(t264543, NM(447), SITE(174058), t264544, uint32_t(3)); }); });
return undefined;
}
// posts2 163803
Value w19514(const Call& c) { Globals& G = *now_; (void)c;     Value p_106385 = c[0]; Value R4_106386 = c[1]; Value deck4_106387 = c[2]; Value near13_106388 = c[3]; Value t264559 = c[4]; if (t264559.undef()) t264559 = Value(0.0); Value t_106389 = t264559; 
for (Walk t264560(listed({Value((-1.0)), Value(1.0)})); t264560.next();) { Value d_106390 = t264560.now();
{
double a2_106391 = (num(d_106390) * num(add(R4_106386, Value(0.13))));
(void)({ const Value t264561 = p_106385; ({ const Value t264562[] = {Value(a2_106391), Value(0.16), Value(0.4)}; invoke(t264561, NM(330), SITE(174065), t264562, uint32_t(3)); }); });
(void)({ const Value t264563 = p_106385; ({ const Value t264564[] = {Value((a2_106391 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_106388) ? TX(16525) : TX(16526))}; invoke(t264563, NM(152), SITE(174066), t264564, uint32_t(5)); }); });
(void)({ const Value t264565 = p_106385; ({ const Value t264566[] = {Value((a2_106391 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_106388) ? ({ const Value t264567 = p_106385; ({ const Value t264568[] = {Value((a2_106391 - 0.08)), Value(0.0), Value((a2_106391 + 0.08)), Value(0.0), listed({Value(0.0), TX(16527)}), listed({Value(0.4), TX(16528)}), listed({Value(1.0), TX(16529)})}; invoke(t264567, NM(251), SITE(174067), t264568, uint32_t(7)); }); }) : TX(16530))}; invoke(t264565, NM(152), SITE(174068), t264566, uint32_t(5)); }); });
if (truthy(near13_106388)) {
{
(void)({ const Value t264569 = p_106385; ({ const Value t264570[] = {Value((a2_106391 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16531), Value(0.0)}; invoke(t264569, NM(152), SITE(174069), t264570, uint32_t(6)); }); });
{ double n3_106392 = 0.0;
for (; (n3_106392 < 26.0); (n3_106392 = (n3_106392 + 1.0))) {
{
double y_106393 = (0.12 + Jmod(({ double t264572 = (n3_106392 * 0.08); (t264572 + (num(deck4_106387) * 1.7)); }), 2.04));
(void)({ const Value t264573 = p_106385; ({ const Value t264574[] = {listed({listed({Value((a2_106391 - 0.02)), Value(y_106393)}), listed({Value((a2_106391 + 0.02)), Value((y_106393 + 0.03))})}), TX(16456), Value(0.01)}; invoke(t264573, NM(198), SITE(174070), t264574, uint32_t(3)); }); });
}
} }
(void)({ const Value t264575 = p_106385; ({ const Value t264576[] = {Value((a2_106391 - 0.1)), Value((num(deck4_106387) - 0.15)), Value(0.2), Value(0.17), TX(16516), Value(1.0), Value(0.015)}; invoke(t264575, NM(152), SITE(174071), t264576, uint32_t(7)); }); });
(void)({ const Value t264577 = p_106385; ({ const Value t264578[] = {Value(a2_106391), Value(2.24), Value(0.02), G.BRASS_5299}; invoke(t264577, NM(137), SITE(174072), t264578, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_106388)) {
{
(void)({ const Value t264579 = p_106385; ({ const Value t264580[] = {Value((num(add(R4_106386, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7165)}; invoke(t264579, NM(152), SITE(174073), t264580, uint32_t(5)); }); });
(void)({ const Value t264581 = p_106385; ({ const Value t264582[] = {TX(16532), add(R4_106386, Value(0.13)), Value(1.555), Value(0.034), TX(3868)}; invoke(t264581, NM(147), SITE(174074), t264582, uint32_t(5)); }); });
(void)({ const Value t264583 = p_106385; ({ const Value t264584[] = {TX(8867), add(R4_106386, Value(0.13)), Value(1.515), Value(0.034), TX(4111)}; invoke(t264583, NM(147), SITE(174075), t264584, uint32_t(5)); }); });
(void)({ const Value t264585 = p_106385; ({ const Value t264586[] = {Value((((-num(R4_106386)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5474)}; invoke(t264585, NM(152), SITE(174076), t264586, uint32_t(5)); }); });
(void)({ const Value t264587 = p_106385; ({ const Value t264588[] = {Value(((-num(R4_106386)) - 0.13)), Value(1.365), Value(0.014), TX(4301), Value(0.0)}; invoke(t264587, NM(137), SITE(174077), t264588, uint32_t(5)); }); });
(void)({ const Value t264589 = p_106385; ({ const Value t264590[] = {Value(((-num(R4_106386)) - 0.13)), Value(1.315), Value(0.014), TX(3939), Value(0.0)}; invoke(t264589, NM(137), SITE(174078), t264590, uint32_t(5)); }); });
}
}
return undefined;
}
// lift4 163828
Value w19515(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_106394 = c[0]; Value G17_106395 = c[1]; Value up6_106396 = c[2]; Value near13_106397 = c[3]; Value P15_106398 = c[4]; Value s2_106399 = c[5]; 
if (!truthy(get(P15_106398, NM(675), SITE(174079)))) {
return undefined;
}
double deck4_106400 = ({ double t264595 = G.DECK3_5295; Jmax(t264595, num(({ const Value t264594 = ({ Value t264592; t264592 = ({ const Value t264593 = get(s2_106399, NM(957), SITE(174080)); if (t264593.none()) goto L264591; get(t264593, NM(1173), SITE(174081)); }); L264591: t264592; }); !t264594.none() ? t264594 : up6_106396; }))); }); Value c2_106401 = get(P15_106398, NM(154), SITE(174082)); Value R4_106402 = get(P15_106398, NM(351), SITE(174083));
(void)({ const Value t264596[] = {Value(function(w19516, "", 1, {c2_106401, near13_106397, R4_106402, Value(deck4_106400)}, 2))}; call(floor9_106394, undefined, t264596, uint32_t(1)); });
return undefined;
}
// at 164349
Value w19623(const Call& c) { (void)c;   const Value h4_106682 = c.fn->held_()[0]; const Value r_106681 = c.fn->held_()[1];  Value t_106685 = c[0]; 
return made(SHAPE(2651), {({ const Value t265306 = h4_106682; ({ const Value t265307[] = {t_106685}; invoke(t265306, NM(53), SITE(174631), t265307, uint32_t(1)); }); }), listed({({ const Value t265308 = r_106681; ({ const Value t265309[] = {t_106685}; invoke(t265308, NM(53), SITE(174632), t265309, uint32_t(1)); }); })})});
}
// function 165621
Value w19791(const Call& c) { (void)c;   const Value c2_106986 = c.fn->held_()[0]; const double u_106987 = num(c.fn->held_()[1]);  Value p_106989 = c[0]; 
return ({ const Value t266182 = p_106989; ({ const Value t266183[] = {Value(0.0), Value(0.0), Value(function(w19792, "", 1, {c2_106986}, 2)), Value((num(get(c2_106986, NM(147), SITE(175299))) * ((u_106987 < 0.7) ? 2.0 : 0.0)))}; invoke(t266182, NM(447), SITE(175300), t266183, uint32_t(4)); }); });
}
// key 166203
Value w19888(const Call& c) { (void)c;     Value s2_107228 = c[0]; 
return ({ const Value t266950 = listed({TX(4497), Value(Jround(num(get(s2_107228, NM(127), SITE(175788)))))}); invoke(t266950, NM(17), SITE(175789), nullptr, uint32_t(0)); });
}
// where 167959
Value f20029(Value t_107624, double hole5_107621, Value a2_107620) { Globals& G = *now_; 
return ({ const Value t267697[] = {Value(hole5_107621), a2_107620, (less(t_107624, Value(4.0), 0) ? ({ const Value t267698[] = {Value((num(t_107624) / 4.0))}; call(G.clamp43_5506, undefined, t267698, uint32_t(1)); }) : Value((less(t_107624, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t267699[] = {Value(((num(t_107624) - 7.0) / 5.0))}; call(G.clamp43_5506, undefined, t267699, uint32_t(1)); }))))))}; call(G.mix28_5507, undefined, t267697, uint32_t(3)); });
}
// at 168248
Value w20117(const Call& c) { (void)c;   const Value w_107875 = c.fn->held_()[0]; const Value SHUT2_107877 = c.fn->held_()[1]; const Value t0_107876 = c.fn->held_()[2]; const Value x_107874 = c.fn->held_()[3];  Value t_107878 = c[0]; 
Value m3_107879 = ({ const Value t268369 = w_107875; ({ const Value t268370[] = {t_107878}; invoke(t268369, NM(53), SITE(176795), t268370, uint32_t(1)); }); }); bool shut3_107880 = less(t_107878, SHUT2_107877, 3);
if ((equal(get(m3_107879, NM(138), SITE(176796)), TX(833)) && less(t_107878, add(t0_107876, Value(1.0)), 0))) {
(void)({ const Value t268371 = TX(3079); set(m3_107879, NM(57), t268371, SITE(176797)); t268371; });
}
return made(SHAPE(2706), {m3_107879, Value(shut3_107880), listed({Value(function(w20118, "", 1, {x_107874, t_107878, t0_107876, Value(shut3_107880)}, 2))})});
}
// function 169695
Value w20339(const Call& c) { (void)c;     Value f3_108500 = c[0]; 
return Value(equal(get(f3_108500, NM(196), SITE(178850)), TX(3262)));
}
// put 169735
Value w20353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108515 = c[0]; Value id_108516 = c[1]; Value again3_108517 = c[2]; 
Value c2_108518 = ({ const Value t270560 = get(s2_108515, NM(1417), SITE(178913)); ({ const Value t270561[] = {Value(function(w20354, "", 1, {id_108516}, 2))}; invoke(t270560, NM(370), SITE(178914), t270561, uint32_t(1)); }); }); Value now4_108519 = ({ double t270563 = ({ double t270562 = (num(get(s2_108515, NM(411), SITE(178915))) - 1.0); (t270562 * G.WEEKS_4935); }); add(Value(t270563), get(s2_108515, NM(1965), SITE(178916))); });
if (truthy(({ const bool t270567 = !truthy(c2_108518); t270567 ? Value(t270567) : ({ const Value t270566 = ({ const Value t270565 = ({ const Value t270564 = get(c2_108518, NM(1899), SITE(178917)); !truthy(t270564) ? t270564 : Value(!truthy(get(c2_108518, NM(1476), SITE(178918)))); }); !truthy(t270565) ? t270565 : Value(!truthy(get(c2_108518, NM(1526), SITE(178919)))); }); !truthy(t270566) ? t270566 : Value(less(get(c2_108518, NM(951), SITE(178920)), now4_108519, 1)); }); }))) {
return Value(false);
}
Value at15_108520 = ((less(get(c2_108518, NM(951), SITE(178922)), now4_108519, 1) && ({ Value t270571 = ({ Value t270569; t270569 = ({ const Value t270570 = get(c2_108518, NM(53), SITE(178923)); if (t270570.none()) goto L270568; element(t270570, 1.0); }); L270568: t270569; }); equal(t270571, get(c2_108518, NM(951), SITE(178924))); })) ? element(get(c2_108518, NM(53), SITE(178921)), 0.0) : TX(2931));
if (truthy(({ const bool t270573 = less(get(c2_108518, NM(951), SITE(178925)), now4_108519, 1); !t270573 ? Value(t270573) : ({ const Value t270572 = get(c2_108518, NM(1993), SITE(178926)); truthy(t270572) ? t270572 : Value(!truthy(element(G.ROOM12_5554, at15_108520))); }); }))) {
return Value(false);
}
(void)({ const Value t270574 = (less(get(c2_108518, NM(951), SITE(178927)), now4_108519, 1) ? at15_108520 : null); set(self, NM(1005), t270574, SITE(178928)); t270574; });
Value m3_108521 = get(get(self, NM(377), SITE(178929)), NM(2679), SITE(178930)); Value part2_108522 = (equal(({ Value t270583; t270583 = ({ const Value t270584 = get(c2_108518, NM(1979), SITE(178937)); if (t270584.none()) goto L270582; get(t270584, NM(110), SITE(178938)); }); L270582: t270583; }), TX(2787)) ? TX(2796) : ({ const Value t270581 = get(c2_108518, NM(1979), SITE(178931)); !truthy(t270581) ? t270581 : ({ Value t270576; t270576 = ({ const Value t270580 = ({ const Value t270579 = ({ Value t270577 = G.JOBS_5122; element(t270577, get(get(c2_108518, NM(1979), SITE(178932)), NM(110), SITE(178933))); }); truthy(t270579) ? t270579 : ({ Value t270578 = G.FAULTS_4974; element(t270578, get(get(c2_108518, NM(1979), SITE(178934)), NM(110), SITE(178935))); }); }); if (t270580.none()) goto L270575; get(t270580, NM(1836), SITE(178936)); }); L270575: t270576; }); }));
if ((!truthy(again3_108517) && !truthy(get(get(self, NM(377), SITE(178939)), NM(351), SITE(178940))))) {
(void)({ const Value t270585 = null; set(get(self, NM(377), SITE(178941)), NM(208), t270585, SITE(178942)); t270585; });
}
(void)({ Value t270592 = get(self, NM(377), SITE(178945)); ({ const Value t270591 = ({ const Value t270590 = ({ Value t270587; t270587 = ({ const Value t270588 = get(self, NM(3602), SITE(178943)); const Value t270589 = get(t270588, NM(2423), SITE(178944)); if (t270589.none()) goto L270586; call(t270589, t270588, nullptr, uint32_t(0)); }); L270586: t270587; }); !t270590.none() ? t270590 : Value(2.0); }); set(t270592, NM(2423), t270591, SITE(178946)); t270591; }); });
(void)({ Value t270594; t270594 = ({ const Value t270595 = get(self, NM(3602), SITE(178947)); const Value t270596 = get(t270595, NM(1382), SITE(178948)); if (t270596.none()) goto L270593; ({ const Value t270597[] = {({ const Value t270598 = get(self, NM(1005), SITE(178949)); truthy(t270598) ? t270598 : get(self, NM(435), SITE(178950)); })}; call(t270596, t270595, t270597, uint32_t(1)); }); }); L270593: t270594; });
(void)({ const Value t270599 = get(self, NM(377), SITE(178951)); ({ const Value t270600[] = {made(SHAPE(2740), {({ const Value t270601 = get(self, NM(1005), SITE(178952)); truthy(t270601) ? t270601 : get(self, NM(435), SITE(178953)); }), get(c2_108518, NM(49), SITE(178954)), get(c2_108518, NM(135), SITE(178955)), ({ const Value t270602[] = {c2_108518}; call(G.coatOf_5031, undefined, t270602, uint32_t(1)); }), ({ const Value t270609 = ({ const Value t270603 = get(get(self, NM(3602), SITE(178956)), NM(1417), SITE(178957)); ({ const Value t270604[] = {Value(function(w20355, "", 1, {c2_108518}, 2))}; invoke(t270603, NM(370), SITE(178958), t270604, uint32_t(1)); }); }); truthy(t270609) ? t270609 : ({ Value t270606; t270606 = ({ const Value t270607 = get(get(self, NM(3602), SITE(178959)), NM(4082), SITE(178960)); if (t270607.none()) goto L270605; ({ const Value t270608[] = {Value(function(w20356, "", 1, {c2_108518}, 2))}; invoke(t270607, NM(370), SITE(178961), t270608, uint32_t(1)); }); }); L270605: t270606; }); }), get(s2_108515, NM(1965), SITE(178962)), now4_108519, Value(!!truthy(get(self, NM(1005), SITE(178963)))), part2_108522, ({ const Value t270610[] = {s2_108515}; call(G.homeOf_5386, undefined, t270610, uint32_t(1)); }), (truthy(get(c2_108518, NM(1899), SITE(178965))) ? null : ({ const Value t270611[] = {get(c2_108518, NM(135), SITE(178964))}; call(G.bodyOf_91, undefined, t270611, uint32_t(1)); })), ({ const Value t270612[] = {get(c2_108518, NM(135), SITE(178966))}; call(G.doomOf_97, undefined, t270612, uint32_t(1)); }), Value((less(get(c2_108518, NM(1908), SITE(178967)), Value(0.0), 2) || less(get(c2_108518, NM(1901), SITE(178968)), Value(0.0), 2))), get(m3_108521, NM(475), SITE(178969)), get(m3_108521, NM(1297), SITE(178970))})}; invoke(t270599, NM(947), SITE(178971), t270600, uint32_t(1)); }); });
(void)({ const bool t270613 = true; set(self, NM(1299), Value(t270613), SITE(178972)); t270613; });
(void)({ const Value t270614 = self; invoke(t270614, NM(2017), SITE(178973), nullptr, uint32_t(0)); });
return Value(true);
}
// function 169799
Value w20375(const Call& c) { (void)c;   const Value id_108562 = c.fn->held_()[0];  Value c3_108578 = c[0]; 
return Value(({ Value t270767 = get(c3_108578, NM(49), SITE(179113)); equal(t270767, Value(num(id_108562))); }));
}
// frame 169832
Value w20381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108584 = c[0]; 
Value s2_108585 = get(self, NM(377), SITE(179146)); Value n3_108586 = ({ const Value t270798 = ({ Value t270795; t270795 = ({ const Value t270796 = get(self, NM(3602), SITE(179147)); const Value t270797 = get(t270796, NM(2423), SITE(179148)); if (t270797.none()) goto L270794; call(t270797, t270796, nullptr, uint32_t(0)); }); L270794: t270795; }); !t270798.none() ? t270798 : Value(2.0); });
if (truthy(({ const Value t270804 = ({ const bool t270799 = !truthy(get(get(self, NM(107), SITE(179149)), NM(1917), SITE(179150))); t270799 ? Value(t270799) : get(global(NM(5), SITE(179151)), NM(979), SITE(179152)); }); truthy(t270804) ? t270804 : ({ Value t270801; t270801 = ({ const Value t270802 = get(self, NM(3602), SITE(179153)); const Value t270803 = get(t270802, NM(2920), SITE(179154)); if (t270803.none()) goto L270800; call(t270803, t270802, nullptr, uint32_t(0)); }); L270800: t270801; }); }))) {
return undefined;
}
(void)({ const Value t270805 = get(self, NM(930), SITE(179155)); ({ const Value t270806[] = {get(s2_108585, NM(435), SITE(179156))}; invoke(t270805, NM(388), SITE(179157), t270806, uint32_t(1)); }); });
if (!equal(n3_108586, get(s2_108585, NM(2423), SITE(179158)))) {
{
(void)({ const Value t270807 = n3_108586; set(s2_108585, NM(2423), t270807, SITE(179159)); t270807; });
(void)({ const bool t270808 = true; set(self, NM(1299), Value(t270808), SITE(179160)); t270808; });
}
}
if (!truthy(n3_108586)) {
{
Value at15_108588 = ({ const Value t270809 = listed({get(get(self, NM(154), SITE(179161)), NM(3591), SITE(179162)), get(get(self, NM(154), SITE(179163)), NM(3637), SITE(179164))}); invoke(t270809, NM(17), SITE(179165), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1299), SITE(179166))) && equal(at15_108588, get(self, NM(192), SITE(179167))))) {
return undefined;
}
(void)({ const Value t270810 = at15_108588; set(self, NM(192), t270810, SITE(179168)); t270810; });
(void)({ const Value t270811 = s2_108585; ({ const Value t270812[] = {Value(0.000001)}; invoke(t270811, NM(413), SITE(179169), t270812, uint32_t(1)); }); });
(void)({ const Value t270813 = s2_108585; invoke(t270813, NM(3400), SITE(179170), nullptr, uint32_t(0)); });
(void)({ const Value t270814 = s2_108585; invoke(t270814, NM(322), SITE(179171), nullptr, uint32_t(0)); });
(void)({ const bool t270815 = false; set(self, NM(1299), Value(t270815), SITE(179172)); t270815; });
return undefined;
}
}
Value wait_108587 = ({ const Value t270817 = add(({ const Value t270816 = get(self, NM(881), SITE(179173)); truthy(t270816) ? t270816 : Value(0.0); }), dt_108584); set(self, NM(881), t270817, SITE(179174)); t270817; });
if ((!truthy(get(self, NM(1299), SITE(179175))) && less(wait_108587, Value((truthy(({ const Value t270820 = ({ const Value t270819 = ({ const Value t270818 = get(s2_108585, NM(351), SITE(179176)); truthy(t270818) ? t270818 : get(s2_108585, NM(2175), SITE(179177)); }); truthy(t270819) ? t270819 : get(s2_108585, NM(2102), SITE(179178)); }); truthy(t270820) ? t270820 : Value(!truthy(get(get(s2_108585, NM(1366), SITE(179179)), NM(541), SITE(179180)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t270821 = 0.0; set(self, NM(881), Value(t270821), SITE(179181)); t270821; });
(void)({ const bool t270822 = false; set(self, NM(1299), Value(t270822), SITE(179182)); t270822; });
(void)({ const Value t270823 = s2_108585; ({ const Value t270824[] = {wait_108587}; invoke(t270823, NM(413), SITE(179183), t270824, uint32_t(1)); }); });
(void)({ const Value t270825 = s2_108585; invoke(t270825, NM(322), SITE(179184), nullptr, uint32_t(0)); });
if (({ bool t270828 = !!truthy(get(s2_108585, NM(351), SITE(179185))); !equal(Value(t270828), ({ const Value t270826 = get(get(self, NM(107), SITE(179186)), NM(18), SITE(179187)); ({ const Value t270827[] = {TX(16976)}; invoke(t270826, NM(2401), SITE(179188), t270827, uint32_t(1)); }); })); })) {
(void)({ const Value t270829 = self; invoke(t270829, NM(2017), SITE(179189), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 169956
Value w20392(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108621 = c.fn->held_()[0]; const Value l_108622 = c.fn->held_()[1];  Value p2_108624 = c[0]; 
(void)({ const Value t270880 = p2_108624; ({ const Value t270881[] = {Value(((-num(w_108621)) / 2.0)), Value(0.0), w_108621, Value(0.3), TX(16989), G.INK15_5568, Value(0.01)}; invoke(t270880, NM(152), SITE(179244), t270881, uint32_t(7)); }); });
(void)({ const Value t270882 = l_108622; ({ const Value t270883[] = {Value(function(w20393, "", 2, {p2_108624}, 2))}; invoke(t270882, NM(21), SITE(179245), t270883, uint32_t(1)); }); });
return undefined;
}
// wet6 170641
Value w20511(const Call& c) { Globals& G = *now_; (void)c;     Value p_108909 = c[0]; Value b_108910 = c[1]; Value top3_108911 = c[2]; Value c0_108912 = c[3]; Value c1_108913 = c[4]; Value R4_108914 = c[5]; Value t271521 = c[6]; if (t271521.undef()) t271521 = Value(9.0); Value n3_108915 = t271521; 
(void)({ const Value t271522 = p_108909; ({ const Value t271523[] = {element(b_108910, 0.0), Value(G.DEEP6_5629), Value(({ Value t271524 = element(b_108910, 1.0); (num(t271524) - num(element(b_108910, 0.0))); })), Value((num(top3_108911) - G.DEEP6_5629)), ({ const Value t271525 = p_108909; ({ const Value t271526[] = {Value(0.0), top3_108911, Value(0.0), Value(G.DEEP6_5629), listed({Value(0.0), c0_108912}), listed({Value(1.0), c1_108913})}; invoke(t271525, NM(251), SITE(179738), t271526, uint32_t(6)); }); }), Value(0.0)}; invoke(t271522, NM(152), SITE(179739), t271523, uint32_t(6)); }); });
{ double i_108916 = 0.0;
for (; ({ double t271529 = i_108916; (t271529 < (({ Value t271528 = element(b_108910, 1.0); (num(t271528) - num(element(b_108910, 0.0))); }) * num(n3_108915))); }); (i_108916 = (i_108916 + 1.0))) {
{
double y_108917 = (num(top3_108911) - ({ Value t271530 = call(R4_108914, undefined, nullptr, uint32_t(0)); (num(t271530) * (num(top3_108911) - G.DEEP6_5629)); })); double s2_108918 = (0.5 + ((num(top3_108911) - y_108917) * 0.5));
(void)({ const Value t271531 = p_108909; ({ const Value t271532[] = {({ const Value t271533[] = {element(b_108910, 0.0), element(b_108910, 1.0), call(R4_108914, undefined, nullptr, uint32_t(0))}; call(G.mix34_5623, undefined, t271533, uint32_t(3)); }), Value(y_108917), Value(((0.03 + (0.05 * num(call(R4_108914, undefined, nullptr, uint32_t(0))))) * s2_108918)), Value((0.012 * s2_108918)), (less(call(R4_108914, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17053) : TX(17054)), Value(0.0)}; invoke(t271531, NM(231), SITE(179740), t271532, uint32_t(6)); }); });
}
} }
return undefined;
}
// base 170830
Value w20532(const Call& c) { Globals& G = *now_; (void)c;     Value p_109033 = c[0]; Value b_109034 = c[1]; 
Value R4_109035 = ({ const Value t271747[] = {Value(41.0)}; call(G.rng7_5626, undefined, t271747, uint32_t(1)); });
(void)({ const Value t271748[] = {p_109033, b_109034}; call(G.sky_5637, undefined, t271748, uint32_t(2)); });
(void)({ const Value t271749 = get(p_109033, NM(7), SITE(179829)); invoke(t271749, NM(174), SITE(179830), nullptr, uint32_t(0)); });
(void)({ const Value t271750 = get(p_109033, NM(7), SITE(179831)); ({ const Value t271751[] = {element(b_109034, 0.0), Value(0.0)}; invoke(t271750, NM(181), SITE(179832), t271751, uint32_t(2)); }); });
{ Value a2_109040 = element(b_109034, 0.0);
for (; ({ Value t271753 = a2_109040; less(t271753, add(element(b_109034, 1.0), Value(0.3)), 2); }); (void)(a2_109040 = add(a2_109040, Value(0.3)))) {
(void)({ const Value t271754 = get(p_109033, NM(7), SITE(179833)); ({ const Value t271755[] = {a2_109040, Value(({ double t271757 = ({ double t271756 = (1.9 + (0.5 * std::sin(((num(a2_109040) * 0.31) + 1.0)))); (t271756 + (0.16 * std::sin((num(a2_109040) * 1.3)))); }); (t271757 + (0.05 * num(call(R4_109035, undefined, nullptr, uint32_t(0))))); }))}; invoke(t271754, NM(180), SITE(179834), t271755, uint32_t(2)); }); });
} }
(void)({ const Value t271758 = get(p_109033, NM(7), SITE(179835)); ({ const Value t271759[] = {add(element(b_109034, 1.0), Value(0.3)), Value(0.0)}; invoke(t271758, NM(180), SITE(179836), t271759, uint32_t(2)); }); });
(void)({ const Value t271760 = get(p_109033, NM(7), SITE(179837)); invoke(t271760, NM(179), SITE(179838), nullptr, uint32_t(0)); });
(void)({ const Value t271761 = TX(17098); set(get(p_109033, NM(7), SITE(179839)), NM(25), t271761, SITE(179840)); t271761; });
(void)({ const Value t271762 = get(p_109033, NM(7), SITE(179841)); invoke(t271762, NM(176), SITE(179842), nullptr, uint32_t(0)); });
if (less(element(b_109034, 1.0), Value(9.0), 1)) {
(void)({ const Value t271763[] = {p_109033, Value(9.1), Value(0.0), Value(5.4), R4_109035}; call(G.tree5_5640, undefined, t271763, uint32_t(5)); });
}
if (less(element(b_109034, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t271764[] = {p_109033, Value((-8.2)), Value(0.0), Value(6.0), R4_109035}; call(G.tree5_5640, undefined, t271764, uint32_t(5)); });
}
double A3_109036 = (-6.1); double B13_109037 = 7.3; double E2_109038 = 3.55;
(void)({ const Value t271765[] = {p_109033, Value(A3_109036), Value(G.FLOOR2_5653), Value((B13_109037 - A3_109036)), Value((E2_109038 - G.FLOOR2_5653)), Value(0.22), TX(17099), R4_109035, Value(0.3)}; call(G.planks2_5636, undefined, t271765, uint32_t(9)); });
(void)({ const Value t271766 = p_109033; ({ const Value t271767[] = {Value(A3_109036), Value(G.FLOOR2_5653), Value((B13_109037 - A3_109036)), Value(0.42), TX(17100), Value(0.0)}; invoke(t271766, NM(152), SITE(179843), t271767, uint32_t(6)); }); });
{ double a2_109041 = A3_109036;
for (; (a2_109041 < B13_109037); (void)(a2_109041 = ({ double t271768 = a2_109041; (t271768 + (0.4 + (0.2 * num(call(R4_109035, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t271770 = p_109033; ({ const Value t271771[] = {listed({listed({Value(a2_109041), Value(({ double t271772 = G.FLOOR2_5653; (t271772 + (less(call(R4_109035, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_109041), Value(({ double t271773 = G.FLOOR2_5653; (t271773 + (less(call(R4_109035, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17101), Value(0.016)}; invoke(t271770, NM(198), SITE(179844), t271771, uint32_t(3)); }); });
} }
(void)({ const Value t271774 = p_109033; ({ const Value t271775[] = {listed({listed({Value(A3_109036), Value((G.FLOOR2_5653 + 0.2))}), listed({Value(B13_109037), Value((G.FLOOR2_5653 + 0.2))})}), TX(17102), Value(0.014)}; invoke(t271774, NM(198), SITE(179845), t271775, uint32_t(3)); }); });
(void)({ const Value t271776 = p_109033; ({ const Value t271777[] = {listed({listed({Value((A3_109036 - 0.4)), Value((E2_109038 - 0.12))}), listed({Value((B13_109037 + 0.4)), Value((E2_109038 - 0.12))}), listed({Value((B13_109037 - 0.1)), Value(6.1)}), listed({Value((A3_109036 + 0.1)), Value(6.1)})}), TX(17103)}; invoke(t271776, NM(236), SITE(179846), t271777, uint32_t(2)); }); });
{ double y_109042 = E2_109038; double i_109043 = 0.0;
for (; (y_109042 < 6.05); (void)(y_109042 = (y_109042 + 0.24)), (i_109043 = (i_109043 + 1.0))) {
{
double q2_109044 = (((y_109042 - E2_109038) / 2.6) * 0.45);
(void)({ const Value t271779 = p_109033; ({ const Value t271780[] = {listed({listed({Value(((A3_109036 - 0.4) + q2_109044)), Value(y_109042)}), listed({Value(((B13_109037 + 0.4) - q2_109044)), Value(y_109042)})}), TX(17104), Value(0.02)}; invoke(t271779, NM(198), SITE(179847), t271780, uint32_t(3)); }); });
{ double a2_109045 = (((A3_109036 - 0.3) + q2_109044) + (double(i32(i_109043) & i32(1.0)) * 0.13));
for (; (a2_109045 < ((B13_109037 + 0.3) - q2_109044)); (void)(a2_109045 = (a2_109045 + 0.26))) {
if ((({ double t271782 = a2_109045; (t271782 > (num(element(b_109034, 0.0)) - 0.3)); }) && ({ double t271783 = a2_109045; less(Value(t271783), add(element(b_109034, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t271784 = p_109033; ({ const Value t271785[] = {listed({listed({Value(a2_109045), Value(y_109042)}), listed({Value(a2_109045), Value((y_109042 + 0.22))})}), TX(17105), Value(0.012)}; invoke(t271784, NM(198), SITE(179848), t271785, uint32_t(3)); }); });
if (less(call(R4_109035, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t271786 = p_109033; ({ const Value t271787[] = {Value((a2_109045 + 0.02)), Value((y_109042 + 0.02)), Value(0.22), Value(0.2), (less(call(R4_109035, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17106) : TX(17107)), Value(0.0)}; invoke(t271786, NM(152), SITE(179849), t271787, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t271788 = p_109033; ({ const Value t271789[] = {Value((A3_109036 - 0.45)), Value((E2_109038 - 0.2)), Value(((B13_109037 - A3_109036) + 0.9)), Value(0.1), TX(5456)}; invoke(t271788, NM(152), SITE(179850), t271789, uint32_t(5)); }); });
(void)({ const Value t271790 = p_109033; ({ const Value t271791[] = {listed({listed({Value((B13_109037 + 0.1)), Value((E2_109038 - 0.16))}), listed({Value((B13_109037 + 0.1)), Value(0.3)})}), TX(5456), Value(0.09)}; invoke(t271790, NM(270), SITE(179851), t271791, uint32_t(3)); }); });
if (less(element(b_109034, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t271792 = p_109033; ({ const Value t271793[] = {Value((B13_109037 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17108), Value(1.0), Value(0.06)}; invoke(t271792, NM(152), SITE(179852), t271793, uint32_t(7)); }); });
for (Walk t271794(listed({Value(0.0), Value(0.32), Value(0.56)})); t271794.next();) { Value y_109046 = t271794.now();
(void)({ const Value t271795 = p_109033; ({ const Value t271796[] = {listed({listed({Value((B13_109037 - 0.1)), y_109046}), listed({Value((B13_109037 + 0.65)), y_109046})}), TX(17109), Value(0.03)}; invoke(t271795, NM(198), SITE(179853), t271796, uint32_t(3)); }); });
}
}
}
(void)({ const Value t271797 = p_109033; ({ const Value t271798[] = {Value(G.D0_5650), Value(G.FLOOR2_5653), Value(({ double t271799 = G.D1_5651; (t271799 - G.D0_5650); })), Value(({ double t271800 = G.DH_5652; (t271800 - G.FLOOR2_5653); })), TX(7265), Value(0.0)}; invoke(t271797, NM(152), SITE(179854), t271798, uint32_t(6)); }); });
(void)({ const Value t271801[] = {p_109033, Value(G.D0_5650), Value(0.3), Value(({ double t271802 = G.D1_5651; (t271802 - G.D0_5650); })), Value((G.DH_5652 - 0.3)), Value(0.19), TX(17110), R4_109035, Value(0.26)}; call(G.planks2_5636, undefined, t271801, uint32_t(9)); });
(void)({ const Value t271803 = p_109033; ({ const Value t271804[] = {Value(G.D0_5650), Value(G.FLOOR2_5653), Value(({ double t271805 = G.D1_5651; (t271805 - G.D0_5650); })), Value(0.48), ({ const Value t271806 = p_109033; ({ const Value t271807[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_5653), listed({Value(0.0), TX(17111)}), listed({Value(1.0), TX(17112)})}; invoke(t271806, NM(251), SITE(179855), t271807, uint32_t(6)); }); }), Value(0.0)}; invoke(t271803, NM(152), SITE(179856), t271804, uint32_t(6)); }); });
{ double i_109047 = 0.0;
for (; (i_109047 < 190.0); (i_109047 = (i_109047 + 1.0))) {
{
Value a2_109048 = ({ const Value t271809[] = {Value(G.D0_5650), Value(G.D1_5651), call(R4_109035, undefined, nullptr, uint32_t(0))}; call(G.mix34_5623, undefined, t271809, uint32_t(3)); }); double y_109049 = ({ double t271810 = G.FLOOR2_5653; (t271810 + (num(call(R4_109035, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_109050 = ((num(call(R4_109035, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t271811 = p_109033; ({ const Value t271812[] = {listed({listed({a2_109048, Value(y_109049)}), listed({add(a2_109048, Value((0.13 * std::cos(d_109050)))), Value((y_109049 + (0.03 * std::sin((d_109050 * 5.0)))))})}), ({ Value t271813 = listed({TX(17113), TX(17114), TX(17115)}); element(t271813, double(i32((num(call(R4_109035, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t271811, NM(198), SITE(179857), t271812, uint32_t(3)); }); });
}
} }
(void)({ const Value t271814 = p_109033; ({ const Value t271815[] = {Value(G.D0_5650), Value(1.86), Value(({ double t271816 = G.D1_5651; (t271816 - G.D0_5650); })), Value(0.13), TX(17116)}; invoke(t271814, NM(152), SITE(179858), t271815, uint32_t(5)); }); });
for (Walk t271817(listed({Value((-1.5)), Value(1.2)})); t271817.next();) { Value a2_109051 = t271817.now();
{
(void)({ const Value t271818 = p_109033; ({ const Value t271819[] = {a2_109051, Value(0.3), Value(0.15), Value(2.6), TX(17117)}; invoke(t271818, NM(152), SITE(179859), t271819, uint32_t(5)); }); });
(void)({ const Value t271820 = p_109033; ({ const Value t271821[] = {listed({listed({add(a2_109051, Value(0.15)), Value(1.9)}), listed({add(a2_109051, Value(0.6)), Value(2.6)})}), TX(17117), Value(0.1)}; invoke(t271820, NM(198), SITE(179860), t271821, uint32_t(3)); }); });
}
}
(void)({ const Value t271822 = p_109033; ({ const Value t271823[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17118)}; invoke(t271822, NM(152), SITE(179861), t271823, uint32_t(5)); }); });
if (truthy(G.tins_1731)) { (void)({ const Value t271824 = p_109033; ({ const Value t271825[] = {Value((-2.4)), Value(2.04), Value(function(w20533, "", 1, {}, 2))}; invoke(t271824, NM(447), SITE(179862), t271825, uint32_t(3)); }); });
 }
(void)({ const Value t271826 = p_109033; ({ const Value t271827[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17119), Value(0.035)}; invoke(t271826, NM(198), SITE(179863), t271827, uint32_t(3)); }); });
for (Walk t271828(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t271828.next();) { Value d_109053 = t271828.now();
(void)({ const Value t271829 = p_109033; ({ const Value t271830[] = {listed({listed({Value(((-0.72) + (num(d_109053) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_109053), Value(0.98)})}), TX(7086), Value(0.014)}; invoke(t271829, NM(198), SITE(179864), t271830, uint32_t(3)); }); });
}
(void)({ const Value t271831 = p_109033; ({ const Value t271832[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(7086), Value(0.022)}; invoke(t271831, NM(198), SITE(179865), t271832, uint32_t(3)); }); });
(void)({ const Value t271833 = p_109033; ({ const Value t271834[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU82_5620, TX(17120), Value(0.06)}; invoke(t271833, NM(190), SITE(179866), t271834, uint32_t(7)); }); });
(void)({ const Value t271835 = p_109033; ({ const Value t271836[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU82_5620, TX(7265), Value(0.03)}; invoke(t271835, NM(190), SITE(179867), t271836, uint32_t(7)); }); });
(void)({ const Value t271837 = p_109033; ({ const Value t271838[] = {Value(2.35), Value(2.22), Value(function(w20534, "", 1, {}, 2))}; invoke(t271837, NM(447), SITE(179868), t271838, uint32_t(3)); }); });

(void)f20535(2.72, 0.2, p_109033, R4_109035);
(void)f20535(2.82, 0.66, p_109033, R4_109035);
(void)f20535(1.95, 0.22, p_109033, R4_109035);
(void)({ const Value t271839 = p_109033; ({ const Value t271840[] = {Value((G.D0_5650 - 3.3)), Value((G.DH_5652 + 0.1)), Value((({ double t271841 = G.D1_5651; (t271841 - G.D0_5650); }) + 6.6)), Value(0.09), TX(6438)}; invoke(t271839, NM(152), SITE(179869), t271840, uint32_t(5)); }); });
for (Walk t271842(listed({listed({Value((G.D0_5650 - 3.25)), Value(3.15)}), listed({Value((G.D1_5651 + 0.1)), Value(3.15)})})); t271842.next();) { const Value t271843 = listOf(t271842.now()); Value a2_109061 = element(t271843, 0.0); Value w_109062 = element(t271843, 1.0);
{
(void)({ const Value t271844[] = {p_109033, a2_109061, Value((G.FLOOR2_5653 + 0.08)), w_109062, Value((G.DH_5652 - 0.02)), Value(0.24), TX(17121), R4_109035, Value(0.25)}; call(G.planks2_5636, undefined, t271844, uint32_t(9)); });
for (Walk t271845(listed({listed({Value(0.06), Value(0.16), Value((num(w_109062) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_109062) - 0.06)), Value(2.76)})})); t271845.next();) { const Value t271846 = listOf(t271845.now()); Value c2_109063 = element(t271846, 0.0); Value d_109064 = element(t271846, 1.0); Value e_109065 = element(t271846, 2.0); Value f3_109066 = element(t271846, 3.0);
(void)({ const Value t271847 = p_109033; ({ const Value t271848[] = {listed({listed({add(a2_109061, c2_109063), d_109064}), listed({add(a2_109061, e_109065), f3_109066})}), TX(17122), Value(0.11)}; invoke(t271847, NM(198), SITE(179870), t271848, uint32_t(3)); }); });
}
for (Walk t271849(listed({Value(0.02), Value(1.46), Value(2.78)})); t271849.next();) { Value y_109067 = t271849.now();
(void)({ const Value t271850 = p_109033; ({ const Value t271851[] = {a2_109061, Value((num(y_109067) - 0.05)), w_109062, Value(0.13), TX(17122), TX(17123), Value(0.0), Value(0.01)}; invoke(t271850, NM(152), SITE(179871), t271851, uint32_t(8)); }); });
}
for (Walk t271852(listed({Value(0.5), Value((num(w_109062) - 0.5))})); t271852.next();) { Value q2_109068 = t271852.now();
{
(void)({ const Value t271853 = p_109033; ({ const Value t271854[] = {Value((num(add(a2_109061, q2_109068)) - 0.03)), Value((G.DH_5652 - 0.08)), Value(0.06), Value(0.24), TX(4024)}; invoke(t271853, NM(152), SITE(179872), t271854, uint32_t(5)); }); });
(void)({ const Value t271855 = p_109033; ({ const Value t271856[] = {add(a2_109061, q2_109068), Value((G.DH_5652 + 0.16)), Value(0.07), TX(1687)}; invoke(t271855, NM(137), SITE(179873), t271856, uint32_t(4)); }); });
}
}
}
}
for (Walk t271857(listed({Value((G.D0_5650 - 0.1)), Value((G.D1_5651 - 0.04))})); t271857.next();) { Value a2_109069 = t271857.now();
(void)({ const Value t271858 = p_109033; ({ const Value t271859[] = {a2_109069, Value(G.FLOOR2_5653), Value(0.14), Value((G.DH_5652 + 0.16)), TX(17124)}; invoke(t271858, NM(152), SITE(179874), t271859, uint32_t(5)); }); });
}
(void)({ const Value t271860 = p_109033; ({ const Value t271861[] = {Value((G.D0_5650 - 0.1)), Value((G.DH_5652 - 0.02)), Value((({ double t271862 = G.D1_5651; (t271862 - G.D0_5650); }) + 0.2)), Value(0.14), TX(17124)}; invoke(t271860, NM(152), SITE(179875), t271861, uint32_t(5)); }); });
(void)({ const Value t271863[] = {p_109033, b_109034, Value(G.FLOOR2_5653), TX(17125), TX(17126), R4_109035, Value(20.0)}; call(G.wet6_5638, undefined, t271863, uint32_t(7)); });
for (Walk t271864(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t271864.next();) { Value y_109070 = t271864.now();
(void)({ const Value t271865 = p_109033; ({ const Value t271866[] = {({ const Value t271867 = global(NM(169), SITE(179876)); ({ const Value t271868[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w20536, "", 2, {b_109034, y_109070}, 2))}; invoke(t271867, NM(125), SITE(179877), t271868, uint32_t(2)); }); }), TX(17127), Value(0.1)}; invoke(t271865, NM(198), SITE(179878), t271866, uint32_t(3)); }); });
}
(void)({ const Value t271869[] = {p_109033, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_5639, undefined, t271869, uint32_t(2)); });
if (less(element(b_109034, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t271870 = p_109033; ({ const Value t271871[] = {Value(8.75), Value((-0.35)), Value(function(w20537, "", 1, {}, 2))}; invoke(t271870, NM(447), SITE(179879), t271871, uint32_t(3)); }); });
}
}
if (less(element(b_109034, 0.0), Value((-7.0)), 0)) {
{
for (Walk t271872(listed({Value(0.35), Value(0.75), Value(1.1)})); t271872.next();) { Value y_109074 = t271872.now();
(void)({ const Value t271873 = p_109033; ({ const Value t271874[] = {Value((-10.6)), y_109074, Value(4.1), Value(0.08), TX(17128)}; invoke(t271873, NM(152), SITE(179880), t271874, uint32_t(5)); }); });
}
for (Walk t271875(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t271875.next();) { Value a2_109075 = t271875.now();
(void)({ const Value t271876 = p_109033; ({ const Value t271877[] = {a2_109075, Value((-0.2)), Value(0.12), Value(1.5), TX(17128)}; invoke(t271876, NM(152), SITE(179881), t271877, uint32_t(5)); }); });
}
}
}
return undefined;
}
// tap 171448
Value w20616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109372 = c[0]; 
if (!truthy(element(get(self, NM(4079), SITE(180402)), id_109372))) {
return undefined;
}
if (!looseEqual(get(self, NM(1336), SITE(180403)), null)) {
return undefined;
}
if (equal(get(self, NM(126), SITE(180404)), id_109372)) {
{
if ((equal(id_109372, TX(3058)) && !truthy(get(self, NM(541), SITE(180405))))) {
{
(void)({ const double t272696 = 0.0; set(self, NM(1336), Value(t272696), SITE(180406)); t272696; });
(void)({ Value t272698; t272698 = ({ const Value t272699 = get(get(self, NM(3602), SITE(180407)), NM(930), SITE(180408)); if (t272699.none()) goto L272697; invoke(t272699, NM(4055), SITE(180409), nullptr, uint32_t(0)); }); L272697: t272698; });
(void)({ const double t272700 = 99.0; set(self, NM(3698), Value(t272700), SITE(180410)); t272700; });
(void)({ Value t272702; t272702 = ({ const Value t272703 = get(get(self, NM(3602), SITE(180411)), NM(930), SITE(180412)); if (t272703.none()) goto L272701; ({ const Value t272704[] = {TX(4561), Value((-7.0)), Value(0.8), Value(function(w20617, "", 0, {}, 2)), null, Value(object())}; invoke(t272703, NM(919), SITE(180413), t272704, uint32_t(6)); }); }); L272701: t272702; });
return undefined;
}
}
(void)({ const Value t272705 = self; ({ const Value t272706[] = {id_109372}; invoke(t272705, NM(2862), SITE(180414), t272706, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t272707 = self; ({ const Value t272708[] = {id_109372}; invoke(t272707, NM(1487), SITE(180415), t272708, uint32_t(1)); }); });
return undefined;
}
// function 171633
Value w20635(const Call& c) { (void)c;   const Value t_109411 = c.fn->held_()[0];  const Value t272953 = listOf(c[0]); Value a2_109412 = element(t272953, 0.0); Value d_109413 = element(t272953, 1.0); 
return Value((less(t_109411, a2_109412, 3) && less(t_109411, add(a2_109412, d_109413), 0)));
}
// stacks 172676
Value w20768(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110033 = c[0]; Value q2_110034 = c[1]; 
double many4_110035 = Jmin(3.0, std::floor((num(get(q2_110034, NM(2340), SITE(181931))) / 10.0))); double few_110036 = Jmod(num(get(q2_110034, NM(2340), SITE(181932))), 10.0);
{ double i_110037 = 0.0;
for (; (i_110037 < many4_110035); (i_110037 = (i_110037 + 1.0))) {
{
if (!truthy(i_110037)) {
(void)({ const Value t274482 = p_110033; ({ const Value t274483[] = {Value(0.295), Value(0.0), Value(function(w20769, "", 1, {}, 2))}; invoke(t274482, NM(447), SITE(181933), t274483, uint32_t(3)); }); });
}
(void)({ const Value t274484 = self; ({ const Value t274485[] = {p_110033, Value((0.295 + ((num(({ const Value t274486[] = {Value(4.0), Value(i_110037)}; call(G.hash_228, undefined, t274486, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_110037 * 0.07))}; invoke(t274484, NM(968), SITE(181934), t274485, uint32_t(3)); }); });
}
} }
for (Walk t274487(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_110036 - 5.0)))}), listed({Value((0.53 - ((few_110036 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_110036))})})); t274487.next();) { const Value t274488 = listOf(t274487.now()); Value a2_110039 = element(t274488, 0.0); Value f3_110040 = element(t274488, 1.0); Value n3_110041 = element(t274488, 2.0);
{
if (truthy(n3_110041)) {
(void)({ const Value t274489 = p_110033; ({ const Value t274490[] = {a2_110039, Value(0.0), Value(function(w20770, "", 1, {}, 2))}; invoke(t274489, NM(447), SITE(181935), t274490, uint32_t(3)); }); });
}
{ double i_110043 = 0.0;
for (; less(Value(i_110043), n3_110041, 0); (i_110043 = (i_110043 + 1.0))) {
(void)({ const Value t274492 = self; ({ const Value t274493[] = {p_110033, add(a2_110039, Value(((num(({ const Value t274494[] = {Value(3.0), add(Value(i_110043), f3_110040)}; call(G.hash_228, undefined, t274494, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_110043 * 0.021)), add(Value(i_110043), f3_110040)}; invoke(t274492, NM(163), SITE(181936), t274493, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 173373
Value w20861(const Call& c) { Globals& G = *now_; (void)c;   const double C6_110478 = num(c.fn->held_()[0]); const Value q2_110474 = c.fn->held_()[1];  Value p2_110493 = c[0]; 
(void)({ const Value t275539 = p2_110493; ({ const Value t275540[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1687)}; invoke(t275539, NM(152), SITE(182514), t275540, uint32_t(5)); }); });
{ double a2_110494 = (-2.2);
for (; (a2_110494 < 2.2); (void)(a2_110494 = (a2_110494 + 0.5))) {
(void)({ const Value t275542 = p2_110493; ({ const Value t275543[] = {Value(a2_110494), Value(0.19), Value(0.3), Value(0.04), ((a2_110494 > 1.6) ? TX(17534) : TX(532)), Value(0.0)}; invoke(t275542, NM(152), SITE(182515), t275543, uint32_t(6)); }); });
} }
(void)({ const Value t275544 = p2_110493; ({ const Value t275545[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(7061)}; invoke(t275544, NM(236), SITE(182516), t275545, uint32_t(2)); }); });
(void)({ const Value t275546 = p2_110493; ({ const Value t275547[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1676)}; invoke(t275546, NM(152), SITE(182517), t275547, uint32_t(5)); }); });
if (truthy(C6_110478)) {
(void)({ const Value t275548[] = {p2_110493, get(q2_110474, NM(2756), SITE(182518)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_5764, undefined, t275548, uint32_t(6)); });
} else {
{
for (Walk t275549(listed({Value((-2.3)), Value(2.28)})); t275549.next();) { Value a2_110495 = t275549.now();
(void)({ const Value t275550 = p2_110493; ({ const Value t275551[] = {a2_110495, Value(0.28), Value(0.05), Value(0.5), TX(1687)}; invoke(t275550, NM(152), SITE(182519), t275551, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 173666
Value w20908(const Call& c) { (void)c;     Value p2_110601 = c[0]; 
{ double i_110602 = 0.0;
for (; (i_110602 < 4.0); (i_110602 = (i_110602 + 1.0))) {
(void)({ const Value t275822 = p2_110601; ({ const Value t275823[] = {Value(0.0), Value(0.0), Value(function(w20909, "", 1, {}, 2)), Value((0.5 - (i_110602 * 0.28)))}; invoke(t275822, NM(447), SITE(182629), t275823, uint32_t(4)); }); });
} }
return undefined;
}
// function 174398
Value w21032(const Call& c) { Globals& G = *now_; (void)c;   const double H6_110911 = num(c.fn->held_()[0]);  Value p3_110923 = c[0]; 
(void)({ const Value t276780 = p3_110923; ({ const Value t276781[] = {TX(17697), Value(0.078), Value((H6_110911 - 0.05)), Value(0.019), TX(17696)}; invoke(t276780, NM(147), SITE(182984), t276781, uint32_t(5)); }); });
(void)({ const Value t276782 = p3_110923; ({ const Value t276783[] = {Value(0.078), Value(0.245), Value(function(w21033, "", 1, {}, 2)), Value(0.12)}; invoke(t276782, NM(447), SITE(182985), t276783, uint32_t(4)); }); });
(void)({ const Value t276784[] = {p3_110923, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines4_5784, undefined, t276784, uint32_t(5)); });
(void)({ const Value t276785 = p3_110923; ({ const Value t276786[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17698), TX(17699), Value(0.0), Value(0.0025)}; invoke(t276785, NM(152), SITE(182986), t276786, uint32_t(8)); }); });
(void)({ const Value t276787 = p3_110923; ({ const Value t276788[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17700), Value(0.002)}; invoke(t276787, NM(236), SITE(182987), t276788, uint32_t(4)); }); });
(void)({ const Value t276789 = p3_110923; ({ const Value t276790[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17701), Value(0.002)}; invoke(t276789, NM(198), SITE(182988), t276790, uint32_t(3)); }); });
(void)({ const Value t276791 = p3_110923; ({ const Value t276792[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17701), Value(0.002)}; invoke(t276791, NM(198), SITE(182989), t276792, uint32_t(3)); }); });
(void)({ const Value t276793 = p3_110923; ({ const Value t276794[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17698), Value(0.0)}; invoke(t276793, NM(152), SITE(182990), t276794, uint32_t(6)); }); });
(void)({ const Value t276795 = p3_110923; ({ const Value t276796[] = {TX(17702), Value(0.285), Value(0.192), Value(0.026), TX(17703), TX(11), Value(500.0)}; invoke(t276795, NM(147), SITE(182991), t276796, uint32_t(7)); }); });
(void)({ const Value t276797[] = {p3_110923, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines4_5784, undefined, t276797, uint32_t(5)); });
(void)({ const Value t276798 = p3_110923; ({ const Value t276799[] = {TX(17704), Value(0.285), Value((H6_110911 - 0.05)), Value(0.024), TX(17696)}; invoke(t276798, NM(147), SITE(182992), t276799, uint32_t(5)); }); });
(void)({ const Value t276800 = p3_110923; ({ const Value t276801[] = {TX(17705), Value(0.463), Value((H6_110911 - 0.05)), Value(0.019), TX(17696)}; invoke(t276800, NM(147), SITE(182993), t276801, uint32_t(5)); }); });
(void)({ const Value t276802 = p3_110923; ({ const Value t276803[] = {TX(17706), Value(0.0), TX(17707), Value(0.004)}; invoke(t276802, NM(232), SITE(182994), t276803, uint32_t(4)); }); });
{ double i_110926 = 0.0;
for (; (i_110926 < 19.0); (i_110926 = (i_110926 + 1.0))) {
{
(void)({ const Value t276805 = p3_110923; ({ const Value t276806[] = {Value(0.42), Value((0.28 - (i_110926 * 0.0125))), Value(0.03), Value(0.0045), TX(17708), Value(0.0)}; invoke(t276805, NM(152), SITE(182995), t276806, uint32_t(6)); }); });
(void)({ const Value t276807 = p3_110923; ({ const Value t276808[] = {Value(0.462), Value((0.28 - (i_110926 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_110926, 2.0)) ? TX(17709) : TX(17710)), Value(0.0)}; invoke(t276807, NM(152), SITE(182996), t276808, uint32_t(6)); }); });
}
} }
return undefined;
}
// sleeve 174551
Value w21057(const Call& c) { (void)c;     Value p_110991 = c[0]; Value q2_110992 = c[1]; Value c2_110993 = c[2]; Value w_110994 = c[3]; 
return ({ const Value t276956 = p_110991; ({ const Value t276957[] = {q2_110992, c2_110993, w_110994}; invoke(t276956, NM(270), SITE(183154), t276957, uint32_t(3)); }); });
}
// kitchen 175230
Value w21137(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5835, undefined, nullptr, uint32_t(0));
}
// speck2 176124
Value w21283(const Call& c) { Globals& G = *now_; (void)c;     Value p_111659 = c[0]; Value w_111660 = c[1]; Value h4_111661 = c[2]; Value base10_111662 = c[3]; 
(void)({ const Value t278787 = p_111659; ({ const Value t278788[] = {Value((-0.1)), Value((-0.2)), add(w_111660, Value(0.2)), add(h4_111661, Value(0.4)), base10_111662, Value(0.0)}; invoke(t278787, NM(152), SITE(183980), t278788, uint32_t(6)); }); });
{ double i_111663 = 0.0;
for (; (i_111663 < 420.0); (i_111663 = (i_111663 + 1.0))) {
(void)({ const Value t278790 = p_111659; ({ const Value t278791[] = {Value((num(({ const Value t278792[] = {Value(1.0), Value(i_111663)}; call(G.hash_228, undefined, t278792, uint32_t(2)); })) * num(w_111660))), Value((num(({ const Value t278793[] = {Value(2.0), Value(i_111663)}; call(G.hash_228, undefined, t278793, uint32_t(2)); })) * num(h4_111661))), Value((0.006 * num(w_111660))), Value((0.004 * num(w_111660))), (truthy(Jmod(i_111663, 2.0)) ? TX(17867) : TX(18041)), Value(0.0)}; invoke(t278790, NM(152), SITE(183981), t278791, uint32_t(6)); }); });
} }
return undefined;
}
// function 176149
Value w21287(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_111676 = c.fn->held_()[0]; const Value r_111678 = c.fn->held_()[1]; const Value b_111677 = c.fn->held_()[2];  Value __111680 = c[0]; Value i_111681 = c[1]; 
return listed({add(a2_111676, Value((num(r_111678) * num(({ const Value t278840[] = {Value(({ double t278841 = ((num(i_111681) * num(G.TAU87_5804)) / 6.0); (t278841 + (num(a2_111676) * 9.0)); }))}; call(G.cos10_5809, undefined, t278840, uint32_t(1)); }))))), add(b_111677, Value((num(r_111678) * num(({ const Value t278842[] = {Value(({ double t278843 = ((num(i_111681) * num(G.TAU87_5804)) / 6.0); (t278843 + (num(a2_111676) * 9.0)); }))}; call(G.sin11_5808, undefined, t278842, uint32_t(1)); })))))});
}
// function 176248
Value w21317(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111773 = c[0]; 
(void)({ const Value t279015 = p2_111773; ({ const Value t279016[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4115), G.INK22_5805, Value(0.02)}; invoke(t279015, NM(152), SITE(184084), t279016, uint32_t(7)); }); });
(void)({ const Value t279017 = p2_111773; ({ const Value t279018[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18091), G.INK22_5805, Value(0.01)}; invoke(t279017, NM(152), SITE(184085), t279018, uint32_t(7)); }); });
(void)({ const Value t279019 = p2_111773; ({ const Value t279020[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_5805, Value(0.012)}; invoke(t279019, NM(190), SITE(184086), t279020, uint32_t(7)); }); });
return undefined;
}
// function 177294
Value w21511(const Call& c) { (void)c;   const Value h4_112362 = c.fn->held_()[0];  Value c2_112365 = c[0]; 
return glue({TX(18291), get(c2_112365, NM(158), SITE(185142)), TX(14044), (truthy(get(c2_112365, NM(879), SITE(185143))) ? TX(14045) : TX(2)), TX(14051), ({ const Value t280645[] = {get(c2_112365, NM(2017), SITE(185144))}; call(h4_112362, undefined, t280645, uint32_t(1)); }), TX(18292), ({ const Value t280646[] = {({ const Value t280647 = get(c2_112365, NM(879), SITE(185145)); truthy(t280647) ? t280647 : get(c2_112365, NM(495), SITE(185146)); })}; call(h4_112362, undefined, t280646, uint32_t(1)); }), TX(14037)});
}
// function 178055
Value w21718(const Call& c) { (void)c;     Value f3_112776 = c[0]; 
return Value(!equal(element(f3_112776, 0.0), TX(3696)));
}
// tankful 178420
Value w21771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112858 = c[0]; 
Value l_112859 = (((({ Value t282566 = G.filled_5941; equal(t282566, get(G.S36_5921, NM(135), SITE(187154))); }) && ({ Value t282567 = get(G.S36_5921, NM(2377), SITE(187155)); equal(t282567, get(G.S36_5921, NM(135), SITE(187156))); })) && less(get(get(G.host3_5902, NM(966), SITE(187157)), NM(2434), SITE(187158)), Value(0.0), 1)) ? get(get(G.host3_5902, NM(966), SITE(187148)), NM(2434), SITE(187149)) : (less(({ Value t282565 = G.tanks_5942; element(t282565, get(G.S36_5921, NM(135), SITE(187153))); }), Value(0.0), 1) ? ({ Value t282563 = G.tanks_5942; element(t282563, get(G.S36_5921, NM(135), SITE(187150))); }) : Value(({ double t282564 = ((70.0 + (10.0 * chance())) / 100.0); (t282564 * (less(get(c2_112858, NM(2497), SITE(187152)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_112858, NM(539), SITE(187151))))))); }))));
(void)(G.filled_5941 = get(G.S36_5921, NM(135), SITE(187159)));
return Value(Jmin(num(get(get(c2_112858, NM(536), SITE(187160)), NM(303), SITE(187161))), num(l_112859)));
}
// function 179324
Value w21847(const Call& c) { (void)c;      
return Value(0.0);
}
// downDown 179507
Value w21885(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.downFoot_6075 = ({ const Value t283363 = call(G.pro_5996, undefined, nullptr, uint32_t(0)); !truthy(t283363) ? t283363 : Value(!truthy(({ const Value t283362 = get(G.S36_5921, NM(1799), SITE(187899)); !truthy(t283362) ? t283362 : Value(equal(get(get(G.host3_5902, NM(966), SITE(187900)), NM(35), SITE(187901)), Value(0.0))); }))); }));
if (!truthy(G.downFoot_6075)) {
return call(G.down4_6073, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t283364 = true; set(G.S36_5921, NM(1775), Value(t283364), SITE(187902)); t283364; });
(void)(G.byDown_6001 = 1.0);
(void)call(G.foot7_6004, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 180306
Value w22062(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t284385 = G.sheet9_6118; !truthy(t284385) ? t284385 : Value(!equal(G.sheet9_6118, TX(3019))); })) ? f6361(G.sheet9_6118, undefined) : f6361(G.last5_6119, undefined));
}
// page 180724
Value w22172(const Call& c) { Globals& G = *now_; (void)c;     Value d_113260 = c[0]; 
if (truthy(G.hello_6115)) {
return ({ const Value t284676 = G.hello_6115; ({ const Value t284677[] = {d_113260}; invoke(t284676, NM(380), SITE(189099), t284677, uint32_t(1)); }); });
}
if (!truthy(get(G.S36_5921, NM(2393), SITE(189100)))) {
return undefined;
}
if (truthy(({ const Value t284678 = G.sheet9_6118; !truthy(t284678) ? t284678 : Value(!equal(G.sheet9_6118, TX(3019))); }))) {
{
Value k_113261 = ({ const Value t284679 = G.PAGES3_6122; ({ const Value t284680[] = {Value(function(w22173, "", 1, {}, 2))}; invoke(t284679, NM(16), SITE(189101), t284680, uint32_t(1)); }); });
(void)f6361(element(k_113261, ({ Value t284684 = ({ Value t284683 = add(({ const Value t284681 = k_113261; ({ const Value t284682[] = {G.sheet9_6118}; invoke(t284681, NM(372), SITE(189102), t284682, uint32_t(1)); }); }), d_113260); add(t284683, lengthOf(k_113261, SITE(189103))); }); Jmod(num(t284684), num(lengthOf(k_113261, SITE(189104)))); })), Value(true));
(void)({ const Value t284685[] = {call(G.first2_6185, undefined, nullptr, uint32_t(0))}; call(G.point_6183, undefined, t284685, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_6118)) {
{
Value v_113263 = ({ const Value t284689 = ({ Arr* t284686 = array(1); spread(t284686, ({ const Value t284687 = global(NM(5), SITE(189105)); ({ const Value t284688[] = {TX(19138)}; invoke(t284687, NM(2428), SITE(189106), t284688, uint32_t(1)); }); })); Value{t284686}; }); ({ const Value t284690[] = {Value(function(w22174, "", 1, {}, 2))}; invoke(t284689, NM(16), SITE(189107), t284690, uint32_t(1)); }); });
(void)f6368(element(v_113263, ({ Value t284694 = ({ Value t284693 = add(({ const Value t284691 = v_113263; ({ const Value t284692[] = {(truthy(get(G.S36_5921, NM(1834), SITE(189109))) ? TX(4843) : get(G.S36_5921, NM(337), SITE(189108)))}; invoke(t284691, NM(372), SITE(189110), t284692, uint32_t(1)); }); }), d_113260); add(t284693, lengthOf(v_113263, SITE(189111))); }); Jmod(num(t284694), num(lengthOf(v_113263, SITE(189112)))); })), undefined);
(void)({ const Value t284695[] = {null}; call(G.point_6183, undefined, t284695, uint32_t(1)); });
}
}
}
return undefined;
}
// chips 181425
Value w22190(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2972), {get(G.CHIP_43, NM(298), SITE(189235)), (equal(get(G.S36_5921, NM(1047), SITE(189238)), TX(38)) ? get(G.strip4_5913, NM(1500), SITE(189236)) : get(G.tour_6167, NM(1500), SITE(189237))), ({ Value t284782; t284782 = ({ const Value t284783 = (equal(get(G.S36_5921, NM(1047), SITE(189241)), TX(38)) ? get(G.strip4_5913, NM(1500), SITE(189239)) : get(G.tour_6167, NM(1500), SITE(189240))); if (t284783.none()) goto L284781; get(t284783, NM(1411), SITE(189242)); }); L284781: t284782; }), ({ const Value t284784 = Value(function(w22191, "", 1, {}, 2)); ({ const Value t284785[] = {(equal(get(G.S36_5921, NM(1047), SITE(189243)), TX(38)) ? G.strip4_5913 : G.tour_6167)}; call(t284784, undefined, t284785, uint32_t(1)); }); })});
}
void endOf19() {}
extern const Place PLACES19[] = {{(const void*)w10, "roadshape.js:45 function"},
{(const void*)f63, "flow.js:16 gust"},
{(const void*)w119, "mould.js:25 ellipse"},
{(const void*)w132, "germanykit.js:8 shift"},
{(const void*)w517, "roaddrivers.js:69 function"},
{(const void*)w568, "figure.js:168 function"},
{(const void*)w595, "figure.js:207 banana"},
{(const void*)w751, "wildkin.js:99 function"},
{(const void*)w793, "stationroom.js:71 r"},
{(const void*)w902, "restplace.js:42 function"},
{(const void*)w909, "restplace.js:46 function"},
{(const void*)g938, "stationlocal.js:14 hop"}, {(const void*)w938, "stationlocal.js:14 hop"},
{(const void*)f939, "stationlocal.js:42 local"},
{(const void*)g1048, "stationlocal.js:123 function"}, {(const void*)w1048, "stationlocal.js:123 function"},
{(const void*)w1060, "stationlocal.js:125 function"},
{(const void*)g1117, "stationlocal.js:161 function"}, {(const void*)w1117, "stationlocal.js:161 function"},
{(const void*)g1132, "stationlocal.js:169 function"}, {(const void*)w1132, "stationlocal.js:169 function"},
{(const void*)w1204, "stationwild.js:39 function"},
{(const void*)w1229, "stationwild.js:54 function"},
{(const void*)w1409, "stationmoonrest.js:41 function"},
{(const void*)g1416, "stationplays.js:22 takeIn"}, {(const void*)w1416, "stationplays.js:22 takeIn"},
{(const void*)f1512, "stationway.js:27 round2"},
{(const void*)f1578, "carforms.js:383 patch2"},
{(const void*)w1631, "carart.js:1204 function"},
{(const void*)w1677, "carart.js:1300 function"},
{(const void*)f1715, "carart.js:1407 body3"},
{(const void*)f1936, "roadpaint.js:66 rim0"}, {(const void*)w1936, "roadpaint.js:66 rim0"},
{(const void*)w1960, "roadpaint.js:76 function"},
{(const void*)w1968, "roadpaint.js:84 function"},
{(const void*)w1992, "roadpaint.js:109 function"},
{(const void*)f2082, "roadview.js:390 glowOver"},
{(const void*)f2087, "roadview.js:398 tarOf"},
{(const void*)f2104, "roadview.js:422 foam"},
{(const void*)f2118, "roadview.js:442 strip5"},
{(const void*)w2143, "roadview.js:494 function"},
{(const void*)w2146, "roadview.js:500 function"},
{(const void*)w2308, "roadview.js:822 function"},
{(const void*)w2382, "roadview.js:304 function"},
{(const void*)w2390, "roadview.js:314 function"},
{(const void*)f2396, "roadview.js:328 part_"},
{(const void*)w2426, "roadview.js:779 tone"},
{(const void*)f2531, "nevadaview.js:130 wash2"},
{(const void*)f2738, "africaview.js:95 fronts6"}, {(const void*)w2738, "africaview.js:95 fronts6"},
{(const void*)w2775, "stalls.js:36 tarp"},
{(const void*)f2823, "asiaview.js:117 r"}, {(const void*)w2823, "asiaview.js:117 r"},
{(const void*)f2889, "asiaplaces.js:41 dome3"},
{(const void*)f2909, "asiaplaces.js:78 either3"},
{(const void*)w3000, "floridaview.js:85 function"},
{(const void*)w3035, "floridaview.js:323 function"},
{(const void*)w3100, "grains.js:13 function"},
{(const void*)f3152, "mooncity.js:36 lift2"},
{(const void*)w3190, "mooncity.js:95 function"},
{(const void*)f3264, "mooncity.js:172 r"},
{(const void*)w3292, "mooncity.js:193 function"},
{(const void*)f3326, "mooncity.js:234 add10"},
{(const void*)f3350, "moonsky.js:33 put2"},
{(const void*)f3507, "japankit.js:170 h4"},
{(const void*)w3532, "japantokyo.js:53 function"},
{(const void*)f3584, "japantokyo.js:161 townhouse_"}, {(const void*)w3584, "japantokyo.js:161 townhouse_"},
{(const void*)w3589, "japantokyo.js:161 function"},
{(const void*)w3673, "japansights.js:20 function"},
{(const void*)f3685, "japansights.js:46 stationfront"}, {(const void*)w3685, "japansights.js:46 stationfront"},
{(const void*)w3725, "japanplaces.js:11 function"},
{(const void*)f3736, "japanroad.js:24 H6"},
{(const void*)f3801, "gorge.js:14 at15"},
{(const void*)w3803, "gorge.js:16 tri2"},
{(const void*)w3833, "gorge.js:78 brush"},
{(const void*)w3924, "earth.js:76 function"},
{(const void*)f4041, "borewall.js:11 band6"},
{(const void*)f4165, "canyon.js:15 below2"},
{(const void*)f4186, "stop.js:18 near13"},
{(const void*)w4231, "form3.js:68 function"},
{(const void*)w4272, "form3.js:151 function"},
{(const void*)w4292, "form3.js:122 function"},
{(const void*)w4433, "storypeople.js:35 function"},
{(const void*)w4437, "storypeople.js:37 function"},
{(const void*)f4552, "tokyo.js:35 up6"}, {(const void*)w4552, "tokyo.js:35 up6"},
{(const void*)w4565, "cliffs.js:7 function"},
{(const void*)f4577, "cliffs.js:18 G17"},
{(const void*)f4649, "solid.js:7 sideOf"},
{(const void*)f4683, "solid.js:34 Y"},
{(const void*)w4774, "solid.js:83 function"},
{(const void*)w4790, "solid.js:100 function"},
{(const void*)w4849, "traffic.js:27 function"},
{(const void*)w4922, "out.js:82 function"},
{(const void*)f4925, "fleet.js:8 add10"},
{(const void*)f5100, "jpg.js:6 tree4"},
{(const void*)w5115, "builder.js:31 function"},
{(const void*)f5239, "story.js:566 hear2"}, {(const void*)w5239, "story.js:566 hear2"},
{(const void*)f5326, "career.js:375 drop3"},
{(const void*)f5334, "career.js:412 whoSells"},
{(const void*)w5501, "career.js:929 function"},
{(const void*)w5702, "shopollie.js:91 function"},
{(const void*)w5728, "shopollie.js:144 function"},
{(const void*)w5775, "shopdrive.js:49 function"},
{(const void*)w5828, "shophome.js:67 function"},
{(const void*)w5885, "shopshed.js:136 at"},
{(const void*)w5942, "shopshed.js:219 function"},
{(const void*)w6027, "shopshed.js:296 function"},
{(const void*)f6157, "shopacts.js:175 make5"},
{(const void*)w6242, "shopbig.js:33 function"},
{(const void*)w6440, "tune.js:28 tankOf"},
{(const void*)w6481, "draw.js:116 function"},
{(const void*)w6509, "draw.js:186 function"},
{(const void*)f6514, "draw.js:189 at15"},
{(const void*)w6546, "draw.js:251 function"},
{(const void*)w6590, "dials2.js:52 max"},
{(const void*)w6677, "dials2.js:288 function"},
{(const void*)w6753, "swaps.js:420 function"},
{(const void*)w6915, "dials.js:323 live"},
{(const void*)w7023, "dials.js:486 constructor"},
{(const void*)w7050, "dials.js:564 worn"},
{(const void*)w7154, "clocks.js:236 angle"},
{(const void*)f7156, "clocks.js:241 mixed"},
{(const void*)w7166, "clocks.js:266 function"},
{(const void*)w7303, "motion.js:72 both"},
{(const void*)w7333, "peoples.js:14 typeAt"},
{(const void*)w7347, "peoples.js:19 sa"},
{(const void*)w7419, "germanykit.js:41 run"},
{(const void*)w7492, "germanyview.js:6 box"},
{(const void*)w7571, "germanydom.js:7 bank"},
{(const void*)f7695, "germanystation.js:36 band6"},
{(const void*)w7715, "germanystation.js:71 function"},
{(const void*)f7753, "alpsview.js:44 q2"},
{(const void*)w7756, "alpsview.js:50 redtrain"},
{(const void*)w7794, "alpsview.js:89 function"},
{(const void*)w7898, "germanysights.js:99 function"},
{(const void*)w7908, "germanysights.js:112 function"},
{(const void*)w7910, "germanysights.js:116 brickchurch"},
{(const void*)w7933, "germanysights.js:169 function"},
{(const void*)w7964, "germanyland.js:42 terrace"},
{(const void*)w7998, "germanyland.js:102 lookOf2"},
{(const void*)w8006, "germanyland.js:144 firstOld"},
{(const void*)w8077, "germanylittles.js:52 hopharvest"},
{(const void*)w8098, "germanylittles.js:91 carriage"},
{(const void*)w8139, "europe.js:68 species"},
{(const void*)w8164, "roadlean.js:9 share"},
{(const void*)w8199, "roadcars.js:82 bikes"},
{(const void*)w8239, "roaddrivers.js:70 bell"},
{(const void*)w8276, "roadfast.js:60 function"},
{(const void*)w8341, "roadsolid.js:17 partsOf"},
{(const void*)w8526, "massif.js:11 at"},
{(const void*)w8580, "figure.js:59 guitar"},
{(const void*)f8737, "roadside.js:48 x"},
{(const void*)w8746, "roadside.js:59 up"},
{(const void*)w8747, "roadside.js:61 rails"},
{(const void*)w8770, "roadyard.js:12 beside"},
{(const void*)w8832, "stationroom.js:54 function"},
{(const void*)w9071, "stationplays.js:107 function"},
{(const void*)w9152, "stationlife.js:75 who"},
{(const void*)w9259, "stationlife.js:204 solids"},
{(const void*)w9262, "stationlife.js:207 way"},
{(const void*)w9283, "stationlife.js:229 function"},
{(const void*)w9575, "shopthings.js:1 SIZE"},
{(const void*)w9599, "shopthings.js:1 gearbox"},
{(const void*)w9616, "shopthings.js:1 plant"},
{(const void*)w9619, "shopthings.js:1 robot"},
{(const void*)w9661, "roadage.js:74 h4"},
{(const void*)w9691, "roadage.js:107 function"},
{(const void*)w9693, "roadage.js:111 function"},
{(const void*)w9714, "roadage.js:137 function"},
{(const void*)w9834, "weather.js:55 seeing"},
{(const void*)w10058, "shopthings.js:44 wheel4"},
{(const void*)w10060, "shopthings.js:48 caliper"},
{(const void*)w10061, "shopthings.js:48 function"},
{(const void*)w10077, "shopthings.js:91 hoistHook"},
{(const void*)w10244, "light.js:29 function"},
{(const void*)f10288, "roadview.js:55 L3"},
{(const void*)w10339, "roadview.js:156 set3"},
{(const void*)w10350, "roadview.js:173 liveOf"},
{(const void*)w10378, "alpssights.js:35 r"},
{(const void*)f10387, "alpssights.js:46 way3"},
{(const void*)w10493, "alpsland.js:18 single"},
{(const void*)w10669, "nevadaview.js:33 paloverde"},
{(const void*)w10701, "nevadaview.js:167 function"},
{(const void*)w10716, "nevadaview.js:213 function"},
{(const void*)w10780, "nevadaview.js:290 devil"},
{(const void*)w10909, "nevadacanyon.js:12 edge3"},
{(const void*)w10915, "nevadacanyon.js:29 function"},
{(const void*)w10977, "nevadasights.js:51 function"},
{(const void*)w11185, "nevadalittles.js:135 guardpost"},
{(const void*)w11237, "nevadacity.js:11 bulbs"},
{(const void*)f11262, "nevadacity.js:65 dep"},
{(const void*)w11284, "nevadacity.js:113 raftcamp"},
{(const void*)w11374, "africahouses.js:6 day10"},
{(const void*)w11496, "africaview.js:7 at6"},
{(const void*)w11506, "africaview.js:18 function"},
{(const void*)w11573, "africaview.js:77 sandtown"},
{(const void*)w11589, "africaview.js:167 roof"},
{(const void*)f11661, "africamarket.js:33 pot2"},
{(const void*)f11700, "asiaview.js:11 Y"}, {(const void*)w11700, "asiaview.js:11 Y"},
{(const void*)w11751, "asiaview.js:61 tusam"},
{(const void*)w11825, "asiaview.js:315 stall"},
{(const void*)w11913, "asiaplaces.js:166 islandferry"},
{(const void*)w11957, "asiaplaces.js:208 function"},
{(const void*)w12003, "africaplaces.js:11 function"},
{(const void*)w12045, "africaplaces.js:146 function"},
{(const void*)w12059, "africaplaces.js:162 function"},
{(const void*)w12084, "africaplaces.js:188 function"},
{(const void*)w12195, "asiabazaar.js:14 soup"},
{(const void*)w12260, "asia.js:5 day12"},
{(const void*)w12402, "floridaview.js:195 citrustower"},
{(const void*)w12405, "floridaview.js:199 balloons"},
{(const void*)w12481, "floridaview.js:283 pickers"},
{(const void*)w12506, "floridaview.js:359 S9"},
{(const void*)w12516, "floridaplaces.js:14 glass"},
{(const void*)w12538, "floridaplaces.js:142 rows_"},
{(const void*)w12542, "floridaplaces.js:147 megayacht"},
{(const void*)w12543, "floridaplaces.js:149 regatta"},
{(const void*)w12552, "floridaplaces.js:158 function"},
{(const void*)w12808, "moonplace.js:12 function"},
{(const void*)w12923, "moontown.js:61 ramp"},
{(const void*)w13015, "mooncity.js:91 lampPost"},
{(const void*)w13044, "mooncity.js:241 may"},
{(const void*)w13106, "moonlockview.js:123 paint"},
{(const void*)f13114, "moonsights.js:9 r"},
{(const void*)w13271, "japankit.js:15 nanohana"},
{(const void*)w13335, "japankit.js:105 function"},
{(const void*)w13514, "japanplaces.js:99 surf"},
{(const void*)w13549, "japanlittles.js:51 vending"},
{(const void*)w13572, "japanlittles.js:72 fieldshrine"},
{(const void*)w13706, "japan.js:32 alp"},
{(const void*)w13718, "japan.js:77 species"},
{(const void*)w13793, "stamps.js:75 function"},
{(const void*)w13949, "portal.js:10 over17"},
{(const void*)w13954, "fans.js:25 of2"},
{(const void*)w13969, "sites.js:26 side"},
{(const void*)f14047, "sites.js:137 each4"},
{(const void*)f14050, "sites.js:138 cane2"},
{(const void*)w14107, "sites.js:230 function"},
{(const void*)w14119, "sites.js:277 build"},
{(const void*)w14224, "moon.js:44 build"},
{(const void*)w14422, "moon.js:175 free"},
{(const void*)f14456, "moon.js:224 quad2"},
{(const void*)w14463, "moon.js:235 function"},
{(const void*)w14558, "loose.js:5 rnd2"},
{(const void*)w14617, "scene.js:11 outer"},
{(const void*)w14631, "scene.js:37 function"},
{(const void*)w14669, "scene.js:95 function"},
{(const void*)w14683, "scene.js:125 at15"},
{(const void*)w14869, "scene.js:309 function"},
{(const void*)w14915, "scene.js:371 at15"},
{(const void*)w14927, "scene.js:390 function"},
{(const void*)w14932, "scene.js:397 throws"},
{(const void*)w14992, "pen.js:14 function"},
{(const void*)w15066, "traffic.js:74 back"},
{(const void*)w15186, "traffic.js:288 lid"},
{(const void*)w15238, "traffic.js:374 nose"},
{(const void*)w15244, "traffic.js:402 lamps"},
{(const void*)w15304, "traffic.js:497 nose"},
{(const void*)w15364, "traffic.js:609 back"},
{(const void*)w15482, "eight.js:489 bonnet"},
{(const void*)w15494, "eight.js:606 front"},
{(const void*)w15578, "young.js:439 rear"},
{(const void*)w15615, "young.js:739 front"},
{(const void*)w15628, "street.js:13 under9"},
{(const void*)w15659, "street.js:304 bonnet"},
{(const void*)w15730, "icons.js:307 draw"},
{(const void*)f15798, "cars3.js:161 p"},
{(const void*)w15808, "cars3.js:261 dash"},
{(const void*)w15890, "groupc.js:60 dash"},
{(const void*)w15900, "groupc.js:192 dash"},
{(const void*)w15903, "hoods.js:7 swell"},
{(const void*)w15938, "hoods.js:59 draw"},
{(const void*)w15941, "hoods.js:64 draw"},
{(const void*)w16022, "out.js:40 function"},
{(const void*)w16055, "maker.js:14 constructor"},
{(const void*)f16287, "rear.js:39 wall5"},
{(const void*)w16380, "view.js:131 roofed_"},
{(const void*)w16426, "room.js:36 function"},
{(const void*)w16507, "icons.js:28 door"},
{(const void*)w16603, "glass.js:21 function"},
{(const void*)w16659, "scene.js:139 phone"},
{(const void*)w16821, "crash.js:9 hex11"},
{(const void*)w16850, "crash.js:95 function"},
{(const void*)w16948, "carbook.js:14 len"},
{(const void*)w16994, "names.js:6 called"},
{(const void*)w17060, "crowd.js:24 lim2"},
{(const void*)w17083, "crowd.js:130 alarm"},
{(const void*)w17117, "crowd.js:230 function"},
{(const void*)w17145, "crowd.js:268 ctxOk"},
{(const void*)w17207, "surroundlife.js:46 function"},
{(const void*)w17208, "surroundlife.js:47 function"},
{(const void*)w17304, "surroundlife.js:148 function"},
{(const void*)w17334, "surroundlife.js:179 function"},
{(const void*)w17431, "surround.js:70 function"},
{(const void*)w17487, "surround.js:130 function"},
{(const void*)w17523, "surround.js:163 function"},
{(const void*)w17547, "surround.js:186 function"},
{(const void*)w17592, "surround.js:247 do"},
{(const void*)w17686, "station.js:153 function"},
{(const void*)g17788, "announcer.js:62 open11"}, {(const void*)w17788, "announcer.js:62 open11"},
{(const void*)w17859, "announcer.js:117 function"},
{(const void*)w17951, "venue.js:31 room"},
{(const void*)w17953, "venue.js:34 id"},
{(const void*)w18029, "venue.js:139 function"},
{(const void*)w18249, "hello.js:6 clamp28"},
{(const void*)w18313, "pad.js:23 clamp29"},
{(const void*)w18439, "story.js:155 tease"},
{(const void*)w18559, "story.js:362 log"},
{(const void*)w18595, "story.js:425 act"},
{(const void*)w18658, "career.js:16 round52"},
{(const void*)w18782, "career.js:320 spell2"},
{(const void*)w18804, "career.js:407 function"},
{(const void*)w18851, "career.js:490 function"},
{(const void*)w18922, "career.js:552 function"},
{(const void*)w18966, "career.js:586 drove"},
{(const void*)w18971, "career.js:591 function"},
{(const void*)w19066, "career.js:895 renamed"},
{(const void*)f19121, "career.js:993 d"},
{(const void*)w19127, "career.js:999 function"},
{(const void*)w19178, "career.js:1020 function"},
{(const void*)w19328, "shoprudy.js:63 function"},
{(const void*)w19342, "shoprudy.js:68 function"},
{(const void*)w19512, "shopollie.js:81 function"},
{(const void*)w19514, "shopollie.js:82 posts2"},
{(const void*)w19515, "shopollie.js:84 lift4"},
{(const void*)w19623, "shopollie.js:186 at"},
{(const void*)w19791, "shophome.js:98 function"},
{(const void*)w19888, "shopshed.js:55 key"},
{(const void*)f20029, "shoplife.js:20 where"},
{(const void*)w20117, "shoplife.js:45 at"},
{(const void*)w20339, "shopview.js:13 function"},
{(const void*)w20353, "shopview.js:24 put"},
{(const void*)w20375, "shopview.js:44 function"},
{(const void*)w20381, "shopview.js:53 frame"},
{(const void*)w20392, "shopdeal.js:38 function"},
{(const void*)w20511, "firstplaces.js:16 wet6"},
{(const void*)w20532, "firstplaces.js:62 base"},
{(const void*)w20616, "firstevening.js:45 tap"},
{(const void*)w20635, "firstevening.js:77 function"},
{(const void*)w20768, "tin.js:104 stacks"},
{(const void*)w20861, "weekcard.js:68 function"},
{(const void*)w20908, "weekcard.js:112 function"},
{(const void*)w21032, "weekcard.js:191 function"},
{(const void*)w21057, "storynear.js:23 sleeve"},
{(const void*)w21137, "storyart.js:89 kitchen"},
{(const void*)w21283, "storyart.js:162 speck2"},
{(const void*)w21287, "storyart.js:165 function"},
{(const void*)w21317, "storyart.js:180 function"},
{(const void*)w21511, "storyview.js:59 function"},
{(const void*)w21718, "careerview.js:264 function"},
{(const void*)w21771, "main.js:88 tankful"},
{(const void*)w21847, "main.js:269 function"},
{(const void*)w21885, "main.js:293 downDown"},
{(const void*)w22062, "main.js:447 function"},
{(const void*)w22172, "main.js:509 page"},
{(const void*)w22190, "main.js:657 chips"},
{(const void*)endOf19, nullptr}};
extern const size_t PLACED19 = sizeof PLACES19 / sizeof(Place);
