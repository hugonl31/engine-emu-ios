#include "game.hpp"
// function 10312
Value w101(const Call& c) { (void)c;     Value p_8158 = c[0]; Value i_8159 = c[1]; 
return listed({element(p_8158, 0.0), add(element(p_8158, 1.0), Value(0.004))});
}
// flood 10681
Value w143(const Call& c) { (void)c;   const Value L3_8351 = c.fn->held_()[0]; Box* P15_8366 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_8348 = c.fn->held_()[2]; const Value Y_8360 = c.fn->held_()[3]; const Value css12_8349 = c.fn->held_()[4]; const double y_8356 = num(c.fn->held_()[5]); const double m3_8353 = num(c.fn->held_()[6]);  Value l_8416 = c[0]; Value t1331 = c[1]; if (t1331.undef()) t1331 = Value(0.4); Value a2_8417 = t1331; Value t1332 = c[2]; if (t1332.undef()) t1332 = Value(0.0); Value p_8418 = t1332; 
double v_8419 = (num(({ const Value t1333 = L3_8351; ({ const Value t1334[] = {p_8418}; invoke(t1333, NM(279), SITE(901), t1334, uint32_t(1)); }); })) * num(a2_8417));
if ((v_8419 < 0.01)) {
return undefined;
}
(void)({ const Value t1335 = P15_8366->v; ({ const Value t1336[] = {l_8416}; invoke(t1335, NM(259), SITE(902), t1336, uint32_t(1)); }); });
double a0_8420 = 1000000000.0; double a1_8421 = (-1000000000.0);
for (Walk t1337(l_8416); t1337.next();) { const Value t1338 = listOf(t1337.now()); Value b_8423 = element(t1338, 1.0);
{
(void)(a0_8420 = Jmin(a0_8420, num(b_8423)));
(void)(a1_8421 = Jmax(a1_8421, num(b_8423)));
}
}
Value G17_8422 = ({ const Value t1339 = c2_8348; ({ const Value t1340[] = {Value(0.0), Value(f130(Value(a0_8420), y_8356, m3_8353)), Value(0.0), Value(f130(Value(a1_8421), y_8356, m3_8353))}; invoke(t1339, NM(280), SITE(903), t1340, uint32_t(4)); }); });
(void)({ const Value t1341 = G17_8422; ({ const Value t1342[] = {Value(0.0), ({ const Value t1343[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_8419)))}; call(css12_8349, undefined, t1343, uint32_t(2)); })}; invoke(t1341, NM(43), SITE(904), t1342, uint32_t(2)); }); });
(void)({ const Value t1344 = G17_8422; ({ const Value t1345[] = {Value(0.45), ({ const Value t1346[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_8419))}; call(css12_8349, undefined, t1346, uint32_t(2)); })}; invoke(t1344, NM(43), SITE(905), t1345, uint32_t(2)); }); });
(void)({ const Value t1347 = G17_8422; ({ const Value t1348[] = {Value(1.0), ({ const Value t1349[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_8349, undefined, t1349, uint32_t(2)); })}; invoke(t1347, NM(43), SITE(906), t1348, uint32_t(2)); }); });
(void)({ const Value t1350 = G17_8422; set(c2_8348, NM(25), t1350, SITE(907)); t1350; });
(void)({ const Value t1351 = c2_8348; invoke(t1351, NM(176), SITE(908), nullptr, uint32_t(0)); });
return undefined;
}
// function 14810
Value w254(const Call& c) { (void)c;      
return Value(0.0);
}
// fronts 15741
Value f258(Value K_9460) { Globals& G = *now_; 
const Value t3586 = K_9460; needObject(t3586); Value c2_9461 = get(t3586, NM(154), SITE(2316)); Value world_9462 = get(t3586, NM(144), SITE(2317)); Value items_9463 = get(t3586, NM(212), SITE(2318)); Value s2_9464 = get(t3586, NM(77), SITE(2319)); Value f3_9465 = get(t3586, NM(196), SITE(2320)); Value dz_9466 = get(t3586, NM(300), SITE(2321)); double z_9467 = 60.0; double m3_9468 = (num(f3_9465) / num(add(Value(z_9467), dz_9466))); double G17_9469 = 15.5; double a2_9470 = std::floor((((num(s2_9464) - ((num(s2_9464) - num(get(K_9460, NM(142), SITE(2322)))) * 1.3)) - 30.0) / G17_9469)); double b_9471 = std::ceil((num(add(s2_9464, Value(((num(get(K_9460, NM(143), SITE(2323))) - num(s2_9464)) * 1.3)))) / G17_9469));
{ Box* i_9472 = box(Value(a2_9470));
for (bool t3587 = false;; t3587 = true) { if (t3587) { i_9472 = box(i_9472->v); (i_9472->v = Value((num(i_9472->v) + 1.0)));
 } if (!less(i_9472->v, Value(b_9471), 2)) break;
{
double X_9473 = (num(i_9472->v) * G17_9469); Value t_9475 = ({ const Value t3588[] = {K_9460, Value(X_9473)}; call(G.homeAt_338, undefined, t3588, uint32_t(2)); });
if ((!truthy(t_9475) || !truthy(({ const Value t3589 = K_9460; ({ const Value t3590[] = {Value((X_9473 + 7.0)), Value(22.0)}; invoke(t3589, NM(320), SITE(2324), t3590, uint32_t(2)); }); })))) {
continue;
}
Value x_9476 = ({ const Value t3591 = K_9460; ({ const Value t3592[] = {Value(X_9473), Value(z_9467)}; invoke(t3591, NM(311), SITE(2325), t3592, uint32_t(2)); }); }); Value y_9477 = add(({ const Value t3593 = K_9460; ({ const Value t3594[] = {({ const Value t3595 = world_9462; ({ const Value t3596[] = {Value((X_9473 + 6.0))}; invoke(t3595, NM(40), SITE(2326), t3596, uint32_t(1)); }); }), Value(z_9467)}; invoke(t3593, NM(312), SITE(2327), t3594, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9476, add(get(K_9460, NM(315), SITE(2328)), Value(10.0)), 1) || less(x_9476, Value((num(get(get(K_9460, NM(107), SITE(2329)), NM(7), SITE(2330))) - (24.0 * m3_9468))), 0))) {
continue;
}
double mid5_9478 = Jround(((num(({ Value t3597 = get(t_9475, NM(77), SITE(2331)); add(t3597, get(t_9475, NM(75), SITE(2332))); })) / 2.0) / G17_9469));
if (((equal(i_9472->v, Value(mid5_9478)) || equal(i_9472->v, Value((mid5_9478 + 1.0)))) || less(f259(0.0, world_9462, i_9472), Value(0.12), 0))) {
continue;
}
bool inn_9479 = less(f259(1.0, world_9462, i_9472), Value(0.16), 0); double w_9480 = (inn_9479 ? 14.4 : (9.0 + (5.0 * num(f259(2.0, world_9462, i_9472))))); double fl_9481 = (inn_9479 ? 2.0 : (1.0 + (less(f259(3.0, world_9462, i_9472), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f239(K_9460, x_9476, y_9477, Value(m3_9468), made(SHAPE(36), {Value(w_9480), Value(fl_9481), ({ Value t3598 = get(world_9462, NM(131), SITE(2333)); add(t3598, Value((num(i_9472->v) * 13.0))); }), Value(less(f259(4.0, world_9462, i_9472), Value(0.62), 0)), Value((inn_9479 || less(f259(5.0, world_9462, i_9472), Value(0.25), 0)))}));
if ((inn_9479 || less(f259(5.0, world_9462, i_9472), Value(0.25), 0))) {
{
double j_9483 = Jmod((Jmod(num(i_9472->v), 6.0) + 6.0), 6.0); double half5_9484 = (less(f259(6.0, world_9462, i_9472), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9485 = (inn_9479 ? element(listed({TX(147), TX(148), TX(149), TX(150), TX(151), TX(152), TX(153), TX(154), TX(155), TX(156), TX(157), TX(158)}), (j_9483 + half5_9484)) : element(listed({TX(159), TX(160), TX(161), TX(162), TX(163), TX(164), TX(165), TX(166), TX(167), TX(168), TX(169), TX(170)}), (j_9483 + half5_9484)));
(void)({ const Value t3601 = ({ const Value t3599 = K_9460; ({ const Value t3600[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9468)))), Value(700.0)}; invoke(t3599, NM(298), SITE(2334), t3600, uint32_t(2)); }); }); set(c2_9461, NM(24), t3601, SITE(2335)); t3601; });
Value W9_9486 = add(get(({ const Value t3602 = c2_9461; ({ const Value t3603[] = {n3_9485}; invoke(t3602, NM(26), SITE(2336), t3603, uint32_t(1)); }); }), NM(27), SITE(2337)), Value(6.0)); double h4_9487 = (1.25 * m3_9468);
(void)({ const Value t3608 = ({ const Value t3604 = K_9460; ({ const Value t3605[] = {({ const Value t3606 = get(K_9460, NM(186), SITE(2338)); ({ const Value t3607[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3606, NM(282), SITE(2339), t3607, uint32_t(1)); }); })}; invoke(t3604, NM(248), SITE(2340), t3605, uint32_t(1)); }); }); set(c2_9461, NM(25), t3608, SITE(2341)); t3608; });
(void)({ const Value t3609 = c2_9461; ({ const Value t3610[] = {Value(({ Value t3611 = add(x_9476, Value(((w_9480 / 2.0) * m3_9468))); (num(t3611) - (num(W9_9486) / 2.0)); })), Value((num(y_9477) - (3.4 * m3_9468))), W9_9486, Value(h4_9487)}; invoke(t3609, NM(44), SITE(2342), t3610, uint32_t(4)); }); });
(void)({ const Value t3615 = ({ const Value t3612 = K_9460; ({ const Value t3613[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3614 = (0.55 + (0.4 * num(get(get(K_9460, NM(186), SITE(2343)), NM(278), SITE(2344))))); (t3614 + (0.3 * num(get(get(K_9460, NM(186), SITE(2345)), NM(218), SITE(2346))))); }))}; invoke(t3612, NM(248), SITE(2347), t3613, uint32_t(2)); }); }); set(c2_9461, NM(25), t3615, SITE(2348)); t3615; });
(void)({ const Value t3616 = TX(11); set(c2_9461, NM(28), t3616, SITE(2349)); t3616; });
(void)({ const Value t3617 = c2_9461; ({ const Value t3618[] = {n3_9485, add(x_9476, Value(((w_9480 / 2.0) * m3_9468))), Value((num(y_9477) - (2.42 * m3_9468)))}; invoke(t3617, NM(29), SITE(2350), t3618, uint32_t(3)); }); });
(void)({ const Value t3619 = TX(12); set(c2_9461, NM(28), t3619, SITE(2351)); t3619; });
}
}
if (((less(get(get(K_9460, NM(186), SITE(2352)), NM(218), SITE(2353)), Value(0.01), 1) && less(get(K_9460, NM(347), SITE(2354)), Value(0.5), 1)) && less(f259(7.0, world_9462, i_9472), Value(0.6), 0))) {
{
{ double e_9488 = 0.0;
for (; (e_9488 <= 12.0); (e_9488 = (e_9488 + 1.0))) {
{
(void)({ const Value t3625 = ({ const Value t3621 = K_9460; ({ const Value t3622[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3623 = get(K_9460, NM(186), SITE(2355)); ({ const Value t3624[] = {f259(22.0, world_9462, i_9472), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3623, NM(126), SITE(2356), t3624, uint32_t(4)); }); }))))}; invoke(t3621, NM(248), SITE(2357), t3622, uint32_t(2)); }); }); set(c2_9461, NM(25), t3625, SITE(2358)); t3625; });
(void)({ const Value t3626 = c2_9461; ({ const Value t3627[] = {add(x_9476, Value((((w_9480 * m3_9468) * e_9488) / 12.0))), Value((num(y_9477) - ((3.1 + (0.3 * std::sin((e_9488 * 1.05)))) * m3_9468))), Value(1.3), Value(1.3)}; invoke(t3626, NM(44), SITE(2359), t3627, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w258(const Call& c) { (void)c;  return Value(f258(c[0])); }
// cup 26916
Value w588(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value o_11578 = c.fn->held_()[3]; const Value area5_11575 = c.fn->held_()[4];   
return ({ double t8240 = (num(x_11580) - 0.03); double t8241 = (num(y_11581) - 0.03); f579(Value(t8240), Value(t8241), 0.075, 0.11, ({ const Value t8238[] = {({ const Value t8239 = get(o_11578, NM(165), SITE(5696)); truthy(t8239) ? t8239 : TX(386); })}; call(tint4_11572, undefined, t8238, uint32_t(1)); }), undefined, area5_11575); });
}
// pistol 27034
Value w619(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
(void)({ Value t8386 = listed({listed({x_11580, Value((num(y_11581) - 0.05))}), listed({add(x_11580, Value(0.01)), add(y_11581, Value(0.02))}), listed({add(x_11580, Value(0.17)), add(y_11581, Value(0.03))})}); f580(t8386, 0.045, ({ const Value t8385[] = {TX(419)}; call(tint4_11572, undefined, t8385, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// torch 27108
Value w638(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value c2_11569 = c.fn->held_()[3]; const Value area5_11575 = c.fn->held_()[4]; const Value line8_11573 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
(void)({ Value t8461 = listed({listed({x_11580, y_11581}), listed({add(x_11580, Value(0.13)), add(y_11581, Value(0.01))})}); f580(t8461, 0.045, ({ const Value t8460[] = {TX(442)}; call(tint4_11572, undefined, t8460, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8462 = c2_11569; invoke(t8462, NM(31), SITE(5742), nullptr, uint32_t(0)); });
(void)({ const double t8463 = 0.13; set(c2_11569, NM(45), Value(t8463), SITE(5743)); t8463; });
(void)({ const Value t8464[] = {listed({listed({add(x_11580, Value(0.14)), add(y_11581, Value(0.03))}), listed({add(x_11580, Value(1.6)), add(y_11581, Value(0.3))}), listed({add(x_11580, Value(1.6)), Value((num(y_11581) - 0.5))}), listed({add(x_11580, Value(0.14)), Value((num(y_11581) - 0.02))})}), ({ const Value t8465[] = {TX(443)}; call(tint4_11572, undefined, t8465, uint32_t(1)); }), Value(false)}; call(area5_11575, undefined, t8464, uint32_t(3)); });
(void)({ const Value t8466 = c2_11569; invoke(t8466, NM(38), SITE(5744), nullptr, uint32_t(0)); });
return undefined;
}
// function 31327
Value w818(const Call& c) { (void)c;     Value e_12897 = c[0]; Value g_12898 = c[1]; 
return Value(({ Value t13101 = element(g_12898, 0.0); (num(t13101) - num(element(e_12897, 0.0))); }));
}
// warm16 31811
Value f821(Value q3_12947, Value K_12924, Value P15_12931, Value L3_12930) { 
return ({ const Value t13224 = K_12924; ({ const Value t13225[] = {({ const Value t13226 = K_12924; ({ const Value t13227[] = {({ const Value t13228[] = {q3_12947}; call(P15_12931, undefined, t13228, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(L3_12930, NM(218), SITE(8579)))))}; invoke(t13226, NM(249), SITE(8580), t13227, uint32_t(3)); }); })}; invoke(t13224, NM(248), SITE(8581), t13225, uint32_t(1)); }); });
}
// function 32867
Value w919(const Call& c) { (void)c;   const Value name_13414 = c.fn->held_()[0]; const Value X_13418 = c.fn->held_()[1]; const Value h4_13417 = c.fn->held_()[2]; const Value q2_13413 = c.fn->held_()[3]; const Value i_13341 = c.fn->held_()[4];  Value K2_13421 = c[0]; Value B13_13422 = c[1]; 
return f922(K2_13421, B13_13422, name_13414, X_13418, h4_13417, add(q2_13413, ({ const Value t14149 = get(i_13341, NM(131), SITE(9196)); truthy(t14149) ? t14149 : Value(0.0); })));
}
// playground 33034
Value f936(Value K_13535, Value B13_13536, Value P15_13537, Value r_13538) { Globals& G = *now_; 
Value wood4_13539 = ({ const Value t14396[] = {listed({Value(150.0), Value(112.0), Value(74.0)})}; call(P15_13537, undefined, t14396, uint32_t(1)); }); Value red_13540 = ({ const Value t14397[] = {listed({Value(190.0), Value(74.0), Value(58.0)})}; call(P15_13537, undefined, t14397, uint32_t(1)); }); double a2_13541 = ({ double t14404 = std::sin((num(get(K_13535, NM(148), SITE(9367))) * 1.9)); (t14404 * num(({ const Value t14398[] = {Value((num(({ const Value t14403 = ({ const Value t14402 = ({ Value t14400; t14400 = ({ const Value t14401 = get(get(K_13535, NM(145), SITE(9368)), NM(288), SITE(9369)); if (t14401.none()) goto L14399; get(t14401, NM(927), SITE(9370)); }); L14399: t14400; }); !t14402.none() ? t14402 : get(get(K_13535, NM(145), SITE(9371)), NM(288), SITE(9372)); }); !t14403.none() ? t14403 : Value(3.0); })) / 26.0)), Value(0.02), Value(0.3)}; call(G.clamp4_224, undefined, t14398, uint32_t(3)); }))); });
(void)({ const Value t14405 = B13_13536; ({ const Value t14406[] = {listed({listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-23.8)), Value(2.2)}), listed({Value((-23.4)), Value(0.0)})}), listed({listed({Value((-20.9)), Value(0.0)}), listed({Value((-20.5)), Value(2.2)}), listed({Value((-20.1)), Value(0.0)})}), listed({listed({Value((-23.8)), Value(2.2)}), listed({Value((-20.5)), Value(2.2)})})}), Value(Jmax(1.6, (0.1 * num(get(B13_13536, NM(250), SITE(9373)))))), Value(1.0), wood4_13539}; invoke(t14405, NM(261), SITE(9374), t14406, uint32_t(4)); }); });
for (Walk t14407(listed({listed({Value((-22.9)), Value(1.0)}), listed({Value((-21.5)), Value(0.6)})})); t14407.next();) { const Value t14408 = listOf(t14407.now()); Value x_13542 = element(t14408, 0.0); Value k_13543 = element(t14408, 1.0);
{
Value X_13544 = add(x_13542, Value((1.7 * std::sin((a2_13541 * num(k_13543)))))); double Y_13545 = (2.2 - (1.7 * std::cos((a2_13541 * num(k_13543)))));
(void)({ const Value t14409 = B13_13536; ({ const Value t14410[] = {listed({listed({listed({Value((num(x_13542) - 0.14)), Value(2.2)}), listed({Value((num(X_13544) - 0.14)), Value(Y_13545)})}), listed({listed({add(x_13542, Value(0.14)), Value(2.2)}), listed({add(X_13544, Value(0.14)), Value(Y_13545)})})}), Value(1.0), Value(0.8)}; invoke(t14409, NM(261), SITE(9375), t14410, uint32_t(3)); }); });
(void)({ const Value t14411 = B13_13536; ({ const Value t14412[] = {Value((num(X_13544) - 0.22)), Value((Y_13545 - 0.04)), Value(0.44), Value(0.07), red_13540}; invoke(t14411, NM(229), SITE(9376), t14412, uint32_t(5)); }); });
}
}
(void)({ const Value t14413 = B13_13536; ({ const Value t14414[] = {Value((-19.2)), Value(0.0), Value(0.08), Value(1.7), wood4_13539, Value(false)}; invoke(t14413, NM(229), SITE(9377), t14414, uint32_t(6)); }); });
(void)({ const Value t14415 = B13_13536; ({ const Value t14416[] = {Value((-18.7)), Value(0.0), Value(0.08), Value(1.7), wood4_13539, Value(false)}; invoke(t14415, NM(229), SITE(9378), t14416, uint32_t(6)); }); });
(void)({ const Value t14417 = B13_13536; ({ const Value t14418[] = {({ const Value t14419 = listed({Value(0.3), Value(0.6), Value(0.9), Value(1.2), Value(1.5)}); ({ const Value t14420[] = {Value(function(w937, "", 1, {}, 2))}; invoke(t14419, NM(16), SITE(9379), t14420, uint32_t(1)); }); }), Value(1.2), Value(0.9)}; invoke(t14417, NM(261), SITE(9380), t14418, uint32_t(3)); }); });
(void)({ const Value t14421 = B13_13536; ({ const Value t14422[] = {listed({listed({Value((-18.7)), Value(1.66)}), listed({Value((-18.5)), Value(1.72)}), listed({Value((-17.5)), Value(0.3)}), listed({Value((-17.1)), Value(0.22)}), listed({Value((-17.1)), Value(0.12)}), listed({Value((-17.6)), Value(0.16)})}), red_13540}; invoke(t14421, NM(293), SITE(9381), t14422, uint32_t(2)); }); });
(void)({ r_13538; undefined; });
return undefined;
}
// function 33410
Value w956(const Call& c) { (void)c;     Value a2_13610 = c[0]; 
return ({ const Value t14912 = a2_13610; ({ const Value t14913[] = {Value(1.0), made(SHAPE(207), {Value(1.7)})}; invoke(t14912, NM(951), SITE(9584), t14913, uint32_t(2)); }); });
}
// function 33461
Value w963(const Call& c) { (void)c;     Value a2_13629 = c[0]; 
return ({ const Value t15037 = a2_13629; ({ const Value t15038[] = {Value(1.0)}; invoke(t15037, NM(951), SITE(9669), t15038, uint32_t(1)); }); });
}
// when 33951
Value w1047(const Call& c) { (void)c;     Value N8_13798 = c[0]; 
return Value((less(get(N8_13798, NM(127), SITE(10367)), Value(5.4), 1) && less(get(N8_13798, NM(127), SITE(10368)), Value(7.5), 0)));
}
// function 34080
static Sleeper g1078(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13855 = c[0]; 
const Value t16344 = listOf(({ const Value t16343[] = {S37_13855, listed({TX(762), TX(715), TX(722)}), Value(2.0)}; call(G.group_1289, undefined, t16343, uint32_t(3)); })); Value a2_13856 = element(t16344, 0.0); Value b_13857 = element(t16344, 1.0);
(void)(co_await Each{({ const Value t16345 = S37_13855; ({ const Value t16346[] = {({ const Value t16347 = a2_13856; ({ const Value t16348[] = {add(get(S37_13855, NM(7), SITE(10586)), Value(1.5)), get(S37_13855, NM(133), SITE(10587))}; invoke(t16347, NM(945), SITE(10588), t16348, uint32_t(2)); }); }), ({ const Value t16349 = b_13857; ({ const Value t16350[] = {Value((num(get(S37_13855, NM(7), SITE(10589))) - 1.5)), get(S37_13855, NM(133), SITE(10590))}; invoke(t16349, NM(945), SITE(10591), t16350, uint32_t(2)); }); })}; invoke(t16345, NM(285), SITE(10592), t16346, uint32_t(2)); }); })});
(void)({ const double t16351 = (-1.0); set(a2_13856, NM(139), Value(t16351), SITE(10593)); t16351; });
(void)({ const double t16352 = 1.0; set(b_13857, NM(139), Value(t16352), SITE(10594)); t16352; });
Value o_13858 = ({ const Value t16353 = S37_13855; ({ const Value t16354[] = {TX(1001), get(S37_13855, NM(7), SITE(10595)), get(S37_13855, NM(133), SITE(10596)), made(SHAPE(216), {TX(1095)})}; invoke(t16353, NM(954), SITE(10597), t16354, uint32_t(4)); }); });
{ double i_13859 = 0.0;
for (; (i_13859 < 10.0); (i_13859 = (i_13859 + 1.0))) {
{
const Value t16356 = listOf((truthy(double(i32(i_13859) & i32(1.0))) ? listed({a2_13856, b_13857}) : listed({b_13857, a2_13856}))); Value p_13860 = element(t16356, 0.0); Value q2_13861 = element(t16356, 1.0);
(void)({ const Value t16357 = S37_13855; ({ const Value t16358[] = {TX(1001), Value((-24.0)), p_13860}; invoke(t16357, NM(930), SITE(10598), t16358, uint32_t(3)); }); });
(void)({ const Value t16359 = S37_13855; ({ const Value t16360[] = {({ const Value t16361 = p_13860; ({ const Value t16362[] = {({ const Value t16363 = S37_13855; ({ const Value t16364[] = {TX(810), TX(1006), TX(1096)}; invoke(t16363, NM(946), SITE(10599), t16364, uint32_t(3)); }); }), Value(0.8)}; invoke(t16361, NM(949), SITE(10600), t16362, uint32_t(2)); }); })}; invoke(t16359, NM(332), SITE(10601), t16360, uint32_t(1)); }); });
double t_13862 = 0.0;
while ((t_13862 < 1.0)) {
{
(void)(t_13862 = ({ double t16365 = t_13862; (t16365 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t16369 = ({ Value t16368 = get(p_13860, NM(7), SITE(10602)); add(t16368, Value(({ double t16367 = ({ Value t16366 = get(q2_13861, NM(7), SITE(10603)); (num(t16366) - num(get(p_13860, NM(7), SITE(10604)))); }); (t16367 * t_13862); }))); }); set(o_13858, NM(7), t16369, SITE(10605)); t16369; });
(void)({ const double t16371 = (0.7 + ({ double t16370 = (7.0 * t_13862); (t16370 * (1.0 - t_13862)); })); set(o_13858, NM(665), Value(t16371), SITE(10606)); t16371; });
}
}
}
} }
(void)({ const double t16372 = 0.0; set(o_13858, NM(665), Value(t16372), SITE(10607)); t16372; });
(void)(co_await Each{({ const Value t16373 = S37_13855; ({ const Value t16374[] = {({ const Value t16375 = a2_13856; ({ const Value t16376[] = {TX(776), Value(2.0)}; invoke(t16375, NM(949), SITE(10608), t16376, uint32_t(2)); }); }), ({ const Value t16377 = b_13857; ({ const Value t16378[] = {TX(983), Value(2.0)}; invoke(t16377, NM(949), SITE(10609), t16378, uint32_t(2)); }); })}; invoke(t16373, NM(285), SITE(10610), t16374, uint32_t(2)); }); })});
(void)({ const bool t16379 = true; set(o_13858, NM(955), Value(t16379), SITE(10611)); t16379; });
(void)(co_await Each{({ const Value t16380 = S37_13855; ({ const Value t16381[] = {({ const Value t16382 = a2_13856; ({ const Value t16383[] = {Value(1.0)}; invoke(t16382, NM(951), SITE(10612), t16383, uint32_t(1)); }); }), ({ const Value t16384 = b_13857; ({ const Value t16385[] = {Value((-1.0))}; invoke(t16384, NM(951), SITE(10613), t16385, uint32_t(1)); }); })}; invoke(t16380, NM(285), SITE(10614), t16381, uint32_t(2)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34476
Value w1141(const Call& c) { (void)c;   const Value S37_13993 = c.fn->held_()[0]; const Value v_13996 = c.fn->held_()[1];  Value r_13997 = c[0]; Value i_13998 = c[1]; 
return ({ const Value t17222 = Value(function(w1142, "", 0, {S37_13993, i_13998, r_13997, v_13996}, 0)); call(t17222, undefined, nullptr, uint32_t(0)); });
}
// function 36114
Value w1333(const Call& c) { (void)c;   const Value S37_14451 = c.fn->held_()[0];  Value i_14455 = c[0]; 
Value a2_14456 = ({ const Value t20698 = S37_14451; ({ const Value t20699[] = {({ const Value t20700 = S37_14451; ({ const Value t20701[] = {TX(715), TX(943), TX(762)}; invoke(t20700, NM(946), SITE(13473), t20701, uint32_t(3)); }); }), TX(12)}; invoke(t20698, NM(947), SITE(13474), t20699, uint32_t(2)); }); });
(void)({ const Value t20702 = a2_14456; const Value t20704 = get(t20702, NM(7), SITE(13475)); const double t20705 = (num(t20704) - (num(i_14455) * 1.8)); set(t20702, NM(7), Value(t20705), SITE(13476)); t20705; });
(void)({ const double t20706 = 4.0; set(a2_14456, NM(98), Value(t20706), SITE(13477)); t20706; });
(void)({ const Value t20707 = (truthy(i_14455) ? TX(1278) : TX(900)); set(a2_14456, NM(99), t20707, SITE(13478)); t20707; });
return a2_14456;
}
// function 36379
static Sleeper g1360(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14528 = c[0]; 
Value k_14529 = (equal(get(get(S37_14528, NM(966), SITE(13839)), NM(78), SITE(13840)), TX(57)) ? TX(739) : TX(1288)); Value o_14530 = ({ const Value t21223 = S37_14528; ({ const Value t21224[] = {TX(39), TX(12)}; invoke(t21223, NM(947), SITE(13841), t21224, uint32_t(2)); }); }); Value d_14531 = ({ const Value t21225 = S37_14528; ({ const Value t21226[] = {TX(1189), o_14530, made(SHAPE(210), {Value(false)})}; invoke(t21225, NM(948), SITE(13842), t21226, uint32_t(3)); }); }); Value l_14532 = ({ const Value t21227 = global(NM(169), SITE(13843)); ({ const Value t21228[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w1361, "", 2, {S37_14528, k_14529}, 2))}; invoke(t21227, NM(125), SITE(13844), t21228, uint32_t(2)); }); });
(void)({ const Value t21229 = o_14530; const Value t21231 = get(t21229, NM(7), SITE(13845)); const double t21232 = (num(t21231) - 6.0); set(t21229, NM(7), Value(t21232), SITE(13846)); t21232; });
(void)({ const Value t21233 = S37_14528; ({ const Value t21234[] = {k_14529, Value((-17.0)), element(l_14532, 0.0)}; invoke(t21233, NM(930), SITE(13847), t21234, uint32_t(3)); }); });
(void)({ const Value t21235 = S37_14528; ({ const Value t21236[] = {k_14529, Value((-19.0)), element(l_14532, 3.0), Value(3.0)}; invoke(t21235, NM(930), SITE(13848), t21236, uint32_t(4)); }); });
(void)({ const Value t21237 = S37_14528; ({ const Value t21238[] = {({ const Value t21239 = Value(function(w1362, "", 0, {S37_14528, k_14529, l_14532}, 0)); call(t21239, undefined, nullptr, uint32_t(0)); })}; invoke(t21237, NM(332), SITE(13849), t21238, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21240 = S37_14528; ({ Arr* t21241 = array(2); t21241->push(({ const Value t21242 = o_14530; ({ const Value t21243[] = {Value((num(get(S37_14528, NM(7), SITE(13850))) - 3.0)), Value((num(get(G.Z_1307, NM(562), SITE(13851))) - 0.4)), made(SHAPE(207), {Value(0.8)})}; invoke(t21242, NM(945), SITE(13852), t21243, uint32_t(3)); }); })); spread(t21241, ({ const Value t21244 = l_14532; ({ const Value t21245[] = {Value(function(w1363, "", 2, {S37_14528}, 2))}; invoke(t21244, NM(16), SITE(13853), t21245, uint32_t(1)); }); })); const Value t21241r = invoke(t21240, NM(285), SITE(13854), t21241->a, uint32_t(t21241->n)); keep(t21241); t21241r; }); })});
(void)({ const Value t21246[] = {S37_14528, d_14531, Value((-16.0))}; call(G.bark_1311, undefined, t21246, uint32_t(3)); });
(void)(co_await Each{({ const Value t21247 = o_14530; ({ const Value t21248[] = {Value(1.0), made(SHAPE(207), {Value(0.9)})}; invoke(t21247, NM(951), SITE(13855), t21248, uint32_t(2)); }); })});
co_return undefined;
}
Value w1360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 36942
static Sleeper g1421(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14727 = c[0]; Value a2_14728 = c[1]; Value secs2_14729 = c[2]; 
if (equal(({ Value t22396; t22396 = ({ const Value t22398 = ({ const Value t22397 = get(S37_14727, NM(896), SITE(14586)); if (t22397.none()) goto L22395; get(t22397, NM(966), SITE(14587)); }); if (t22398.none()) goto L22395; get(t22398, NM(78), SITE(14588)); }); L22395: t22396; }), TX(59))) {
{
(void)(co_await Each{({ const Value t22399 = a2_14728; ({ const Value t22400[] = {TX(717), secs2_14729, made(SHAPE(118), {TX(664)})}; invoke(t22399, NM(949), SITE(14589), t22400, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t22401 = S37_14727; ({ const Value t22402[] = {TX(332), Value((-28.0)), a2_14728}; invoke(t22401, NM(930), SITE(14590), t22402, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22403 = a2_14728; ({ const Value t22404[] = {TX(808), secs2_14729, made(SHAPE(118), {TX(809)})}; invoke(t22403, NM(949), SITE(14591), t22404, uint32_t(3)); }); })});
if (truthy(({ const Value t22405 = S37_14727; ({ const Value t22406[] = {Value(0.25)}; invoke(t22405, NM(236), SITE(14592), t22406, uint32_t(1)); }); }))) {
{
(void)({ const Value t22407 = S37_14727; ({ const Value t22408[] = {TX(752), Value((-20.0)), a2_14728}; invoke(t22407, NM(930), SITE(14593), t22408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22409 = a2_14728; ({ const Value t22410[] = {TX(752), Value(1.6)}; invoke(t22409, NM(949), SITE(14594), t22410, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t22411 = a2_14728; ({ const Value t22412[] = {TX(810), Value(0.9)}; invoke(t22411, NM(949), SITE(14595), t22412, uint32_t(2)); }); })});
co_return undefined;
}
Value w1421(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1421(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 37046
static Sleeper g1428(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14759 = c[0]; Value a2_14760 = c[1]; Value car3_14761 = c[2]; 
(void)(co_await Each{({ const Value t22555 = a2_14760; ({ const Value t22556[] = {TX(735), ({ const Value t22557 = S37_14759; ({ const Value t22558[] = {Value(4.0), Value(9.0)}; invoke(t22557, NM(140), SITE(14697), t22558, uint32_t(2)); }); }), made(SHAPE(235), {TX(750), Value(1.0)})}; invoke(t22555, NM(949), SITE(14698), t22556, uint32_t(3)); }); })});
(void)({ const Value t22559 = S37_14759; ({ const Value t22560[] = {TX(750), Value((-24.0)), a2_14760}; invoke(t22559, NM(930), SITE(14699), t22560, uint32_t(3)); }); });
if (truthy(({ const Value t22561 = S37_14759; ({ const Value t22562[] = {Value(0.5)}; invoke(t22561, NM(236), SITE(14700), t22562, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22563 = a2_14760; ({ const Value t22564[] = {TX(202), Value(3.0), made(SHAPE(118), {TX(826)})}; invoke(t22563, NM(949), SITE(14701), t22564, uint32_t(3)); }); })});
}
if (truthy(({ const Value t22565 = S37_14759; ({ const Value t22566[] = {Value(0.3)}; invoke(t22565, NM(236), SITE(14702), t22566, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22567 = a2_14760; ({ const Value t22568[] = {TX(807), Value(2.0)}; invoke(t22567, NM(949), SITE(14703), t22568, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1428(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1428(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38434
Value w1469(const Call& c) { (void)c;   const Value S37_14888 = c.fn->held_()[0]; const Value p_14894 = c.fn->held_()[1];  Value a2_14895 = c[0]; Value i_14896 = c[1]; 
return ({ const Value t23420 = Value(function(w1470, "", 0, {S37_14888, i_14896, a2_14895, p_14894}, 0)); call(t23420, undefined, nullptr, uint32_t(0)); });
}
// function 38553
static Sleeper g1490(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14945 = c[0]; 
const Value t23708 = listOf(({ const Value t23707[] = {S37_14945, TX(762), Value(2.0)}; call(G.group4_1320, undefined, t23707, uint32_t(3)); })); Value a2_14946 = element(t23708, 0.0); Value b_14947 = element(t23708, 1.0);
(void)(co_await Each{({ const Value t23709 = S37_14945; ({ const Value t23710[] = {({ const Value t23711 = a2_14946; ({ const Value t23712[] = {Value((num(get(S37_14945, NM(7), SITE(15447))) - 1.2)), get(S37_14945, NM(133), SITE(15448))}; invoke(t23711, NM(945), SITE(15449), t23712, uint32_t(2)); }); }), ({ const Value t23713 = b_14947; ({ const Value t23714[] = {add(get(S37_14945, NM(7), SITE(15450)), Value(1.2)), get(S37_14945, NM(133), SITE(15451))}; invoke(t23713, NM(945), SITE(15452), t23714, uint32_t(2)); }); })}; invoke(t23709, NM(285), SITE(15453), t23710, uint32_t(2)); }); })});
(void)({ const double t23715 = 1.0; set(a2_14946, NM(139), Value(t23715), SITE(15454)); t23715; });
(void)({ const double t23716 = (-1.0); set(b_14947, NM(139), Value(t23716), SITE(15455)); t23716; });
Value q2_14948 = ({ const Value t23717 = S37_14945; ({ const Value t23718[] = {TX(1001), add(get(a2_14946, NM(7), SITE(15456)), Value(0.3)), get(S37_14945, NM(133), SITE(15457)), made(SHAPE(272), {Value(1.0)})}; invoke(t23717, NM(954), SITE(15458), t23718, uint32_t(4)); }); });
Value from3_14949 = a2_14946; Value to_14950 = b_14947;
{ double i_14951 = 0.0;
for (; ({ double t23722 = i_14951; less(Value(t23722), ({ const Value t23720 = S37_14945; ({ const Value t23721[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t23720, NM(946), SITE(15459), t23721, uint32_t(3)); }); }), 0); }); (i_14951 = (i_14951 + 1.0))) {
{
(void)(co_await Each{({ const Value t23723 = from3_14949; ({ const Value t23724[] = {TX(991), Value(0.5)}; invoke(t23723, NM(949), SITE(15460), t23724, uint32_t(2)); }); })});
Value x02_14952 = get(q2_14948, NM(7), SITE(15461)); double x12_14953 = ({ Value t23725 = get(to_14950, NM(7), SITE(15462)); (num(t23725) - (0.3 * num(get(from3_14949, NM(139), SITE(15463))))); }); double T5_14954 = 5.4;
double t_14955 = 0.0;
(void)({ const Value t23726 = S37_14945; ({ const Value t23727[] = {({ const Value t23728 = to_14950; ({ const Value t23729[] = {TX(725), Value((T5_14954 - 0.5))}; invoke(t23728, NM(949), SITE(15464), t23729, uint32_t(2)); }); })}; invoke(t23726, NM(332), SITE(15465), t23727, uint32_t(1)); }); });
while ((t_14955 < 1.0)) {
{
(void)(t_14955 = Jmin(1.0, ({ double t23730 = t_14955; (t23730 + (num((co_await Rest{undefined})) / T5_14954)); })));
(void)({ const Value t23732 = add(x02_14952, Value(({ double t23731 = (x12_14953 - num(x02_14952)); (t23731 * t_14955); }))); set(q2_14948, NM(7), t23732, SITE(15466)); t23732; });
(void)({ const double t23734 = (1.0 + ({ double t23733 = ((((1.62 / 2.0) * T5_14954) * T5_14954) * t_14955); (t23733 * (1.0 - t_14955)); })); set(q2_14948, NM(665), Value(t23734), SITE(15467)); t23734; });
}
}
(void)(co_await Each{({ const Value t23735 = to_14950; ({ const Value t23736[] = {TX(1088), Value(0.6)}; invoke(t23735, NM(949), SITE(15468), t23736, uint32_t(2)); }); })});
(void)({ const Value t23737 = listed({to_14950, from3_14949}); const Value t23738 = listOf(t23737); from3_14949 = element(t23738, 0.0); to_14950 = element(t23738, 1.0); t23737; });
}
} }
(void)({ const bool t23739 = true; set(q2_14948, NM(955), Value(t23739), SITE(15469)); t23739; });
(void)(co_await Each{({ const Value t23740 = S37_14945; ({ const Value t23741[] = {({ const Value t23742 = a2_14946; ({ const Value t23743[] = {Value(1.0)}; invoke(t23742, NM(951), SITE(15470), t23743, uint32_t(1)); }); }), ({ const Value t23744 = b_14947; ({ const Value t23745[] = {Value(1.0)}; invoke(t23744, NM(951), SITE(15471), t23745, uint32_t(1)); }); })}; invoke(t23740, NM(285), SITE(15472), t23741, uint32_t(2)); }); })});
co_return undefined;
}
Value w1490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// beside2 38779
Value f1521(Value L3_15060, Value a2_15061, Value x_15062, Value z_15063, Value sit2_15064) { Globals& G = *now_; if (missing(sit2_15064)) sit2_15064 = Value(false); 
const Value t24027 = listOf(({ const Value t24026 = f1507(a2_15061); truthy(t24026) ? t24026 : listed({Value(0.2), Value(0.15)}); })); Value w_15065 = element(t24027, 0.0); Value d_15066 = element(t24027, 1.0);
Value first3_15068 = f1522(x_15062, z_15063, L3_15060, a2_15061, sit2_15064, w_15065, d_15066);
if (!truthy(first3_15068)) {
return listed({x_15062, z_15063});
}
if ((equal(get(first3_15068, NM(64), SITE(15671)), TX(1386)) && !truthy(get(a2_15061, NM(973), SITE(15672))))) {
return listed({x_15062, z_15063});
}
Value P15_15069 = get(L3_15060, NM(956), SITE(15673)); double top3_15070 = (equal(get(P15_15069, NM(56), SITE(15674)), TX(41)) ? 27.8 : 24.2); double away3_15071 = ({ const double t24028 = Jsign((num(get(a2_15061, NM(7), SITE(15675))) - num(x_15062))); truthy(t24028) ? t24028 : 1.0; });
if (equal(get(first3_15068, NM(64), SITE(15676)), TX(700))) {
return f1521(L3_15060, a2_15061, x_15062, Value(24.45), sit2_15064);
}
for (Walk t24029(listed({Value(0.3), Value(0.5), Value(0.7), Value(0.95), Value(1.2), Value(1.5), Value(1.9), Value(2.4)})); t24029.next();) { Value r_15075 = t24029.now();
for (Walk t24030(listed({listed({Value(away3_15071), Value(0.0)}), listed({Value((-away3_15071)), Value(0.0)}), listed({Value((away3_15071 * 0.7)), Value((-0.45))}), listed({Value(((-away3_15071) * 0.7)), Value((-0.45))}), listed({Value((away3_15071 * 0.7)), Value(0.4)}), listed({Value(((-away3_15071) * 0.7)), Value(0.4)}), listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(0.5)})})); t24030.next();) { const Value t24031 = listOf(t24030.now()); Value u_15076 = element(t24031, 0.0); Value v_15077 = element(t24031, 1.0);
{
Value X_15078 = add(x_15062, Value((num(u_15076) * num(r_15075)))); Value Z6_15079 = add(z_15063, Value((num(v_15077) * num(r_15075))));
if ((less(Z6_15079, ({ const Value t24032[] = {Value(top3_15070), z_15063}; call(G.max7_1328, undefined, t24032, uint32_t(2)); }), 1) || less(Z6_15079, Value(9.7), 0))) {
continue;
}
if ((((!truthy(f1522(X_15078, Z6_15079, L3_15060, a2_15061, sit2_15064, w_15065, d_15066)) && !truthy(({ const Value t24033 = L3_15060; ({ const Value t24034[] = {X_15078, Z6_15079, X_15078, add(Z6_15079, Value(9.0))}; invoke(t24033, NM(968), SITE(15677), t24034, uint32_t(4)); }); }))) && !truthy(({ const Value t24035 = L3_15060; ({ const Value t24036[] = {X_15078, Z6_15079}; invoke(t24035, NM(1009), SITE(15678), t24036, uint32_t(2)); }); }))) && !truthy(({ const Value t24037[] = {L3_15060, X_15078, Z6_15079}; call(G.ours_1341, undefined, t24037, uint32_t(3)); })))) {
return listed({X_15078, Z6_15079});
}
}
}
}
return listed({x_15062, z_15063});
}
// draw 39960
Value f1532(Value K_15149, Value a2_15150, Value x_15151, Value y_15152, double m3_15153) { Globals& G = *now_; 
double roof5_15154 = (equal(({ Value t24194; t24194 = ({ const Value t24196 = ({ const Value t24195 = get(K_15149, NM(896), SITE(15786)); if (t24195.none()) goto L24193; get(t24195, NM(956), SITE(15787)); }); if (t24196.none()) goto L24193; get(t24196, NM(56), SITE(15788)); }); L24193: t24194; }), TX(40)) ? ({ double t24183 = ({ Value t24181 = ({ const Value t24178[] = {Value(((17.0 - num(({ const Value t24179[] = {get(a2_15150, NM(7), SITE(15778))}; call(G.abs7_1346, undefined, t24179, uint32_t(1)); }))) / 4.0))}; call(G.clamp6_1350, undefined, t24178, uint32_t(1)); }); (num(t24181) * num(({ const Value t24180[] = {Value(((25.0 - num(get(a2_15150, NM(133), SITE(15779)))) / 2.0))}; call(G.clamp6_1350, undefined, t24180, uint32_t(1)); }))); }); (t24183 * num(({ const Value t24182[] = {Value(((num(get(a2_15150, NM(133), SITE(15780))) - 12.4) / 2.0))}; call(G.clamp6_1350, undefined, t24182, uint32_t(1)); }))); }) : (equal(({ Value t24190; t24190 = ({ const Value t24192 = ({ const Value t24191 = get(K_15149, NM(896), SITE(15783)); if (t24191.none()) goto L24189; get(t24191, NM(956), SITE(15784)); }); if (t24192.none()) goto L24189; get(t24192, NM(56), SITE(15785)); }); L24189: t24190; }), TX(41)) ? (0.15 + ({ double t24188 = (0.65 * num(({ const Value t24184[] = {Value(((num(get(a2_15150, NM(133), SITE(15781))) - 20.0) / 3.0))}; call(G.clamp6_1350, undefined, t24184, uint32_t(1)); }))); (t24188 * num(({ Arr* t24185 = array(1); spread(t24185, ({ const Value t24186 = G.LAMPS3_1263; ({ const Value t24187[] = {Value(function(w1533, "", 1, {a2_15150}, 2))}; invoke(t24186, NM(16), SITE(15782), t24187, uint32_t(1)); }); })); const Value t24185r = call(G.max8_1345, undefined, t24185->a, uint32_t(t24185->n)); keep(t24185); t24185r; }))); })) : 0.25)); Value tint4_15155 = ({ const Value t24197[] = {K_15149, Value(roof5_15154)}; call(G.toner_1364, undefined, t24197, uint32_t(2)); }); Value line8_15156 = (truthy(get(K_15149, NM(895), SITE(15791))) ? TX(1393) : ({ const Value t24198 = K_15149; ({ const Value t24199[] = {get(K_15149, NM(48), SITE(15789)), Value(0.7)}; invoke(t24198, NM(248), SITE(15790), t24199, uint32_t(2)); }); }));
if (truthy(get(a2_15150, NM(1012), SITE(15792)))) {
{
(void)({ const Value t24200 = get(K_15149, NM(154), SITE(15793)); invoke(t24200, NM(31), SITE(15794), nullptr, uint32_t(0)); });
(void)({ const Value t24201 = get(K_15149, NM(154), SITE(15795)); const Value t24203 = get(t24201, NM(45), SITE(15796)); const double t24204 = (num(t24203) * num(({ const Value t24205[] = {get(a2_15150, NM(1012), SITE(15797))}; call(G.clamp6_1350, undefined, t24205, uint32_t(1)); }))); set(t24201, NM(45), Value(t24204), SITE(15798)); t24204; });
}
}
if (truthy(get(a2_15150, NM(963), SITE(15799)))) {
{
(void)({ const Value t24212 = ({ const Value t24211 = ({ Value t24210 = G.THINGS_1371; element(t24210, ({ const Value t24209 = ({ const Value t24208 = ({ const Value t24206[] = {K_15149, a2_15150}; call(G.outside_1365, undefined, t24206, uint32_t(2)); }); !truthy(t24208) ? t24208 : ({ Value t24207 = G.PACKS2_1370; element(t24207, get(a2_15150, NM(963), SITE(15800))); }); }); truthy(t24209) ? t24209 : get(a2_15150, NM(963), SITE(15801)); })); }); truthy(t24211) ? t24211 : Value(function(w1534, "", 0, {}, 2)); }); ({ const Value t24213[] = {K_15149, a2_15150, x_15151, y_15152, Value(m3_15153), tint4_15155, line8_15156}; call(t24212, undefined, t24213, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_15150, NM(973), SITE(15802)))) {
{
Value B13_15158 = ({ Value t24214 = G.BEASTS_1112; element(t24214, get(a2_15150, NM(973), SITE(15803))); }); Value lying5_15159 = get(a2_15150, NM(793), SITE(15804)); Value cloth4_15160 = ({ const bool t24216 = !truthy(get(K_15149, NM(895), SITE(15805))); !t24216 ? Value(t24216) : ({ const Value t24215[] = {K_15149, a2_15150}; call(G.clothes_1366, undefined, t24215, uint32_t(2)); }); });
if (truthy(B13_15158)) {
{
if ((!truthy(get(a2_15150, NM(665), SITE(15806))) && !truthy(get(a2_15150, NM(336), SITE(15807))))) {
(void)({ Value t24221 = x_15151; Value t24222 = y_15152; f1530(K_15149, t24221, t24222, (({ Value t24220 = ({ const Value t24218 = get(B13_15158, NM(314), SITE(15808)); truthy(t24218) ? t24218 : ({ const Value t24217[] = {Value(0.2), Value((num(get(B13_15158, NM(444), SITE(15809))) * 0.7))}; call(G.max8_1345, undefined, t24217, uint32_t(2)); }); }); (num(t24220) * num(({ const Value t24219 = get(a2_15150, NM(158), SITE(15810)); truthy(t24219) ? t24219 : Value(1.0); }))); }) * m3_15153)); });
}
Value o_15161 = made(SHAPE(305), {get(a2_15150, NM(139), SITE(15811)), (({ Value t24229 = get(a2_15150, NM(136), SITE(15820)); equal(t24229, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B13_15158, NM(322), SITE(15819))) ? get(a2_15150, NM(136), SITE(15812)) : Value(({ double t24228 = ({ Value t24227 = get(a2_15150, NM(136), SITE(15813)); (num(t24227) / num(({ const Value t24226 = ({ const Value t24225 = ({ const Value t24223[] = {get(a2_15150, NM(973), SITE(15814)), get(a2_15150, NM(351), SITE(15815)), get(a2_15150, NM(158), SITE(15816))}; call(G.STRIDE_1065, undefined, t24223, uint32_t(3)); }); truthy(t24225) ? t24225 : ({ Value t24224 = G.PACE_1325; element(t24224, get(a2_15150, NM(973), SITE(15817))); }); }); truthy(t24226) ? t24226 : Value((num(get(B13_15158, NM(444), SITE(15818))) * 0.85)); }))); }); (t24228 * G.TAU19_1349); })))), get(a2_15150, NM(49), SITE(15821)), tint4_15155, get(a2_15150, NM(116), SITE(15822)), get(a2_15150, NM(397), SITE(15823)), get(a2_15150, NM(510), SITE(15824)), get(a2_15150, NM(184), SITE(15825)), get(a2_15150, NM(785), SITE(15826)), get(a2_15150, NM(351), SITE(15827)), get(a2_15150, NM(608), SITE(15828)), get(a2_15150, NM(847), SITE(15829)), get(a2_15150, NM(492), SITE(15830)), get(a2_15150, NM(841), SITE(15831)), get(a2_15150, NM(92), SITE(15832)), get(a2_15150, NM(664), SITE(15833)), get(a2_15150, NM(842), SITE(15834)), ({ const Value t24230 = get(a2_15150, NM(790), SITE(15835)); truthy(t24230) ? t24230 : Value(0.0); }), ({ double t24233 = ({ Value t24232 = get(K_15149, NM(148), SITE(15836)); (num(t24232) * num(({ const Value t24231 = get(a2_15150, NM(783), SITE(15837)); truthy(t24231) ? t24231 : Value(5.0); }))); }); add(Value(t24233), get(a2_15150, NM(49), SITE(15838))); }), get(a2_15150, NM(999), SITE(15839)), get(a2_15150, NM(791), SITE(15840)), lying5_15159, get(a2_15150, NM(158), SITE(15841)), get(K_15149, NM(148), SITE(15842)), Value(0.8), line8_15156});
if (truthy(get(a2_15150, NM(1013), SITE(15843)))) {
{
(void)({ const Value t24234 = get(K_15149, NM(154), SITE(15844)); invoke(t24234, NM(31), SITE(15845), nullptr, uint32_t(0)); });
(void)({ const Value t24235 = get(K_15149, NM(154), SITE(15846)); ({ const Value t24236[] = {x_15151, y_15152}; invoke(t24235, NM(195), SITE(15847), t24236, uint32_t(2)); }); });
(void)({ const Value t24237 = get(K_15149, NM(154), SITE(15848)); ({ const Value t24238[] = {get(a2_15150, NM(1013), SITE(15849))}; invoke(t24237, NM(583), SITE(15850), t24238, uint32_t(1)); }); });
(void)(x_15151 = (y_15152 = Value(0.0)));
}
}
if (truthy(({ const Value t24239 = get(B13_15158, NM(322), SITE(15851)); !truthy(t24239) ? t24239 : Value(!less(get(a2_15150, NM(608), SITE(15852)), Value(0.01), 1)); }))) {
(void)({ const Value t24240 = B13_15158; ({ const Value t24241[] = {get(K_15149, NM(154), SITE(15853)), x_15151, y_15152, Value(m3_15153), ({ Obj* t24242 = object(2); copyInto(t24242, o_15161); t24242->put(NM(299), Value(function(w1535, "tone", 1, {tint4_15155}, 2))); Value{t24242}; })}; invoke(t24240, NM(322), SITE(15854), t24241, uint32_t(5)); }); });
} else {
(void)({ Value t24258 = get(K_15149, NM(154), SITE(15855)); Value t24259 = get(a2_15150, NM(973), SITE(15856)); Value t24260 = x_15151; Value t24261 = y_15152; f761(t24258, t24259, t24260, t24261, Value(m3_15153), ({ Obj* t24243 = object(8); copyInto(t24243, o_15161); copyInto(t24243, (truthy(cloth4_15160) ? made(SHAPE(306), {made(SHAPE(307), {({ const Value t24244[] = {get(cloth4_15160, NM(804), SITE(15857))}; call(tint4_15155, undefined, t24244, uint32_t(1)); }), ({ const Value t24245[] = {get(cloth4_15160, NM(163), SITE(15858))}; call(tint4_15155, undefined, t24245, uint32_t(1)); }), ({ const Value t24247 = get(cloth4_15160, NM(607), SITE(15859)); !truthy(t24247) ? t24247 : ({ const Value t24246[] = {get(cloth4_15160, NM(607), SITE(15860))}; call(tint4_15155, undefined, t24246, uint32_t(1)); }); })})}) : Value(0.0))); t24243->put(NM(176), ({ const Value t24248[] = {(truthy(cloth4_15160) ? get(cloth4_15160, NM(188), SITE(15861)) : get(a2_15150, NM(188), SITE(15862)))}; call(tint4_15155, undefined, t24248, uint32_t(1)); })); t24243->put(NM(330), ({ const Value t24249[] = {({ const Value t24250[] = {(truthy(cloth4_15160) ? get(cloth4_15160, NM(188), SITE(15863)) : get(a2_15150, NM(188), SITE(15864)))}; call(G.dark_1367, undefined, t24250, uint32_t(1)); })}; call(tint4_15155, undefined, t24249, uint32_t(1)); })); t24243->put(NM(786), ({ const Value t24252 = get(a2_15150, NM(786), SITE(15865)); !truthy(t24252) ? t24252 : ({ const Value t24251[] = {get(a2_15150, NM(786), SITE(15866))}; call(tint4_15155, undefined, t24251, uint32_t(1)); }); })); t24243->put(NM(570), (truthy(get(a2_15150, NM(570), SITE(15869))) ? ({ const Value t24253[] = {get(a2_15150, NM(570), SITE(15867))}; call(tint4_15155, undefined, t24253, uint32_t(1)); }) : (truthy(cloth4_15160) ? ({ const Value t24254[] = {get(a2_15150, NM(188), SITE(15868))}; call(tint4_15155, undefined, t24254, uint32_t(1)); }) : ({ 0.0; undefined; })))); t24243->put(NM(815), ({ const Value t24255[] = {TX(514)}; call(tint4_15155, undefined, t24255, uint32_t(1)); })); t24243->put(NM(813), ({ const Value t24257 = get(a2_15150, NM(813), SITE(15870)); !truthy(t24257) ? t24257 : ({ const Value t24256[] = {TX(1394)}; call(tint4_15155, undefined, t24256, uint32_t(1)); }); })); Value{t24243}; })); });
}
if (truthy(get(a2_15150, NM(1013), SITE(15871)))) {
(void)({ const Value t24262 = get(K_15149, NM(154), SITE(15872)); invoke(t24262, NM(38), SITE(15873), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_15150, NM(665), SITE(15874)))) {
(void)({ Value t24264 = x_15151; Value t24265 = y_15152; f1530(K_15149, t24264, t24265, ((0.35 * m3_15153) * num(({ const Value t24263 = get(a2_15150, NM(158), SITE(15875)); truthy(t24263) ? t24263 : Value(1.0); })))); });
}
Value out10_15164 = ({ const Value t24266[] = {K_15149, a2_15150}; call(G.outside_1365, undefined, t24266, uint32_t(2)); });
(void)({ Value t24270 = get(K_15149, NM(154), SITE(15876)); Value t24271 = x_15151; Value t24272 = y_15152; f547(t24270, t24271, t24272, Value(m3_15153), ({ Obj* t24267 = object(6); copyInto(t24267, a2_15150); copyInto(t24267, ({ const Value t24268[] = {K_15149, a2_15150}; call(G.clothes_1366, undefined, t24268, uint32_t(2)); })); t24267->put(NM(306), tint4_15155); t24267->put(NM(48), line8_15156); t24267->put(NM(148), ({ Value t24269 = get(K_15149, NM(148), SITE(15877)); add(t24269, get(a2_15150, NM(49), SITE(15878))); })); t24267->put(NM(147), get(a2_15150, NM(147), SITE(15879))); Value{t24267}; })); });
if (truthy(({ const Value t24273 = get(a2_15150, NM(126), SITE(15880)); !truthy(t24273) ? t24273 : Value(!truthy(out10_15164)); }))) {
{
const Value t24274 = listOf(get(a2_15150, NM(126), SITE(15881))); Value k_15165 = element(t24274, 0.0); Value dx_15166 = element(t24274, 1.0); Value dy_15167 = element(t24274, 2.0); Value col_15168 = element(t24274, 3.0); double h4_15169 = (num(({ const Value t24275 = get(a2_15150, NM(158), SITE(15882)); truthy(t24275) ? t24275 : Value(1.0); })) * m3_15153);
(void)({ Value t24281 = get(K_15149, NM(154), SITE(15883)); Value t24282 = ({ Value t24276 = x_15151; add(t24276, Value(((num(get(a2_15150, NM(139), SITE(15884))) * num(dx_15166)) * h4_15169))); }); double t24283 = ({ Value t24277 = y_15152; (num(t24277) - (num(dy_15167) * h4_15169)); }); f761(t24281, k_15165, t24282, Value(t24283), Value(m3_15153), made(SHAPE(308), {get(a2_15150, NM(139), SITE(15885)), ({ const Value t24278[] = {({ const Value t24279 = col_15168; truthy(t24279) ? t24279 : TX(52); })}; call(tint4_15155, undefined, t24278, uint32_t(1)); }), ({ const Value t24280[] = {TX(87)}; call(tint4_15155, undefined, t24280, uint32_t(1)); }), line8_15156, Value((num(get(K_15149, NM(148), SITE(15886))) * 4.0)), get(K_15149, NM(148), SITE(15887)), get(a2_15150, NM(49), SITE(15888))})); });
}
}
}
}
}
if (truthy(get(a2_15150, NM(1012), SITE(15889)))) {
(void)({ const Value t24284 = get(K_15149, NM(154), SITE(15890)); invoke(t24284, NM(38), SITE(15891), nullptr, uint32_t(0)); });
}
return undefined;
}
// shape3 42955
Value f1588(Value i_15623, Value d_15624, Value p_15625, Value foot8_15626, double s2_15627, Value now4_15628, Value gloss_15629) { Globals& G = *now_; 
Value key7_15630 = ({ Value t25322 = add(add(i_15623, TX(220)), Value(s2_15627)); add(t25322, (truthy(gloss_15629) ? TX(1410) : TX(2))); });
Value m3_15631 = ({ const Value t25323 = G.kept3_1425; ({ const Value t25324[] = {key7_15630}; invoke(t25323, NM(191), SITE(16813), t25324, uint32_t(1)); }); });
if (truthy(m3_15631)) {
{
(void)({ const Value t25325 = G.kept3_1425; ({ const Value t25326[] = {key7_15630}; invoke(t25325, NM(516), SITE(16814), t25326, uint32_t(1)); }); });
(void)({ const Value t25327 = G.kept3_1425; ({ const Value t25328[] = {key7_15630, m3_15631}; invoke(t25327, NM(194), SITE(16815), t25328, uint32_t(2)); }); });
(void)({ const double t25331 = (truthy(get(m3_15631, NM(53), SITE(16819))) ? Jmin(1.0, (({ Value t25330 = ({ const Value t25329 = global(NM(1058), SITE(16816)); invoke(t25329, NM(966), SITE(16817), nullptr, uint32_t(0)); }); (num(t25330) - num(get(m3_15631, NM(53), SITE(16818)))); }) / 450.0)) : 1.0); set(m3_15631, NM(126), Value(t25331), SITE(16820)); t25331; });
return m3_15631;
}
}
if ((equal(m3_15631, null) || equal(Value(kindOf(globalOr(NM(5)))), TX(0)))) {
return null;
}
Value make6_15632 = Value(function(w1589, "make6", 1, {d_15624, p_15625, foot8_15626, Value(s2_15627), gloss_15629, key7_15630}, 2));
if (truthy(now4_15628)) {
return f1589(Value(false), d_15624, p_15625, foot8_15626, s2_15627, gloss_15629, key7_15630);
}
if (!truthy(({ const Value t25332 = G.queue_1426; ({ const Value t25333[] = {Value(function(w1590, "", 1, {key7_15630}, 2))}; invoke(t25332, NM(55), SITE(16821), t25333, uint32_t(1)); }); }))) {
(void)({ const Value t25334 = G.queue_1426; ({ const Value t25335[] = {made(SHAPE(315), {key7_15630, make6_15632})}; invoke(t25334, NM(2), SITE(16822), t25335, uint32_t(1)); }); });
}
if (!G.busy2_1430) {
{
(void)(G.busy2_1430 = true);
(void)({ const Value t25336[] = {G.next_6469, Value(40.0)}; call(global(NM(1060), SITE(16823)), undefined, t25336, uint32_t(2)); });
}
}
return null;
}
// function 46687
Value w1675(const Call& c) { (void)c;     Value t_16344 = c[0]; 
return ({ const Value t26756 = t_16344; invoke(t26756, NM(1086), SITE(17640), nullptr, uint32_t(0)); });
}
// deep4 50468
Value f1795(double i_17706, Value z_17675, Value H6_17672, Value land2_17688, double G17_17693, double zz_17691) { 
Value id_17707 = glue({TX(1660), z_17675, TX(119), Value(i_17706)});
Value q2_17708 = ({ const Value t29929 = get(H6_17672, NM(1233), SITE(19693)); ({ const Value t29930[] = {id_17707}; invoke(t29929, NM(191), SITE(19694), t29930, uint32_t(1)); }); });
if (({ Value t29931 = q2_17708; equal(t29931, ({ 0.0; undefined; })); })) {
{
(void)(q2_17708 = Value(1000000000.0));
{ double e_17709 = (-2.0);
for (; (e_17709 <= 2.0); (e_17709 = (e_17709 + 1.0))) {
(void)(q2_17708 = Value(({ Value t29935 = q2_17708; Jmin(num(t29935), num(({ const Value t29933 = land2_17688; ({ const Value t29934[] = {Value(((i_17706 + (e_17709 * 0.22)) * G17_17693)), Value(zz_17691)}; invoke(t29933, NM(53), SITE(19695), t29934, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29936 = get(H6_17672, NM(1233), SITE(19696)); ({ const Value t29937[] = {id_17707, q2_17708}; invoke(t29936, NM(194), SITE(19697), t29937, uint32_t(2)); }); });
}
}
return q2_17708;
}
// function 54034
Value w1826(const Call& c) { (void)c;     Value p2_17879 = c[0]; 
(void)({ const Value t30323 = p2_17879; ({ const Value t30324[] = {Value(0.0), Value(0.0), Value(0.06), TX(1708)}; invoke(t30323, NM(137), SITE(19916), t30324, uint32_t(4)); }); });
(void)({ const Value t30325 = p2_17879; ({ const Value t30326[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1712)}; invoke(t30325, NM(236), SITE(19917), t30326, uint32_t(2)); }); });
{ double e_17880 = 0.0;
for (; (e_17880 < 4.0); (e_17880 = (e_17880 + 1.0))) {
(void)({ const Value t30328 = p2_17879; ({ const Value t30329[] = {listed({listed({Value(((-0.01) + (e_17880 * 0.014))), Value(0.02)}), listed({Value((e_17880 * 0.014)), Value(0.1)})}), TX(1729), Value(0.004)}; invoke(t30328, NM(198), SITE(19918), t30329, uint32_t(3)); }); });
} }
return undefined;
}
// function 55311
Value w1940(const Call& c) { (void)c;   const Value rim1_18577 = c.fn->held_()[0]; const Value Q5_18551 = c.fn->held_()[1];  Value i_18651 = c[0]; 
return Value(f1937(element(Q5_18551, i_18651)));
}
// wide4 55339
bool f1955(Value q2_18674) { 
return less(({ Value t31759 = get(q2_18674, NM(140), SITE(20761)); add(t31759, get(q2_18674, NM(250), SITE(20762))); }), Value(2.1), 1);
}
// rivers 58589
Value f2107(Value n3_20264, Value Y2_20265, Value x02_20266, double N8_20267, double SP__20268, Box* SP_19514, Value world_19414, Box* land2_19430, Box* PX_19448, Box* PY_19449, Value box10_19413, Box* right_19447, Box* water5_19528, Value seaAt_19525, Box* f3_19433, Box* dz_19425, Box* WX_19470, Box* s2_19435, Box* carX_19443, Value FRONT3_19555, Box* c2_19412, Box* tone3_19512, Box* frost_19502, Box* L3_19469, Box* yh_19445, Box* H0_19442, Box* snowy7_19501, Box* white2_19463, Box* ground5_19505, Box* RG_19426, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; if (missing(SP__20268)) SP__20268 = num(SP_19514->v); 
if (truthy(get(get(world_19414, NM(78), SITE(22979)), NM(874), SITE(22980)))) {
return undefined;
}
for (Walk t35631(({ const Value t35632 = get(land2_19430->v, NM(1405), SITE(22981)); truthy(t35632) ? t35632 : Value(array()); })); t35631.next();) { Value b_20269 = t35631.now();
{
Value under__20270 = Value(function(w2108, "under_", 1, {x02_20266, Value(SP__20268), Value(N8_20267), Y2_20265}, 0));
if (less(get(b_20269, NM(469), SITE(22982)), Value(15.0), 0)) {
continue;
}
double mid5_20271 = (num(({ Value t35633 = get(b_20269, NM(77), SITE(22983)); add(t35633, get(b_20269, NM(75), SITE(22984))); })) / 2.0); Value E2_20273 = ({ const Value t35634 = listed({Value((num(n3_20264) - 1.0)), n3_20264, add(n3_20264, Value(1.0)), add(n3_20264, Value(2.0))}); ({ const Value t35635[] = {Value(function(w2110, "", 1, {FRONT3_19555, Value(mid5_20271), Value(reinterpret_cast<uint64_t>(land2_19430), 0), b_20269, Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), world_19414, Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2))}; invoke(t35634, NM(16), SITE(22985), t35635, uint32_t(1)); }); }); const Value t35636 = listOf(E2_20273); Value far7_20274 = element(t35636, 0.0); Value a2_20275 = element(t35636, 1.0); Value e_20276 = element(t35636, 2.0);
if (((((!truthy(a2_20275) || !truthy(e_20276)) || ({ Value t35637 = element(e_20276, 1.0); less(t35637, add(element(a2_20275, 1.0), Value(2.0)), 0); })) || ({ double t35639 = ({ Value t35638 = element(a2_20275, 0.0); Jmax(num(t35638), num(element(e_20276, 0.0))); }); (t35639 < (num(get(box10_19413, NM(7), SITE(22986))) - 300.0)); })) || ({ double t35641 = ({ Value t35640 = element(a2_20275, 0.0); Jmin(num(t35640), num(element(e_20276, 0.0))); }); less(Value(t35641), add(right_19447->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t35642 = water5_19528->v; !truthy(t35642) ? t35642 : Value(f2357(Value(mid5_20271), land2_19430, world_19414, RG_19426)); }))) {
continue;
}
double turn6_20277 = ((less(({ const Value t35643[] = {Value(double(i32(num(get(b_20269, NM(77), SITE(22987)))) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t35643, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_20279 = (!truthy(far7_20274) || equal(n3_20264, Value(4.0)));
double gone_2_20280 = 0.0; double deep__20281 = 0.0;
if (truthy(({ const bool t35644 = !tip2_20279; !t35644 ? Value(t35644) : far7_20274; }))) {
{ double q2_20310 = 7.0; Value was_20311 = Value(0.0);
for (; (q2_20310 >= 1.0); (q2_20310 = (q2_20310 - 1.0))) {
{
Value p__20312 = ({ double t35646 = (num(n3_20264) - 1.0); f2111(Value(t35646), Value((q2_20310 / 8.0)), E2_20273, n3_20264, land2_19430, b_20269, turn6_20277, f3_19433, dz_19425, WX_19470, FRONT3_19555); }); Value v2_20313 = ({ const Value t35647[] = {p__20312}; call(under__20270, undefined, t35647, uint32_t(1)); });
if (less(v2_20313, Value(0.0), 2)) {
{
(void)(gone_2_20280 = ((q2_20310 < 7.0) ? (1.0 - (({ double t35649 = q2_20310; (t35649 + (truthy(was_20311) ? ({ double t35648 = (-num(v2_20313)); (t35648 / (num(was_20311) - num(v2_20313))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_20311 = v2_20313);
(void)(gone_2_20280 = (1.0 - (q2_20310 / 8.0)));
if (truthy(p__20312)) {
(void)(deep__20281 = ({ double t35651 = deep__20281; Jmax(t35651, ({ double t35650 = (4.0 * num(v2_20313)); (t35650 / num(element(p__20312, 2.0))); })); }));
}
}
} }
}
double share8_20282 = 0.0;
if (less(n3_20264, Value((num(lengthOf(G.Z3_1884, SITE(22988))) - 1.0)), 3)) {
{ double q2_20314 = 1.0; double k2_20315 = (num(lengthOf(G.Z3_1884, SITE(22989))) - 1.0);
for (; (q2_20314 < 8.0); (q2_20314 = (q2_20314 + 1.0))) {
{
Value p__20316 = f2111(Value(k2_20315), Value((q2_20314 / 8.0)), E2_20273, n3_20264, land2_19430, b_20269, turn6_20277, f3_19433, dz_19425, WX_19470, FRONT3_19555);
if (!truthy(p__20316)) {
{
(void)(share8_20282 = (share8_20282 + (1.0 / 7.0)));
continue;
}
}
Value X_20317 = add(s2_19435->v, Value((({ double t35653 = (num(element(p__20316, 0.0)) - num(carX_19443->v)); (t35653 * num(add(FRONT3_19555, dz_19425->v))); }) / num(f3_19433->v))));
(void)(share8_20282 = ({ double t35662 = share8_20282; (t35662 + (num(({ const Value t35654[] = {Value((({ double t35661 = (({ Value t35660 = element(p__20316, 1.0); (num(t35660) - f2319(Value(({ Value t35659 = ({ const Value t35655 = world_19414; ({ const Value t35656[] = {X_20317}; invoke(t35655, NM(40), SITE(22990), t35656, uint32_t(1)); }); }); (num(t35659) - num(({ const Value t35657 = land2_19430->v; ({ const Value t35658[] = {X_20317, Value(30.0)}; invoke(t35657, NM(321), SITE(22991), t35658, uint32_t(2)); }); }))); })), FRONT3_19555, yh_19445, H0_19442, f3_19433, dz_19425)); }) * 4.0); (t35661 / num(element(p__20316, 2.0))); }) / 1.5))}; call(G.clamp4_224, undefined, t35654, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__20283 = (less(n3_20264, Value(8.0), 1) ? 0.0 : ({ Value t35665 = ({ const Value t35663[] = {Value(gone_2_20280), Value(0.2), Value(0.4)}; call(G.ease_227, undefined, t35663, uint32_t(3)); }); Jmax(num(t35665), num(({ const Value t35664[] = {Value(deep__20281), Value(1.6), Value(3.6)}; call(G.ease_227, undefined, t35664, uint32_t(3)); }))); })); double over22_20284 = ((tip2_20279 || !truthy(far7_20274)) ? 0.0 : (less(n3_20264, Value(7.0), 0) ? 0.12 : ({ double t35669 = ((1.0 - hide__20283) * num(({ const Value t35666[] = {Value((gone_2_20280 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_224, undefined, t35666, uint32_t(3)); }))); Jmin(t35669, (((({ Value t35667 = get(G.ROCK_1886, NM(77), SITE(22993)); equal(t35667, get(b_20269, NM(77), SITE(22994))); }) && ({ Value t35668 = get(G.ROCK_1886, NM(581), SITE(22995)); equal(t35668, Value((num(n3_20264) - 1.0))); })) && less(get(G.ROCK_1886, NM(878), SITE(22996)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_1886, NM(878), SITE(22992))))) : 1.0)); }))); double show__20285 = (1.0 - num(({ const Value t35670[] = {Value(share8_20282), Value(0.25), Value(0.5)}; call(G.ease_227, undefined, t35670, uint32_t(3)); }))); Value at__20286 = Value(function(w2113, "at_", 1, {n3_20264, E2_20273, Value(reinterpret_cast<uint64_t>(land2_19430), 0), b_20269, Value(turn6_20277), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(WX_19470), 0), FRONT3_19555}, 2));
if ((show__20285 < 0.02)) {
continue;
}
Box* from__20287 = box(Value((-over22_20284)));
if (truthy(({ const Value t35673 = ({ const Value t35672 = ({ const Value t35671 = far7_20274; !truthy(t35671) ? t35671 : Value(less(n3_20264, Value(4.0), 1)); }); !truthy(t35672) ? t35672 : Value(less(n3_20264, Value(9.0), 0)); }); !truthy(t35673) ? t35673 : Value(equal(get(G.ROCK_1886, NM(140), SITE(22997)), n3_20264)); }))) {
{

{ double q2_20323 = 11.0;
for (; ((q2_20323 / 16.0) > (-over22_20284)); (q2_20323 = (q2_20323 - 1.0))) {
if (truthy(f2114((q2_20323 / 16.0), at__20286, n3_20264, E2_20273, land2_19430, b_20269, turn6_20277, f3_19433, dz_19425, WX_19470, FRONT3_19555))) {
{
double lo_20324 = (q2_20323 / 16.0); double hi_20325 = (lo_20324 + (1.0 / 16.0));
{ double k2_20326 = 0.0;
for (; (k2_20326 < 6.0); (k2_20326 = (k2_20326 + 1.0))) {
{
double m3_20327 = (({ double t35676 = lo_20324; (t35676 + hi_20325); }) / 2.0);
if (truthy(f2114(m3_20327, at__20286, n3_20264, E2_20273, land2_19430, b_20269, turn6_20277, f3_19433, dz_19425, WX_19470, FRONT3_19555))) {
(void)(lo_20324 = m3_20327);
} else {
(void)(hi_20325 = m3_20327);
}
}
} }
(void)(from__20287->v = Value(hi_20325));
break;
}
}
} }
}
}
(void)({ Value t35678 = G.ROCK_1886; ({ const Value t35677 = get(b_20269, NM(77), SITE(22998)); set(t35678, NM(77), t35677, SITE(22999)); t35677; }); });
(void)({ const Value t35679 = n3_20264; set(G.ROCK_1886, NM(581), t35679, SITE(23000)); t35679; });
(void)({ Value t35681 = G.ROCK_1886; ({ const Value t35680 = from__20287->v; set(t35681, NM(878), t35680, SITE(23001)); t35680; }); });
double hide_20288 = Jmax(hide__20283, num(({ const Value t35682[] = {add(from__20287->v, Value(over22_20284)), Value(0.0), Value(0.15)}; call(G.ease_227, undefined, t35682, uint32_t(3)); })));
Value T6_20289 = listed({from__20287->v});
{ double q2_20328 = (-7.0);
for (; (q2_20328 <= 8.0); (q2_20328 = (q2_20328 + 1.0))) {
if (({ double t35684 = (q2_20328 / 8.0); less(Value(t35684), add(element(T6_20289, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t35685 = T6_20289; ({ const Value t35686[] = {Value((q2_20328 / 8.0))}; invoke(t35685, NM(2), SITE(23002), t35686, uint32_t(1)); }); });
}
} }
Value l_20290 = ({ Arr* t35687 = array(3); t35687->push(f2113(Value((num(element(T6_20289, 0.0)) - 0.06)), n3_20264, E2_20273, land2_19430, b_20269, turn6_20277, f3_19433, dz_19425, WX_19470, FRONT3_19555)); spread(t35687, ({ const Value t35688 = T6_20289; ({ const Value t35689[] = {at__20286}; invoke(t35688, NM(16), SITE(23003), t35689, uint32_t(1)); }); })); t35687->push(f2113(Value(1.06), n3_20264, E2_20273, land2_19430, b_20269, turn6_20277, f3_19433, dz_19425, WX_19470, FRONT3_19555)); Value{t35687}; });
(void)({ const Value t35691 = l_20290; const Value t35692 = Value(0.0); Value t35690 = element(t35691, t35692); if (!truthy(t35690)) { t35690 = ({ const Value t35693 = element(l_20290, 1.0); ({ const Value t35694[] = {Value(function(w2116, "", 2, {l_20290}, 2))}; invoke(t35693, NM(16), SITE(23004), t35694, uint32_t(1)); }); }); put(t35691, t35692, t35690); } t35690; });
(void)({ const Value t35696 = l_20290; const Value t35697 = Value((num(lengthOf(l_20290, SITE(23005))) - 1.0)); Value t35695 = element(t35696, t35697); if (!truthy(t35695)) { t35695 = ({ const Value t35698 = element(l_20290, (num(lengthOf(l_20290, SITE(23006))) - 2.0)); ({ const Value t35699[] = {Value(function(w2117, "", 2, {l_20290}, 2))}; invoke(t35698, NM(16), SITE(23007), t35699, uint32_t(1)); }); }); put(t35696, t35697, t35695); } t35695; });

Value was__20292 = get(c2_19412->v, NM(45), SITE(23008));
(void)({ Value t35701 = c2_19412->v; ({ const double t35700 = (num(was__20292) * show__20285); set(t35701, NM(45), Value(t35700), SITE(23009)); t35700; }); });
if (equal(get(get(world_19414, NM(78), SITE(23010)), NM(49), SITE(23011)), TX(42))) {
{
(void)f2118(2.4, 0.3, l_20290, T6_20289, tip2_20279, hide_20288, from__20287, b_20269, n3_20264, c2_19412);
(void)({ Value t35707 = c2_19412->v; ({ const Value t35706 = ({ const Value t35702[] = {({ Value t35705 = f2106(n3_20264, FRONT3_19555); f2339(t35705, f2335(({ const Value t35703 = L3_19469->v; ({ const Value t35704[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t35703, NM(282), SITE(23012), t35704, uint32_t(1)); }); }), Value(0.5), snowy7_19501, white2_19463), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440); })}; call(G.css2_1815, undefined, t35702, uint32_t(1)); }); set(t35707, NM(25), t35706, SITE(23013)); t35706; }); });
(void)({ const Value t35708[] = {Value(function(w2120, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.plain_468, undefined, t35708, uint32_t(1)); });
}
}
(void)f2118(1.0, 0.0, l_20290, T6_20289, tip2_20279, hide_20288, from__20287, b_20269, n3_20264, c2_19412);
(void)({ Value t35723 = c2_19412->v; ({ const Value t35722 = ({ const Value t35709[] = {({ const Value t35710[] = {f2339(f2106(n3_20264, FRONT3_19555), undefined, ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), (truthy(({ const Value t35716 = WX_19470->v; !truthy(t35716) ? t35716 : Value(less(get(WX_19470->v, NM(1438), SITE(23020)), Value(1.02), 1)); })) ? ({ const Value t35711[] = {({ const Value t35712[] = {get(L3_19469->v, NM(289), SITE(23014)), get(L3_19469->v, NM(48), SITE(23015)), Value(0.2)}; call(G.mixc2_1816, undefined, t35712, uint32_t(3)); }), ({ const Value t35713 = L3_19469->v; ({ const Value t35714[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t35713, NM(282), SITE(23016), t35714, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_19470->v, NM(1438), SITE(23017))) - 1.0)))}; call(G.mixc2_1816, undefined, t35711, uint32_t(3)); }) : ({ const Value t35715[] = {get(L3_19469->v, NM(289), SITE(23018)), get(L3_19469->v, NM(48), SITE(23019)), Value(0.2)}; call(G.mixc2_1816, undefined, t35715, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t35717[] = {Value((num(({ const Value t35721 = ({ Value t35719; t35719 = ({ const Value t35720 = WX_19470->v; if (t35720.none()) goto L35718; get(t35720, NM(1438), SITE(23021)); }); L35718: t35719; }); truthy(t35721) ? t35721 : Value(1.0); })) - 1.0))}; call(G.clamp4_224, undefined, t35717, uint32_t(1)); })))))}; call(G.mixc2_1816, undefined, t35710, uint32_t(3)); })}; call(G.css2_1815, undefined, t35709, uint32_t(1)); }); set(t35723, NM(25), t35722, SITE(23022)); t35722; }); });
(void)({ const Value t35724[] = {Value(function(w2121, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19412), 0)}, 2))}; call(G.plain_468, undefined, t35724, uint32_t(1)); });
(void)({ const Value t35725 = was__20292; set(c2_19412->v, NM(45), t35725, SITE(23023)); t35725; });
}
}
return undefined;
}
// function 58701
Value w2124(const Call& c) { (void)c;   const Value world_19414 = c.fn->held_()[0]; const Value x12_20374 = c.fn->held_()[1]; const double yj_20377 = num(c.fn->held_()[2]); const double m3_20359 = num(c.fn->held_()[3]); Box* i_20363 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_20352 = num(c.fn->held_()[5]); const Value z_20353 = c.fn->held_()[6]; const double X_20364 = num(c.fn->held_()[7]); const bool awake_20372 = truthy(c.fn->held_()[8]); const double on13_20371 = num(c.fn->held_()[9]); const Value r_20365 = c.fn->held_()[10]; const double p_20366 = num(c.fn->held_()[11]);  Value K_20384 = c[0]; 
return ({ const Value t35900 = get(world_19414, NM(78), SITE(23117)); ({ const Value t35901[] = {K_20384, x12_20374, Value((yj_20377 + 1.5)), Value(m3_20359), made(SHAPE(411), {i_20363->v, Value(n3_20352), z_20353, Value(X_20364), Value((awake_20372 ? on13_20371 : 0.0)), Value(less(r_20365, Value((p_20366 * 0.5)), 0))})}; invoke(t35900, NM(1440), SITE(23118), t35901, uint32_t(5)); }); });
}
// function 59101
Value w2153(const Call& c) { (void)c;     Value w2_20604 = c[0]; 
return get(w2_20604, NM(221), SITE(23490));
}
// sag 59594
Value f2177(Value A4_20826, Value B14_20827, double d_20828, double u_20829, double m3_20697) { 
double q2_20830 = (1.0 - u_20829); double e_20831 = ((num(({ Value t37300 = element(A4_20826, 1.0); add(t37300, element(B14_20827, 1.0)); })) / 2.0) + (d_20828 * m3_20697));
return listed({({ Value t37302 = element(A4_20826, 0.0); add(t37302, Value((({ Value t37301 = element(B14_20827, 0.0); (num(t37301) - num(element(A4_20826, 0.0))); }) * u_20829))); }), Value(({ double t37303 = (((q2_20830 * q2_20830) * num(element(A4_20826, 1.0))) + (((2.0 * q2_20830) * u_20829) * e_20831)); (t37303 + ((u_20829 * u_20829) * num(element(B14_20827, 1.0)))); }))});
}
// zf 60328
Value f2218(Value X_21146, Value world_19414) { 
return add(f2362(X_21146, world_19414), Value(0.75));
}
// lobe2 61049
Value f2294(Value x_21587, double y_21588, Value dir_21589, double R4_21590, double h5_21591, double turn6_21592, double a2_21593, Value own10_21594, Box* c2_19412) { Globals& G = *now_; 
if ((a2_21593 < 0.004)) {
return undefined;
}
(void)({ const Value t39323 = c2_19412->v; invoke(t39323, NM(31), SITE(25184), nullptr, uint32_t(0)); });
(void)({ const Value t39324 = c2_19412->v; ({ const Value t39325[] = {x_21587, Value(y_21588)}; invoke(t39324, NM(195), SITE(25185), t39325, uint32_t(2)); }); });
(void)({ const Value t39326 = c2_19412->v; ({ const Value t39327[] = {dir_21589, Value(1.0)}; invoke(t39326, NM(170), SITE(25186), t39327, uint32_t(2)); }); });
(void)({ const Value t39328 = c2_19412->v; ({ const Value t39329[] = {Value(turn6_21592)}; invoke(t39328, NM(583), SITE(25187), t39329, uint32_t(1)); }); });
(void)({ const Value t39330 = c2_19412->v; ({ const Value t39331[] = {Value((R4_21590 / 2.0)), Value(h5_21591)}; invoke(t39330, NM(170), SITE(25188), t39331, uint32_t(2)); }); });
Value g_21595 = ({ const Value t39332 = c2_19412->v; ({ const Value t39333[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t39332, NM(42), SITE(25189), t39333, uint32_t(6)); }); });
for (Walk t39334(G.BEAM_1881); t39334.next();) { const Value t39335 = listOf(t39334.now()); Value t_21596 = element(t39335, 0.0); Value q2_21597 = element(t39335, 1.0);
(void)({ const Value t39336 = g_21595; ({ const Value t39337[] = {t_21596, ({ const Value t39338[] = {G.LAMP4_1893, Value((a2_21593 * num(q2_21597)))}; call(G.css2_1815, undefined, t39338, uint32_t(2)); })}; invoke(t39336, NM(43), SITE(25190), t39337, uint32_t(2)); }); });
}
(void)({ const Value t39339 = g_21595; set(c2_19412->v, NM(25), t39339, SITE(25191)); t39339; });
if (!truthy(own10_21594)) {
{
(void)({ const Value t39340 = c2_19412->v; invoke(t39340, NM(174), SITE(25192), nullptr, uint32_t(0)); });
(void)({ const Value t39341 = c2_19412->v; ({ const Value t39342[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t39341, NM(229), SITE(25193), t39342, uint32_t(4)); }); });
}
}
(void)({ const Value t39343 = c2_19412->v; invoke(t39343, NM(176), SITE(25194), nullptr, uint32_t(0)); });
(void)({ const Value t39344 = c2_19412->v; invoke(t39344, NM(38), SITE(25195), nullptr, uint32_t(0)); });
return undefined;
}
// draw 57772
Value w2380(const Call& c) { (void)c;   const Value b_22032 = c.fn->held_()[0]; const Value st4_19415 = c.fn->held_()[1]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19413 = c.fn->held_()[10]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19414 = c.fn->held_()[12]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f182(f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), b_22032);
}
// function 61653
Value w2447(const Call& c) { (void)c;     Value p_22434 = c[0]; Value q2_22435 = c[1]; 
return Value(({ Value t40759 = get(p_22434, NM(77), SITE(26114)); (num(t40759) - num(get(q2_22435, NM(77), SITE(26115)))); }));
}
// piste 62783
Value f2464(Value K_22493, Value i_22494, Value T5_22495) { Globals& G = *now_; 
const Value t40796 = K_22493; needObject(t40796); Value c2_22496 = get(t40796, NM(154), SITE(26152)); Value css12_22497 = get(t40796, NM(248), SITE(26153)); Value L3_22498 = get(t40796, NM(186), SITE(26154)); Value R4_22499 = ({ const Value t40797[] = {i_22494}; call(G.runOf_1990, undefined, t40797, uint32_t(1)); }); Value white2_22500 = ({ const Value t40798[] = {K_22493}; call(G.snowy_1977, undefined, t40798, uint32_t(1)); }); Value zs_22501 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_22503 = f2465((-1.0), zs_22501, K_22493, R4_22499); Value r_22504 = f2465(1.0, zs_22501, K_22493, R4_22499);
if ((({ Value t40803 = ({ const Value t40799 = global(NM(14), SITE(26155)); ({ Arr* t40800 = array(1); spread(t40800, ({ const Value t40801 = l_22503; ({ const Value t40802[] = {Value(function(w2467, "", 1, {}, 2))}; invoke(t40801, NM(16), SITE(26156), t40802, uint32_t(1)); }); })); const Value t40800r = invoke(t40799, NM(302), SITE(26157), t40800->a, uint32_t(t40800->n)); keep(t40800); t40800r; }); }); less(t40803, add(get(K_22493, NM(315), SITE(26158)), Value(60.0)), 1); }) || ({ Value t40808 = ({ const Value t40804 = global(NM(14), SITE(26159)); ({ Arr* t40805 = array(1); spread(t40805, ({ const Value t40806 = r_22504; ({ const Value t40807[] = {Value(function(w2468, "", 1, {}, 2))}; invoke(t40806, NM(16), SITE(26160), t40807, uint32_t(1)); }); })); const Value t40805r = invoke(t40804, NM(303), SITE(26161), t40805->a, uint32_t(t40805->n)); keep(t40805); t40805r; }); }); less(t40808, Value((num(get(get(K_22493, NM(107), SITE(26162)), NM(7), SITE(26163))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t40809(listed({l_22503, r_22504})); t40809.next();) { Value q2_22514 = t40809.now();
{ double n3_22515 = 1.0;
for (; ({ double t40811 = n3_22515; less(Value(t40811), lengthOf(q2_22514, SITE(26164)), 0); }); (n3_22515 = (n3_22515 + 1.0))) {
(void)({ Value t40814 = element(q2_22514, n3_22515); ({ const double t40813 = ({ Value t40812 = element(element(q2_22514, n3_22515), 1.0); Jmin(num(t40812), (num(element(element(q2_22514, (n3_22515 - 1.0)), 1.0)) - 0.3)); }); put(t40814, Value(1.0), Value(t40813)); t40813; }); });
} }
}
(void)({ const Value t40815 = c2_22496; invoke(t40815, NM(174), SITE(26165), nullptr, uint32_t(0)); });
(void)({ const Value t40816 = l_22503; ({ const Value t40817[] = {Value(function(w2469, "", 2, {c2_22496}, 2))}; invoke(t40816, NM(21), SITE(26166), t40817, uint32_t(1)); }); });
(void)({ const Value t40820 = ({ const Value t40819 = ({ const Value t40818 = r_22504; invoke(t40818, NM(226), SITE(26167), nullptr, uint32_t(0)); }); invoke(t40819, NM(216), SITE(26168), nullptr, uint32_t(0)); }); ({ const Value t40821[] = {Value(function(w2470, "", 1, {c2_22496}, 2))}; invoke(t40820, NM(21), SITE(26169), t40821, uint32_t(1)); }); });
(void)({ const Value t40822 = c2_22496; invoke(t40822, NM(179), SITE(26170), nullptr, uint32_t(0)); });
Value g_22505 = ({ const Value t40823 = c2_22496; ({ const Value t40824[] = {Value(0.0), element(element(l_22503, 0.0), 1.0), Value(0.0), element(({ const Value t40825 = l_22503; ({ const Value t40826[] = {Value((-1.0))}; invoke(t40825, NM(53), SITE(26171), t40826, uint32_t(1)); }); }), 1.0)}; invoke(t40823, NM(280), SITE(26172), t40824, uint32_t(4)); }); }); Value a2_22506 = (truthy(white2_22500) ? ({ const Value t40827 = K_22493; ({ const Value t40828[] = {get(L3_22498, NM(78), SITE(26173)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L3_22498, NM(278), SITE(26174))))))}; invoke(t40827, NM(249), SITE(26175), t40828, uint32_t(3)); }); }) : ({ const Value t40829 = L3_22498; ({ const Value t40830[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t40829, NM(282), SITE(26176), t40830, uint32_t(1)); }); })); Value b_22507 = (truthy(white2_22500) ? ({ const Value t40831 = K_22493; ({ const Value t40832[] = {a2_22506, get(L3_22498, NM(289), SITE(26177)), Value(0.35)}; invoke(t40831, NM(249), SITE(26178), t40832, uint32_t(3)); }); }) : ({ const Value t40833 = K_22493; ({ const Value t40834[] = {({ const Value t40835 = L3_22498; ({ const Value t40836[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t40835, NM(282), SITE(26179), t40836, uint32_t(1)); }); }), get(L3_22498, NM(289), SITE(26180)), Value(0.3)}; invoke(t40833, NM(249), SITE(26181), t40834, uint32_t(3)); }); }));
(void)({ const Value t40837 = g_22505; ({ const Value t40838[] = {Value(0.0), ({ const Value t40839[] = {({ const Value t40840 = K_22493; ({ const Value t40841[] = {a2_22506, get(L3_22498, NM(78), SITE(26182)), Value((truthy(white2_22500) ? 0.0 : (0.3 * (1.0 - num(get(L3_22498, NM(278), SITE(26183)))))))}; invoke(t40840, NM(249), SITE(26184), t40841, uint32_t(3)); }); })}; call(css12_22497, undefined, t40839, uint32_t(1)); })}; invoke(t40837, NM(43), SITE(26185), t40838, uint32_t(2)); }); });
(void)({ const Value t40842 = g_22505; ({ const Value t40843[] = {Value(1.0), ({ const Value t40844[] = {({ const Value t40845 = K_22493; ({ const Value t40846[] = {b_22507, get(L3_22498, NM(78), SITE(26186)), Value((truthy(white2_22500) ? 0.0 : (0.3 * (1.0 - num(get(L3_22498, NM(278), SITE(26187)))))))}; invoke(t40845, NM(249), SITE(26188), t40846, uint32_t(3)); }); })}; call(css12_22497, undefined, t40844, uint32_t(1)); })}; invoke(t40842, NM(43), SITE(26189), t40843, uint32_t(2)); }); });
(void)({ const Value t40847 = g_22505; set(c2_22496, NM(25), t40847, SITE(26190)); t40847; });
(void)({ const Value t40848 = c2_22496; invoke(t40848, NM(176), SITE(26191), nullptr, uint32_t(0)); });
if (truthy(white2_22500)) {
{
(void)({ const Value t40849 = c2_22496; invoke(t40849, NM(174), SITE(26192), nullptr, uint32_t(0)); });
{ Box* u_22519 = box(Value((-3.0)));
for (bool t40850 = false;; t40850 = true) { if (t40850) { u_22519 = box(u_22519->v); (u_22519->v = Value((num(u_22519->v) + 1.0)));
 } if (!less(u_22519->v, Value(3.0), 2)) break;
(void)({ const Value t40853 = ({ const Value t40851 = zs_22501; ({ const Value t40852[] = {Value(0.0), Value(9.0)}; invoke(t40851, NM(226), SITE(26193), t40852, uint32_t(2)); }); }); ({ const Value t40854[] = {Value(function(w2471, "", 2, {R4_22499, Value(reinterpret_cast<uint64_t>(u_22519), 0), c2_22496, K_22493}, 2))}; invoke(t40853, NM(21), SITE(26194), t40854, uint32_t(1)); }); });
} }
(void)({ const Value t40858 = ({ const Value t40855[] = {({ const Value t40856 = K_22493; ({ const Value t40857[] = {get(L3_22498, NM(78), SITE(26195)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L3_22498, NM(278), SITE(26196))))))}; invoke(t40856, NM(249), SITE(26197), t40857, uint32_t(3)); }); }), Value(0.3)}; call(css12_22497, undefined, t40855, uint32_t(2)); }); set(c2_22496, NM(173), t40858, SITE(26198)); t40858; });
(void)({ const double t40859 = 0.8; set(c2_22496, NM(177), Value(t40859), SITE(26199)); t40859; });
(void)({ const Value t40860 = c2_22496; invoke(t40860, NM(178), SITE(26200), nullptr, uint32_t(0)); });
}
}
for (Walk t40861(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t40861.next();) { Value z_22523 = t40861.now();
for (Walk t40862(listed({Value((-1.0)), Value(1.0)})); t40862.next();) { Value d_22524 = t40862.now();
{
Value P15_22525 = ({ const Value t40863[] = {K_22493, ({ Value t40868 = ({ const Value t40864 = R4_22499; ({ const Value t40865[] = {z_22523}; invoke(t40864, NM(108), SITE(26201), t40865, uint32_t(1)); }); }); add(t40868, Value((num(d_22524) * ((num(({ const Value t40866 = R4_22499; ({ const Value t40867[] = {z_22523}; invoke(t40866, NM(4), SITE(26202), t40867, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_22523, get(i_22494, NM(131), SITE(26203))}; call(G.at4_1976, undefined, t40863, uint32_t(4)); });
(void)({ const Value t40869 = P15_22525; ({ const Value t40870[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_22500) ? (less(d_22524, Value(0.0), 1) ? G.RED9_1971 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_22525, NM(250), SITE(26204))))))}; invoke(t40869, NM(261), SITE(26205), t40870, uint32_t(3)); }); });
}
}
}
bool lateRun_22508 = (Jmod(Jmod(num(({ Value t40871 = get(get(K_22493, NM(144), SITE(26206)), NM(366), SITE(26207)); add(t40871, Value(double(i32((num(get(get(K_22493, NM(146), SITE(26208)), NM(147), SITE(26209))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_22509 = (((less(get(L3_22498, NM(218), SITE(26210)), Value(0.3), 1) && lateRun_22508) && less(get(K_22493, NM(127), SITE(26211)), Value(16.0), 1)) && less(get(K_22493, NM(127), SITE(26212)), Value(21.6), 0));
if (truthy(({ const Value t40872 = white2_22500; !truthy(t40872) ? t40872 : Value(night11_22509); }))) {
for (Walk t40873(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t40873.next();) { Value z_22526 = t40873.now();
{
Value P15_22527 = ({ const Value t40874[] = {K_22493, Value((({ Value t40879 = ({ const Value t40875 = R4_22499; ({ const Value t40876[] = {z_22526}; invoke(t40875, NM(108), SITE(26213), t40876, uint32_t(1)); }); }); (num(t40879) - (num(({ const Value t40877 = R4_22499; ({ const Value t40878[] = {z_22526}; invoke(t40877, NM(4), SITE(26214), t40878, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_22526, Value(3.0)}; call(G.at4_1976, undefined, t40874, uint32_t(4)); });
(void)({ const Value t40880 = P15_22527; ({ const Value t40881[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t40880, NM(261), SITE(26215), t40881, uint32_t(3)); }); });
(void)({ const Value t40882 = P15_22527; ({ const Value t40883[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t40882, NM(272), SITE(26216), t40883, uint32_t(5)); }); });
(void)({ const Value t40884 = P15_22527; ({ const Value t40885[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t40884, NM(274), SITE(26217), t40885, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t40887 = ({ const Value t40886 = white2_22500; !truthy(t40886) ? t40886 : Value(less(get(L3_22498, NM(218), SITE(26218)), Value(0.3), 1)); }); !truthy(t40887) ? t40887 : Value(!night11_22509); }))) {
{
Value a3_22528 = ({ const Value t40888[] = {K_22493, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_429, undefined, t40888, uint32_t(4)); }); double z_22529 = (150.0 + ((130.0 * num(add(get(a3_22528, NM(7), SITE(26219)), Value(1.0)))) / 2.0)); Value P15_22530 = ({ const Value t40889[] = {K_22493, add(({ const Value t40890 = R4_22499; ({ const Value t40891[] = {Value(z_22529)}; invoke(t40890, NM(108), SITE(26220), t40891, uint32_t(1)); }); }), Value(6.0)), Value(z_22529)}; call(G.at4_1976, undefined, t40889, uint32_t(3)); });
(void)({ const Value t40892 = P15_22530; ({ const Value t40893[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED9_1971}; invoke(t40892, NM(107), SITE(26221), t40893, uint32_t(5)); }); });
(void)({ const Value t40894 = P15_22530; ({ const Value t40895[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t40894, NM(107), SITE(26222), t40895, uint32_t(5)); }); });
(void)({ const Value t40896 = P15_22530; ({ const Value t40897[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t40896, NM(107), SITE(26223), t40897, uint32_t(5)); }); });
(void)({ const Value t40898 = P15_22530; ({ const Value t40899[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t40898, NM(272), SITE(26224), t40899, uint32_t(5)); }); });
(void)({ const Value t40900 = P15_22530; ({ const Value t40901[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t40900, NM(274), SITE(26225), t40901, uint32_t(5)); }); });
}
}
if (truthy(white2_22500)) {
{
if ((less(get(L3_22498, NM(367), SITE(26226)), Value(0.0), 1) || night11_22509)) {
{ Box* j_22531 = box(Value(15.0));
for (bool t40902 = false;; t40902 = true) { if (t40902) { j_22531 = box(j_22531->v); (j_22531->v = Value((num(j_22531->v) - 1.0)));
 } if (!less(j_22531->v, Value(0.0), 3)) break;
{
double u_22533 = Jmod(num(({ double t40904 = ({ Value t40903 = get(K_22493, NM(148), SITE(26227)); (num(t40903) / (40.0 + (26.0 * num(f2472(1.0, i_22494, j_22531))))); }); add(Value(t40904), f2472(2.0, i_22494, j_22531)); })), 1.0); double z_22534 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_22533)))); double f3_22535 = ({ double t40906 = ({ Value t40905 = get(K_22493, NM(148), SITE(26228)); (num(t40905) * (1.1 + (0.5 * num(f2472(3.0, i_22494, j_22531))))); }); (t40906 + (6.0 * num(f2472(4.0, i_22494, j_22531)))); }); Value w_22536 = ({ const Value t40907 = R4_22499; ({ const Value t40908[] = {Value(z_22534)}; invoke(t40907, NM(4), SITE(26229), t40908, uint32_t(1)); }); }); Value X_22537 = ({ Value t40911 = ({ const Value t40909 = R4_22499; ({ const Value t40910[] = {Value(z_22534)}; invoke(t40909, NM(108), SITE(26230), t40910, uint32_t(1)); }); }); add(t40911, Value((num(w_22536) * ((0.22 * std::sin(f3_22535)) + (0.22 * (num(f2472(5.0, i_22494, j_22531)) - 0.5)))))); }); double m3_22538 = ({ Value t40912 = get(K_22493, NM(196), SITE(26231)); (num(t40912) / num(add(Value(z_22534), get(K_22493, NM(300), SITE(26232))))); }); double s2_22539 = ((1.72 * m3_22538) * (less(f2472(6.0, i_22494, j_22531), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_22539 < 1.6)) {
continue;
}
Value x_22540 = ({ const Value t40913 = K_22493; ({ const Value t40914[] = {X_22537, Value(z_22534)}; invoke(t40913, NM(311), SITE(26233), t40914, uint32_t(2)); }); }); Value y_22541 = ({ const Value t40915 = K_22493; ({ const Value t40916[] = {({ const Value t40917 = get(K_22493, NM(78), SITE(26234)); ({ const Value t40918[] = {X_22537, Value(z_22534)}; invoke(t40917, NM(53), SITE(26235), t40918, uint32_t(2)); }); }), Value(z_22534)}; invoke(t40915, NM(312), SITE(26236), t40916, uint32_t(2)); }); }); double lean5_22542 = std::cos(f3_22535);
if (((s2_22539 > 5.0) && (std::fabs(lean5_22542) < 0.55))) {
(void)({ double t40919 = (num(x_22540) - ((Jsign(std::sin(f3_22535)) * s2_22539) * 0.3)); double t40920 = (num(y_22541) - (s2_22539 * 0.08)); Value t40921 = listed({Value(236.0), Value(240.0), Value(244.0)}); f68(c2_22496, Value(t40919), Value(t40920), (s2_22539 * 0.22), t40921, Value(0.4), j_22531->v); });
}
(void)({ const Value t40922[] = {K_22493, x_22540, y_22541, Value(s2_22539), Value(lean5_22542), ({ const Value t40923[] = {({ const Value t40924 = L3_22498; ({ const Value t40925[] = {({ const Value t40926[] = {({ Value t40928 = G.SUITS2_1974; element(t40928, Jmod(num(({ Value t40927 = j_22531->v; add(t40927, get(i_22494, NM(131), SITE(26237))); })), 9.0)); })}; call(G.hex4_1992, undefined, t40926, uint32_t(1)); })}; invoke(t40924, NM(282), SITE(26238), t40925, uint32_t(1)); }); })}; call(css12_22497, undefined, t40923, uint32_t(1)); }), Value(less(f2472(7.0, i_22494, j_22531), Value(0.3), 0))}; call(G.rider3_1991, undefined, t40922, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t40929 = c2_22496; invoke(t40929, NM(174), SITE(26239), nullptr, uint32_t(0)); });
{ double n3_22544 = 0.0;
for (; (n3_22544 <= 60.0); (n3_22544 = (n3_22544 + 1.0))) {
{
double z_22545 = (95.0 * std::exp(((std::log(5.0) * n3_22544) / 60.0))); Value X_22546 = ({ Value t40936 = ({ const Value t40931 = R4_22499; ({ const Value t40932[] = {Value(z_22545)}; invoke(t40931, NM(108), SITE(26240), t40932, uint32_t(1)); }); }); add(t40936, Value(({ double t40935 = (num(({ const Value t40933 = R4_22499; ({ const Value t40934[] = {Value(z_22545)}; invoke(t40933, NM(4), SITE(26241), t40934, uint32_t(1)); }); })) * 0.36); (t40935 * std::sin((n3_22544 * 0.62))); }))); });
(void)({ const Value t40937 = c2_22496; const Value t40938 = element(t40937, (truthy(n3_22544) ? TX(106) : TX(107))); ({ const Value t40939[] = {({ const Value t40940 = K_22493; ({ const Value t40941[] = {X_22546, Value(z_22545)}; invoke(t40940, NM(311), SITE(26242), t40941, uint32_t(2)); }); }), ({ const Value t40942 = K_22493; ({ const Value t40943[] = {({ const Value t40944 = get(K_22493, NM(78), SITE(26243)); ({ const Value t40945[] = {X_22546, Value(z_22545)}; invoke(t40944, NM(53), SITE(26244), t40945, uint32_t(2)); }); }), Value(z_22545)}; invoke(t40942, NM(312), SITE(26245), t40943, uint32_t(2)); }); })}; call(t40938, t40937, t40939, uint32_t(2)); }); });
}
} }
(void)({ const Value t40948 = ({ const Value t40946 = T5_22495; ({ const Value t40947[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t40946, NM(255), SITE(26246), t40947, uint32_t(1)); }); }); set(c2_22496, NM(173), t40948, SITE(26247)); t40948; });
(void)({ const double t40949 = 2.2; set(c2_22496, NM(177), Value(t40949), SITE(26248)); t40949; });
(void)({ const Value t40950 = TX(86); set(c2_22496, NM(171), t40950, SITE(26249)); t40950; });
(void)({ const Value t40951 = c2_22496; invoke(t40951, NM(178), SITE(26250), nullptr, uint32_t(0)); });
if (truthy(({ const Value t40953 = ({ const Value t40952[] = {K_22493}; call(G.out3_1978, undefined, t40952, uint32_t(1)); }); !truthy(t40953) ? t40953 : Value(less(get(L3_22498, NM(367), SITE(26251)), Value(0.0), 1)); }))) {
{ double j_22547 = 0.0;
for (; (j_22547 < 5.0); (j_22547 = (j_22547 + 1.0))) {
{
double u_22548 = Jmod(({ double t40957 = (num(get(K_22493, NM(148), SITE(26252))) / 48.0); (t40957 + (({ double t40956 = j_22547; (t40956 + (0.8 * num(({ const Value t40955[] = {Value(j_22547), get(i_22494, NM(131), SITE(26253))}; call(G.hash_228, undefined, t40955, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_22549 = (60.0 * (1.0 - u_22548)); double z_22550 = (95.0 * std::exp(((std::log(5.0) * n3_22549) / 60.0))); Value X_22551 = ({ Value t40962 = ({ const Value t40958 = R4_22499; ({ const Value t40959[] = {Value(z_22550)}; invoke(t40958, NM(108), SITE(26254), t40959, uint32_t(1)); }); }); add(t40962, Value(((num(({ const Value t40960 = R4_22499; ({ const Value t40961[] = {Value(z_22550)}; invoke(t40960, NM(4), SITE(26255), t40961, uint32_t(1)); }); })) * 0.36) * std::sin((n3_22549 * 0.62))))); }); Value P15_22552 = ({ const Value t40963[] = {K_22493, X_22551, Value(z_22550), Value(j_22547)}; call(G.at4_1976, undefined, t40963, uint32_t(4)); }); double dir_22553 = ((std::cos((n3_22549 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_22554 = ((std::fabs(std::sin((n3_22549 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_22552, NM(250), SITE(26256)), Value(1.1), 0)) {
continue;
}
for (Walk t40964(listed({Value((-0.55)), Value(0.55)})); t40964.next();) { Value b2_22555 = t40964.now();
(void)({ const Value t40965 = P15_22552; ({ const Value t40966[] = {b2_22555, Value((0.36 + f3_22554)), Value(0.34), null}; invoke(t40965, NM(246), SITE(26257), t40966, uint32_t(4)); }); });
}
(void)({ const Value t40967 = P15_22552; ({ const Value t40968[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_22554))}), listed({Value((-0.1)), Value((0.85 + f3_22554))}), listed({Value(0.4), Value((0.9 + f3_22554))}), listed({Value(0.55), Value((0.36 + f3_22554))})})}), ({ Value t40969 = G.SUITS__1989; element(t40969, Jmod(j_22547, 6.0)); }), Value(1.2)}; invoke(t40967, NM(261), SITE(26258), t40968, uint32_t(3)); }); });
(void)({ const Value t40970 = P15_22552; ({ const Value t40971[] = {Value((-0.2)), Value((0.95 + f3_22554)), Value((0.25 * dir_22553)), Value((1.5 + f3_22554)), Value(0.36), ({ Value t40972 = G.SUITS__1989; element(t40972, Jmod((j_22547 + 2.0), 6.0)); })}; invoke(t40970, NM(262), SITE(26259), t40971, uint32_t(6)); }); });
(void)({ const Value t40973 = P15_22552; ({ const Value t40974[] = {Value((0.34 * dir_22553)), Value((1.72 + f3_22554)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t40973, NM(246), SITE(26260), t40974, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2464(const Call& c) { (void)c;  return Value(f2464(c[0], c[1], c[2])); }
// stripFronts 67102
Value f2622(Value K_23554) { Globals& G = *now_; 
Value L3_23555 = get(K_23554, NM(186), SITE(27516)); Value d_23556 = get(L3_23555, NM(218), SITE(27517));
(void)({ const Value t42989[] = {K_23554, TX(38), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2623, "", 7, {L3_23555, d_23556}, 2))}; call(G.cells2_2179, undefined, t42989, uint32_t(6)); });
(void)f162(K_23554, made(SHAPE(452), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2630, "has", 1, {}, 2)), ({ const Value t42990[] = {Value(true)}; call(G.palmRow_2176, undefined, t42990, uint32_t(1)); })}));
return undefined;
}
// r 74237
Value f2739(Value n3_24324, Value world_24302, Box* i_24319) { Globals& G = *now_; 
return ({ const Value t44807[] = {get(world_24302, NM(131), SITE(28584)), add(Value(2200.0), n3_24324), i_24319->v}; call(G.hash_228, undefined, t44807, uint32_t(3)); });
}
Value w2739(const Call& c) { (void)c; const Value world_24302 = c.fn->held_()[0]; Box* i_24319 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2739(c[0], world_24302, i_24319)); }
// herder 81032
Value f2985(Value K_26443, Value X_26444, Value z_26445, Value i_26446, double dir_26447, Value walk6_26448) { Globals& G = *now_; if (missing(dir_26447)) dir_26447 = 1.0; 
double s2_26449 = (equal(walk6_26448, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26448)) * 0.06)); Value q2_26450 = ({ Value t49271 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t49271, Jmod(double(i32(num(i_26446)) & i32(255.0)), 3.0)); });
(void)({ const Value t49272 = K_26443; ({ const Value t49273[] = {X_26444, z_26445, ({ Obj* t49274 = object(5); copyInto(t49274, ({ const Value t49275 = K_26443; ({ const Value t49276[] = {i_26446}; invoke(t49275, NM(368), SITE(31144), t49276, uint32_t(1)); }); })); t49274->put(NM(92), TX(2083)); t49274->put(NM(139), Value(dir_26447)); t49274->put(NM(136), walk6_26448); t49274->put(NM(158), Value(1.04)); Value{t49274}; })}; invoke(t49272, NM(151), SITE(31145), t49273, uint32_t(3)); }); });
Value P15_26451 = ({ const Value t49277[] = {K_26443, X_26444, z_26445, Value(dir_26447), listed({listed({Value(((-0.24) - s2_26449)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_26449)), Value(0.56)})}), q2_26450}; call(G.cloth_2567, undefined, t49277, uint32_t(6)); });
if (less(get(P15_26451, NM(250), SITE(31146)), Value(5.0), 1)) {
(void)({ const Value t49278 = P15_26451; ({ const Value t49279[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t49280 = K_26443; ({ const Value t49281[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t49280, NM(248), SITE(31147), t49281, uint32_t(2)); }); }), Value(0.7)}; invoke(t49278, NM(261), SITE(31148), t49279, uint32_t(3)); }); });
}
(void)({ const Value t49282 = P15_26451; ({ const Value t49283[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t49284 = K_26443; ({ const Value t49285[] = {({ const Value t49286 = K_26443; ({ const Value t49287[] = {({ const Value t49288 = get(K_26443, NM(186), SITE(31149)); ({ const Value t49289[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t49288, NM(282), SITE(31150), t49289, uint32_t(1)); }); }), get(get(K_26443, NM(186), SITE(31151)), NM(78), SITE(31152)), Value(0.2)}; invoke(t49286, NM(249), SITE(31153), t49287, uint32_t(3)); }); })}; invoke(t49284, NM(248), SITE(31154), t49285, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_26451, NM(250), SITE(31155))))))}; invoke(t49282, NM(261), SITE(31156), t49283, uint32_t(3)); }); });
return undefined;
}
// id 91448
double f3131(Value k_27836, Value Q5_27823, Value i_27829) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t52390[] = {get(Q5_27823, NM(131), SITE(32980)), add(Value(7950.0), k_27836), i_27829}; call(G.hash_228, undefined, t52390, uint32_t(3)); }))));
}
// person3 91870
Value f3173(Value K_28154, Value X_28155, Value z_28156, Value o_28157, double up__28158) { Globals& G = *now_; if (missing(up__28158)) up__28158 = 0.0; 
if (truthy(get(K_28154, NM(1619), SITE(33437)))) {
return undefined;
}
Value x_28159 = ({ const Value t53070 = K_28154; ({ const Value t53071[] = {X_28155, z_28156}; invoke(t53070, NM(311), SITE(33438), t53071, uint32_t(2)); }); });
if ((less(x_28159, Value((num(get(get(K_28154, NM(107), SITE(33439)), NM(7), SITE(33440))) - 20.0)), 0) || less(x_28159, add(get(K_28154, NM(315), SITE(33441)), Value(20.0)), 1))) {
return undefined;
}
double m3_28160 = ({ Value t53072 = get(K_28154, NM(196), SITE(33442)); (num(t53072) / num(add(z_28156, get(K_28154, NM(300), SITE(33443))))); }); Value y_28161 = ({ const Value t53073 = K_28154; ({ const Value t53074[] = {add(({ const Value t53075 = get(K_28154, NM(144), SITE(33444)); ({ const Value t53076[] = {X_28155}; invoke(t53075, NM(40), SITE(33445), t53076, uint32_t(1)); }); }), Value(up__28158)), z_28156}; invoke(t53073, NM(312), SITE(33446), t53074, uint32_t(2)); }); }); Value n3_28162 = ({ const Value t53077 = get(o_28157, NM(1085), SITE(33447)); !t53077.none() ? t53077 : Value((0.74 * num(get(get(K_28154, NM(186), SITE(33448)), NM(218), SITE(33449))))); }); Value t_28163 = Value(function(w3174, "t", 1, {K_28154, n3_28162}, 2));
if ((less(get(get(K_28154, NM(186), SITE(33450)), NM(277), SITE(33451)), Value(0.05), 1) && !truthy(up__28158))) {
{
(void)({ Value t53081 = get(K_28154, NM(154), SITE(33455)); ({ const Value t53080 = ({ const Value t53078 = K_28154; ({ const Value t53079[] = {G.BLACK16_2932, Value((0.34 * num(get(get(K_28154, NM(186), SITE(33452)), NM(277), SITE(33453)))))}; invoke(t53078, NM(248), SITE(33454), t53079, uint32_t(2)); }); }); set(t53081, NM(25), t53080, SITE(33456)); t53080; }); });
(void)({ const Value t53082 = get(K_28154, NM(154), SITE(33457)); invoke(t53082, NM(174), SITE(33458), nullptr, uint32_t(0)); });
(void)({ const Value t53083 = get(K_28154, NM(154), SITE(33459)); ({ const Value t53084[] = {x_28159, y_28161, Value((0.4 * m3_28160)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU48_2930)}; invoke(t53083, NM(175), SITE(33460), t53084, uint32_t(7)); }); });
(void)({ const Value t53085 = get(K_28154, NM(154), SITE(33461)); invoke(t53085, NM(176), SITE(33462), nullptr, uint32_t(0)); });
}
}
(void)({ Value t53095 = get(K_28154, NM(154), SITE(33463)); f547(t53095, x_28159, y_28161, Value(m3_28160), ({ Obj* t53086 = object(5); copyInto(t53086, o_28157); t53086->put(NM(306), t_28163); t53086->put(NM(48), ({ const Value t53087 = K_28154; ({ const Value t53088[] = {({ const Value t53089 = K_28154; ({ const Value t53090[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_28154, NM(186), SITE(33464)), NM(218), SITE(33465))}; invoke(t53089, NM(249), SITE(33466), t53090, uint32_t(3)); }); }), Value(0.62)}; invoke(t53087, NM(248), SITE(33467), t53088, uint32_t(2)); }); })); t53086->put(NM(148), ({ Value t53092 = get(K_28154, NM(148), SITE(33468)); add(t53092, ({ const Value t53091 = get(o_28157, NM(49), SITE(33469)); truthy(t53091) ? t53091 : Value(0.0); })); })); t53086->put(NM(147), ({ Value t53094 = get(K_28154, NM(148), SITE(33470)); add(t53094, ({ const Value t53093 = get(o_28157, NM(49), SITE(33471)); truthy(t53093) ? t53093 : Value(0.0); })); })); Value{t53086}; })); });
return undefined;
}
// function 91972
Value w3185(const Call& c) { (void)c;     Value v_28243 = c[0]; 
return Value((num(v_28243) * 0.35));
}
// r 92640
Value f3267(double n3_28652, Value Q5_28632, double z_28645, Box* i_28648) { Globals& G = *now_; 
return ({ const Value t54353[] = {get(Q5_28632, NM(131), SITE(34159)), Value((7120.0 + n3_28652)), Value(z_28645), i_28648->v}; call(G.hash_228, undefined, t54353, uint32_t(4)); });
}
// function 95455
Value w3437(const Call& c) { (void)c;     Value R5_29954 = c[0]; 
return Value((truthy(get(R5_29954, NM(124), SITE(35998))) ? 1.0 : 0.0));
}
// put7 98014
Value f3563(Value K2_30966, Value P16_30967, double x_30956, double g_30928, Box* e_30961, double hh_30958, double SW_30937, Value s2_30919, bool white2_30962, Value q2_30963, Value on13_30933, bool tired2_30964) { Globals& G = *now_; 
return ({ const Value t59425[] = {K2_30966, P16_30967, Value(x_30956), Value(((g_30928 + 0.3) + (num(e_30961->v) * hh_30958))), Value(SW_30937), Value((hh_30958 - 0.14)), ({ const Value t59426[] = {get(G.WORD_3156, NM(1029), SITE(37238)), ({ const Value t59427[] = {s2_30919, e_30961->v, Value(63.0)}; call(G.hash_228, undefined, t59427, uint32_t(3)); })}; call(G.pickOf3_3214, undefined, t59426, uint32_t(2)); }), (white2_30962 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_30963), made(SHAPE(562), {Value(true), Value((num(on13_30933) * (tired2_30964 ? (0.4 + (0.6 * (less(({ const Value t59428[] = {Value(std::floor((num(get(K2_30966, NM(148), SITE(37239))) * 6.0))), s2_30919}; call(G.hash_228, undefined, t59428, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_30962 ? q2_30963 : null), Value((white2_30962 ? 0.0 : (truthy(double(i32(num(e_30961->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate4_3165, undefined, t59425, uint32_t(9)); });
}
Value w3563(const Call& c) { (void)c; const double x_30956 = num(c.fn->held_()[0]); const double g_30928 = num(c.fn->held_()[1]); Box* e_30961 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_30958 = num(c.fn->held_()[3]); const double SW_30937 = num(c.fn->held_()[4]); const Value s2_30919 = c.fn->held_()[5]; const bool white2_30962 = truthy(c.fn->held_()[6]); const Value q2_30963 = c.fn->held_()[7]; const Value on13_30933 = c.fn->held_()[8]; const bool tired2_30964 = truthy(c.fn->held_()[9]); return Value(f3563(c[0], c[1], x_30956, g_30928, e_30961, hh_30958, SW_30937, s2_30919, white2_30962, q2_30963, on13_30933, tired2_30964)); }
// function 98937
Value w3667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_31609 = c[0]; Value P15_31610 = c[1]; Value r_31611 = c[2]; Value i_31612 = c[3]; Value G17_31613 = c[4]; Value X_31614 = c[5]; 
double n3_31615 = ((std::fabs(num(i_31612)) * 3.0) + 1.0);
if (less(({ const Value t61079[] = {Value(1.0)}; call(r_31611, undefined, t61079, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t61080 = P15_31610; ({ const Value t61081[] = {Value(0.0), Value(0.0), G17_31613, Value(2.0), ({ const Value t61083 = ({ const Value t61082[] = {K2_31609}; call(G.near6_2426, undefined, t61082, uint32_t(1)); }); ({ const Value t61084[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t61083, undefined, t61084, uint32_t(1)); }); })}; invoke(t61080, NM(107), SITE(38032), t61081, uint32_t(5)); }); });
(void)({ const Value t61085 = P15_31610; ({ const Value t61086[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G17_31613) - 0.1)), Value(2.5)}), listed({add(G17_31613, Value(0.2)), Value(2.0)})}), ({ const Value t61088 = ({ const Value t61087[] = {K2_31609}; call(G.near6_2426, undefined, t61087, uint32_t(1)); }); ({ const Value t61089[] = {element(G.TILE5_3254, 0.0)}; call(t61088, undefined, t61089, uint32_t(1)); }); })}; invoke(t61085, NM(260), SITE(38033), t61086, uint32_t(2)); }); });
(void)({ const Value t61090[] = {K2_31609, P15_31610, Value(4.0), Value(6.5), TX(2296), ({ const Value t61091[] = {Value(n3_31615), Value(6.0)}; call(G.mod2_3213, undefined, t61091, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3200, undefined, t61090, uint32_t(8)); });
(void)({ const Value t61092[] = {K2_31609, P15_31610, Value(9.6), Value(6.0), TX(2335), ({ const Value t61093[] = {Value((n3_31615 + 1.0)), Value(6.0)}; call(G.mod2_3213, undefined, t61093, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3200, undefined, t61092, uint32_t(8)); });
(void)({ const Value t61094 = P15_31610; ({ const Value t61095[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t61097 = ({ const Value t61096[] = {K2_31609}; call(G.near6_2426, undefined, t61096, uint32_t(1)); }); ({ const Value t61098[] = {element(G.WOOD4_3255, 1.0)}; call(t61097, undefined, t61098, uint32_t(1)); }); })}; invoke(t61094, NM(107), SITE(38034), t61095, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t61099[] = {Value(1.0)}; call(r_31611, undefined, t61099, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3664(K2_31609, P15_31610, 0.4, (num(G17_31613) - 0.8), n3_31615, X_31614);
}
} else {
{
(void)f3658(K2_31609, P15_31610, 0.0, (num(G17_31613) * 0.5), n3_31615, X_31614, undefined);
(void)({ double t61100 = (num(G17_31613) * 0.5); f3658(K2_31609, P15_31610, t61100, (num(G17_31613) * 0.5), (n3_31615 + 1.0), X_31614, undefined); });
}
}
}
return undefined;
}
// function 103678
Value w3762(const Call& c) { (void)c;     Value q2_32437 = c[0]; 
return Value((truthy(get(q2_32437, NM(1579), SITE(39122))) ? 1.0 : 0.0));
}
// banks 103768
Value f3783(Value sc_32582, Value L3_32583, Value out10_32584, double S03_32585, Value len2_32586, Value free4_32587) { Globals& G = *now_; 
if (!truthy(({ Value t63529 = G.PLOTS_3401; element(t63529, get(get(get(sc_32582, NM(4), SITE(39202)), NM(78), SITE(39203)), NM(49), SITE(39204))); }))) {
return undefined;
}
Value col_32588 = ({ const Value t63530 = sc_32582; ({ const Value t63531[] = {f766(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t63530, NM(296), SITE(39205), t63531, uint32_t(1)); }); }); Value low9_32589 = f766(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t63532(listed({Value((-1.0)), Value(1.0)})); t63532.next();) { Value side7_32590 = t63532.now();
{

{ double n3_32602 = 8.0;
for (; (n3_32602 <= 10.0); (n3_32602 = (n3_32602 + 1.0))) {
{
Value z0_32603 = ({ Value t63535 = ({ Value t63534 = G.Z4_3398; element(t63534, (n3_32602 + 1.0)); }); add(t63535, Value(((n3_32602 == 10.0) ? 4.0 : 0.0))); }); Value z1_32604 = ({ Value t63536 = G.Z4_3398; element(t63536, n3_32602); });
Value last4_32605 = null;
{ double X_32606 = (S03_32585 + 5.0);
for (; ({ double t63538 = X_32606; less(Value(t63538), add(Value(S03_32585), len2_32586), 0); }); (void)(X_32606 = (X_32606 + 10.0))) {
{
Value r_32607 = ({ double t63539 = X_32606; f3756(sc_32582, Value(t63539), Value(n3_32602), side7_32590); });
if ((!truthy(r_32607) || !truthy(({ const Value t63540[] = {Value(X_32606), Value(4.0)}; call(free4_32587, undefined, t63540, uint32_t(2)); })))) {
{
(void)(last4_32605 = null);
continue;
}
}
{
Value a2_32608 = f3784(Value((X_32606 - 5.0)), z1_32604, sc_32582, out10_32584, side7_32590); Value b_32609 = f3784(Value((X_32606 + 5.0)), z1_32604, sc_32582, out10_32584, side7_32590);
if (truthy(({ const Value t63543 = ({ const Value t63541 = a2_32608; !truthy(t63541) ? t63541 : b_32609; }); !truthy(t63543) ? t63543 : Value((std::fabs(({ Value t63542 = get(a2_32608, NM(197), SITE(39206)); (num(t63542) - num(get(b_32609, NM(197), SITE(39207)))); })) < 3.0)); }))) {
{
(void)({ const Value t63544 = L3_32583; ({ const Value t63545[] = {({ const Value t63546 = a2_32608; ({ const Value t63547[] = {Value((num(get(a2_32608, NM(197), SITE(39208))) - 0.1)), Value((-0.5))}; invoke(t63546, NM(231), SITE(39209), t63547, uint32_t(2)); }); }), ({ const Value t63548 = b_32609; ({ const Value t63549[] = {Value((num(get(b_32609, NM(197), SITE(39210))) - 0.1)), Value((-0.5))}; invoke(t63548, NM(231), SITE(39211), t63549, uint32_t(2)); }); }), ({ const Value t63550 = b_32609; ({ const Value t63551[] = {add(get(b_32609, NM(197), SITE(39212)), Value(0.34)), Value(0.0)}; invoke(t63550, NM(231), SITE(39213), t63551, uint32_t(2)); }); }), ({ const Value t63552 = a2_32608; ({ const Value t63553[] = {add(get(a2_32608, NM(197), SITE(39214)), Value(0.34)), Value(0.0)}; invoke(t63552, NM(231), SITE(39215), t63553, uint32_t(2)); }); }), col_32588, Value(0.0)}; invoke(t63544, NM(1650), SITE(39216), t63545, uint32_t(6)); }); });
(void)({ const Value t63554 = L3_32583; ({ const Value t63555[] = {({ const Value t63556 = a2_32608; ({ const Value t63557[] = {add(get(a2_32608, NM(197), SITE(39217)), Value(0.34)), Value(0.0)}; invoke(t63556, NM(231), SITE(39218), t63557, uint32_t(2)); }); }), ({ const Value t63558 = b_32609; ({ const Value t63559[] = {add(get(b_32609, NM(197), SITE(39219)), Value(0.34)), Value(0.0)}; invoke(t63558, NM(231), SITE(39220), t63559, uint32_t(2)); }); }), ({ const Value t63560 = b_32609; ({ const Value t63561[] = {Value((num(get(b_32609, NM(197), SITE(39221))) - 0.1)), Value(0.5)}; invoke(t63560, NM(231), SITE(39222), t63561, uint32_t(2)); }); }), ({ const Value t63562 = a2_32608; ({ const Value t63563[] = {Value((num(get(a2_32608, NM(197), SITE(39223))) - 0.1)), Value(0.5)}; invoke(t63562, NM(231), SITE(39224), t63563, uint32_t(2)); }); }), low9_32589, Value(0.0)}; invoke(t63554, NM(1650), SITE(39225), t63555, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_32605, null) && ({ Value t63564 = last4_32605; !equal(t63564, element(r_32607, 2.0)); }))) {
{
Value G17_32610 = element(r_32607, 2.0); double M7_32611 = 3.0;
{ double j_32612 = 0.0;
for (; (j_32612 < M7_32611); (j_32612 = (j_32612 + 1.0))) {
{
Value za_32613 = ({ const Value t63566[] = {z0_32603, z1_32604, Value((j_32612 / M7_32611))}; call(G.mix3_225, undefined, t63566, uint32_t(3)); }); Value zb_32614 = ({ const Value t63567[] = {z0_32603, z1_32604, Value(((j_32612 + 1.0) / M7_32611))}; call(G.mix3_225, undefined, t63567, uint32_t(3)); }); Value a2_32615 = f3784(Value((num(G17_32610) - 0.5)), za_32613, sc_32582, out10_32584, side7_32590); Value a22_32616 = f3784(add(G17_32610, Value(0.5)), za_32613, sc_32582, out10_32584, side7_32590); Value b_32617 = f3784(Value((num(G17_32610) - 0.5)), zb_32614, sc_32582, out10_32584, side7_32590); Value b2_32618 = f3784(add(G17_32610, Value(0.5)), zb_32614, sc_32582, out10_32584, side7_32590);
if (((((!truthy(a2_32615) || !truthy(b_32617)) || !truthy(a22_32616)) || !truthy(b2_32618)) || (std::fabs(({ Value t63568 = get(a2_32615, NM(197), SITE(39226)); (num(t63568) - num(get(b_32617, NM(197), SITE(39227)))); })) > 4.0))) {
continue;
}
(void)({ const Value t63569 = L3_32583; ({ const Value t63570[] = {({ const Value t63571 = a2_32615; ({ const Value t63572[] = {add(get(a2_32615, NM(197), SITE(39228)), Value(0.3)), Value(0.0)}; invoke(t63571, NM(231), SITE(39229), t63572, uint32_t(2)); }); }), ({ const Value t63573 = a22_32616; ({ const Value t63574[] = {add(get(a2_32615, NM(197), SITE(39230)), Value(0.3)), Value(0.0)}; invoke(t63573, NM(231), SITE(39231), t63574, uint32_t(2)); }); }), ({ const Value t63575 = b2_32618; ({ const Value t63576[] = {add(get(b_32617, NM(197), SITE(39232)), Value(0.3)), Value(0.0)}; invoke(t63575, NM(231), SITE(39233), t63576, uint32_t(2)); }); }), ({ const Value t63577 = b_32617; ({ const Value t63578[] = {add(get(b_32617, NM(197), SITE(39234)), Value(0.3)), Value(0.0)}; invoke(t63577, NM(231), SITE(39235), t63578, uint32_t(2)); }); }), col_32588, Value(0.0)}; invoke(t63569, NM(1650), SITE(39236), t63570, uint32_t(6)); }); });
Value u_32619 = f3784(Value((num(G17_32610) - 0.5)), za_32613, sc_32582, out10_32584, side7_32590); Value v_32620 = f3784(Value((num(G17_32610) - 0.5)), zb_32614, sc_32582, out10_32584, side7_32590);
(void)({ const Value t63579 = L3_32583; ({ const Value t63580[] = {({ const Value t63581 = u_32619; ({ const Value t63582[] = {Value((num(get(a2_32615, NM(197), SITE(39237))) - 0.1)), Value(0.0)}; invoke(t63581, NM(231), SITE(39238), t63582, uint32_t(2)); }); }), ({ const Value t63583 = u_32619; ({ const Value t63584[] = {add(get(a2_32615, NM(197), SITE(39239)), Value(0.3)), Value(0.0)}; invoke(t63583, NM(231), SITE(39240), t63584, uint32_t(2)); }); }), ({ const Value t63585 = v_32620; ({ const Value t63586[] = {add(get(b_32617, NM(197), SITE(39241)), Value(0.3)), Value(0.0)}; invoke(t63585, NM(231), SITE(39242), t63586, uint32_t(2)); }); }), ({ const Value t63587 = v_32620; ({ const Value t63588[] = {Value((num(get(b_32617, NM(197), SITE(39243))) - 0.1)), Value(0.0)}; invoke(t63587, NM(231), SITE(39244), t63588, uint32_t(2)); }); }), low9_32589, Value(0.0)}; invoke(t63579, NM(1650), SITE(39245), t63580, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_32605 = element(r_32607, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// function 103938
Value w3800(const Call& c) { (void)c;   const Value C6_32751 = c.fn->held_()[0];  Value v_32772 = c[0]; Value i_32773 = c[1]; 
return Value((({ double t63814 = (0.74 * num(v_32772)); (t63814 + (0.26 * num(element(get(C6_32751, NM(154), SITE(39349)), i_32773)))); }) * 0.92));
}
// function 104555
Value w3900(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33565 = c[0]; 
return ({ const Value t65207 = get(e_33565, NM(1016), SITE(40350)); Value t65206 = get(t65207, NM(549), SITE(40348)); if (t65206.none()) { t65206 = ({ const Value t65208[] = {({ const Value t65209 = sc_33548; ({ const Value t65210[] = {({ const Value t65211[] = {get(get(e_33565, NM(1016), SITE(40351)), NM(154), SITE(40352)), get(get(e_33565, NM(1016), SITE(40353)), NM(354), SITE(40354)), Value(0.42)}; call(G.mixc6_3449, undefined, t65211, uint32_t(3)); }), Value(0.9)}; invoke(t65209, NM(296), SITE(40355), t65210, uint32_t(2)); }); }), get(get(e_33565, NM(1016), SITE(40356)), NM(576), SITE(40357))}; call(G.dim3_3450, undefined, t65208, uint32_t(2)); }); set(t65207, NM(549), t65206, SITE(40349)); } t65206; });
}
// function 105438
Value w4006(const Call& c) { (void)c;   const Value lo_34107 = c.fn->held_()[0];  Value p2_34136 = c[0]; 
return Value((f3997(p2_34136) + 0.45));
}
// lit7 106053
Value f4034(Value c2_34395, Value tint4_34358) { 
return listed({Value(({ Value t66889 = element(c2_34395, 0.0); (num(t66889) * num(element(tint4_34358, 0.0))); })), Value(({ Value t66890 = element(c2_34395, 1.0); (num(t66890) * num(element(tint4_34358, 1.0))); })), Value(({ Value t66891 = element(c2_34395, 2.0); (num(t66891) * num(element(tint4_34358, 2.0))); }))});
}
// find 108836
Value f4133(Value w_35166, Value from3_35167, Value site_35168) { 

Value s2_35170 = from3_35167;
for (Walk t67643(({ const Value t67644 = get(site_35168, NM(393), SITE(41648)); truthy(t67644) ? t67644 : Value(array()); })); t67643.next();) { Value r_35174 = t67643.now();
{
if (!truthy(({ Value t67646; t67646 = ({ const Value t67647 = get(get(w_35166, NM(78), SITE(41649)), NM(408), SITE(41650)); if (t67647.none()) goto L67645; element(t67647, r_35174); }); L67645: t67646; }))) {
continue;
}
bool now4_35175 = (equal(get(({ const Value t67648 = w_35166; ({ const Value t67649[] = {from3_35167, Value(12.0)}; invoke(t67648, NM(53), SITE(41651), t67649, uint32_t(2)); }); }), NM(393), SITE(41652)), r_35174) && equal(get(({ const Value t67650 = w_35166; ({ const Value t67651[] = {add(from3_35167, Value(1500.0)), Value(12.0)}; invoke(t67650, NM(53), SITE(41653), t67651, uint32_t(2)); }); }), NM(393), SITE(41654)), r_35174)); Value q2_35176 = (now4_35175 ? from3_35167 : ({ Value t67653; t67653 = ({ const Value t67654 = w_35166; const Value t67655 = get(t67654, NM(418), SITE(41655)); if (t67655.none()) goto L67652; ({ const Value t67656[] = {r_35174, from3_35167}; call(t67655, t67654, t67656, uint32_t(2)); }); }); L67652: t67653; }));
if (((equal(q2_35176, null) || equal(q2_35176, ({ 0.0; undefined; }))) || ((num(q2_35176) - num(from3_35167)) > 2500000.0))) {
continue;
}
(void)(s2_35170 = (now4_35175 ? from3_35167 : add(q2_35176, Value(2700.0))));
break;
}
}
{ double i_35177 = 0.0;
for (; ((i_35177 < 60.0) && !f4134(s2_35170, w_35166)); (i_35177 = (i_35177 + 1.0))) {
(void)(s2_35170 = add(s2_35170, Value(250.0)));
} }
return s2_35170;
}
// temples 109140
Value f4174(Value sc_35441, Value L3_35442, double S03_35443, Value len2_35444, Value line8_35445, Value at15_35446) { Globals& G = *now_; 
Value w_35447 = get(sc_35441, NM(4), SITE(41842)); Value sd_35448 = get(w_35447, NM(131), SITE(41843)); Value snow2_35449 = get(sc_35441, NM(347), SITE(41844));
for (Walk t68003(listed({Value((-1.0)), Value(1.0)})); t68003.next();) { Value side7_35450 = t68003.now();
{ double i_35451 = std::floor(({ double t68005 = (S03_35443 - G.CELL14_3621); (t68005 / G.CELL14_3621); }));
for (; ({ double t68007 = ({ double t68006 = i_35451; (t68006 * G.CELL14_3621); }); less(Value(t68007), add(Value(S03_35443), len2_35444), 0); }); (i_35451 = (i_35451 + 1.0))) {
{
double n3_35452 = ({ double t68008 = i_35451; (t68008 + (less(side7_35450, Value(0.0), 1) ? 40009.0 : 0.0)); }); double X_35454 = ({ double t68010 = ({ double t68009 = (i_35451 + 0.1); (t68009 + (0.8 * num(f4175(1.0, undefined, sd_35448, n3_35452)))); }); (t68010 * G.CELL14_3621); });
if (((((X_35454 < S03_35443) || less(Value(X_35454), add(Value(S03_35443), len2_35444), 3)) || less(f4175(0.0, undefined, sd_35448, n3_35452), Value(0.66), 1)) || less(({ const Value t68011[] = {w_35447, Value(X_35454)}; call(G.rimAt_3628, undefined, t68011, uint32_t(2)); }), Value(0.9), 0))) {
continue;
}
Value p_35455 = ({ const Value t68012[] = {Value(X_35454)}; call(line8_35445, undefined, t68012, uint32_t(1)); }); double o_35456 = (640.0 + (230.0 * num(f4175(2.0, undefined, sd_35448, n3_35452)))); double v_35457 = std::fabs(num(({ const Value t68013[] = {p_35455, Value((num(side7_35450) * o_35456))}; call(G.bow2_3389, undefined, t68013, uint32_t(2)); }))); double k_35458 = ((0.17 * v_35457) / 760.0); Value q__35459 = ({ Value t68018 = ({ Value t68015 = ({ Value t68014 = get(p_35455, NM(7), SITE(41845)); add(t68014, Value(((num(get(p_35455, NM(154), SITE(41846))) * num(side7_35450)) * v_35457))); }); add(t68015, get(sc_35441, NM(1757), SITE(41847))); }); f4166(sc_35441, t68018, ({ Value t68017 = ({ Value t68016 = get(p_35455, NM(133), SITE(41848)); add(t68016, Value(((num(get(p_35455, NM(140), SITE(41849))) * num(side7_35450)) * v_35457))); }); add(t68017, get(sc_35441, NM(1758), SITE(41850))); }), Value(X_35454), v_35457); }); Value H6_35460 = get(q__35459, NM(197), SITE(41851));
if (less(get(q__35459, NM(152), SITE(41852)), Value(0.9), 0)) {
continue;
}
bool pale2_35461 = less(f4175(3.0, undefined, sd_35448, n3_35452), Value(0.5), 0); double first3_35462 = (pale2_35461 ? 0.0 : 3.0); double top3_35463 = (pale2_35461 ? (2200.0 - (60.0 * num(f4175(4.0, undefined, sd_35448, n3_35452)))) : (1960.0 - (70.0 * num(f4175(4.0, undefined, sd_35448, n3_35452))))); double wide4_35464 = ((pale2_35461 ? 26.0 : 60.0) + (50.0 * num(f4175(5.0, undefined, sd_35448, n3_35452)))); double long5_35465 = (1.0 + (0.9 * num(f4175(6.0, undefined, sd_35448, n3_35452)))); double size2_35466 = (v_35457 / 760.0); double turn5_35467 = (num(f4175(7.0, undefined, sd_35448, n3_35452)) * 3.14); Value rings4_35468 = Value(array());
{ Box* j_35471 = box(Value(first3_35462));
for (bool t68019 = false;; t68019 = true) { if (t68019) { j_35471 = box(j_35471->v); (j_35471->v = Value((num(j_35471->v) + 1.0)));
 } if (!({ Value t68020 = j_35471->v; less(t68020, lengthOf(G.BEDS_3624, SITE(41853)), 0); })) break;
{
double h4_35472 = (equal(j_35471->v, Value(first3_35462)) ? top3_35463 : ({ double t68022 = (top3_35463 - (8.0 * (num(j_35471->v) - first3_35462))); Jmin(t68022, num(element(({ Value t68021 = G.BEDS_3624; element(t68021, j_35471->v); }), 0.0))); })); double out10_35473 = (wide4_35464 + (({ Value t68024 = element(({ Value t68023 = G.BEDS_3624; element(t68023, j_35471->v); }), 1.0); (num(t68024) - num(element(element(G.BEDS_3624, first3_35462), 1.0))); }) * 0.62));
(void)({ const Value t68025 = rings4_35468; ({ const Value t68026[] = {({ const Value t68027 = global(NM(169), SITE(41854)); ({ const Value t68028[] = {made(SHAPE(12), {Value(G.SIDES2_3622)}), Value(function(w4176, "", 2, {Value(out10_35473), Value(size2_35466), Value(long5_35465), H6_35460, Value(h4_35472), Value(k_35458), Value(turn5_35467), at15_35446, p_35455, side7_35450, Value(o_35456), sc_35441, Value(n3_35452), Value(reinterpret_cast<uint64_t>(j_35471), 0), sd_35448}, 2))}; invoke(t68027, NM(125), SITE(41855), t68028, uint32_t(2)); }); })}; invoke(t68025, NM(2), SITE(41856), t68026, uint32_t(1)); }); });
}
} }
{ double j_35484 = 0.0;
for (; ({ double t68030 = (j_35484 + 1.0); less(Value(t68030), lengthOf(rings4_35468, SITE(41857)), 0); }); (j_35484 = (j_35484 + 1.0))) {
{ double c2_35485 = 0.0;
for (; ({ double t68032 = c2_35485; (t68032 < G.SIDES2_3622); }); (c2_35485 = (c2_35485 + 1.0))) {
{
double e_35486 = ({ double t68033 = (c2_35485 + 1.0); Jmod(t68033, G.SIDES2_3622); }); double flat11_35487 = double(i32((j_35484 + first3_35462)) & i32(1.0)); Value q2_35488 = listed({listed({Value(j_35484), Value(c2_35485), Value(0.0)}), listed({Value(j_35484), Value(e_35486), Value(1.0)}), listed({Value((j_35484 + 1.0)), Value(e_35486), Value(1.0)}), listed({Value(j_35484), Value(c2_35485), Value(0.0)}), listed({Value((j_35484 + 1.0)), Value(e_35486), Value(1.0)}), listed({Value((j_35484 + 1.0)), Value(c2_35485), Value(0.0)})});
for (Walk t68034(q2_35488); t68034.next();) { const Value t68035 = listOf(t68034.now()); Value y_35489 = element(t68035, 0.0); Value x_35490 = element(t68035, 1.0); Value last4_35491 = element(t68035, 2.0);
{
Value g_35492 = element(element(rings4_35468, y_35489), x_35490); double s2_35493 = (0.76 + ({ double t68036 = (0.3 * num(get(g_35492, NM(147), SITE(41858)))); (t68036 / (std::fabs(num(get(g_35492, NM(147), SITE(41859)))) + 40.0)); }));
(void)({ const Value t68037 = L3_35442; ({ const Value t68038[] = {get(g_35492, NM(236), SITE(41860)), ({ const Value t68039[] = {sc_35441, Value((s2_35493 * num(get(g_35492, NM(121), SITE(41861))))), Value((truthy(flat11_35487) ? 0.8 : 0.15))}; call(G.grey_3630, undefined, t68039, uint32_t(3)); }), Value(6.0), (truthy(({ const Value t68040 = last4_35491; !truthy(t68040) ? t68040 : Value((e_35486 == 0.0)); })) ? add(get(g_35492, NM(4), SITE(41862)), Value(565.0)) : get(g_35492, NM(4), SITE(41863))), get(g_35492, NM(182), SITE(41864)), G.WHITE27_3631, Value((less(snow2_35449, Value(0.02), 1) ? (1.0 - (num(snow2_35449) * (truthy(flat11_35487) ? 0.62 : 0.2))) : 1.0))}; invoke(t68037, NM(466), SITE(41865), t68038, uint32_t(7)); }); });
}
}
}
} }
} }
}
} }
}
return undefined;
}
// bf 111640
double f4252(Value y_36107, Box* B13_36079, Value o_36094, Value r4_36088, Value rise_36095, Value back5_36096) { Globals& G = *now_; 
return ({ double t69618 = (num(B13_36079->v) - num(o_36094)); (t69618 + (num(({ const Value t69617[] = {Value(((num(y_36107) - num(get(r4_36088, NM(239), SITE(43221)))) / num(rise_36095)))}; call(G.clamp4_224, undefined, t69617, uint32_t(1)); })) * num(back5_36096))); });
}
Value w4252(const Call& c) { (void)c; Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_36094 = c.fn->held_()[1]; const Value r4_36088 = c.fn->held_()[2]; const Value rise_36095 = c.fn->held_()[3]; const Value back5_36096 = c.fn->held_()[4]; return Value(f4252(c[0], B13_36079, o_36094, r4_36088, rise_36095, back5_36096)); }
// hull32 111666
Value w4261(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_36067 = c.fn->held_()[2]; Box* col_36078 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_36057 = c.fn->held_()[4]; Box* ex_36074 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_36075 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V4_36049 = c.fn->held_()[7]; Box* at15_36073 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_36140 = 12.0; Value z_36141 = add(B13_36079->v, Value((num(D10_36080->v) / 2.0))); Value xs_36143 = ({ const Value t69623 = global(NM(169), SITE(43231)); ({ const Value t69624[] = {made(SHAPE(12), {Value((N8_36140 + 1.0))}), Value(function(w4263, "", 2, {s2_36067, Value(N8_36140)}, 2))}; invoke(t69623, NM(125), SITE(43232), t69624, uint32_t(2)); }); });
{ double i_36149 = 0.0;
for (; (i_36149 < N8_36140); (i_36149 = (i_36149 + 1.0))) {
{
Value a2_36150 = element(xs_36143, i_36149); Value b_36151 = element(xs_36143, (i_36149 + 1.0)); double ha_36152 = f4262(a2_36150, s2_36067, D10_36080); double hb_36153 = f4262(b_36151, s2_36067, D10_36080); double g_36154 = Jhypot((num(b_36151) - num(a2_36150)), (hb_36153 - ha_36152)); double nx_36155 = ((ha_36152 - hb_36153) / g_36154); double nz_36156 = ((num(b_36151) - num(a2_36150)) / g_36154);
for (Walk t69626(({ const Value t69627[] = {get(s2_36067, NM(236), SITE(43233))}; call(G.pieces2_3711, undefined, t69627, uint32_t(1)); })); t69626.next();) { Value p2_36159 = t69626.now();
{
Value q2_36160 = ({ const Value t69628[] = {p2_36159, listed({a2_36150, Value(0.0)}), listed({a2_36150, Value(1.0)}), Value((-1.0))}; call(G.half_3709, undefined, t69628, uint32_t(4)); });
(void)(q2_36160 = ({ const Value t69630 = q2_36160; !truthy(t69630) ? t69630 : ({ const Value t69629[] = {q2_36160, listed({b_36151, Value(0.0)}), listed({b_36151, Value(1.0)}), Value(1.0)}; call(G.half_3709, undefined, t69629, uint32_t(4)); }); }));
if (!truthy(q2_36160)) {
continue;
}

(void)({ Value t69633 = ({ const Value t69631 = q2_36160; ({ const Value t69632[] = {Value(function(w4265, "", 1, {z_36141, Value(ha_36152), Value(hb_36153), a2_36150, b_36151}, 2))}; invoke(t69631, NM(16), SITE(43234), t69632, uint32_t(1)); }); }); double t69634 = G.SKIN7_3715; f4283(t69633, t69634, col_36078->v, f4280(Value(nx_36155), 0.0, (-nz_36156), ex_36074, eb_36075), U2_36057, undefined, V4_36049, at15_36073); });
(void)({ Value t69637 = ({ const Value t69635 = q2_36160; ({ const Value t69636[] = {Value(function(w4266, "", 1, {z_36141, Value(ha_36152), Value(hb_36153), a2_36150, b_36151}, 2))}; invoke(t69635, NM(16), SITE(43235), t69636, uint32_t(1)); }); }); double t69638 = G.SKIN7_3715; f4283(t69637, t69638, col_36078->v, f4280(Value(nx_36155), 0.0, nz_36156, ex_36074, eb_36075), U2_36057, undefined, V4_36049, at15_36073); });
}
}
Value ya_36157 = element(({ const Value t69640 = ({ const Value t69639[] = {get(s2_36067, NM(236), SITE(43236)), add(a2_36150, Value(0.01))}; call(G.span22_3694, undefined, t69639, uint32_t(2)); }); truthy(t69640) ? t69640 : listed({Value(0.0), get(s2_36067, NM(240), SITE(43237))}); }), 1.0); Value yb_36158 = element(({ const Value t69642 = ({ const Value t69641[] = {get(s2_36067, NM(236), SITE(43238)), Value((num(b_36151) - 0.01))}; call(G.span22_3694, undefined, t69641, uint32_t(2)); }); truthy(t69642) ? t69642 : listed({Value(0.0), get(s2_36067, NM(240), SITE(43239))}); }), 1.0);
(void)({ Value t69644 = listed({listed({a2_36150, ya_36157, Value((num(z_36141) - ha_36152))}), listed({b_36151, yb_36158, Value((num(z_36141) - hb_36153))}), listed({b_36151, yb_36158, add(z_36141, Value(hb_36153))}), listed({a2_36150, ya_36157, add(z_36141, Value(ha_36152))})}); double t69645 = G.PLAIN5_3718; Value t69646 = ({ const Value t69643[] = {col_36078->v, Value(0.8)}; call(G.dark3_3721, undefined, t69643, uint32_t(2)); }); f4283(t69644, t69645, t69646, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V4_36049, at15_36073); });
}
} }
Value p_36144 = ({ const Value t69647[] = {get(s2_36067, NM(236), SITE(43240))}; call(G.ccw_3707, undefined, t69647, uint32_t(1)); });
{ double i_36165 = 0.0;
for (; ({ double t69649 = i_36165; less(Value(t69649), lengthOf(p_36144, SITE(43241)), 0); }); (i_36165 = (i_36165 + 1.0))) {
{
Value a2_36166 = element(p_36144, i_36165); Value b_36167 = element(p_36144, ({ double t69650 = (i_36165 + 1.0); Jmod(t69650, num(lengthOf(p_36144, SITE(43242)))); })); double g_36168 = ({ double t69653 = ({ Value t69651 = element(b_36167, 0.0); (num(t69651) - num(element(a2_36166, 0.0))); }); Jhypot(t69653, ({ Value t69652 = element(b_36167, 1.0); (num(t69652) - num(element(a2_36166, 1.0))); })); }); double nx_36169 = ({ double t69656 = ({ Value t69654 = element(b_36167, 1.0); (num(t69654) - num(element(a2_36166, 1.0))); }); (t69656 / ({ const double t69655 = g_36168; truthy(t69655) ? t69655 : 1.0; })); });
if (((g_36168 < 0.1) || less(({ const Value t69657[] = {Value(nx_36169)}; call(G.abs10_3691, undefined, t69657, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_36170 = f4262(element(a2_36166, 0.0), s2_36067, D10_36080); double v_36171 = f4262(element(b_36167, 0.0), s2_36067, D10_36080);
(void)({ Value t69660 = listed({listed({element(a2_36166, 0.0), element(a2_36166, 1.0), Value((num(z_36141) - w_36170))}), listed({element(a2_36166, 0.0), element(a2_36166, 1.0), add(z_36141, Value(w_36170))}), listed({element(b_36167, 0.0), element(b_36167, 1.0), add(z_36141, Value(v_36171))}), listed({element(b_36167, 0.0), element(b_36167, 1.0), Value((num(z_36141) - v_36171))})}); double t69661 = G.PLAIN5_3718; Value t69662 = ({ const Value t69658[] = {col_36078->v, Value(0.9)}; call(G.dark3_3721, undefined, t69658, uint32_t(2)); }); f4283(t69660, t69661, t69662, f4280(Value(nx_36169), (({ Value t69659 = element(a2_36166, 0.0); (num(t69659) - num(element(b_36167, 0.0))); }) / g_36168), 0.0, ex_36074, eb_36075), undefined, undefined, V4_36049, at15_36073); });
}
} }
return undefined;
}
// deep4 112307
double f4379(Value s2_36799, Value off3_36767, Value sg_36771, Value sc_36763, Value M7_36772, Value cols2_36773, Value out10_36765) { 
double v_36800 = 1000000000.0;
for (Walk t70409(listed({get(s2_36799, NM(237), SITE(43843)), Value((num(({ Value t70410 = get(s2_36799, NM(237), SITE(43844)); add(t70410, get(s2_36799, NM(238), SITE(43845))); })) / 2.0)), get(s2_36799, NM(238), SITE(43846))})); t70409.next();) { Value x_36801 = t70409.now();
for (Walk t70411(listed({get(s2_36799, NM(121), SITE(43847)), ({ Value t70412 = get(s2_36799, NM(121), SITE(43848)); add(t70412, Value((num(get(s2_36799, NM(887), SITE(43849))) / 2.0))); }), ({ Value t70413 = get(s2_36799, NM(121), SITE(43850)); add(t70413, get(s2_36799, NM(887), SITE(43851))); })})); t70411.next();) { Value b_36802 = t70411.now();
{
Value p_36803 = f4375(x_36801, cols2_36773, sc_36763, M7_36772, sg_36771, out10_36765); double o_36804 = std::fabs(num(({ Value t70415 = ({ const Value t70414[] = {p_36803}; call(off3_36767, undefined, t70414, uint32_t(1)); }); add(t70415, Value((num(sg_36771) * num(b_36802)))); }))); Value e_36805 = (less(sg_36771, Value(0.0), 0) ? get(p_36803, NM(1688), SITE(43852)) : get(p_36803, NM(1689), SITE(43853)));
(void)(v_36800 = ({ double t70418 = v_36800; Jmin(t70418, num((less(Value(o_36804), add(e_36805, Value(0.3)), 0) ? get(p_36803, NM(215), SITE(43854)) : ({ const Value t70416 = sc_36763; ({ const Value t70417[] = {p_36803, sg_36771, Value(o_36804), Value((num(M7_36772) - (num(sg_36771) * num(x_36801))))}; invoke(t70416, NM(1194), SITE(43855), t70417, uint32_t(4)); }); })))); }));
}
}
}
return v_36800;
}
// at 112322
Value w4382(const Call& c) { (void)c;   const Value at15_36775 = c.fn->held_()[0]; const Value y02_36809 = c.fn->held_()[1]; const Value out10_36765 = c.fn->held_()[2]; const Value off3_36767 = c.fn->held_()[3]; const Value sg_36771 = c.fn->held_()[4]; const Value cols2_36773 = c.fn->held_()[5]; const Value sc_36763 = c.fn->held_()[6]; const Value M7_36772 = c.fn->held_()[7];  Value x_36812 = c[0]; Value y_36813 = c[1]; Value b_36814 = c[2]; 
Value q2_36815 = f4376(x_36812, b_36814, off3_36767, sg_36771, cols2_36773, sc_36763, M7_36772, out10_36765);
return listed({element(q2_36815, 0.0), add(Value((num(y02_36809) - num(get(out10_36765, NM(8), SITE(43872))))), y_36813), element(q2_36815, 1.0)});
}
// w 112417
Value f4401(Value x_36934, Value P15_36901, Value mid5_36922, Value b_36921, Box* x02_36917, Box* x12_36919, Value g_36925) { 
if (truthy(({ const Value t70571 = get(P15_36901, NM(853), SITE(44009)); !truthy(t70571) ? t70571 : Value(equal(mid5_36922, null)); }))) {
return ({ const Value t70572 = P15_36901; ({ const Value t70573[] = {x_36934, b_36921}; invoke(t70572, NM(853), SITE(44010), t70573, uint32_t(2)); }); });
}
Value m3_36935 = ({ const Value t70575 = mid5_36922; !t70575.none() ? t70575 : Value((num(({ Value t70574 = x02_36917->v; add(t70574, x12_36919->v); })) / 2.0)); });
return listed({({ Value t70577 = element(g_36925, 0.0); add(t70577, Value(({ Value t70576 = element(get(P15_36901, NM(1776), SITE(44011)), 0.0); (num(t70576) * (num(x_36934) - num(m3_36935))); }))); }), ({ Value t70579 = element(g_36925, 2.0); add(t70579, Value(({ Value t70578 = element(get(P15_36901, NM(1776), SITE(44012)), 1.0); (num(t70578) * (num(x_36934) - num(m3_36935))); }))); })});
}
// function 113626
Value w4469(const Call& c) { (void)c;   const double h4_37316 = num(c.fn->held_()[0]); const Value q2_37315 = c.fn->held_()[1]; const Value out10_37244 = c.fn->held_()[2]; const Value cache2_37249 = c.fn->held_()[3]; const Value sc_37242 = c.fn->held_()[4]; const Value S03_37246 = c.fn->held_()[5];  const Value t71683 = listOf(c[0]); Value X_37317 = element(t71683, 0.0); Value o_37318 = element(t71683, 1.0); Value i_37319 = c[1]; 
return f4477(X_37317, o_37318, add(Value(h4_37316), ({ const Value t71687 = ({ Value t71685; t71685 = ({ const Value t71686 = get(q2_37315, NM(8), SITE(44648)); if (t71686.none()) goto L71684; element(t71686, i_37319); }); L71684: t71685; }); truthy(t71687) ? t71687 : Value(0.0); })), out10_37244, cache2_37249, sc_37242, S03_37246);
}
// function 113998
Value w4516(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_37679 = c.fn->held_()[0];   
Value t_37692 = ({ const Value t72214 = gl_37679; ({ const Value t72215[] = {Value(256.0), Value(256.0)}; invoke(t72214, NM(1344), SITE(45038), t72215, uint32_t(2)); }); });
(void)({ const Value t72216 = gl_37679; ({ const Value t72217[] = {t_37692, call(G.canopy2_3819, undefined, nullptr, uint32_t(0))}; invoke(t72216, NM(176), SITE(45039), t72217, uint32_t(2)); }); });
return t_37692;
}
// relit 114024
Value f4522(Value sc_37711) { Globals& G = *now_; 
Value st4_37712 = get(sc_37711, NM(146), SITE(45041)); Value c2_37713 = ({ const Value t72232 = st4_37712; Value t72231 = get(t72232, NM(1825), SITE(45042)); if (!truthy(t72231)) { t72231 = ({ const Value t72233 = global(NM(5), SITE(45044)); ({ const Value t72234[] = {TX(18)}; invoke(t72233, NM(39), SITE(45045), t72234, uint32_t(1)); }); }); set(t72232, NM(1825), t72231, SITE(45043)); } t72231; }); double x02_37714 = (G.W6_3821 * 0.575); double u_37715 = (G.H4_3822 / 46.0);
if (!truthy(get(st4_37712, NM(1826), SITE(45046)))) {
return undefined;
}
(void)({ const double t72235 = G.W6_3821; set(c2_37713, NM(27), Value(t72235), SITE(45047)); t72235; });
(void)({ const double t72236 = G.H4_3822; set(c2_37713, NM(40), Value(t72236), SITE(45048)); t72236; });
Value g_37718 = ({ const Value t72237 = c2_37713; ({ const Value t72238[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t72237, NM(41), SITE(45049), t72238, uint32_t(2)); }); });
Box* wood4_37719 = box(TX(2)); Box* steel_37720 = box(TX(2));
(void)({ const Value t72239 = st4_37712; ({ const Value t72240[] = {({ const Value t72242 = ({ const Value t72241 = get(st4_37712, NM(53), SITE(45050)); !t72241.none() ? t72241 : get(sc_37711, NM(123), SITE(45051)); }); !t72242.none() ? t72242 : Value(0.0); }), Value(function(w4525, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_37719), 0), Value(reinterpret_cast<uint64_t>(steel_37720), 0)}, 2))}; invoke(t72239, NM(1827), SITE(45052), t72240, uint32_t(2)); }); });
(void)({ const Value t72243 = wood4_37719->v; set(g_37718, NM(25), t72243, SITE(45053)); t72243; });
(void)({ const Value t72244 = g_37718; ({ const Value t72245[] = {Value(0.0), Value(((G.H4_3822 / 2.0) - 24.0)), Value((G.W6_3821 * 0.12)), Value(48.0)}; invoke(t72244, NM(44), SITE(45054), t72245, uint32_t(4)); }); });
(void)({ const Value t72246 = steel_37720->v; set(g_37718, NM(173), t72246, SITE(45055)); t72246; });
(void)({ const double t72247 = 2.0; set(g_37718, NM(177), Value(t72247), SITE(45056)); t72247; });
(void)({ const Value t72248 = g_37718; invoke(t72248, NM(174), SITE(45057), nullptr, uint32_t(0)); });
Value line8_37721 = Value(function(w4527, "line8", 0, {g_37718, Value(x02_37714), Value(u_37715)}, 2));
(void)({ const Value t72249[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_37721, undefined, t72249, uint32_t(5)); });
for (Walk t72250(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t72250.next();) { const Value t72251 = listOf(t72250.now()); Value y_37732 = element(t72251, 0.0); Value q2_37733 = element(t72251, 1.0);
{
(void)({ const Value t72252[] = {listed({Value((-num(q2_37733))), y_37732}), listed({q2_37733, y_37732})}; call(line8_37721, undefined, t72252, uint32_t(2)); });
(void)({ const Value t72253[] = {listed({Value((-num(q2_37733))), y_37732}), listed({Value(0.0), add(y_37732, Value(2.2))}), listed({q2_37733, y_37732})}; call(line8_37721, undefined, t72253, uint32_t(3)); });
}
}
{ double e_37734 = 0.0;
for (; (e_37734 < 4.0); (e_37734 = (e_37734 + 1.0))) {
{
double a2_37735 = (e_37734 * 7.4); double b_37736 = (a2_37735 + 7.4);
(void)({ const Value t72255[] = {listed({Value((-f4529(a2_37735))), Value(a2_37735)}), listed({Value(f4529(b_37736)), Value(b_37736)})}; call(line8_37721, undefined, t72255, uint32_t(2)); });
(void)({ const Value t72256[] = {listed({Value(f4529(a2_37735)), Value(a2_37735)}), listed({Value((-f4529(b_37736))), Value(b_37736)})}; call(line8_37721, undefined, t72256, uint32_t(2)); });
}
} }
(void)({ const Value t72257 = g_37718; invoke(t72257, NM(178), SITE(45058), nullptr, uint32_t(0)); });
(void)({ const Value t72258 = get(sc_37711, NM(327), SITE(45059)); ({ const Value t72259[] = {get(st4_37712, NM(1826), SITE(45060)), c2_37713}; invoke(t72258, NM(176), SITE(45061), t72259, uint32_t(2)); }); });
return undefined;
}
// clearOf 114207
Value w4546(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_37878 = c.fn->held_()[0];  Value X_37881 = c[0]; Value r_37882 = c[1]; 
return ({ const Value t72494[] = {list5_37878, X_37881, r_37882}; call(G.clear_341, undefined, t72494, uint32_t(3)); });
}
// paint 114299
Value w4563(const Call& c) { (void)c;   const Value i_37968 = c.fn->held_()[0]; Box* x_37967 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_37962 = c.fn->held_()[2];  Value K_37969 = c[0]; 
return f4208(K_37969, i_37968, ({ Value t72589 = x_37967->v; add(t72589, Value((num(W9_37962) / 2.0))); }));
}
// v 114332
double f4569(double b_38016, Value n3_38007, Value sd_37977, Value C6_37980, Value X_37994, double z_37986) { Globals& G = *now_; 
return ((b_38016 + (((b_38016 > 0.0) && less(Value(b_38016), n3_38007, 0)) ? (0.7 * num(({ const Value t72654[] = {add(sd_37977, get(C6_37980, NM(208), SITE(45325))), Value((1621.0 + b_38016)), Value(((num(X_37994) / 130.0) + z_37986))}; call(G.noise_229, undefined, t72654, uint32_t(3)); }))) : 0.0)) / num(n3_38007));
}
// function 114342
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_37977 = c.fn->held_()[0]; const Value l_37990 = c.fn->held_()[1]; const double i2_38038 = num(c.fn->held_()[2]); const double z_37986 = num(c.fn->held_()[3]);  Value v_38039 = c[0]; 
return Value((num(v_38039) * (1.0 + (0.1 * num(({ const Value t72667[] = {sd_37977, Value(1620.0), Value((num(get(element(l_37990, i2_38038), NM(77), SITE(45336))) / 33.0)), Value((z_37986 / 9.0))}; call(G.noise2_230, undefined, t72667, uint32_t(4)); }))))));
}
// fill 117325
Value f4625(double z0_38318, Value z1_38319, Value y_38320, double i_38321, Value D10_38284, Value high4_38267, Value S37_38266, Value A3_38268) { Globals& G = *now_; 
if (less(element(D10_38284, (i_38321 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_38322 = Jround(num(f4620(Value(z0_38318), A3_38268))); double b_38323 = Jround(num(f4620(z1_38319, A3_38268))); double row7_38324 = (num(({ const Value t73123[] = {Value(Jround(f4621(y_38320, A3_38268))), Value(0.0), Value((num(high4_38267) - 1.0))}; call(G.clamp4_224, undefined, t73123, uint32_t(3)); })) * num(S37_38266));
{ double x_38325 = Jmax(0.0, a2_38322);
for (; ({ double t73125 = x_38325; (t73125 <= Jmin((num(S37_38266) - 1.0), b_38323)); }); (x_38325 = (x_38325 + 1.0))) {
{
double q2_38326 = ((row7_38324 + x_38325) * 4.0);
(void)({ const Value t73126 = element(D10_38284, i_38321); put(D10_38284, Value(q2_38326), t73126); t73126; });
(void)({ const Value t73127 = element(D10_38284, (i_38321 + 1.0)); put(D10_38284, Value((q2_38326 + 1.0)), t73127); t73127; });
(void)({ const Value t73128 = element(D10_38284, (i_38321 + 2.0)); put(D10_38284, Value((q2_38326 + 2.0)), t73128); t73128; });
(void)({ const double t73129 = 255.0; put(D10_38284, Value((q2_38326 + 3.0)), Value(t73129)); t73129; });
}
} }
return undefined;
}
// tile 117662
Value f4685(double q2_38659, double r_38660, Value f3_38661, Value lit7_38662, Value n3_38663, double tw_38607, double sideY_38606, double th2_38608, Value c2_38610, Value E2_38591, Value body3_38592, Value cut3_38613, double kE_38609, Box* more7_38595, Value ink_38596, Value note2_38615, Value wheels2_38617, Value wheelsF_38618, Value pipes_38619) { Globals& G = *now_; 
double x_38664 = (q2_38659 * tw_38607); double y_38665 = (sideY_38606 + (r_38660 * th2_38608));
(void)({ const Value t74183 = c2_38610; invoke(t74183, NM(31), SITE(46197), nullptr, uint32_t(0)); });
(void)({ const Value t74184 = c2_38610; ({ const Value t74185[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74184, NM(1069), SITE(46198), t74185, uint32_t(6)); }); });
(void)({ const Value t74186 = c2_38610; invoke(t74186, NM(174), SITE(46199), nullptr, uint32_t(0)); });
(void)({ const Value t74187 = c2_38610; ({ const Value t74188[] = {Value(x_38664), Value(y_38665), Value(tw_38607), Value(th2_38608)}; invoke(t74187, NM(229), SITE(46200), t74188, uint32_t(4)); }); });
(void)({ const Value t74189 = c2_38610; invoke(t74189, NM(305), SITE(46201), nullptr, uint32_t(0)); });
if (!truthy(get(E2_38591, NM(667), SITE(46202)))) {
{
(void)({ const Value t74193 = ({ const Value t74190[] = {({ const Value t74191 = body3_38592; ({ const Value t74192[] = {Value(function(w4686, "", 1, {}, 2))}; invoke(t74191, NM(16), SITE(46203), t74192, uint32_t(1)); }); })}; call(G.css5_3914, undefined, t74190, uint32_t(1)); }); set(c2_38610, NM(25), t74193, SITE(46204)); t74193; });
if (!truthy(cut3_38613)) {
(void)({ const Value t74194 = c2_38610; ({ const Value t74195[] = {Value(x_38664), Value(y_38665), Value(tw_38607), Value(th2_38608)}; invoke(t74194, NM(44), SITE(46205), t74195, uint32_t(4)); }); });
} else {
{
(void)({ const Value t74196 = c2_38610; invoke(t74196, NM(174), SITE(46206), nullptr, uint32_t(0)); });
Value s2_38670 = get(E2_38591, NM(1841), SITE(46207)); Value l_38671 = ({ Arr* t74197 = array(2); t74197->push(listed({add(element(element(s2_38670, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_38670, 0.0), 1.0)) - 3.0))})); spread(t74197, ({ const Value t74198 = s2_38670; ({ const Value t74199[] = {Value(function(w4689, "", 2, {s2_38670}, 2))}; invoke(t74198, NM(16), SITE(46208), t74199, uint32_t(1)); }); })); Value{t74197}; });
(void)({ const Value t74200 = l_38671; ({ const Value t74201[] = {Value(function(w4690, "", 2, {c2_38610, Value(x_38664), Value(tw_38607), Value(kE_38609), Value(y_38665), Value(th2_38608)}, 2))}; invoke(t74200, NM(21), SITE(46209), t74201, uint32_t(1)); }); });
for (Walk t74202(({ const Value t74205 = ({ const Value t74204 = l_38671; invoke(t74204, NM(226), SITE(46210), nullptr, uint32_t(0)); }); invoke(t74205, NM(216), SITE(46211), nullptr, uint32_t(0)); })); t74202.next();) { const Value t74203 = listOf(t74202.now()); Value a2_38680 = element(t74203, 0.0); Value b_38681 = element(t74203, 1.0);
(void)({ const Value t74206 = c2_38610; ({ const Value t74207[] = {Value(f4687(Value((-num(a2_38680))), x_38664, tw_38607, kE_38609)), Value(f4688(b_38681, y_38665, th2_38608, kE_38609))}; invoke(t74206, NM(180), SITE(46212), t74207, uint32_t(2)); }); });
}
(void)({ const Value t74208 = c2_38610; invoke(t74208, NM(179), SITE(46213), nullptr, uint32_t(0)); });
(void)({ const Value t74209 = c2_38610; invoke(t74209, NM(176), SITE(46214), nullptr, uint32_t(0)); });
(void)({ const Value t74210 = c2_38610; invoke(t74210, NM(174), SITE(46215), nullptr, uint32_t(0)); });
(void)({ const Value t74211 = c2_38610; ({ const Value t74212[] = {Value(x_38664), Value(y_38665), Value(tw_38607), Value(th2_38608)}; invoke(t74211, NM(229), SITE(46216), t74212, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t74213 = c2_38610; ({ const Value t74214[] = {Value(kE_38609), Value(0.0), Value(0.0), Value((-kE_38609)), Value((x_38664 + (tw_38607 / 2.0))), Value(((y_38665 + th2_38608) - 2.0))}; invoke(t74213, NM(1069), SITE(46217), t74214, uint32_t(6)); }); });
Value P15_38666 = ({ const Value t74215[] = {c2_38610, ({ Obj* t74216 = object(7); copyInto(t74216, more7_38595->v); t74216->put(NM(6), body3_38592); t74216->put(NM(1086), ink_38596); t74216->put(NM(219), lit7_38662); t74216->put(NM(495), n3_38663); t74216->put(NM(1006), Value(1.0)); t74216->put(NM(563), Value((r_38660 == 0.0))); Value{t74216}; })}; construct(G.Pen3_3909, t74215, uint32_t(2)); });
if (truthy(n3_38663)) {
{
Value o_38682 = ({ const Value t74217 = get(P15_38666, NM(568), SITE(46218)); ({ const Value t74218[] = {P15_38666}; invoke(t74217, NM(1848), SITE(46219), t74218, uint32_t(1)); }); }); Value l_38683 = (equal(n3_38663, note2_38615) ? wheels2_38617 : wheelsF_38618);
(void)({ const Value t74219 = Value(function(w4691, "", 0, {l_38683, o_38682}, 2)); set(P15_38666, NM(568), t74219, SITE(46220)); t74219; });
if (equal(n3_38663, note2_38615)) {
{
Value t_38685 = ({ const Value t74220 = get(P15_38666, NM(772), SITE(46221)); ({ const Value t74221[] = {P15_38666}; invoke(t74220, NM(1848), SITE(46222), t74221, uint32_t(1)); }); });
(void)({ const Value t74222 = Value(function(w4692, "", 3, {pipes_38619, t_38685}, 2)); set(P15_38666, NM(772), t74222, SITE(46223)); t74222; });
}
}
}
}
(void)({ const Value t74223 = f3_38661; ({ const Value t74224[] = {E2_38591, P15_38666}; invoke(t74223, NM(241), SITE(46224), t74224, uint32_t(2)); }); });
(void)({ const Value t74225 = c2_38610; invoke(t74225, NM(38), SITE(46225), nullptr, uint32_t(0)); });
return undefined;
}
// card4 117862
Value f4713(double z_38821, double r_38822, double dir_38823, double X_38817, double Y_38818, Value put7_38643, Value V4_38642, Value len2_38603, double tw_38607, double kE_38609, double S37_38597, double sideY_38606, double th2_38608, double TT_38599) { 
Value a2_38824 = listed({Value((-X_38817)), Value(0.0), Value(z_38821)}); Value b_38825 = listed({Value(X_38817), Value(0.0), Value(z_38821)}); Value d_38826 = listed({Value(X_38817), Value(Y_38818), Value(z_38821)}); Value e_38827 = listed({Value((-X_38817)), Value(Y_38818), Value(z_38821)}); double m3_38828 = (truthy(r_38822) ? 2.0 : 1.0); Value n3_38830 = listed({Value(0.0), Value(0.0), Value(((dir_38823 > 0.0) ? (-1.0) : 1.0))});
for (Walk t74313(listed({a2_38824, b_38825, d_38826, a2_38824, d_38826, e_38827})); t74313.next();) { Value p_38832 = t74313.now();
(void)f4712(p_38832, f4714(p_38832, dir_38823, r_38822, tw_38607, kE_38609, S37_38597, sideY_38606, th2_38608, TT_38599), Value(6.0), Value(m3_38828), n3_38830, V4_38642, len2_38603);
}
return undefined;
}
// function 118142
Value w4788(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39174 = c.fn->held_()[0]; const double X_39171 = num(c.fn->held_()[1]); const Value w0_39172 = c.fn->held_()[2]; const Value p_39169 = c.fn->held_()[3]; const Value w1_39173 = c.fn->held_()[4];  const Value t74674 = listOf(c[0]); Value z_39193 = element(t74674, 0.0); Value t_39194 = element(t74674, 1.0); Value i_39195 = c[1]; 
Value u_39196 = element(l_39174, Jmax(0.0, (num(i_39195) - 1.0))); Value v_39197 = element(l_39174, ({ double t74675 = (num(lengthOf(l_39174, SITE(46422))) - 1.0); Jmin(t74675, num(add(i_39195, Value(1.0)))); })); double k_39198 = ({ double t74678 = ({ Value t74676 = element(v_39197, 1.0); (num(t74676) - num(element(u_39196, 1.0))); }); (t74678 / Jmax(0.1, ({ Value t74677 = element(v_39197, 0.0); (num(t74677) - num(element(u_39196, 0.0))); }))); }); Value o_39199 = listed({listed({listed({add(Value(X_39171), w0_39172), get(p_39169, NM(8), SITE(46423)), z_39193}), ({ const Value t74679[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_3917, undefined, t74679, uint32_t(1)); })})});
{ double e_39200 = 0.0;
for (; (e_39200 <= 6.0); (e_39200 = (e_39200 + 1.0))) {
{
double A3_39201 = (((e_39200 / 6.0) * M_PI) / 2.0);
(void)({ const Value t74681 = o_39199; ({ const Value t74682[] = {listed({listed({Value(({ double t74684 = ({ Value t74683 = add(Value(X_39171), w1_39173); (num(t74683) - num(get(p_39169, NM(152), SITE(46424)))); }); (t74684 + (num(get(p_39169, NM(152), SITE(46425))) * std::cos(A3_39201))); })), Value(({ double t74686 = ({ double t74685 = (num(t_39194) - 1.0); (t74685 - num(get(p_39169, NM(152), SITE(46426)))); }); (t74686 + (num(get(p_39169, NM(152), SITE(46427))) * std::sin(A3_39201))); })), z_39193}), ({ const Value t74687[] = {listed({Value(std::cos(A3_39201)), Value(std::sin(A3_39201)), Value(((-k_39198) * std::sin(A3_39201)))})}; call(G.norm2_3917, undefined, t74687, uint32_t(1)); })})}; invoke(t74681, NM(2), SITE(46428), t74682, uint32_t(1)); }); });
}
} }
(void)({ const Value t74688 = o_39199; ({ const Value t74689[] = {listed({listed({Value((X_39171 + ((num(w1_39173) - num(get(p_39169, NM(152), SITE(46429)))) * 0.5))), Value((num(t_39194) - 0.25)), z_39193}), ({ const Value t74690[] = {listed({Value(0.05), Value(1.0), Value((-k_39198))})}; call(G.norm2_3917, undefined, t74690, uint32_t(1)); })}), listed({listed({Value(X_39171), t_39194, z_39193}), ({ const Value t74691[] = {listed({Value(0.0), Value(1.0), Value((-k_39198))})}; call(G.norm2_3917, undefined, t74691, uint32_t(1)); })})}; invoke(t74688, NM(2), SITE(46430), t74689, uint32_t(2)); }); });
{ double e_39202 = (num(lengthOf(o_39199, SITE(46431))) - 2.0);
for (; (e_39202 >= 0.0); (e_39202 = (e_39202 - 1.0))) {
(void)({ const Value t74693 = o_39199; ({ const Value t74694[] = {listed({listed({Value(((2.0 * X_39171) - num(element(element(element(o_39199, e_39202), 0.0), 0.0)))), element(element(element(o_39199, e_39202), 0.0), 1.0), z_39193}), listed({Value((-num(element(element(element(o_39199, e_39202), 1.0), 0.0)))), element(element(element(o_39199, e_39202), 1.0), 1.0), element(element(element(o_39199, e_39202), 1.0), 2.0)})})}; invoke(t74693, NM(2), SITE(46432), t74694, uint32_t(1)); }); });
} }
return o_39199;
}
// metal 118314
Value f4815(double t_39428, Value T5_39414, double S37_38597, double N8_39415, double TT_38599) { 
return listed({Value(((equal(get(T5_39414, NM(158), SITE(46451)), Value(6.0)) ? 71.0 : 58.0) / S37_38597)), Value((((S37_38597 - 6.0) - (std::sin((((t_39428 / N8_39415) * 2.0) * M_PI)) * 5.0)) / TT_38599))});
}
// function 118410
Value w4834(const Call& c) { (void)c;     Value q2_39548 = c[0]; 
return Value((equal(get(q2_39548, NM(56), SITE(46480)), TX(46)) || equal(get(q2_39548, NM(56), SITE(46481)), TX(182))));
}
// function 118662
Value w4866(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39658 = c.fn->held_()[0]; const Value v_39659 = c.fn->held_()[1]; const double at15_39663 = num(c.fn->held_()[2]);   
(void)({ const Value t75127[] = {P15_39658, Value((num(element(v_39659, 1.0)) * 0.47)), add(element(v_39659, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3934, undefined, t75127, uint32_t(5)); });
(void)f4844(P15_39658, Value(at15_39663), ({ const Value t75128[] = {element(v_39659, 0.0), element(v_39659, 2.0), Value(0.56)}; call(G.I_3921, undefined, t75128, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// function 145900
Value w5029(const Call& c) { (void)c;   const Value x_40817 = c.fn->held_()[0]; const Value o_40845 = c.fn->held_()[1]; const Value cx_40820 = c.fn->held_()[2]; const Value k_40819 = c.fn->held_()[3]; const Value cy_40821 = c.fn->held_()[4];  const Value t77829 = listOf(c[0]); Value a2_40849 = element(t77829, 0.0); Value b_40850 = element(t77829, 1.0); Value i_40851 = c[1]; 
return ({ const Value t77830 = x_40817; const Value t77831 = element(t77830, (truthy(i_40851) ? TX(106) : TX(107))); ({ Arr* t77832 = array(1); spread(t77832, ({ Value t77833 = add(a2_40849, o_40845); f5027(t77833, Value((num(b_40850) - num(o_40845))), cx_40820, k_40819, cy_40821); })); const Value t77832r = call(t77831, t77830, t77832->a, uint32_t(t77832->n)); keep(t77832); t77832r; }); });
}
// function 145948
Value w5033(const Call& c) { (void)c;     Value v_40891 = c[0]; 
return Value((num(v_40891) * 0.86));
}
// untilStop 147627
Value f5076(Value ghost2_41075, Value finish2_41076, Value end_41077) { 
Value n3_41078 = ({ const Value t78300 = ghost2_41075; ({ const Value t78301[] = {Value(function(w5077, "", 1, {finish2_41076}, 2))}; invoke(t78300, NM(460), SITE(48506), t78301, uint32_t(1)); }); });
if (less(n3_41078, Value(0.0), 0)) {
(void)(n3_41078 = Value((num(lengthOf(ghost2_41075, SITE(48507))) - 1.0)));
}
Value pos_41079 = ({ const Value t78302 = ghost2_41075; ({ const Value t78303[] = {Value(0.0), add(n3_41078, Value(1.0))}; invoke(t78302, NM(226), SITE(48508), t78303, uint32_t(2)); }); });
Value p_41080 = element(pos_41079, n3_41078); double v_41081 = (({ Value t78304 = element(pos_41079, n3_41078); (num(t78304) - num(element(pos_41079, Jmax(0.0, (num(n3_41078) - 1.0))))); }) * 10.0);
double dec_41082 = Jmax(6.9, ({ double t78307 = ({ double t78305 = v_41081; (t78305 * v_41081); }); (t78307 / (2.0 * Jmax(5.0, ({ double t78306 = (num(end_41077) - 12.0); (t78306 - num(p_41080)); })))); }));
while (((v_41081 > 0.0) && less(lengthOf(pos_41079, SITE(48509)), Value(2400.0), 0))) {
{
(void)(v_41081 = Jmax(0.0, (v_41081 - (dec_41082 * 0.1))));
(void)(p_41080 = ({ Value t78308 = p_41080; add(t78308, Value((v_41081 * 0.1))); }));
(void)({ const Value t78309 = pos_41079; ({ const Value t78310[] = {p_41080}; invoke(t78309, NM(2), SITE(48510), t78310, uint32_t(1)); }); });
}
}
return pos_41079;
}
// moment 155665
Value f5101(Value t_41216) { Globals& G = *now_; 
(void)(t_41216 = Value(({ Value t78555 = t_41216; Jmod(num(t78555), G.ROUND_4874); })));
return made(SHAPE(727), {Value((24.0 * num(({ double t78562 = ({ double t78560 = ({ Value t78558 = ({ const Value t78556[] = {Value(0.7), Value(1.25), t_41216}; call(G.ease12_4872, undefined, t78556, uint32_t(3)); }); (num(t78558) - num(({ const Value t78557[] = {Value(2.0), Value(2.5), t_41216}; call(G.ease12_4872, undefined, t78557, uint32_t(3)); }))); }); (t78560 - num(({ const Value t78559[] = {Value(4.2), Value(4.75), t_41216}; call(G.ease12_4872, undefined, t78559, uint32_t(3)); }))); }); add(Value(t78562), ({ const Value t78561[] = {Value(5.5), Value(6.0), t_41216}; call(G.ease12_4872, undefined, t78561, uint32_t(3)); })); })))), Value(({ Value t78565 = add(Value(1.0), ({ const Value t78563[] = {Value(1.05), Value(1.95), t_41216}; call(G.ease12_4872, undefined, t78563, uint32_t(3)); })); (num(t78565) - num(({ const Value t78564[] = {Value(4.55), Value(5.45), t_41216}; call(G.ease12_4872, undefined, t78564, uint32_t(3)); }))); }))});
}
// cost 156737
Value f5172(Value x_41527, Value who4_41528, Box* round53_41282, Box* HANDS2_41250) { Globals& G = *now_; 
return ({ const Value t79157 = ({ const Value t79153[] = {({ Value t79156 = get(x_41527, NM(496), SITE(49374)); add(t79156, Value((equal(who4_41528, TX(2925)) ? 0.0 : ({ double t79155 = ({ Value t79154 = get(x_41527, NM(2021), SITE(49375)); (num(t79154) * G.HOURS3_4909); }); (t79155 * num(get(element(HANDS2_41250->v, who4_41528), NM(1614), SITE(49376)))); })))); })}; call(round53_41282->v, undefined, t79153, uint32_t(1)); }); truthy(t79157) ? t79157 : Value(0.0); });
}
// start3 156793
Value f5178(Value s2_41535, Value c2_41536, Value e_41537, Box* bodily_41309, Box* OWNED2_41308, Box* FAULTS2_41251) { 
(void)f5176(c2_41536, bodily_41309, OWNED2_41308, FAULTS2_41251);
(void)({ const Value t79176 = ({ const Value t79174 = get(s2_41535, NM(1998), SITE(49395)); ({ const Value t79175[] = {Value(function(w5179, "", 1, {c2_41536}, 2))}; invoke(t79174, NM(52), SITE(49396), t79175, uint32_t(1)); }); }); set(s2_41535, NM(1998), t79176, SITE(49397)); t79176; });
(void)({ const Value t79180 = made(SHAPE(764), {get(e_41537, NM(158), SITE(49398)), e_41537, Value(array()), Value(!!truthy(({ Value t79178; t79178 = ({ const Value t79179 = get(e_41537, NM(1124), SITE(49399)); if (t79179.none()) goto L79177; get(t79179, NM(668), SITE(49400)); }); L79177: t79178; }))), Value(array())}); set(c2_41536, NM(467), t79180, SITE(49401)); t79180; });
return undefined;
}
// function 160353
Value w5389(const Call& c) { (void)c;     Value x_42244 = c[0]; 
return element(x_42244, 1.0);
}
// settle2 160588
Value f5424(Value s0_42353, Value result_42354) { 
Value s2_42355 = ({ const Value t81743[] = {s0_42353}; call(global(NM(2038), SITE(51768)), undefined, t81743, uint32_t(1)); });
(void)f5425(s2_42355, result_42354);
return s2_42355;
}
// function 161178
Value w5467(const Call& c) { (void)c;   const Value s2_42531 = c.fn->held_()[0];  Value c2_42546 = c[0]; 
return ({ Value t82745 = get(s2_42531, NM(2094), SITE(52820)); ({ const Value t82744 = Value(object()); put(t82745, c2_42546, t82744); t82744; }); });
}
// car3 161968
Value f5524(Value more7_42685, Value p2_42672, Value i_42659, double at15_42674, double g_42675, double S37_42663, Value coat3_42660, Value A3_42662) { if (missing(more7_42685)) more7_42685 = Value(object()); 
return ({ const Value t83313 = p2_42672; ({ const Value t83314[] = {i_42659, Value(at15_42674), Value(g_42675), Value(S37_42663), ({ Obj* t83315 = object(3); t83315->put(NM(1049), coat3_42660); t83315->put(NM(1114), Value((((({ Value t83316 = get(p2_42672, NM(158), SITE(53294)); (num(t83316) * num(lengthOf(A3_42662, SITE(53295)))); }) * S37_42663) > 90.0) ? 2.0 : 1.0))); copyInto(t83315, more7_42685); Value{t83315}; })}; invoke(t83313, NM(957), SITE(53296), t83314, uint32_t(5)); }); });
}
// function 162369
Value w5573(const Call& c) { (void)c;     Value p2_42885 = c[0]; 
(void)({ const Value t83674 = p2_42885; ({ const Value t83675[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t83674, NM(330), SITE(53501), t83675, uint32_t(3)); }); });
(void)({ const Value t83676 = p2_42885; ({ const Value t83677[] = {Value(0.32), Value(0.0), Value(function(w5574, "", 1, {}, 2))}; invoke(t83676, NM(447), SITE(53502), t83677, uint32_t(3)); }); });
return undefined;
}
// function 163725
Value w5686(const Call& c) { (void)c;   const Value r_43303 = c.fn->held_()[0];  Value p3_43307 = c[0]; 
return ({ const Value t84605 = p3_43307; ({ const Value t84606[] = {Value((-0.005)), Value((num(r_43303) - 0.003)), Value(0.01), Value(0.011), TX(4087), Value(0.0)}; invoke(t84605, NM(152), SITE(54063), t84606, uint32_t(6)); }); });
}
// function 163867
Value w5700(const Call& c) { (void)c;   const Value d_43328 = c.fn->held_()[0];  Value q2_43337 = c[0]; 
return Value((num(q2_43337) * (0.2 + (0.8 * num(d_43328)))));
}
// function 163878
Value w5704(const Call& c) { (void)c;   const Value n3_43346 = c.fn->held_()[0]; const Value c2_43345 = c.fn->held_()[1]; const Value d_43328 = c.fn->held_()[2];  Value p3_43347 = c[0]; 
return ({ const Value t84731 = p3_43347; ({ const Value t84732[] = {(equal(n3_43346, Value(0.0)) ? TX(4108) : TX(4109)), f5697(c2_43345, d_43328), Value(0.0)}; invoke(t84731, NM(232), SITE(54112), t84732, uint32_t(3)); }); });
}
// function 164491
Value w5740(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_43504 = c.fn->held_()[0];  Value p2_43517 = c[0]; 
(void)({ const Value t85072 = p2_43517; ({ const Value t85073[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t85072, NM(329), SITE(54335), t85073, uint32_t(5)); }); });
(void)({ const Value t85074 = p2_43517; ({ const Value t85075[] = {Value(0.0), Value(0.0), Value(0.14), TX(4143), Value(0.0)}; invoke(t85074, NM(137), SITE(54336), t85075, uint32_t(5)); }); });
(void)({ const Value t85076 = p2_43517; ({ const Value t85077[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t85078[] = {up6_43504}; call(G.css11_5361, undefined, t85078, uint32_t(1)); }), Value(0.0)}; invoke(t85076, NM(137), SITE(54337), t85077, uint32_t(5)); }); });
return undefined;
}
// function 164978
Value w5782(const Call& c) { (void)c;   const double c2_43630 = num(c.fn->held_()[0]); const Value W9_43634 = c.fn->held_()[1];  Value n3_43645 = c[0]; Value k_43646 = c[1]; 
return ({ Value t85599 = add(TX(4233), k_43646); double t85600 = ((c2_43630 - 0.3) + (num(k_43646) * 0.38)); f5781(t85599, t85600, 1.93, TX(172), made(SHAPE(223), {listed({Value(0.34), Value(0.2)})}), W9_43634); });
}
// view 166606
Value w5908(const Call& c) { (void)c;   const Value c1_43973 = c.fn->held_()[0]; const Value c3_43975 = c.fn->held_()[1]; const Value P15_43966 = c.fn->held_()[2]; const Value c22_43974 = c.fn->held_()[3]; const double hx7_43978 = num(c.fn->held_()[4]); const double hy2_43979 = num(c.fn->held_()[5]); const Value d_43965 = c.fn->held_()[6]; const Value G17_43967 = c.fn->held_()[7];  Value t_43980 = c[0]; 
return ((less(t_43980, c1_43973, 0) || less(t_43980, c3_43975, 1)) ? listed({add(get(P15_43966, NM(154), SITE(55147)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_43980, c22_43974, 0) ? listed({Value(hx7_43978), Value((hy2_43979 + 0.12)), Value(9.0)}) : (equal(get(d_43965, NM(158), SITE(55150)), TX(2629)) ? listed({add(get(G17_43967, NM(154), SITE(55148)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G17_43967, NM(154), SITE(55149)), Value(1.3), Value(5.0)}))));
}
// at 166900
Value w5998(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44243 = c.fn->held_()[0]; const Value G17_44244 = c.fn->held_()[1]; const double hit2_44245 = num(c.fn->held_()[2]); const Value d_44249 = c.fn->held_()[3];  Value t_44253 = c[0]; 
double dx_44254 = f5995(t_44253, hit2_44245); Value a2_44255 = ({ Value t87089 = listed({listed({Value(0.0), add(get(P15_44243, NM(315), SITE(55458)), Value(0.4)), TX(65)}), listed({Value(3.0), add(get(P15_44243, NM(315), SITE(55459)), Value(0.4)), TX(65)}), listed({Value(5.4), add(get(G17_44244, NM(561), SITE(55460)), Value(0.85)), TX(807)}), listed({Value(8.0), add(get(G17_44244, NM(561), SITE(55461)), Value(0.85)), TX(982)})}); f5622(t_44253, TX(2667), t87089, made(SHAPE(209), {Value((-1.0))})); }); Value b_44256 = ({ Value t87090 = listed({listed({Value(0.0), add(get(P15_44243, NM(315), SITE(55462)), Value(1.1)), TX(65)}), listed({Value(3.4), add(get(P15_44243, NM(315), SITE(55463)), Value(1.1)), TX(65)}), listed({Value(6.2), add(get(G17_44244, NM(561), SITE(55464)), Value(1.45)), TX(4405)})}); f5622(t_44253, TX(4460), t87090, made(SHAPE(209), {Value((-1.0))})); }); Value r_44257 = ({ Value t87091 = listed({listed({Value(0.0), Value((num(get(P15_44243, NM(12), SITE(55465))) - 0.6)), TX(65)}), listed({Value(5.8), Value((num(get(P15_44243, NM(12), SITE(55466))) - 0.6)), TX(65)}), listed({Value(7.2), Value((num(get(G17_44244, NM(563), SITE(55467))) - 1.35)), TX(807)})}); f5622(t_44253, TX(2821), t87091, made(SHAPE(209), {Value(1.0)})); }); double q2_44258 = (1.0 - std::exp(((-Jmax(0.0, (num(t_44253) - hit2_44245))) * 2.4)));
Value w_44259 = ({ const Value t87092[] = {Value(((num(t_44253) - hit2_44245) / 0.9))}; call(G.clamp40_5421, undefined, t87092, uint32_t(1)); });
return made(SHAPE(965), {made(SHAPE(971), {Value(dx_44254), Value(({ double t87093 = ((-0.09) * num(w_44259)); (t87093 * (1.0 - num(w_44259))); })), Value((dx_44254 / 0.4)), Value((dx_44254 / 0.4)), Value(0.0), Value(false), Value((less(t_44253, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t87096 = listed({({ const Value t87094 = d_44249; ({ const Value t87095[] = {t_44253}; invoke(t87094, NM(53), SITE(55468), t87095, uint32_t(1)); }); }), a2_44255, b_44256, r_44257}); ({ const Value t87097[] = {Value(function(w5999, "", 1, {P15_44243}, 2))}; invoke(t87096, NM(52), SITE(55469), t87097, uint32_t(1)); }); }), listed({Value(function(w6000, "", 1, {P15_44243, t_44253, Value(hit2_44245)}, 2))}), listed({Value(function(w6001, "", 1, {P15_44243, t_44253, Value(dx_44254), G17_44244, Value(hit2_44245), Value(q2_44258)}, 2))}), Value(function(w6004, "fx", 2, {Value(hit2_44245), t_44253}, 2))});
}
// function 167312
Value w6078(const Call& c) { Globals& G = *now_; (void)c;   const double R4_44577 = num(c.fn->held_()[0]);  Value p2_44591 = c[0]; 
return ({ const Value t87747[] = {p2_44591, made(SHAPE(1008), {Value(R4_44577), null, Value(1.0)})}; call(G.hub_1696, undefined, t87747, uint32_t(2)); });
}
// view 170236
Value w6236(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45220 = c.fn->held_()[0]; const Value a2_45222 = c.fn->held_()[1];  Value t_45229 = c[0]; 
return listed({Value((num(add(add(get(G17_45220, NM(563), SITE(56646)), a2_45222), Value(1.4))) / 2.0)), ({ const Value t88866[] = {Value(1.5), Value(1.2), ({ const Value t88867[] = {t_45229, Value(2.0), Value(5.0)}; call(G.S35_5595, undefined, t88867, uint32_t(3)); })}; call(G.mix31_5592, undefined, t88866, uint32_t(3)); }), Value(1.12)});
}
// function 170274
Value w6254(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45296 = c.fn->held_()[0]; const double B13_45293 = num(c.fn->held_()[1]); const Value a2_45290 = c.fn->held_()[2];  Value p_45300 = c[0]; 
double u_45301 = ((num(t_45296) - B13_45293) - 0.5);
if (truthy(({ const Value t88938[] = {Value(u_45301), Value(0.0), Value(1.2)}; call(G.on11_5596, undefined, t88938, uint32_t(3)); }))) {
{ double n3_45302 = 0.0;
for (; (n3_45302 < 6.0); (n3_45302 = (n3_45302 + 1.0))) {
(void)({ const Value t88940 = p_45300; ({ const Value t88941[] = {({ Value t88942 = add(a2_45290, Value(0.6)); add(t88942, Value((((n3_45302 - 2.5) * 0.05) * (1.0 + (u_45301 * 2.0))))); }), Value(((1.2 + (u_45301 * 0.12)) + (0.02 * Jmod(n3_45302, 3.0)))), Value((0.02 + (0.03 * u_45301))), glue({TX(4645), Value((0.35 * (1.0 - (u_45301 / 1.2)))), TX(21)}), Value(0.0)}; invoke(t88940, NM(137), SITE(56685), t88941, uint32_t(5)); }); });
} }
}
return undefined;
}
// loadCar 178342
Value f6319(Value car3_45579) { Globals& G = *now_; 
Value t_45580 = get(G.host3_5902, NM(966), SITE(57272)); bool on13_45581 = ((({ Value t89650 = get(G.S36_5921, NM(2377), SITE(57273)); equal(t89650, get(G.S36_5921, NM(135), SITE(57274))); }) && less(get(t_45580, NM(2378), SITE(57275)), Value(0.0), 1)) && less(get(t_45580, NM(1901), SITE(57276)), Value(0.0), 1));
if (truthy(({ const bool t89652 = ({ Value t89651 = get(G.S36_5921, NM(2377), SITE(57277)); !equal(t89651, ({ 0.0; undefined; })); }); !t89652 ? Value(t89652) : get(t_45580, NM(2379), SITE(57278)); }))) {
(void)({ Value t89655 = get(G.S36_5921, NM(2376), SITE(57282)); Value t89656 = get(G.S36_5921, NM(2377), SITE(57283)); ({ const Value t89654 = listed({get(t_45580, NM(2379), SITE(57279)), ({ const Value t89653 = global(NM(529), SITE(57280)); invoke(t89653, NM(966), SITE(57281), nullptr, uint32_t(0)); })}); put(t89655, t89656, t89654); t89654; }); });
}
(void)f6323();
(void)({ const Value t89658 = ({ const Value t89657[] = {call(G.ruled2_5995, undefined, nullptr, uint32_t(0))}; call(G.toSim_4311, undefined, t89657, uint32_t(1)); }); ({ const Value t89659[] = {Value(function(w6320, "", 1, {}, 2))}; invoke(t89658, NM(21), SITE(57284), t89659, uint32_t(1)); }); });
(void)({ const Value t89660 = G.host3_5902; ({ const Value t89661[] = {TX(3138), made(SHAPE(1091), {get(get(car3_45579, NM(2180), SITE(57285)), NM(779), SITE(57286)), get(get(car3_45579, NM(2180), SITE(57287)), NM(314), SITE(57288))})}; invoke(t89660, NM(2374), SITE(57289), t89661, uint32_t(2)); }); });
bool out10_45582 = equal(get(G.S36_5921, NM(1047), SITE(57290)), TX(2832)); Value full_45583 = ((out10_45582 && !truthy(get(G.S36_5921, NM(1834), SITE(57293)))) ? ({ Obj* t89662 = object(2); copyInto(t89662, get(car3_45579, NM(2180), SITE(57291))); t89662->put(NM(457), ({ const Value t89663[] = {car3_45579}; call(G.tankful_5944, undefined, t89663, uint32_t(1)); })); Value{t89662}; }) : get(car3_45579, NM(2180), SITE(57292)));
(void)({ const Value t89664 = G.host3_5902; ({ const Value t89665[] = {TX(4787), made(SHAPE(1093), {get(G.S36_5921, NM(135), SITE(57294)), Value(equal(get(G.S36_5921, NM(1047), SITE(57295)), TX(38))), ((out10_45582 && !truthy(get(G.S36_5921, NM(1834), SITE(57297)))) ? full_45583 : get(car3_45579, NM(2180), SITE(57296))), get(car3_45579, NM(536), SITE(57298)), get(car3_45579, NM(2362), SITE(57299)), get(car3_45579, NM(1459), SITE(57300)), f6318(get(G.S36_5921, NM(135), SITE(57301)))})}; invoke(t89664, NM(2374), SITE(57302), t89665, uint32_t(2)); }); });
(void)({ const Value t89666 = G.host3_5902; ({ const Value t89667[] = {TX(2777), made(SHAPE(1094), {Value(46.0), Value(double((equal(get(G.S36_5921, NM(1047), SITE(57303)), TX(2243)) && !truthy(get(G.S36_5921, NM(1834), SITE(57304))))))})}; invoke(t89666, NM(2374), SITE(57305), t89667, uint32_t(2)); }); });
(void)({ const bool t89668 = false; set(G.S36_5921, NM(2380), Value(t89668), SITE(57306)); t89668; });
if (truthy(({ const bool t89673 = on13_45581; t89673 ? Value(t89673) : ({ const Value t89672 = ({ Value t89670; t89670 = ({ const Value t89671 = get(G.S36_5921, NM(1834), SITE(57307)); if (t89671.none()) goto L89669; get(t89671, NM(351), SITE(57308)); }); L89669: t89670; }); !truthy(t89672) ? t89672 : Value(!truthy(get(get(get(G.S36_5921, NM(1834), SITE(57309)), NM(351), SITE(57310)), NM(475), SITE(57311)))); }); }))) {
(void)({ const Value t89674 = G.host3_5902; ({ const Value t89675[] = {TX(3221), made(SHAPE(1095), {Value(false)})}; invoke(t89674, NM(2374), SITE(57312), t89675, uint32_t(2)); }); });
} else {
if (({ Value t89676 = get(G.S36_5921, NM(2377), SITE(57313)); !equal(t89676, get(G.S36_5921, NM(135), SITE(57314))); })) {
(void)({ const Value t89677 = G.host3_5902; ({ const Value t89678[] = {TX(2715), made(SHAPE(67), {Value(false)})}; invoke(t89677, NM(2374), SITE(57315), t89678, uint32_t(2)); }); });
}
}
(void)({ Value t89680 = G.S36_5921; ({ const Value t89679 = get(G.S36_5921, NM(135), SITE(57316)); set(t89680, NM(2377), t89679, SITE(57317)); t89679; }); });
(void)({ Value t89683 = G.S36_5921; ({ const Value t89682 = ({ const Value t89681 = global(NM(1058), SITE(57318)); invoke(t89681, NM(966), SITE(57319), nullptr, uint32_t(0)); }); set(t89683, NM(2381), t89682, SITE(57320)); t89682; }); });
(void)({ const Value t89685 = ({ const Value t89684 = G.runs4_6175; invoke(t89684, NM(2382), SITE(57321), nullptr, uint32_t(0)); }); ({ const Value t89686[] = {Value(function(w6321, "", 1, {}, 2))}; invoke(t89685, NM(21), SITE(57322), t89686, uint32_t(1)); }); });
Value w_45584 = (truthy(get(G.S36_5921, NM(1834), SITE(57328))) ? ({ const Value t89687 = G.runs4_6175; invoke(t89687, NM(150), SITE(57323), nullptr, uint32_t(0)); }) : ({ const bool t89689 = equal(get(get(G.S36_5921, NM(2383), SITE(57324)), NM(2384), SITE(57325)), Value(2.0)); !t89689 ? Value(t89689) : ({ Value t89688 = get(G.S36_5921, NM(150), SITE(57326)); element(t89688, get(G.S36_5921, NM(135), SITE(57327))); }); }));
if (truthy(w_45584)) {
(void)({ const Value t89690 = w_45584; ({ const Value t89691[] = {Value(function(w6322, "", 2, {}, 2))}; invoke(t89690, NM(21), SITE(57329), t89691, uint32_t(1)); }); });
}
return undefined;
}
// function 1972
Value w6637(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_46886 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_46891 = c.fn->held_()[3]; const Value hub2_46892 = c.fn->held_()[4];  Value f3_46893 = c[0]; Value i_46894 = c[1]; 
const Value t93986 = listOf(element(get(self, NM(1182), SITE(61278)), i_46894)); Value X_46895 = element(t93986, 0.0); Value y_46896 = element(t93986, 1.0);
(void)({ const Value t93987 = p_46886; ({ const Value t93988[] = {X_46895, add(y_46896, Value(4.0)), ({ const Value t93989[] = {Value(((-60.0) + (120.0 * num(({ const Value t93990[] = {f3_46893, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t93990, uint32_t(3)); })))))}; call(clk2_46397, undefined, t93989, uint32_t(1)); }), TX(5223), Value(23.0), Value(2.6), N8_46891, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t93987, NM(579), SITE(61279), t93988, uint32_t(9)); }); });
(void)({ const Value t93991 = p_46886; ({ const Value t93992[] = {X_46895, add(y_46896, Value(4.0)), Value(5.4), hub2_46892}; invoke(t93991, NM(246), SITE(61280), t93992, uint32_t(4)); }); });
return undefined;
}
// back 2425
Value w6675(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4];  Value p_47173 = c[0]; Value S37_47174 = c[1]; Value D10_47175 = c[2]; 
Value W9_47176 = TX(5633); Value st4_47177 = made(SHAPE(1130), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t94658 = p_47173; ({ const Value t94659[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t94660 = p_47173; ({ const Value t94661[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5634), TX(4180), TX(1761)}; invoke(t94660, NM(1092), SITE(61671), t94661, uint32_t(7)); }); }), TX(5575), Value(1.4)}; invoke(t94658, NM(293), SITE(61672), t94659, uint32_t(5)); }); });
(void)({ const Value t94662 = p_47173; ({ const Value t94663[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5308), TX(5330), Value(1.0)}; invoke(t94662, NM(293), SITE(61673), t94663, uint32_t(5)); }); });
(void)({ const Value t94664[] = {p_47173, Value((-58.0)), Value(2.0), Value(55.0), f6567(D10_47175, TOP13_46419, bodyOf3_46409), made(SHAPE(1182), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_47177, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_46427, undefined, t94664, uint32_t(6)); });
(void)({ const Value t94665 = p_47173; ({ const Value t94666[] = {get(U2_46408, NM(140), SITE(61674)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5635)}; invoke(t94665, NM(103), SITE(61675), t94666, uint32_t(5)); }); });
(void)({ const Value t94667 = p_47173; ({ const Value t94668[] = {S37_47174, get(S37_47174, NM(1126), SITE(61676)), get(S37_47174, NM(303), SITE(61677)), Value(52.6), Value(3.8), TX(5636)}; invoke(t94667, NM(929), SITE(61678), t94668, uint32_t(6)); }); });
(void)({ const Value t94669 = p_47173; ({ const Value t94670[] = {S37_47174, Value(55.0), made(SHAPE(1183), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_47176, W9_47176, TX(5637)}), Value(5.0), TX(5480)})}; invoke(t94669, NM(2566), SITE(61679), t94670, uint32_t(3)); }); });
(void)({ const Value t94671 = p_47173; ({ const Value t94672[] = {S37_47174, Value(40.0), Value(11.2), W9_47176, made(SHAPE(1157), {st4_47177, TX(5480)})}; invoke(t94671, NM(2567), SITE(61680), t94672, uint32_t(5)); }); });
(void)({ const Value t94673 = p_47173; ({ const Value t94674[] = {add(add(TX(5220), get(S37_47174, NM(2568), SITE(61681))), TX(5638)), Value(58.0), Value((-20.0)), Value(6.0), TX(5635), made(SHAPE(1160), {Value(44.0)})}; invoke(t94673, NM(103), SITE(61682), t94674, uint32_t(6)); }); });
{ double k_47178 = 0.0;
for (; (k_47178 <= 4.0); (k_47178 = (k_47178 + 1.0))) {
{
Value w_47179 = ({ const Value t94676[] = {Value((212.0 - (16.0 * k_47178)))}; call(clk2_46397, undefined, t94676, uint32_t(1)); }); double c2_47180 = std::cos(num(w_47179)); double s2_47181 = std::sin(num(w_47179));
(void)({ const Value t94677 = p_47173; ({ const Value t94678[] = {((k_47178 > 3.0) ? TX(5639) : W9_47176), Value((truthy(Jmod(k_47178, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_47180 * 55.0))), Value((2.0 + (s2_47181 * 55.0))), Value((58.0 + (c2_47180 * 50.5))), Value((2.0 + (s2_47181 * 50.5)))}; invoke(t94677, NM(48), SITE(61683), t94678, uint32_t(6)); }); });
}
} }
(void)({ const Value t94679 = p_47173; ({ const Value t94680[] = {TX(3079), Value(58.0), Value(64.0), Value(5.4), TX(5635), made(SHAPE(122), {Value(5.0)})}; invoke(t94679, NM(103), SITE(61684), t94680, uint32_t(6)); }); });
for (Walk t94681(get(self, NM(1182), SITE(61685))); t94681.next();) { const Value t94682 = listOf(t94681.now()); Value X_47182 = element(t94682, 0.0); Value y_47183 = element(t94682, 1.0);
for (Walk t94683(listed({Value((-1.0)), Value(1.0)})); t94683.next();) { Value d_47184 = t94683.now();
{
{ double k_47185 = 0.0;
for (; (k_47185 <= 4.0); (k_47185 = (k_47185 + 1.0))) {
{
Value w_47186 = ({ const Value t94685[] = {Value((num(d_47184) * (130.0 - (20.0 * k_47185))))}; call(clk2_46397, undefined, t94685, uint32_t(1)); }); double c2_47187 = std::cos(num(w_47186)); double s2_47188 = std::sin(num(w_47186)); bool hot3_47189 = (less(X_47182, Value(0.0), 0) ? (less(d_47184, Value(0.0), 0) ? (k_47185 == 4.0) : (k_47185 == 0.0)) : (k_47185 == 0.0));
(void)({ const Value t94686 = p_47173; ({ const Value t94687[] = {(hot3_47189 ? TX(5639) : W9_47176), Value((truthy(Jmod(k_47185, 2.0)) ? 1.0 : 2.0)), add(X_47182, Value((c2_47187 * 27.0))), add(y_47183, Value((s2_47188 * 27.0))), add(X_47182, Value((c2_47187 * (truthy(Jmod(k_47185, 2.0)) ? 23.4 : 21.0)))), add(y_47183, Value((s2_47188 * (truthy(Jmod(k_47185, 2.0)) ? 23.4 : 21.0))))}; invoke(t94686, NM(48), SITE(61686), t94687, uint32_t(6)); }); });
}
} }
(void)({ const Value t94688 = p_47173; ({ const Value t94689[] = {(less(X_47182, Value(0.0), 0) ? (less(d_47184, Value(0.0), 0) ? TX(5179) : TX(5176)) : (less(d_47184, Value(0.0), 0) ? TX(3880) : TX(1673))), add(X_47182, Value((num(d_47184) * 11.0))), Value((num(y_47183) - 28.0)), Value(5.2), TX(5635), made(SHAPE(1173), {Value(20.0), Value(5.0)})}; invoke(t94688, NM(103), SITE(61687), t94689, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 2707
Value w6699(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47350 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_47355 = c.fn->held_()[3]; const Value hub2_47356 = c.fn->held_()[4];  Value f3_47357 = c[0]; Value i_47358 = c[1]; 
const Value t95130 = listOf(element(get(self, NM(1182), SITE(61947)), i_47358)); Value X_47359 = element(t95130, 0.0); Value y_47360 = element(t95130, 1.0); Value r_47361 = element(t95130, 5.0); double q2_47362 = (num(r_47361) / 26.0);
(void)({ const Value t95131 = p_47350; ({ const Value t95132[] = {X_47359, y_47360, ({ const Value t95133[] = {Value(((-120.0) + (240.0 * num(({ const Value t95134[] = {f3_47357, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t95134, uint32_t(3)); })))))}; call(clk2_46397, undefined, t95133, uint32_t(1)); }), TX(5252), Value((21.0 * q2_47362)), Value(2.2), N8_47355, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t95131, NM(579), SITE(61948), t95132, uint32_t(9)); }); });
(void)({ const Value t95135 = p_47350; ({ const Value t95136[] = {X_47359, y_47360, Value((5.0 * q2_47362)), hub2_47356}; invoke(t95135, NM(246), SITE(61949), t95136, uint32_t(4)); }); });
(void)({ const Value t95137 = p_47350; ({ const Value t95138[] = {X_47359, y_47360, Value((5.0 * q2_47362)), Value(0.7), TX(5702)}; invoke(t95137, NM(47), SITE(61950), t95138, uint32_t(5)); }); });
return undefined;
}
// pos 6270
Value w7009(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49020 = c[0]; Value r_49021 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t99428[] = {Value((num(r_49021) / num(get(S37_49020, NM(303), SITE(64670)))))}; call(G.clamp2_100, undefined, t99428, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// X 7140
double f7100(double i_49482, double n3_49476) { 
return ((-13.2) + ((i_49482 / n3_49476) * 26.4));
}
// trip 7552
Value w7153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_49669 = ({ Value t100830 = get(self, NM(105), SITE(66021)); (num(t100830) * num(get(G.U_21, NM(158), SITE(66022)))); });
return ((w_49669 < 1000.0) ? ({ const Value t100831 = Value(w_49669); ({ const Value t100832[] = {Value(1.0)}; invoke(t100831, NM(189), SITE(66023), t100832, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_49669)))));
}
// function 7672
Value w7163(const Call& c) { (void)c;     Value c2_49723 = c[0]; 
return Value(((!truthy(get(c2_49723, NM(568), SITE(66198))) && less(get(c2_49723, NM(152), SITE(66199)), Value(2.6), 1)) && !equal(get(c2_49723, NM(158), SITE(66200)), TX(6397))));
}
// write 7718
Value w7173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_49752 = c[0]; Value s2_49753 = c[1]; Value x_49754 = c[2]; Value y_49755 = c[3]; Value h4_49756 = c[4]; Value col_49757 = c[5]; Value st4_49758 = c[6]; 
if (({ double t101088 = (num(h4_49756) * num(get(p_49752, NM(2608), SITE(66251)))); (t101088 < (G.LEAST2_161 * 0.98)); })) {
return Value(false);
}
if (truthy(({ const Value t101089 = regex(TX(6448), ""); ({ const Value t101090[] = {s2_49753}; invoke(t101089, NM(225), SITE(66252), t101090, uint32_t(1)); }); }))) {
(void)({ const Value t101091 = p_49752; ({ const Value t101092[] = {s2_49753, x_49754, y_49755, h4_49756, col_49757, st4_49758}; invoke(t101091, NM(2565), SITE(66253), t101092, uint32_t(6)); }); });
} else {
(void)({ const Value t101093 = p_49752; ({ const Value t101094[] = {s2_49753, x_49754, y_49755, h4_49756, col_49757}; invoke(t101093, NM(2610), SITE(66254), t101094, uint32_t(5)); }); });
}
(void)({ const Value t101095 = get(self, NM(1225), SITE(66255)); ({ const Value t101096[] = {listed({get(self, NM(53), SITE(66256)), s2_49753, x_49754, y_49755, Value((num(h4_49756) * num(get(p_49752, NM(2608), SITE(66257)))))})}; invoke(t101095, NM(2), SITE(66258), t101096, uint32_t(1)); }); });
return Value(true);
}
// soft 8960
Value w7315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_50423 = c[0]; 
double v_50424 = std::fabs(num(get(self, NM(182), SITE(67741))));
return Value((truthy(get(self, NM(1484), SITE(67742))) ? ({ double t102769 = ((v_50424 * 0.017) * num(m3_50423)); (t102769 * num(({ const Value t102768[] = {Value(v_50424), Value(24.0), Value(60.0)}; call(G.ease_227, undefined, t102768, uint32_t(3)); }))); }) : 0.0));
}
// warm 9155
Value w7325(const Call& c) { (void)c;     Value t_50618 = c[0]; 
return Value((Jmod(num(get(t_50618, NM(58), SITE(67989))), 2.0) < 1.0));
}
// mirrorPx 10973
Value w7423(const Call& c) { Globals& G = *now_; (void)c;     Value K_50926 = c[0]; Value x02_50927 = c[1]; Value x12_50928 = c[2]; Value y02_50929 = c[3]; Value H6_50930 = c[4]; Value t103486 = c[5]; if (t103486.undef()) t103486 = Value(1.0); Value m3_50931 = t103486; 
const Value t103487 = K_50926; needObject(t103487); Value c2_50932 = get(t103487, NM(154), SITE(68262)); Value css12_50933 = get(t103487, NM(248), SITE(68263)); Value mixc17_50934 = get(t103487, NM(249), SITE(68264)); Value L3_50935 = get(t103487, NM(186), SITE(68265)); Value q2_50936 = ({ const Value t103488[] = {get(L3_50935, NM(78), SITE(68266)), G.BLACK2_423, Value(0.3)}; call(mixc17_50934, undefined, t103488, uint32_t(3)); }); double n3_50937 = 9.0;
(void)({ const Value t103489 = c2_50932; invoke(t103489, NM(174), SITE(68267), nullptr, uint32_t(0)); });
(void)({ const Value t103490 = c2_50932; ({ const Value t103491[] = {x02_50927, y02_50929}; invoke(t103490, NM(181), SITE(68268), t103491, uint32_t(2)); }); });
(void)({ const Value t103492 = c2_50932; ({ const Value t103493[] = {x12_50928, y02_50929}; invoke(t103492, NM(180), SITE(68269), t103493, uint32_t(2)); }); });
if (less(H6_50930, Value(4.0), 0)) {
{
(void)({ const Value t103494 = c2_50932; ({ const Value t103495[] = {x12_50928, add(y02_50929, H6_50930)}; invoke(t103494, NM(180), SITE(68270), t103495, uint32_t(2)); }); });
(void)({ const Value t103496 = c2_50932; ({ const Value t103497[] = {x02_50927, add(y02_50929, H6_50930)}; invoke(t103496, NM(180), SITE(68271), t103497, uint32_t(2)); }); });
}
} else {
{
{ double e_50939 = 0.0;
for (; (e_50939 <= n3_50937); (e_50939 = (e_50939 + 1.0))) {
{
double v_50940 = (e_50939 / n3_50937); double d_50941 = (((truthy(double(i32(e_50939) & i32(1.0))) ? 0.8 : 2.6) * v_50940) * num(m3_50931));
(void)({ const Value t103499 = c2_50932; ({ const Value t103500[] = {Value((num(x12_50928) - d_50941)), add(y02_50929, Value((num(H6_50930) * v_50940)))}; invoke(t103499, NM(180), SITE(68272), t103500, uint32_t(2)); }); });
}
} }
{ double e_50942 = n3_50937;
for (; (e_50942 >= 0.0); (e_50942 = (e_50942 - 1.0))) {
{
double v_50943 = (e_50942 / n3_50937); double d_50944 = (((truthy(double(i32(e_50942) & i32(1.0))) ? 0.8 : 2.6) * v_50943) * num(m3_50931));
(void)({ const Value t103502 = c2_50932; ({ const Value t103503[] = {add(x02_50927, Value(d_50944)), add(y02_50929, Value((num(H6_50930) * v_50943)))}; invoke(t103502, NM(180), SITE(68273), t103503, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t103504 = c2_50932; invoke(t103504, NM(179), SITE(68274), nullptr, uint32_t(0)); });
Value G17_50938 = ({ const Value t103505 = c2_50932; ({ const Value t103506[] = {Value(0.0), y02_50929, Value(0.0), add(y02_50929, H6_50930)}; invoke(t103505, NM(280), SITE(68275), t103506, uint32_t(4)); }); });
(void)({ const Value t103507 = G17_50938; ({ const Value t103508[] = {Value(0.0), ({ const Value t103509[] = {q2_50936, Value(0.34)}; call(css12_50933, undefined, t103509, uint32_t(2)); })}; invoke(t103507, NM(43), SITE(68276), t103508, uint32_t(2)); }); });
(void)({ const Value t103510 = G17_50938; ({ const Value t103511[] = {Value(1.0), ({ const Value t103512[] = {q2_50936, Value((less(H6_50930, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_50933, undefined, t103512, uint32_t(2)); })}; invoke(t103510, NM(43), SITE(68277), t103511, uint32_t(2)); }); });
(void)({ const Value t103513 = G17_50938; set(c2_50932, NM(25), t103513, SITE(68278)); t103513; });
(void)({ const Value t103514 = c2_50932; invoke(t103514, NM(176), SITE(68279), nullptr, uint32_t(0)); });
return undefined;
}
// save 11242
Value w7449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t103608 = G.stack_446; ({ const Value t103609[] = {G.kx_444, G.ky_445}; invoke(t103608, NM(2), SITE(68346), t103609, uint32_t(2)); }); });
(void)({ const Value t103610 = get(G.P2_434, NM(31), SITE(68347)); ({ const Value t103611[] = {self}; invoke(t103610, NM(241), SITE(68348), t103611, uint32_t(1)); }); });
return undefined;
}
// burg 11916
Value w7497(const Call& c) { Globals& G = *now_; (void)c;     Value K_51230 = c[0]; Value i_51231 = c[1]; Value T5_51232 = c[2]; 
const Value t104014 = T5_51232; needObject(t104014); Value r_51233 = get(t104014, NM(152), SITE(68696)); double m3_51234 = (Jmax(num(get(T5_51232, NM(250), SITE(68697))), 0.4) * 1.45); double flip4_51235 = (less(({ const Value t104015[] = {Value(1.0)}; call(r_51233, undefined, t104015, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P15_51236 = ({ const Value t104016[] = {K_51230, get(T5_51232, NM(108), SITE(68698)), add(get(T5_51232, NM(8), SITE(68699)), Value(3.0)), Value(m3_51234), get(T5_51232, NM(48), SITE(68700)), Value(flip4_51235)}; call(G.pen_493, undefined, t104016, uint32_t(6)); }); Value stone3_51237 = listed({({ const Value t104017 = T5_51232; ({ const Value t104018[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t104017, NM(255), SITE(68701), t104018, uint32_t(1)); }); }), ({ const Value t104019 = K_51230; ({ const Value t104020[] = {G.WARM5_490, Value((0.32 * num(({ const Value t104021 = get(K_51230, NM(186), SITE(68702)); ({ const Value t104022[] = {({ const Value t104023[] = {Value(8.0)}; call(r_51233, undefined, t104023, uint32_t(1)); })}; invoke(t104021, NM(279), SITE(68703), t104022, uint32_t(1)); }); }))))}; invoke(t104019, NM(248), SITE(68704), t104020, uint32_t(2)); }); })}); Value slate_51238 = (less(get(K_51230, NM(347), SITE(68707)), Value(0.4), 1) ? ({ const Value t104024 = T5_51232; ({ const Value t104025[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t104024, NM(255), SITE(68705), t104025, uint32_t(1)); }); }) : ({ const Value t104026 = T5_51232; ({ const Value t104027[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t104026, NM(255), SITE(68706), t104027, uint32_t(1)); }); }));
(void)({ const double t104028 = 0.8; set(get(K_51230, NM(154), SITE(68708)), NM(177), Value(t104028), SITE(68709)); t104028; });
(void)({ const Value t104029 = P15_51236; ({ const Value t104030[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T5_51232, NM(1313), SITE(68710))}; invoke(t104029, NM(260), SITE(68711), t104030, uint32_t(2)); }); });
(void)({ const Value t104031 = P15_51236; ({ const Value t104032[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone3_51237}; invoke(t104031, NM(260), SITE(68712), t104032, uint32_t(2)); }); });
(void)({ const Value t104033 = P15_51236; ({ const Value t104034[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone3_51237}; invoke(t104033, NM(107), SITE(68713), t104034, uint32_t(5)); }); });
(void)({ const Value t104035 = P15_51236; ({ const Value t104036[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_51238}; invoke(t104035, NM(260), SITE(68714), t104036, uint32_t(2)); }); });
(void)({ const Value t104037 = P15_51236; ({ const Value t104038[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone3_51237}; invoke(t104037, NM(107), SITE(68715), t104038, uint32_t(5)); }); });
(void)({ const Value t104039 = P15_51236; ({ const Value t104040[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_51238}; invoke(t104039, NM(260), SITE(68716), t104040, uint32_t(2)); }); });
(void)({ const Value t104041 = P15_51236; ({ const Value t104042[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone3_51237}; invoke(t104041, NM(107), SITE(68717), t104042, uint32_t(5)); }); });
for (Walk t104043(listed({Value((-9.3)), Value(0.6)})); t104043.next();) { Value a2_51239 = t104043.now();
{
(void)({ const Value t104044 = P15_51236; ({ const Value t104045[] = {a2_51239, Value(29.0), Value(3.2), Value(6.5), stone3_51237}; invoke(t104044, NM(107), SITE(68718), t104045, uint32_t(5)); }); });
(void)({ const Value t104046 = P15_51236; ({ const Value t104047[] = {listed({listed({Value((num(a2_51239) - 0.4)), Value(35.5)}), listed({add(a2_51239, Value(1.6)), Value(42.5)}), listed({add(a2_51239, Value(3.6)), Value(35.5)})}), slate_51238}; invoke(t104046, NM(260), SITE(68719), t104047, uint32_t(2)); }); });
}
}
(void)({ const Value t104048 = P15_51236; ({ const Value t104049[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_51238}; invoke(t104048, NM(260), SITE(68720), t104049, uint32_t(2)); }); });
(void)({ const Value t104050 = P15_51236; ({ const Value t104051[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone3_51237}; invoke(t104050, NM(107), SITE(68721), t104051, uint32_t(5)); }); });
(void)({ const Value t104052 = P15_51236; ({ const Value t104053[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_51238}; invoke(t104052, NM(260), SITE(68722), t104053, uint32_t(2)); }); });
(void)({ Value t104066 = get(K_51230, NM(154), SITE(68732)); ({ const Value t104065 = ({ const Value t104054 = K_51230; ({ const Value t104055[] = {({ const Value t104056 = K_51230; ({ const Value t104057[] = {({ const Value t104058 = K_51230; ({ const Value t104059[] = {({ const Value t104060 = get(K_51230, NM(186), SITE(68723)); ({ const Value t104061[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t104060, NM(282), SITE(68724), t104061, uint32_t(1)); }); }), get(get(K_51230, NM(186), SITE(68725)), NM(78), SITE(68726)), Value(0.4)}; invoke(t104058, NM(249), SITE(68727), t104059, uint32_t(3)); }); }), G.WARM5_490, Value((0.8 * num(({ const Value t104062 = get(K_51230, NM(186), SITE(68728)); ({ const Value t104063[] = {({ const Value t104064[] = {Value(9.0)}; call(r_51233, undefined, t104064, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t104062, NM(126), SITE(68729), t104063, uint32_t(4)); }); }))))}; invoke(t104056, NM(249), SITE(68730), t104057, uint32_t(3)); }); })}; invoke(t104054, NM(248), SITE(68731), t104055, uint32_t(1)); }); }); set(t104066, NM(25), t104065, SITE(68733)); t104065; }); });
for (Walk t104067(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t104067.next();) { const Value t104068 = listOf(t104067.now()); Value a2_51240 = element(t104068, 0.0); Value b_51241 = element(t104068, 1.0);
(void)({ const Value t104069 = get(K_51230, NM(154), SITE(68734)); ({ const Value t104070[] = {({ const Value t104071 = P15_51236; ({ const Value t104072[] = {a2_51240}; invoke(t104071, NM(108), SITE(68735), t104072, uint32_t(1)); }); }), ({ const Value t104073 = P15_51236; ({ const Value t104074[] = {b_51241}; invoke(t104073, NM(256), SITE(68736), t104074, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_51234))), Value(Jmax(1.1, (1.5 * m3_51234)))}; invoke(t104069, NM(44), SITE(68737), t104070, uint32_t(4)); }); });
}
return undefined;
}
// draw 12501
Value w7550(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51609 = c[0]; Value r_51610 = c[1]; Value s2_51611 = c[2]; 
for (Walk t104983(listed({Value(9.0), Value(37.0)})); t104983.next();) { Value a2_51612 = t104983.now();
{
(void)({ const Value t104984 = P15_51609; ({ const Value t104985[] = {a2_51612, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_508}; invoke(t104984, NM(270), SITE(69341), t104985, uint32_t(5)); }); });
(void)({ const Value t104986[] = {P15_51609, a2_51612, Value(39.0), Value(6.4), Value(9.0), G.LEAD_513}; call(G.tri_518, undefined, t104986, uint32_t(6)); });
(void)({ const Value t104987[] = {P15_51609, add(a2_51612, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_51611, a2_51612), Value(0.2)}; call(G.win_519, undefined, t104987, uint32_t(9)); });
}
}
(void)({ const Value t104988 = P15_51609; ({ const Value t104989[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_508}; invoke(t104988, NM(107), SITE(69342), t104989, uint32_t(5)); }); });
(void)({ const Value t104990 = P15_51609; ({ const Value t104991[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_508}; invoke(t104990, NM(107), SITE(69343), t104991, uint32_t(5)); }); });
(void)({ const Value t104992[] = {P15_51609, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_51611}; call(G.win_519, undefined, t104992, uint32_t(8)); });
(void)({ const Value t104993 = P15_51609; ({ const Value t104994[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t104995 = P15_51609; ({ const Value t104996[] = {G.LEAD_513}; invoke(t104995, NM(264), SITE(69344), t104996, uint32_t(1)); }); })}; invoke(t104993, NM(260), SITE(69345), t104994, uint32_t(2)); }); });
(void)({ const Value t104997[] = {P15_51609, Value(26.0), Value(44.5)}; call(G.cross_520, undefined, t104997, uint32_t(3)); });
(void)({ const Value t104998[] = {P15_51609, Value(0.0), Value(17.0), Value(16.0), G.TUFF_508, G.LEAD_513, add(s2_51611, Value(1.0))}; call(G.apse_522, undefined, t104998, uint32_t(7)); });
(void)({ const Value t104999[] = {P15_51609, Value(35.0), Value(17.0), Value(16.0), G.TUFF_508, G.LEAD_513, add(s2_51611, Value(2.0))}; call(G.apse_522, undefined, t104999, uint32_t(7)); });
(void)({ const Value t105000 = P15_51609; ({ const Value t105001[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_508}; invoke(t105000, NM(270), SITE(69346), t105001, uint32_t(5)); }); });
(void)({ const Value t105002 = P15_51609; ({ const Value t105003[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t105004 = P15_51609; ({ const Value t105005[] = {G.LEAD_513}; invoke(t105004, NM(264), SITE(69347), t105005, uint32_t(1)); }); })}; invoke(t105002, NM(260), SITE(69348), t105003, uint32_t(2)); }); });
(void)({ const Value t105006[] = {P15_51609, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_51611, Value(3.0))}; call(G.win_519, undefined, t105006, uint32_t(8)); });
(void)({ const Value t105007 = P15_51609; ({ const Value t105008[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_51609, NM(250), SITE(69349))))))}; invoke(t105007, NM(261), SITE(69350), t105008, uint32_t(3)); }); });
return undefined;
}
// draw 12625
Value w7557(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51649 = c[0]; Value r_51650 = c[1]; Value s2_51651 = c[2]; 
(void)({ const Value t105160 = P15_51649; ({ const Value t105161[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_509}; invoke(t105160, NM(107), SITE(69407), t105161, uint32_t(5)); }); });
(void)({ const Value t105162 = P15_51649; ({ const Value t105163[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t105164 = P15_51649; ({ const Value t105165[] = {G.SLATE2_515}; invoke(t105164, NM(264), SITE(69408), t105165, uint32_t(1)); }); })}; invoke(t105162, NM(260), SITE(69409), t105163, uint32_t(2)); }); });
(void)({ const Value t105166[] = {P15_51649, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_51651}; call(G.win_519, undefined, t105166, uint32_t(8)); });
(void)({ const Value t105167[] = {P15_51649, Value(42.0), Value(8.0), Value(9.0), G.SAND_509, G.SLATE2_515, add(s2_51651, Value(1.0))}; call(G.apse_522, undefined, t105167, uint32_t(7)); });
(void)({ const Value t105168 = P15_51649; ({ const Value t105169[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_509}; invoke(t105168, NM(107), SITE(69410), t105169, uint32_t(5)); }); });
for (Walk t105170(listed({Value(12.0), Value(21.0)})); t105170.next();) { Value b_51652 = t105170.now();
(void)({ const Value t105171 = P15_51649; ({ const Value t105172[] = {listed({listed({listed({Value(0.0), b_51652}), listed({Value(17.0), b_51652})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_51649, NM(250), SITE(69411))))))}; invoke(t105171, NM(261), SITE(69412), t105172, uint32_t(3)); }); });
}
(void)({ const Value t105173 = P15_51649; ({ const Value t105174[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_51651, made(SHAPE(450), {Value(1.0), Value(0.2)})}; invoke(t105173, NM(269), SITE(69413), t105174, uint32_t(10)); }); });
(void)({ const Value t105175 = P15_51649; ({ const Value t105176[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_51651, Value(2.0)), made(SHAPE(450), {Value(1.0), Value(0.2)})}; invoke(t105175, NM(269), SITE(69414), t105176, uint32_t(10)); }); });
(void)({ const Value t105177 = P15_51649; ({ const Value t105178[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t105177, NM(107), SITE(69415), t105178, uint32_t(5)); }); });
(void)({ const Value t105179 = P15_51649; ({ const Value t105180[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t105181 = P15_51649; ({ const Value t105182[] = {G.SLATE2_515}; invoke(t105181, NM(264), SITE(69416), t105182, uint32_t(1)); }); })}; invoke(t105179, NM(260), SITE(69417), t105180, uint32_t(2)); }); });
(void)({ const Value t105183 = P15_51649; ({ const Value t105184[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_509}; invoke(t105183, NM(107), SITE(69418), t105184, uint32_t(5)); }); });
(void)({ const Value t105185[] = {P15_51649, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_515, Value(0.3)}; call(G.tri_518, undefined, t105185, uint32_t(7)); });
(void)({ const Value t105186[] = {P15_51649, Value(8.5), Value(46.6)}; call(G.cross_520, undefined, t105186, uint32_t(3)); });
return undefined;
}
// mat5 12729
Value f7569(Value q2_51706, Value a2_51707, Value css12_51701, Value mixc17_51702, Value K_51699, Value z_51700, Value L3_51703, double dark5_51704) { if (missing(a2_51707)) a2_51707 = Value(1.0); 
return ({ const Value t105286[] = {({ const Value t105287[] = {({ const Value t105288 = K_51699; ({ const Value t105289[] = {z_51700, ({ const Value t105290 = L3_51703; ({ const Value t105291[] = {q2_51706}; invoke(t105290, NM(282), SITE(69478), t105291, uint32_t(1)); }); })}; invoke(t105288, NM(299), SITE(69479), t105289, uint32_t(2)); }); }), get(L3_51703, NM(78), SITE(69480)), Value(dark5_51704)}; call(mixc17_51702, undefined, t105287, uint32_t(3)); }), a2_51707}; call(css12_51701, undefined, t105286, uint32_t(2)); });
}
Value w7569(const Call& c) { (void)c; const Value css12_51701 = c.fn->held_()[0]; const Value mixc17_51702 = c.fn->held_()[1]; const Value K_51699 = c.fn->held_()[2]; const Value z_51700 = c.fn->held_()[3]; const Value L3_51703 = c.fn->held_()[4]; const double dark5_51704 = num(c.fn->held_()[5]); return Value(f7569(c[0], c[1], css12_51701, mixc17_51702, K_51699, z_51700, L3_51703, dark5_51704)); }
// florida 13482
Value w7641(const Call& c) { Globals& G = *now_; (void)c;     Value i_52079 = c[0]; 
return (equal(get(i_52079, NM(116), SITE(70136)), TX(130)) ? TX(2) : ({ const Value t106252 = ({ const Value t106251[] = {i_52079, listed({listed({TX(6578), G.BAIT_597}), listed({TX(132), G.SEA_598})})}; call(G.second_601, undefined, t106251, uint32_t(2)); }); truthy(t106252) ? t106252 : TX(2); }));
}
// function 13697
Value w7691(const Call& c) { (void)c;     const Value t106724 = listOf(c[0]); Value x_52259 = element(t106724, 0.0); Value o_52260 = element(t106724, 1.0); 
return listed({Value((-num(x_52259))), o_52260});
}
// function 13831
Value w7714(const Call& c) { (void)c;     Value y_52363 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_52363) - 3.9) * 1.02))), y_52363}), listed({Value((14.9 - ((num(y_52363) - 3.9) * 1.02))), y_52363})});
}
// lorrymast 13887
Value w7722(const Call& c) { (void)c;     Value K_52390 = c[0]; Value i_52391 = c[1]; Value T5_52392 = c[2]; 
if (!truthy(get(K_52390, NM(541), SITE(70682)))) {
{
const Value t107167 = K_52390; needObject(t107167); Value c2_52399 = get(t107167, NM(154), SITE(70683)); double a2_52400 = (num(get(i_52391, NM(77), SITE(70684))) - 25.0); Value b_52401 = add(get(i_52391, NM(77), SITE(70685)), Value(42.0)); Value l_52402 = ({ const Value t107168 = global(NM(169), SITE(70686)); ({ const Value t107169[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w7723, "", 2, {Value(a2_52400), b_52401}, 2))}; invoke(t107168, NM(125), SITE(70687), t107169, uint32_t(2)); }); });
(void)({ const Value t107170 = c2_52399; invoke(t107170, NM(174), SITE(70688), nullptr, uint32_t(0)); });
(void)({ const Value t107171 = l_52402; ({ const Value t107172[] = {Value(function(w7725, "", 2, {c2_52399, K_52390}, 2))}; invoke(t107171, NM(21), SITE(70689), t107172, uint32_t(1)); }); });
for (Walk t107173(({ const Value t107174 = l_52402; invoke(t107174, NM(216), SITE(70690), nullptr, uint32_t(0)); })); t107173.next();) { Value X_52411 = t107173.now();
(void)({ const Value t107175 = c2_52399; ({ Arr* t107176 = array(1); spread(t107176, f7724(X_52411, 68.2, 0.0, K_52390)); const Value t107176r = invoke(t107175, NM(180), SITE(70691), t107176->a, uint32_t(t107176->n)); keep(t107176); t107176r; }); });
}
(void)({ const Value t107177 = c2_52399; invoke(t107177, NM(179), SITE(70692), nullptr, uint32_t(0)); });
(void)({ const Value t107182 = ({ const Value t107178 = K_52390; ({ const Value t107179[] = {({ const Value t107180 = get(K_52390, NM(186), SITE(70693)); ({ const Value t107181[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t107180, NM(282), SITE(70694), t107181, uint32_t(1)); }); })}; invoke(t107178, NM(248), SITE(70695), t107179, uint32_t(1)); }); }); set(c2_52399, NM(25), t107182, SITE(70696)); t107182; });
(void)({ const Value t107183 = c2_52399; invoke(t107183, NM(176), SITE(70697), nullptr, uint32_t(0)); });
}
}
Value P15_52393 = f128(K_52390, T5_52392, undefined); const Value t107184 = K_52390; needObject(t107184); Value L3_52394 = get(t107184, NM(186), SITE(70698)); Value loud_52395 = (truthy(double(i32(num(get(i_52391, NM(131), SITE(70699)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t107185 = P15_52393; ({ const Value t107186[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t107185, NM(107), SITE(70700), t107186, uint32_t(5)); }); });
(void)({ const Value t107187 = P15_52393; ({ const Value t107188[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t107187, NM(107), SITE(70701), t107188, uint32_t(5)); }); });
(void)({ const Value t107189 = P15_52393; ({ const Value t107190[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_52395, Value(false)}; invoke(t107189, NM(107), SITE(70702), t107190, uint32_t(6)); }); });
for (Walk t107191(listed({Value(3.35), Value(6.35)})); t107191.next();) { Value y_52413 = t107191.now();
(void)({ const Value t107192 = P15_52393; ({ const Value t107193[] = {Value((-21.0)), y_52413, Value(13.0), Value(0.4), loud_52395, Value(false)}; invoke(t107192, NM(107), SITE(70703), t107193, uint32_t(6)); }); });
}
for (Walk t107194(listed({Value((-18.6)), Value((-10.4))})); t107194.next();) { Value x_52414 = t107194.now();
(void)({ const Value t107195 = P15_52393; ({ const Value t107196[] = {x_52414, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t107195, NM(107), SITE(70704), t107196, uint32_t(6)); }); });
}
(void)({ const Value t107197 = P15_52393; ({ const Value t107198[] = {TX(6586), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t107199 = loud_52395; ({ const Value t107200[] = {Value(function(w7727, "", 1, {L3_52394}, 2))}; invoke(t107199, NM(16), SITE(70705), t107200, uint32_t(1)); }); })}; invoke(t107197, NM(37), SITE(70706), t107198, uint32_t(5)); }); });
(void)({ const Value t107201 = P15_52393; ({ const Value t107202[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t107201, NM(107), SITE(70707), t107202, uint32_t(5)); }); });
(void)({ const Value t107203 = P15_52393; ({ const Value t107204[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_52395, Value(false)}; invoke(t107203, NM(107), SITE(70708), t107204, uint32_t(6)); }); });
{ double y_52416 = 0.0;
for (; (y_52416 < 3.0); (y_52416 = (y_52416 + 1.0))) {
{
(void)({ const Value t107206 = P15_52393; ({ const Value t107207[] = {Value((-20.0)), Value((1.3 + (y_52416 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t107208 = get(i_52391, NM(131), SITE(70709)); add(t107208, Value(y_52416)); })}; invoke(t107206, NM(269), SITE(70710), t107207, uint32_t(9)); }); });
if (less(get(P15_52393, NM(250), SITE(70711)), Value(3.0), 1)) {
{ double e_52417 = 0.0;
for (; (e_52417 < 6.0); (e_52417 = (e_52417 + 1.0))) {
{
double c2_52418 = Jmod(num(({ double t107211 = ({ double t107210 = (e_52417 * 5.0); (t107210 + (y_52416 * 3.0)); }); add(Value(t107211), get(i_52391, NM(131), SITE(70712))); })), 4.0);
if (truthy(({ const double t107212 = c2_52418; !truthy(t107212) ? Value(t107212) : Value(!((!truthy(y_52416) && (e_52417 > 1.0)) && (e_52417 < 5.0))); }))) {
(void)({ const Value t107213 = P15_52393; ({ const Value t107214[] = {Value((((-20.0) + (2.0 * e_52417)) + ((c2_52418 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_52416 * 3.0))), Value(((c2_52418 == 3.0) ? 1.1 : 0.4)), Value(((c2_52418 == 3.0) ? 0.5 : 1.4)), f7726((truthy(double(i32(c2_52418) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K_52390, L3_52394), Value(false)}; invoke(t107213, NM(107), SITE(70713), t107214, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t107215(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t107215.next();) { Value x_52419 = t107215.now();
(void)({ const Value t107216 = P15_52393; ({ const Value t107217[] = {x_52419, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t107216, NM(107), SITE(70714), t107217, uint32_t(5)); }); });
}

(void)f7728(30.2, 4.8, loud_52395, P15_52393, K_52390, L3_52394);
(void)f7728(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_52393, K_52390, L3_52394);
(void)f7728(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_52393, K_52390, L3_52394);
(void)f7728(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_52393, K_52390, L3_52394);
(void)({ const Value t107218 = P15_52393; ({ const Value t107219[] = {TX(124), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t107218, NM(37), SITE(70715), t107219, uint32_t(5)); }); });
(void)({ const Value t107220 = P15_52393; ({ const Value t107221[] = {TX(6587), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t107220, NM(37), SITE(70716), t107221, uint32_t(5)); }); });
(void)({ const Value t107222 = P15_52393; ({ const Value t107223[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t107222, NM(272), SITE(70717), t107223, uint32_t(6)); }); });
Value w_52398 = f7726(listed({Value(54.0), Value(50.0), Value(40.0)}), K_52390, L3_52394);
(void)({ const Value t107224 = P15_52393; ({ const Value t107225[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_52398, Value(false)}; invoke(t107224, NM(107), SITE(70718), t107225, uint32_t(6)); }); });
for (Walk t107226(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t107226.next();) { Value x_52423 = t107226.now();
(void)({ const Value t107227 = P15_52393; ({ const Value t107228[] = {x_52423, Value(24.9), Value(0.16), Value(0.9), w_52398, Value(false)}; invoke(t107227, NM(107), SITE(70719), t107228, uint32_t(6)); }); });
}
(void)({ const Value t107229 = P15_52393; ({ const Value t107230[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_52398, Value(false)}; invoke(t107229, NM(107), SITE(70720), t107230, uint32_t(6)); }); });
(void)({ const Value t107231 = P15_52393; ({ const Value t107232[] = {Value((-1.28)), Value(25.3), Value(0.3), w_52398, Value(false)}; invoke(t107231, NM(246), SITE(70721), t107232, uint32_t(5)); }); });
(void)({ const Value t107233 = P15_52393; ({ const Value t107234[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_52398, Value(false)}; invoke(t107233, NM(107), SITE(70722), t107234, uint32_t(6)); }); });
(void)({ const Value t107235 = P15_52393; ({ const Value t107236[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_52398, Value(false)}; invoke(t107235, NM(107), SITE(70723), t107236, uint32_t(6)); }); });
(void)({ const Value t107237 = P15_52393; ({ const Value t107238[] = {Value(1.15), Value(25.05), Value(0.24), w_52398, Value(false)}; invoke(t107237, NM(246), SITE(70724), t107238, uint32_t(5)); }); });
(void)({ const Value t107239 = P15_52393; ({ const Value t107240[] = {TX(2240), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t107239, NM(37), SITE(70725), t107240, uint32_t(5)); }); });
return undefined;
}
// function 14277
Value w7745(const Call& c) { (void)c;     Value p_52504 = c[0]; Value q2_52505 = c[1]; 
return Value(({ Value t107390 = element(q2_52505, 1.0); (num(t107390) - num(element(p_52504, 1.0))); }));
}
// waterfall 14587
Value w7786(const Call& c) { Globals& G = *now_; (void)c;     Value K_52740 = c[0]; Value i_52741 = c[1]; Value T5_52742 = c[2]; 
const Value t108006 = K_52740; needObject(t108006); Value c2_52743 = get(t108006, NM(154), SITE(71258)); Value css12_52744 = get(t108006, NM(248), SITE(71259)); Value L3_52745 = get(t108006, NM(186), SITE(71260)); const Value t108007 = T5_52742; needObject(t108007); Value m3_52746 = get(t108007, NM(250), SITE(71261)); Value X_52747 = get(t108007, NM(108), SITE(71262)); Value y_52748 = get(t108007, NM(8), SITE(71263)); Value r_52749 = get(t108007, NM(152), SITE(71264)); double h4_52750 = (44.0 + (40.0 * num(({ const Value t108008[] = {Value(1.0)}; call(r_52749, undefined, t108008, uint32_t(1)); })))); double w_52751 = (85.0 + (55.0 * num(({ const Value t108009[] = {Value(2.0)}; call(r_52749, undefined, t108009, uint32_t(1)); })))); Value foot8_52754 = Value(function(w7789, "foot8", 1, {i_52741, K_52740, Value(w_52751)}, 2)); double n3_52755 = 16.0;
Value wood4_52757 = ({ const Value t108010 = T5_52742; ({ const Value t108011[] = {(less(get(K_52740, NM(347), SITE(71265)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t108010, NM(255), SITE(71266), t108011, uint32_t(1)); }); });
(void)({ const Value t108012 = c2_52743; invoke(t108012, NM(174), SITE(71267), nullptr, uint32_t(0)); });
(void)f7790(Value(function(w7791, "", 1, {i_52741, K_52740, Value(w_52751), Value(h4_52750)}, 2)), 1.0, n3_52755, c2_52743, X_52747, w_52751, m3_52746, y_52748);
(void)f7790(Value(function(w7792, "", 1, {K_52740, i_52741, Value(w_52751)}, 2)), (-1.0), n3_52755, c2_52743, X_52747, w_52751, m3_52746, y_52748);
(void)({ const Value t108013 = c2_52743; invoke(t108013, NM(179), SITE(71268), nullptr, uint32_t(0)); });
(void)({ const Value t108014 = wood4_52757; set(c2_52743, NM(25), t108014, SITE(71269)); t108014; });
(void)({ const Value t108015 = c2_52743; invoke(t108015, NM(176), SITE(71270), nullptr, uint32_t(0)); });
(void)({ const Value t108016 = get(T5_52742, NM(48), SITE(71271)); set(c2_52743, NM(173), t108016, SITE(71272)); t108016; });
(void)({ const double t108017 = 0.7; set(c2_52743, NM(177), Value(t108017), SITE(71273)); t108017; });
(void)({ const Value t108018 = c2_52743; invoke(t108018, NM(31), SITE(71274), nullptr, uint32_t(0)); });
(void)({ const Value t108019 = c2_52743; const Value t108021 = get(t108019, NM(45), SITE(71275)); const double t108022 = (num(t108021) * 0.5); set(t108019, NM(45), Value(t108022), SITE(71276)); t108022; });
(void)({ const Value t108023 = c2_52743; invoke(t108023, NM(178), SITE(71277), nullptr, uint32_t(0)); });
(void)({ const Value t108024 = c2_52743; invoke(t108024, NM(38), SITE(71278), nullptr, uint32_t(0)); });
(void)({ const Value t108025 = c2_52743; invoke(t108025, NM(174), SITE(71279), nullptr, uint32_t(0)); });
(void)f7790(Value(function(w7793, "", 1, {foot8_52754, Value(h4_52750), i_52741, K_52740, Value(w_52751)}, 2)), 1.0, n3_52755, c2_52743, X_52747, w_52751, m3_52746, y_52748);
(void)f7790(foot8_52754, (-1.0), n3_52755, c2_52743, X_52747, w_52751, m3_52746, y_52748);
(void)({ const Value t108026 = c2_52743; invoke(t108026, NM(179), SITE(71280), nullptr, uint32_t(0)); });
(void)({ const Value t108029 = ({ const Value t108027 = T5_52742; ({ const Value t108028[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t108027, NM(255), SITE(71281), t108028, uint32_t(1)); }); }); set(c2_52743, NM(25), t108029, SITE(71282)); t108029; });
(void)({ const Value t108030 = c2_52743; invoke(t108030, NM(176), SITE(71283), nullptr, uint32_t(0)); });
(void)({ const Value t108031 = c2_52743; invoke(t108031, NM(31), SITE(71284), nullptr, uint32_t(0)); });
(void)({ const Value t108032 = c2_52743; invoke(t108032, NM(305), SITE(71285), nullptr, uint32_t(0)); });
(void)({ const Value t108038 = ({ const Value t108033[] = {({ const Value t108034 = K_52740; ({ const Value t108035[] = {({ const Value t108036 = L3_52745; ({ const Value t108037[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t108036, NM(282), SITE(71286), t108037, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t108034, NM(249), SITE(71287), t108035, uint32_t(3)); }); }), Value(0.55)}; call(css12_52744, undefined, t108033, uint32_t(2)); }); set(c2_52743, NM(173), t108038, SITE(71288)); t108038; });
(void)({ const double t108039 = Jmax(0.6, (0.5 * num(m3_52746))); set(c2_52743, NM(177), Value(t108039), SITE(71289)); t108039; });
(void)({ const Value t108040 = TX(86); set(c2_52743, NM(171), t108040, SITE(71290)); t108040; });
(void)({ const Value t108041 = c2_52743; invoke(t108041, NM(174), SITE(71291), nullptr, uint32_t(0)); });
{ double e_52775 = 0.0;
for (; (e_52775 < 26.0); (e_52775 = (e_52775 + 1.0))) {
{
double a2_52776 = ((num(({ const Value t108043[] = {Value(3.0), Value(e_52775)}; call(r_52749, undefined, t108043, uint32_t(2)); })) - 0.5) * 2.0); double b_52777 = ({ double t108045 = f7787(Value(a2_52776), h4_52750, i_52741); (t108045 * (0.3 + (0.7 * num(({ const Value t108044[] = {Value(4.0), Value(e_52775)}; call(r_52749, undefined, t108044, uint32_t(2)); }))))); }); double d_52778 = (6.0 + (12.0 * num(({ const Value t108046[] = {Value(5.0), Value(e_52775)}; call(r_52749, undefined, t108046, uint32_t(2)); }))));
double x_52779 = (a2_52776 * w_52751);
(void)({ const Value t108047 = c2_52743; ({ const Value t108048[] = {add(X_52747, Value((x_52779 * num(m3_52746)))), Value((num(y_52748) - (b_52777 * num(m3_52746))))}; invoke(t108047, NM(181), SITE(71292), t108048, uint32_t(2)); }); });
{ double k_52780 = 1.0;
for (; (k_52780 < 4.0); (k_52780 = (k_52780 + 1.0))) {
{
(void)(x_52779 = ({ double t108051 = x_52779; (t108051 + (2.2 * (num(({ const Value t108050[] = {Value((20.0 + k_52780)), Value(e_52775)}; call(r_52749, undefined, t108050, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t108052 = c2_52743; ({ const Value t108053[] = {add(X_52747, Value((x_52779 * num(m3_52746)))), Value((num(y_52748) - ((b_52777 - ((d_52778 * k_52780) / 3.0)) * num(m3_52746))))}; invoke(t108052, NM(180), SITE(71293), t108053, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t108054 = c2_52743; invoke(t108054, NM(178), SITE(71294), nullptr, uint32_t(0)); });
(void)({ const Value t108056 = ({ const Value t108055[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_52744, undefined, t108055, uint32_t(2)); }); set(c2_52743, NM(25), t108056, SITE(71295)); t108056; });
{ double e_52781 = 0.0;
for (; (e_52781 < 6.0); (e_52781 = (e_52781 + 1.0))) {
{
double a2_52782 = ({ double t108059 = ((-1.0) + (e_52781 / 3.0)); (t108059 + (0.1 * num(({ const Value t108058[] = {Value(30.0), Value(e_52781)}; call(r_52749, undefined, t108058, uint32_t(2)); })))); }); double b_52783 = f7787(Value(a2_52782), h4_52750, i_52741);
(void)({ const Value t108060 = c2_52743; invoke(t108060, NM(174), SITE(71296), nullptr, uint32_t(0)); });
(void)({ const Value t108061 = c2_52743; ({ const Value t108062[] = {add(X_52747, Value(((a2_52782 * w_52751) * num(m3_52746)))), Value((num(y_52748) - (b_52783 * num(m3_52746))))}; invoke(t108061, NM(181), SITE(71297), t108062, uint32_t(2)); }); });
(void)({ const Value t108063 = c2_52743; ({ const Value t108064[] = {add(X_52747, Value((((a2_52782 * w_52751) + 9.0) * num(m3_52746)))), Value((num(y_52748) - ((b_52783 - 7.0) * num(m3_52746))))}; invoke(t108063, NM(180), SITE(71298), t108064, uint32_t(2)); }); });
(void)({ const Value t108065 = c2_52743; ({ const Value t108066[] = {add(X_52747, Value(((((a2_52782 * w_52751) + 6.0) + (8.0 * num(({ const Value t108067[] = {Value(31.0), Value(e_52781)}; call(r_52749, undefined, t108067, uint32_t(2)); })))) * num(m3_52746)))), add(y_52748, Value((2.0 * num(m3_52746))))}; invoke(t108065, NM(180), SITE(71299), t108066, uint32_t(2)); }); });
(void)({ const Value t108068 = c2_52743; ({ const Value t108069[] = {add(X_52747, Value((((a2_52782 * w_52751) - 4.0) * num(m3_52746)))), add(y_52748, Value((2.0 * num(m3_52746))))}; invoke(t108068, NM(180), SITE(71300), t108069, uint32_t(2)); }); });
(void)({ const Value t108070 = c2_52743; invoke(t108070, NM(179), SITE(71301), nullptr, uint32_t(0)); });
(void)({ const Value t108071 = c2_52743; invoke(t108071, NM(176), SITE(71302), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t108072 = c2_52743; invoke(t108072, NM(38), SITE(71303), nullptr, uint32_t(0)); });
if (less(get(K_52740, NM(347), SITE(71304)), Value(0.4), 1)) {
{
Value Q5_52784 = f128(K_52740, T5_52742, undefined); Value l_52785 = Value(array());
{ double e_52786 = 1.0;
for (; (e_52786 < 20.0); (e_52786 = (e_52786 + 1.0))) {
{
double a2_52787 = ((e_52786 / 10.0) - 1.0);
if (({ double t108074 = f7787(Value(a2_52787), h4_52750, i_52741); (t108074 > (f7788(Value(a2_52787), K_52740, i_52741, w_52751) + 9.0)); })) {
(void)({ const Value t108075 = l_52785; ({ const Value t108076[] = {listed({Value((a2_52787 * w_52751)), Value(({ double t108078 = f7787(Value(a2_52787), h4_52750, i_52741); (t108078 + ((11.0 + (7.0 * std::fabs(num(({ const Value t108077[] = {get(i_52741, NM(131), SITE(71305)), Value(9.0), Value((a2_52787 * 9.0))}; call(G.noise_229, undefined, t108077, uint32_t(3)); }))))) * (1.0 - (a2_52787 * a2_52787)))); }))})}; invoke(t108075, NM(2), SITE(71306), t108076, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t108079[] = {K_52740, Q5_52784, l_52785, Value(function(w7794, "", 1, {r_52749}, 2))}; call(G.cap_652, undefined, t108079, uint32_t(4)); });
}
}
Value fir2_52758 = get(get(K_52740, NM(290), SITE(71307)), NM(384), SITE(71308));
(void)({ const Value t108080 = c2_52743; invoke(t108080, NM(174), SITE(71309), nullptr, uint32_t(0)); });
{ double e_52789 = 0.0;
for (; (e_52789 < 15.0); (e_52789 = (e_52789 + 1.0))) {
{
double a2_52790 = ({ double t108083 = ((-1.02) + (e_52789 / 7.0)); (t108083 + (0.08 * num(({ const Value t108082[] = {Value(40.0), Value(e_52789)}; call(r_52749, undefined, t108082, uint32_t(2)); })))); });
if ((std::fabs(((a2_52790 * w_52751) - 3.0)) > 11.0)) {
(void)({ const Value t108084 = K_52740; ({ const Value t108085[] = {c2_52743, element(fir2_52758, Jmod(e_52789, 5.0)), add(X_52747, Value(((a2_52790 * w_52751) * num(m3_52746)))), Value((num(y_52748) - ((f7788(Value(a2_52790), K_52740, i_52741, w_52751) - 0.5) * num(m3_52746)))), Value(((9.0 + (9.0 * num(({ const Value t108086[] = {Value(41.0), Value(e_52789)}; call(r_52749, undefined, t108086, uint32_t(2)); })))) * num(m3_52746)))}; invoke(t108084, NM(293), SITE(71310), t108085, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t108087 = wood4_52757; set(c2_52743, NM(25), t108087, SITE(71311)); t108087; });
(void)({ const Value t108088 = c2_52743; invoke(t108088, NM(176), SITE(71312), nullptr, uint32_t(0)); });
(void)({ const Value t108089 = get(T5_52742, NM(48), SITE(71313)); set(c2_52743, NM(173), t108089, SITE(71314)); t108089; });
(void)({ const double t108090 = 0.6; set(c2_52743, NM(177), Value(t108090), SITE(71315)); t108090; });
(void)({ const Value t108091 = c2_52743; invoke(t108091, NM(31), SITE(71316), nullptr, uint32_t(0)); });
(void)({ const Value t108092 = c2_52743; const Value t108094 = get(t108092, NM(45), SITE(71317)); const double t108095 = (num(t108094) * 0.5); set(t108092, NM(45), Value(t108095), SITE(71318)); t108095; });
(void)({ const Value t108096 = c2_52743; invoke(t108096, NM(178), SITE(71319), nullptr, uint32_t(0)); });
(void)({ const Value t108097 = c2_52743; invoke(t108097, NM(38), SITE(71320), nullptr, uint32_t(0)); });
bool ice_52759 = less(get(K_52740, NM(347), SITE(71321)), Value(0.6), 1); double W9_52760 = Jmax(1.6, (3.4 * num(m3_52746))); Value white2_52761 = ({ const Value t108098[] = {({ const Value t108099 = K_52740; ({ const Value t108100[] = {get(L3_52745, NM(289), SITE(71322)), G.WHITE5_638, Value((0.25 + (0.62 * num(get(L3_52745, NM(278), SITE(71323))))))}; invoke(t108099, NM(249), SITE(71324), t108100, uint32_t(3)); }); }), Value((ice_52759 ? 0.95 : 0.85))}; call(css12_52744, undefined, t108098, uint32_t(2)); }); double H6_52762 = f7787(Value(0.0), h4_52750, i_52741); double k__52763 = (W9_52760 / num(m3_52746));
(void)({ const Value t108101 = white2_52761; set(c2_52743, NM(25), t108101, SITE(71325)); t108101; });
(void)f7795((-1.0), (H6_52762 + 0.5), (H6_52762 * 0.5), (k__52763 * 0.4), (k__52763 * 0.9), c2_52743, X_52747, r_52749, m3_52746, y_52748);
(void)({ const Value t108102 = c2_52743; invoke(t108102, NM(174), SITE(71326), nullptr, uint32_t(0)); });
(void)({ const Value t108103 = c2_52743; ({ const Value t108104[] = {add(X_52747, Value((((-1.0) - (k__52763 * 0.5)) * num(m3_52746)))), Value((num(y_52748) - ((H6_52762 * 0.51) * num(m3_52746))))}; invoke(t108103, NM(181), SITE(71327), t108104, uint32_t(2)); }); });
(void)({ const Value t108105 = c2_52743; ({ const Value t108106[] = {add(X_52747, Value((((-1.0) + (k__52763 * 0.5)) * num(m3_52746)))), Value((num(y_52748) - ((H6_52762 * 0.52) * num(m3_52746))))}; invoke(t108105, NM(180), SITE(71328), t108106, uint32_t(2)); }); });
(void)({ const Value t108107 = c2_52743; ({ const Value t108108[] = {add(X_52747, Value(((3.0 + (k__52763 * 0.4)) * num(m3_52746)))), Value((num(y_52748) - ((H6_52762 * 0.485) * num(m3_52746))))}; invoke(t108107, NM(180), SITE(71329), t108108, uint32_t(2)); }); });
(void)({ const Value t108109 = c2_52743; ({ const Value t108110[] = {add(X_52747, Value(((3.0 + (k__52763 * 0.4)) * num(m3_52746)))), Value((num(y_52748) - ((H6_52762 * 0.44) * num(m3_52746))))}; invoke(t108109, NM(180), SITE(71330), t108110, uint32_t(2)); }); });
(void)({ const Value t108111 = c2_52743; ({ const Value t108112[] = {add(X_52747, Value(((3.0 - (k__52763 * 0.4)) * num(m3_52746)))), Value((num(y_52748) - ((H6_52762 * 0.45) * num(m3_52746))))}; invoke(t108111, NM(180), SITE(71331), t108112, uint32_t(2)); }); });
(void)({ const Value t108113 = c2_52743; invoke(t108113, NM(179), SITE(71332), nullptr, uint32_t(0)); });
(void)({ const Value t108114 = c2_52743; invoke(t108114, NM(176), SITE(71333), nullptr, uint32_t(0)); });
(void)f7795(3.0, (H6_52762 * 0.49), 0.0, (k__52763 * 0.7), (k__52763 * 1.7), c2_52743, X_52747, r_52749, m3_52746, y_52748);
if (!ice_52759) {
{
(void)({ const double t108115 = Jmax(0.6, (0.35 * num(m3_52746))); set(c2_52743, NM(177), Value(t108115), SITE(71334)); t108115; });
(void)({ const Value t108119 = ({ const Value t108116[] = {({ const Value t108117 = K_52740; ({ const Value t108118[] = {get(L3_52745, NM(289), SITE(71335)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t108117, NM(249), SITE(71336), t108118, uint32_t(3)); }); }), Value(0.5)}; call(css12_52744, undefined, t108116, uint32_t(2)); }); set(c2_52743, NM(173), t108119, SITE(71337)); t108119; });
(void)({ const Value t108120 = c2_52743; invoke(t108120, NM(174), SITE(71338), nullptr, uint32_t(0)); });
{ double e_52801 = 0.0;
for (; (e_52801 < 9.0); (e_52801 = (e_52801 + 1.0))) {
{
Value q2_52802 = ({ Value t108122 = get(K_52740, NM(148), SITE(71339)); f60(t108122, 0.5, e_52801, Value(9.0), undefined); }); bool lo_52803 = (Jmod(e_52801, 3.0) == 0.0); double b_52804 = (lo_52803 ? (H6_52762 * (1.0 - (0.46 * num(q2_52802)))) : ((H6_52762 * 0.47) * (1.0 - num(q2_52802)))); double a2_52805 = (lo_52803 ? (-1.0) : (3.0 + ({ double t108124 = ((num(({ const Value t108123[] = {Value(52.0), Value(e_52801)}; call(r_52749, undefined, t108123, uint32_t(2)); })) - 0.5) * k__52763); (t108124 * num(add(Value(0.6), q2_52802))); })));
(void)({ const Value t108125 = c2_52743; ({ const Value t108126[] = {add(X_52747, Value((a2_52805 * num(m3_52746)))), Value((num(y_52748) - (b_52804 * num(m3_52746))))}; invoke(t108125, NM(181), SITE(71340), t108126, uint32_t(2)); }); });
(void)({ const Value t108127 = c2_52743; ({ const Value t108128[] = {add(X_52747, Value((a2_52805 * num(m3_52746)))), Value((num(y_52748) - (Jmax(0.0, (b_52804 - (H6_52762 * 0.06))) * num(m3_52746))))}; invoke(t108127, NM(180), SITE(71341), t108128, uint32_t(2)); }); });
}
} }
(void)({ const Value t108129 = c2_52743; invoke(t108129, NM(178), SITE(71342), nullptr, uint32_t(0)); });
Value mist5_52800 = ({ const Value t108130 = K_52740; ({ const Value t108131[] = {get(L3_52745, NM(289), SITE(71343)), G.WHITE5_638, Value(0.6)}; invoke(t108130, NM(249), SITE(71344), t108131, uint32_t(3)); }); });
{ double e_52806 = 0.0;
for (; (e_52806 < 7.0); (e_52806 = (e_52806 + 1.0))) {
{
Value q2_52807 = ({ Value t108133 = get(K_52740, NM(148), SITE(71345)); f60(t108133, 0.16, e_52806, Value(7.0), undefined); }); Value x_52808 = add(X_52747, Value(((3.0 + ((e_52806 - 3.0) * 2.4)) * num(m3_52746)))); double yy_52809 = (num(y_52748) - ((1.0 + (num(q2_52807) * 11.0)) * num(m3_52746))); double R4_52810 = ((3.0 + (num(q2_52807) * 7.0)) * num(m3_52746));
(void)({ double t108134 = (0.3 * std::sin((M_PI * num(q2_52807)))); f68(c2_52743, x_52808, Value(yy_52809), (R4_52810 * 1.4), mist5_52800, Value(t108134), Value(e_52806)); });
}
} }
}
}
return undefined;
}
// stags 14932
Value w7808(const Call& c) { (void)c;     Value K_52874 = c[0]; Value q2_52875 = c[1]; 
(void)({ const Value t108339 = K_52874; ({ const Value t108340[] = {q2_52875, TX(1871), made(SHAPE(1300), {Value(5.0), Value(13.0)})}; invoke(t108339, NM(1473), SITE(71489), t108340, uint32_t(3)); }); });
return undefined;
}
// dogsled 15371
Value w7829(const Call& c) { Globals& G = *now_; (void)c;     Value K_53067 = c[0]; Value q2_53068 = c[1]; Value T5_53069 = c[2]; 
Value a2_53070 = ({ const Value t109080[] = {K_53067, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t109081 = T5_53069; ({ const Value t109082[] = {Value(1.0)}; invoke(t109081, NM(152), SITE(72065), t109082, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t109080, uint32_t(5)); }); const Value t109083 = K_53067; needObject(t109083); Value c2_53071 = get(t109083, NM(154), SITE(72066)); const Value t109084 = T5_53069; needObject(t109084); Value m3_53072 = get(t109084, NM(250), SITE(72067)); Value d_53073 = get(a2_53070, NM(139), SITE(72068));
{ double j_53076 = 0.0;
for (; (j_53076 < 6.0); (j_53076 = (j_53076 + 1.0))) {
(void)({ const Value t109086 = K_53067; ({ const Value t109087[] = {TX(554), ({ Value t109090 = ({ Value t109088 = get(q2_53068, NM(77), SITE(72069)); add(t109088, get(a2_53070, NM(7), SITE(72070))); }); add(t109090, Value((num(d_53073) * ({ double t109089 = (2.4 + (double(i32(j_53076) >> (u32(1.0) & 31)) * 1.5)); (t109089 + (double(i32(j_53076) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t109091 = get(q2_53068, NM(133), SITE(72071)); (num(t109091) - (double(i32(j_53076) & i32(1.0)) * 0.5)); })), made(SHAPE(425), {d_53073, Value(({ double t109092 = (num(get(a2_53070, NM(105), SITE(72072))) * 4.0); (t109092 + j_53076); })), (truthy(double(i32(j_53076) & i32(1.0))) ? TX(6626) : TX(6627)), Value((num(get(K_53067, NM(148), SITE(72073))) * 6.0))})}; invoke(t109086, NM(973), SITE(72074), t109087, uint32_t(4)); }); });
} }
const Value t109096 = listOf(({ const Value t109093 = T5_53069; ({ const Value t109094[] = {({ Value t109095 = get(q2_53068, NM(77), SITE(72075)); add(t109095, get(a2_53070, NM(7), SITE(72076))); })}; invoke(t109093, NM(53), SITE(72077), t109094, uint32_t(1)); }); })); Value x_53074 = element(t109096, 0.0); Value y_53075 = element(t109096, 1.0);
(void)({ const Value t109099 = ({ const Value t109097 = T5_53069; ({ const Value t109098[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t109097, NM(176), SITE(72078), t109098, uint32_t(1)); }); }); set(c2_53071, NM(173), t109099, SITE(72079)); t109099; });
(void)({ const double t109100 = Jmax(1.2, (0.1 * num(m3_53072))); set(c2_53071, NM(177), Value(t109100), SITE(72080)); t109100; });
(void)({ const Value t109101 = c2_53071; invoke(t109101, NM(174), SITE(72081), nullptr, uint32_t(0)); });
(void)({ const Value t109102 = c2_53071; ({ const Value t109103[] = {Value((num(x_53074) - ((num(d_53073) * 1.4) * num(m3_53072)))), y_53075}; invoke(t109102, NM(181), SITE(72082), t109103, uint32_t(2)); }); });
(void)({ const Value t109104 = c2_53071; ({ const Value t109105[] = {add(x_53074, Value(((num(d_53073) * 1.0) * num(m3_53072)))), y_53075}; invoke(t109104, NM(180), SITE(72083), t109105, uint32_t(2)); }); });
(void)({ const Value t109106 = c2_53071; ({ const Value t109107[] = {add(x_53074, Value(((num(d_53073) * 1.5) * num(m3_53072)))), Value((num(y_53075) - (0.1 * num(m3_53072)))), add(x_53074, Value(((num(d_53073) * 1.3) * num(m3_53072)))), Value((num(y_53075) - (0.6 * num(m3_53072))))}; invoke(t109106, NM(227), SITE(72084), t109107, uint32_t(4)); }); });
(void)({ const Value t109108 = c2_53071; ({ const Value t109109[] = {Value((num(x_53074) - ((num(d_53073) * 1.0) * num(m3_53072)))), Value((num(y_53075) - (0.4 * num(m3_53072))))}; invoke(t109108, NM(180), SITE(72085), t109109, uint32_t(2)); }); });
(void)({ const Value t109110 = c2_53071; ({ const Value t109111[] = {Value((num(x_53074) - ((num(d_53073) * 1.0) * num(m3_53072)))), y_53075}; invoke(t109110, NM(181), SITE(72086), t109111, uint32_t(2)); }); });
(void)({ const Value t109112 = c2_53071; ({ const Value t109113[] = {Value((num(x_53074) - ((num(d_53073) * 1.2) * num(m3_53072)))), Value((num(y_53075) - (1.1 * num(m3_53072))))}; invoke(t109112, NM(180), SITE(72087), t109113, uint32_t(2)); }); });
(void)({ const Value t109114 = c2_53071; invoke(t109114, NM(178), SITE(72088), nullptr, uint32_t(0)); });
(void)({ const Value t109115 = K_53067; ({ const Value t109116[] = {Value(({ Value t109118 = ({ Value t109117 = get(q2_53068, NM(77), SITE(72089)); add(t109117, get(a2_53070, NM(7), SITE(72090))); }); (num(t109118) - (num(d_53073) * 1.4)); })), get(q2_53068, NM(133), SITE(72091)), ({ Obj* t109119 = object(4); copyInto(t109119, ({ const Value t109120 = K_53067; ({ const Value t109121[] = {get(q2_53068, NM(135), SITE(72092))}; invoke(t109120, NM(368), SITE(72093), t109121, uint32_t(1)); }); })); t109119->put(NM(139), d_53073); t109119->put(NM(98), Value(3.0)); t109119->put(NM(99), element(G.HATS_654, 0.0)); Value{t109119}; })}; invoke(t109115, NM(151), SITE(72094), t109116, uint32_t(3)); }); });
return undefined;
}
// function 17133
Value w7931(const Call& c) { (void)c;     Value v_53953 = c[0]; 
return Value((num(v_53953) * 0.9));
}
// court 17571
Value w7974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54261 = c[0]; Value r_54262 = c[1]; Value s2_54263 = c[2]; 
{ double e_54264 = 0.0;
for (; (e_54264 < 3.0); (e_54264 = (e_54264 + 1.0))) {
{
double a2_54265 = ((-36.0) + (e_54264 * 24.0)); double f3_54266 = (5.0 + double(i32((num(({ const Value t112640[] = {s2_54263, Value(e_54264)}; call(G.hash_228, undefined, t112640, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t112641 = P15_54261; ({ const Value t112642[] = {Value(a2_54265), Value((-1.0)), Value(23.4), Value(((f3_54266 * 3.5) + 2.0)), ({ Value t112644 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t112644, double(i32((num(({ const Value t112643[] = {s2_54263, Value(e_54264), Value(1.0)}; call(G.hash_228, undefined, t112643, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t112641, NM(107), SITE(74283), t112642, uint32_t(5)); }); });
(void)({ const Value t112645 = P15_54261; ({ const Value t112646[] = {Value((a2_54265 + 1.6)), Value(2.0), Value(7.0), Value(f3_54266), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_54263, Value(e_54264))}; invoke(t112645, NM(269), SITE(74284), t112646, uint32_t(9)); }); });
(void)({ const Value t112647 = P15_54261; ({ const Value t112648[] = {listed({listed({Value((a2_54265 - 0.3)), Value(((f3_54266 * 3.5) + 1.0))}), listed({Value((a2_54265 + 2.0)), Value(((f3_54266 * 3.5) + 4.0))}), listed({Value((a2_54265 + 21.4)), Value(((f3_54266 * 3.5) + 4.0))}), listed({Value((a2_54265 + 23.7)), Value(((f3_54266 * 3.5) + 1.0))})}), ({ const Value t112649 = P15_54261; ({ const Value t112650[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t112649, NM(264), SITE(74285), t112650, uint32_t(1)); }); })}; invoke(t112647, NM(260), SITE(74286), t112648, uint32_t(2)); }); });
}
} }
return undefined;
}
// near22 17595
Value w7977(const Call& c) { (void)c;     Value K_54278 = c[0]; Value z_54279 = c[1]; 
const Value t112676 = K_54278; needObject(t112676); Value css12_54280 = get(t112676, NM(248), SITE(74325)); Value mixc17_54281 = get(t112676, NM(249), SITE(74326)); Value L3_54282 = get(t112676, NM(186), SITE(74327)); double dark5_54283 = (0.5 * (1.0 - num(get(L3_54282, NM(278), SITE(74328))))); Value mat5_54284 = Value(function(w7978, "mat5", 1, {css12_54280, mixc17_54281, K_54278, z_54279, L3_54282, Value(dark5_54283)}, 2));
(void)({ const Value t112677 = Value(function(w7979, "", 1, {K_54278, mat5_54284, css12_54280, mixc17_54281, z_54279, L3_54282, Value(dark5_54283)}, 2)); set(mat5_54284, NM(277), t112677, SITE(74329)); t112677; });
return mat5_54284;
}
// function 19437
Value w8129(const Call& c) { (void)c;   const Value h4_55009 = c.fn->held_()[0];  Value s2_55010 = c[0]; 
Value l_55011 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_55012 = 17.0; Value L3_55013 = Value(array()); Value R4_55014 = Value(array());
{ double i_55015 = 0.0;
for (; (i_55015 <= n3_55012); (i_55015 = (i_55015 + 1.0))) {
{
double y_55016 = (0.2 + ((0.8 * i_55015) / n3_55012)); double w_55017 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_55015) / n3_55012)))), 0.8));
(void)({ const Value t114458 = L3_55013; ({ const Value t114459[] = {listed({Value(((-w_55017) * (0.8 + (0.3 * num(({ const Value t114460[] = {s2_55010, Value(i_55015)}; call(h4_55009, undefined, t114460, uint32_t(2)); })))))), Value((y_55016 - (0.02 * num(({ const Value t114461[] = {s2_55010, Value(i_55015), Value(5.0)}; call(h4_55009, undefined, t114461, uint32_t(3)); })))))})}; invoke(t114458, NM(2), SITE(75462), t114459, uint32_t(1)); }); });
(void)({ const Value t114462 = R4_55014; ({ const Value t114463[] = {listed({Value((w_55017 * (0.8 + (0.3 * num(({ const Value t114464[] = {s2_55010, Value(i_55015), Value(2.0)}; call(h4_55009, undefined, t114464, uint32_t(3)); })))))), Value((y_55016 - (0.03 * num(({ const Value t114465[] = {s2_55010, Value(i_55015), Value(6.0)}; call(h4_55009, undefined, t114465, uint32_t(3)); })))))})}; invoke(t114462, NM(1002), SITE(75463), t114463, uint32_t(1)); }); });
}
} }
return ({ Arr* t114466 = array(5); spread(t114466, l_55011); spread(t114466, L3_55013); spread(t114466, R4_55014); t114466->push(listed({Value(0.01), Value(0.2)})); t114466->push(listed({Value(0.012), Value(0.0)})); Value{t114466}; });
}
// r 19801
Value f8144(Value a2_55046, Value b_55047, Value c2_55048, Box* n3_55049) { Globals& G = *now_; 
return ({ const Value t114493[] = {a2_55046, b_55047, c2_55048, (n3_55049->v = Value((num(n3_55049->v) + 1.0)))}; call(G.hash_228, undefined, t114493, uint32_t(4)); });
}
Value w8144(const Call& c) { (void)c; const Value a2_55046 = c.fn->held_()[0]; const Value b_55047 = c.fn->held_()[1]; const Value c2_55048 = c.fn->held_()[2]; Box* n3_55049 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f8144(a2_55046, b_55047, c2_55048, n3_55049)); }
// curve 20587
Value w8166(const Call& c) { (void)c;     Value d_55125 = c[0]; Value v_55126 = c[1]; Value a2_55127 = c[2]; Value j_55128 = c[3]; Value T5_55129 = c[4]; 
double V4_55130 = (num(v_55126) * num(T5_55129)); double A3_55131 = ((num(a2_55127) * num(T5_55129)) * num(T5_55129)); double J4_55132 = (((num(j_55128) * num(T5_55129)) * num(T5_55129)) * num(T5_55129)); double p_55133 = (((num(d_55125) - V4_55130) - (A3_55131 / 2.0)) - (J4_55132 / 6.0)); double q2_55134 = (((-V4_55130) - A3_55131) - (J4_55132 / 2.0)); double r_55135 = ((-A3_55131) - J4_55132); double s2_55136 = (-J4_55132);
return made(SHAPE(1358), {T5_55129, Value(V4_55130), Value(A3_55131), Value(J4_55132), listed({Value(((((35.0 * p_55133) - (15.0 * q2_55134)) + (2.5 * r_55135)) - (s2_55136 / 6.0))), Value((((((-84.0) * p_55133) + (39.0 * q2_55134)) - (7.0 * r_55135)) + (s2_55136 / 2.0))), Value(((((70.0 * p_55133) - (34.0 * q2_55134)) + (6.5 * r_55135)) - (s2_55136 / 2.0))), Value((((((-20.0) * p_55133) + (10.0 * q2_55134)) - (2.0 * r_55135)) + (s2_55136 / 6.0)))})});
}
// function 21166
Value w8186(const Call& c) { (void)c;     Value i_55192 = c[0]; 
return glue({TX(1694), Value(((-10.8) + (num(i_55192) * 0.61))), TX(6713)});
}
// function 21167
Value w8187(const Call& c) { (void)c;     Value x_55193 = c[0]; 
return listed({x_55193, Value(1.3), x_55193, Value(3.66), Value(0.13), TX(5910)});
}
// see 21997
Value w8224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55316 = c[0]; Value lane3_55317 = c[1]; 
Value T5_55318 = get(self, NM(550), SITE(75829)); Value q2_55319 = ({ Obj* t115039 = object(2); copyInto(t115039, G.DARK4_884); copyInto(t115039, get(get(self, NM(1182), SITE(75830)), NM(218), SITE(75831))); Value{t115039}; }); bool day17_55320 = !truthy(get(T5_55318, NM(2747), SITE(75832))); Value used_55321 = (truthy(lane3_55317) ? Value(1.0) : ({ const Value t115040[] = {Value(std::exp(((30.0 - num(get(T5_55318, NM(1925), SITE(75833)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_224, undefined, t115040, uint32_t(3)); })); double p_55322 = (num((less(get(o_55316, NM(139), SITE(75835)), Value(0.0), 1) ? Value(0.95) : get(q2_55319, NM(2750), SITE(75834)))) * num(used_55321));
(void)({ const double t115041 = 0.0; set(o_55316, NM(2749), Value(t115041), SITE(75836)); t115041; });
if (less(({ const Value t115042 = self; invoke(t115042, NM(1295), SITE(75837), nullptr, uint32_t(0)); }), Value(p_55322), 1)) {
return undefined;
}
Value r_55323 = ({ const Value t115043 = self; invoke(t115043, NM(1295), SITE(75838), nullptr, uint32_t(0)); });
bool f3_55324 = less(r_55323, (day17_55320 ? Value(0.4) : get(q2_55319, NM(601), SITE(75839))), 0);
if (truthy(({ const bool t115049 = (less(r_55323, Value((1.0 - num((day17_55320 ? Value(0.8) : get(q2_55319, NM(2737), SITE(75840)))))), 1) && ({ Value t115044 = get(T5_55318, NM(148), SITE(75841)); less(t115044, get(self, NM(518), SITE(75842)), 1); })); !t115049 ? Value(t115049) : ({ const Value t115045 = self; ({ const Value t115046[] = {o_55316, ({ const Value t115047[] = {get(q2_55319, NM(2741), SITE(75843)), ({ const Value t115048 = self; invoke(t115048, NM(1295), SITE(75844), nullptr, uint32_t(0)); })}; call(G.pickWay_885, undefined, t115047, uint32_t(2)); }), (day17_55320 ? TX(6724) : TX(1470))}; invoke(t115045, NM(2737), SITE(75845), t115046, uint32_t(3)); }); }); }))) {
{
(void)({ const double t115050 = 1.0; set(o_55316, NM(2749), Value(t115050), SITE(75846)); t115050; });
(void)({ const Value t115053 = ({ Value t115052 = add(get(T5_55318, NM(148), SITE(75847)), Value(0.6)); add(t115052, Value((1.6 * num(({ const Value t115051 = self; invoke(t115051, NM(1295), SITE(75848), nullptr, uint32_t(0)); }))))); }); set(self, NM(518), t115053, SITE(75849)); t115053; });
}
} else {
(void)(f3_55324 = true);
}
if (f3_55324) {
(void)({ const double t115055 = (0.9 + (0.6 * num(({ const Value t115054 = self; invoke(t115054, NM(1295), SITE(75850), nullptr, uint32_t(0)); })))); set(o_55316, NM(219), Value(t115055), SITE(75851)); t115055; });
}
return undefined;
}
// function 22493
Value w8260(const Call& c) { (void)c;   const Value art2_55417 = c.fn->held_()[0];  Value e_55419 = c[0]; 
return ({ const bool t115286 = less(element(e_55419, 1.0), Value(0.0), 1); !t115286 ? Value(t115286) : ({ const bool t115285 = (!equal(Value(kindOf(element(e_55419, 0.0))), TX(1805)) || !truthy(art2_55417)); t115285 ? Value(t115285) : element(art2_55417, element(e_55419, 0.0)); }); });
}
// function 22715
Value w8281(const Call& c) { (void)c;   Box* x_55543 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_55549 = c[0]; 
return ({ const Value t115662 = ({ const Value t115659 = ({ const Value t115656 = listed({TX(40), TX(60), TX(47), TX(197), TX(195), TX(41), TX(198), TX(56)}); ({ const Value t115657[] = {get(i_55549, NM(56), SITE(76500))}; invoke(t115656, NM(292), SITE(76501), t115657, uint32_t(1)); }); }); !truthy(t115659) ? t115659 : Value(({ Value t115658 = get(i_55549, NM(77), SITE(76502)); less(t115658, add(x_55543->v, Value(330.0)), 0); })); }); !truthy(t115662) ? t115662 : Value(({ Value t115661 = ({ const Value t115660 = get(i_55549, NM(75), SITE(76503)); !t115660.none() ? t115660 : get(i_55549, NM(77), SITE(76504)); }); less(t115661, Value((num(x_55543->v) - 330.0)), 1); })); });
}
// constructor 22817
Value w8299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_55614 = c[0]; 
(void)({ const Value t115837 = T5_55614; set(self, NM(550), t115837, SITE(76668)); t115837; });
(void)({ const Value t115838 = made(SHAPE(1375), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1875), t115838, SITE(76669)); t115838; });
(void)({ const Value t115839 = self; invoke(t115839, NM(1299), SITE(76670), nullptr, uint32_t(0)); });
(void)({ const Value t115840 = null; set(self, NM(514), t115840, SITE(76671)); t115840; });
(void)({ const Value t115841 = null; set(self, NM(1457), t115841, SITE(76672)); t115841; });
return self;
}
// secs 23098
Value w8324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55771 = c[0]; Value l_55772 = c[1]; 
return ({ const Value t116232 = get(get(get(self, NM(550), SITE(77114)), NM(579), SITE(77115)), NM(631), SITE(77116)); ({ const Value t116233[] = {o_55771, Value(((num(l_55772) - num(({ const Value t116234 = self; ({ const Value t116235[] = {o_55771}; invoke(t116234, NM(537), SITE(77117), t116235, uint32_t(1)); }); }))) * 3.7))}; invoke(t116232, NM(561), SITE(77118), t116233, uint32_t(2)); }); });
}
// rail 23817
Value w8401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56140 = c[0]; Value far7_56141 = c[1]; 
Value w_56142 = get(get(self, NM(550), SITE(77932)), NM(4), SITE(77933));
{ double i_56143 = std::floor(({ double t117072 = (num(s2_56140) - 4.0); (t117072 / G.CELL4_967); })); double e_56144 = std::floor(({ Value t117073 = add(s2_56140, far7_56141); (num(t117073) / G.CELL4_967); }));
for (; (i_56143 <= e_56144); (i_56143 = (i_56143 + 1.0))) {
{
Value r_56145 = ({ const Value t117074 = get(self, NM(1748), SITE(77934)); ({ const Value t117075[] = {Value(i_56143)}; invoke(t117074, NM(191), SITE(77935), t117075, uint32_t(1)); }); });
if (({ Value t117076 = r_56145; equal(t117076, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1748), SITE(77936)), NM(192), SITE(77937)), Value(900.0), 1)) {
(void)({ const Value t117077 = get(self, NM(1748), SITE(77938)); invoke(t117077, NM(193), SITE(77939), nullptr, uint32_t(0)); });
}
(void)(r_56145 = Value((less(get(({ const Value t117078 = w_56142; ({ const Value t117079[] = {Value(({ double t117080 = i_56143; (t117080 * G.CELL4_967); }))}; invoke(t117078, NM(141), SITE(77940), t117079, uint32_t(1)); }); }), NM(523), SITE(77941)), Value(0.02), 1) || less(get(({ const Value t117081 = w_56142; ({ const Value t117082[] = {Value((({ double t117084 = ({ double t117083 = i_56143; (t117083 * G.CELL4_967); }); (t117084 + G.CELL4_967); }) - 1.0))}; invoke(t117081, NM(141), SITE(77942), t117082, uint32_t(1)); }); }), NM(523), SITE(77943)), Value(0.02), 1))));
(void)({ const Value t117085 = get(self, NM(1748), SITE(77944)); ({ const Value t117086[] = {Value(i_56143), r_56145}; invoke(t117085, NM(194), SITE(77945), t117086, uint32_t(2)); }); });
}
}
if (truthy(r_56145)) {
return Value(Jmax(0.0, (({ double t117087 = i_56143; (t117087 * G.CELL4_967); }) - num(s2_56140))));
}
}
} }
return null;
}
// function 24019
Value w8415(const Call& c) { (void)c;     Value __56243 = c[0]; Value i_56244 = c[1]; 
return Value((Jmod(num(i_56244), 3.0) < 2.0));
}
// past 24539
Value w8449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56503 = c[0]; Value c2_56504 = c[1]; Value more7_56505 = c[2]; 
return Value(({ double t118128 = ({ double t118126 = ({ Value t118125 = get(o_56503, NM(77), SITE(79079)); (num(t118125) - num(get(c2_56504, NM(77), SITE(79080)))); }); (t118126 * num(get(o_56503, NM(139), SITE(79081)))); }); less(Value(t118128), add(Value((num(({ Value t118127 = get(o_56503, NM(58), SITE(79082)); add(t118127, get(c2_56504, NM(58), SITE(79083))); })) / 2.0)), more7_56505), 1); }));
}
// crouch 26179
Value w8558(const Call& c) { Globals& G = *now_; (void)c;     Value t_57109 = c[0]; 
return made(SHAPE(1422), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t120249[] = {Value((num(t_57109) * 5.0))}; call(G.sin2_1006, undefined, t120249, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// kerb 30500
Value w8748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57634 = c[0]; Value side7_57635 = c[1]; 
Value w_57636 = get(self, NM(4), SITE(81888)); Value c2_57637 = ({ const Value t121120 = w_57636; ({ const Value t121121[] = {X_57634}; invoke(t121120, NM(112), SITE(81889), t121121, uint32_t(1)); }); });
if (truthy(({ const Value t121125 = ({ const Value t121124 = ({ const Value t121123 = ({ const Value t121122 = get(w_57636, NM(117), SITE(81890)); truthy(t121122) ? t121122 : get(self, NM(340), SITE(81891)); }); truthy(t121123) ? t121123 : Value(!truthy(get(get(c2_57637, NM(115), SITE(81892)), NM(124), SITE(81893)))); }); truthy(t121124) ? t121124 : Value(((num(X_57634) - num(get(c2_57637, NM(123), SITE(81894)))) < 420.0)); }); truthy(t121125) ? t121125 : Value(((num(get(c2_57637, NM(75), SITE(81895))) - num(X_57634)) < 420.0)); }))) {
return Value(false);
}
Value q2_57638 = ({ const Value t121126 = w_57636; ({ const Value t121127[] = {X_57634}; invoke(t121126, NM(141), SITE(81896), t121127, uint32_t(1)); }); });
if (less(get(q2_57638, NM(523), SITE(81897)), Value(0.02), 1)) {
return Value(false);
}
for (Walk t121128(({ const Value t121129 = w_57636; ({ const Value t121130[] = {Value((num(X_57634) - 300.0)), add(X_57634, Value(300.0))}; invoke(t121129, NM(74), SITE(81898), t121130, uint32_t(2)); }); })); t121128.next();) { Value i_57639 = t121128.now();
if (((((equal(get(i_57639, NM(56), SITE(81899)), TX(219)) && (std::fabs((num(get(i_57639, NM(77), SITE(81900))) - num(X_57634))) < 55.0)) || ((equal(get(i_57639, NM(56), SITE(81901)), TX(40)) || equal(get(i_57639, NM(56), SITE(81902)), TX(41))) && ({ double t121131 = std::fabs((num(get(i_57639, NM(77), SITE(81903))) - num(X_57634))); less(Value(t121131), add(get(G.STOP_774, NM(125), SITE(81904)), Value(45.0)), 0); }))) || (((equal(get(i_57639, NM(56), SITE(81905)), TX(60)) || equal(get(i_57639, NM(56), SITE(81906)), TX(47))) && less(X_57634, Value((num(get(i_57639, NM(77), SITE(81907))) - 40.0)), 1)) && less(X_57634, add(get(i_57639, NM(75), SITE(81908)), Value(40.0)), 0))) || (((equal(get(i_57639, NM(56), SITE(81909)), TX(194)) && less(get(i_57639, NM(133), SITE(81910)), Value(62.0), 0)) && less(side7_57635, Value(0.0), 0)) && (std::fabs((num(get(i_57639, NM(77), SITE(81911))) - num(X_57634))) < 30.0)))) {
return Value(false);
}
}
return Value(true);
}
// function 33194
Value w8977(const Call& c) { (void)c;     Value q2_58578 = c[0]; 
return get(q2_58578, NM(885), SITE(84250));
}
// function 34435
static Sleeper g8996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_58629 = c.fn->held_()[0]; const Value S37_58627 = c.fn->held_()[1]; const Value p_58631 = c.fn->held_()[2]; const Value o_58630 = c.fn->held_()[3];  
while (truthy(({ const Value t124475 = ({ const bool t124474 = less(get(car3_58629, NM(7), SITE(84387)), Value(85.0), 0); !t124474 ? Value(t124474) : ({ const Value t124472 = get(get(get(S37_58627, NM(896), SITE(84388)), NM(1425), SITE(84389)), NM(198), SITE(84390)); ({ const Value t124473[] = {get(car3_58629, NM(251), SITE(84391))}; invoke(t124472, NM(292), SITE(84392), t124473, uint32_t(1)); }); }); }); !truthy(t124475) ? t124475 : Value(!truthy(get(p_58631, NM(955), SITE(84393)))); }))) {
{
(void)({ const Value t124478 = ({ Value t124477 = get(car3_58629, NM(7), SITE(84394)); add(t124477, ({ const Value t124476 = get(o_58630, NM(252), SITE(84395)); truthy(t124476) ? t124476 : Value(0.0); })); }); set(p_58631, NM(7), t124478, SITE(84396)); t124478; });
(void)({ const double t124479 = (num(get(car3_58629, NM(133), SITE(84397))) - 0.1); set(p_58631, NM(133), Value(t124479), SITE(84398)); t124479; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t124480 = true; set(p_58631, NM(955), Value(t124480), SITE(84399)); t124480; });
co_return undefined;
}
Value w8996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35779
Value w9005(const Call& c) { (void)c;     Value q2_58654 = c[0]; 
return Value(({ const bool t124606 = true; set(q2_58654, NM(955), Value(t124606), SITE(84483)); t124606; }));
}
// function 37499
static Sleeper g9043(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_58763 = c.fn->held_()[0]; const Value c2_58764 = c.fn->held_()[1];  
while (!truthy(get(a2_58763, NM(955), SITE(84955)))) {
{
(void)({ const Value t125235 = ({ Value t125234 = get(a2_58763, NM(7), SITE(84956)); add(t125234, Value((num(get(a2_58763, NM(139), SITE(84957))) * 0.72))); }); set(c2_58764, NM(7), t125235, SITE(84958)); t125235; });
(void)({ const Value t125236 = get(a2_58763, NM(139), SITE(84959)); set(c2_58764, NM(139), t125236, SITE(84960)); t125236; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t125237 = true; set(c2_58764, NM(955), Value(t125237), SITE(84961)); t125237; });
co_return undefined;
}
Value w9043(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9043(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39010
Value w9131(const Call& c) { (void)c;   const Value R4_59036 = c.fn->held_()[0];   
return Value(less(get(R4_59036, NM(388), SITE(86155)), Value(0.9), 1));
}
// back 39365
Value w9177(const Call& c) { (void)c; Value self = c.self;  const Value g_59176 = c.fn->held_()[0];   
return Value(({ Value t127357 = get(self, NM(7), SITE(86534)); (num(t127357) - ({ double t127356 = (num(get(g_59176, NM(58), SITE(86535))) / 2.0); (t127356 * num(({ const Value t127355 = get(g_59176, NM(139), SITE(86536)); truthy(t127355) ? t127355 : Value(1.0); }))); })); }));
}
// function 39752
Value w9240(const Call& c) { (void)c;   const Value late3_59346 = c.fn->held_()[0];  Value q2_59361 = c[0]; 
return Value(!truthy(({ const Value t128046 = late3_59346; ({ const Value t128047[] = {q2_59361}; invoke(t128046, NM(57), SITE(87221), t128047, uint32_t(1)); }); })));
}
// like 39753
Value w9241(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_59362 = c[0]; 
double h4_59363 = double(i32((num(({ const Value t128048 = get(get(self, NM(956), SITE(87222)), NM(131), SITE(87223)); truthy(t128048) ? t128048 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t128049(get(get(q2_59362, NM(236), SITE(87224)), NM(49), SITE(87225))); t128049.next();) { Value c2_59364 = t128049.now();
(void)(h4_59363 = Jimul(({ double t128052 = h4_59363; double(i32(t128052) ^ i32(num(({ const Value t128050 = c2_59364; ({ const Value t128051[] = {Value(0.0)}; invoke(t128050, NM(166), SITE(87226), t128051, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_59363) >> (u32(0.0) & 31)), 997.0));
}
// parasol 40190
Value w9319(const Call& c) { Globals& G = *now_; (void)c;     Value K_59752 = c[0]; Value a2_59753 = c[1]; Value x_59754 = c[2]; Value y_59755 = c[3]; Value m3_59756 = c[4]; Value t_59757 = c[5]; Value line8_59758 = c[6]; 
Value P15_59759 = ({ const Value t128723[] = {K_59752, a2_59753, x_59754, y_59755, m3_59756, line8_59758}; call(G.pen2_1368, undefined, t128723, uint32_t(6)); });
(void)({ const Value t128724 = P15_59759; ({ const Value t128725[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t128726[] = {TX(6890)}; call(t_59757, undefined, t128726, uint32_t(1)); })}; invoke(t128724, NM(48), SITE(87704), t128725, uint32_t(2)); }); });
(void)({ const Value t128727 = P15_59759; ({ const Value t128728[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t128729[] = {({ const Value t128730 = get(a2_59753, NM(165), SITE(87705)); truthy(t128730) ? t128730 : TX(885); })}; call(t_59757, undefined, t128729, uint32_t(1)); })}; invoke(t128727, NM(293), SITE(87706), t128728, uint32_t(2)); }); });
return undefined;
}
// mower 40422
Value w9355(const Call& c) { Globals& G = *now_; (void)c;     Value K_60045 = c[0]; Value a2_60046 = c[1]; Value x_60047 = c[2]; Value y_60048 = c[3]; Value m3_60049 = c[4]; Value t_60050 = c[5]; Value line8_60051 = c[6]; 
Value P15_60052 = ({ const Value t129146[] = {K_60045, a2_60046, x_60047, y_60048, m3_60049, line8_60051}; call(G.pen2_1368, undefined, t129146, uint32_t(6)); });
(void)({ const Value t129147 = P15_60052; ({ const Value t129148[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t129149[] = {TX(878)}; call(t_60050, undefined, t129149, uint32_t(1)); })}; invoke(t129147, NM(107), SITE(87931), t129148, uint32_t(5)); }); });
(void)({ const Value t129150[] = {P15_60052, t_60050, Value((-0.26)), Value(0.11)}; call(G.wheel3_1369, undefined, t129150, uint32_t(4)); });
(void)({ const Value t129151[] = {P15_60052, t_60050, Value(0.26), Value(0.11)}; call(G.wheel3_1369, undefined, t129151, uint32_t(4)); });
(void)({ const Value t129152 = P15_60052; ({ const Value t129153[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t129154[] = {TX(85)}; call(t_60050, undefined, t129154, uint32_t(1)); }), Value(0.035)}; invoke(t129152, NM(48), SITE(87932), t129153, uint32_t(3)); }); });
return undefined;
}
// h4 41665
Value f9400(double e2_60289, double j_60290, Value w_60277, Value p_60276) { Globals& G = *now_; if (missing(j_60290)) j_60290 = 0.0; 
return ({ const Value t129959[] = {get(w_60277, NM(131), SITE(88559)), Value((1950.0 + e2_60289)), get(p_60276, NM(140), SITE(88560)), Value(j_60290)}; call(G.hash_228, undefined, t129959, uint32_t(4)); });
}
// function 46810
Value w9549(const Call& c) { (void)c;     Value t2_60875 = c[0]; 
return ({ const Value t131151 = ({ const Value t131149 = t2_60875; ({ const Value t131150[] = {TX(1)}; invoke(t131149, NM(20), SITE(89316), t131150, uint32_t(1)); }); }); ({ const Value t131152[] = {global(NM(1073), SITE(89317))}; invoke(t131151, NM(16), SITE(89318), t131152, uint32_t(1)); }); });
}
// gaps 48668
Value w9727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_61348 = c[0]; Value k_61349 = c[1]; 
return ({ const Value t132030 = self; ({ const Value t132031[] = {get(self, NM(663), SITE(89682)), add(Value((num(j_61348) * 16.0)), k_61349), Value(function(w9728, "", 0, {j_61348, k_61349, self}, 2)), Value(700.0)}; invoke(t132030, NM(668), SITE(89683), t132031, uint32_t(4)); }); });
}
// function 49821
Value w9805(const Call& c) { (void)c;     const Value t132861 = listOf(c[0]); Value z_61989 = element(t132861, 0.0); Value gap3_61990 = element(t132861, 1.0); Value w_61991 = element(t132861, 2.0); Value h4_61992 = element(t132861, 3.0); 
return made(SHAPE(1579), {TX(7013), z_61989, gap3_61990, w_61991, h4_61992, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// air 50863
Value w9860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62245 = c[0]; Value s2_62246 = c[1]; Value t_62247 = c[2]; 
(void)({ const Value t133771 = (truthy(get(o_62245, NM(471), SITE(90682))) ? ({ const Value t133770 = get(o_62245, NM(511), SITE(90680)); !t133770.none() ? t133770 : Value(0.0); }) : get(o_62245, NM(128), SITE(90681))); set(o_62245, NM(113), t133771, SITE(90683)); t133771; });
{
Value q2_62258 = ({ const Value t133772 = get(self, NM(144), SITE(90684)); ({ const Value t133773[] = {s2_62246, t_62247}; invoke(t133772, NM(425), SITE(90685), t133773, uint32_t(2)); }); });
(void)({ const Value t133774 = element(q2_62258, 1.0); set(o_62245, NM(139), t133774, SITE(90686)); t133774; });
(void)({ const Value t133775 = element(q2_62258, 2.0); set(o_62245, NM(789), t133775, SITE(90687)); t133775; });
}
Value F6_62248 = ({ const Value t133776 = self; ({ const Value t133777[] = {get(self, NM(966), SITE(90688)), s2_62246, t_62247, o_62245, get(self, NM(1411), SITE(90689))}; invoke(t133776, NM(1461), SITE(90690), t133777, uint32_t(5)); }); });
Value mixS_62249 = null;
if (less(get(self, NM(878), SITE(90691)), Value(1.0), 0)) {
{
Value G17_62259 = ({ const Value t133778 = self; ({ const Value t133779[] = {get(self, NM(1226), SITE(90692)), s2_62246, t_62247, o_62245, get(self, NM(826), SITE(90693))}; invoke(t133778, NM(1461), SITE(90694), t133779, uint32_t(5)); }); }); Value u_62260 = get(self, NM(878), SITE(90695));
for (Walk t133780(G.KEYS_1635); t133780.next();) { Value k_62263 = t133780.now();
{
bool more7_62264 = ({ Value t133781 = element(F6_62248, k_62263); less(t133781, element(G17_62259, k_62263), 1); }); bool late3_62265 = ((equal(k_62263, TX(7040)) || equal(k_62263, TX(7041))) || equal(k_62263, TX(1810)));
(void)({ const Value t133788 = ({ const Value t133782[] = {element(G17_62259, k_62263), element(F6_62248, k_62263), (late3_62265 ? (more7_62264 ? ({ const Value t133783[] = {u_62260, Value(0.35), Value(1.0)}; call(G.ease_227, undefined, t133783, uint32_t(3)); }) : ({ const Value t133784[] = {u_62260, Value(0.0), Value(0.6)}; call(G.ease_227, undefined, t133784, uint32_t(3)); })) : (((equal(k_62263, TX(7042)) || equal(k_62263, TX(7043))) || equal(k_62263, TX(7044))) ? (more7_62264 ? ({ const Value t133785[] = {u_62260, Value(0.0), Value(0.75)}; call(G.ease_227, undefined, t133785, uint32_t(3)); }) : ({ const Value t133786[] = {u_62260, Value(0.25), Value(1.0)}; call(G.ease_227, undefined, t133786, uint32_t(3)); })) : ({ const Value t133787[] = {u_62260, Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t133787, uint32_t(3)); })))}; call(G.mix3_225, undefined, t133782, uint32_t(3)); }); put(F6_62248, k_62263, t133788); t133788; });
}
}
(void)({ const Value t133790 = ({ const Value t133789[] = {get(G17_62259, NM(382), SITE(90696)), get(F6_62248, NM(382), SITE(90697)), u_62260}; call(G.mix3_225, undefined, t133789, uint32_t(3)); }); set(F6_62248, NM(382), t133790, SITE(90698)); t133790; });
Value own9_62261 = get(F6_62248, NM(129), SITE(90699));
(void)({ const Value t133793 = ({ const Value t133791[] = {get(G17_62259, NM(129), SITE(90700)), get(F6_62248, NM(129), SITE(90701)), ({ const Value t133792[] = {u_62260, Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t133792, uint32_t(3)); })}; call(G.mix3_225, undefined, t133791, uint32_t(3)); }); set(F6_62248, NM(129), t133793, SITE(90702)); t133793; });
(void)(mixS_62249 = ({ const Value t133794[] = {Value((1.0 - num(({ const Value t133795[] = {get(G17_62259, NM(129), SITE(90703)), Value(0.2), Value(2.8)}; call(G.ease_227, undefined, t133795, uint32_t(3)); })))), Value((1.0 - num(({ const Value t133796[] = {own9_62261, Value(0.2), Value(2.8)}; call(G.ease_227, undefined, t133796, uint32_t(3)); })))), ({ const Value t133797[] = {u_62260, Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t133797, uint32_t(3)); })}; call(G.mix3_225, undefined, t133794, uint32_t(3)); }));
double d_62262 = ({ Value t133798 = get(F6_62248, NM(139), SITE(90704)); (num(t133798) - num(get(G17_62259, NM(139), SITE(90705)))); });
(void)(d_62262 = ({ double t133799 = d_62262; (t133799 - ((2.0 * M_PI) * Jround(((d_62262 / 2.0) / M_PI)))); }));
(void)({ const Value t133801 = ({ Value t133800 = get(G17_62259, NM(139), SITE(90706)); add(t133800, Value((d_62262 * num(u_62260)))); }); set(F6_62248, NM(139), t133801, SITE(90707)); t133801; });
}
}
if ((less(element(get(self, NM(2948), SITE(90708)), 1.0), Value(0.001), 1) && !equal(get(self, NM(966), SITE(90709)), TX(7016)))) {
{
double u_62266 = ({ double t133805 = ({ Value t133803 = element(get(self, NM(2948), SITE(90710)), 1.0); (num(t133803) * (1.0 - num(({ const Value t133802[] = {get(F6_62248, NM(128), SITE(90711)), Value(0.02), Value(0.3)}; call(G.ease_227, undefined, t133802, uint32_t(3)); })))); }); (t133805 * (1.0 - num(({ const Value t133804[] = {get(F6_62248, NM(204), SITE(90712)), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t133804, uint32_t(3)); })))); }); Value c2_62267 = element(get(self, NM(2948), SITE(90713)), 0.0);
(void)({ const Value t133807 = ({ const Value t133806[] = {get(F6_62248, NM(201), SITE(90714)), c2_62267, Value(u_62266)}; call(G.mix3_225, undefined, t133806, uint32_t(3)); }); set(F6_62248, NM(201), t133807, SITE(90715)); t133807; });
(void)({ const Value t133810 = ({ const Value t133808[] = {get(F6_62248, NM(1279), SITE(90716)), ({ const Value t133809[] = {Value(((num(c2_62267) * 1.25) - 0.3))}; call(G.clamp4_224, undefined, t133809, uint32_t(1)); }), Value(u_62266)}; call(G.mix3_225, undefined, t133808, uint32_t(3)); }); set(F6_62248, NM(1279), t133810, SITE(90717)); t133810; });
(void)({ const Value t133813 = ({ const Value t133811[] = {get(F6_62248, NM(1280), SITE(90718)), ({ const Value t133812[] = {Value((num(c2_62267) * 0.8))}; call(G.clamp4_224, undefined, t133812, uint32_t(1)); }), Value(u_62266)}; call(G.mix3_225, undefined, t133811, uint32_t(3)); }); set(F6_62248, NM(1280), t133813, SITE(90719)); t133813; });
(void)({ const Value t133816 = ({ const Value t133814[] = {get(F6_62248, NM(483), SITE(90720)), ({ const Value t133815[] = {Value((1.12 - (0.95 * num(c2_62267))))}; call(G.clamp4_224, undefined, t133815, uint32_t(1)); }), Value(u_62266)}; call(G.mix3_225, undefined, t133814, uint32_t(3)); }); set(F6_62248, NM(483), t133816, SITE(90721)); t133816; });
(void)({ const Value t133819 = ({ const Value t133817[] = {get(F6_62248, NM(318), SITE(90722)), ({ const Value t133818[] = {Value((1.05 - (0.8 * num(c2_62267))))}; call(G.clamp4_224, undefined, t133818, uint32_t(1)); }), Value(u_62266)}; call(G.mix3_225, undefined, t133817, uint32_t(3)); }); set(F6_62248, NM(318), t133819, SITE(90723)); t133819; });
}
}
Value g_62250 = get(self, NM(381), SITE(90724)); bool in__62251 = !!truthy(get(o_62245, NM(471), SITE(90725))); Value T5_62252 = (less(get(F6_62248, NM(129), SITE(90730)), Value(3.0), 1) ? Value(({ Value t133822 = get(F6_62248, NM(129), SITE(90726)); (num(t133822) - ({ double t133821 = (0.7 * (num(get(F6_62248, NM(129), SITE(90727))) - 3.0)); (t133821 * num(({ const Value t133820[] = {get(g_62250, NM(2958), SITE(90728)), Value(0.0), Value(3.0)}; call(G.ease_227, undefined, t133820, uint32_t(3)); }))); })); })) : get(F6_62248, NM(129), SITE(90729))); Value snowy7_62253 = ({ const Value t133824 = mixS_62249; !t133824.none() ? t133824 : Value((1.0 - num(({ const Value t133823[] = {T5_62252, Value(0.2), Value(2.8)}; call(G.ease_227, undefined, t133823, uint32_t(3)); })))); }); double w10_62254 = ({ Value t133826 = get(F6_62248, NM(288), SITE(90731)); (num(t133826) * (1.0 + ({ Value t133825 = get(self, NM(251), SITE(90732)); (num(t133825) * (0.22 + (0.4 * num(get(F6_62248, NM(1282), SITE(90733)))))); }))); }); double along3_62255 = std::cos(({ Value t133827 = get(F6_62248, NM(139), SITE(90734)); (num(t133827) - num(get(o_62245, NM(427), SITE(90735)))); }));
(void)({ const Value t133828 = get(o_62245, NM(129), SITE(90736)); set(o_62245, NM(1654), t133828, SITE(90737)); t133828; });
(void)({ const Value t133829 = T5_62252; set(o_62245, NM(129), t133829, SITE(90738)); t133829; });
(void)({ const double t133831 = ({ Value t133830 = get(o_62245, NM(506), SITE(90739)); (num(t133830) / (287.05 * num(add(T5_62252, Value(273.15))))); }); set(o_62245, NM(507), Value(t133831), SITE(90740)); t133831; });
(void)({ const Value t133832 = get(F6_62248, NM(201), SITE(90741)); set(o_62245, NM(201), t133832, SITE(90742)); t133832; });
(void)({ const Value t133833 = get(F6_62248, NM(382), SITE(90743)); set(o_62245, NM(382), t133833, SITE(90744)); t133833; });
for (Walk t133834(G.LAY_1634); t133834.next();) { Value k_62268 = t133834.now();
(void)({ const Value t133835 = element(F6_62248, k_62268); put(o_62245, k_62268, t133835); t133835; });
}
(void)({ const Value t133836 = get(F6_62248, NM(1175), SITE(90745)); set(o_62245, NM(1207), t133836, SITE(90746)); t133836; });
(void)({ const Value t133839 = ({ const Value t133837 = self; ({ const Value t133838[] = {s2_62246}; invoke(t133837, NM(439), SITE(90747), t133838, uint32_t(1)); }); }); set(o_62245, NM(439), t133839, SITE(90748)); t133839; });
(void)({ const double t133843 = ({ double t133842 = (60.0 + (60.0 * num(get(F6_62248, NM(1175), SITE(90749))))); (t133842 + (45.0 * num(({ const Value t133840[] = {get(self, NM(131), SITE(90750)), Value(114.0), Value(({ double t133841 = (num(s2_62246) / 5200.0); (t133841 + (num(t_62247) * 0.5)); }))}; call(G.noise_229, undefined, t133840, uint32_t(3)); })))); }); set(o_62245, NM(2969), Value(t133843), SITE(90751)); t133843; });
Value above2_62256 = ({ const Value t133844[] = {Value(({ Value t133845 = get(o_62245, NM(40), SITE(90752)); (num(t133845) - num(get(o_62245, NM(439), SITE(90753)))); })), Value((num(get(o_62245, NM(2969), SITE(90754))) * 0.75)), Value((num(get(o_62245, NM(2969), SITE(90755))) * 1.15))}; call(G.ease_227, undefined, t133844, uint32_t(3)); });
(void)({ const double t133847 = (in__62251 ? 0.0 : ({ Value t133846 = get(F6_62248, NM(1175), SITE(90756)); (num(t133846) * (1.0 - (0.97 * num(above2_62256)))); })); set(o_62245, NM(1175), Value(t133847), SITE(90757)); t133847; });
(void)({ const Value t133848 = (in__62251 ? Value(0.0) : get(F6_62248, NM(204), SITE(90758))); set(o_62245, NM(204), t133848, SITE(90759)); t133848; });
(void)({ const Value t133849 = (in__62251 ? Value(0.0) : get(F6_62248, NM(1281), SITE(90760))); set(o_62245, NM(1281), t133849, SITE(90761)); t133849; });
(void)({ const Value t133850 = get(F6_62248, NM(1192), SITE(90762)); set(o_62245, NM(1192), t133850, SITE(90763)); t133850; });
(void)({ const Value t133851 = get(F6_62248, NM(1368), SITE(90764)); set(o_62245, NM(1368), t133851, SITE(90765)); t133851; });
(void)({ const Value t133853 = ({ const Value t133852[] = {Value(((num(get(F6_62248, NM(288), SITE(90766))) - 8.0) / 24.0))}; call(G.clamp4_224, undefined, t133852, uint32_t(1)); }); set(o_62245, NM(1208), t133853, SITE(90767)); t133853; });
(void)({ const Value t133854 = get(F6_62248, NM(1282), SITE(90768)); set(o_62245, NM(1282), t133854, SITE(90769)); t133854; });
(void)({ const Value t133855 = get(F6_62248, NM(468), SITE(90770)); set(o_62245, NM(468), t133855, SITE(90771)); t133855; });
(void)({ const Value t133856 = snowy7_62253; set(o_62245, NM(918), t133856, SITE(90772)); t133856; });
(void)({ const Value t133857 = (in__62251 ? Value(0.0) : get(F6_62248, NM(128), SITE(90773))); set(o_62245, NM(128), t133857, SITE(90774)); t133857; });
(void)({ const bool t133858 = (less(get(F6_62248, NM(128), SITE(90775)), Value(0.0), 1) && less(T5_62252, Value(1.5), 0)); set(o_62245, NM(258), Value(t133858), SITE(90776)); t133858; });
(void)({ const double t133859 = Jmax(0.2, w10_62254); set(o_62245, NM(334), Value(t133859), SITE(90777)); t133859; });
(void)({ const double t133860 = (in__62251 ? 0.0 : ((w10_62254 * 0.72) * along3_62255)); set(o_62245, NM(288), Value(t133860), SITE(90778)); t133860; });
(void)({ const double t133862 = (in__62251 ? 0.0 : ((w10_62254 * 0.72) * std::sin(({ Value t133861 = get(F6_62248, NM(139), SITE(90779)); (num(t133861) - num(get(o_62245, NM(427), SITE(90780)))); })))); set(o_62245, NM(109), Value(t133862), SITE(90781)); t133862; });
(void)({ const Value t133866 = ({ const Value t133863[] = {Value((42000.0 * std::exp(({ double t133865 = ((-2.6) * num(get(F6_62248, NM(382), SITE(90782)))); (t133865 * num(({ const Value t133864 = get(get(self, NM(78), SITE(90783)), NM(509), SITE(90784)); !t133864.none() ? t133864 : Value(1.0); }))); })))), get(o_62245, NM(128), SITE(90785)), snowy7_62253, get(o_62245, NM(1175), SITE(90786)), get(o_62245, NM(204), SITE(90787))}; call(G.seeing_1649, undefined, t133863, uint32_t(5)); }); set(o_62245, NM(199), t133866, SITE(90788)); t133866; });
double wet7_62257 = (in__62251 ? 0.0 : (1.0 - std::exp(((-num(get(g_62250, NM(527), SITE(90789)))) / 0.16))));
(void)({ const double t133867 = wet7_62257; set(o_62245, NM(508), Value(t133867), SITE(90790)); t133867; });
(void)({ const double t133868 = Jmin(0.45, wet7_62257); set(o_62245, NM(527), Value(t133868), SITE(90791)); t133868; });
(void)({ const Value t133870 = (in__62251 ? Value(0.0) : ({ Value t133869 = get(g_62250, NM(527), SITE(90792)); add(t133869, Value((0.025 * num(get(g_62250, NM(1717), SITE(90793)))))); })); set(o_62245, NM(1918), t133870, SITE(90794)); t133870; });
(void)({ const Value t133871 = get(g_62250, NM(1717), SITE(90795)); set(o_62245, NM(1717), t133871, SITE(90796)); t133871; });
(void)({ const Value t133872 = get(g_62250, NM(267), SITE(90797)); set(o_62245, NM(267), t133872, SITE(90798)); t133872; });
(void)({ const Value t133873 = get(g_62250, NM(2958), SITE(90799)); set(o_62245, NM(2958), t133873, SITE(90800)); t133873; });
(void)({ const double t133877 = ({ Value t133875 = ({ const Value t133874[] = {get(g_62250, NM(2958), SITE(90801)), Value(0.0), Value(3.0)}; call(G.ease_227, undefined, t133874, uint32_t(3)); }); double t133876 = (1.0 - Jpow((1.0 - num(get(g_62250, NM(258), SITE(90802)))), 2.0)); Jmax(Jmax(num(t133875), t133876), (0.62 * num(get(g_62250, NM(2945), SITE(90803))))); }); set(o_62245, NM(873), Value(t133877), SITE(90804)); t133877; });
(void)({ const Value t133878 = get(g_62250, NM(2945), SITE(90805)); set(o_62245, NM(2945), t133878, SITE(90806)); t133878; });
(void)({ const Value t133879 = (in__62251 ? Value(0.0) : get(g_62250, NM(258), SITE(90807))); set(o_62245, NM(2970), t133879, SITE(90808)); t133879; });
(void)({ const Value t133880 = (in__62251 ? Value(0.0) : get(g_62250, NM(2943), SITE(90809))); set(o_62245, NM(2943), t133880, SITE(90810)); t133880; });
(void)({ const Value t133881 = get(g_62250, NM(204), SITE(90811)); set(o_62245, NM(695), t133881, SITE(90812)); t133881; });
(void)({ const Value t133882 = get(g_62250, NM(1196), SITE(90813)); set(o_62245, NM(1196), t133882, SITE(90814)); t133882; });
return o_62245;
}
// function 53609
Value w10083(const Call& c) { Globals& G = *now_; (void)c;     Value p3_63932 = c[0]; 
{ double n3_63933 = 0.0;
for (; (n3_63933 < 4.0); (n3_63933 = (n3_63933 + 1.0))) {
(void)({ const Value t137786 = p3_63932; ({ const Value t137787[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t137788 = n3_63933; (t137788 * G.TAU29_1676); }) / 4.0)) * 0.11)), Value((std::sin((({ double t137789 = n3_63933; (t137789 * G.TAU29_1676); }) / 4.0)) * 0.11))})}), TX(1679), Value(0.02)}; invoke(t137786, NM(198), SITE(93921), t137787, uint32_t(3)); }); });
} }
return undefined;
}
// function 54211
Value w10175(const Call& c) { Globals& G = *now_; (void)c;     Value p3_64199 = c[0]; 
(void)({ const Value t138558 = p3_64199; ({ const Value t138559[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4271), Value(0.03)}; invoke(t138558, NM(198), SITE(94354), t138559, uint32_t(3)); }); });
(void)({ const Value t138560 = p3_64199; ({ const Value t138561[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1770), G.INK5_1749, Value(0.008)}; invoke(t138560, NM(236), SITE(94355), t138561, uint32_t(4)); }); });
(void)({ const Value t138562 = p3_64199; ({ const Value t138563[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7284), Value(0.0)}; invoke(t138562, NM(236), SITE(94356), t138563, uint32_t(3)); }); });
return undefined;
}
// edgeOf 57189
Value w10353(const Call& c) { Globals& G = *now_; (void)c;     Value col_65165 = c[0]; Value line8_65166 = c[1]; 
return ({ const Value t140474[] = {({ const Value t140475[] = {col_65165, line8_65166, Value(0.34)}; call(G.mixc2_1816, undefined, t140475, uint32_t(3)); }), ({ const Value t140476[] = {col_65165, G.BLACK7_1894, Value(0.66)}; call(G.mixc2_1816, undefined, t140476, uint32_t(3)); }), ({ const Value t140477[] = {Value(({ double t140479 = ({ double t140478 = (num(element(col_65165, 0.0)) * 0.3); (t140478 + (num(element(col_65165, 1.0)) * 0.59)); }); (t140479 + (num(element(col_65165, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_227, undefined, t140477, uint32_t(3)); })}; call(G.mixc2_1816, undefined, t140474, uint32_t(3)); });
}
// palewall 62192
Value w10391(const Call& c) { Globals& G = *now_; (void)c;     Value K_65462 = c[0]; Value i_65463 = c[1]; Value T5_65464 = c[2]; 
Value g_65465 = ({ const Value t141232 = K_65462; ({ const Value t141233[] = {Value(0.3), get(T5_65464, NM(250), SITE(95980)), Value(3.2)}; invoke(t141232, NM(30), SITE(95981), t141233, uint32_t(3)); }); }); Value P15_65466 = f128(K_65462, T5_65464, made(SHAPE(1321), {g_65465, Value((less(({ const Value t141234 = T5_65464; ({ const Value t141235[] = {Value(1.0)}; invoke(t141234, NM(152), SITE(95982), t141235, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_65467 = get(i_65463, NM(131), SITE(95983)); Value l_65468 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_65471 = 0.0;
for (; (e_65471 <= 34.0); (e_65471 = (e_65471 + 1.0))) {
{
double u_65472 = (e_65471 / 34.0);
(void)({ const Value t141237 = l_65468; ({ const Value t141238[] = {listed({Value(((-440.0) + (880.0 * u_65472))), Value(({ double t141241 = ((66.0 + (78.0 * Jpow(std::sin((u_65472 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t141239[] = {h4_65467, Value((60.0 + double(i32(e_65471) >> (u32(1.0) & 31))))}; call(G.hash_228, undefined, t141239, uint32_t(2)); }))))); (t141241 + (16.0 * num(({ const Value t141240[] = {h4_65467, Value((90.0 + e_65471))}; call(G.hash_228, undefined, t141240, uint32_t(2)); })))); }))})}; invoke(t141237, NM(2), SITE(95984), t141238, uint32_t(1)); }); });
}
} }
(void)({ const Value t141242 = l_65468; ({ const Value t141243[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t141242, NM(2), SITE(95985), t141243, uint32_t(2)); }); });
(void)({ const Value t141244 = P15_65466; ({ const Value t141245[] = {l_65468, ({ const Value t141246 = K_65462; ({ const Value t141247[] = {({ const Value t141248 = G.PALE2_1956; ({ const Value t141249[] = {Value(function(w10392, "", 1, {}, 2))}; invoke(t141248, NM(16), SITE(95986), t141249, uint32_t(1)); }); }), Value(0.22)}; invoke(t141246, NM(296), SITE(95987), t141247, uint32_t(2)); }); })}; invoke(t141244, NM(260), SITE(95988), t141245, uint32_t(2)); }); });
Value v_65469 = Value(array());
{ double e_65474 = 0.0;
for (; (e_65474 < 24.0); (e_65474 = (e_65474 + 1.0))) {
{
double a3_65475 = ({ double t141252 = ((-410.0) + (e_65474 * 35.0)); (t141252 + (16.0 * num(({ const Value t141251[] = {h4_65467, Value((130.0 + e_65474))}; call(G.hash_228, undefined, t141251, uint32_t(2)); })))); }); double y_65476 = (30.0 + (60.0 * num(({ const Value t141253[] = {h4_65467, Value((160.0 + e_65474))}; call(G.hash_228, undefined, t141253, uint32_t(2)); }))));
(void)({ const Value t141254 = v_65469; ({ const Value t141255[] = {listed({listed({Value(a3_65475), Value(y_65476)}), listed({Value((a3_65475 + 3.0)), Value(((y_65476 + 26.0) + (26.0 * num(({ const Value t141256[] = {h4_65467, Value((190.0 + e_65474))}; call(G.hash_228, undefined, t141256, uint32_t(2)); })))))})})}; invoke(t141254, NM(2), SITE(95989), t141255, uint32_t(1)); }); });
}
} }
(void)({ const Value t141257 = P15_65466; ({ const Value t141258[] = {v_65469, ({ const Value t141259 = K_65462; ({ const Value t141260[] = {G.BLACK2_423, Value(0.2)}; invoke(t141259, NM(248), SITE(95990), t141260, uint32_t(2)); }); }), Value(0.8)}; invoke(t141257, NM(261), SITE(95991), t141258, uint32_t(3)); }); });
double a2_65470 = (-400.0);
{ double e_65477 = 0.0;
for (; ((a2_65470 < 380.0) && (e_65477 < 9.0)); (e_65477 = (e_65477 + 1.0))) {
{
double u_65478 = ((a2_65470 + 420.0) / 840.0); double w_65479 = (70.0 + (130.0 * Jpow(num(({ const Value t141262 = T5_65464; ({ const Value t141263[] = {Value(7.0), Value(e_65477)}; invoke(t141262, NM(152), SITE(95992), t141263, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t141264[] = {K_65462, P15_65466, Value((a2_65470 + (w_65479 / 2.0))), Value(w_65479), Value(((96.0 + (104.0 * std::sin((u_65478 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t141265 = T5_65464; ({ const Value t141266[] = {Value(8.0), Value(e_65477)}; invoke(t141265, NM(152), SITE(95993), t141266, uint32_t(2)); }); })))))), add(h4_65467, Value((e_65477 * 3.0)))}; call(G.tower2_1966, undefined, t141264, uint32_t(6)); });
(void)(a2_65470 = ({ double t141269 = a2_65470; (t141269 + (((w_65479 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t141267 = T5_65464; ({ const Value t141268[] = {Value(6.0), Value(e_65477)}; invoke(t141267, NM(152), SITE(95994), t141268, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t141270[] = {K_65462, P15_65466, Value(500.0), Value(40.0), add(h4_65467, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1967, undefined, t141270, uint32_t(6)); });
return undefined;
}
// X 62909
Value f10464(double u_65917, Value i_65907, double d_65909) { 
return add(get(i_65907, NM(77), SITE(96829)), Value((d_65909 * (((30.0 * std::sin((u_65917 * 13.0))) * (1.0 - (0.3 * u_65917))) + (26.0 * u_65917)))));
}
// over6 63119
Value w10498(const Call& c) { (void)c;     Value first3_66076 = c[0]; 
return Value(function(w10499, "", 9, {first3_66076}, 2));
}
// function 63288
Value w10521(const Call& c) { (void)c;   const Value w_66178 = c.fn->held_()[0]; const double H6_66179 = num(c.fn->held_()[1]);  Value __66191 = c[0]; Value e_66192 = c[1]; 
return listed({Value(((num(w_66178) * num(e_66192)) / 40.0)), Value(((H6_66179 * 0.62) + (double(i32(num(e_66192)) & i32(1.0)) * 0.35)))});
}
// autumn 63409
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value e_66228 = c[0]; 
return ({ const bool t143142 = (less(get(e_66228, NM(348), SITE(97176)), Value(250.0), 1) && less(get(e_66228, NM(348), SITE(97177)), Value(310.0), 0)); !t143142 ? Value(t143142) : ({ const Value t143141[] = {e_66228}; call(G.day2_2030, undefined, t143141, uint32_t(1)); }); });
}
// table4 63683
Value w10562(const Call& c) { (void)c;     Value P15_66282 = c[0]; Value a2_66283 = c[1]; Value t143180 = c[2]; if (t143180.undef()) t143180 = Value(1.8); Value w_66284 = t143180; 
(void)({ const Value t143181 = P15_66282; ({ const Value t143182[] = {a2_66283, Value(0.7), w_66284, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t143181, NM(107), SITE(97239), t143182, uint32_t(5)); }); });
(void)({ const Value t143183 = P15_66282; ({ const Value t143184[] = {listed({listed({listed({add(a2_66283, Value(0.2)), Value(0.0)}), listed({add(a2_66283, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_66283, w_66284)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_66283, w_66284)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_66283) - 0.3)), Value(0.42)}), listed({add(a2_66283, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_66283, w_66284)) - 0.2)), Value(0.42)}), listed({add(add(a2_66283, w_66284), Value(0.3)), Value(0.42)})})}), get(P15_66282, NM(254), SITE(97240)), Value(Jmax(1.0, (0.06 * num(get(P15_66282, NM(250), SITE(97241))))))}; invoke(t143183, NM(261), SITE(97242), t143184, uint32_t(3)); }); });
return undefined;
}
// firs 64166
Value w10617(const Call& c) { (void)c;     Value r_66585 = c[0]; Value d_66586 = c[1]; Value H6_66587 = c[2]; 
return (less(H6_66587, Value(1650.0), 1) ? (less(r_66585, Value(0.42), 0) ? listed({TX(1824), Value(9.0), Value(18.0)}) : (less(r_66585, Value(0.6), 0) ? listed({TX(109), Value(7.0), Value(14.0)}) : (less(r_66585, Value(0.8), 0) ? listed({TX(7442), Value(0.9), Value(2.0)}) : listed({TX(114), Value(0.8), Value(2.6)})))) : (less(r_66585, Value(0.6), 0) ? listed({TX(109), Value(12.0), Value(26.0)}) : (less(r_66585, Value(0.8), 0) ? listed({TX(1824), Value(12.0), Value(24.0)}) : (less(r_66585, Value(0.87), 0) ? listed({TX(86), Value(8.0), Value(15.0)}) : (less(r_66585, Value(0.92), 0) ? listed({TX(92), Value(1.2), Value(3.0)}) : listed({TX(114), Value(0.8), Value(2.4)}))))));
}
// ghosttown 65313
Value w10704(const Call& c) { Globals& G = *now_; (void)c;     Value K_66937 = c[0]; Value i_66938 = c[1]; Value T5_66939 = c[2]; 
const Value t144622 = T5_66939; needObject(t144622); Value r_66940 = get(t144622, NM(152), SITE(98045)); double n3_66941 = (6.0 + double(i32((num(({ const Value t144623[] = {Value(1.0)}; call(r_66940, undefined, t144623, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole5_66943 = ({ const Value t144624 = T5_66939; ({ const Value t144625[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t144624, NM(255), SITE(98046), t144625, uint32_t(1)); }); }); Value P15_66944 = ({ const Value t144626[] = {K_66937, get(T5_66939, NM(108), SITE(98047)), add(get(T5_66939, NM(8), SITE(98048)), Value(1.0)), get(T5_66939, NM(250), SITE(98049)), get(T5_66939, NM(48), SITE(98050))}; call(G.pen4_2081, undefined, t144626, uint32_t(5)); });
(void)({ const double t144627 = 0.9; set(get(K_66937, NM(154), SITE(98051)), NM(177), Value(t144627), SITE(98052)); t144627; });
double a2_66945 = ((-n3_66941) * 5.6);
{ double j_66947 = 0.0;
for (; (j_66947 < n3_66941); (j_66947 = (j_66947 + 1.0))) {
{
double w_66948 = (6.0 + (4.0 * num(({ const Value t144629[] = {Value((10.0 + j_66947))}; call(r_66940, undefined, t144629, uint32_t(1)); })))); double h4_66949 = (3.0 + (1.6 * num(({ const Value t144630[] = {Value((20.0 + j_66947))}; call(r_66940, undefined, t144630, uint32_t(1)); })))); double lean5_66950 = ((num(({ const Value t144631[] = {Value((30.0 + j_66947))}; call(r_66940, undefined, t144631, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_66951 = ({ const Value t144632[] = {Value((40.0 + j_66947))}; call(r_66940, undefined, t144632, uint32_t(1)); }); Value f3_66952 = f10705(({ const Value t144633[] = {Value((50.0 + j_66947))}; call(r_66940, undefined, t144633, uint32_t(1)); }), T5_66939);
if ((j_66947 == double(i32(n3_66941) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t144634 = P15_66944; ({ const Value t144635[] = {Value(a2_66945), Value(0.0), Value(7.0), Value(4.0), f3_66952}; invoke(t144634, NM(107), SITE(98053), t144635, uint32_t(5)); }); });
(void)({ const Value t144636 = P15_66944; ({ const Value t144637[] = {listed({listed({Value((a2_66945 - 0.4)), Value(3.9)}), listed({Value((a2_66945 + 3.5)), Value(7.4)}), listed({Value((a2_66945 + 7.4)), Value(3.9)})}), f3_66952}; invoke(t144636, NM(260), SITE(98054), t144637, uint32_t(2)); }); });
(void)({ const Value t144638 = P15_66944; ({ const Value t144639[] = {Value((a2_66945 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_66952}; invoke(t144638, NM(107), SITE(98055), t144639, uint32_t(5)); }); });
(void)({ const Value t144640 = P15_66944; ({ const Value t144641[] = {listed({listed({Value((a2_66945 + 2.2)), Value(9.6)}), listed({Value((a2_66945 + 3.5)), Value(13.6)}), listed({Value((a2_66945 + 4.8)), Value(9.6)})}), ({ const Value t144642 = T5_66939; ({ const Value t144643[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t144642, NM(255), SITE(98056), t144643, uint32_t(1)); }); })}; invoke(t144640, NM(260), SITE(98057), t144641, uint32_t(2)); }); });
(void)({ const Value t144644 = P15_66944; ({ const Value t144645[] = {Value((a2_66945 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole5_66943}; invoke(t144644, NM(107), SITE(98058), t144645, uint32_t(5)); }); });
(void)({ const Value t144646 = P15_66944; ({ const Value t144647[] = {listed({listed({listed({Value((a2_66945 + 3.5)), Value(13.6)}), listed({Value((a2_66945 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_66945 + 3.1)), Value(14.2)}), listed({Value((a2_66945 + 3.9)), Value(14.2)})})})}; invoke(t144646, NM(261), SITE(98059), t144647, uint32_t(1)); }); });
(void)(a2_66945 = (a2_66945 + 11.0));
continue;
}
}
(void)({ const Value t144648 = P15_66944; ({ const Value t144649[] = {listed({listed({Value(a2_66945), Value(0.0)}), listed({Value((a2_66945 + lean5_66950)), Value(h4_66949)}), listed({Value(((a2_66945 + w_66948) + lean5_66950)), Value(h4_66949)}), listed({Value((a2_66945 + w_66948)), Value(0.0)})}), f3_66952}; invoke(t144648, NM(260), SITE(98060), t144649, uint32_t(2)); }); });
if (less(kind3_66951, Value(0.45), 0)) {
(void)({ const Value t144650 = P15_66944; ({ const Value t144651[] = {listed({listed({Value(((a2_66945 + lean5_66950) - 0.3)), Value((h4_66949 - 0.3))}), listed({Value(((a2_66945 + lean5_66950) - 0.3)), Value((h4_66949 + 2.0))}), listed({Value(((a2_66945 + (w_66948 * 0.5)) + lean5_66950)), Value((h4_66949 + 2.5))}), listed({Value((((a2_66945 + w_66948) + lean5_66950) + 0.3)), Value((h4_66949 + 1.8))}), listed({Value((((a2_66945 + w_66948) + lean5_66950) + 0.3)), Value((h4_66949 - 0.3))})}), f3_66952}; invoke(t144650, NM(260), SITE(98061), t144651, uint32_t(2)); }); });
} else {
{
(void)({ const Value t144652 = P15_66944; ({ const Value t144653[] = {listed({listed({Value(((a2_66945 + lean5_66950) - 0.5)), Value(h4_66949)}), listed({Value(((a2_66945 + (w_66948 * 0.5)) + lean5_66950)), Value((h4_66949 + 2.4))}), listed({Value((((a2_66945 + w_66948) + lean5_66950) + 0.5)), Value(h4_66949)})}), f3_66952}; invoke(t144652, NM(260), SITE(98062), t144653, uint32_t(2)); }); });
if (less(({ const Value t144654[] = {Value((60.0 + j_66947))}; call(r_66940, undefined, t144654, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t144655 = P15_66944; ({ const Value t144656[] = {listed({listed({Value(((a2_66945 + (w_66948 * 0.55)) + lean5_66950)), Value((h4_66949 + 0.4))}), listed({Value(((a2_66945 + (w_66948 * 0.6)) + lean5_66950)), Value((h4_66949 + 1.7))}), listed({Value(((a2_66945 + (w_66948 * 0.8)) + lean5_66950)), Value((h4_66949 + 0.6))})}), hole5_66943, Value(false)}; invoke(t144655, NM(260), SITE(98063), t144656, uint32_t(3)); }); });
}
}
}
(void)({ const Value t144657 = P15_66944; ({ const Value t144658[] = {Value((a2_66945 + (w_66948 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole5_66943}; invoke(t144657, NM(107), SITE(98064), t144658, uint32_t(5)); }); });
(void)({ const Value t144659 = P15_66944; ({ const Value t144660[] = {Value((a2_66945 + (w_66948 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole5_66943}; invoke(t144659, NM(107), SITE(98065), t144660, uint32_t(5)); }); });
if (less(get(T5_66939, NM(250), SITE(98066)), Value(1.8), 1)) {
{
Value l_66953 = Value(array());
{ double e_66954 = 1.0;
for (; (e_66954 < 6.0); (e_66954 = (e_66954 + 1.0))) {
(void)({ const Value t144662 = l_66953; ({ const Value t144663[] = {listed({listed({Value(({ double t144664 = a2_66945; (t144664 + ((w_66948 * e_66954) / 6.0)); })), Value(0.1)}), listed({Value((({ double t144665 = a2_66945; (t144665 + ((w_66948 * e_66954) / 6.0)); }) + lean5_66950)), Value((h4_66949 - 0.1))})})}; invoke(t144662, NM(2), SITE(98067), t144663, uint32_t(1)); }); });
} }
(void)({ const Value t144666 = P15_66944; ({ const Value t144667[] = {l_66953, ({ const Value t144668 = K_66937; ({ const Value t144669[] = {G.BLACK8_2076, Value(0.16)}; invoke(t144668, NM(248), SITE(98068), t144669, uint32_t(2)); }); }), Value(0.6)}; invoke(t144666, NM(261), SITE(98069), t144667, uint32_t(3)); }); });
(void)({ const Value t144670 = P15_66944; ({ const Value t144671[] = {listed({listed({listed({Value((a2_66945 + (w_66948 * 0.5))), Value(0.9)}), listed({Value((a2_66945 + (w_66948 * 0.82))), Value(2.3)})})}), f3_66952, Value(1.4)}; invoke(t144670, NM(261), SITE(98070), t144671, uint32_t(3)); }); });
}
}
(void)(a2_66945 = ({ double t144673 = a2_66945; (t144673 + ((w_66948 + 1.5) + (4.0 * num(({ const Value t144672[] = {Value((70.0 + j_66947))}; call(r_66940, undefined, t144672, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t144674[] = {Value(3.0)}; call(r_66940, undefined, t144674, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t144675 = P15_66944; ({ const Value t144676[] = {listed({listed({listed({Value((a2_66945 + 3.0)), Value(0.0)}), listed({Value((a2_66945 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_66945 + 7.0)), Value(0.0)}), listed({Value((a2_66945 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_66945 + 3.0)), Value(0.0)}), listed({Value((a2_66945 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_66945 + 7.0)), Value(0.0)}), listed({Value((a2_66945 + 3.6)), Value(7.0)})})})}; invoke(t144675, NM(261), SITE(98071), t144676, uint32_t(1)); }); });
(void)({ const Value t144677 = P15_66944; ({ const Value t144678[] = {Value((a2_66945 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f10705(Value(0.5), T5_66939)}; invoke(t144677, NM(107), SITE(98072), t144678, uint32_t(5)); }); });
}
}
(void)({ const Value t144679 = P15_66944; ({ const Value t144680[] = {listed({listed({listed({Value((((-n3_66941) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_66941) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_66941) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_66941) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t144679, NM(261), SITE(98073), t144680, uint32_t(1)); }); });
if ((less(get(get(K_66937, NM(186), SITE(98074)), NM(341), SITE(98075)), Value(0.4), 1) && (Jmod(num(get(i_66938, NM(131), SITE(98076))), 5.0) == 0.0))) {
{
(void)({ Value t144684 = get(K_66937, NM(154), SITE(98078)); ({ const Value t144683 = ({ const Value t144681 = T5_66939; ({ const Value t144682[] = {Value(0.8)}; invoke(t144681, NM(219), SITE(98077), t144682, uint32_t(1)); }); }); set(t144684, NM(25), t144683, SITE(98079)); t144683; }); });
(void)({ const Value t144685 = get(K_66937, NM(154), SITE(98080)); ({ const Value t144686[] = {({ const Value t144687 = P15_66944; ({ const Value t144688[] = {Value((((-n3_66941) * 5.6) + 5.0))}; invoke(t144687, NM(108), SITE(98081), t144688, uint32_t(1)); }); }), ({ const Value t144689 = P15_66944; ({ const Value t144690[] = {Value(1.8)}; invoke(t144689, NM(256), SITE(98082), t144690, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t144685, NM(44), SITE(98083), t144686, uint32_t(4)); }); });
}
}
return undefined;
}
// plot 66160
Value w10790(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67514 = c[0]; Value i_67515 = c[1]; 
double b_67516 = std::floor((num(i_67515) / 16.0)); Value l_67517 = f2541(sd_67514, b_67516); Value k_67518 = element(l_67517, (num(i_67515) - (b_67516 * 16.0))); double N8_67519 = (equal(k_67518, Value(0.0)) ? 9.0 : 4.0); Value all6_67520 = lengthOf(({ const Value t146542 = l_67517; ({ const Value t146543[] = {Value(function(w10791, "", 1, {k_67518}, 2))}; invoke(t146542, NM(52), SITE(99324), t146543, uint32_t(1)); }); }), SITE(99325)); Value o_67521 = lengthOf(({ const Value t146546 = ({ const Value t146544 = l_67517; ({ const Value t146545[] = {Value(0.0), Value((num(i_67515) - (b_67516 * 16.0)))}; invoke(t146544, NM(226), SITE(99326), t146545, uint32_t(2)); }); }); ({ const Value t146547[] = {Value(function(w10792, "", 1, {k_67518}, 2))}; invoke(t146546, NM(52), SITE(99327), t146547, uint32_t(1)); }); }), SITE(99328)); double at15_67522 = ((N8_67519 == 9.0) ? Jmod((Jmod(num(add(o_67521, Value((b_67516 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_67520, Value(1.0)) ? (1.0 + double(i32(b_67516) & i32(1.0))) : (equal(o_67521, Value((num(all6_67520) - 1.0))) ? 3.0 : Jmod(num(o_67521), 3.0))));
return made(SHAPE(1678), {element(element(G.KIND11_2128, k_67518), 0.0), element(element(G.KIND11_2128, k_67518), 1.0), Value((less(k_67518, Value(2.0), 0) ? 6.0 : ((equal(k_67518, Value(3.0)) || equal(k_67518, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at15_67522 + 0.5) / N8_67519))});
}
// function 69060
Value w11013(const Call& c) { (void)c;   const Value a2_68543 = c.fn->held_()[0]; const Value b_68544 = c.fn->held_()[1]; const Value w_68545 = c.fn->held_()[2];  Value __68546 = c[0]; Value e_68547 = c[1]; 
return listed({listed({a2_68543, ({ Value t148774 = add(b_68544, Value(0.5)); add(t148774, Value((num(e_68547) * 0.55))); })}), listed({add(a2_68543, w_68545), ({ Value t148775 = add(b_68544, Value(0.5)); add(t148775, Value((num(e_68547) * 0.55))); })})});
}
// balewagon 70772
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value K_69632 = c[0]; Value q2_69633 = c[1]; Value T5_69634 = c[2]; 
Value g_69635 = ({ const Value t151539[] = {K_69632, Value(120.0), Value(2.4), Value((num(({ const Value t151540 = T5_69634; ({ const Value t151541[] = {Value(1.0)}; invoke(t151540, NM(152), SITE(102327), t151541, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151539, uint32_t(4)); }); Value d_69636 = ({ const Value t151542 = get(g_69635, NM(139), SITE(102328)); truthy(t151542) ? t151542 : Value(1.0); }); Value X_69637 = ({ Value t151543 = get(q2_69633, NM(77), SITE(102329)); add(t151543, get(g_69635, NM(7), SITE(102330))); }); const Value t151546 = listOf(({ const Value t151544 = T5_69634; ({ const Value t151545[] = {Value((num(X_69637) - (6.6 * num(d_69636))))}; invoke(t151544, NM(53), SITE(102331), t151545, uint32_t(1)); }); })); Value x_69638 = element(t151546, 0.0); Value y_69639 = element(t151546, 1.0); Value P15_69640 = ({ Value t151548 = ({ Obj* t151547 = object(3); copyInto(t151547, T5_69634); t151547->put(NM(7), x_69638); t151547->put(NM(8), y_69639); Value{t151547}; }); f128(K_69632, t151548, made(SHAPE(209), {d_69636})); });
(void)({ const Value t151549 = K_69632; ({ const Value t151550[] = {made(SHAPE(420), {TX(1848), X_69637, d_69636, Value(2.4), Value(5.0), TX(1852), get(g_69635, NM(7), SITE(102332))}), get(q2_69633, NM(133), SITE(102333)), Value(function(w11206, "", 1, {K_69632, q2_69633}, 2))}; invoke(t151549, NM(1501), SITE(102334), t151550, uint32_t(3)); }); });
(void)({ const Value t151551 = P15_69640; ({ const Value t151552[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t151551, NM(107), SITE(102335), t151552, uint32_t(5)); }); });
(void)({ const Value t151553 = P15_69640; ({ const Value t151554[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_69640, NM(254), SITE(102336)), Value(1.4)}; invoke(t151553, NM(261), SITE(102337), t151554, uint32_t(3)); }); });
for (Walk t151555(listed({Value((-2.2)), Value(1.8)})); t151555.next();) { Value a2_69642 = t151555.now();
(void)({ const Value t151556 = P15_69640; ({ const Value t151557[] = {a2_69642, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t151556, NM(246), SITE(102338), t151557, uint32_t(4)); }); });
}
{ double r_69643 = 0.0;
for (; (r_69643 < 3.0); (r_69643 = (r_69643 + 1.0))) {
{ double e_69644 = 0.0;
for (; (e_69644 < 5.0); (e_69644 = (e_69644 + 1.0))) {
(void)({ const Value t151560 = P15_69640; ({ const Value t151561[] = {Value(((-3.2) + (e_69644 * 1.28))), Value((1.0 + (r_69643 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t151562 = r_69643; (t151562 + e_69644); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t151560, NM(107), SITE(102339), t151561, uint32_t(5)); }); });
} }
} }
return undefined;
}
// beehives 70877
Value w11219(const Call& c) { Globals& G = *now_; (void)c;     Value K_69711 = c[0]; Value q2_69712 = c[1]; Value T5_69713 = c[2]; 
Value P15_69714 = f128(K_69711, T5_69713, undefined);
{ double e_69715 = 0.0;
for (; (e_69715 < 6.0); (e_69715 = (e_69715 + 1.0))) {
{
double a2_69716 = ((-3.4) + (e_69715 * 1.15)); double h4_69717 = (2.0 + double(i32(num(({ double t151730 = (e_69715 * 7.0); add(Value(t151730), get(q2_69712, NM(135), SITE(102441))); }))) & i32(1.0)));
{ double r_69718 = 0.0;
for (; (r_69718 < h4_69717); (r_69718 = (r_69718 + 1.0))) {
(void)({ const Value t151732 = P15_69714; ({ const Value t151733[] = {Value(a2_69716), Value((0.15 + (r_69718 * 0.42))), Value(0.8), Value(0.42), ({ Value t151735 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t151735, Jmod(({ double t151734 = e_69715; (t151734 + r_69718); }), 3.0)); })}; invoke(t151732, NM(107), SITE(102442), t151733, uint32_t(5)); }); });
} }
(void)({ const Value t151736 = P15_69714; ({ const Value t151737[] = {Value((a2_69716 - 0.05)), Value((0.15 + (h4_69717 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t151736, NM(107), SITE(102443), t151737, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t151738[] = {K_69711}; call(G.out5_2256, undefined, t151738, uint32_t(1)); }))) {
{
(void)({ const Value t151739[] = {K_69711, q2_69712, Value(4.6), made(SHAPE(1720), {Value((-1.0)), TX(7957), TX(7957), Value(2.0), TX(7957), TX(666)})}; call(G.one4_2259, undefined, t151739, uint32_t(4)); });
{ double e_69719 = 0.0;
for (; (e_69719 < 8.0); (e_69719 = (e_69719 + 1.0))) {
(void)({ const Value t151741 = P15_69714; ({ const Value t151742[] = {Value(({ double t151745 = ((-2.6) + (5.0 * num(({ const Value t151743[] = {Value(e_69719), Value(2.0)}; call(G.hash_228, undefined, t151743, uint32_t(2)); })))); (t151745 + (0.4 * std::sin(({ double t151744 = (num(get(K_69711, NM(148), SITE(102444))) * 3.0); (t151744 + (e_69719 * 2.0)); })))); })), Value(({ double t151748 = (1.5 + (0.7 * num(({ const Value t151746[] = {Value(e_69719), Value(3.0)}; call(G.hash_228, undefined, t151746, uint32_t(2)); })))); (t151748 + (0.3 * std::sin(({ double t151747 = (num(get(K_69711, NM(148), SITE(102445))) * 4.0); (t151747 + e_69719); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t151741, NM(246), SITE(102446), t151742, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// function 71497
Value w11276(const Call& c) { (void)c;     Value __70110 = c[0]; Value j_70111 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_70111) * 0.52))}), listed({Value(5.0), Value((num(j_70111) * 0.52))})});
}
// function 71890
Value w11300(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_70224 = c.fn->held_()[0]; const Value rough_70223 = c.fn->held_()[1]; const Value fan3_70221 = c.fn->held_()[2]; const Value crag2_70225 = c.fn->held_()[3]; const Value near13_70219 = c.fn->held_()[4]; const Value far7_70220 = c.fn->held_()[5]; const Value w_70222 = c.fn->held_()[6];  Value X_70226 = c[0]; Value z_70227 = c[1]; Value base10_70228 = c[2]; Value k_70229 = c[3]; Value sd_70230 = c[4]; 
double off3_70231 = Jmax(0.0, (num(z_70227) - 40.0)); double n3_70232 = ({ double t153152 = ({ double t153150 = (num(({ const Value t153148[] = {sd_70230, k_70229, Value((num(X_70226) / ((num(z_70227) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t153148, uint32_t(3)); })) * 0.6); (t153150 + (num(({ const Value t153149[] = {sd_70230, add(k_70229, Value(40.0)), Value((num(X_70226) / ((num(z_70227) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t153149, uint32_t(3)); })) * 0.28)); }); (t153152 + (num(({ const Value t153151[] = {sd_70230, add(k_70229, Value(80.0)), Value((num(X_70226) / ((num(z_70227) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t153151, uint32_t(3)); })) * 0.12)); });
if (less(z_70227, Value(60.0), 0)) {
return base10_70228;
}
double s2_70233 = (truthy(side7_70224) ? (num(({ const Value t153153[] = {Value((num(({ const Value t153154[] = {sd_70230, Value(610.0), Value((num(X_70226) / 2300.0))}; call(G.noise_229, undefined, t153154, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t153153, uint32_t(3)); })) * num(side7_70224)) : 0.0); Value low9_70234 = ({ Value t153157 = ({ Value t153156 = add(base10_70228, Value((Jmin(off3_70231, 460.0) * s2_70233))); add(t153156, Value(((num(({ const Value t153155[] = {Value(off3_70231), Value(20.0), Value(160.0)}; call(G.ease_227, undefined, t153155, uint32_t(3)); })) * num(rough_70223)) * ((1.6 * n3_70232) - 0.5)))); }); add(t153157, Value(((Jmax(0.0, (Jmin(num(z_70227), 5200.0) - 260.0)) * num(fan3_70221)) * ((0.55 + (0.75 * n3_70232)) + 0.3)))); });
if ((less(z_70227, Value(3000.0), 0) && !truthy(crag2_70225))) {
return low9_70234;
}
if (less(z_70227, Value(5000.0), 0)) {
{
double e_70241 = ((num(z_70227) * 0.2) + 60.0); double a2_70242 = (1.0 - std::fabs(num(({ const Value t153158[] = {sd_70230, add(k_70229, Value(180.0)), Value((num(X_70226) / (e_70241 * 2.6)))}; call(G.noise_229, undefined, t153158, uint32_t(3)); })))); double b_70243 = (1.0 - std::fabs(num(({ const Value t153159[] = {sd_70230, add(k_70229, Value(190.0)), Value((num(X_70226) / e_70241))}; call(G.noise_229, undefined, t153159, uint32_t(3)); })))); double d_70244 = (1.0 - std::fabs(num(({ const Value t153160[] = {sd_70230, add(k_70229, Value(195.0)), Value((num(X_70226) / (e_70241 * 0.34)))}; call(G.noise_229, undefined, t153160, uint32_t(3)); }))));
return add(low9_70234, Value(((truthy(crag2_70225) ? ({ double t153162 = (num(z_70227) * num(crag2_70225)); (t153162 * num(({ const Value t153161[] = {z_70227, Value(230.0), Value(800.0)}; call(G.ease_227, undefined, t153161, uint32_t(3)); }))); }) : ({ double t153165 = (num(near13_70219) * 0.24); (t153165 * num(({ const Value t153163[] = {({ const Value t153164[] = {sd_70230, add(k_70229, Value(185.0)), Value((num(X_70226) / 3400.0))}; call(G.noise_229, undefined, t153164, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_227, undefined, t153163, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_70242, 3.0))) + (((0.26 * b_70243) * b_70243) * a2_70242)) + ((0.1 * d_70244) * b_70243)))));
}
}
Value top3_70235 = (less(z_70227, Value(9000.0), 0) ? near13_70219 : (less(z_70227, Value(20000.0), 0) ? far7_70220 : Value((num(far7_70220) * 1.6)))); double u_70236 = ({ double t153166 = (num(w_70222) * 0.34); (t153166 + (num(z_70227) * 0.06)); }); double ridge8_70237 = (1.0 - std::fabs(num(({ const Value t153167[] = {sd_70230, add(k_70229, Value(100.0)), Value((num(X_70226) / u_70236))}; call(G.noise_229, undefined, t153167, uint32_t(3)); })))); double r22_70238 = (1.0 - std::fabs(num(({ const Value t153168[] = {sd_70230, add(k_70229, Value(120.0)), Value((num(X_70226) / (u_70236 * 0.36)))}; call(G.noise_229, undefined, t153168, uint32_t(3)); })))); double r32_70239 = (1.0 - std::fabs(num(({ const Value t153169[] = {sd_70230, add(k_70229, Value(140.0)), Value((num(X_70226) / (u_70236 * 0.13)))}; call(G.noise_229, undefined, t153169, uint32_t(3)); })))); Value on13_70240 = ({ const Value t153170[] = {({ const Value t153171[] = {sd_70230, add(k_70229, Value(160.0)), Value((num(X_70226) / (num(w_70222) * 1.4)))}; call(G.noise_229, undefined, t153171, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_227, undefined, t153170, uint32_t(3)); });
return add(low9_70234, Value(((num(top3_70235) * num(on13_70240)) * (((0.16 + (0.58 * Jpow(ridge8_70237, 3.0))) + (((0.3 * r22_70238) * r22_70238) * ridge8_70237)) + ((0.13 * r32_70239) * r22_70238)))));
}
// r 72899
Value f11419(double e_70703, Value T5_70695, Box* j_70698) { 
return ({ const Value t153754 = T5_70695; ({ const Value t153755[] = {Value(((80.0 + (num(j_70698->v) * 5.0)) + e_70703))}; invoke(t153754, NM(152), SITE(103551), t153755, uint32_t(1)); }); });
}
// function 73111
Value w11459(const Call& c) { (void)c;   const Value K_70891 = c.fn->held_()[0]; const Value q2_70892 = c.fn->held_()[1];   
(void)({ const Value t154227 = K_70891; ({ const Value t154228[] = {add(get(q2_70892, NM(77), SITE(103849)), Value(7.0)), get(q2_70892, NM(133), SITE(103850)), ({ Obj* t154229 = object(4); copyInto(t154229, ({ const Value t154230 = K_70891; ({ const Value t154231[] = {get(q2_70892, NM(135), SITE(103851))}; invoke(t154230, NM(368), SITE(103852), t154231, uint32_t(1)); }); })); t154229->put(NM(158), Value(0.74)); t154229->put(NM(57), TX(990)); t154229->put(NM(139), Value((-1.0))); Value{t154229}; })}; invoke(t154227, NM(151), SITE(103853), t154228, uint32_t(3)); }); });
return undefined;
}
// waterhole 73576
Value w11516(const Call& c) { Globals& G = *now_; (void)c;     Value K_71208 = c[0]; Value i_71209 = c[1]; Value T5_71210 = c[2]; 
if (!truthy(({ const Value t155167[] = {K_71208, i_71209, Value((-50.0)), Value(50.0)}; call(G.wide2_2373, undefined, t155167, uint32_t(4)); }))) {
return undefined;
}
const Value t155168 = K_71208; needObject(t155168); Value c2_71211 = get(t155168, NM(154), SITE(104447)); Value y_71212 = add(({ const Value t155169 = get(K_71208, NM(78), SITE(104448)); ({ const Value t155170[] = {get(i_71209, NM(77), SITE(104449)), get(i_71209, NM(133), SITE(104450))}; invoke(t155169, NM(53), SITE(104451), t155170, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t155171 = c2_71211; invoke(t155171, NM(174), SITE(104452), nullptr, uint32_t(0)); });
(void)({ const Value t155172 = c2_71211; ({ const Value t155173[] = {get(T5_71210, NM(108), SITE(104453)), ({ const Value t155174 = K_71208; ({ const Value t155175[] = {y_71212, get(i_71209, NM(133), SITE(104454))}; invoke(t155174, NM(312), SITE(104455), t155175, uint32_t(2)); }); }), Value((40.0 * num(get(T5_71210, NM(250), SITE(104456))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU38_2339)}; invoke(t155172, NM(175), SITE(104457), t155173, uint32_t(7)); }); });
(void)({ const Value t155182 = ({ const Value t155176 = K_71208; ({ const Value t155177[] = {({ const Value t155178 = K_71208; ({ const Value t155179[] = {get(i_71209, NM(133), SITE(104458)), ({ const Value t155180 = get(K_71208, NM(186), SITE(104459)); ({ const Value t155181[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t155180, NM(282), SITE(104460), t155181, uint32_t(1)); }); })}; invoke(t155178, NM(299), SITE(104461), t155179, uint32_t(2)); }); }), Value(0.75)}; invoke(t155176, NM(248), SITE(104462), t155177, uint32_t(2)); }); }); set(c2_71211, NM(25), t155182, SITE(104463)); t155182; });
(void)({ const Value t155183 = c2_71211; invoke(t155183, NM(176), SITE(104464), nullptr, uint32_t(0)); });
(void)({ const Value t155184[] = {K_71208, i_71209, Value((-26.0)), Value(26.0), Value((num(get(i_71209, NM(133), SITE(104465))) - 6.0)), add(get(i_71209, NM(133), SITE(104466)), Value(9.0)), y_71212}; call(G.flatWater_2378, undefined, t155184, uint32_t(7)); });
(void)({ const Value t155185[] = {K_71208, Value(({ Value t155186 = get(T5_71210, NM(108), SITE(104467)); (num(t155186) - (14.0 * num(get(T5_71210, NM(250), SITE(104468))))); })), ({ const Value t155187 = K_71208; ({ const Value t155188[] = {y_71212, get(i_71209, NM(133), SITE(104469))}; invoke(t155187, NM(312), SITE(104470), t155188, uint32_t(2)); }); }), Value((3.0 * num(get(T5_71210, NM(250), SITE(104471)))))}; call(G.ripple_2379, undefined, t155185, uint32_t(4)); });
Value late3_71213 = ({ const Value t155189 = get(K_71208, NM(186), SITE(104472)); ({ const Value t155190[] = {({ const Value t155191 = T5_71210; ({ const Value t155192[] = {Value(7.0)}; invoke(t155191, NM(152), SITE(104473), t155192, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t155189, NM(126), SITE(104474), t155190, uint32_t(4)); }); });
(void)({ const Value t155193[] = {K_71208, late3_71213, Value(function(w11519, "", 0, {T5_71210, K_71208, i_71209}, 2))}; call(G.show_2337, undefined, t155193, uint32_t(3)); });
(void)({ const Value t155194[] = {K_71208, Value((1.0 - num(late3_71213))), Value(function(w11520, "", 0, {T5_71210, K_71208, i_71209}, 2))}; call(G.show_2337, undefined, t155194, uint32_t(3)); });
return undefined;
}
// function 75019
Value w11650(const Call& c) { (void)c;   const Value K_71846 = c.fn->held_()[0]; const Value S37_71843 = c.fn->held_()[1]; const Value P15_71844 = c.fn->held_()[2]; const Value mat5_71845 = c.fn->held_()[3];   
(void)({ const Value t157197 = K_71846; ({ const Value t157198[] = {made(SHAPE(1633), {Value((num(get(S37_71843, NM(108), SITE(105807))) - 0.2)), get(S37_71843, NM(133), SITE(105808)), Value(double(i32(num(get(S37_71843, NM(135), SITE(105809)))) & i32(4095.0))), get(S37_71843, NM(152), SITE(105810))}), TX(739), made(SHAPE(1300), {Value(4.0), Value(4.4)})}; invoke(t157197, NM(1473), SITE(105811), t157198, uint32_t(3)); }); });
(void)f2777(S37_71843, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t157199 = P15_71844; ({ const Value t157200[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t157201[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_71845, undefined, t157201, uint32_t(1)); })}; invoke(t157199, NM(260), SITE(105812), t157200, uint32_t(2)); }); });
(void)({ const Value t157202 = P15_71844; ({ const Value t157203[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t157204 = K_71846; ({ const Value t157205[] = {({ const Value t157206 = K_71846; ({ const Value t157207[] = {get(get(K_71846, NM(186), SITE(105813)), NM(289), SITE(105814)), get(get(K_71846, NM(186), SITE(105815)), NM(13), SITE(105816)), Value(0.4)}; invoke(t157206, NM(249), SITE(105817), t157207, uint32_t(3)); }); })}; invoke(t157204, NM(248), SITE(105818), t157205, uint32_t(1)); }); }), Value(false)}; invoke(t157202, NM(107), SITE(105819), t157203, uint32_t(6)); }); });
(void)({ const Value t157208 = K_71846; ({ const Value t157209[] = {add(get(S37_71843, NM(108), SITE(105820)), Value(3.0)), Value((num(get(S37_71843, NM(133), SITE(105821))) - 0.4)), ({ Obj* t157210 = object(5); copyInto(t157210, ({ const Value t157211 = K_71846; ({ const Value t157212[] = {Value(double(i32(num(get(S37_71843, NM(135), SITE(105822)))) & i32(1023.0)))}; invoke(t157211, NM(368), SITE(105823), t157212, uint32_t(1)); }); })); t157210->put(NM(57), TX(990)); t157210->put(NM(139), Value((-1.0))); t157210->put(NM(98), Value(2.0)); t157210->put(NM(99), TX(2024)); Value{t157210}; })}; invoke(t157208, NM(151), SITE(105824), t157209, uint32_t(3)); }); });
return undefined;
}
// kiosk 75029
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71847 = c[0]; 
const Value t157213 = S37_71847; needObject(t157213); Value P15_71848 = get(t157213, NM(663), SITE(105825)); Value mat5_71849 = get(t157213, NM(255), SITE(105826)); Value K_71850 = get(t157213, NM(1016), SITE(105827)); Value q2_71851 = ({ Value t157214 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t157214, double(i32(num(get(S37_71847, NM(135), SITE(105828)))) & i32(3.0))); }); double w_71852 = 2.3;
(void)({ const Value t157215 = P15_71848; ({ const Value t157216[] = {Value(((-w_71852) / 2.0)), Value(0.08), Value(w_71852), Value(2.3), ({ const Value t157217[] = {q2_71851}; call(mat5_71849, undefined, t157217, uint32_t(1)); })}; invoke(t157215, NM(107), SITE(105829), t157216, uint32_t(5)); }); });
(void)({ const Value t157218 = P15_71848; ({ const Value t157219[] = {Value((((-w_71852) / 2.0) + 0.25)), Value(1.0), Value((w_71852 - 0.5)), Value(0.85), ({ const Value t157220 = K_71850; ({ const Value t157221[] = {({ const Value t157222 = K_71850; ({ const Value t157223[] = {({ const Value t157224 = get(K_71850, NM(186), SITE(105830)); ({ const Value t157225[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t157224, NM(282), SITE(105831), t157225, uint32_t(1)); }); }), G.WARM13_2389, Value(({ double t157226 = (0.75 * num(get(S37_71847, NM(219), SITE(105832)))); (t157226 * (0.3 + (0.7 * num(get(S37_71847, NM(951), SITE(105833)))))); }))}; invoke(t157222, NM(249), SITE(105834), t157223, uint32_t(3)); }); })}; invoke(t157220, NM(248), SITE(105835), t157221, uint32_t(1)); }); })}; invoke(t157218, NM(107), SITE(105836), t157219, uint32_t(5)); }); });
(void)({ const Value t157227 = P15_71848; ({ const Value t157228[] = {listed({listed({Value((((-w_71852) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_71852) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_71852 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_71852 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t157229[] = {({ const Value t157230 = q2_71851; ({ const Value t157231[] = {Value(function(w11652, "", 1, {}, 2))}; invoke(t157230, NM(16), SITE(105837), t157231, uint32_t(1)); }); })}; call(mat5_71849, undefined, t157229, uint32_t(1)); })}; invoke(t157227, NM(260), SITE(105838), t157228, uint32_t(2)); }); });
(void)({ const Value t157232 = P15_71848; ({ const Value t157233[] = {Value((((-w_71852) / 2.0) - 0.1)), Value(2.36), Value((w_71852 + 0.2)), Value(0.5), ({ const Value t157234[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_71849, undefined, t157234, uint32_t(1)); })}; invoke(t157232, NM(107), SITE(105839), t157233, uint32_t(5)); }); });
(void)({ const Value t157235 = P15_71848; ({ const Value t157236[] = {(less(({ const Value t157237 = S37_71847; ({ const Value t157238[] = {Value(5.0)}; invoke(t157237, NM(152), SITE(105840), t157238, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8102) : TX(8103)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t157239 = K_71850; ({ const Value t157240[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t157239, NM(248), SITE(105841), t157240, uint32_t(2)); }); })}; invoke(t157235, NM(37), SITE(105842), t157236, uint32_t(5)); }); });
if (truthy(get(S37_71847, NM(30), SITE(105843)))) {
(void)({ const Value t157241 = P15_71848; ({ const Value t157242[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t157243[] = {S37_71847, Value(0.2)}; call(G.K__2399, undefined, t157243, uint32_t(2)); }), Value(0.7)}; invoke(t157241, NM(261), SITE(105844), t157242, uint32_t(3)); }); });
}
(void)({ const Value t157244 = S37_71847; ({ const Value t157245[] = {Value(function(w11653, "", 0, {K_71850, S37_71847}, 2))}; invoke(t157244, NM(1064), SITE(105845), t157245, uint32_t(1)); }); });
(void)({ const Value t157246[] = {S37_71847, Value(2.1), q2_71851, made(SHAPE(1172), {Value(1.1)})}; call(G.sunshade_6628, undefined, t157246, uint32_t(4)); });
(void)({ const Value t157247 = S37_71847; ({ const Value t157248[] = {Value(0.0), Value(1.8)}; invoke(t157247, NM(1572), SITE(105846), t157248, uint32_t(2)); }); });
return undefined;
}
// fish 75122
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71894 = c[0]; 
const Value t157386 = S37_71894; needObject(t157386); Value P15_71895 = get(t157386, NM(663), SITE(105923)); Value mat5_71896 = get(t157386, NM(255), SITE(105924)); Value K_71897 = get(t157386, NM(1016), SITE(105925));
(void)({ const Value t157387[] = {S37_71894, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6627, undefined, t157387, uint32_t(5)); });
(void)({ const Value t157388[] = {S37_71894, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2398, undefined, t157388, uint32_t(4)); });
(void)({ const Value t157389 = S37_71894; ({ const Value t157390[] = {Value(function(w11666, "", 0, {P15_71895, mat5_71896, S37_71894}, 2))}; invoke(t157389, NM(1064), SITE(105926), t157390, uint32_t(1)); }); });
(void)({ const Value t157391[] = {S37_71894, Value(0.3)}; call(G.seller_2407, undefined, t157391, uint32_t(2)); });
(void)({ const Value t157392[] = {S37_71894, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2408, undefined, t157392, uint32_t(2)); });
(void)({ const Value t157393 = S37_71894; ({ const Value t157394[] = {Value(0.0), Value(1.95)}; invoke(t157393, NM(1572), SITE(105927), t157394, uint32_t(2)); }); });
(void)get(K_71897, NM(145), SITE(105928));
return undefined;
}
// function 75390
Value w11695(const Call& c) { (void)c;   const Value K_71986 = c.fn->held_()[0];  Value q2_71987 = c[0]; 
return ({ const Value t157700 = K_71986; ({ const Value t157701[] = {({ const Value t157702 = K_71986; ({ const Value t157703[] = {({ const Value t157704 = get(K_71986, NM(186), SITE(106106)); ({ const Value t157705[] = {q2_71987}; invoke(t157704, NM(282), SITE(106107), t157705, uint32_t(1)); }); }), get(get(K_71986, NM(186), SITE(106108)), NM(78), SITE(106109)), Value(0.14)}; invoke(t157702, NM(249), SITE(106110), t157703, uint32_t(3)); }); })}; invoke(t157700, NM(248), SITE(106111), t157701, uint32_t(1)); }); });
}
// banana 75739
Value w11743(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158157[] = {Value(6.0), ({ const Value t158158[] = {G.banana2_2447}; call(G.mid3_2458, undefined, t158158, uint32_t(1)); })}; call(G.set7_2437, undefined, t158157, uint32_t(2)); });
}
// karaoke 77002
Value w11808(const Call& c) { Globals& G = *now_; (void)c;     Value K_72752 = c[0]; Value i_72753 = c[1]; Value T5_72754 = c[2]; 
const Value t159638 = T5_72754; needObject(t159638); Value r_72755 = get(t159638, NM(152), SITE(107272)); Value P15_72756 = ({ const Value t159639[] = {K_72752, i_72753, T5_72754, Value(12.0)}; call(G.street2_2482, undefined, t159639, uint32_t(4)); }); Value mat5_72757 = ({ const Value t159640[] = {K_72752}; call(G.near6_2426, undefined, t159640, uint32_t(1)); }); const Value t159641 = K_72752; needObject(t159641); Value c2_72758 = get(t159641, NM(154), SITE(107273)); Value L3_72759 = get(t159641, NM(186), SITE(107274)); double a0_72760 = (num(get(K_72752, NM(148), SITE(107275))) * 1.4);
(void)({ const double t159642 = 0.9; set(c2_72758, NM(177), Value(t159642), SITE(107276)); t159642; });
(void)({ const Value t159643 = P15_72756; ({ const Value t159644[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t159645[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_72757, undefined, t159645, uint32_t(1)); })}; invoke(t159643, NM(107), SITE(107277), t159644, uint32_t(5)); }); });
{ double y_72761 = 0.0;
for (; (y_72761 < 4.0); (y_72761 = (y_72761 + 1.0))) {
{ double e_72762 = 0.0;
for (; (e_72762 < 5.0); (e_72762 = (e_72762 + 1.0))) {
{
Value q2_72763 = ({ Value t159650 = G.NEON3_2424; element(t159650, ({ Value t159649 = G.COLS3_2425; element(t159649, Jmod((({ double t159648 = e_72762; (t159648 + y_72761); }) + std::floor(a0_72760)), 7.0)); })); });
(void)({ const Value t159651 = P15_72756; ({ const Value t159652[] = {Value(((-6.2) + (e_72762 * 2.6))), Value((3.8 + (y_72761 * 2.7))), Value(2.0), Value(1.8), ({ const Value t159653 = K_72752; ({ const Value t159654[] = {({ const Value t159655 = K_72752; ({ const Value t159656[] = {({ const Value t159657 = L3_72759; ({ const Value t159658[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t159657, NM(282), SITE(107278), t159658, uint32_t(1)); }); }), q2_72763, Value(({ double t159661 = (0.35 + (0.5 * num(({ const Value t159659[] = {Value(e_72762), Value(y_72761), Value(std::floor(a0_72760))}; call(G.hash_228, undefined, t159659, uint32_t(3)); })))); (t159661 * num(({ const Value t159660[] = {get(L3_72759, NM(218), SITE(107279)), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t159660, uint32_t(3)); }))); }))}; invoke(t159655, NM(249), SITE(107280), t159656, uint32_t(3)); }); })}; invoke(t159653, NM(248), SITE(107281), t159654, uint32_t(1)); }); }), Value(false)}; invoke(t159651, NM(107), SITE(107282), t159652, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t159662 = P15_72756; ({ const Value t159663[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t159664 = K_72752; ({ const Value t159665[] = {({ const Value t159666 = K_72752; ({ const Value t159667[] = {({ const Value t159668 = L3_72759; ({ const Value t159669[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t159668, NM(282), SITE(107283), t159669, uint32_t(1)); }); }), get(G.NEON3_2424, NM(835), SITE(107284)), Value((0.5 * num(get(L3_72759, NM(218), SITE(107285)))))}; invoke(t159666, NM(249), SITE(107286), t159667, uint32_t(3)); }); })}; invoke(t159664, NM(248), SITE(107287), t159665, uint32_t(1)); }); })}; invoke(t159662, NM(107), SITE(107288), t159663, uint32_t(5)); }); });
(void)({ const Value t159670 = P15_72756; ({ const Value t159671[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t159672[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_72757, undefined, t159672, uint32_t(1)); }), Value(0.9)}; invoke(t159670, NM(261), SITE(107289), t159671, uint32_t(3)); }); });
for (Walk t159673(listed({Value((-1.0)), Value(1.0)})); t159673.next();) { Value d_72764 = t159673.now();
(void)({ const Value t159674 = P15_72756; ({ const Value t159675[] = {Value(((num(d_72764) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t159676 = K_72752; ({ const Value t159677[] = {({ const Value t159678 = K_72752; ({ const Value t159679[] = {({ const Value t159680 = L3_72759; ({ const Value t159681[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t159680, NM(282), SITE(107290), t159681, uint32_t(1)); }); }), G.WARM14_2420, Value((0.6 * num(get(L3_72759, NM(218), SITE(107291)))))}; invoke(t159678, NM(249), SITE(107292), t159679, uint32_t(3)); }); })}; invoke(t159676, NM(248), SITE(107293), t159677, uint32_t(1)); }); })}; invoke(t159674, NM(107), SITE(107294), t159675, uint32_t(5)); }); });
}
(void)({ const Value t159682 = P15_72756; ({ const Value t159683[] = {({ const Value t159684 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t159685[] = {Value(function(w11809, "", 1, {}, 2))}; invoke(t159684, NM(16), SITE(107295), t159685, uint32_t(1)); }); }), ({ const Value t159686[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_72757, undefined, t159686, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T5_72754, NM(250), SITE(107296))))))}; invoke(t159682, NM(261), SITE(107297), t159683, uint32_t(3)); }); });
(void)({ const Value t159687[] = {K_72752, P15_72756, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2424, NM(3088), SITE(107298)), Value(1.6)}; call(G.tube4_2431, undefined, t159687, uint32_t(5)); });
(void)({ const Value t159688[] = {K_72752, P15_72756, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2424, NM(1562), SITE(107299)), Value(1.4)}; call(G.tube4_2431, undefined, t159688, uint32_t(5)); });
(void)({ const Value t159689 = P15_72756; ({ const Value t159690[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t159691[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_72757, undefined, t159691, uint32_t(1)); })}; invoke(t159689, NM(107), SITE(107300), t159690, uint32_t(5)); }); });
(void)({ const Value t159692[] = {K_72752, P15_72756, TX(8112), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2424, NM(835), SITE(107301)), Value(1.0)}; call(G.neonText2_2432, undefined, t159692, uint32_t(8)); });
(void)({ const Value t159693[] = {K_72752, ({ const Value t159694 = P15_72756; ({ const Value t159695[] = {Value(0.0)}; invoke(t159694, NM(108), SITE(107302), t159695, uint32_t(1)); }); }), ({ const Value t159696 = P15_72756; ({ const Value t159697[] = {Value(9.0)}; invoke(t159696, NM(256), SITE(107303), t159697, uint32_t(1)); }); }), Value((16.0 * num(get(T5_72754, NM(250), SITE(107304))))), get(G.NEON3_2424, NM(3088), SITE(107305)), Value((0.3 * num(get(L3_72759, NM(218), SITE(107306)))))}; call(G.glow3_2430, undefined, t159693, uint32_t(6)); });
{ double e_72766 = 0.0;
for (; (e_72766 < 6.0); (e_72766 = (e_72766 + 1.0))) {
(void)({ const Value t159699 = K_72752; ({ const Value t159700[] = {made(SHAPE(1821), {TX(1216), Value(({ double t159702 = ({ double t159701 = (num(get(i_72753, NM(77), SITE(107307))) - 9.0); (t159701 + (e_72766 * 1.1)); }); (t159702 - ((e_72766 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t159703 = listed({TX(8057), TX(8061), TX(8113), TX(8114), TX(8115), TX(8116)}); element(t159703, e_72766); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_72753, NM(133), SITE(107308))) - 2.0)), (truthy(get(({ const Value t159704 = get(K_72752, NM(144), SITE(107311)); ({ const Value t159705[] = {get(i_72753, NM(77), SITE(107312)), Value(12.0)}; invoke(t159704, NM(53), SITE(107313), t159705, uint32_t(2)); }); }), NM(124), SITE(107314))) ? get(get(K_72752, NM(144), SITE(107309)), NM(40), SITE(107310)) : Value(function(w11810, "", 1, {K_72752, i_72753}, 2)))}; invoke(t159699, NM(1501), SITE(107315), t159700, uint32_t(3)); }); });
} }
(void)({ r_72755; undefined; });
return undefined;
}
// function 77896
Value w11867(const Call& c) { (void)c;     Value y_73299 = c[0]; 
return listed({listed({Value((-6.0)), y_73299}), listed({Value((-2.1)), y_73299})});
}
// treefern 78112
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73384 = c[0]; 
Value m3_73385 = listed({({ const Value t161425[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2440, undefined, t161425, uint32_t(6)); })});
{ double i_73387 = 0.0;
for (; (i_73387 < 9.0); (i_73387 = (i_73387 + 1.0))) {
{
Value a2_73388 = ({ Value t161429 = ({ const Value t161427[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_73387 / 8.0))}; call(G.mix3_225, undefined, t161427, uint32_t(3)); }); add(t161429, Value((0.12 * (num(({ const Value t161428[] = {s2_73384, Value(i_73387)}; call(G.hash_228, undefined, t161428, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t161430 = m3_73385; ({ const Value t161431[] = {({ const Value t161432[] = {Value(0.0), Value(0.72), a2_73388, Value((0.44 + (0.08 * num(({ const Value t161433[] = {s2_73384, Value(i_73387), Value(2.0)}; call(G.hash_228, undefined, t161433, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_73388)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2444, undefined, t161432, uint32_t(7)); })}; invoke(t161430, NM(2), SITE(108521), t161431, uint32_t(1)); }); });
}
} }
Value g_73386 = ({ const Value t161434[] = {m3_73385}; call(G.many3_2439, undefined, t161434, uint32_t(1)); });
(void)({ const Value t161435 = element(m3_73385, 0.0); set(g_73386, NM(224), t161435, SITE(108522)); t161435; });
return g_73386;
}
// function 79645
Value w11978(const Call& c) { (void)c;     Value __74129 = c[0]; Value e_74130 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_74130) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_74130) * 0.58)))})});
}
// palmlorry 79681
Value w11982(const Call& c) { Globals& G = *now_; (void)c;     Value K_74152 = c[0]; Value q2_74153 = c[1]; Value T5_74154 = c[2]; 
Value P15_74155 = ({ const Value t163716[] = {K_74152, get(T5_74154, NM(7), SITE(109869)), get(T5_74154, NM(8), SITE(109870)), get(T5_74154, NM(250), SITE(109871)), get(T5_74154, NM(254), SITE(109872))}; call(G.pen5_2429, undefined, t163716, uint32_t(5)); }); Value f3_74156 = get(T5_74154, NM(176), SITE(109873));
(void)({ const Value t163717 = K_74152; ({ const Value t163718[] = {made(SHAPE(1822), {TX(2045), get(q2_74153, NM(135), SITE(109874)), get(q2_74153, NM(77), SITE(109875)), Value(1.0), Value(0.0), Value(8.3), ({ Value t163719 = listed({TX(8113), TX(8124), TX(8126)}); element(t163719, Jmod(double(i32(num(get(q2_74153, NM(135), SITE(109876)))) & i32(255.0)), 3.0)); }), TX(8127), Value(0.0), Value(1.0), Value(true)}), get(q2_74153, NM(133), SITE(109877)), ({ const Value t163720[] = {K_74152, q2_74153}; call(G.verge3_2530, undefined, t163720, uint32_t(2)); })}; invoke(t163717, NM(1501), SITE(109878), t163718, uint32_t(3)); }); });

{ double j_74165 = 0.0;
for (; (j_74165 < 2.0); (j_74165 = (j_74165 + 1.0))) {
{ double e_74166 = 0.0;
for (; ({ double t163723 = e_74166; (t163723 < (15.0 - (j_74165 * 3.0))); }); (e_74166 = (e_74166 + 1.0))) {
(void)({ double t163727 = ({ double t163724 = ((-3.9) + (j_74165 * 0.6)); (t163724 + (e_74166 * 0.4)); }); double t163728 = ({ double t163725 = (2.98 + (j_74165 * 0.3)); (t163725 + (0.06 * double(i32(e_74166) & i32(1.0)))); }); f11983(t163727, t163728, ({ double t163726 = e_74166; (t163726 + (j_74165 * 5.0)); }), q2_74153, P15_74155, f3_74156, T5_74154); });
} }
} }
{ double j_74167 = 0.0;
for (; (j_74167 < 2.0); (j_74167 = (j_74167 + 1.0))) {
{ double e_74168 = 0.0;
for (; ({ double t163731 = e_74168; (t163731 < (7.0 - (j_74167 * 2.0))); }); (e_74168 = (e_74168 + 1.0))) {
(void)({ double t163734 = ({ double t163732 = ((-6.7) + (j_74167 * 0.4)); (t163732 + (e_74168 * 0.4)); }); double t163735 = (0.2 + (j_74167 * 0.32)); f11983(t163734, t163735, (({ double t163733 = e_74168; (t163733 + j_74167); }) + 3.0), q2_74153, P15_74155, f3_74156, T5_74154); });
} }
} }
(void)({ const Value t163736 = K_74152; ({ const Value t163737[] = {Value((num(get(q2_74153, NM(77), SITE(109879))) - 5.0)), Value((num(get(q2_74153, NM(133), SITE(109880))) - 0.3)), ({ Obj* t163738 = object(3); copyInto(t163738, ({ const Value t163739 = K_74152; ({ const Value t163740[] = {get(q2_74153, NM(135), SITE(109881))}; invoke(t163739, NM(368), SITE(109882), t163740, uint32_t(1)); }); })); t163738->put(NM(138), TX(1015)); t163738->put(NM(139), Value(1.0)); Value{t163738}; })}; invoke(t163736, NM(151), SITE(109883), t163737, uint32_t(3)); }); });
(void)({ const Value t163741 = K_74152; ({ const Value t163742[] = {Value((num(get(q2_74153, NM(77), SITE(109884))) - 7.4)), Value((num(get(q2_74153, NM(133), SITE(109885))) - 0.3)), ({ Obj* t163743 = object(4); copyInto(t163743, ({ const Value t163744 = K_74152; ({ const Value t163745[] = {add(get(q2_74153, NM(135), SITE(109886)), Value(1.0))}; invoke(t163744, NM(368), SITE(109887), t163745, uint32_t(1)); }); })); t163743->put(NM(138), TX(666)); t163743->put(NM(139), Value(1.0)); t163743->put(NM(57), TX(990)); Value{t163743}; })}; invoke(t163741, NM(151), SITE(109888), t163742, uint32_t(3)); }); });
return undefined;
}
// seaweed 80845
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_74748 = c[0]; Value i_74749 = c[1]; Value T5_74750 = c[2]; 
const Value t165352 = K_74748; needObject(t165352); Value c2_74751 = get(t165352, NM(154), SITE(110801));
{ double j_74752 = 0.0;
for (; (j_74752 < 4.0); (j_74752 = (j_74752 + 1.0))) {
{
Value z_74753 = ({ Value t165354 = get(i_74749, NM(133), SITE(110802)); add(t165354, Value((j_74752 * 9.0))); }); double m3_74754 = ({ Value t165355 = get(K_74748, NM(196), SITE(110803)); (num(t165355) / num(add(z_74753, get(K_74748, NM(300), SITE(110804))))); }); Value y_74755 = ({ const Value t165356 = K_74748; ({ const Value t165357[] = {Value(0.0), z_74753}; invoke(t165356, NM(312), SITE(110805), t165357, uint32_t(2)); }); });
(void)({ const Value t165358 = c2_74751; invoke(t165358, NM(174), SITE(110806), nullptr, uint32_t(0)); });
{ double e_74756 = (-14.0);
for (; (e_74756 <= 14.0); (e_74756 = (e_74756 + 1.0))) {
{
Value x_74757 = ({ const Value t165360 = K_74748; ({ const Value t165361[] = {({ Value t165363 = ({ Value t165362 = get(i_74749, NM(77), SITE(110807)); add(t165362, Value((e_74756 * 3.0))); }); add(t165363, Value((double(i32(j_74752) & i32(1.0)) * 1.5))); }), z_74753}; invoke(t165360, NM(311), SITE(110808), t165361, uint32_t(2)); }); });
(void)({ const Value t165364 = c2_74751; ({ const Value t165365[] = {x_74757, y_74755}; invoke(t165364, NM(181), SITE(110809), t165365, uint32_t(2)); }); });
(void)({ const Value t165366 = c2_74751; ({ const Value t165367[] = {x_74757, Value((num(y_74755) - (0.7 * m3_74754)))}; invoke(t165366, NM(180), SITE(110810), t165367, uint32_t(2)); }); });
}
} }
(void)({ const Value t165370 = ({ const Value t165368 = T5_74750; ({ const Value t165369[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t165368, NM(255), SITE(110811), t165369, uint32_t(1)); }); }); set(c2_74751, NM(173), t165370, SITE(110812)); t165370; });
(void)({ const double t165371 = Jmax(0.8, (0.08 * m3_74754)); set(c2_74751, NM(177), Value(t165371), SITE(110813)); t165371; });
(void)({ const Value t165372 = c2_74751; invoke(t165372, NM(178), SITE(110814), nullptr, uint32_t(0)); });
(void)({ const Value t165373 = c2_74751; invoke(t165373, NM(174), SITE(110815), nullptr, uint32_t(0)); });
(void)({ const Value t165374 = c2_74751; ({ const Value t165375[] = {({ const Value t165376 = K_74748; ({ const Value t165377[] = {Value((num(get(i_74749, NM(77), SITE(110816))) - 42.0)), z_74753}; invoke(t165376, NM(311), SITE(110817), t165377, uint32_t(2)); }); }), Value((num(y_74755) - (0.3 * m3_74754)))}; invoke(t165374, NM(181), SITE(110818), t165375, uint32_t(2)); }); });
(void)({ const Value t165378 = c2_74751; ({ const Value t165379[] = {({ const Value t165380 = K_74748; ({ const Value t165381[] = {add(get(i_74749, NM(77), SITE(110819)), Value(42.0)), z_74753}; invoke(t165380, NM(311), SITE(110820), t165381, uint32_t(2)); }); }), Value((num(y_74755) - (0.3 * m3_74754)))}; invoke(t165378, NM(180), SITE(110821), t165379, uint32_t(2)); }); });
(void)({ const Value t165384 = ({ const Value t165382 = T5_74750; ({ const Value t165383[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t165382, NM(255), SITE(110822), t165383, uint32_t(1)); }); }); set(c2_74751, NM(173), t165384, SITE(110823)); t165384; });
(void)({ const double t165385 = Jmax(1.0, (0.24 * m3_74754)); set(c2_74751, NM(177), Value(t165385), SITE(110824)); t165385; });
(void)({ const Value t165386 = c2_74751; invoke(t165386, NM(178), SITE(110825), nullptr, uint32_t(0)); });
if ((less(({ const Value t165387[] = {K_74748, ({ Value t165388 = get(i_74749, NM(131), SITE(110826)); add(t165388, Value(j_74752)); })}; call(G.day10_2335, undefined, t165387, uint32_t(2)); }), Value(0.4), 1) && (m3_74754 > 2.0))) {
{
double X_74758 = ({ double t165389 = (num(get(i_74749, NM(77), SITE(110827))) - 24.0); (t165389 + (j_74752 * 15.0)); }); Value q2_74759 = ({ const Value t165390 = T5_74750; ({ const Value t165391[] = {({ Value t165393 = G.STRONG_2343; element(t165393, Jmod(num(({ double t165392 = (j_74752 * 2.0); add(Value(t165392), get(i_74749, NM(131), SITE(110828))); })), 7.0)); })}; invoke(t165390, NM(255), SITE(110829), t165391, uint32_t(1)); }); }); Value P15_74760 = ({ const Value t165394[] = {K_74748, ({ const Value t165395 = K_74748; ({ const Value t165396[] = {Value(X_74758), z_74753}; invoke(t165395, NM(311), SITE(110830), t165396, uint32_t(2)); }); }), y_74755, Value(m3_74754), get(T5_74750, NM(48), SITE(110831)), Value((truthy(double(i32(j_74752) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2429, undefined, t165394, uint32_t(6)); });
(void)({ const Value t165397 = P15_74760; ({ const Value t165398[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_74759}; invoke(t165397, NM(260), SITE(110832), t165398, uint32_t(2)); }); });
(void)({ const Value t165399 = P15_74760; ({ const Value t165400[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t165401 = T5_74750; ({ const Value t165402[] = {({ Value t165404 = G.STRONG_2343; element(t165404, Jmod(num(({ double t165403 = ((j_74752 * 2.0) + 3.0); add(Value(t165403), get(i_74749, NM(131), SITE(110833))); })), 7.0)); })}; invoke(t165401, NM(255), SITE(110834), t165402, uint32_t(1)); }); })}; invoke(t165399, NM(260), SITE(110835), t165400, uint32_t(2)); }); });
(void)({ const Value t165405 = P15_74760; ({ const Value t165406[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t165407 = T5_74750; ({ const Value t165408[] = {({ Value t165409 = G.STRONG_2343; element(t165409, Jmod((j_74752 + 5.0), 7.0)); })}; invoke(t165407, NM(255), SITE(110836), t165408, uint32_t(1)); }); })}; invoke(t165405, NM(246), SITE(110837), t165406, uint32_t(4)); }); });
(void)({ const Value t165410 = P15_74760; ({ const Value t165411[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t165412 = T5_74750; ({ const Value t165413[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t165412, NM(255), SITE(110838), t165413, uint32_t(1)); }); }), Value(1.2)}; invoke(t165410, NM(261), SITE(110839), t165411, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// species 82076
Value w12169(const Call& c) { (void)c;     Value r_75231 = c[0]; 
return (less(r_75231, Value(0.56), 0) ? listed({TX(8208), Value(1.0), Value(2.6)}) : (less(r_75231, Value(0.7), 0) ? listed({TX(8065), Value(1.2), Value(2.6)}) : (less(r_75231, Value(0.84), 0) ? listed({TX(92), Value(0.8), Value(1.8)}) : listed({TX(114), Value(0.6), Value(2.0)}))));
}
// function 82943
Value w12237(const Call& c) { (void)c;     const Value t166970 = listOf(c[0]); Value k_75406 = element(t166970, 0.0); Value f3_75407 = element(t166970, 1.0); 
return listed({k_75406, Value(function(w12238, "", 1, {f3_75407}, 2))});
}
// function 83141
Value w12273(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75568 = c.fn->held_()[0]; const Value X_75564 = c.fn->held_()[1];  Value q2_75576 = c[0]; 
return ({ const Value t167344[] = {({ const Value t167345[] = {sd_75568, Value(610.0), Value((num(add(X_75564, q2_75576)) / 1700.0))}; call(G.noise_229, undefined, t167345, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_227, undefined, t167344, uint32_t(3)); });
}
// species 83845
Value w12304(const Call& c) { (void)c;     Value r_75619 = c[0]; 
return (less(r_75619, Value(0.4), 0) ? listed({TX(8319), Value(8.0), Value(12.0)}) : (less(r_75619, Value(0.6), 0) ? listed({TX(1092), Value(2.6), Value(4.6)}) : (less(r_75619, Value(0.8), 0) ? listed({TX(7597), Value(8.0), Value(14.0)}) : listed({TX(8310), Value(9.0), Value(15.0)}))));
}
// seagrape 84160
Value w12342(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167650[] = {Value(5.0), ({ const Value t167651[] = {G.seagrape_2687}; call(G.mid3_2458, undefined, t167651, uint32_t(1)); })}; call(G.set7_2437, undefined, t167650, uint32_t(2)); });
}
// sawgrass 84160
Value w12344(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167653[] = {G.sawgrass_2689}; call(G.soft4_2691, undefined, t167653, uint32_t(1)); });
}
// launch 84775
Value w12372(const Call& c) { Globals& G = *now_; (void)c;     Value K_75994 = c[0]; Value i_75995 = c[1]; Value T5_75996 = c[2]; 
const Value t168202 = K_75994; needObject(t168202); Value c2_75997 = get(t168202, NM(154), SITE(112445)); Value css12_75998 = get(t168202, NM(248), SITE(112446)); Value L3_75999 = get(t168202, NM(186), SITE(112447)); Value time_76000 = get(t168202, NM(148), SITE(112448)); Value z_76001 = get(i_75995, NM(133), SITE(112449)); double m3_76002 = (({ Value t168203 = get(K_75994, NM(196), SITE(112450)); (num(t168203) / num(add(z_76001, get(K_75994, NM(300), SITE(112451))))); }) * 1.9); Value P15_76003 = ({ const Value t168204[] = {K_75994, get(T5_75996, NM(108), SITE(112452)), ({ const Value t168205 = K_75994; ({ const Value t168206[] = {Value(3.0), z_76001}; invoke(t168205, NM(312), SITE(112453), t168206, uint32_t(2)); }); }), Value(m3_76002), get(T5_75996, NM(48), SITE(112454))}; call(G.pen5_2429, undefined, t168204, uint32_t(5)); }); double cyc2_76004 = Jmod(num(add(time_76000, Value(Jmod(num(get(i_75995, NM(131), SITE(112455))), 240.0)))), 240.0); double t_76005 = (cyc2_76004 - 96.0); Value grey2_76006 = ({ const Value t168207 = T5_75996; ({ const Value t168208[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t168207, NM(255), SITE(112456), t168208, uint32_t(1)); }); });
if ((({ Value t168209 = get(T5_75996, NM(108), SITE(112457)); less(t168209, Value((num(get(get(K_75994, NM(107), SITE(112458)), NM(7), SITE(112459))) - 300.0)), 0); }) || ({ Value t168210 = get(T5_75996, NM(108), SITE(112460)); less(t168210, add(get(K_75994, NM(315), SITE(112461)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t168211 = 0.8; set(c2_75997, NM(177), Value(t168211), SITE(112462)); t168211; });
(void)({ const Value t168212 = P15_76003; ({ const Value t168213[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t168214 = T5_75996; ({ const Value t168215[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t168214, NM(255), SITE(112463), t168215, uint32_t(1)); }); })}; invoke(t168212, NM(260), SITE(112464), t168213, uint32_t(2)); }); });
(void)({ const Value t168216 = P15_76003; ({ const Value t168217[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey2_76006}; invoke(t168216, NM(107), SITE(112465), t168217, uint32_t(5)); }); });
(void)({ const Value t168218 = P15_76003; ({ const Value t168219[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t168220 = T5_75996; ({ const Value t168221[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t168220, NM(255), SITE(112466), t168221, uint32_t(1)); }); })}; invoke(t168218, NM(107), SITE(112467), t168219, uint32_t(5)); }); });
(void)({ const Value t168222 = P15_76003; ({ const Value t168223[] = {({ Arr* t168224 = array(4); t168224->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t168224->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t168224, ({ const Value t168225 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t168226[] = {Value(function(w12373, "", 1, {}, 2))}; invoke(t168225, NM(16), SITE(112468), t168226, uint32_t(1)); }); })); t168224->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t168224}; }), ({ const Value t168227[] = {get(K_75994, NM(48), SITE(112469)), Value(0.7)}; call(css12_75998, undefined, t168227, uint32_t(2)); })}; invoke(t168222, NM(261), SITE(112470), t168223, uint32_t(2)); }); });

if ((t_76005 < 0.0)) {
{
(void)f12374(1.0, ({ const Value t168228[] = {Value(cyc2_76004), Value(0.0), Value(6.0)}; call(G.ease_227, undefined, t168228, uint32_t(3)); }), MISSING, c2_75997, P15_76003, T5_75996);
if ((t_76005 > (-40.0))) {
{ double e_76018 = 0.0;
for (; (e_76018 < 4.0); (e_76018 = (e_76018 + 1.0))) {
{
Value u_76019 = f60(time_76000, 0.16, e_76018, Value(4.0), undefined);
(void)({ const Value t168230 = P15_76003; ({ const Value t168231[] = {Value(((-3.0) - (num(u_76019) * 14.0))), Value((7.0 + (num(u_76019) * 4.0))), Value((1.5 + (4.0 * num(u_76019)))), ({ const Value t168232[] = {({ const Value t168233 = K_75994; ({ const Value t168234[] = {get(L3_75999, NM(289), SITE(112471)), G.WHITE16_2662, Value((0.4 * num(get(L3_75999, NM(278), SITE(112472)))))}; invoke(t168233, NM(249), SITE(112473), t168234, uint32_t(3)); }); }), Value(({ double t168236 = (0.3 * (1.0 - num(u_76019))); (t168236 * num(({ const Value t168235[] = {Value(t_76005), Value((-40.0)), Value((-20.0))}; call(G.ease_227, undefined, t168235, uint32_t(3)); }))); }))}; call(css12_75998, undefined, t168232, uint32_t(2)); }), Value(false)}; invoke(t168230, NM(246), SITE(112474), t168231, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t168237[] = {K_75994, P15_76003, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE16_2662}; call(G.lampRow_2484, undefined, t168237, uint32_t(4)); });
return undefined;
}
}
double h4_76008 = ((2.2 * t_76005) * t_76005); double X_76009 = (((-t_76005) * t_76005) * 0.16); double live3_76010 = (1.0 - num(({ const Value t168238[] = {Value(t_76005), Value(16.0), Value(26.0)}; call(G.ease_227, undefined, t168238, uint32_t(3)); }))); double glow__76011 = Jmax(num(get(L3_75999, NM(218), SITE(112475))), 0.25); Value smoke6_76012 = ({ const Value t168239 = K_75994; ({ const Value t168240[] = {get(L3_75999, NM(289), SITE(112476)), G.WHITE16_2662, Value((0.5 * num(get(L3_75999, NM(278), SITE(112477)))))}; invoke(t168239, NM(249), SITE(112478), t168240, uint32_t(3)); }); }); Value hot3_76013 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_76020 = 2.0; double e_76021 = 0.0;
for (; ((y_76020 < Jmin(h4_76008, 540.0)) && (e_76021 < 70.0)); (e_76021 = (e_76021 + 1.0))) {
{
double q2_76022 = std::sqrt((y_76020 / 2.2)); double age2_76023 = (t_76005 - q2_76022); double wide4_76024 = ({ double t168243 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_76023)))) * (1.0 + (y_76020 / 330.0))); (t168243 * (0.84 + (0.32 * num(({ const Value t168242[] = {get(i_75995, NM(131), SITE(112479)), Value(5.0), Value(e_76021)}; call(G.hash_228, undefined, t168242, uint32_t(3)); }))))); }); double wind_76025 = (0.55 + ({ double t168246 = (1.1 * std::sin(({ double t168244 = (y_76020 / 95.0); (t168244 + Jmod(num(get(i_75995, NM(131), SITE(112480))), 7.0)); }))); (t168246 * num(({ const Value t168245[] = {Value(y_76020), Value(20.0), Value(160.0)}; call(G.ease_227, undefined, t168245, uint32_t(3)); }))); })); double a2_76026 = ({ double t168252 = ({ double t168250 = (0.62 * (1.0 - num(({ const Value t168247[] = {Value(age2_76023), Value((24.0 + (40.0 * num(({ const Value t168248[] = {get(i_75995, NM(131), SITE(112481)), Value(7.0), Value(double(i32(e_76021) >> (u32(1.0) & 31)))}; call(G.hash_228, undefined, t168248, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_227, undefined, t168247, uint32_t(3)); })))); (t168250 * (1.0 - num(({ const Value t168249[] = {Value(y_76020), Value(250.0), Value(540.0)}; call(G.ease_227, undefined, t168249, uint32_t(3)); })))); }); (t168252 * (1.0 - (0.45 * num(({ const Value t168251[] = {Value(wide4_76024), Value(8.0), Value(40.0)}; call(G.ease_227, undefined, t168251, uint32_t(3)); }))))); });
if ((a2_76026 > 0.01)) {
(void)({ Value t168261 = ({ const Value t168253 = P15_76003; ({ const Value t168254[] = {Value((((((-q2_76022) * q2_76022) * 0.16) + ((age2_76023 * wind_76025) * 0.8)) + ((wide4_76024 * 0.35) * (num(({ const Value t168255[] = {get(i_75995, NM(131), SITE(112482)), Value(6.0), Value(e_76021)}; call(G.hash_228, undefined, t168255, uint32_t(3)); })) - 0.5))))}; invoke(t168253, NM(108), SITE(112483), t168254, uint32_t(1)); }); }); Value t168262 = ({ const Value t168256 = P15_76003; ({ const Value t168257[] = {Value(y_76020)}; invoke(t168256, NM(256), SITE(112484), t168257, uint32_t(1)); }); }); double t168263 = (wide4_76024 * num(get(P15_76003, NM(250), SITE(112485)))); Value t168264 = ({ const Value t168258 = K_75994; ({ const Value t168259[] = {smoke6_76012, hot3_76013, Value(((0.6 * live3_76010) * num(({ const Value t168260[] = {Value(y_76020), Value((h4_76008 - 90.0)), Value(h4_76008)}; call(G.ease_227, undefined, t168260, uint32_t(3)); }))))}; invoke(t168258, NM(249), SITE(112486), t168259, uint32_t(3)); }); }); f68(c2_75997, t168261, t168262, t168263, t168264, Value(a2_76026), Value(Jmod(e_76021, 3.0))); });
}
(void)(y_76020 = (y_76020 + (wide4_76024 * 0.62)));
}
} }
{
double old3_76027 = (1.0 - num(({ const Value t168265[] = {Value(t_76005), Value(40.0), Value(120.0)}; call(G.ease_227, undefined, t168265, uint32_t(3)); })));
{ double e_76028 = 0.0;
for (; (e_76028 < 9.0); (e_76028 = (e_76028 + 1.0))) {
(void)({ Value t168278 = ({ const Value t168267 = P15_76003; ({ const Value t168268[] = {Value((({ double t168270 = (e_76028 - 4.0); (t168270 * (4.0 + (6.0 * num(({ const Value t168269[] = {Value(t_76005), Value(0.0), Value(12.0)}; call(G.ease_227, undefined, t168269, uint32_t(3)); }))))); }) + (0.5 * t_76005)))}; invoke(t168267, NM(108), SITE(112487), t168268, uint32_t(1)); }); }); Value t168279 = ({ const Value t168271 = P15_76003; ({ const Value t168272[] = {Value(((3.0 + (4.0 * num(({ const Value t168273[] = {Value(e_76028), Value(3.0)}; call(G.hash_228, undefined, t168273, uint32_t(2)); })))) + (0.06 * t_76005)))}; invoke(t168271, NM(256), SITE(112488), t168272, uint32_t(1)); }); }); double t168280 = ({ double t168277 = ({ double t168276 = (6.0 + (10.0 * num(({ const Value t168274[] = {Value(t_76005), Value(0.0), Value(14.0)}; call(G.ease_227, undefined, t168274, uint32_t(3)); })))); (t168276 * (0.7 + (0.5 * num(({ const Value t168275[] = {Value(e_76028), Value(4.0)}; call(G.hash_228, undefined, t168275, uint32_t(2)); }))))); }); (t168277 * num(get(P15_76003, NM(250), SITE(112489)))); }); f68(c2_75997, t168278, t168279, t168280, smoke6_76012, Value((0.5 * old3_76027)), Value(Jmod(e_76028, 3.0))); });
} }
}
if ((live3_76010 > 0.01)) {
{
(void)f12374(h4_76008, Value(live3_76010), X_76009, c2_75997, P15_76003, T5_75996);
(void)({ const Value t168281 = c2_75997; invoke(t168281, NM(31), SITE(112490), nullptr, uint32_t(0)); });
(void)({ const double t168282 = live3_76010; set(c2_75997, NM(45), Value(t168282), SITE(112491)); t168282; });
(void)({ const Value t168283 = P15_76003; ({ const Value t168284[] = {listed({listed({Value((X_76009 - 2.0)), Value(h4_76008)}), listed({Value((X_76009 - 1.4)), Value(((h4_76008 - 16.0) - (6.0 * num(({ const Value t168285[] = {Value(double(i32((num(time_76000) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_228, undefined, t168285, uint32_t(2)); })))))}), listed({Value(X_76009), Value(((h4_76008 - 26.0) - (8.0 * num(({ const Value t168286[] = {Value(double(i32((num(time_76000) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_228, undefined, t168286, uint32_t(2)); })))))}), listed({Value((X_76009 + 1.4)), Value((h4_76008 - 16.0))}), listed({Value((X_76009 + 2.0)), Value(h4_76008)})}), ({ const Value t168287[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_75998, undefined, t168287, uint32_t(1)); }), Value(false)}; invoke(t168283, NM(260), SITE(112492), t168284, uint32_t(3)); }); });
(void)({ const Value t168288 = c2_75997; invoke(t168288, NM(38), SITE(112493), nullptr, uint32_t(0)); });
(void)({ const Value t168289[] = {K_75994, ({ const Value t168290 = P15_76003; ({ const Value t168291[] = {Value(X_76009)}; invoke(t168290, NM(108), SITE(112494), t168291, uint32_t(1)); }); }), ({ const Value t168292 = P15_76003; ({ const Value t168293[] = {Value((h4_76008 - 6.0))}; invoke(t168292, NM(256), SITE(112495), t168293, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__76011))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_76010) * glow__76011))}; call(G.glow3_2430, undefined, t168289, uint32_t(6)); });
}
}
return undefined;
}
// pelicanposts 85737
Value w12458(const Call& c) { Globals& G = *now_; (void)c;     Value K_76681 = c[0]; Value q2_76682 = c[1]; Value T5_76683 = c[2]; 
Value P15_76684 = ({ const Value t170471[] = {K_76681, get(T5_76683, NM(7), SITE(113821)), ({ const Value t170472 = K_76681; ({ const Value t170473[] = {Value(0.0), get(q2_76682, NM(133), SITE(113822))}; invoke(t170472, NM(312), SITE(113823), t170473, uint32_t(2)); }); }), get(T5_76683, NM(250), SITE(113824)), get(T5_76683, NM(254), SITE(113825))}; call(G.pen5_2429, undefined, t170471, uint32_t(5)); });
{ double j_76685 = 0.0;
for (; (j_76685 < 4.0); (j_76685 = (j_76685 + 1.0))) {
{
double a2_76686 = ((-3.6) + (j_76685 * 2.4)); double h4_76687 = (1.6 + (0.5 * num(({ const Value t170475 = T5_76683; ({ const Value t170476[] = {Value(j_76685)}; invoke(t170475, NM(152), SITE(113826), t170476, uint32_t(1)); }); }))));
(void)({ const Value t170477 = P15_76684; ({ const Value t170478[] = {Value((a2_76686 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_76687 + 0.6)), ({ const Value t170479 = T5_76683; ({ const Value t170480[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t170479, NM(176), SITE(113827), t170480, uint32_t(1)); }); })}; invoke(t170477, NM(107), SITE(113828), t170478, uint32_t(5)); }); });
if (less(({ const Value t170481 = T5_76683; ({ const Value t170482[] = {Value((10.0 + j_76685))}; invoke(t170481, NM(152), SITE(113829), t170482, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t170483 = K_76681; ({ const Value t170484[] = {TX(847), add(get(q2_76682, NM(77), SITE(113830)), Value(a2_76686)), get(q2_76682, NM(133), SITE(113831)), made(SHAPE(1859), {({ const Value t170485 = P15_76684; ({ const Value t170486[] = {Value(h4_76687)}; invoke(t170485, NM(256), SITE(113832), t170486, uint32_t(1)); }); }), Value((less(({ const Value t170487 = T5_76683; ({ const Value t170488[] = {Value((20.0 + j_76685))}; invoke(t170487, NM(152), SITE(113833), t170488, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8415)})}; invoke(t170483, NM(973), SITE(113834), t170484, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t170489 = P15_76684; ({ const Value t170490[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t170491 = T5_76683; ({ const Value t170492[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t170491, NM(176), SITE(113835), t170492, uint32_t(1)); }); }), Value(1.2)}; invoke(t170489, NM(261), SITE(113836), t170490, uint32_t(3)); }); });
return undefined;
}
// ends2 86428
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value land2_77016 = c[0]; Value X_77017 = c[1]; Value end_77018 = c[2]; Value more7_77019 = c[3]; 
for (Walk t171434(get(land2_77016, NM(193), SITE(114486))); t171434.next();) { Value i_77020 = t171434.now();
{
double d_77021 = std::fabs((num(X_77017) - num(get(i_77020, NM(77), SITE(114487)))));
if ((less(get(i_77020, NM(133), SITE(114488)), Value(95.0), 0) && (d_77021 < 110.0))) {
(void)(end_77018 = ({ const Value t171435[] = {end_77018, (truthy(({ Value t171439 = G.DOCKS_2749; element(t171439, get(i_77020, NM(110), SITE(114491))); })) ? Value(({ Value t171437 = end_77018; Jmin(num(t171437), num(({ Value t171436 = G.DOCKS_2749; element(t171436, get(i_77020, NM(110), SITE(114489))); }))); })) : (truthy(more7_77019) ? Value(({ Value t171438 = end_77018; Jmax(num(t171438), num(add(get(i_77020, NM(133), SITE(114490)), more7_77019))); })) : end_77018)), Value((1.0 - num(({ const Value t171440[] = {Value(d_77021), Value(46.0), Value(110.0)}; call(G.ease_227, undefined, t171440, uint32_t(3)); }))))}; call(G.mix3_225, undefined, t171435, uint32_t(3)); }));
}
}
}
return end_77018;
}
// function 88081
Value w12641(const Call& c) { (void)c;     const Value t174104 = listOf(c[0]); Value x_77868 = element(t174104, 0.0); Value y_77869 = element(t174104, 1.0); 
return f12639(x_77868, y_77869);
}
// peanuts 88496
Value w12685(const Call& c) { Globals& G = *now_; (void)c;     Value K_78166 = c[0]; Value q2_78167 = c[1]; Value T5_78168 = c[2]; 
Value P15_78169 = ({ const Value t174970[] = {K_78166, T5_78168}; call(G.S0_2779, undefined, t174970, uint32_t(2)); }); Value f3_78170 = get(T5_78168, NM(176), SITE(116354));
(void)({ const Value t174971 = T5_78168; ({ const Value t174972[] = {get(T5_78168, NM(7), SITE(116355)), get(T5_78168, NM(8), SITE(116356)), Value(2.0)}; invoke(t174971, NM(330), SITE(116357), t174972, uint32_t(3)); }); });
(void)({ const Value t174973 = P15_78169; ({ const Value t174974[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t174975[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_78170, undefined, t174975, uint32_t(1)); })}; invoke(t174973, NM(260), SITE(116358), t174974, uint32_t(2)); }); });
(void)({ const Value t174976 = P15_78169; ({ const Value t174977[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t174978[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_78170, undefined, t174978, uint32_t(1)); }), Value(1.2)}; invoke(t174976, NM(261), SITE(116359), t174977, uint32_t(3)); }); });
(void)({ const Value t174979 = P15_78169; ({ const Value t174980[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t174981[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_78170, undefined, t174981, uint32_t(1)); })}; invoke(t174979, NM(501), SITE(116360), t174980, uint32_t(2)); }); });
(void)({ const Value t174982 = P15_78169; ({ const Value t174983[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t174984[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_78170, undefined, t174984, uint32_t(1)); }), Value(1.4)}; invoke(t174982, NM(261), SITE(116361), t174983, uint32_t(3)); }); });
{ double e_78171 = 0.0;
for (; (e_78171 < 4.0); (e_78171 = (e_78171 + 1.0))) {
{
Value u_78172 = ({ Value t174986 = get(K_78166, NM(148), SITE(116362)); f60(t174986, 0.3, e_78171, Value(4.0), undefined); });
(void)({ Value t174995 = get(K_78166, NM(154), SITE(116363)); Value t174996 = ({ const Value t174987 = P15_78169; ({ const Value t174988[] = {Value((0.2 * std::sin(({ double t174989 = (e_78171 * 3.0); (t174989 + (num(u_78172) * 3.0)); }))))}; invoke(t174987, NM(108), SITE(116364), t174988, uint32_t(1)); }); }); Value t174997 = ({ const Value t174990 = P15_78169; ({ const Value t174991[] = {Value((1.15 + (num(u_78172) * 1.4)))}; invoke(t174990, NM(256), SITE(116365), t174991, uint32_t(1)); }); }); double t174998 = ({ double t174992 = (0.16 + (0.4 * num(u_78172))); (t174992 * num(get(T5_78168, NM(250), SITE(116366)))); }); Value t174999 = ({ const Value t174993 = K_78166; ({ const Value t174994[] = {get(get(K_78166, NM(186), SITE(116367)), NM(289), SITE(116368)), G.WHITE17_2729, Value(((0.6 * num(get(get(K_78166, NM(186), SITE(116369)), NM(278), SITE(116370)))) + 0.2))}; invoke(t174993, NM(249), SITE(116371), t174994, uint32_t(3)); }); }); double t175000 = (0.4 * (1.0 - num(u_78172))); f68(t174995, t174996, t174997, t174998, t174999, Value(t175000), Value(e_78171)); });
}
} }
(void)({ const Value t175001 = K_78166; ({ const Value t175002[] = {add(get(q2_78167, NM(77), SITE(116372)), Value(1.1)), get(q2_78167, NM(133), SITE(116373)), ({ Obj* t175003 = object(3); copyInto(t175003, ({ const Value t175004 = K_78166; ({ const Value t175005[] = {get(q2_78167, NM(135), SITE(116374))}; invoke(t175004, NM(368), SITE(116375), t175005, uint32_t(1)); }); })); t175003->put(NM(138), TX(666)); t175003->put(NM(139), Value((-1.0))); Value{t175003}; })}; invoke(t175001, NM(151), SITE(116376), t175002, uint32_t(3)); }); });
(void)({ const Value t175006 = P15_78169; ({ const Value t175007[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t175008[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_78170, undefined, t175008, uint32_t(1)); })}; invoke(t175006, NM(107), SITE(116377), t175007, uint32_t(5)); }); });
(void)({ const Value t175009 = P15_78169; ({ const Value t175010[] = {TX(8488), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t175011[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_78170, undefined, t175011, uint32_t(1)); })}; invoke(t175009, NM(37), SITE(116378), t175010, uint32_t(5)); }); });
(void)({ const Value t175012 = P15_78169; ({ const Value t175013[] = {TX(8489), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t175014[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_78170, undefined, t175014, uint32_t(1)); })}; invoke(t175012, NM(37), SITE(116379), t175013, uint32_t(5)); }); });
return undefined;
}
// r 88685
Value w12703(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_78233 = c.fn->held_()[0];  Value n3_78239 = c[0]; 
return ({ const Value t175124[] = {seed2_78233, n3_78239}; call(G.hash_228, undefined, t175124, uint32_t(2)); });
}
// species 89673
Value w12778(const Call& c) { (void)c;     Value r_78397 = c[0]; 
return (less(r_78397, Value(0.4), 0) ? listed({TX(2101), Value(5.0), Value(10.0)}) : (less(r_78397, Value(0.64), 0) ? listed({TX(8514), Value(8.0), Value(15.0)}) : (less(r_78397, Value(0.84), 0) ? listed({TX(8512), Value(3.0), Value(5.0)}) : listed({TX(8510), Value(1.0), Value(2.0)}))));
}
// slide 91013
Value w12919(const Call& c) { (void)c;     Value B13_79096 = c[0]; 
(void)({ const Value t176715 = B13_79096; ({ const Value t176716[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t176715, NM(48), SITE(117306), t176716, uint32_t(3)); }); });
(void)({ const Value t176717 = B13_79096; ({ const Value t176718[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t176717, NM(48), SITE(117307), t176718, uint32_t(3)); }); });
{ double y_79097 = 0.4;
for (; (y_79097 < 3.4); (void)(y_79097 = (y_79097 + 0.36))) {
(void)({ const Value t176720 = B13_79096; ({ const Value t176721[] = {listed({listed({Value((-2.0)), Value(y_79097)}), listed({Value((-1.2)), Value(y_79097)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t176720, NM(48), SITE(117308), t176721, uint32_t(3)); }); });
} }
(void)({ const Value t176722 = B13_79096; ({ const Value t176723[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t176722, NM(107), SITE(117309), t176723, uint32_t(5)); }); });
(void)({ const Value t176724 = B13_79096; ({ const Value t176725[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t176724, NM(260), SITE(117310), t176725, uint32_t(2)); }); });
(void)({ const Value t176726 = B13_79096; ({ const Value t176727[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t176726, NM(48), SITE(117311), t176727, uint32_t(3)); }); });
(void)({ const Value t176728 = B13_79096; ({ const Value t176729[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t176728, NM(48), SITE(117312), t176729, uint32_t(3)); }); });
return undefined;
}
// easel 91066
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79116 = c[0]; 
(void)({ const Value t176799 = B13_79116; ({ const Value t176800[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_2917, Value(0.05)}; invoke(t176799, NM(48), SITE(117342), t176800, uint32_t(3)); }); });
(void)({ const Value t176801 = B13_79116; ({ const Value t176802[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE18_2897, Value(0.4)}; invoke(t176801, NM(107), SITE(117343), t176802, uint32_t(6)); }); });
(void)({ const Value t176803 = B13_79116; ({ const Value t176804[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t176803, NM(107), SITE(117344), t176804, uint32_t(6)); }); });
(void)({ const Value t176805 = B13_79116; ({ const Value t176806[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t176805, NM(107), SITE(117345), t176806, uint32_t(6)); }); });
(void)({ const Value t176807 = B13_79116; ({ const Value t176808[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t176807, NM(246), SITE(117346), t176808, uint32_t(4)); }); });
return undefined;
}
// ball3 91126
Value w12937(const Call& c) { (void)c;     Value E2_79164 = c[0]; Value x_79165 = c[1]; Value y_79166 = c[2]; Value t176885 = c[3]; if (t176885.undef()) t176885 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_79167 = t176885; Value t176886 = c[4]; if (t176886.undef()) t176886 = Value(0.11); Value R4_79168 = t176886; 
return ({ const Value t176887 = get(E2_79164, NM(663), SITE(117387)); ({ const Value t176888[] = {x_79165, y_79166, R4_79168, ({ const Value t176889 = E2_79164; ({ const Value t176890[] = {q2_79167}; invoke(t176889, NM(188), SITE(117388), t176890, uint32_t(1)); }); }), Value(true)}; invoke(t176887, NM(246), SITE(117389), t176888, uint32_t(5)); }); });
}
// tone 93703
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value p_79541 = c[0]; 
return (less(p_79541, Value(0.5), 0) ? listed({({ const Value t177656[] = {element(G.RED15_3006, 0.0), element(G.AMBER_2881, 0.0), Value((num(p_79541) * 2.0))}; call(G.mix3_225, undefined, t177656, uint32_t(3)); }), ({ const Value t177657[] = {element(G.RED15_3006, 1.0), element(G.AMBER_2881, 1.0), Value((num(p_79541) * 2.0))}; call(G.mix3_225, undefined, t177657, uint32_t(3)); }), ({ const Value t177658[] = {element(G.RED15_3006, 2.0), element(G.AMBER_2881, 2.0), Value((num(p_79541) * 2.0))}; call(G.mix3_225, undefined, t177658, uint32_t(3)); })}) : listed({({ const Value t177659[] = {element(G.AMBER_2881, 0.0), Value(255.0), Value(((num(p_79541) * 2.0) - 1.0))}; call(G.mix3_225, undefined, t177659, uint32_t(3)); }), ({ const Value t177660[] = {element(G.AMBER_2881, 1.0), Value(240.0), Value(((num(p_79541) * 2.0) - 1.0))}; call(G.mix3_225, undefined, t177660, uint32_t(3)); }), ({ const Value t177661[] = {element(G.AMBER_2881, 2.0), Value(214.0), Value(((num(p_79541) * 2.0) - 1.0))}; call(G.mix3_225, undefined, t177661, uint32_t(3)); })}));
}
// x 94568
double f13125(double q2_79858, double d_79849) { 
return (q2_79858 * d_79849);
}
// picnic 94742
Value w13134(const Call& c) { Globals& G = *now_; (void)c;     Value K_79926 = c[0]; Value q2_79927 = c[1]; Value T5_79928 = c[2]; 
Value P15_79929 = ({ const Value t178735[] = {K_79926, T5_79928}; call(G.small8_3095, undefined, t178735, uint32_t(2)); }); Value f3_79930 = get(T5_79928, NM(176), SITE(118580));
(void)({ const Value t178736 = P15_79929; ({ const Value t178737[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t178738[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_79930, undefined, t178738, uint32_t(1)); })}; invoke(t178736, NM(260), SITE(118581), t178737, uint32_t(2)); }); });
(void)({ const Value t178739 = P15_79929; ({ const Value t178740[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t178741[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_79930, undefined, t178741, uint32_t(1)); })}; invoke(t178739, NM(107), SITE(118582), t178740, uint32_t(5)); }); });
for (Walk t178742(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t178742.next();) { const Value t178743 = listOf(t178742.now()); Value x_79931 = element(t178743, 0.0); Value b_79932 = element(t178743, 1.0);
{
(void)({ const Value t178744 = P15_79929; ({ const Value t178745[] = {listed({listed({listed({Value((num(x_79931) - 0.4)), Value(0.0)}), listed({add(x_79931, Value(0.3)), Value(0.5)})}), listed({listed({add(x_79931, Value(0.4)), Value(0.0)}), listed({Value((num(x_79931) - 0.3)), Value(0.5)}), listed({Value((num(x_79931) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_79931) - 0.3)), Value(0.5)}), listed({add(x_79931, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t178744, NM(261), SITE(118583), t178745, uint32_t(3)); }); });
(void)({ const Value t178746[] = {K_79926, add(get(q2_79927, NM(77), SITE(118584)), x_79931), Value((num(get(q2_79927, NM(133), SITE(118585))) - 0.1)), made(SHAPE(1929), {Value(1.0), TX(921), Value(0.0), element(G.HUE2_3103, b_79932)})}; call(G.who_3104, undefined, t178746, uint32_t(4)); });
}
}
return undefined;
}
// function 95768
Value w13198(const Call& c) { (void)c;   const double R4_80258 = num(c.fn->held_()[0]);  Value u_80262 = c[0]; 
return listed({listed({Value((num(u_80262) * R4_80258)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// function 95784
Value w13200(const Call& c) { (void)c;   const double x_80275 = num(c.fn->held_()[0]); const double w_80277 = num(c.fn->held_()[1]); const double y_80276 = num(c.fn->held_()[2]); const double h4_80278 = num(c.fn->held_()[3]); const double k_80279 = num(c.fn->held_()[4]);  Value u_80280 = c[0]; 
return listed({listed({Value((x_80275 + (num(u_80280) * w_80277))), Value(((y_80276 - h4_80278) - ((num(u_80280) * k_80279) * 0.5)))}), listed({Value((x_80275 + (num(u_80280) * w_80277))), Value(((y_80276 + h4_80278) - ((num(u_80280) * k_80279) * 0.5)))})});
}
// function 96587
Value w13260(const Call& c) { Globals& G = *now_; (void)c;     Value o_80654 = c[0]; Value w_80655 = c[1]; Value s2_80656 = c[2]; 
for (Walk t180659(G.NONE2_3137); t180659.next();) { Value k_80657 = t180659.now();
if (equal(Value(kindOf(element(o_80654, k_80657))), TX(1805))) {
(void)({ const double t180660 = 0.0; put(o_80654, k_80657, Value(t180660)); t180660; });
}
}
(void)({ const bool t180661 = false; set(o_80654, NM(258), Value(t180661), SITE(119693)); t180661; });
(void)({ const double t180662 = 4000000.0; set(o_80654, NM(199), Value(t180662), SITE(119694)); t180662; });
(void)({ const Value t180664 = ({ const Value t180663[] = {w_80655, s2_80656}; call(G.roofOver_2862, undefined, t180663, uint32_t(2)); }); set(o_80654, NM(264), t180664, SITE(119695)); t180664; });
(void)({ const bool t180665 = !!truthy(get(o_80654, NM(264), SITE(119696))); set(o_80654, NM(510), Value(t180665), SITE(119697)); t180665; });
return undefined;
}
// hourOf 96607
Value w13262(const Call& c) { (void)c;     Value K_80659 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_80659, NM(146), SITE(119702)), NM(147), SITE(119703))), 24.0) + 24.0), 24.0));
}
// ume 96625
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value d_80683 = c[0]; 
return ({ const Value t180691[] = {d_80683, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3151, undefined, t180691, uint32_t(5)); });
}
// chochin 96825
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value K_80881 = c[0]; Value P15_80882 = c[1]; Value x_80883 = c[2]; Value y_80884 = c[3]; Value w_80885 = c[4]; Value h4_80886 = c[5]; Value t_80887 = c[6]; Value t181042 = c[7]; if (t181042.undef()) t181042 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_80888 = t181042; Value t181043 = c[8]; if (t181043.undef()) t181043 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_80889 = t181043; Value t181044 = c[9]; if (t181044.undef()) t181044 = Value(1.0); Value on13_80890 = t181044; 
double n3_80891 = (num(({ const Value t181045[] = {K_80881}; call(G.eve3_3159, undefined, t181045, uint32_t(1)); })) * num(on13_80890));
if ((n3_80891 > 0.02)) {
(void)({ const Value t181046[] = {K_80881, ({ const Value t181047 = P15_80882; ({ const Value t181048[] = {x_80883}; invoke(t181047, NM(108), SITE(119892), t181048, uint32_t(1)); }); }), ({ const Value t181049 = P15_80882; ({ const Value t181050[] = {y_80884}; invoke(t181049, NM(256), SITE(119893), t181050, uint32_t(1)); }); }), Value(((Jmax(num(w_80885), num(h4_80886)) * 1.5) * num(get(P15_80882, NM(250), SITE(119894))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_80891))}; call(G.glow3_2430, undefined, t181046, uint32_t(6)); });
}
const Value t181051 = K_80881; needObject(t181051); Value c2_80892 = get(t181051, NM(154), SITE(119895));
(void)({ const Value t181052 = c2_80892; invoke(t181052, NM(174), SITE(119896), nullptr, uint32_t(0)); });
(void)({ const Value t181053 = c2_80892; ({ const Value t181054[] = {({ const Value t181055 = P15_80882; ({ const Value t181056[] = {x_80883}; invoke(t181055, NM(108), SITE(119897), t181056, uint32_t(1)); }); }), ({ const Value t181057 = P15_80882; ({ const Value t181058[] = {y_80884}; invoke(t181057, NM(256), SITE(119898), t181058, uint32_t(1)); }); }), Value(({ double t181059 = (num(w_80885) / 2.0); (t181059 * num(get(P15_80882, NM(250), SITE(119899)))); })), Value(({ double t181060 = (num(h4_80886) / 2.0); (t181060 * num(get(P15_80882, NM(250), SITE(119900)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3138)}; invoke(t181053, NM(175), SITE(119901), t181054, uint32_t(7)); }); });
(void)({ const Value t181064 = ({ const Value t181061[] = {K_80881, ({ const Value t181062 = K_80881; ({ const Value t181063[] = {q2_80888, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_80891))}; invoke(t181062, NM(249), SITE(119902), t181063, uint32_t(3)); }); }), on13_80890}; call(G.lit6_3161, undefined, t181061, uint32_t(3)); }); set(c2_80892, NM(25), t181064, SITE(119903)); t181064; });
(void)({ const Value t181065 = c2_80892; invoke(t181065, NM(176), SITE(119904), nullptr, uint32_t(0)); });
if (((num(w_80885) * num(get(P15_80882, NM(250), SITE(119905)))) > 5.0)) {
{
(void)({ const Value t181067 = ({ const Value t181066[] = {K_80881, Value(0.3)}; call(G.shade7_3167, undefined, t181066, uint32_t(2)); }); set(c2_80892, NM(173), t181067, SITE(119906)); t181067; });
(void)({ const Value t181068 = c2_80892; invoke(t181068, NM(178), SITE(119907), nullptr, uint32_t(0)); });
}
}
if (((num(h4_80886) * num(get(P15_80882, NM(250), SITE(119908)))) > 12.0)) {
(void)({ const Value t181069 = P15_80882; ({ const Value t181070[] = {({ const Value t181071 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t181072[] = {Value(function(w13311, "", 1, {x_80883, w_80885, y_80884, h4_80886}, 2))}; invoke(t181071, NM(16), SITE(119909), t181072, uint32_t(1)); }); }), ({ const Value t181073[] = {K_80881, Value(0.16)}; call(G.shade7_3167, undefined, t181073, uint32_t(2)); }), Value(0.6)}; invoke(t181069, NM(261), SITE(119910), t181070, uint32_t(3)); }); });
}
for (Walk t181074(listed({Value((-1.0)), Value(1.0)})); t181074.next();) { Value d_80894 = t181074.now();
(void)({ const Value t181075 = P15_80882; ({ const Value t181076[] = {Value((num(x_80883) - (num(w_80885) * 0.3))), Value(({ Value t181077 = add(y_80884, Value(((num(d_80894) * num(h4_80886)) * 0.48))); (num(t181077) - (num(h4_80886) * 0.04)); })), Value((num(w_80885) * 0.6)), Value((num(h4_80886) * 0.08)), ({ const Value t181079 = ({ const Value t181078[] = {K_80881}; call(G.near6_2426, undefined, t181078, uint32_t(1)); }); ({ const Value t181080[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t181079, undefined, t181080, uint32_t(1)); }); }), Value(false)}; invoke(t181075, NM(107), SITE(119911), t181076, uint32_t(6)); }); });
}
if (truthy(t_80887)) {
(void)({ const Value t181081[] = {K_80881, P15_80882, t_80887, x_80883, add(add(y_80884, Value(((num(lengthOf(({ Arr* t181082 = array(1); spread(t181082, t_80887); Value{t181082}; }), SITE(119912))) * num(h4_80886)) * 0.13))), Value(0.02)), Value((num(h4_80886) * 0.24)), ({ const Value t181083 = K_80881; ({ const Value t181084[] = {ink_80889, Value(0.92)}; invoke(t181083, NM(248), SITE(119913), t181084, uint32_t(2)); }); })}; call(G.down2_3158, undefined, t181081, uint32_t(7)); });
}
return undefined;
}
// pair 98143
Value w13381(const Call& c) { (void)c;     Value K_81288 = c[0]; Value X_81289 = c[1]; Value G17_81290 = c[2]; Value p_81291 = c[3]; Value q2_81292 = c[4]; 
if (({ Value t181714 = add(X_81289, Value((num(G17_81290) / 2.0))); less(t181714, get(K_81288, NM(77), SITE(120190)), 0); })) {
{
(void)call(p_81291, undefined, nullptr, uint32_t(0));
(void)call(q2_81292, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_81292, undefined, nullptr, uint32_t(0));
(void)call(p_81291, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// neon 98153
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value K_81293 = c[0]; Value P15_81294 = c[1]; Value r_81295 = c[2]; Value i_81296 = c[3]; Value G17_81297 = c[4]; Value X_81298 = c[5]; 
Value u_81299 = ({ const Value t181715[] = {Value(1.0)}; call(r_81295, undefined, t181715, uint32_t(1)); }); double n3_81300 = (std::fabs(num(i_81296)) * 4.0);
if (less(u_81299, Value(0.1), 0)) {
{
(void)({ const Value t181716[] = {K_81293, P15_81294, r_81295, i_81296, G17_81297, X_81298}; call(G.cornershrineOr_3243, undefined, t181716, uint32_t(6)); });
return undefined;
}
}
if (less(u_81299, Value(0.24), 0)) {
{
(void)({ const Value t181717[] = {K_81293, P15_81294, Value(0.2), Value((num(G17_81297) - 0.4)), i_81296, X_81298, Value((5.0 + double(i32((num(({ const Value t181718[] = {Value(2.0)}; call(r_81295, undefined, t181718, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3239, undefined, t181717, uint32_t(7)); });
(void)f3583(K_81293, P15_81294, 2.0, 9.0, (num(G17_81297) - 4.0), 8.5, i_81296);
return undefined;
}
}

if (less(u_81299, Value(0.8), 0)) {
{
double w_81303 = (less(u_81299, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t181719[] = {K_81293, X_81298, G17_81297, Value(function(w13384, "", 0, {K_81293, P15_81294, G17_81297, Value(w_81303), Value(n3_81300), X_81298}, 2)), Value(function(w13385, "", 0, {K_81293, P15_81294, G17_81297, Value(w_81303), Value(n3_81300), X_81298}, 2))}; call(G.pair_3241, undefined, t181719, uint32_t(5)); });
}
} else {
(void)({ const Value t181720[] = {K_81293, P15_81294, Value(0.0), G17_81297, Value((n3_81300 + 1.0)), X_81298, made(SHAPE(1949), {Value((7.0 + double(i32((num(({ const Value t181721[] = {Value(3.0)}; call(r_81295, undefined, t181721, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3237, undefined, t181720, uint32_t(7)); });
}
return undefined;
}
// goes 99026
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value K_81473 = c[0]; Value X_81474 = c[1]; Value z_81475 = c[2]; Value seed2_81476 = c[3]; Value len2_81477 = c[4]; Value v_81478 = c[5]; Value t181988 = c[6]; if (t181988.undef()) t181988 = Value(object()); Value o_81479 = t181988; Value f3_81480 = c[7]; 
double dir_81481 = (less(({ const Value t181989[] = {seed2_81476, Value(31.0)}; call(G.hash_228, undefined, t181989, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t181992 = listOf(({ const Value t181990[] = {get(K_81473, NM(148), SITE(120303)), v_81478, len2_81477, Value((num(({ const Value t181991[] = {seed2_81476, Value(32.0)}; call(G.hash_228, undefined, t181991, uint32_t(2)); })) * num(len2_81477))), Value(4.0)}; call(G.way_3210, undefined, t181990, uint32_t(5)); })); Value u_81482 = element(t181992, 0.0); Value a2_81483 = element(t181992, 1.0); Value k_81484 = ({ const Value t181993 = K_81473; ({ const Value t181994[] = {seed2_81476}; invoke(t181993, NM(368), SITE(120304), t181994, uint32_t(1)); }); });
if (less(a2_81483, Value(0.02), 0)) {
return undefined;
}
Value c2_81485 = get(K_81473, NM(154), SITE(120305)); Value g_81486 = get(c2_81485, NM(45), SITE(120306));
(void)({ const double t181995 = (num(g_81486) * num(a2_81483)); set(c2_81485, NM(45), Value(t181995), SITE(120307)); t181995; });
if (truthy(f3_81480)) {
(void)({ const Value t181996[] = {add(X_81474, Value((dir_81481 * num(u_81482)))), Value(dir_81481), u_81482}; call(f3_81480, undefined, t181996, uint32_t(3)); });
} else {
(void)({ const Value t181997 = K_81473; ({ const Value t181998[] = {add(X_81474, Value((dir_81481 * num(u_81482)))), z_81475, ({ Obj* t181999 = object(4); copyInto(t181999, k_81484); t181999->put(NM(139), Value(dir_81481)); t181999->put(NM(136), Value(((num(u_81482) / 0.72) * M_PI))); copyInto(t181999, o_81479); Value{t181999}; })}; invoke(t181997, NM(151), SITE(120308), t181998, uint32_t(3)); }); });
}
(void)({ const Value t182000 = g_81486; set(c2_81485, NM(45), t182000, SITE(120309)); t182000; });
return undefined;
}
// trees 99035
Value w13424(const Call& c) { (void)c;     Value K_81487 = c[0]; Value P15_81488 = c[1]; Value l_81489 = c[2]; Value seed2_81490 = c[3]; 
return ({ const Value t182001 = l_81489; ({ const Value t182002[] = {Value(function(w13425, "", 2, {K_81487, P15_81488, seed2_81490}, 2))}; invoke(t182001, NM(21), SITE(120310), t182002, uint32_t(1)); }); });
}
// pole 99036
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K_81495 = c[0]; Value P15_81496 = c[1]; Value a2_81497 = c[2]; Value h4_81498 = c[3]; Value w_81499 = c[4]; Value hh_81500 = c[5]; Value t_81501 = c[6]; Value q2_81502 = c[7]; Value t182006 = c[8]; if (t182006.undef()) t182006 = Value(object()); Value o_81503 = t182006; 
Value f3_81504 = ({ const Value t182007[] = {K_81495}; call(G.near6_2426, undefined, t182007, uint32_t(1)); });
(void)({ const Value t182008 = P15_81496; ({ const Value t182009[] = {listed({listed({listed({a2_81497, Value(0.0)}), listed({a2_81497, h4_81498})})}), ({ const Value t182010[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_81504, undefined, t182010, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_81496, NM(250), SITE(120311))))))}; invoke(t182008, NM(261), SITE(120312), t182009, uint32_t(3)); }); });
(void)({ const Value t182011[] = {K_81495, P15_81496, Value((num(a2_81497) - (num(w_81499) / 2.0))), h4_81498, w_81499, hh_81500, t_81501, q2_81502, o_81503}; call(G.plate4_3165, undefined, t182011, uint32_t(9)); });
return undefined;
}
// busstop 100981
Value w13552(const Call& c) { Globals& G = *now_; (void)c;     Value K_82397 = c[0]; Value q2_82398 = c[1]; Value T5_82399 = c[2]; 
Value P15_82400 = ({ const Value t184564[] = {K_82397, T5_82399}; call(G.at8_3305, undefined, t184564, uint32_t(2)); }); Value f3_82401 = ({ const Value t184565[] = {K_82397}; call(G.near6_2426, undefined, t184565, uint32_t(1)); }); bool hut8_82402 = (less(({ const Value t184566 = T5_82399; ({ const Value t184567[] = {Value(1.0)}; invoke(t184566, NM(152), SITE(121638), t184567, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_82398, NM(133), SITE(121639)), Value(52.0), 0));
(void)({ const Value t184568 = P15_82400; ({ const Value t184569[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t184570[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_82401, undefined, t184570, uint32_t(1)); })}; invoke(t184568, NM(260), SITE(121640), t184569, uint32_t(2)); }); });
(void)({ const Value t184571 = P15_82400; ({ const Value t184572[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t184573[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_82401, undefined, t184573, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_82400, NM(250), SITE(121641))))))}; invoke(t184571, NM(261), SITE(121642), t184572, uint32_t(3)); }); });
(void)({ const Value t184574 = P15_82400; ({ const Value t184575[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t184576[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_82401, undefined, t184576, uint32_t(1)); })}; invoke(t184574, NM(246), SITE(121643), t184575, uint32_t(4)); }); });
(void)({ const Value t184577 = P15_82400; ({ const Value t184578[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t184579[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_82401, undefined, t184579, uint32_t(1)); }), Value(false)}; invoke(t184577, NM(246), SITE(121644), t184578, uint32_t(5)); }); });
(void)({ const Value t184580 = P15_82400; ({ const Value t184581[] = {TX(8735), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t184582[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_82401, undefined, t184582, uint32_t(1)); })}; invoke(t184580, NM(37), SITE(121645), t184581, uint32_t(5)); }); });
(void)({ const Value t184583 = P15_82400; ({ const Value t184584[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t184585[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_82401, undefined, t184585, uint32_t(1)); })}; invoke(t184583, NM(107), SITE(121646), t184584, uint32_t(5)); }); });
if (hut8_82402) {
{
(void)({ const Value t184586 = P15_82400; ({ const Value t184587[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t184588[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_82401, undefined, t184588, uint32_t(1)); })}; invoke(t184586, NM(107), SITE(121647), t184587, uint32_t(5)); }); });
(void)({ const Value t184589 = P15_82400; ({ const Value t184590[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t184591[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_82401, undefined, t184591, uint32_t(1)); }), Value(false)}; invoke(t184589, NM(107), SITE(121648), t184590, uint32_t(6)); }); });
(void)({ const Value t184592 = P15_82400; ({ const Value t184593[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t184594[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_82401, undefined, t184594, uint32_t(1)); })}; invoke(t184592, NM(107), SITE(121649), t184593, uint32_t(5)); }); });
(void)({ const Value t184595 = P15_82400; ({ const Value t184596[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t184597[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_82401, undefined, t184597, uint32_t(1)); })}; invoke(t184595, NM(260), SITE(121650), t184596, uint32_t(2)); }); });
}
} else {
(void)({ const Value t184598 = P15_82400; ({ const Value t184599[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t184600[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_82401, undefined, t184600, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_82400, NM(250), SITE(121651))))))}; invoke(t184598, NM(261), SITE(121652), t184599, uint32_t(3)); }); });
}
Value t_82403 = ({ const Value t184601[] = {K_82397}; call(G.hourOf_3148, undefined, t184601, uint32_t(1)); });
if (((less(t_82403, Value(5.5), 1) && less(t_82403, Value(22.0), 0)) && less(({ const Value t184602 = T5_82399; ({ const Value t184603[] = {Value(2.0)}; invoke(t184602, NM(152), SITE(121653), t184603, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t184604 = K_82397; ({ const Value t184605[] = {add(get(q2_82398, NM(77), SITE(121654)), Value(0.4)), Value((num(get(q2_82398, NM(133), SITE(121655))) - 0.1)), ({ Obj* t184606 = object(3); copyInto(t184606, ({ const Value t184607 = K_82397; ({ const Value t184608[] = {get(q2_82398, NM(135), SITE(121656))}; invoke(t184607, NM(368), SITE(121657), t184608, uint32_t(1)); }); })); t184606->put(NM(138), TX(921)); t184606->put(NM(139), Value((-1.0))); Value{t184606}; })}; invoke(t184604, NM(151), SITE(121658), t184605, uint32_t(3)); }); });
}
return undefined;
}
// mikoshi 101215
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value K_82574 = c[0]; Value q2_82575 = c[1]; Value T5_82576 = c[2]; 
double dir_82577 = (less(({ const Value t185103 = T5_82576; ({ const Value t185104[] = {Value(1.0)}; invoke(t185103, NM(152), SITE(121951), t185104, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t185108 = listOf(({ const Value t185105[] = {get(K_82574, NM(148), SITE(121952)), Value(0.55), Value(60.0), Value((num(({ const Value t185106 = T5_82576; ({ const Value t185107[] = {Value(2.0)}; invoke(t185106, NM(152), SITE(121953), t185107, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3210, undefined, t185105, uint32_t(5)); })); Value u_82578 = element(t185108, 0.0); Value a2_82579 = element(t185108, 1.0); Value g_82580 = get(get(K_82574, NM(154), SITE(121954)), NM(45), SITE(121955)); double bob_82581 = (0.07 * std::sin((num(get(K_82574, NM(148), SITE(121956))) * 6.2))); Value X_82582 = ({ Value t185109 = get(q2_82575, NM(77), SITE(121957)); add(t185109, Value((dir_82577 * num(u_82578)))); }); Value x_82583 = ({ const Value t185110 = K_82574; ({ const Value t185111[] = {X_82582, get(q2_82575, NM(133), SITE(121958))}; invoke(t185110, NM(311), SITE(121959), t185111, uint32_t(2)); }); }); Value y_82584 = ({ const Value t185112 = K_82574; ({ const Value t185113[] = {({ const Value t185114 = get(K_82574, NM(144), SITE(121960)); ({ const Value t185115[] = {X_82582}; invoke(t185114, NM(40), SITE(121961), t185115, uint32_t(1)); }); }), get(q2_82575, NM(133), SITE(121962))}; invoke(t185112, NM(312), SITE(121963), t185113, uint32_t(2)); }); }); Value P15_82585 = ({ const Value t185116[] = {K_82574, x_82583, Value((num(y_82584) - (bob_82581 * num(get(T5_82576, NM(250), SITE(121964)))))), get(T5_82576, NM(250), SITE(121965)), get(T5_82576, NM(254), SITE(121966)), Value(dir_82577)}; call(G.pen6_3150, undefined, t185116, uint32_t(6)); }); Value f3_82586 = ({ const Value t185117[] = {K_82574}; call(G.near6_2426, undefined, t185117, uint32_t(1)); }); Value gold2_82587 = ({ const Value t185118[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_82586, undefined, t185118, uint32_t(1)); });
if (less(a2_82579, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t185120 = get(K_82574, NM(154), SITE(121967)); ({ const double t185119 = (num(g_82580) * num(a2_82579)); set(t185120, NM(45), Value(t185119), SITE(121968)); t185119; }); });
(void)({ const double t185121 = 0.9; set(get(K_82574, NM(154), SITE(121969)), NM(177), Value(t185121), SITE(121970)); t185121; });
Value coat3_82588 = ({ Value t185123 = listed({listed({TX(8757), TX(382)}), listed({TX(8758), TX(382)}), listed({TX(8759), TX(382)})}); element(t185123, ({ const Value t185122[] = {get(q2_82575, NM(135), SITE(121971)), Value(3.0)}; call(G.mod2_3213, undefined, t185122, uint32_t(2)); })); });
{ double j_82589 = 0.0;
for (; (j_82589 < 12.0); (j_82589 = (j_82589 + 1.0))) {
{
double e_82590 = ((-3.6) + (j_82589 * 0.62));
(void)({ const Value t185125 = K_82574; ({ const Value t185126[] = {add(X_82582, Value(e_82590)), add(get(q2_82575, NM(133), SITE(121972)), Value(0.5)), ({ Obj* t185127 = object(6); copyInto(t185127, ({ const Value t185128 = K_82574; ({ const Value t185129[] = {({ Value t185130 = get(q2_82575, NM(135), SITE(121973)); add(t185130, Value(j_82589)); })}; invoke(t185128, NM(368), SITE(121974), t185129, uint32_t(1)); }); })); t185127->put(NM(86), element(coat3_82588, 0.0)); t185127->put(NM(92), element(coat3_82588, 1.0)); t185127->put(NM(139), Value(dir_82577)); t185127->put(NM(136), Value(({ double t185131 = (num(get(K_82574, NM(148), SITE(121975))) * 3.1); (t185131 + (j_82589 * 0.9)); }))); t185127->put(NM(156), TX(84)); Value{t185127}; })}; invoke(t185125, NM(151), SITE(121976), t185126, uint32_t(3)); }); });
}
} }
(void)({ const Value t185132 = P15_82585; ({ const Value t185133[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t185134[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_82586, undefined, t185134, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_82585, NM(250), SITE(121977))))))}; invoke(t185132, NM(261), SITE(121978), t185133, uint32_t(3)); }); });
(void)({ const Value t185135 = P15_82585; ({ const Value t185136[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t185137[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_82586, undefined, t185137, uint32_t(1)); })}; invoke(t185135, NM(107), SITE(121979), t185136, uint32_t(5)); }); });
(void)({ const Value t185138 = P15_82585; ({ const Value t185139[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_82587}; invoke(t185138, NM(107), SITE(121980), t185139, uint32_t(5)); }); });
(void)({ const Value t185140 = P15_82585; ({ const Value t185141[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t185142[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_82586, undefined, t185142, uint32_t(1)); }), Value(1.2)}; invoke(t185140, NM(261), SITE(121981), t185141, uint32_t(3)); }); });
(void)({ const Value t185143 = P15_82585; ({ const Value t185144[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t185145[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_82586, undefined, t185145, uint32_t(1)); })}; invoke(t185143, NM(501), SITE(121982), t185144, uint32_t(2)); }); });
(void)({ const Value t185146 = P15_82585; ({ const Value t185147[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_82587}; invoke(t185146, NM(501), SITE(121983), t185147, uint32_t(2)); }); });
(void)({ const Value t185148 = P15_82585; ({ const Value t185149[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t185150[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_82586, undefined, t185150, uint32_t(1)); }), Value(1.4)}; invoke(t185148, NM(261), SITE(121984), t185149, uint32_t(3)); }); });
{ double j_82591 = 0.0;
for (; (j_82591 < 12.0); (j_82591 = (j_82591 + 1.0))) {
{
double e_82592 = ((-3.4) + (j_82591 * 0.62));
(void)({ const Value t185152 = K_82574; ({ const Value t185153[] = {add(X_82582, Value(e_82592)), Value((num(get(q2_82575, NM(133), SITE(121985))) - 0.3)), ({ Obj* t185154 = object(6); copyInto(t185154, ({ const Value t185155 = K_82574; ({ const Value t185156[] = {({ Value t185157 = add(get(q2_82575, NM(135), SITE(121986)), Value(30.0)); add(t185157, Value(j_82591)); })}; invoke(t185155, NM(368), SITE(121987), t185156, uint32_t(1)); }); })); t185154->put(NM(86), element(coat3_82588, 0.0)); t185154->put(NM(92), element(coat3_82588, 1.0)); t185154->put(NM(139), Value(dir_82577)); t185154->put(NM(136), Value(({ double t185158 = (num(get(K_82574, NM(148), SITE(121988))) * 3.1); (t185158 + (j_82591 * 1.1)); }))); t185154->put(NM(156), TX(84)); Value{t185154}; })}; invoke(t185152, NM(151), SITE(121989), t185153, uint32_t(3)); }); });
}
} }
(void)({ const Value t185159 = K_82574; ({ const Value t185160[] = {add(X_82582, Value((dir_82577 * 5.0))), get(q2_82575, NM(133), SITE(121990)), ({ Obj* t185161 = object(6); copyInto(t185161, ({ const Value t185162 = K_82574; ({ const Value t185163[] = {add(get(q2_82575, NM(135), SITE(121991)), Value(60.0))}; invoke(t185162, NM(368), SITE(121992), t185163, uint32_t(1)); }); })); t185161->put(NM(86), element(coat3_82588, 0.0)); t185161->put(NM(92), element(coat3_82588, 1.0)); t185161->put(NM(139), Value((-dir_82577))); t185161->put(NM(138), TX(1015)); t185161->put(NM(148), Value((num(get(K_82574, NM(148), SITE(121993))) * 0.7))); Value{t185161}; })}; invoke(t185159, NM(151), SITE(121994), t185160, uint32_t(3)); }); });
for (Walk t185164(listed({Value((-3.9)), Value(3.9)})); t185164.next();) { Value a3_82593 = t185164.now();
{
(void)({ const Value t185165 = P15_82585; ({ const Value t185166[] = {listed({listed({listed({a3_82593, Value(1.5)}), listed({a3_82593, Value(2.7)})})}), ({ const Value t185167[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82586, undefined, t185167, uint32_t(1)); }), Value(1.2)}; invoke(t185165, NM(261), SITE(121995), t185166, uint32_t(3)); }); });
(void)({ const Value t185168[] = {K_82574, P15_82585, a3_82593, Value(2.0), Value(0.42), Value(0.66), TX(2290)}; call(G.chochin_3172, undefined, t185168, uint32_t(7)); });
}
}
if (less(({ const Value t185169[] = {K_82574}; call(G.eve3_3159, undefined, t185169, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t185170[] = {K_82574, ({ const Value t185171 = P15_82585; ({ const Value t185172[] = {Value(0.0)}; invoke(t185171, NM(108), SITE(121996), t185172, uint32_t(1)); }); }), ({ const Value t185173 = P15_82585; ({ const Value t185174[] = {Value(1.9)}; invoke(t185173, NM(256), SITE(121997), t185174, uint32_t(1)); }); }), Value((6.0 * num(get(P15_82585, NM(250), SITE(121998))))), G.WARM24_3140, Value((0.7 * num(({ const Value t185175[] = {K_82574}; call(G.eve3_3159, undefined, t185175, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t185170, uint32_t(6)); });
}
(void)({ const Value t185176[] = {K_82574, P15_82585, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2290)}; call(G.chochin_3172, undefined, t185176, uint32_t(7)); });
(void)({ const Value t185177 = P15_82585; ({ const Value t185178[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t185179[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82586, undefined, t185179, uint32_t(1)); }), Value(1.2)}; invoke(t185177, NM(261), SITE(121999), t185178, uint32_t(3)); }); });
(void)({ const Value t185180 = g_82580; set(get(K_82574, NM(154), SITE(122000)), NM(45), t185180, SITE(122001)); t185180; });
return undefined;
}
// potplants 101418
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value K_82730 = c[0]; Value q2_82731 = c[1]; Value T5_82732 = c[2]; 
Value P15_82733 = ({ const Value t185598[] = {K_82730, T5_82732}; call(G.at8_3305, undefined, t185598, uint32_t(2)); }); Value f3_82734 = ({ const Value t185599[] = {K_82730}; call(G.near6_2426, undefined, t185599, uint32_t(1)); }); double n3_82735 = 6.0; Value d_82736 = ({ const Value t185600[] = {K_82730}; call(G.dayOf2_3147, undefined, t185600, uint32_t(1)); });
(void)({ const Value t185601 = T5_82732; ({ const Value t185602[] = {get(T5_82732, NM(7), SITE(122237)), get(T5_82732, NM(8), SITE(122238)), Value(1.7)}; invoke(t185601, NM(330), SITE(122239), t185602, uint32_t(3)); }); });
{ double e_82737 = 0.0;
for (; (e_82737 < n3_82735); (e_82737 = (e_82737 + 1.0))) {
{
double a2_82738 = ((e_82737 - ((n3_82735 - 1.0) / 2.0)) * 0.55); double h4_82739 = (0.5 + (0.6 * num(({ const Value t185604[] = {get(q2_82731, NM(135), SITE(122240)), Value(e_82737)}; call(G.hash_228, undefined, t185604, uint32_t(2)); }))));
(void)({ const Value t185605 = P15_82733; ({ const Value t185606[] = {Value((a2_82738 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t185607[] = {({ Value t185610 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t185610, ({ const Value t185608[] = {({ Value t185609 = get(q2_82731, NM(135), SITE(122241)); add(t185609, Value(e_82737)); }), Value(3.0)}; call(G.mod2_3213, undefined, t185608, uint32_t(2)); })); })}; call(f3_82734, undefined, t185607, uint32_t(1)); })}; invoke(t185605, NM(107), SITE(122242), t185606, uint32_t(5)); }); });
(void)({ const Value t185611 = P15_82733; ({ const Value t185612[] = {({ const Value t185613[] = {({ Value t185614 = get(q2_82731, NM(135), SITE(122243)); add(t185614, Value(e_82737)); }), Value(a2_82738), Value((0.28 + (h4_82739 * 0.5))), Value(0.26), Value((h4_82739 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2443, undefined, t185613, uint32_t(7)); }), ({ const Value t185615[] = {({ Value t185616 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t185616, Jmod(e_82737, 3.0)); })}; call(f3_82734, undefined, t185615, uint32_t(1)); }), Value(less(get(P15_82733, NM(250), SITE(122244)), Value(12.0), 1))}; invoke(t185611, NM(260), SITE(122245), t185612, uint32_t(3)); }); });
if ((less(({ const Value t185617[] = {get(q2_82731, NM(135), SITE(122246)), Value(e_82737), Value(4.0)}; call(G.hash_228, undefined, t185617, uint32_t(3)); }), Value(0.6), 0) && less(get(K_82730, NM(347), SITE(122247)), Value(0.3), 0))) {
{ double k_82740 = 0.0;
for (; (k_82740 < 4.0); (k_82740 = (k_82740 + 1.0))) {
(void)({ const Value t185619 = P15_82733; ({ const Value t185620[] = {Value((a2_82738 + (0.28 * (num(({ const Value t185621[] = {get(q2_82731, NM(135), SITE(122248)), Value(e_82737), Value((k_82740 + 5.0))}; call(G.hash_228, undefined, t185621, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_82739 * (0.25 + (0.5 * num(({ const Value t185622[] = {get(q2_82731, NM(135), SITE(122249)), Value(e_82737), Value((k_82740 + 9.0))}; call(G.hash_228, undefined, t185622, uint32_t(3)); }))))))), Value(0.055), ({ const Value t185623[] = {((less(d_82736, Value(154.0), 1) && less(d_82736, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_82736, Value(200.0), 1) && less(d_82736, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t185624 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t185624, Jmod(k_82740, 3.0)); })))}; call(f3_82734, undefined, t185623, uint32_t(1)); }), Value(false)}; invoke(t185619, NM(246), SITE(122250), t185620, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// oden 101429
Value w13601(const Call& c) { Globals& G = *now_; (void)c;     Value K_82741 = c[0]; Value q2_82742 = c[1]; Value T5_82743 = c[2]; 
Value P15_82744 = ({ const Value t185625[] = {K_82741, T5_82743}; call(G.at8_3305, undefined, t185625, uint32_t(2)); });
(void)({ const Value t185626 = T5_82743; ({ const Value t185627[] = {get(T5_82743, NM(7), SITE(122251)), get(T5_82743, NM(8), SITE(122252)), Value(1.8)}; invoke(t185626, NM(330), SITE(122253), t185627, uint32_t(3)); }); });
(void)({ const Value t185628[] = {K_82741, P15_82744, Value(3.0), TX(2263), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_82742, NM(135), SITE(122254))}; call(G.stand4_3312, undefined, t185628, uint32_t(7)); });
(void)({ const Value t185629[] = {K_82741, P15_82744, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3172, undefined, t185629, uint32_t(8)); });
(void)({ const Value t185630[] = {K_82741, P15_82744, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_82742, NM(135), SITE(122255))}; call(G.steam_3208, undefined, t185630, uint32_t(8)); });
(void)({ const Value t185631 = K_82741; ({ const Value t185632[] = {Value((num(get(q2_82742, NM(77), SITE(122256))) - 0.2)), add(get(q2_82742, NM(133), SITE(122257)), Value(0.4)), ({ Obj* t185633 = object(4); copyInto(t185633, ({ const Value t185634 = K_82741; ({ const Value t185635[] = {get(q2_82742, NM(135), SITE(122258))}; invoke(t185634, NM(368), SITE(122259), t185635, uint32_t(1)); }); })); t185633->put(NM(86), TX(2139)); t185633->put(NM(98), Value(1.0)); t185633->put(NM(99), TX(2139)); Value{t185633}; })}; invoke(t185631, NM(151), SITE(122260), t185632, uint32_t(3)); }); });
{ double e_82745 = 0.0;
for (; (e_82745 < 2.0); (e_82745 = (e_82745 + 1.0))) {
(void)({ const Value t185637 = K_82741; ({ const Value t185638[] = {Value(({ double t185639 = (num(get(q2_82742, NM(77), SITE(122261))) - 1.0); (t185639 + (e_82745 * 1.3)); })), Value((num(get(q2_82742, NM(133), SITE(122262))) - 0.4)), ({ Obj* t185640 = object(4); copyInto(t185640, ({ const Value t185641 = K_82741; ({ const Value t185642[] = {({ Value t185643 = add(get(q2_82742, NM(135), SITE(122263)), Value(2.0)); add(t185643, Value(e_82745)); })}; invoke(t185641, NM(368), SITE(122264), t185642, uint32_t(1)); }); })); t185640->put(NM(138), TX(921)); t185640->put(NM(567), TX(1099)); t185640->put(NM(139), Value((truthy(e_82745) ? (-1.0) : 1.0))); Value{t185640}; })}; invoke(t185637, NM(151), SITE(122265), t185638, uint32_t(3)); }); });
} }
return undefined;
}
// city3 102327
Value w13694(const Call& c) { Globals& G = *now_; (void)c;     Value X_83234 = c[0]; Value z_83235 = c[1]; Value base10_83236 = c[2]; Value k_83237 = c[3]; Value sd_83238 = c[4]; 
return Value(({ double t186905 = (num(base10_83236) - 0.5); (t186905 + (less(z_83235, Value(9000.0), 1) ? (260.0 * num(({ const Value t186904[] = {sd_83238, add(k_83237, Value(100.0)), X_83234, Value((num(z_83235) * 0.3))}; call(G.ribs2_3356, undefined, t186904, uint32_t(4)); }))) : 0.0)); }));
}
// function 103488
Value w13784(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_83598 = c.fn->held_()[0]; const double n3_83600 = num(c.fn->held_()[1]); const double z_83599 = num(c.fn->held_()[2]); const Value q2_83597 = c.fn->held_()[3]; const double high4_83602 = num(c.fn->held_()[4]); const double k_83603 = num(c.fn->held_()[5]);  Value K_83606 = c[0]; 
(void)eraseName(c2_83598, NM(305));
Value land2_83607 = get(K_83606, NM(78), SITE(123439)); Value keep4_83608 = get(land2_83607, NM(926), SITE(123440)); Value slot_83609 = element(get(K_83606, NM(1392), SITE(123441)), n3_83600); double i0_83610 = Jround((num(get(K_83606, NM(77), SITE(123442))) / num(slot_83609))); Value id_83611 = ({ const Value t187521[] = {Value(512.0)}; construct(global(NM(1311), SITE(123443)), t187521, uint32_t(1)); }); Value v_83612 = ({ const Value t187523 = ({ const Value t187522[] = {Value(512.0)}; construct(global(NM(169), SITE(123444)), t187522, uint32_t(1)); }); ({ const Value t187524[] = {null}; invoke(t187523, NM(176), SITE(123445), t187524, uint32_t(1)); }); });
{ double i_83624 = (i0_83610 - 256.0);
for (; (i_83624 < (i0_83610 + 256.0)); (i_83624 = (i_83624 + 1.0))) {
(void)({ double t187527 = double(i32(i_83624) & i32(511.0)); ({ const double t187526 = i_83624; put(id_83611, Value(t187527), Value(t187526)); t187526; }); });
} }
Value H6_83613 = ({ const Value t187528 = land2_83607; ({ const Value t187529[] = {get(K_83606, NM(77), SITE(123446)), Value(z_83599)}; invoke(t187528, NM(53), SITE(123447), t187529, uint32_t(2)); }); });
(void)({ const Value t187530 = made(SHAPE(1985), {get(K_83606, NM(77), SITE(123448)), H6_83613, get(q2_83597, NM(64), SITE(123449)), Value(high4_83602), Value((num(add(get(q2_83597, NM(946), SITE(123450)), Value(0.5))) / 4.0)), get(q2_83597, NM(371), SITE(123451))}); put(v_83612, Value(double(i32(i0_83610) & i32(511.0))), t187530); t187530; });
(void)({ const Value t187533 = ({ const Value t187531 = get(K_83606, NM(653), SITE(123452)); ({ const Value t187532[] = {Value(function(w13785, "", 0, {id_83611, v_83612}, 2))}; invoke(t187531, NM(16), SITE(123453), t187532, uint32_t(1)); }); }); set(land2_83607, NM(926), t187533, SITE(123454)); t187533; });
Value x_83614 = ({ const Value t187534 = K_83606; ({ const Value t187535[] = {get(K_83606, NM(77), SITE(123455)), Value(z_83599)}; invoke(t187534, NM(311), SITE(123456), t187535, uint32_t(2)); }); }); Value y_83615 = add(({ const Value t187536 = K_83606; ({ const Value t187537[] = {H6_83613, Value(z_83599)}; invoke(t187536, NM(312), SITE(123457), t187537, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t187538 = c2_83598; ({ const Value t187539[] = {Value(k_83603), Value(0.0), Value(0.0), Value(k_83603), Value(({ double t187540 = (G.TREE_3392 / 2.0); (t187540 - (num(x_83614) * k_83603)); })), Value(({ double t187541 = (G.TREE_3392 * 0.97); (t187541 - (num(y_83615) * k_83603)); }))}; invoke(t187538, NM(1069), SITE(123458), t187539, uint32_t(6)); }); });
Value L3_83616 = get(K_83606, NM(186), SITE(123459)); Value P15_83617 = get(L3_83616, NM(282), SITE(123460)); Value Q5_83618 = get(L3_83616, NM(219), SITE(123461)); Value S37_83619 = get(L3_83616, NM(330), SITE(123462)); Value W9_83620 = ({ const Value t187542[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P15_83617, undefined, t187542, uint32_t(1)); });
(void)({ const Value t187543 = Value(function(w13788, "", 1, {}, 2)); set(L3_83616, NM(282), t187543, SITE(123463)); t187543; });
(void)({ const Value t187544 = Value(function(w13789, "", 1, {Q5_83618, W9_83620}, 2)); set(L3_83616, NM(219), t187544, SITE(123464)); t187544; });
(void)({ const Value t187545 = Value(function(w13790, "", 1, {S37_83619, W9_83620}, 2)); set(L3_83616, NM(330), t187545, SITE(123465)); t187545; });
Value faces3_83622 = ({ const Value t187547 = ({ Value t187546 = get(K_83606, NM(290), SITE(123466)); element(t187546, get(q2_83597, NM(64), SITE(123467))); }); truthy(t187547) ? t187547 : Value(array()); }); Value as_83623 = ({ const Value t187548 = faces3_83622; invoke(t187548, NM(226), SITE(123468), nullptr, uint32_t(0)); });
(void)({ const Value t187549 = as_83623; ({ const Value t187550[] = {Value(function(w13791, "", 2, {faces3_83622}, 2))}; invoke(t187549, NM(21), SITE(123469), t187550, uint32_t(1)); }); });
{ Finally fin_187551([&] {
(void)({ const Value t187552 = as_83623; ({ const Value t187553[] = {Value(function(w13792, "", 2, {faces3_83622}, 2))}; invoke(t187552, NM(21), SITE(123470), t187553, uint32_t(1)); }); });
(void)({ const Value t187554 = keep4_83608; set(land2_83607, NM(926), t187554, SITE(123471)); t187554; });
(void)({ const Value t187555 = P15_83617; set(L3_83616, NM(282), t187555, SITE(123472)); t187555; });
(void)({ const Value t187556 = Q5_83618; set(L3_83616, NM(219), t187556, SITE(123473)); t187556; });
(void)({ const Value t187557 = S37_83619; set(L3_83616, NM(330), t187557, SITE(123474)); t187557; });
});
{
(void)({ const Value t187558 = K_83606; ({ const Value t187559[] = {Value(n3_83600), Value(z_83599)}; invoke(t187558, NM(234), SITE(123475), t187559, uint32_t(2)); }); });
Value big3_83633 = ({ const Value t187561 = ({ Value t187560 = get(K_83606, NM(290), SITE(123476)); element(t187560, add(get(q2_83597, NM(64), SITE(123477)), TX(108))); }); truthy(t187561) ? t187561 : faces3_83622; }); Value g_83634 = ({ const bool t187563 = (equal(element(get(q2_83597, NM(1469), SITE(123478)), 0.0), TX(2142)) && !equal(get(q2_83597, NM(64), SITE(123479)), TX(1824))); !t187563 ? Value(t187563) : element(big3_83633, std::floor(({ double t187562 = (num(add(get(q2_83597, NM(946), SITE(123480)), Value(0.5))) / 4.0); (t187562 * num(lengthOf(big3_83633, SITE(123481)))); }))); });
if (truthy(({ const Value t187564 = g_83634; !truthy(t187564) ? t187564 : get(g_83634, NM(258), SITE(123482)); }))) {
{
(void)({ const Value t187565 = TX(8828); set(c2_83598, NM(25), t187565, SITE(123483)); t187565; });
double tall2_83635 = ({ Value t187570 = ({ const Value t187566 = K_83606; ({ const Value t187567[] = {H6_83613, Value(z_83599)}; invoke(t187566, NM(312), SITE(123484), t187567, uint32_t(2)); }); }); (num(t187570) - num(({ const Value t187568 = K_83606; ({ const Value t187569[] = {add(H6_83613, Value(high4_83602)), Value(z_83599)}; invoke(t187568, NM(312), SITE(123485), t187569, uint32_t(2)); }); }))); });
for (Walk t187571(get(g_83634, NM(258), SITE(123486))); t187571.next();) { Value l_83636 = t187571.now();
{
(void)({ const Value t187572 = c2_83598; invoke(t187572, NM(174), SITE(123487), nullptr, uint32_t(0)); });
(void)({ const Value t187573 = K_83606; ({ const Value t187574[] = {c2_83598, l_83636, x_83614, y_83615, Value(tall2_83635)}; invoke(t187573, NM(293), SITE(123488), t187574, uint32_t(5)); }); });
(void)({ const Value t187575 = c2_83598; invoke(t187575, NM(176), SITE(123489), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// e 104781
Value f13840(Value x_83778, Value u_83779, Value o_83780, double y_83781, Value a2_83772) { 
return ({ const Value t187769[] = {add(element(x_83778, 0.0), u_83779), add(element(x_83778, 1.0), o_83780), add(element(x_83778, 2.0), Value(y_83781))}; call(a2_83772, undefined, t187769, uint32_t(3)); });
}
// family 104911
Value w13858(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83954 = c[0]; Value sc_83955 = c[1]; Value L3_83956 = c[2]; Value i_83957 = c[3]; 
const Value t188031 = T5_83954; needObject(t188031); Value a2_83958 = get(t188031, NM(120), SITE(123720)); Value box10_83959 = get(t188031, NM(107), SITE(123721)); Value m3_83960 = get(i_83957, NM(77), SITE(123722)); Value W9_83961 = G.FAMILY_590; Value c2_83962 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_83963 = add(m3_83960, get(W9_83961, NM(120), SITE(123723))); Value q2_83964 = add(m3_83960, get(W9_83961, NM(121), SITE(123724))); Value acc_83965 = ({ const Value t188032[] = {get(sc_83955, NM(4), SITE(123725)), i_83957}; call(G.capColour_614, undefined, t188032, uint32_t(2)); }); Value y02_83966 = ({ const Value t188033 = W9_83961; ({ const Value t188034[] = {get(W9_83961, NM(898), SITE(123726))}; invoke(t188033, NM(197), SITE(123727), t188034, uint32_t(1)); }); }); Value y12_83967 = ({ const Value t188035 = W9_83961; ({ const Value t188036[] = {get(W9_83961, NM(899), SITE(123728))}; invoke(t188035, NM(197), SITE(123729), t188036, uint32_t(1)); }); }); Value t_83968 = get(W9_83961, NM(147), SITE(123730));
(void)({ const Value t188037 = L3_83956; ({ const Value t188038[] = {({ const Value t188039[] = {p_83963, get(W9_83961, NM(898), SITE(123731)), add(y02_83966, t_83968)}; call(a2_83958, undefined, t188039, uint32_t(3)); }), ({ const Value t188040[] = {p_83963, get(W9_83961, NM(899), SITE(123732)), add(y12_83967, t_83968)}; call(a2_83958, undefined, t188040, uint32_t(3)); }), ({ const Value t188041[] = {q2_83964, get(W9_83961, NM(899), SITE(123733)), add(y12_83967, t_83968)}; call(a2_83958, undefined, t188041, uint32_t(3)); }), ({ const Value t188042[] = {q2_83964, get(W9_83961, NM(898), SITE(123734)), add(y02_83966, t_83968)}; call(a2_83958, undefined, t188042, uint32_t(3)); }), ({ const Value t188043 = sc_83955; ({ const Value t188044[] = {c2_83962}; invoke(t188043, NM(296), SITE(123735), t188044, uint32_t(1)); }); }), Value(3.0)}; invoke(t188037, NM(1650), SITE(123736), t188038, uint32_t(6)); }); });
(void)({ const Value t188045 = L3_83956; ({ const Value t188046[] = {({ const Value t188047[] = {q2_83964, get(W9_83961, NM(898), SITE(123737)), y02_83966}; call(a2_83958, undefined, t188047, uint32_t(3)); }), ({ const Value t188048[] = {q2_83964, get(W9_83961, NM(899), SITE(123738)), y12_83967}; call(a2_83958, undefined, t188048, uint32_t(3)); }), ({ const Value t188049[] = {p_83963, get(W9_83961, NM(899), SITE(123739)), y12_83967}; call(a2_83958, undefined, t188049, uint32_t(3)); }), ({ const Value t188050[] = {p_83963, get(W9_83961, NM(898), SITE(123740)), y02_83966}; call(a2_83958, undefined, t188050, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(160.0)}), Value(G.UNDER2_3479)}; invoke(t188045, NM(1650), SITE(123741), t188046, uint32_t(6)); }); });
(void)({ const Value t188051 = L3_83956; ({ const Value t188052[] = {({ const Value t188053[] = {p_83963, get(W9_83961, NM(898), SITE(123742)), y02_83966}; call(a2_83958, undefined, t188053, uint32_t(3)); }), ({ const Value t188054[] = {p_83963, get(W9_83961, NM(899), SITE(123743)), y12_83967}; call(a2_83958, undefined, t188054, uint32_t(3)); }), ({ const Value t188055[] = {p_83963, get(W9_83961, NM(899), SITE(123744)), add(y12_83967, t_83968)}; call(a2_83958, undefined, t188055, uint32_t(3)); }), ({ const Value t188056[] = {p_83963, get(W9_83961, NM(898), SITE(123745)), add(y02_83966, t_83968)}; call(a2_83958, undefined, t188056, uint32_t(3)); }), acc_83965, Value(3.0)}; invoke(t188051, NM(1650), SITE(123746), t188052, uint32_t(6)); }); });
(void)({ const Value t188057 = L3_83956; ({ const Value t188058[] = {({ const Value t188059[] = {q2_83964, get(W9_83961, NM(899), SITE(123747)), y12_83967}; call(a2_83958, undefined, t188059, uint32_t(3)); }), ({ const Value t188060[] = {q2_83964, get(W9_83961, NM(898), SITE(123748)), y02_83966}; call(a2_83958, undefined, t188060, uint32_t(3)); }), ({ const Value t188061[] = {q2_83964, get(W9_83961, NM(898), SITE(123749)), add(y02_83966, t_83968)}; call(a2_83958, undefined, t188061, uint32_t(3)); }), ({ const Value t188062[] = {q2_83964, get(W9_83961, NM(899), SITE(123750)), add(y12_83967, t_83968)}; call(a2_83958, undefined, t188062, uint32_t(3)); }), acc_83965, Value(3.0)}; invoke(t188057, NM(1650), SITE(123751), t188058, uint32_t(6)); }); });
(void)({ const Value t188063 = L3_83956; ({ const Value t188064[] = {({ const Value t188065[] = {q2_83964, get(W9_83961, NM(898), SITE(123752)), y02_83966}; call(a2_83958, undefined, t188065, uint32_t(3)); }), ({ const Value t188066[] = {p_83963, get(W9_83961, NM(898), SITE(123753)), y02_83966}; call(a2_83958, undefined, t188066, uint32_t(3)); }), ({ const Value t188067[] = {p_83963, get(W9_83961, NM(898), SITE(123754)), add(y02_83966, t_83968)}; call(a2_83958, undefined, t188067, uint32_t(3)); }), ({ const Value t188068[] = {q2_83964, get(W9_83961, NM(898), SITE(123755)), add(y02_83966, t_83968)}; call(a2_83958, undefined, t188068, uint32_t(3)); }), acc_83965, Value(3.0)}; invoke(t188063, NM(1650), SITE(123756), t188064, uint32_t(6)); }); });
for (Walk t188069(listed({Value((-5.6)), Value((-0.8))})); t188069.next();) { Value s3_83978 = t188069.now();
(void)({ const Value t188070[] = {Value((num(add(m3_83960, s3_83978)) - 0.08)), add(add(m3_83960, s3_83978), Value(0.08)), Value((G.P13_3476 - 0.08)), Value((G.P13_3476 + 0.08)), Value(0.15), ({ const Value t188071 = W9_83961; ({ const Value t188072[] = {Value(G.P13_3476)}; invoke(t188071, NM(197), SITE(123757), t188072, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box10_83959, undefined, t188070, uint32_t(7)); });
}
const Value t188074 = ({ const Value t188073[] = {i_83957}; call(G.familyOf_589, undefined, t188073, uint32_t(1)); }); needObject(t188074); Value alp2_83969 = get(t188074, NM(646), SITE(123758)); Value c0_83970 = get(t188074, NM(356), SITE(123759)); Value ridge8_83971 = get(t188074, NM(1095), SITE(123760)); double s2_83972 = (num(m3_83960) - 5.12); Value w_83973 = ({ const Value t188075[] = {c0_83970, Value(0.88)}; call(G.dim4_3477, undefined, t188075, uint32_t(2)); }); double f3_83975 = 27.4; double b_83976 = (f3_83975 + (truthy(alp2_83969) ? 6.95 : 10.5)); double r_83977 = ((f3_83975 + b_83976) / 2.0);
(void)f13859(Value(f3_83975), Value(b_83976), 0.0, 5.95, w_83973, MISSING, L3_83956, a2_83958, s2_83972);
(void)({ const Value t188076 = L3_83956; ({ const Value t188077[] = {({ const Value t188078[] = {Value(s2_83972), Value(f3_83975), Value(5.95)}; call(a2_83958, undefined, t188078, uint32_t(3)); }), ({ const Value t188079[] = {Value(s2_83972), Value(b_83976), Value(5.95)}; call(a2_83958, undefined, t188079, uint32_t(3)); }), ({ const Value t188080[] = {Value(s2_83972), Value(r_83977), Value((num(ridge8_83971) - 0.2))}; call(a2_83958, undefined, t188080, uint32_t(3)); }), ({ const Value t188081[] = {Value(s2_83972), Value(r_83977), Value((num(ridge8_83971) - 0.2))}; call(a2_83958, undefined, t188081, uint32_t(3)); }), w_83973, Value(3.0)}; invoke(t188076, NM(1650), SITE(123761), t188077, uint32_t(6)); }); });
for (Walk t188082((truthy(alp2_83969) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t188082.next();) { Value o_83985 = t188082.now();
{
(void)({ double t188083 = (num(o_83985) - 0.5); Value t188084 = add(o_83985, Value(1.8)); f13859(Value(t188083), t188084, 4.75, 5.75, listed({Value(70.0), Value(99.0), Value(122.0)}), 0.02, L3_83956, a2_83958, s2_83972); });
(void)({ Value t188085 = add(o_83985, Value(1.3)); f13859(o_83985, t188085, 4.75, 5.75, listed({Value(74.0), Value(86.0), Value(94.0)}), 0.04, L3_83956, a2_83958, s2_83972); });
}
}
if (!truthy(alp2_83969)) {
(void)f13859(Value((r_83977 - 0.35)), Value((r_83977 + 0.35)), 7.3, 8.0, listed({Value(74.0), Value(86.0), Value(94.0)}), 0.02, L3_83956, a2_83958, s2_83972);
}
return null;
}
// drums 107457
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value K_85217 = c[0]; Value a2_85218 = c[1]; Value b_85219 = c[2]; 
{ double X_85220 = (std::ceil((num(a2_85218) / 6.0)) * 6.0);
for (; less(Value(X_85220), b_85219, 0); (void)(X_85220 = (X_85220 + 6.0))) {
{
bool w_85221 = less(({ const Value t190176[] = {Value(80.0), Value(X_85220), add(get(K_85217, NM(77), SITE(124861)), Value(2.0))}; call(G.hash_228, undefined, t190176, uint32_t(3)); }), Value(0.5), 0);
for (Walk t190177(listed({listed({Value(0.0), Value(0.3), (w_85221 ? get(G.C2_3574, NM(347), SITE(124862)) : get(G.C2_3574, NM(2317), SITE(124863)))}), listed({Value(0.3), Value(0.6), (w_85221 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_3574, NM(347), SITE(124864)))}), listed({Value(0.6), Value(0.88), (w_85221 ? get(G.C2_3574, NM(347), SITE(124865)) : get(G.C2_3574, NM(2317), SITE(124866)))})})); t190177.next();) { const Value t190178 = listOf(t190177.now()); Value y02_85222 = element(t190178, 0.0); Value y12_85223 = element(t190178, 1.0); Value c2_85224 = element(t190178, 2.0);
(void)({ const Value t190179 = K_85217; ({ const Value t190180[] = {Value(X_85220), Value((X_85220 + 0.58)), Value(0.05), Value(0.63), y02_85222, y12_85223, ({ const Value t190181[] = {c2_85224, Value(0.95)}; call(G.dim8_3573, undefined, t190181, uint32_t(2)); })}; invoke(t190179, NM(107), SITE(124867), t190180, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 109430
Value w14152(const Call& c) { (void)c;     Value l_85789 = c[0]; 
return ({ const Value t191833 = ({ const Value t191831 = l_85789; ({ const Value t191832[] = {TX(2)}; invoke(t191831, NM(20), SITE(125728), t191832, uint32_t(1)); }); }); ({ const Value t191834[] = {Value(function(w14153, "", 1, {}, 2))}; invoke(t191833, NM(16), SITE(125729), t191834, uint32_t(1)); }); });
}
// function 109829
Value w14197(const Call& c) { (void)c;   Box* k_86001 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_86002 = c[0]; 
(void)(k_86001->v = made(SHAPE(2016), {get(K_86002, NM(290), SITE(126046)), get(K_86002, NM(293), SITE(126047)), get(K_86002, NM(1398), SITE(126048)), get(K_86002, NM(291), SITE(126049)), get(K_86002, NM(295), SITE(126050))}));
return Value(1.0);
}
// function 110026
Value w14236(const Call& c) { (void)c;     Value p_86176 = c[0]; Value q2_86177 = c[1]; 
return Value(({ Value t192526 = get(p_86176, NM(120), SITE(126299)); (num(t192526) - num(get(q2_86177, NM(120), SITE(126300)))); }));
}
// function 110103
Value w14256(const Call& c) { (void)c;     Value f3_86263 = c[0]; 
return Value(((-num(get(f3_86263, NM(1688), SITE(126372)))) - 0.5));
}
// function 115396
Value w14760(const Call& c) { (void)c;   const Value at15_88378 = c.fn->held_()[0]; const Value oy_88356 = c.fn->held_()[1];  Value p_88619 = c[0]; Value o_88620 = c[1]; Value h4_88621 = c[2]; Value along3_88622 = c[3]; 
Value q2_88623 = f14715(p_88619, o_88620, h4_88621, oy_88356);
return listed({({ Value t196928 = element(q2_88623, 0.0); add(t196928, Value((num(get(p_88619, NM(140), SITE(129646))) * num(along3_88622)))); }), element(q2_88623, 1.0), Value(({ Value t196929 = element(q2_88623, 2.0); (num(t196929) - (num(get(p_88619, NM(154), SITE(129647))) * num(along3_88622))); }))});
}
// function 115408
Value w14763(const Call& c) { (void)c;   const Value X2_88625 = c.fn->held_()[0]; const Value r_88626 = c.fn->held_()[1];  Value q2_88628 = c[0]; 
return Value((less(X2_88625, Value((num(get(q2_88628, NM(77), SITE(129654))) - num(r_88626))), 1) && less(X2_88625, add(get(q2_88628, NM(75), SITE(129655)), r_88626), 0)));
}
// seaOf 115555
Value w14790(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88712 = c[0]; 
Value W9_88713 = get(get(get(self, NM(4), SITE(129836)), NM(78), SITE(129837)), NM(349), SITE(129838)); const Value t197087 = listOf(({ const Value t197085 = get(self, NM(4), SITE(129839)); ({ const Value t197086[] = {s2_88712}; invoke(t197085, NM(416), SITE(129840), t197086, uint32_t(1)); }); })); Value a2_88714 = element(t197087, 0.0); Value b_88715 = element(t197087, 1.0); Value G17_88716 = get(get(self, NM(78), SITE(129841)), NM(389), SITE(129842)); Value own9_88717 = ({ const Value t197094 = ({ Value t197089; t197089 = ({ const Value t197090 = get(element(G17_88716, a2_88714), NM(437), SITE(129843)); if (t197090.none()) goto L197088; get(t197090, NM(306), SITE(129844)); }); L197088: t197089; }); truthy(t197094) ? t197094 : ({ Value t197092; t197092 = ({ const Value t197093 = get(element(G17_88716, b_88715), NM(437), SITE(129845)); if (t197093.none()) goto L197091; get(t197093, NM(306), SITE(129846)); }); L197091: t197092; }); });
if (truthy(own9_88717)) {
return own9_88717;
}
return (truthy(W9_88713) ? ({ const Value t197097 = ({ const Value t197096 = ({ const Value t197095 = element(W9_88713, a2_88714); truthy(t197095) ? t197095 : element(W9_88713, b_88715); }); truthy(t197096) ? t197096 : element(W9_88713, TX(2)); }); truthy(t197097) ? t197097 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t197098 = get(element(G17_88716, a2_88714), NM(437), SITE(129847)); truthy(t197098) ? t197098 : get(element(G17_88716, b_88715), NM(437), SITE(129848)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 116211
Value w14903(const Call& c) { (void)c;   const Value i_89304 = c.fn->held_()[0];  Value t_89397 = c[0]; 
return Value((((equal(get(t_89397, NM(56), SITE(131338)), TX(56)) && !truthy(get(t_89397, NM(119), SITE(131339)))) && ({ Value t198605 = get(i_89304, NM(108), SITE(131340)); less(t198605, add(get(t_89397, NM(77), SITE(131341)), Value(70.0)), 1); })) && ({ Value t198606 = get(i_89304, NM(108), SITE(131342)); less(t198606, Value((num(get(t_89397, NM(75), SITE(131343))) - 120.0)), 0); })));
}
// constructor 116711
Value w14961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_89870 = c[0]; Value world_89871 = c[1]; 
(void)({ const Value t199403 = gl_89870; set(self, NM(327), t199403, SITE(132177)); t199403; });
(void)({ const Value t199404 = world_89871; set(self, NM(4), t199404, SITE(132178)); t199404; });
(void)({ const Value t199409 = ({ const Value t199407 = ({ const Value t199405 = global(NM(5), SITE(132179)); ({ const Value t199406[] = {TX(18)}; invoke(t199405, NM(39), SITE(132180), t199406, uint32_t(1)); }); }); ({ const Value t199408[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t199407, NM(41), SITE(132181), t199408, uint32_t(2)); }); }); set(self, NM(154), t199409, SITE(132182)); t199409; });
(void)({ const Value t199410 = Value(array()); set(self, NM(158), t199410, SITE(132183)); t199410; });
(void)({ const double t199411 = 0.0; set(self, NM(2062), Value(t199411), SITE(132184)); t199411; });
return self;
}
// function 118438
Value w15038(const Call& c) { (void)c;   const double cr_90208 = num(c.fn->held_()[0]); const Value x02_90211 = c.fn->held_()[1]; const double sr_90209 = num(c.fn->held_()[2]);  Value v_90217 = c[0]; Value i_90218 = c[1]; 
return Value(({ double t200284 = (num(v_90217) * cr_90208); (t200284 - (num(element(x02_90211, i_90218)) * sr_90209)); }));
}
// e 118467
Value f15050(Value s2_90269, Value q2_90264) { 
double l_90270 = ({ const double t200378 = ({ double t200377 = ({ Value t200375 = element(s2_90269, 0.0); (num(t200375) - num(element(q2_90264, 0.0))); }); Jhypot(t200377, ({ Value t200376 = element(s2_90269, 1.0); (num(t200376) - num(element(q2_90264, 1.0))); })); }); truthy(t200378) ? t200378 : 1.0; }); double k_90271 = (Jmin(num(element(q2_90264, 2.0)), (l_90270 / 2.0)) / l_90270);
return listed({({ Value t200380 = element(q2_90264, 0.0); add(t200380, Value((({ Value t200379 = element(s2_90269, 0.0); (num(t200379) - num(element(q2_90264, 0.0))); }) * k_90271))); }), ({ Value t200382 = element(q2_90264, 1.0); add(t200382, Value((({ Value t200381 = element(s2_90269, 1.0); (num(t200381) - num(element(q2_90264, 1.0))); }) * k_90271))); })});
}
// back 121608
Value w15282(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90836 = c[0]; 
Value e_90837 = ({ const Value t203410[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3924, undefined, t203410, uint32_t(4)); });
(void)({ const Value t203411 = P15_90836; ({ const Value t203412[] = {e_90837, Value(0.9), TX(2550), Value(0.6)}; invoke(t203411, NM(198), SITE(133904), t203412, uint32_t(4)); }); });
(void)({ const Value t203413 = P15_90836; ({ const Value t203414[] = {e_90837, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.4), TX(1477), Value(0.0)}), listed({Value(0.7), TX(1628), Value(0.08)}), listed({Value(1.0), TX(1628), Value(0.34)})})}; invoke(t203413, NM(251), SITE(133905), t203414, uint32_t(4)); }); });
(void)({ const Value t203415 = P15_90836; ({ const Value t203416[] = {({ const Value t203417[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3923, undefined, t203417, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(0.4), TX(1628), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.0)})})}; invoke(t203415, NM(1854), SITE(133906), t203416, uint32_t(4)); }); });
(void)({ const Value t203418[] = {P15_90836, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3967, undefined, t203418, uint32_t(6)); });
(void)({ const Value t203419 = P15_90836; ({ const Value t203420[] = {({ const Value t203421[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3922, undefined, t203421, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t203419, NM(196), SITE(133907), t203420, uint32_t(2)); }); });
(void)({ const Value t203422 = P15_90836; ({ const Value t203423[] = {({ const Value t203424[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3922, undefined, t203424, uint32_t(4)); }), Value(1.0), TX(1628), Value(0.7)}; invoke(t203422, NM(198), SITE(133908), t203423, uint32_t(4)); }); });
(void)({ const Value t203425 = P15_90836; ({ const Value t203426[] = {({ const Value t203427[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3923, undefined, t203427, uint32_t(5)); }), TX(2576)}; invoke(t203425, NM(196), SITE(133909), t203426, uint32_t(2)); }); });
(void)({ const Value t203428 = P15_90836; ({ const Value t203429[] = {({ const Value t203430[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3923, undefined, t203430, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.15)})})}; invoke(t203428, NM(251), SITE(133910), t203429, uint32_t(4)); }); });
(void)({ const Value t203431 = P15_90836; ({ const Value t203432[] = {({ const Value t203433[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3924, undefined, t203433, uint32_t(3)); }), TX(2577)}; invoke(t203431, NM(196), SITE(133911), t203432, uint32_t(2)); }); });
(void)({ const Value t203434 = P15_90836; ({ const Value t203435[] = {({ const Value t203436[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3924, undefined, t203436, uint32_t(3)); }), Value(1.2), TX(1477), Value(0.6)}; invoke(t203434, NM(198), SITE(133912), t203435, uint32_t(4)); }); });
(void)f4895(P15_90836, Value(112.0), MISSING);
return undefined;
}
// lid2 122138
Value w15328(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90955 = c[0]; Value y_90956 = c[1]; Value col_90957 = c[2]; Value front6_90958 = c[3]; Value t204063 = c[4]; if (t204063.undef()) t204063 = TX(2555); Value stripe_90959 = t204063; Value t204064 = c[5]; if (t204064.undef()) t204064 = Value(12.6); Value r_90960 = t204064; 
(void)({ const Value t204065 = P15_90955; ({ const Value t204066[] = {({ const Value t204067[] = {Value((-7.0)), Value((num(y_90956) - 18.0)), Value(7.0), Value((num(y_90956) - 6.0)), Value(3.0)}; call(G.bx_3923, undefined, t204067, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t204065, NM(196), SITE(134109), t204066, uint32_t(2)); }); });
Value d_90961 = ({ const Value t204068[] = {listed({Value(((-num(r_90960)) * 0.78)), Value((num(y_90956) - (num(r_90960) * 1.12))), Value(5.0)}), listed({Value((num(r_90960) * 0.78)), Value((num(y_90956) - (num(r_90960) * 1.12))), Value(5.0)}), listed({r_90960, Value((num(y_90956) - 1.0)), Value(9.0)}), listed({Value((num(r_90960) * 0.86)), add(y_90956, Value((num(r_90960) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_90956, Value((num(r_90960) * 1.36))), Value(14.0)}), listed({Value(((-num(r_90960)) * 0.86)), add(y_90956, Value((num(r_90960) * 0.9))), Value(10.0)}), listed({Value((-num(r_90960))), Value((num(y_90956) - 1.0)), Value(9.0)})}; call(G.pp_3922, undefined, t204068, uint32_t(7)); });
(void)({ const Value t204069 = P15_90955; ({ const Value t204070[] = {d_90961, col_90957}; invoke(t204069, NM(196), SITE(134110), t204070, uint32_t(2)); }); });
if (!truthy(front6_90958)) {
{
(void)({ const Value t204071 = P15_90955; ({ const Value t204072[] = {({ const Value t204073[] = {Value((-1.8)), Value((num(y_90956) - num(r_90960))), Value(1.8), add(y_90956, Value((num(r_90960) * 1.1))), Value(1.0)}; call(G.bx_3923, undefined, t204073, uint32_t(5)); }), stripe_90959, Value(0.8)}; invoke(t204071, NM(196), SITE(134111), t204072, uint32_t(3)); }); });
(void)({ const Value t204074 = P15_90955; ({ const Value t204075[] = {({ const Value t204076[] = {Value(((-num(r_90960)) * 0.7)), Value((num(y_90956) - (num(r_90960) * 1.05))), Value((num(r_90960) * 0.7)), Value((num(y_90956) - (num(r_90960) * 0.72))), Value(2.0)}; call(G.bx_3923, undefined, t204076, uint32_t(5)); }), TX(1477), Value(0.6)}; invoke(t204074, NM(196), SITE(134112), t204075, uint32_t(3)); }); });
}
}
(void)({ const Value t204077 = P15_90955; ({ const Value t204078[] = {d_90961, Value((num(y_90956) - (num(r_90960) * 1.2))), add(y_90956, Value((num(r_90960) * 1.2))), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.55), TX(1477), Value(0.0)}), listed({Value(0.8), TX(1628), Value(0.05)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t204077, NM(251), SITE(134113), t204078, uint32_t(4)); }); });
if (truthy(front6_90958)) {
{
Value v_90962 = ({ const Value t204079[] = {Value((num(y_90956) - 4.6)), Value((num(r_90960) * 0.82)), add(y_90956, Value(5.0)), Value((num(r_90960) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_3925, undefined, t204079, uint32_t(7)); });
(void)({ const Value t204080 = P15_90955; ({ const Value t204081[] = {v_90962, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t204080, NM(196), SITE(134114), t204081, uint32_t(2)); }); });
(void)({ const Value t204082 = P15_90955; ({ const Value t204083[] = {v_90962, Value((num(y_90956) - 5.0)), add(y_90956, Value(6.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), G.SKY3_3933, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t204082, NM(251), SITE(134115), t204083, uint32_t(4)); }); });
(void)({ const Value t204084 = P15_90955; ({ const Value t204085[] = {v_90962, Value(0.6), TX(1477), Value(0.8)}; invoke(t204084, NM(198), SITE(134116), t204085, uint32_t(4)); }); });
for (Walk t204086(listed({Value(0.0)})); t204086.next();) { Value x_90963 = t204086.now();
(void)({ const Value t204087 = P15_90955; ({ const Value t204088[] = {({ const Value t204089[] = {Value((-4.0)), Value((num(y_90956) - (num(r_90960) * 0.92))), Value(4.0), Value((num(y_90956) - (num(r_90960) * 0.78))), Value(0.6)}; call(G.bx_3923, undefined, t204089, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t204087, NM(196), SITE(134117), t204088, uint32_t(3)); }); });
}
}
}
(void)({ const Value t204090 = P15_90955; ({ const Value t204091[] = {d_90961, Value(0.5), TX(1477), Value(0.6)}; invoke(t204090, NM(198), SITE(134118), t204091, uint32_t(4)); }); });
return undefined;
}
// back 123105
Value w15393(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91136 = c[0]; 
(void)({ const Value t205279[] = {P15_91136, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_4045, undefined, t205279, uint32_t(5)); });
(void)({ const Value t205280 = P15_91136; ({ const Value t205281[] = {TX(9253), Value(1.6), TX(1470), Value(0.9)}; invoke(t205280, NM(198), SITE(134519), t205281, uint32_t(4)); }); });
(void)({ const Value t205282[] = {P15_91136, ({ const Value t205283[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_3925, undefined, t205283, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_3966, undefined, t205282, uint32_t(5)); });
(void)({ const Value t205284[] = {P15_91136, ({ const Value t205285[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_3925, undefined, t205285, uint32_t(5)); }), Value(function(w15394, "", 0, {P15_91136}, 2))}; call(G.inside10_3930, undefined, t205284, uint32_t(3)); });
(void)({ const Value t205286 = P15_91136; ({ const Value t205287[] = {({ const Value t205288[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3923, undefined, t205288, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.7)}; invoke(t205286, NM(198), SITE(134520), t205287, uint32_t(4)); }); });
(void)({ const Value t205289[] = {P15_91136, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_3986, undefined, t205289, uint32_t(6)); });
(void)({ const Value t205290[] = {P15_91136, TX(46), ({ const Value t205291[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3923, undefined, t205291, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205290, uint32_t(3)); });
(void)({ const Value t205292[] = {P15_91136, TX(1905), ({ const Value t205293[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3923, undefined, t205293, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205292, uint32_t(3)); });
(void)({ const Value t205294 = P15_91136; ({ const Value t205295[] = {TX(1475), ({ const Value t205296[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3923, undefined, t205296, uint32_t(5)); })}; invoke(t205294, NM(272), SITE(134521), t205295, uint32_t(2)); }); });
(void)({ const Value t205297[] = {P15_91136, Value(66.0), Value(100.0), TX(2577), Value(125.0), Value(118.0)}; call(G.bump2_7079, undefined, t205297, uint32_t(6)); });
(void)({ const Value t205298 = P15_91136; ({ const Value t205299[] = {TX(2569), ({ const Value t205300[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3923, undefined, t205300, uint32_t(5)); })}; invoke(t205298, NM(272), SITE(134522), t205299, uint32_t(2)); }); });
(void)({ const Value t205301 = P15_91136; ({ const Value t205302[] = {({ const Value t205303[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3923, undefined, t205303, uint32_t(4)); }), TX(2555)}; invoke(t205301, NM(121), SITE(134523), t205302, uint32_t(2)); }); });
return undefined;
}
// v 124174
Value f15463(Value q2_91368, Value x_91362, Value z_91364, Value y_91363) { Globals& G = *now_; 
return ({ const Value t207152[] = {add(({ const Value t207157 = ({ const Value t207155 = ({ const Value t207153 = q2_91368; ({ const Value t207154[] = {TX(220)}; invoke(t207153, NM(20), SITE(135138), t207154, uint32_t(1)); }); }); ({ const Value t207156[] = {Value(function(w15464, "", 1, {x_91362, z_91364, y_91363}, 2))}; invoke(t207155, NM(16), SITE(135139), t207156, uint32_t(1)); }); }); ({ const Value t207158[] = {TX(220)}; invoke(t207157, NM(17), SITE(135140), t207158, uint32_t(1)); }); }), TX(9623))}; call(G.s_4052, undefined, t207152, uint32_t(1)); });
}
// function 125677
Value w15516(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91787 = c[0]; 
Value a2_91788 = ({ const Value t210160[] = {s2_91787}; call(G.list2_4074, undefined, t210160, uint32_t(1)); }); Value m3_91789 = ({ const Value t210161[] = {a2_91788}; call(G.flip2_4076, undefined, t210161, uint32_t(1)); });
if (equal(element(element(m3_91789, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t210162 = m3_91789; invoke(t210162, NM(257), SITE(136183), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_91789, (num(lengthOf(m3_91789, SITE(136184))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t210163 = m3_91789; invoke(t210163, NM(217), SITE(136185), nullptr, uint32_t(0)); });
}
return ({ const Value t210164[] = {({ Arr* t210165 = array(2); spread(t210165, a2_91788); spread(t210165, m3_91789); Value{t210165}; }), Value(true)}; call(G.curve3_4075, undefined, t210164, uint32_t(2)); });
}
// tube6 125824
Value w15545(const Call& c) { (void)c;     Value P15_91934 = c[0]; Value d_91935 = c[1]; Value w_91936 = c[2]; Value col_91937 = c[3]; Value t210407 = c[4]; if (t210407.undef()) t210407 = Value(0.35); Value a2_91938 = t210407; 
(void)({ const Value t210408 = P15_91934; ({ const Value t210409[] = {d_91935, add(w_91936, Value(0.5)), TX(1477), Value(0.6)}; invoke(t210408, NM(1855), SITE(136269), t210409, uint32_t(4)); }); });
(void)({ const Value t210410 = P15_91934; ({ const Value t210411[] = {d_91935, w_91936, col_91937, Value(1.0)}; invoke(t210410, NM(1855), SITE(136270), t210411, uint32_t(4)); }); });
(void)({ const Value t210412 = P15_91934; ({ const Value t210413[] = {d_91935, Value((num(w_91936) * 0.3)), TX(1628), a2_91938}; invoke(t210412, NM(1855), SITE(136271), t210413, uint32_t(4)); }); });
return undefined;
}
// dash 127148
Value w15589(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92148 = c[0]; 
(void)({ const Value t213267 = P15_92148; ({ const Value t213268[] = {({ const Value t213269[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_4082, undefined, t213269, uint32_t(5)); }), TX(1477)}; invoke(t213267, NM(196), SITE(137213), t213268, uint32_t(2)); }); });
(void)({ const Value t213270 = P15_92148; ({ const Value t213271[] = {({ const Value t213272[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_4082, undefined, t213272, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t213270, NM(251), SITE(137214), t213271, uint32_t(4)); }); });
(void)({ const Value t213273 = P15_92148; ({ const Value t213274[] = {({ const Value t213275[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_4082, undefined, t213275, uint32_t(4)); }), TX(1477)}; invoke(t213273, NM(196), SITE(137215), t213274, uint32_t(2)); }); });
(void)({ const Value t213276 = P15_92148; ({ const Value t213277[] = {({ const Value t213278[] = {TX(10777)}; call(G.shut_4079, undefined, t213278, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t213276, NM(251), SITE(137216), t213277, uint32_t(4)); }); });
(void)({ const Value t213279 = P15_92148; ({ const Value t213280[] = {({ const Value t213281[] = {TX(10778)}; call(G.shut_4079, undefined, t213281, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t213279, NM(251), SITE(137217), t213280, uint32_t(4)); }); });
(void)({ const Value t213282 = P15_92148; ({ const Value t213283[] = {({ const Value t213284[] = {TX(10779)}; call(G.shut_4079, undefined, t213284, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t213282, NM(251), SITE(137218), t213283, uint32_t(4)); }); });
(void)({ const Value t213285 = P15_92148; ({ const Value t213286[] = {({ const Value t213287[] = {TX(10780)}; call(G.shut_4079, undefined, t213287, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t213285, NM(251), SITE(137219), t213286, uint32_t(4)); }); });
(void)({ const Value t213288 = P15_92148; ({ const Value t213289[] = {({ const Value t213290[] = {TX(10781)}; call(G.shut_4079, undefined, t213290, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t213288, NM(251), SITE(137220), t213289, uint32_t(4)); }); });
(void)({ const Value t213291 = P15_92148; ({ const Value t213292[] = {({ const Value t213293[] = {TX(10782)}; call(G.run4_4080, undefined, t213293, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t213291, NM(198), SITE(137221), t213292, uint32_t(4)); }); });
(void)({ const Value t213294 = P15_92148; ({ const Value t213295[] = {({ const Value t213296[] = {TX(10783)}; call(G.shut_4079, undefined, t213296, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t213294, NM(251), SITE(137222), t213295, uint32_t(4)); }); });
(void)({ const Value t213297 = P15_92148; ({ const Value t213298[] = {({ const Value t213299[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov2_4081, undefined, t213299, uint32_t(3)); }), TX(1477)}; invoke(t213297, NM(196), SITE(137223), t213298, uint32_t(2)); }); });
(void)({ const Value t213300 = P15_92148; ({ const Value t213301[] = {({ const Value t213302[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov2_4081, undefined, t213302, uint32_t(3)); }), TX(1479)}; invoke(t213300, NM(196), SITE(137224), t213301, uint32_t(2)); }); });
for (Walk t213303(listed({Value((-28.4)), Value((-34.4))})); t213303.next();) { Value x_92149 = t213303.now();
{
(void)({ const Value t213304 = P15_92148; ({ const Value t213305[] = {({ const Value t213306[] = {x_92149, Value((-32.0)), Value(2.0)}; call(G.ov2_4081, undefined, t213306, uint32_t(3)); }), TX(1477)}; invoke(t213304, NM(196), SITE(137225), t213305, uint32_t(2)); }); });
(void)({ const Value t213307 = P15_92148; ({ const Value t213308[] = {({ const Value t213309[] = {x_92149, Value((-32.0)), Value(1.5)}; call(G.ov2_4081, undefined, t213309, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t213307, NM(196), SITE(137226), t213308, uint32_t(2)); }); });
}
}
(void)({ const Value t213310 = P15_92148; ({ const Value t213311[] = {({ const Value t213312[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov2_4081, undefined, t213312, uint32_t(3)); }), TX(1477)}; invoke(t213310, NM(196), SITE(137227), t213311, uint32_t(2)); }); });
(void)({ const Value t213313 = P15_92148; ({ const Value t213314[] = {({ const Value t213315[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov2_4081, undefined, t213315, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t213313, NM(196), SITE(137228), t213314, uint32_t(2)); }); });
for (Walk t213316(listed({Value((-54.0)), Value((-44.0))})); t213316.next();) { Value x_92150 = t213316.now();
{
(void)({ const Value t213317 = P15_92148; ({ const Value t213318[] = {({ const Value t213319[] = {x_92150, Value((-32.6)), Value(3.9)}; call(G.ov2_4081, undefined, t213319, uint32_t(3)); }), TX(2576)}; invoke(t213317, NM(196), SITE(137229), t213318, uint32_t(2)); }); });
(void)({ const Value t213320 = P15_92148; ({ const Value t213321[] = {({ const Value t213322[] = {x_92150, Value((-32.6)), Value(3.9)}; call(G.ov2_4081, undefined, t213322, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t213320, NM(251), SITE(137230), t213321, uint32_t(4)); }); });
(void)({ const Value t213323 = P15_92148; ({ const Value t213324[] = {({ const Value t213325[] = {x_92150, Value((-32.6)), Value(3.9)}; call(G.ov2_4081, undefined, t213325, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t213323, NM(198), SITE(137231), t213324, uint32_t(4)); }); });
(void)({ const Value t213326 = P15_92148; ({ const Value t213327[] = {({ const Value t213328[] = {x_92150, Value((-32.6)), Value(2.2)}; call(G.ov2_4081, undefined, t213328, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t213326, NM(198), SITE(137232), t213327, uint32_t(4)); }); });
}
}
(void)({ const Value t213329 = P15_92148; ({ const Value t213330[] = {({ const Value t213331[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4082, undefined, t213331, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t213329, NM(196), SITE(137233), t213330, uint32_t(2)); }); });
(void)({ const Value t213332 = P15_92148; ({ const Value t213333[] = {({ const Value t213334[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4082, undefined, t213334, uint32_t(5)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t213332, NM(198), SITE(137234), t213333, uint32_t(4)); }); });
for (Walk t213335(listed({Value(47.0), Value(61.0)})); t213335.next();) { Value x_92151 = t213335.now();
(void)({ const Value t213336 = P15_92148; ({ const Value t213337[] = {({ const Value t213338[] = {x_92151, Value((-40.0)), Value(1.5)}; call(G.ov2_4081, undefined, t213338, uint32_t(3)); }), TX(2594), Value(0.7)}; invoke(t213336, NM(196), SITE(137235), t213337, uint32_t(3)); }); });
}
(void)({ const Value t213339 = P15_92148; ({ const Value t213340[] = {({ const Value t213341[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_4082, undefined, t213341, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t213339, NM(196), SITE(137236), t213340, uint32_t(3)); }); });
return undefined;
}
// dash 128004
Value w15617(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92304 = c[0]; 
(void)({ const Value t214899 = P15_92304; ({ const Value t214900[] = {({ const Value t214901[] = {TX(11052)}; call(G.run4_4080, undefined, t214901, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.9)}; invoke(t214899, NM(1855), SITE(137757), t214900, uint32_t(4)); }); });
Value h4_92305 = ({ const Value t214902[] = {TX(11053)}; call(G.shut_4079, undefined, t214902, uint32_t(1)); });
(void)({ const Value t214903 = P15_92304; ({ const Value t214904[] = {h4_92305, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t214903, NM(196), SITE(137758), t214904, uint32_t(2)); }); });
(void)({ const Value t214905 = P15_92304; ({ const Value t214906[] = {h4_92305, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.8), TX(1628), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t214905, NM(251), SITE(137759), t214906, uint32_t(4)); }); });
(void)({ const Value t214907 = P15_92304; ({ const Value t214908[] = {h4_92305, Value(0.5), TX(1477), Value(0.8)}; invoke(t214907, NM(198), SITE(137760), t214908, uint32_t(4)); }); });
(void)({ const Value t214909 = P15_92304; ({ const Value t214910[] = {({ const Value t214911[] = {TX(11054)}; call(G.shut_4079, undefined, t214911, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t214909, NM(196), SITE(137761), t214910, uint32_t(2)); }); });
Value y_92306 = ({ const Value t214912[] = {TX(11055)}; call(G.half2_4077, undefined, t214912, uint32_t(1)); });
(void)({ const Value t214913 = P15_92304; ({ const Value t214914[] = {y_92306, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t214913, NM(196), SITE(137762), t214914, uint32_t(2)); }); });
(void)({ const Value t214915 = P15_92304; ({ const Value t214916[] = {y_92306, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t214915, NM(251), SITE(137763), t214916, uint32_t(4)); }); });
(void)({ const Value t214917 = P15_92304; ({ const Value t214918[] = {y_92306, Value(0.4), TX(1477), Value(0.8)}; invoke(t214917, NM(198), SITE(137764), t214918, uint32_t(4)); }); });
(void)({ const Value t214919 = P15_92304; ({ const Value t214920[] = {({ const Value t214921[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_4081, undefined, t214921, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t214919, NM(121), SITE(137765), t214920, uint32_t(2)); }); });
(void)({ const Value t214922 = P15_92304; ({ const Value t214923[] = {({ const Value t214924[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_4081, undefined, t214924, uint32_t(3)); }), TX(45)}; invoke(t214922, NM(121), SITE(137766), t214923, uint32_t(2)); }); });
(void)({ const Value t214925 = P15_92304; ({ const Value t214926[] = {({ const Value t214927[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_4081, undefined, t214927, uint32_t(3)); }), TX(2576)}; invoke(t214925, NM(196), SITE(137767), t214926, uint32_t(2)); }); });
(void)({ const Value t214928 = P15_92304; ({ const Value t214929[] = {({ const Value t214930[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_4081, undefined, t214930, uint32_t(3)); }), TX(1477)}; invoke(t214928, NM(196), SITE(137768), t214929, uint32_t(2)); }); });
(void)({ const Value t214931 = P15_92304; ({ const Value t214932[] = {({ const Value t214933[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box6_4082, undefined, t214933, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t214931, NM(121), SITE(137769), t214932, uint32_t(2)); }); });
Value t_92307 = ({ const Value t214934[] = {TX(11056)}; call(G.half2_4077, undefined, t214934, uint32_t(1)); });
(void)({ const Value t214935 = P15_92304; ({ const Value t214936[] = {t_92307}; invoke(t214935, NM(196), SITE(137770), t214936, uint32_t(1)); }); });
(void)({ const Value t214937 = P15_92304; ({ const Value t214938[] = {t_92307, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.6), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t214937, NM(251), SITE(137771), t214938, uint32_t(4)); }); });
(void)({ const Value t214939 = P15_92304; ({ const Value t214940[] = {t_92307, Value(0.45), TX(2550), Value(0.7)}; invoke(t214939, NM(198), SITE(137772), t214940, uint32_t(4)); }); });
return undefined;
}
// mirror7 128093
Value w15630(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92375 = c[0]; Value x_92376 = c[1]; Value y_92377 = c[2]; Value t215024 = c[3]; if (t215024.undef()) t215024 = Value(34.0); Value w_92378 = t215024; Value t215025 = c[4]; if (t215025.undef()) t215025 = Value(9.0); Value h4_92379 = t215025; 
(void)(y_92377 = add(y_92377, Value(7.0)));
(void)({ const Value t215026 = P15_92375; ({ const Value t215027[] = {({ const Value t215028[] = {x_92376, add(({ Value t215029 = y_92377; add(t215029, Value((num(h4_92379) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_4131, undefined, t215028, uint32_t(4)); }), TX(1477)}; invoke(t215026, NM(196), SITE(137803), t215027, uint32_t(2)); }); });
(void)({ const Value t215030 = P15_92375; ({ const Value t215031[] = {({ const Value t215032[] = {x_92376, y_92377, w_92378, h4_92379, Value(3.0)}; call(G.box7_4131, undefined, t215032, uint32_t(5)); }), TX(1477)}; invoke(t215030, NM(196), SITE(137804), t215031, uint32_t(2)); }); });
(void)({ const Value t215033 = P15_92375; ({ const Value t215034[] = {({ const Value t215035[] = {x_92376, y_92377, Value((num(w_92378) - 2.4)), Value((num(h4_92379) - 2.4)), Value(2.0)}; call(G.box7_4131, undefined, t215035, uint32_t(5)); }), Value(({ Value t215036 = y_92377; (num(t215036) - (num(h4_92379) / 2.0)); })), ({ Value t215037 = y_92377; add(t215037, Value((num(h4_92379) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t215033, NM(251), SITE(137805), t215034, uint32_t(4)); }); });
return undefined;
}
// p 128951
Value f15662(Value r_92549, double t_92550, double c2_92545, double s2_92546) { 
return glue({({ const Value t216450 = Value(((num(r_92549) * c2_92545) - (t_92550 * s2_92546))); ({ const Value t216451[] = {Value(2.0)}; invoke(t216450, NM(189), SITE(138374), t216451, uint32_t(1)); }); }), TX(1), ({ const Value t216452 = Value(((num(r_92549) * s2_92546) + (t_92550 * c2_92545))); ({ const Value t216453[] = {Value(2.0)}; invoke(t216452, NM(189), SITE(138375), t216453, uint32_t(1)); }); })});
}
// function 129225
Value w15672(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_92602 = c.fn->held_()[0];  const Value t216921 = listOf(c[0]); Value c2_92604 = element(t216921, 0.0); Value x_92605 = element(t216921, 1.0); Value i_92606 = c[1]; 
(void)({ const Value t216922 = P15_92602; ({ const Value t216923[] = {glue({TX(1694), x_92605, TX(11485)}), Value(0.5), TX(2577), Value(0.7)}; invoke(t216922, NM(198), SITE(138562), t216923, uint32_t(4)); }); });
(void)({ const Value t216924 = P15_92602; ({ const Value t216925[] = {({ const Value t216926[] = {x_92605, Value(((-22.2) - (Jmod(num(i_92606), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box7_4131, undefined, t216926, uint32_t(5)); }), c2_92604}; invoke(t216924, NM(196), SITE(138563), t216925, uint32_t(2)); }); });
return undefined;
}
// dash 130291
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92911 = c[0]; 
(void)({ const Value t218791[] = {P15_92911, TX(11855), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_4174, undefined, t218791, uint32_t(6)); });
(void)({ const Value t218792 = P15_92911; ({ const Value t218793[] = {TX(11856), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(1477), Value(0.9)}), listed({Value(1.0), TX(1477), Value(0.4)})})}; invoke(t218792, NM(251), SITE(139292), t218793, uint32_t(4)); }); });
(void)({ const Value t218794 = P15_92911; ({ const Value t218795[] = {({ const Value t218796[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_4162, undefined, t218796, uint32_t(5)); }), TX(1477)}; invoke(t218794, NM(196), SITE(139293), t218795, uint32_t(2)); }); });
{ double i_92913 = 0.0;
for (; (i_92913 < 11.0); (i_92913 = (i_92913 + 1.0))) {
for (Walk t218798(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t218798.next();) { Value y_92914 = t218798.now();
(void)({ const Value t218799 = P15_92911; ({ const Value t218800[] = {({ const Value t218801[] = {Value((39.8 + (i_92913 * 1.36))), y_92914, Value(0.34)}; call(G.el_4163, undefined, t218801, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t218799, NM(196), SITE(139294), t218800, uint32_t(2)); }); });
}
} }
Value b_92912 = TX(11857);
(void)({ const Value t218802 = P15_92911; ({ const Value t218803[] = {b_92912, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t218802, NM(196), SITE(139295), t218803, uint32_t(2)); }); });
(void)({ const Value t218804 = P15_92911; ({ const Value t218805[] = {b_92912, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.8), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t218804, NM(251), SITE(139296), t218805, uint32_t(4)); }); });
(void)({ const Value t218806 = P15_92911; ({ const Value t218807[] = {b_92912, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t218806, NM(198), SITE(139297), t218807, uint32_t(4)); }); });
for (Walk t218808(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t218808.next();) { Value x_92915 = t218808.now();
{
(void)({ const Value t218809 = P15_92911; ({ const Value t218810[] = {({ const Value t218811[] = {x_92915, Value((-40.6)), Value(1.5)}; call(G.el_4163, undefined, t218811, uint32_t(3)); }), TX(1477)}; invoke(t218809, NM(196), SITE(139298), t218810, uint32_t(2)); }); });
(void)({ const Value t218812 = P15_92911; ({ const Value t218813[] = {({ const Value t218814[] = {x_92915, Value((-40.4)), Value(0.9)}; call(G.el_4163, undefined, t218814, uint32_t(3)); }), TX(1476)}; invoke(t218812, NM(196), SITE(139299), t218813, uint32_t(2)); }); });
}
}
(void)({ const Value t218815 = P15_92911; ({ const Value t218816[] = {({ const Value t218817[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_4163, undefined, t218817, uint32_t(3)); }), TX(2576)}; invoke(t218815, NM(196), SITE(139300), t218816, uint32_t(2)); }); });
(void)({ const Value t218818 = P15_92911; ({ const Value t218819[] = {({ const Value t218820[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_4163, undefined, t218820, uint32_t(3)); }), TX(1477)}; invoke(t218818, NM(196), SITE(139301), t218819, uint32_t(2)); }); });
(void)({ const Value t218821 = P15_92911; ({ const Value t218822[] = {TX(11858), Value(0.5), TX(1477), Value(0.8)}; invoke(t218821, NM(198), SITE(139302), t218822, uint32_t(4)); }); });
(void)({ const Value t218823[] = {P15_92911, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_4175, undefined, t218823, uint32_t(5)); });
return undefined;
}
// q2 135353
Value f15963(Value d_94430, Value c2_94431, Value a2_94432, Value P15_94418) { 
return ({ const Value t227930 = P15_94418; ({ const Value t227931[] = {d_94430, c2_94431, a2_94432}; invoke(t227930, NM(121), SITE(142562), t227931, uint32_t(3)); }); });
}
// born 136072
Value w16071(const Call& c) { (void)c;      
return ({ const Value t228766[] = {({ const Value t228767[] = {TX(13507), TX(13508)}; construct(global(NM(3329), SITE(143118)), t228767, uint32_t(2)); }), made(SHAPE(2179), {TX(13509)})}; construct(global(NM(3330), SITE(143119)), t228766, uint32_t(2)); });
}
// function 136753
Value w16154(const Call& c) { (void)c;   const Value s2_95215 = c.fn->held_()[0];  Value h4_95218 = c[0]; 
return Value((less(s2_95215, get(h4_95218, NM(120), SITE(143886)), 1) && less(s2_95215, Value((num(get(h4_95218, NM(121), SITE(143887))) - 100.0)), 0)));
}
// constructor 138898
Value w16302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_96196 = c[0]; Value opt_96197 = c[1]; 
(void)({ const Value t232118 = ({ const Value t232117[] = {world_96196}; call(G.leftHand_3395, undefined, t232117, uint32_t(1)); }); set(self, NM(12), t232118, SITE(145981)); t232118; });
(void)({ const Value t232125 = ({ const Value t232119 = G.GL2_4350; ({ const Value t232120[] = {Value(!truthy(({ const bool t232124 = equal(get(get(world_96196, NM(78), SITE(145982)), NM(49), SITE(145983)), TX(59)); t232124 ? Value(t232124) : ({ Value t232122; t232122 = ({ const Value t232123 = opt_96197; if (t232123.none()) goto L232121; get(t232123, NM(1330), SITE(145984)); }); L232121: t232122; }); })))}; invoke(t232119, NM(1072), SITE(145985), t232120, uint32_t(1)); }); }); set(self, NM(327), t232125, SITE(145986)); t232125; });
(void)({ const Value t232126 = get(get(self, NM(327), SITE(145987)), NM(661), SITE(145988)); set(self, NM(661), t232126, SITE(145989)); t232126; });
(void)({ const Value t232127 = world_96196; set(self, NM(4), t232127, SITE(145990)); t232127; });
(void)({ const Value t232129 = ({ const Value t232128[] = {world_96196}; construct(G.Track_3387, t232128, uint32_t(1)); }); set(self, NM(1459), t232129, SITE(145991)); t232129; });
(void)({ const Value t232131 = ({ const Value t232130[] = {get(self, NM(327), SITE(145992)), world_96196, opt_96197}; construct(G.Mirror_4295, t232130, uint32_t(3)); }); set(self, NM(1721), t232131, SITE(145993)); t232131; });
(void)({ const Value t232135 = ({ Value t232134 = get(self, NM(1721), SITE(145994)); ({ const Value t232133 = ({ const Value t232132[] = {Value(function(w16303, "", 1, {self}, 2))}; construct(G.Sky_3896, t232132, uint32_t(1)); }); set(t232134, NM(336), t232133, SITE(145995)); t232133; }); }); set(self, NM(336), t232135, SITE(145996)); t232135; });
(void)({ Value t232137 = get(self, NM(336), SITE(145999)); ({ const bool t232136 = !!truthy(get(get(self, NM(1721), SITE(145997)), NM(158), SITE(145998))); set(t232137, NM(1347), Value(t232136), SITE(146000)); t232136; }); });
(void)({ const double t232138 = 0.0; set(self, NM(140), Value(t232138), SITE(146001)); t232138; });
(void)({ const double t232139 = 0.0; set(self, NM(1297), Value(t232139), SITE(146002)); t232139; });
(void)({ const Value t232140 = construct(G.Others_4396, nullptr, uint32_t(0)); set(self, NM(1007), t232140, SITE(146003)); t232140; });
(void)({ const Value t232142 = ({ const Value t232141[] = {get(self, NM(327), SITE(146004))}; construct(G.Fall_4402, t232141, uint32_t(1)); }); set(self, NM(1711), t232142, SITE(146005)); t232142; });
(void)({ const Value t232143 = construct(G.Clouds_4403, nullptr, uint32_t(0)); set(self, NM(2938), t232143, SITE(146006)); t232143; });
(void)({ const Value t232145 = ({ const Value t232144[] = {get(self, NM(327), SITE(146007))}; construct(G.Herd_4316, t232144, uint32_t(1)); }); set(self, NM(1473), t232145, SITE(146008)); t232145; });
(void)({ const Value t232147 = ({ const Value t232146[] = {get(self, NM(327), SITE(146009))}; construct(G.Folk_4332, t232146, uint32_t(1)); }); set(self, NM(151), t232147, SITE(146010)); t232147; });
(void)({ const Value t232149 = ((equal(get(get(world_96196, NM(78), SITE(146011)), NM(49), SITE(146012)), TX(59)) && !truthy(get(world_96196, NM(117), SITE(146013)))) ? ({ const Value t232148[] = {self}; construct(G.MoonView_4323, t232148, uint32_t(1)); }) : null); set(self, NM(340), t232149, SITE(146014)); t232149; });
(void)({ const Value t232150 = construct(G.Yard_4339, nullptr, uint32_t(0)); set(self, NM(1441), t232150, SITE(146015)); t232150; });
(void)({ const Value t232151 = construct(G.Alive_3616, nullptr, uint32_t(0)); set(self, NM(2164), t232151, SITE(146016)); t232151; });
(void)({ const Value t232153 = ({ const Value t232152[] = {G.Heap_3882}; construct(G.Trains_3527, t232152, uint32_t(1)); }); set(self, NM(3375), t232153, SITE(146017)); t232153; });
(void)({ const Value t232155 = ({ const Value t232154[] = {get(self, NM(327), SITE(146018))}; construct(G.SunMap_4355, t232154, uint32_t(1)); }); set(self, NM(277), t232155, SITE(146019)); t232155; });
(void)({ const Value t232157 = ({ const Value t232156[] = {Value(48000.0)}; construct(global(NM(528), SITE(146020)), t232156, uint32_t(1)); }); set(self, NM(3390), t232157, SITE(146021)); t232157; });
(void)({ const Value t232159 = ({ const Value t232158[] = {Value(16384.0)}; construct(global(NM(528), SITE(146022)), t232158, uint32_t(1)); }); set(self, NM(3391), t232159, SITE(146023)); t232159; });
(void)({ const Value t232160 = null; set(self, NM(632), t232160, SITE(146024)); t232160; });
(void)({ const Value t232165 = ({ const Value t232163 = ({ const Value t232161 = global(NM(5), SITE(146025)); ({ const Value t232162[] = {TX(18)}; invoke(t232161, NM(39), SITE(146026), t232162, uint32_t(1)); }); }); ({ const Value t232164[] = {TX(19)}; invoke(t232163, NM(41), SITE(146027), t232164, uint32_t(1)); }); }); set(self, NM(3340), t232165, SITE(146028)); t232165; });
(void)({ const double t232166 = 64.0; set(get(get(self, NM(3340), SITE(146029)), NM(1523), SITE(146030)), NM(27), Value(t232166), SITE(146031)); t232166; });
(void)({ const double t232167 = 64.0; set(get(get(self, NM(3340), SITE(146032)), NM(1523), SITE(146033)), NM(40), Value(t232167), SITE(146034)); t232167; });
return self;
}
// function 139200
Value w16331(const Call& c) { (void)c;   const Value s2_96328 = c.fn->held_()[0]; const Value back5_96340 = c.fn->held_()[1];  Value q2_96417 = c[0]; 
return ({ const Value t233126 = get(q2_96417, NM(234), SITE(146903)); !truthy(t233126) ? t233126 : Value(({ Value t233125 = add(get(q2_96417, NM(77), SITE(146904)), Value(200.0)); less(t233125, Value(((num(s2_96328) - num(back5_96340)) - 4.0)), 1); })); });
}
// p 139935
Value w16411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96864 = c[0]; Value t234096 = c[1]; if (t234096.undef()) t234096 = Value(true); Value shut3_96865 = t234096; 
return ({ const Value t234097[] = {({ const Value t234099 = (equal(Value(kindOf(t_96864)), TX(104)) ? ({ const Value t234098[] = {t_96864}; call(G.list3_4449, undefined, t234098, uint32_t(1)); }) : t_96864); ({ const Value t234100[] = {Value(function(w16412, "", 1, {self}, 2))}; invoke(t234099, NM(16), SITE(147696), t234100, uint32_t(1)); }); }), shut3_96865}; call(G.curve4_4450, undefined, t234097, uint32_t(2)); });
}
// function 139939
Value w16414(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_96871 = c.fn->held_()[0];  const Value t234109 = listOf(c[0]); Value b_96872 = element(t234109, 0.0); Value h4_96873 = element(t234109, 1.0); Value c2_96874 = element(t234109, 2.0); 
return ({ Arr* t234110 = array(2); spread(t234110, ({ const Value t234111 = self; ({ const Value t234112[] = {b_96872, h4_96873, o_96871}; invoke(t234111, NM(53), SITE(147700), t234112, uint32_t(3)); }); })); t234110->push(c2_96874); Value{t234110}; });
}
// door 141028
Value w16511(const Call& c) { (void)c;     Value D10_97263 = c[0]; 
(void)({ const Value t235633 = D10_97263; ({ const Value t235634[] = {({ const Value t235635 = D10_97263; ({ const Value t235636[] = {Value(0.0), Value(60.0)}; invoke(t235635, NM(1196), SITE(148464), t235636, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.7), TX(1477), Value(0.42)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t235633, NM(251), SITE(148465), t235634, uint32_t(2)); }); });
Value I2_97264 = TX(13664);
(void)({ const Value t235637 = D10_97263; ({ const Value t235638[] = {I2_97264, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t235637, NM(196), SITE(148466), t235638, uint32_t(2)); }); });
(void)({ const Value t235639 = D10_97263; ({ const Value t235640[] = {I2_97264, listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.7), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t235639, NM(251), SITE(148467), t235640, uint32_t(2)); }); });
(void)({ const Value t235641 = D10_97263; ({ const Value t235642[] = {I2_97264, Value(0.5), TX(1477), Value(0.8)}; invoke(t235641, NM(47), SITE(148468), t235642, uint32_t(4)); }); });
(void)({ const Value t235643 = D10_97263; ({ const Value t235644[] = {TX(13734), Value(0.5), TX(1477), Value(0.7)}; invoke(t235643, NM(198), SITE(148469), t235644, uint32_t(4)); }); });
(void)({ const Value t235645 = D10_97263; ({ const Value t235646[] = {TX(13735), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t235645, NM(198), SITE(148470), t235646, uint32_t(4)); }); });
(void)({ const Value t235647 = D10_97263; ({ const Value t235648[] = {({ const Value t235649 = D10_97263; ({ const Value t235650[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t235649, NM(107), SITE(148471), t235650, uint32_t(5)); }); }), TX(1477)}; invoke(t235647, NM(196), SITE(148472), t235648, uint32_t(2)); }); });
(void)({ const Value t235651 = D10_97263; ({ const Value t235652[] = {TX(13736), Value(1.4), TX(2576), Value(1.0), Value(2.0)}; invoke(t235651, NM(198), SITE(148473), t235652, uint32_t(5)); }); });
(void)({ const Value t235653 = D10_97263; ({ const Value t235654[] = {TX(13737), Value(1.2), TX(1477), Value(1.0), Value(3.0)}; invoke(t235653, NM(198), SITE(148474), t235654, uint32_t(5)); }); });
return undefined;
}
// blank2 141615
Value w16540(const Call& c) { Globals& G = *now_; (void)c;     Value el2_97357 = c[0]; 
Value c2_97358 = ({ const Value t236311 = el2_97357; ({ const Value t236312[] = {TX(19), G.LIVE4_4476}; invoke(t236311, NM(41), SITE(148799), t236312, uint32_t(2)); }); });
(void)({ const Value t236313 = c2_97358; invoke(t236313, NM(31), SITE(148800), nullptr, uint32_t(0)); });
(void)({ const Value t236314 = c2_97358; ({ const Value t236315[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236314, NM(1069), SITE(148801), t236315, uint32_t(6)); }); });
(void)({ const Value t236316 = c2_97358; ({ const Value t236317[] = {Value(0.0), Value(0.0), get(el2_97357, NM(27), SITE(148802)), get(el2_97357, NM(40), SITE(148803))}; invoke(t236316, NM(1822), SITE(148804), t236317, uint32_t(4)); }); });
return c2_97358;
}
// function 141947
Value w16581(const Call& c) { (void)c;     Value g_97554 = c[0]; 
return Value(!truthy(get(g_97554, NM(568), SITE(149431))));
}
// lensOf 142178
Value w16608(const Call& c) { Globals& G = *now_; (void)c;     Value i_97674 = c[0]; 
return ({ Value t237136; t237136 = ({ const Value t237137 = element(G.BIKES3_4510, i_97674); if (t237137.none()) goto L237135; get(t237137, NM(665), SITE(149578)); }); L237135: t237136; });
}
// script 142898
Value w16677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_97928 = c[0]; 
(void)({ const Value t237640 = q2_97928; set(self, NM(581), t237640, SITE(149789)); t237640; });
(void)({ const double t237641 = (-1.0); set(self, NM(158), Value(t237641), SITE(149790)); t237641; });
(void)({ const Value t237642 = self; invoke(t237642, NM(514), SITE(149791), nullptr, uint32_t(0)); });
return undefined;
}
// after 143763
Value w16729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_98190 = c[0]; Value t238481 = c[1]; if (t238481.undef()) t238481 = get(self, NM(966), SITE(150544)); Value t_98191 = t238481; Value t238482 = c[2]; if (t238482.undef()) t238482 = Value(false); Value hot3_98192 = t238482; 
Value g_98193 = get(self, NM(3220), SITE(150545)); Value c2_98194 = get(self, NM(2045), SITE(150546)); Value X_98195 = (truthy(c2_98194) ? Value(({ double t238485 = ({ Value t238484 = ({ Value t238483 = get(self, NM(561), SITE(150547)); add(t238483, get(c2_98194, NM(285), SITE(150548))); }); (num(t238484) - num(get(c2_98194, NM(562), SITE(150549)))); }); (t238485 - num(get(g_98193, NM(561), SITE(150550)))); })) : get(self, NM(237), SITE(150551))); double nose2_98196 = ({ Value t238486 = add(X_98195, get(g_98193, NM(561), SITE(150552))); (num(t238486) - num((truthy(c2_98194) ? get(c2_98194, NM(1890), SITE(150553)) : Value(0.0)))); }); bool sober_98197 = less(get(self, NM(438), SITE(150554)), Value(2.0), 0); double home2_98198 = (num(add(X_98195, get(g_98193, NM(563), SITE(150555)))) - 60.0); Value eng_98199 = add(X_98195, get(get(self, NM(154), SITE(150556)), NM(1980), SITE(150557))); bool front6_98200 = (({ Value t238487 = get(get(self, NM(154), SITE(150558)), NM(1980), SITE(150559)); less(t238487, Value((num(get(self, NM(1147), SITE(150560))) * 0.45)), 1); }) && !equal(get(self, NM(56), SITE(150561)), TX(134))); bool modern2_98201 = ({ Value t238488 = get(self, NM(411), SITE(150562)); less(t238488, Value(G.PHONE_4543), 3); }); Value off3_98202 = (truthy(get(self, NM(895), SITE(150565))) ? listed({({ const Value t238489[] = {({ const Value t238490 = get(self, NM(3219), SITE(150563)); !t238490.none() ? t238490 : Value((num(add(X_98195, get(g_98193, NM(563), SITE(150564)))) - 1.2)); })}; call(G.walk3_4582, undefined, t238489, uint32_t(1)); }), ({ const Value t238491[] = {TX(13847), Value(0.9)}; call(G.act_4586, undefined, t238491, uint32_t(2)); }), ({ const Value t238492[] = {TX(664)}; call(G.has5_4589, undefined, t238492, uint32_t(1)); }), ({ const Value t238493[] = {Value(20.0), Value(0.5)}; call(G.turn4_4585, undefined, t238493, uint32_t(2)); }), ({ const Value t238494[] = {TX(662), Value(10000.0)}; call(G.act_4586, undefined, t238494, uint32_t(2)); })}) : listed({({ const Value t238495[] = {Value(home2_98198)}; call(G.walk3_4582, undefined, t238495, uint32_t(1)); })})); bool plane2_98204 = equal(get(self, NM(56), SITE(150566)), TX(134));
Value helm_98205 = listed({({ const Value t238496[] = {TX(13848), Value(1.3)}; call(G.act_4586, undefined, t238496, uint32_t(2)); }), ({ const Value t238497[] = {Value(function(w16731, "", 1, {}, 2))}; call(G.call2_4587, undefined, t238497, uint32_t(1)); })}); Value bye_98206 = listed({f16730(90.0), (less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t238498[] = {TX(13849), Value(2.2)}; call(G.act_4586, undefined, t238498, uint32_t(2)); }) : ({ const Value t238499[] = {TX(1015), Value(2.4)}; call(G.act_4586, undefined, t238499, uint32_t(2)); })), f16730(180.0)}); Value kick_98208 = listed({({ const Value t238500[] = {Value(((num(X_98195) - num(get(g_98193, NM(152), SITE(150567)))) - 0.42))}; call(G.walk3_4582, undefined, t238500, uint32_t(1)); }), f16730(0.0)});
if (truthy(({ const Value t238503 = ({ const Value t238502 = ({ const bool t238501 = equal(get(self, NM(56), SITE(150568)), TX(1279)); !t238501 ? Value(t238501) : c2_98194; }); !truthy(t238502) ? t238502 : get(c2_98194, NM(2011), SITE(150569)); }); !truthy(t238503) ? t238503 : Value(!truthy(hot3_98192)); }))) {
{
Value head6_98212 = listed({({ const Value t238504[] = {add(X_98195, Value(1.1))}; call(G.walk3_4582, undefined, t238504, uint32_t(1)); })}); Value n3_98213 = (sober_98197 ? TX(200) : ({ const Value t238505 = self; ({ const Value t238506[] = {TX(999), listed({listed({Value(4.0), TX(200)}), listed({Value(2.0), TX(837)}), listed({Value(2.0), TX(13850)}), listed({Value(2.0), TX(2666)}), listed({Value(1.0), TX(965)}), listed({Value((modern2_98201 ? 1.5 : 0.0)), TX(63)})})}; invoke(t238505, NM(946), SITE(150570), t238506, uint32_t(2)); }); }));
return ({ const Value t238523 = element(made(SHAPE(2258), {({ Arr* t238507 = array(4); spread(t238507, head6_98212); t238507->push(({ const Value t238508[] = {TX(200), Value(2.0)}; call(G.act_4586, undefined, t238508, uint32_t(2)); })); t238507->push(({ const Value t238509[] = {TX(1044), Value(1.6)}; call(G.act_4586, undefined, t238509, uint32_t(2)); })); spread(t238507, bye_98206); Value{t238507}; }), ({ Arr* t238510 = array(5); spread(t238510, head6_98212); t238510->push(({ const Value t238511[] = {TX(200), Value(1.4)}; call(G.act_4586, undefined, t238511, uint32_t(2)); })); t238510->push(f16730(90.0)); t238510->push(({ const Value t238512[] = {TX(837), Value(1.3)}; call(G.act_4586, undefined, t238512, uint32_t(2)); })); t238510->push(f16730(180.0)); Value{t238510}; }), ({ Arr* t238513 = array(4); spread(t238513, head6_98212); t238513->push(({ const Value t238514[] = {TX(1170), Value(1.8)}; call(G.act_4586, undefined, t238514, uint32_t(2)); })); t238513->push(({ const Value t238515[] = {TX(65), Value(0.5)}; call(G.act_4586, undefined, t238515, uint32_t(2)); })); spread(t238513, bye_98206); Value{t238513}; }), ({ Arr* t238516 = array(6); spread(t238516, head6_98212); spread(t238516, helm_98205); t238516->push(({ const Value t238517[] = {TX(65), Value(1.0)}; call(G.act_4586, undefined, t238517, uint32_t(2)); })); t238516->push(f16730(90.0)); t238516->push(({ const Value t238518[] = {TX(1015), Value(2.0)}; call(G.act_4586, undefined, t238518, uint32_t(2)); })); t238516->push(f16730(180.0)); Value{t238516}; }), listed({f16730(90.0), ({ const Value t238519[] = {TX(13849), Value(1.8)}; call(G.act_4586, undefined, t238519, uint32_t(2)); }), ({ const Value t238520[] = {TX(965), Value(1.9)}; call(G.act_4586, undefined, t238520, uint32_t(2)); }), f16730(180.0)}), ({ Arr* t238521 = array(3); spread(t238521, head6_98212); t238521->push(({ const Value t238522[] = {TX(200), Value(1.4)}; call(G.act_4586, undefined, t238522, uint32_t(2)); })); spread(t238521, f16732(5.0)); Value{t238521}; })}), n3_98213); ({ const Value t238524[] = {off3_98202}; invoke(t238523, NM(402), SITE(150571), t238524, uint32_t(1)); }); });
}
}
if (truthy(hot3_98192)) {
{
Value n3_98214 = (sober_98197 ? TX(13851) : ({ const Value t238525 = self; ({ const Value t238526[] = {TX(5027), listed({listed({Value(3.0), TX(13851)}), listed({Value(2.0), TX(13852)}), listed({Value(2.0), TX(13853)}), listed({Value(1.0), TX(1030)})})}; invoke(t238525, NM(946), SITE(150572), t238526, uint32_t(2)); }); }));
return ({ Arr* t238527 = array(5); t238527->push(({ const Value t238528[] = {Value((truthy(get(self, NM(895), SITE(150575))) ? (num(add(X_98195, get(g_98193, NM(563), SITE(150573)))) - 1.5) : ({ Value t238530 = add(X_98195, get(g_98193, NM(563), SITE(150574))); (num(t238530) - num(({ const Value t238529[] = {Value(5.5), Value(7.5)}; call(G.between3_3756, undefined, t238529, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4584, undefined, t238528, uint32_t(2)); })); t238527->push(({ const Value t238531[] = {Value(0.0), Value(0.5)}; call(G.turn4_4585, undefined, t238531, uint32_t(2)); })); spread(t238527, element(made(SHAPE(2259), {listed({({ const Value t238532[] = {TX(200), Value(3.0)}; call(G.act_4586, undefined, t238532, uint32_t(2)); }), ({ const Value t238533[] = {TX(1044), Value(2.0)}; call(G.act_4586, undefined, t238533, uint32_t(2)); }), ({ const Value t238534[] = {TX(13854), Value(6.0)}; call(G.act_4586, undefined, t238534, uint32_t(2)); })}), listed({({ const Value t238535[] = {TX(13852), Value(4.0)}; call(G.act_4586, undefined, t238535, uint32_t(2)); }), ({ const Value t238536[] = {TX(837), Value(1.4)}; call(G.act_4586, undefined, t238536, uint32_t(2)); }), ({ const Value t238537[] = {TX(13854), Value(4.0)}; call(G.act_4586, undefined, t238537, uint32_t(2)); })}), listed({({ const Value t238538[] = {TX(13853), Value(3.4)}; call(G.act_4586, undefined, t238538, uint32_t(2)); }), ({ const Value t238539[] = {TX(200), Value(5.0)}; call(G.act_4586, undefined, t238539, uint32_t(2)); })}), listed({({ const Value t238540[] = {TX(200), Value(8.0)}; call(G.act_4586, undefined, t238540, uint32_t(2)); }), ({ const Value t238541[] = {TX(1030), Value(2.4)}; call(G.act_4586, undefined, t238541, uint32_t(2)); }), ({ const Value t238542[] = {TX(65), Value(1.0)}; call(G.act_4586, undefined, t238542, uint32_t(2)); })})}), n3_98214)); spread(t238527, bye_98206); spread(t238527, off3_98202); Value{t238527}; });
}
}
if (truthy(c2_98194)) {
{
Value n3_98215 = (sober_98197 ? TX(13855) : ({ const Value t238543 = self; ({ const Value t238544[] = {add(TX(8564), get(c2_98194, NM(2011), SITE(150576))), (truthy(get(c2_98194, NM(2011), SITE(150579))) ? listed({listed({Value(4.0), TX(13855)}), listed({Value(2.0), TX(837)}), listed({Value(2.0), TX(1170)}), listed({Value(2.0), TX(810)}), listed({Value(2.0), TX(2666)}), listed({Value(1.0), TX(13850)}), listed({Value(1.4), TX(13852)}), listed({Value((modern2_98201 ? 2.0 : 0.0)), TX(63)}), listed({Value(0.6), TX(965)}), listed({Value(((less(get(c2_98194, NM(1330), SITE(150577)), Value(0.35), 1) && equal(get(self, NM(56), SITE(150578)), TX(2570))) ? 2.5 : 0.0)), TX(1459)})}) : listed({listed({Value(3.0), TX(13856)}), listed({Value(3.0), TX(13855)}), listed({Value(1.0), TX(13850)}), listed({Value(2.0), TX(837)}), listed({Value(1.0), TX(965)})}))}; invoke(t238543, NM(946), SITE(150580), t238544, uint32_t(2)); }); })); Value to_98216 = ({ const Value t238545[] = {Value((nose2_98196 - (plane2_98204 ? 1.9 : 0.75)))}; call(G.walk3_4582, undefined, t238545, uint32_t(1)); });
return ({ const Value t238577 = element(made(SHAPE(2260), {({ Arr* t238546 = array(4); t238546->push(to_98216); t238546->push(({ const Value t238547[] = {TX(200), Value(2.0)}; call(G.act_4586, undefined, t238547, uint32_t(2)); })); t238546->push(({ const Value t238548[] = {TX(1044), Value(1.8)}; call(G.act_4586, undefined, t238548, uint32_t(2)); })); spread(t238546, bye_98206); Value{t238546}; }), listed({to_98216, ({ const Value t238549[] = {TX(1170), Value(1.8)}; call(G.act_4586, undefined, t238549, uint32_t(2)); }), ({ const Value t238550[] = {TX(65), Value(0.4)}; call(G.act_4586, undefined, t238550, uint32_t(2)); }), f16730(90.0), ({ const Value t238551[] = {TX(861), Value(1.4)}; call(G.act_4586, undefined, t238551, uint32_t(2)); }), f16730(180.0)}), listed({to_98216, ({ const Value t238552[] = {TX(200), Value(1.5)}; call(G.act_4586, undefined, t238552, uint32_t(2)); }), f16730(90.0), ({ const Value t238553[] = {TX(837), Value(1.4)}; call(G.act_4586, undefined, t238553, uint32_t(2)); }), f16730(180.0)}), ({ Arr* t238554 = array(4); t238554->push(to_98216); t238554->push(({ const Value t238555[] = {TX(1170), Value(2.2)}; call(G.act_4586, undefined, t238555, uint32_t(2)); })); t238554->push(({ const Value t238556[] = {TX(13846), Value(2.0)}; call(G.act_4586, undefined, t238556, uint32_t(2)); })); spread(t238554, bye_98206); Value{t238554}; }), ({ Arr* t238557 = array(5); spread(t238557, kick_98208); t238557->push(({ const Value t238558[] = {TX(200), Value(1.2)}; call(G.act_4586, undefined, t238558, uint32_t(2)); })); t238557->push(({ const Value t238559[] = {TX(810), Value(1.05)}; call(G.act_4586, undefined, t238559, uint32_t(2)); })); t238557->push((less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t238560[] = {TX(1346), Value(1.6)}; call(G.act_4586, undefined, t238560, uint32_t(2)); }) : ({ const Value t238561[] = {TX(13854), Value(1.6)}; call(G.act_4586, undefined, t238561, uint32_t(2)); }))); t238557->push(f16730(180.0)); Value{t238557}; }), ({ Arr* t238562 = array(6); t238562->push(to_98216); spread(t238562, helm_98205); t238562->push(({ const Value t238563[] = {TX(65), Value(1.4)}; call(G.act_4586, undefined, t238563, uint32_t(2)); })); t238562->push(f16730(90.0)); t238562->push(({ const Value t238564[] = {TX(1015), Value(1.8)}; call(G.act_4586, undefined, t238564, uint32_t(2)); })); t238562->push(f16730(180.0)); Value{t238562}; }), ({ Arr* t238565 = array(4); t238565->push(to_98216); t238565->push(({ const Value t238566[] = {TX(13850), Value(2.4)}; call(G.act_4586, undefined, t238566, uint32_t(2)); })); t238565->push(({ const Value t238567[] = {TX(65), Value(0.4)}; call(G.act_4586, undefined, t238567, uint32_t(2)); })); spread(t238565, bye_98206); Value{t238565}; }), listed({to_98216, ({ const Value t238568[] = {TX(13852), Value(2.6)}; call(G.act_4586, undefined, t238568, uint32_t(2)); }), ({ const Value t238569[] = {TX(837), Value(1.4)}; call(G.act_4586, undefined, t238569, uint32_t(2)); }), f16730(180.0)}), ({ Arr* t238570 = array(5); t238570->push(to_98216); t238570->push(({ const Value t238571[] = {TX(200), Value(1.4)}; call(G.act_4586, undefined, t238571, uint32_t(2)); })); t238570->push(f16730(180.0)); t238570->push(({ const Value t238572[] = {Value((-1.6))}; call(G.stroll_4583, undefined, t238572, uint32_t(1)); })); spread(t238570, f16732(6.0)); Value{t238570}; }), listed({f16730(90.0), ({ const Value t238573[] = {TX(13849), Value(2.0)}; call(G.act_4586, undefined, t238573, uint32_t(2)); }), ({ const Value t238574[] = {TX(965), Value(2.0)}; call(G.act_4586, undefined, t238574, uint32_t(2)); }), f16730(180.0)}), listed({to_98216, ({ const Value t238575[] = {TX(200), Value(1.6)}; call(G.act_4586, undefined, t238575, uint32_t(2)); }), ({ const Value t238576[] = {Value(function(w16733, "", 1, {self}, 2))}; call(G.call2_4587, undefined, t238576, uint32_t(1)); })})}), n3_98215); ({ const Value t238578[] = {off3_98202}; invoke(t238577, NM(402), SITE(150581), t238578, uint32_t(1)); }); });
}
}
if (equal(why_98190, TX(13857))) {
{
Value n3_98218 = (sober_98197 ? TX(737) : ({ const Value t238579 = self; ({ const Value t238580[] = {TX(13857), listed({listed({Value(3.0), TX(737)}), listed({Value(2.0), TX(1166)}), listed({Value(2.0), TX(810)}), listed({Value((modern2_98201 ? 1.0 : 0.0)), TX(63)})})}; invoke(t238579, NM(946), SITE(150582), t238580, uint32_t(2)); }); })); Value take3_98219 = listed({({ const Value t238581[] = {Value((num(add(X_98195, get(g_98193, NM(563), SITE(150583)))) - 0.35))}; call(G.walk3_4582, undefined, t238581, uint32_t(1)); }), f16730(0.0), ({ const Value t238582[] = {TX(1338), Value(1.3)}; call(G.act_4586, undefined, t238582, uint32_t(2)); }), ({ const Value t238583[] = {TX(737)}; call(G.has5_4589, undefined, t238583, uint32_t(1)); })});
return ({ const Value t238596 = element(made(SHAPE(2261), {({ Arr* t238584 = array(2); spread(t238584, take3_98219); t238584->push(({ const Value t238585[] = {TX(65), Value(0.5)}; call(G.act_4586, undefined, t238585, uint32_t(2)); })); Value{t238584}; }), ({ Arr* t238586 = array(5); spread(t238586, take3_98219); t238586->push(({ const Value t238587[] = {TX(737), Value(1.8)}; call(G.act_4586, undefined, t238587, uint32_t(2)); })); t238586->push(f16730(90.0)); t238586->push(({ const Value t238588[] = {TX(837), Value(1.3)}; call(G.act_4586, undefined, t238588, uint32_t(2)); })); t238586->push(f16730(180.0)); Value{t238586}; }), ({ Arr* t238589 = array(4); spread(t238589, kick_98208); t238589->push(({ const Value t238590[] = {TX(810), Value(1.05)}; call(G.act_4586, undefined, t238590, uint32_t(2)); })); t238589->push(({ const Value t238591[] = {TX(1044), Value(1.5)}; call(G.act_4586, undefined, t238591, uint32_t(2)); })); spread(t238589, take3_98219); Value{t238589}; }), ({ Arr* t238592 = array(4); spread(t238592, take3_98219); t238592->push(({ const Value t238593[] = {TX(63)}; call(G.has5_4589, undefined, t238593, uint32_t(1)); })); t238592->push(({ const Value t238594[] = {TX(63), Value(4.0)}; call(G.act_4586, undefined, t238594, uint32_t(2)); })); t238592->push(({ const Value t238595[] = {TX(737)}; call(G.has5_4589, undefined, t238595, uint32_t(1)); })); Value{t238592}; })}), n3_98218); ({ const Value t238597[] = {off3_98202}; invoke(t238596, NM(402), SITE(150584), t238597, uint32_t(1)); }); });
}
}
if (equal(why_98190, TX(1165))) {
{
bool lid6_98220 = (front6_98200 && (equal(get(self, NM(56), SITE(150585)), TX(2570)) || equal(get(self, NM(56), SITE(150586)), TX(1339)))); Value at15_98221 = ({ const Value t238598[] = {Value((front6_98200 ? (num(eng_98199) - 0.75) : (num(eng_98199) - 0.2)))}; call(G.walk3_4582, undefined, t238598, uint32_t(1)); }); Value open11_98222 = listed({at15_98221, f16730(0.0), ({ const Value t238599[] = {TX(1338), Value(0.9)}; call(G.act_4586, undefined, t238599, uint32_t(2)); }), ({ const Value t238600[] = {Value(function(w16734, "", 0, {Value(lid6_98220), self}, 2))}; call(G.call2_4587, undefined, t238600, uint32_t(1)); })}); Value n3_98223 = (sober_98197 ? TX(200) : ({ const Value t238601 = self; ({ const Value t238602[] = {TX(1165), listed({listed({Value(3.0), TX(200)}), listed({Value(2.0), TX(5027)}), listed({Value(2.0), TX(837)}), listed({Value(2.0), TX(13852)}), listed({Value(1.0), TX(13850)}), listed({Value(((lid6_98220 && less(get(self, NM(411), SITE(150587)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6929)}), listed({Value((modern2_98201 ? 1.5 : 0.0)), TX(63)})})}; invoke(t238601, NM(946), SITE(150588), t238602, uint32_t(2)); }); }));
return ({ const Value t238626 = element(made(SHAPE(2262), {({ Arr* t238603 = array(8); spread(t238603, open11_98222); t238603->push(({ const Value t238604[] = {TX(200), Value(1.6)}; call(G.act_4586, undefined, t238604, uint32_t(2)); })); t238603->push(({ const Value t238605[] = {Value(function(w16735, "", 0, {self}, 2))}; call(G.call2_4587, undefined, t238605, uint32_t(1)); })); t238603->push(({ const Value t238606[] = {TX(200), Value(0.25)}; call(G.act_4586, undefined, t238606, uint32_t(2)); })); t238603->push(({ const Value t238607[] = {Value(function(w16736, "", 0, {self}, 2))}; call(G.call2_4587, undefined, t238607, uint32_t(1)); })); t238603->push(({ const Value t238608[] = {TX(13852), Value(1.5)}; call(G.act_4586, undefined, t238608, uint32_t(2)); })); t238603->push(({ const Value t238609[] = {TX(1346), Value(1.3)}; call(G.act_4586, undefined, t238609, uint32_t(2)); })); spread(t238603, bye_98206); Value{t238603}; }), ({ Arr* t238610 = array(4); spread(t238610, open11_98222); t238610->push(({ const Value t238611[] = {TX(200), Value(2.2)}; call(G.act_4586, undefined, t238611, uint32_t(2)); })); t238610->push(({ const Value t238612[] = {TX(1044), Value(1.8)}; call(G.act_4586, undefined, t238612, uint32_t(2)); })); spread(t238610, bye_98206); Value{t238610}; }), ({ Arr* t238613 = array(4); spread(t238613, open11_98222); t238613->push(({ const Value t238614[] = {TX(5027), Value(2.4)}; call(G.act_4586, undefined, t238614, uint32_t(2)); })); t238613->push(({ const Value t238615[] = {TX(200), Value(1.4)}; call(G.act_4586, undefined, t238615, uint32_t(2)); })); t238613->push(f16730(180.0)); Value{t238613}; }), ({ Arr* t238616 = array(5); spread(t238616, open11_98222); t238616->push(({ const Value t238617[] = {TX(200), Value(1.4)}; call(G.act_4586, undefined, t238617, uint32_t(2)); })); t238616->push(f16730(90.0)); t238616->push(({ const Value t238618[] = {TX(837), Value(1.4)}; call(G.act_4586, undefined, t238618, uint32_t(2)); })); t238616->push(f16730(180.0)); Value{t238616}; }), ({ Arr* t238619 = array(4); t238619->push(at15_98221); t238619->push(f16730(0.0)); t238619->push(({ const Value t238620[] = {TX(13852), Value(2.4)}; call(G.act_4586, undefined, t238620, uint32_t(2)); })); spread(t238619, bye_98206); Value{t238619}; }), listed({at15_98221, f16730(0.0), ({ const Value t238621[] = {TX(200), Value(1.5)}; call(G.act_4586, undefined, t238621, uint32_t(2)); }), ({ const Value t238622[] = {TX(13850), Value(2.4)}; call(G.act_4586, undefined, t238622, uint32_t(2)); }), f16730(180.0)}), ({ Arr* t238623 = array(5); spread(t238623, open11_98222); t238623->push(({ const Value t238624[] = {TX(5027), Value(1.4)}; call(G.act_4586, undefined, t238624, uint32_t(2)); })); t238623->push(f16730(180.0)); t238623->push(({ const Value t238625[] = {Value((-1.5))}; call(G.stroll_4583, undefined, t238625, uint32_t(1)); })); spread(t238623, f16732(6.0)); Value{t238623}; })}), n3_98223); ({ const Value t238627[] = {off3_98202}; invoke(t238626, NM(402), SITE(150589), t238627, uint32_t(1)); }); });
}
}
if (equal(why_98190, TX(55))) {
{
Value m3_98224 = ({ const Value t238628[] = {Value((num(add(X_98195, Value((num(get(self, NM(1147), SITE(150590))) * 0.45)))) - 0.4))}; call(G.walk3_4582, undefined, t238628, uint32_t(1)); }); Value n3_98225 = (sober_98197 ? TX(1170) : ({ const Value t238629 = self; ({ const Value t238630[] = {TX(55), listed({listed({Value((truthy(({ const Value t238631 = get(self, NM(107), SITE(150591)); !truthy(t238631) ? t238631 : Value(equal(get(get(self, NM(107), SITE(150592)), NM(1047), SITE(150593)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2676)}), listed({Value(3.0), TX(1170)}), listed({Value(2.0), TX(810)}), listed({Value(2.0), TX(837)}), listed({Value(1.0), TX(13854)})})}; invoke(t238629, NM(946), SITE(150594), t238630, uint32_t(2)); }); }));
return ({ const Value t238646 = element(made(SHAPE(2263), {listed({({ const Value t238632[] = {TX(200), Value(0.8)}; call(G.act_4586, undefined, t238632, uint32_t(2)); }), ({ const Value t238633[] = {Value(function(w16737, "", 1, {self}, 2))}; call(G.call2_4587, undefined, t238633, uint32_t(1)); })}), ({ Arr* t238634 = array(6); t238634->push(m3_98224); t238634->push(f16730(0.0)); t238634->push(({ const Value t238635[] = {TX(1170), Value(2.6)}; call(G.act_4586, undefined, t238635, uint32_t(2)); })); t238634->push(({ const Value t238636[] = {TX(65), Value(0.4)}; call(G.act_4586, undefined, t238636, uint32_t(2)); })); t238634->push(({ const Value t238637[] = {TX(1044), Value(1.5)}; call(G.act_4586, undefined, t238637, uint32_t(2)); })); spread(t238634, bye_98206); Value{t238634}; }), ({ Arr* t238638 = array(4); spread(t238638, kick_98208); t238638->push(({ const Value t238639[] = {TX(810), Value(1.05)}; call(G.act_4586, undefined, t238639, uint32_t(2)); })); t238638->push(({ const Value t238640[] = {TX(1346), Value(1.3)}; call(G.act_4586, undefined, t238640, uint32_t(2)); })); t238638->push(f16730(180.0)); Value{t238638}; }), listed({m3_98224, f16730(0.0), ({ const Value t238641[] = {TX(1170), Value(1.6)}; call(G.act_4586, undefined, t238641, uint32_t(2)); }), f16730(90.0), ({ const Value t238642[] = {TX(837), Value(1.4)}; call(G.act_4586, undefined, t238642, uint32_t(2)); }), f16730(180.0)}), listed({({ const Value t238643[] = {Value((num(add(X_98195, get(g_98193, NM(563), SITE(150595)))) - 0.6))}; call(G.walk3_4582, undefined, t238643, uint32_t(1)); }), f16730(0.0), ({ const Value t238644[] = {TX(13854), Value(3.0)}; call(G.act_4586, undefined, t238644, uint32_t(2)); }), ({ const Value t238645[] = {TX(200), Value(1.5)}; call(G.act_4586, undefined, t238645, uint32_t(2)); }), f16730(180.0)})}), n3_98225); ({ const Value t238647[] = {off3_98202}; invoke(t238646, NM(402), SITE(150596), t238647, uint32_t(1)); }); });
}
}
if (equal(why_98190, TX(6832))) {
{
Value b_98227 = ({ const Value t238648 = get(self, NM(2134), SITE(150597)); !truthy(t238648) ? t238648 : get(get(self, NM(2134), SITE(150598)), NM(53), SITE(150599)); }); Value wx_98228 = listed({({ const Value t238649[] = {Value((num(add(X_98195, Value((truthy(b_98227) ? ({ Value t238650 = get(g_98193, NM(376), SITE(150600)); (num(t238650) - num(get(g_98193, NM(3224), SITE(150601)))); }) : ({ Value t238651 = get(g_98193, NM(582), SITE(150602)); (num(t238651) - num(get(g_98193, NM(152), SITE(150603)))); }))))) - 0.42))}; call(G.walk3_4582, undefined, t238649, uint32_t(1)); }), f16730(0.0)}); Value n3_98229 = (sober_98197 ? TX(200) : ({ const Value t238652 = self; ({ const Value t238653[] = {TX(6832), listed({listed({Value(3.0), TX(200)}), listed({Value(2.0), TX(810)}), listed({Value(2.0), TX(1170)}), listed({Value(1.0), TX(837)})})}; invoke(t238652, NM(946), SITE(150604), t238653, uint32_t(2)); }); }));
return ({ const Value t238667 = element(made(SHAPE(2264), {({ Arr* t238654 = array(4); spread(t238654, wx_98228); t238654->push(({ const Value t238655[] = {TX(200), Value(2.0)}; call(G.act_4586, undefined, t238655, uint32_t(2)); })); t238654->push(({ const Value t238656[] = {TX(1044), Value(1.5)}; call(G.act_4586, undefined, t238656, uint32_t(2)); })); spread(t238654, bye_98206); Value{t238654}; }), ({ Arr* t238657 = array(4); spread(t238657, wx_98228); t238657->push(({ const Value t238658[] = {TX(810), Value(1.05)}; call(G.act_4586, undefined, t238658, uint32_t(2)); })); t238657->push(({ const Value t238659[] = {TX(200), Value(1.6)}; call(G.act_4586, undefined, t238659, uint32_t(2)); })); t238657->push(f16730(180.0)); Value{t238657}; }), ({ Arr* t238660 = array(4); spread(t238660, wx_98228); t238660->push(({ const Value t238661[] = {TX(1170), Value(2.4)}; call(G.act_4586, undefined, t238661, uint32_t(2)); })); t238660->push(({ const Value t238662[] = {TX(13846), Value(1.6)}; call(G.act_4586, undefined, t238662, uint32_t(2)); })); t238660->push(f16730(180.0)); Value{t238660}; }), ({ Arr* t238663 = array(6); spread(t238663, wx_98228); t238663->push(({ const Value t238664[] = {TX(200), Value(1.0)}; call(G.act_4586, undefined, t238664, uint32_t(2)); })); t238663->push(f16730(90.0)); t238663->push(({ const Value t238665[] = {TX(837), Value(1.4)}; call(G.act_4586, undefined, t238665, uint32_t(2)); })); t238663->push(({ const Value t238666[] = {TX(1015), Value(1.6)}; call(G.act_4586, undefined, t238666, uint32_t(2)); })); t238663->push(f16730(180.0)); Value{t238663}; })}), n3_98229); ({ const Value t238668[] = {off3_98202}; invoke(t238667, NM(402), SITE(150605), t238668, uint32_t(1)); }); });
}
}
if (equal(why_98190, TX(5035))) {
return ({ Arr* t238669 = array(7); t238669->push(({ const Value t238670[] = {Value((num(get(self, NM(75), SITE(150606))) - 0.55))}; call(G.walk3_4582, undefined, t238670, uint32_t(1)); })); t238669->push(({ const Value t238671[] = {TX(200), Value(1.4)}; call(G.act_4586, undefined, t238671, uint32_t(2)); })); t238669->push(f16730(90.0)); t238669->push(({ const Value t238672[] = {TX(1487), Value(2.6)}; call(G.act_4586, undefined, t238672, uint32_t(2)); })); t238669->push(({ const Value t238673[] = {TX(1015), Value(2.0)}; call(G.act_4586, undefined, t238673, uint32_t(2)); })); t238669->push(f16730(180.0)); spread(t238669, off3_98202); Value{t238669}; });
}
return ({ Arr* t238674 = array(2); spread(t238674, bye_98206); spread(t238674, off3_98202); Value{t238674}; });
}
// function 144847
Value w16788(const Call& c) { (void)c;   const Value x_98723 = c.fn->held_()[0]; const Value P15_98731 = c.fn->held_()[1]; const Value k_98726 = c.fn->held_()[2]; const Value hx7_98736 = c.fn->held_()[3]; const double C1_98734 = num(c.fn->held_()[4]); const double S110_98735 = num(c.fn->held_()[5]); const double hy2_98737 = num(c.fn->held_()[6]);  Value p_98752 = c[0]; 
return ({ const Value t240341 = x_98723; ({ Arr* t240342 = array(1); spread(t240342, f16785(p_98752, 0.012, P15_98731, k_98726, hx7_98736, C1_98734, S110_98735, hy2_98737)); const Value t240342r = invoke(t240341, NM(180), SITE(152166), t240342->a, uint32_t(t240342->n)); keep(t240342); t240342r; }); });
}
// P15 145681
Value f16848(double u_99232, double v_99233, double w_99234, Value E12_99235, Value E2_99236, Value E32_99237, double dx_99207, double dy_99208, double dz_99209) { 
return listed({Value(({ double t241610 = ({ double t241609 = (dx_99207 + (num(element(E12_99235, 0.0)) * u_99232)); (t241609 + (num(element(E2_99236, 0.0)) * v_99233)); }); (t241610 + (num(element(E32_99237, 0.0)) * w_99234)); })), Value(({ double t241612 = ({ double t241611 = (dy_99208 + (num(element(E12_99235, 1.0)) * u_99232)); (t241611 + (num(element(E2_99236, 1.0)) * v_99233)); }); (t241612 + (num(element(E32_99237, 1.0)) * w_99234)); })), Value(({ double t241614 = ({ double t241613 = (dz_99209 + (num(element(E12_99235, 2.0)) * u_99232)); (t241613 + (num(element(E2_99236, 2.0)) * v_99233)); }); (t241614 + (num(element(E32_99237, 2.0)) * w_99234)); }))});
}
// add 147614
Value w17058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100053 = c[0]; Value v_100054 = c[1]; Value most_100055 = c[2]; 
while ((less(lengthOf(get(self, NM(198), SITE(155765)), SITE(155766)), most_100055, 0) && less(t_100053, Value(({ Value t244094 = lengthOf(get(self, NM(198), SITE(155767)), SITE(155768)); (num(t244094) / num(get(self, NM(1530), SITE(155769)))); })), 3))) {
{
double w_100056 = ({ Value t244095 = lengthOf(get(self, NM(198), SITE(155770)), SITE(155771)); (num(t244095) / num(get(self, NM(1530), SITE(155772)))); }); double f3_100057 = (((equal(get(self, NM(147), SITE(155775)), null) || less(t_100053, get(self, NM(147), SITE(155776)), 2)) || less(get(self, NM(147), SITE(155777)), Value(w_100056), 1)) ? 1.0 : ({ double t244096 = (w_100056 - num(get(self, NM(147), SITE(155773)))); (t244096 / (num(t_100053) - num(get(self, NM(147), SITE(155774))))); }));
(void)({ const Value t244097 = get(self, NM(198), SITE(155778)); ({ const Value t244098[] = {Value(num(({ const Value t244100 = (equal(get(self, NM(147), SITE(155781)), null) ? v_100054 : ({ Value t244099 = get(self, NM(182), SITE(155779)); add(t244099, Value(((num(v_100054) - num(get(self, NM(182), SITE(155780)))) * f3_100057))); })); ({ const Value t244101[] = {get(self, NM(2596), SITE(155782))}; invoke(t244100, NM(189), SITE(155783), t244101, uint32_t(1)); }); })))}; invoke(t244097, NM(2), SITE(155784), t244098, uint32_t(1)); }); });
}
}
(void)({ const Value t244102 = t_100053; set(self, NM(147), t244102, SITE(155785)); t244102; });
(void)({ const Value t244103 = v_100054; set(self, NM(182), t244103, SITE(155786)); t244103; });
return undefined;
}
// function 148218
Value w17099(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_100157 = c.fn->held_()[0];   
if (truthy(({ const Value t244807 = n3_100157; const double t244809 = num(get(t244807, NM(2133), SITE(156437))); const double t244810 = (t244809 + 1.0); set(t244807, NM(2133), Value(t244810), SITE(156438)); t244809; }))) {
return undefined;
}
(void)({ const Value t244811 = self; ({ const Value t244812[] = {Value(0.3)}; invoke(t244811, NM(3418), SITE(156439), t244812, uint32_t(1)); }); });
(void)({ const Value t244813 = self; ({ const Value t244814[] = {Value(0.35), Value(1.0), TX(14110), made(SHAPE(2323), {add(Value(0.5), ({ const Value t244815 = self; invoke(t244815, NM(1295), SITE(156440), nullptr, uint32_t(0)); }))})}; invoke(t244813, NM(3672), SITE(156441), t244814, uint32_t(4)); }); });
(void)({ const Value t244816 = self; ({ const Value t244817[] = {Value(0.75), Value(1.0), listed({TX(836), TX(1274), TX(14095), TX(836)}), made(SHAPE(2321), {Value(0.35)})}; invoke(t244816, NM(3672), SITE(156442), t244817, uint32_t(4)); }); });
return undefined;
}
// function 148498
Value w17143(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_100304 = num(c.fn->held_()[0]); const Value g_100302 = c.fn->held_()[1]; const Value S37_100303 = c.fn->held_()[2];  Value c3_100307 = c[0]; 
return Value((((less(get(c3_100307, NM(1071), SITE(156897)), Value(top3_100304), 2) && (!truthy(element(element(G.KIND12_4698, g_100302), 3.0)) || (({ Value t245289 = get(c3_100307, NM(192), SITE(156898)); less(t245289, add(S37_100303, Value(1.0)), 2); }) && ({ Value t245290 = get(c3_100307, NM(192), SITE(156899)); less(t245290, Value((num(S37_100303) - 1.0)), 3); })))) && ({ double t245294 = ({ Value t245293 = get(self, NM(351), SITE(156900)); (num(t245293) - num(({ const Value t245292 = ({ Value t245291 = get(self, NM(2940), SITE(156901)); element(t245291, get(c3_100307, NM(49), SITE(156902))); }); !t245292.none() ? t245292 : Value((-99.0)); }))); }); (t245294 > G.AGAIN_4705); })) && !truthy(({ const Value t245296 = ({ const Value t245295 = element(get(self, NM(579), SITE(156903)), g_100302); truthy(t245295) ? t245295 : Value(array()); }); ({ const Value t245297[] = {get(c3_100307, NM(49), SITE(156904))}; invoke(t245296, NM(292), SITE(156905), t245297, uint32_t(1)); }); }))));
}
// function 149467
Value w17575(const Call& c) { (void)c;   const Value r_100896 = c.fn->held_()[0];  Value k2_100911 = c[0]; 
return Value((!truthy(get(r_100896, NM(936), SITE(159087))) || ({ Value t248752 = ({ const Value t248750 = k2_100911; ({ const Value t248751[] = {regex(TX(14175), ""), TX(2)}; invoke(t248750, NM(1561), SITE(159088), t248751, uint32_t(2)); }); }); equal(t248752, get(r_100896, NM(936), SITE(159089))); })));
}
// function 149636
Value w17601(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_101014 = c[0]; 
return Value((equal(get(i_101014, NM(110), SITE(159317)), TX(2432)) && (({ double t249003 = ({ Value t249002 = get(i_101014, NM(77), SITE(159318)); (num(t249002) - num(get(self, NM(1806), SITE(159319)))); }); Jhypot(t249003, num(get(i_101014, NM(133), SITE(159320)))); }) < 1500.0)));
}
// cue 149913
Value w17630(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_101116 = c[0]; Value dB_101117 = c[1]; Value radio3_101118 = c[2]; 
return ({ const Value t249395 = self; ({ const Value t249396[] = {k_101116, Value(0.0), dB_101117, made(SHAPE(2374), {radio3_101118, Value(1.0)})}; invoke(t249395, NM(3698), SITE(159711), t249396, uint32_t(4)); }); });
}
// function 150638
Value w17705(const Call& c) { (void)c;   const Value s2_101390 = c.fn->held_()[0]; const Value f3_101391 = c.fn->held_()[1]; const Value g_101392 = c.fn->held_()[2]; Box* extra2_101395 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t250580(({ Arr* t250581 = array(4); t250581->push(s2_101390); t250581->push(f3_101391); t250581->push(g_101392); spread(t250581, extra2_101395->v); Value{t250581}; })); t250580.next();) { Value q2_101406 = t250580.now();
{ try {
(void)({ Value t250584; t250584 = ({ const Value t250585 = q2_101406; if (t250585.none()) goto L250583; invoke(t250585, NM(3638), SITE(160888), nullptr, uint32_t(0)); }); L250583: t250584; });
}
 catch (Thrown& t250582) { (void)t250582; 
} }
}
return undefined;
}
// play 151098
static Sleeper g17752(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_101625 = c[0]; 
(void)({ const Value t251212 = self; invoke(t251212, NM(971), SITE(161457), nullptr, uint32_t(0)); });
Value c2_101626 = get(get(self, NM(197), SITE(161458)), NM(2055), SITE(161459)); Value n3_101627 = ({ const Value t251213 = made(SHAPE(2407), {q2_101625, c2_101626}); set(self, NM(966), t251213, SITE(161460)); t251213; });
if (!equal(get(self, NM(2055), SITE(161461)), c2_101626)) {
(void)({ const Value t251214 = self; ({ const Value t251215[] = {c2_101626}; invoke(t251214, NM(467), SITE(161462), t251215, uint32_t(1)); }); });
}
{ bool t251218 = false; Value t251217; try {
Value r_101628 = (co_await Wait{({ const Value t251219[] = {({ const Value t251220[] = {add(TX(14225), get(q2_101625, NM(3830), SITE(161464))), TX(13508)}; construct(global(NM(3329), SITE(161465)), t251220, uint32_t(2)); })}; call(global(NM(1234), SITE(161463)), undefined, t251219, uint32_t(1)); })}); Value b_101629 = (co_await Wait{({ const Value t251221 = r_101628; invoke(t251221, NM(3706), SITE(161466), nullptr, uint32_t(0)); })}); Value buf2_101630 = (co_await Wait{({ const Value t251222[] = {Value(function(w17753, "", 2, {c2_101626, b_101629}, 2))}; construct(global(NM(3011), SITE(161467)), t251222, uint32_t(1)); })});
if (truthy(get(n3_101627, NM(2195), SITE(161468)))) {
co_return undefined;
}
Value a2_101631 = ({ const Value t251223 = self; invoke(t251223, NM(510), SITE(161469), nullptr, uint32_t(0)); });
if ((!equal(get(a2_101631, NM(581), SITE(161470)), q2_101625) || ({ Value t251224 = get(a2_101631, NM(53), SITE(161471)); less(t251224, Value((num(get(buf2_101630, NM(3728), SITE(161472))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_101632 = equal(get(q2_101625, NM(22), SITE(161473)), TX(553)); double from3_101633 = ((line8_101632 && ({ Value t251225 = get(a2_101631, NM(53), SITE(161475)); less(t251225, Value(G.LATE4_4766), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_101631, NM(53), SITE(161474)))));
Value s2_101634 = ({ const Value t251226 = c2_101626; invoke(t251226, NM(3724), SITE(161476), nullptr, uint32_t(0)); }); Value g_101635 = ({ const Value t251227 = c2_101626; invoke(t251227, NM(3719), SITE(161477), nullptr, uint32_t(0)); }); Value t_101636 = ({ Value t251228 = add(get(c2_101626, NM(3701), SITE(161478)), Value(0.03)); add(t251228, Value(Jmax(0.0, (-num(get(a2_101631, NM(53), SITE(161479))))))); });
(void)({ const Value t251229 = buf2_101630; set(s2_101634, NM(1685), t251229, SITE(161480)); t251229; });
(void)({ const Value t251230 = get(g_101635, NM(657), SITE(161481)); ({ const Value t251231[] = {Value(0.0), t_101636}; invoke(t251230, NM(3726), SITE(161482), t251231, uint32_t(2)); }); });
(void)({ const Value t251232 = get(g_101635, NM(657), SITE(161483)); ({ const Value t251233[] = {({ const Value t251234[] = {get(q2_101625, NM(931), SITE(161484))}; call(G.db3_4767, undefined, t251234, uint32_t(1)); }), add(t_101636, Value((truthy(from3_101633) ? 0.4 : 0.02)))}; invoke(t251232, NM(3727), SITE(161485), t251233, uint32_t(2)); }); });
(void)({ const Value t251235 = s2_101634; ({ const Value t251236[] = {g_101635}; invoke(t251235, NM(3711), SITE(161486), t251236, uint32_t(1)); }); });
(void)({ const Value t251237 = g_101635; ({ const Value t251238[] = {get(self, NM(447), SITE(161487))}; invoke(t251237, NM(3711), SITE(161488), t251238, uint32_t(1)); }); });
(void)({ const Value t251239 = s2_101634; ({ const Value t251240[] = {t_101636, Value(from3_101633)}; invoke(t251239, NM(959), SITE(161489), t251240, uint32_t(2)); }); });
(void)({ const Value t251241 = s2_101634; set(n3_101627, NM(871), t251241, SITE(161490)); t251241; });
}
 catch (Thrown& t251216) { t251218 = true; t251217 = t251216.v; } if (t251218) { 
if (equal(get(self, NM(966), SITE(161491)), n3_101627)) {
(void)({ const Value t251242 = null; set(self, NM(966), t251242, SITE(161492)); t251242; });
}
(void)({ const Value t251244 = add(({ const Value t251243 = self; invoke(t251243, NM(2062), SITE(161493), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1583), t251244, SITE(161494)); t251244; });
} }
co_return undefined;
}
Value w17752(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17752(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 151375
Value w17797(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_101779 = c.fn->held_()[0];   
return ({ const Value t251692 = self; ({ Arr* t251693 = array(2); t251693->push(element(L3_101779, 1.0)); spread(t251693, element(L3_101779, 2.0)); const Value t251693r = invoke(t251692, NM(994), SITE(161844), t251693->a, uint32_t(t251693->n)); keep(t251693); t251693r; }); });
}
// function 151513
Value w17845(const Call& c) { (void)c;     Value c2_101897 = c[0]; 
return (equal(Value(kindOf(c2_101897)), TX(1805)) ? c2_101897 : get(c2_101897, NM(49), SITE(162063)));
}
// function 151917
Value w17898(const Call& c) { (void)c;   const Value l_102064 = c.fn->held_()[0];  Value n3_102070 = c[0]; 
return ({ const Value t252505 = l_102064; ({ const Value t252506[] = {Value(function(w17899, "", 3, {n3_102070}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t252505, NM(459), SITE(162615), t252506, uint32_t(2)); }); });
}
// function 153189
Value w18000(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_102646 = c.fn->held_()[0]; const Value I2_102698 = c.fn->held_()[1]; const double w_102697 = num(c.fn->held_()[2]); const Value now4_102663 = c.fn->held_()[3]; const double W1_102699 = num(c.fn->held_()[4]); const double H1_102700 = num(c.fn->held_()[5]);  Value px3_102704 = c[0]; Value py2_102705 = c[1]; Value k__102706 = c[2]; Value die2_102707 = c[3]; 
return ({ const Value t254499 = c2_102646; ({ const Value t254500[] = {I2_102698, Value((num(k__102706) * w_102697)), Value(((f4084(now4_102663, die2_102707, ({ const Value t254501 = get(self, NM(1133), SITE(164195)); truthy(t254501) ? t254501 : Value(0.0); })) * 2.0) * w_102697)), Value(w_102697), Value((2.0 * w_102697)), Value((num(px3_102704) - (W1_102699 / 2.0))), Value((num(py2_102705) - H1_102700)), Value(W1_102699), Value(H1_102700)}; invoke(t254499, NM(46), SITE(164196), t254500, uint32_t(9)); }); });
}
// function 153286
Value w18008(const Call& c) { (void)c;     Value a2_102758 = c[0]; Value b_102759 = c[1]; 
return Value(({ const double t254546 = ({ Value t254544 = get(b_102759, NM(232), SITE(164235)); (num(t254544) - num(get(a2_102758, NM(232), SITE(164236)))); }); truthy(t254546) ? t254546 : ({ Value t254545 = get(a2_102758, NM(135), SITE(164237)); (num(t254545) - num(get(b_102759, NM(135), SITE(164238)))); }); }));
}
// function 153491
Value w18042(const Call& c) { (void)c;     Value v_102980 = c[0]; 
return Value((num(v_102980) * 40.0));
}
// waits 154570
Value w18137(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3596), SITE(165984)))) {
return made(SHAPE(2278), {get(self, NM(3596), SITE(165985))});
}
return ((!truthy(get(self, NM(1750), SITE(165990))) || !truthy(get(self, NM(144), SITE(165991)))) ? null : (truthy(get(self, NM(1500), SITE(165989))) ? ({ const Value t256301 = get(self, NM(1500), SITE(165986)); invoke(t256301, NM(1612), SITE(165987), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(951), SITE(165988))) ? null : made(SHAPE(2181), {G.START_212}))));
}
// function 155721
Value w18264(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258085 = self; ({ const Value t258086[] = {Value(1.0)}; invoke(t258085, NM(380), SITE(167949), t258086, uint32_t(1)); }); });
}
// function 155757
Value w18271(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t258128 = false; set(self, NM(3691), Value(t258128), SITE(168010)); t258128; });
return undefined;
}
// function 156281
Value w18321(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_104231 = c[0]; 
return ({ const Value t258699 = self; ({ const Value t258700[] = {c2_104231}; invoke(t258699, NM(64), SITE(168531), t258700, uint32_t(1)); }); });
}
// letGo 156410
Value w18339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t258859(listed({TX(4858), TX(4933), TX(4664), TX(2774)})); t258859.next();) { Value n3_104277 = t258859.now();
if (truthy(element(get(self, NM(182), SITE(168684)), n3_104277))) {
{
(void)({ const double t258860 = 0.0; put(get(self, NM(182), SITE(168685)), n3_104277, Value(t258860)); t258860; });
(void)({ const Value t258861 = get(self, NM(197), SITE(168686)); ({ const Value t258862[] = {n3_104277, Value(0.0)}; invoke(t258861, NM(574), SITE(168687), t258862, uint32_t(2)); }); });
}
}
}
for (Keys t258863(get(self, NM(1226), SITE(168688))); t258863.next();) { Value a2_104278 = t258863.now();
if (truthy(element(get(self, NM(1226), SITE(168689)), a2_104278))) {
(void)({ Value t258865; t258865 = ({ const Value t258866 = element(get(get(self, NM(197), SITE(168690)), NM(2040), SITE(168691)), a2_104278); if (t258866.none()) goto L258864; const Value t258867 = get(t258866, NM(665), SITE(168692)); if (t258867.none()) goto L258864; call(t258867, t258866, nullptr, uint32_t(0)); }); L258864: t258865; });
}
}
(void)({ const Value t258868 = Value(object()); set(self, NM(1226), t258868, SITE(168693)); t258868; });
return undefined;
}
// ask 157257
Value w18382(const Call& c) { (void)c;     Value x_104367 = c[0]; 
return listed({TX(14603), listed({listed({TX(3980), TX(14604), TX(14605), (less(get(get(x_104367, NM(77), SITE(168902)), NM(1950), SITE(168903)), Value(2.0), 0) ? TX(3245) : TX(2))}), listed({TX(4781), TX(14606), TX(14607)})})});
}
// ask 157324
Value w18402(const Call& c) { (void)c;      
return listed({TX(14687), listed({listed({TX(3274), TX(14688), TX(14689)}), listed({TX(2828), TX(14690), TX(14691)})})});
}
// act 157354
Value w18412(const Call& c) { (void)c;     Value x_104394 = c[0]; Value k_104395 = c[1]; 
(void)({ Value t259115 = get(x_104394, NM(196), SITE(168917)); ({ const double t259114 = (equal(k_104395, TX(14715)) ? 1.0 : 0.0); set(t259115, NM(74), Value(t259114), SITE(168918)); t259114; }); });
return undefined;
}
// act 157402
Value w18428(const Call& c) { (void)c;     Value x_104409 = c[0]; Value k_104410 = c[1]; 
(void)({ const double t259119 = 1.0; set(get(x_104409, NM(196), SITE(168931)), NM(2056), Value(t259119), SITE(168932)); t259119; });
if (equal(k_104410, TX(8063))) {
(void)({ const double t259120 = 1.0; set(get(x_104409, NM(196), SITE(168933)), NM(568), Value(t259120), SITE(168934)); t259120; });
}
return undefined;
}
// only 157870
Value w18561(const Call& c) { (void)c;     Value x_104535 = c[0]; 
return Value(!truthy(({ const Value t259219 = listed({TX(3009), TX(3008), TX(2441)}); ({ const Value t259220[] = {get(get(x_104535, NM(196), SITE(169086)), NM(463), SITE(169087))}; invoke(t259219, NM(292), SITE(169088), t259220, uint32_t(1)); }); })));
}
// sum3 158329
Value w18655(const Call& c) { (void)c;     Value a2_104633 = c[0]; 
return ({ const Value t259305 = a2_104633; ({ const Value t259306[] = {Value(function(w18656, "", 2, {}, 2)), Value(0.0)}; invoke(t259305, NM(459), SITE(169269), t259306, uint32_t(2)); }); });
}
// title 159274
Value w18856(const Call& c) { (void)c;      
return TX(15600);
}
// ok 159278
Value w18868(const Call& c) { (void)c;      
return Value(true);
}
// function 159823
Value w18973(const Call& c) { (void)c;   const Value keep4_105197 = c.fn->held_()[0];  Value c2_105201 = c[0]; 
return ({ const Value t260687 = get(c2_105201, NM(2150), SITE(170230)); truthy(t260687) ? t260687 : Value((equal(c2_105201, keep4_105197) && (f5285(keep4_105197) < 1500.0))); });
}
// wet 160117
Value w18999(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105271 = c[0]; 
Value e_105272 = get(s2_105271, NM(2098), SITE(170551));
(void)({ const Value t261075[] = {({ const bool t261083 = ((equal(({ Value t261077; t261077 = ({ const Value t261078 = e_105272; if (t261078.none()) goto L261076; get(t261078, NM(56), SITE(170552)); }); L261076: t261077; }), TX(3273)) && equal(get(e_105272, NM(1807), SITE(170553)), TX(3360))) && equal(({ Value t261080; t261080 = ({ const Value t261081 = get(e_105272, NM(336), SITE(170554)); if (t261081.none()) goto L261079; get(t261081, NM(128), SITE(170555)); }); L261079: t261080; }), TX(3274))); !t261083 ? Value(t261083) : ({ const Value t261082[] = {s2_105271, e_105272}; call(G.roadRubber_5151, undefined, t261082, uint32_t(2)); }); }), TX(15827)}; call(G.need2_5128, undefined, t261075, uint32_t(2)); });
(void)({ const bool t261084 = true; set(e_105272, NM(508), Value(t261084), SITE(170556)); t261084; });
if (!looseEqual(get(get(e_105272, NM(2046), SITE(170557)), NM(2115), SITE(170558)), null)) {
(void)({ Value t261089 = get(e_105272, NM(2046), SITE(170564)); ({ const Value t261088 = ({ const Value t261085[] = {Value(({ Value t261087 = get(get(e_105272, NM(2046), SITE(170559)), NM(2115), SITE(170560)); (num(t261087) * num(({ const Value t261086[] = {get(get(e_105272, NM(2046), SITE(170561)), NM(135), SITE(170562)), get(e_105272, NM(1360), SITE(170563)), TX(14307)}; call(G.over20_5041, undefined, t261086, uint32_t(3)); }))); }))}; call(G.r3_4939, undefined, t261085, uint32_t(1)); }); set(t261089, NM(2115), t261088, SITE(170565)); t261088; }); });
}
(void)({ const Value t261090 = G.A2_5132; ({ const Value t261091[] = {s2_105271}; invoke(t261090, NM(1518), SITE(170566), t261091, uint32_t(1)); }); });
return undefined;
}
// function 161272
Value w19081(const Call& c) { (void)c;     Value c2_105443 = c[0]; 
return get(c2_105443, NM(49), SITE(170900));
}
// briefing 161322
Value w19083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105446 = c[0]; Value r_105447 = c[1]; 
return (equal(get(r_105447, NM(1047), SITE(170915)), TX(3382)) ? TX(15902) : (equal(get(r_105447, NM(56), SITE(170914)), TX(3270)) ? glue({TX(15896), ({ const Value t261448[] = {get(get(s2_105446, NM(2098), SITE(170901)), NM(786), SITE(170902)), Value(3.0)}; call(G.sec5_4943, undefined, t261448, uint32_t(2)); }), TX(2846)}) : (equal(get(r_105447, NM(56), SITE(170913)), TX(3216)) ? TX(15903) : (truthy(get(r_105447, NM(882), SITE(170912))) ? TX(15904) : (truthy(get(r_105447, NM(2116), SITE(170911))) ? glue({TX(15905), ({ const Value t261449[] = {get(r_105447, NM(2117), SITE(170903))}; call(G.sec5_4943, undefined, t261449, uint32_t(1)); }), TX(2846)}) : (equal(get(r_105447, NM(56), SITE(170910)), TX(3273)) ? (truthy(get(get(get(s2_105446, NM(2098), SITE(170907)), NM(251), SITE(170908)), NM(835), SITE(170909))) ? TX(15906) : glue({({ const Value t261450[] = {get(get(get(s2_105446, NM(2098), SITE(170904)), NM(251), SITE(170905)), NM(2130), SITE(170906))}; call(G.money_4941, undefined, t261450, uint32_t(1)); }), TX(15907)})) : TX(15904)))))));
}
// function 161364
Value w19109(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105494 = c[0]; 
return ({ const Value t261636[] = {glue({TX(15942), ({ const Value t261637[] = {get(c2_105494, NM(135), SITE(171132))}; call(G.the_4962, undefined, t261637, uint32_t(1)); })}), listed({TX(1165), Value(toStr(get(c2_105494, NM(49), SITE(171133))))}), made(SHAPE(751), {TX(15943)})}; call(G.go_5199, undefined, t261636, uint32_t(3)); });
}
// feel 161749
Value w19273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105828 = c[0]; Value t_105829 = c[1]; 
Value n3_105830 = get(r_105828, NM(3993), SITE(172656)); double q2_105831 = 0.25; bool on13_105832 = less(get(t_105829, NM(2378), SITE(172657)), Value(0.0), 1); Value hit2_105835 = Value(function(w19276, "hit2", 1, {r_105828, self}, 2));
if (!on13_105832) {
(void)({ const bool t263107 = less(get(t_105829, NM(2379), SITE(172658)), Value(50.0), 0); set(n3_105830, NM(468), Value(t263107), SITE(172659)); t263107; });
} else {
if (truthy(get(n3_105830, NM(468), SITE(172660)))) {
{
(void)({ const double t263108 = 0.0; set(n3_105830, NM(468), Value(t263108), SITE(172661)); t263108; });
(void)({ const double t263109 = 1.0; set(n3_105830, NM(83), Value(t263109), SITE(172662)); t263109; });
}
}
}
if (truthy(({ const Value t263111 = ({ const Value t263110 = get(n3_105830, NM(83), SITE(172663)); !truthy(t263110) ? t263110 : Value(on13_105832); }); !truthy(t263111) ? t263111 : Value(f19275(TX(16365), true, 4.0, n3_105830, q2_105831)); }))) {
(void)({ const Value t263112[] = {TX(5026)}; call(hit2_105835, undefined, t263112, uint32_t(1)); });
}
if (f19275(TX(16366), (on13_105832 && less(get(t_105829, NM(1891), SITE(172664)), Value(1.0), 0)), 12.0, n3_105830, q2_105831)) {
(void)({ const Value t263113[] = {TX(2949)}; call(hit2_105835, undefined, t263113, uint32_t(1)); });
}
if (((less(get(t_105829, NM(35), SITE(172665)), Value(0.0), 1) && ({ Value t263114 = get(t_105829, NM(35), SITE(172666)); !equal(t263114, get(n3_105830, NM(35), SITE(172667))); })) && less(get(t_105829, NM(1891), SITE(172668)), Value(8.0), 1))) {
{
(void)({ const Value t263115 = get(t_105829, NM(35), SITE(172669)); set(n3_105830, NM(35), t263115, SITE(172670)); t263115; });
(void)({ const Value t263117 = add(({ const Value t263116 = get(n3_105830, NM(2087), SITE(172671)); truthy(t263116) ? t263116 : Value(0.0); }), Value(1.0)); set(n3_105830, NM(2087), t263117, SITE(172672)); t263117; });
if (less(get(n3_105830, NM(2087), SITE(172673)), Value(10.0), 3)) {
(void)({ const Value t263118[] = {TX(13514)}; call(hit2_105835, undefined, t263118, uint32_t(1)); });
}
}
}
if (f19274(TX(16367), (((on13_105832 && less(get(t_105829, NM(574), SITE(172674)), Value(0.8), 1)) && ({ Value t263119 = get(t_105829, NM(0), SITE(172675)); less(t263119, Value((num(get(t_105829, NM(1906), SITE(172676))) * 0.6)), 1); })) && less(get(t_105829, NM(1891), SITE(172677)), Value(20.0), 1)), 2.0, n3_105830, q2_105831)) {
{
(void)({ const double t263120 = (-4.0); set(n3_105830, NM(3996), Value(t263120), SITE(172678)); t263120; });
(void)({ const Value t263122 = add(({ const Value t263121 = get(n3_105830, NM(3997), SITE(172679)); truthy(t263121) ? t263121 : Value(0.0); }), Value(1.0)); set(n3_105830, NM(3997), t263122, SITE(172680)); t263122; });
if (less(get(n3_105830, NM(3997), SITE(172681)), Value(2.0), 3)) {
(void)({ const Value t263123[] = {TX(3143)}; call(hit2_105835, undefined, t263123, uint32_t(1)); });
}
}
}
Value up6_105836 = ({ const Value t263128 = ({ Value t263125; t263125 = ({ const Value t263127 = get(({ const Value t263126 = get(self, NM(3602), SITE(172682)); invoke(t263126, NM(3595), SITE(172683), nullptr, uint32_t(0)); }), NM(145), SITE(172684)); if (t263127.none()) goto L263124; element(t263127, 0.0); }); L263124: t263125; }); !t263128.none() ? t263128 : Value(0.0); });
if (f19275(TX(835), (((on13_105832 && less(up6_105836, Value(0.03), 1)) && less(get(t_105829, NM(574), SITE(172685)), Value(0.15), 1)) && less(get(t_105829, NM(1891), SITE(172686)), Value(20.0), 1)), 20.0, n3_105830, q2_105831)) {
(void)({ const Value t263129[] = {TX(672)}; call(hit2_105835, undefined, t263129, uint32_t(1)); });
}
if (f19274(TX(221), ((on13_105832 && less(get(t_105829, NM(1891), SITE(172687)), Value(50.0), 1)) && (std::fabs(({ Value t263131 = get(t_105829, NM(1891), SITE(172688)); (num(t263131) - num(({ const Value t263130 = get(n3_105830, NM(182), SITE(172689)); !t263130.none() ? t263130 : get(t_105829, NM(1891), SITE(172690)); }))); })) < 8.0)), 30.0, n3_105830, q2_105831)) {
(void)({ const Value t263132[] = {TX(4935)}; call(hit2_105835, undefined, t263132, uint32_t(1)); });
}
if (!truthy(get(n3_105830, NM(61), SITE(172691)))) {
(void)({ const Value t263133 = get(t_105829, NM(1891), SITE(172692)); set(n3_105830, NM(182), t263133, SITE(172693)); t263133; });
}
if (({ Value t263135 = get(r_105828, NM(2132), SITE(172694)); less(t263135, add(({ const Value t263134 = get(n3_105830, NM(1997), SITE(172695)); truthy(t263134) ? t263134 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t263136 = get(r_105828, NM(2132), SITE(172696)); set(n3_105830, NM(1997), t263136, SITE(172697)); t263136; });
(void)({ const Value t263137 = get(self, NM(3602), SITE(172698)); ({ const Value t263138[] = {glue({({ const Value t263139 = G.U_21; ({ const Value t263140[] = {TX(5031), get(r_105828, NM(2132), SITE(172699)), Value(1.0)}; invoke(t263139, NM(77), SITE(172700), t263140, uint32_t(3)); }); }), TX(16368), ({ const Value t263143 = Value(({ Value t263142 = get(r_105828, NM(2132), SITE(172701)); (num(t263142) * num(({ const Value t263141[] = {get(get(r_105828, NM(1639), SITE(172702)), NM(77), SITE(172703)), get(self, NM(78), SITE(172704))}; call(G.fuelPrice_5089, undefined, t263141, uint32_t(2)); }))); })); ({ const Value t263144[] = {Value(2.0)}; invoke(t263143, NM(189), SITE(172705), t263144, uint32_t(1)); }); })}), TX(2831), Value(900.0)}; invoke(t263137, NM(994), SITE(172706), t263138, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t263149 = ({ const Value t263145 = get(get(r_105828, NM(1639), SITE(172707)), NM(1526), SITE(172708)); !truthy(t263145) ? t263145 : Value(!truthy(get(r_105828, NM(2138), SITE(172709)))); }); !truthy(t263149) ? t263149 : Value(({ Value t263148 = ({ const Value t263146 = self; ({ const Value t263147[] = {r_105828}; invoke(t263146, NM(352), SITE(172710), t263147, uint32_t(1)); }); }); less(t263148, get(get(r_105828, NM(1639), SITE(172711)), NM(1526), SITE(172712)), 3); })); }))) {
{
(void)({ const bool t263150 = true; set(r_105828, NM(2138), Value(t263150), SITE(172713)); t263150; });
(void)({ const Value t263151 = get(self, NM(3602), SITE(172714)); ({ const Value t263152[] = {(truthy(get(get(r_105828, NM(1639), SITE(172715)), NM(957), SITE(172716))) ? TX(16369) : TX(16370)), TX(2831), Value(6000.0)}; invoke(t263151, NM(994), SITE(172717), t263152, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t263159 = ({ const Value t263155 = ({ const Value t263154 = ({ const Value t263153 = get(get(r_105828, NM(1639), SITE(172718)), NM(1526), SITE(172719)); !truthy(t263153) ? t263153 : Value(!truthy(get(r_105828, NM(2138), SITE(172720)))); }); !truthy(t263154) ? t263154 : Value(!truthy(get(r_105828, NM(212), SITE(172721)))); }); !truthy(t263155) ? t263155 : Value(less(get(get(r_105828, NM(1639), SITE(172722)), NM(1526), SITE(172723)), Value(2.0), 1)); }); !truthy(t263159) ? t263159 : Value(({ Value t263158 = ({ const Value t263156 = self; ({ const Value t263157[] = {r_105828}; invoke(t263156, NM(352), SITE(172724), t263157, uint32_t(1)); }); }); less(t263158, Value((num(get(get(r_105828, NM(1639), SITE(172725)), NM(1526), SITE(172726))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t263160 = true; set(r_105828, NM(212), Value(t263160), SITE(172727)); t263160; });
(void)({ const Value t263161 = get(self, NM(3602), SITE(172728)); ({ const Value t263162[] = {glue({({ const Value t263163 = G.U_21; ({ const Value t263164[] = {TX(2832), Value(1.0), Value(1.0)}; invoke(t263163, NM(77), SITE(172729), t263164, uint32_t(3)); }); }), TX(2488)}), TX(2831), Value(4000.0)}; invoke(t263161, NM(994), SITE(172730), t263162, uint32_t(3)); }); });
}
}
(void)({ const Value t263166 = (less(get(t_105829, NM(1891), SITE(172732)), Value(2.0), 0) ? add(({ const Value t263165 = get(r_105828, NM(2914), SITE(172731)); truthy(t263165) ? t263165 : Value(0.0); }), Value(q2_105831)) : Value(0.0)); set(r_105828, NM(2914), t263166, SITE(172733)); t263166; });
if (truthy(({ const Value t263167 = get(r_105828, NM(2138), SITE(172734)); !truthy(t263167) ? t263167 : Value(less(get(r_105828, NM(2914), SITE(172735)), Value(0.5), 3)); }))) {
(void)({ const Value t263168 = get(self, NM(3602), SITE(172736)); ({ const Value t263169[] = {(truthy(get(get(r_105828, NM(1639), SITE(172737)), NM(957), SITE(172738))) ? TX(16371) : TX(16372)), TX(2831), Value(900.0)}; invoke(t263168, NM(994), SITE(172739), t263169, uint32_t(3)); }); });
}
return undefined;
}
// LIVE 162585
Value w19361(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_5252;
}
// STORIES 163171
Value w19447(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_5346;
}
// raised2 164142
Value w19570(const Call& c) { Globals& G = *now_; (void)c;     Value G17_106562 = c[0]; 
return ({ Obj* t264964 = object(5); copyInto(t264964, G17_106562); t264964->put(NM(2243), ({ Value t264965 = get(G17_106562, NM(2243), SITE(174406)); add(t264965, Value(G.DECK3_5295)); })); t264964->put(NM(444), ({ Value t264966 = get(G17_106562, NM(444), SITE(174407)); add(t264966, Value(G.DECK3_5295)); })); t264964->put(NM(557), ({ Value t264967 = get(G17_106562, NM(557), SITE(174408)); add(t264967, Value(G.DECK3_5295)); })); t264964->put(NM(376), get(G17_106562, NM(376), SITE(174409))); Value{t264964}; });
}
// function 164303
Value w19609(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106647 = c[0]; 
const Value t265168 = c2_106647; needObject(t265168); Value P15_106648 = get(t265168, NM(663), SITE(174541)); Value x_106649 = add(get(get(get(P15_106648, NM(53), SITE(174542)), NM(2269), SITE(174543)), NM(7), SITE(174544)), Value(0.1)); Value w_106650 = ({ const Value t265169[] = {TX(2930), get(P15_106648, NM(465), SITE(174545)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t265169, uint32_t(3)); });
(void)({ const Value t265172 = ({ const Value t265170 = w_106650; ({ const Value t265171[] = {x_106649, Value(1.0)}; invoke(t265170, NM(945), SITE(174546), t265171, uint32_t(2)); }); }); ({ const Value t265173[] = {Value(1.0)}; invoke(t265172, NM(674), SITE(174547), t265173, uint32_t(1)); }); });
Value t0_106651 = get(w_106650, NM(147), SITE(174548));
(void)({ const Value t265178 = ({ const Value t265176 = ({ const Value t265174 = w_106650; ({ const Value t265175[] = {TX(4125), Value(1.5), made(SHAPE(925), {made(SHAPE(974), {listed({Value(0.2), Value(0.24)})})})}; invoke(t265174, NM(949), SITE(174549), t265175, uint32_t(3)); }); }); ({ const Value t265177[] = {add(x_106649, Value(0.5)), Value(0.8)}; invoke(t265176, NM(945), SITE(174550), t265177, uint32_t(2)); }); }); ({ const Value t265179[] = {Value(1.0)}; invoke(t265178, NM(674), SITE(174551), t265179, uint32_t(1)); }); });
Value t2_106652 = get(w_106650, NM(147), SITE(174552));
(void)({ const Value t265184 = ({ const Value t265182 = ({ const Value t265180 = w_106650; ({ const Value t265181[] = {TX(4125), Value(1.5), made(SHAPE(925), {made(SHAPE(974), {listed({Value(0.2), Value(0.1)})})})}; invoke(t265180, NM(949), SITE(174553), t265181, uint32_t(3)); }); }); ({ const Value t265183[] = {add(x_106649, Value(0.95)), Value(0.8)}; invoke(t265182, NM(945), SITE(174554), t265183, uint32_t(2)); }); }); ({ const Value t265185[] = {Value(1.0)}; invoke(t265184, NM(674), SITE(174555), t265185, uint32_t(1)); }); });
Value t3_106653 = get(w_106650, NM(147), SITE(174556));
(void)({ const Value t265186 = w_106650; ({ const Value t265187[] = {TX(4125), Value(1.4), made(SHAPE(925), {made(SHAPE(974), {listed({Value(0.2), Value(0.3)})})})}; invoke(t265186, NM(949), SITE(174557), t265187, uint32_t(3)); }); });
Value t1_106654 = get(w_106650, NM(147), SITE(174558));
(void)({ const Value t265192 = ({ const Value t265190 = ({ const Value t265188 = w_106650; ({ const Value t265189[] = {TX(861), Value(1.6)}; invoke(t265188, NM(949), SITE(174559), t265189, uint32_t(2)); }); }); ({ const Value t265191[] = {get(P15_106648, NM(465), SITE(174560)), Value(1.0)}; invoke(t265190, NM(945), SITE(174561), t265191, uint32_t(2)); }); }); invoke(t265192, NM(75), SITE(174562), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_106650, NM(147), SITE(174563)), listed({listed({Value((num(t1_106654) - 3.2)), TX(2930), TX(16580)})}), ({ const Value t265193 = listed({add(t0_106651, Value(0.02)), add(t0_106651, Value(1.5)), t2_106652, add(t2_106652, Value(1.5)), t3_106653, t1_106654}); ({ const Value t265194[] = {Value(function(w19610, "", 2, {}, 2))}; invoke(t265193, NM(16), SITE(174564), t265194, uint32_t(1)); }); }), Value(function(w19611, "at", 1, {w_106650, t0_106651, t1_106654}, 2))});
}
// function 164325
Value w19615(const Call& c) { (void)c;     Value q2_106664 = c[0]; 
return listed({q2_106664, TX(2676), Value(0.0), Value(0.2)});
}
// has 164396
Value w19651(const Call& c) { Globals& G = *now_; (void)c;      
return G.has8_5389;
}
// piston 165122
Value w19746(const Call& c) { (void)c;     Value p_106879 = c[0]; 
(void)({ const Value t265861 = p_106879; ({ const Value t265862[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4073)}; invoke(t265861, NM(152), SITE(175067), t265862, uint32_t(5)); }); });
(void)({ const Value t265863 = p_106879; ({ const Value t265864[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t265865 = p_106879; ({ const Value t265866[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4023)}), listed({Value(0.4), TX(4193)}), listed({Value(1.0), TX(16675)})}; invoke(t265865, NM(251), SITE(175068), t265866, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t265863, NM(152), SITE(175069), t265864, uint32_t(7)); }); });
for (Walk t265867(listed({Value(0.1), Value(0.088), Value(0.076)})); t265867.next();) { Value y_106880 = t265867.now();
(void)({ const Value t265868 = p_106879; ({ const Value t265869[] = {listed({listed({Value(0.02), y_106880}), listed({Value(0.176), y_106880})}), TX(245), Value(0.004)}; invoke(t265868, NM(198), SITE(175070), t265869, uint32_t(3)); }); });
}
(void)({ const Value t265870 = p_106879; ({ const Value t265871[] = {Value(0.098), Value(0.052), Value(0.018), TX(245)}; invoke(t265870, NM(137), SITE(175071), t265871, uint32_t(4)); }); });
(void)({ const Value t265872 = p_106879; ({ const Value t265873[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16676), Value(0.008)}; invoke(t265872, NM(198), SITE(175072), t265873, uint32_t(3)); }); });
(void)({ const Value t265874 = p_106879; ({ const Value t265875[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16676), Value(0.006)}; invoke(t265874, NM(198), SITE(175073), t265875, uint32_t(3)); }); });
(void)({ const Value t265876 = p_106879; ({ const Value t265877[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4159)}; invoke(t265876, NM(231), SITE(175074), t265877, uint32_t(5)); }); });
(void)({ const Value t265878 = p_106879; ({ const Value t265879[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4182), Value(1.0), Value(0.008)}; invoke(t265878, NM(152), SITE(175075), t265879, uint32_t(7)); }); });
(void)({ const Value t265880 = p_106879; ({ const Value t265881[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4182), Value(0.007)}; invoke(t265880, NM(190), SITE(175076), t265881, uint32_t(7)); }); });
(void)({ const Value t265882 = p_106879; ({ const Value t265883[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4269), Value(1.0), Value(0.004)}; invoke(t265882, NM(152), SITE(175077), t265883, uint32_t(7)); }); });
(void)({ const Value t265884 = p_106879; ({ const Value t265885[] = {TX(16677), Value(0.26), Value(0.063), Value(0.026), TX(4352)}; invoke(t265884, NM(147), SITE(175078), t265885, uint32_t(5)); }); });
(void)({ const Value t265886 = p_106879; ({ const Value t265887[] = {TX(16678), Value(0.26), Value(0.034), Value(0.026), TX(4352)}; invoke(t265886, NM(147), SITE(175079), t265887, uint32_t(5)); }); });
return undefined;
}
// function 165903
Value w19850(const Call& c) { (void)c;      
return Value(1.0);
}
// dead 166566
Value w19967(const Call& c) { Globals& G = *now_; (void)c;     Value d_107446 = c[0]; Value G17_107447 = c[1]; Value t267452 = c[2]; if (t267452.undef()) t267452 = Value(0.0); Value t_107448 = t267452; Value run9_107449 = c[3]; 
return made(SHAPE(2676), {({ const Value t267453[] = {d_107446, G17_107447}; call(G.wrecked_5460, undefined, t267453, uint32_t(2)); }), (equal(get(d_107446, NM(158), SITE(176102)), TX(4435)) ? listed({({ const Value t267454[] = {d_107446, G17_107447, Value(G.UP_5449), Value(0.0), Value(0.0), made(SHAPE(945), {Value(1.0)})}; call(G.ghost_5450, undefined, t267454, uint32_t(6)); }), Value(function(w19968, "", 1, {G17_107447, t_107448, run9_107449}, 2))}) : listed({({ const Value t267455[] = {d_107446, G17_107447, (equal(get(d_107446, NM(158), SITE(176101)), TX(2629)) ? get(({ const Value t267456[] = {d_107446}; call(G.low7_5447, undefined, t267456, uint32_t(1)); }), NM(184), SITE(176100)) : Value(G.CHIN_5446)), Value(0.0), Value(0.0), made(SHAPE(952), {Value(0.25)})}; call(G.ghost_5450, undefined, t267455, uint32_t(6)); })}))});
}
// stream5 167530
Value w20002(const Call& c) { (void)c;     Value x_107561 = c[0]; Value X_107562 = c[1]; Value Y_107563 = c[2]; Value k_107564 = c[3]; Value t_107565 = c[4]; Value high4_107566 = c[5]; 
(void)({ const Value t267637 = TX(86); set(x_107561, NM(172), t267637, SITE(176217)); t267637; });
{ double i_107567 = 0.0;
for (; (i_107567 < 26.0); (i_107567 = (i_107567 + 1.0))) {
{
const Value t267639 = listOf(f61(t_107565, Value(5.0), Value(i_107567), Value(7.0))); Value u_107568 = element(t267639, 0.0); Value r_107569 = element(t267639, 1.0); double v_107570 = (1.1 + (1.5 * num(({ const Value t267640[] = {Value(1.0)}; call(r_107569, undefined, t267640, uint32_t(1)); })))); double h4_107571 = (0.1 + (0.5 * num(({ const Value t267641[] = {Value(2.0)}; call(r_107569, undefined, t267641, uint32_t(1)); })))); double a2_107572 = ((v_107570 * num(u_107568)) * 0.75); double b_107573 = ({ double t267642 = ((h4_107571 * num(u_107568)) * 0.6); (t267642 - (((1.1 * num(u_107568)) * num(u_107568)) * 0.5)); });
if ((b_107573 < (-num(high4_107566)))) {
continue;
}
(void)({ const Value t267643 = glue({TX(1533), Value(double(i32((225.0 - (95.0 * num(u_107568)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_107568)))) | i32(0.0))), TX(1), Value((1.0 - num(u_107568))), TX(21)}); set(x_107561, NM(173), t267643, SITE(176218)); t267643; });
(void)({ const double t267644 = Jmax(1.0, (0.009 * num(k_107564))); set(x_107561, NM(177), Value(t267644), SITE(176219)); t267644; });
(void)({ const Value t267645 = x_107561; invoke(t267645, NM(174), SITE(176220), nullptr, uint32_t(0)); });
(void)({ const Value t267646 = x_107561; ({ const Value t267647[] = {add(X_107562, Value((a2_107572 * num(k_107564)))), Value((num(Y_107563) - (b_107573 * num(k_107564))))}; invoke(t267646, NM(181), SITE(176221), t267647, uint32_t(2)); }); });
(void)({ const Value t267648 = x_107561; ({ const Value t267649[] = {add(X_107562, Value(((a2_107572 + (0.09 * v_107570)) * num(k_107564)))), Value((num(Y_107563) - ((b_107573 + ((h4_107571 - (1.8 * num(u_107568))) * 0.05)) * num(k_107564))))}; invoke(t267648, NM(180), SITE(176222), t267649, uint32_t(2)); }); });
(void)({ const Value t267650 = x_107561; invoke(t267650, NM(178), SITE(176223), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 168215
Value w20110(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107848 = c[0]; 
const Value t268302 = c2_107848; needObject(t268302); Value P15_107849 = get(t268302, NM(663), SITE(176732)); Value G17_107850 = get(t268302, NM(441), SITE(176733)); double d_107851 = (truthy(get(G17_107850, NM(582), SITE(176734))) ? (-1.0) : 1.0); double x_107852 = (truthy(get(G17_107850, NM(582), SITE(176738))) ? (num(get(G17_107850, NM(1980), SITE(176735))) - 0.55) : ({ double t268303 = (num(get(G17_107850, NM(561), SITE(176736))) - 0.15); Jmin(t268303, num(add(get(G17_107850, NM(1980), SITE(176737)), Value(0.62)))); })); Value w_107853 = ({ const Value t268304[] = {TX(2931), get(P15_107849, NM(465), SITE(176739))}; construct(G.Way2_5266, t268304, uint32_t(2)); });
(void)({ const Value t268307 = ({ const Value t268305 = w_107853; ({ const Value t268306[] = {Value(x_107852)}; invoke(t268305, NM(945), SITE(176740), t268306, uint32_t(1)); }); }); ({ const Value t268308[] = {Value((-d_107851))}; invoke(t268307, NM(674), SITE(176741), t268308, uint32_t(1)); }); });
Value t0_107854 = get(w_107853, NM(147), SITE(176742));
(void)({ const Value t268315 = ({ const Value t268313 = ({ const Value t268311 = ({ const Value t268309 = w_107853; ({ const Value t268310[] = {TX(4405), Value(4.0), made(SHAPE(121), {TX(4571), TX(4115)})}; invoke(t268309, NM(949), SITE(176743), t268310, uint32_t(3)); }); }); ({ const Value t268312[] = {TX(65), Value(1.6)}; invoke(t268311, NM(949), SITE(176744), t268312, uint32_t(2)); }); }); ({ const Value t268314[] = {get(P15_107849, NM(465), SITE(176745))}; invoke(t268313, NM(945), SITE(176746), t268314, uint32_t(1)); }); }); invoke(t268315, NM(75), SITE(176747), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107853, NM(147), SITE(176748)), listed({listed({add(t0_107854, Value(3.0)), TX(2931), TX(16908)})}), Value(array()), Value(function(w20111, "at", 1, {w_107853, Value(x_107852), Value(d_107851), G17_107850, t0_107854}, 2))});
}
// function 168315
Value w20148(const Call& c) { (void)c;     Value c2_107931 = c[0]; 
return Value((less(get(c2_107931, NM(127), SITE(176876)), Value(1.0), 3) && less(get(c2_107931, NM(127), SITE(176877)), Value(4.0), 0)));
}
// function 168316
Value w20149(const Call& c) { (void)c;     Value c2_107932 = c[0]; 
return get(c2_107932, NM(1297), SITE(176878));
}
// function 168323
Value w20154(const Call& c) { Globals& G = *now_; (void)c;     Value r_107934 = c[0]; 
return listed({r_107934, ({ const Value t268466 = get(element(G.OWN9_5464, r_107934), NM(4049), SITE(176879)); truthy(t268466) ? t268466 : Value(array()); })});
}
// function 168813
Value w20206(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_108047 = c.fn->held_()[0];  Value k_108074 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t268924[] = {I2_108047, k_108074}; call(G.takes_5546, undefined, t268924, uint32_t(2)); }), SITE(177283))));
}
// function 169486
Value w20301(const Call& c) { (void)c;   const Value G17_108326 = c.fn->held_()[0]; const double up6_108334 = num(c.fn->held_()[1]);  Value p2_108376 = c[0]; 
return ({ const Value t270240 = p2_108376; ({ const Value t270241[] = {get(G17_108326, NM(1980), SITE(178585)), Value(0.0), Value(function(w20302, "", 1, {Value(up6_108334), G17_108326}, 2))}; invoke(t270240, NM(447), SITE(178586), t270241, uint32_t(3)); }); });
}
// function 169491
Value w20304(const Call& c) { Globals& G = *now_; (void)c;   const double up6_108334 = num(c.fn->held_()[0]); const Value G17_108326 = c.fn->held_()[1];  Value p3_108380 = c[0]; 
(void)({ const Value t270248 = p3_108380; ({ const Value t270249[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t270248, NM(330), SITE(178591), t270249, uint32_t(3)); }); });
(void)({ const Value t270250[] = {p3_108380, add(Value(up6_108334), get(G17_108326, NM(557), SITE(178592)))}; call(G.stand2_1697, undefined, t270250, uint32_t(2)); });
return undefined;
}
// function 169606
Value w20319(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_108440 = c[0]; 
return ({ const Value t270362 = p_108440; ({ const Value t270363[] = {get(get(self, NM(2175), SITE(178733)), NM(2017), SITE(178734)), Value(0.0), Value(0.0), Value(0.085), TX(16952)}; invoke(t270362, NM(147), SITE(178735), t270363, uint32_t(5)); }); });
}
// function 169659
Value w20331(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108471 = c.fn->held_()[0];  Value p2_108488 = c[0]; 
(void)({ const Value t270464[] = {p2_108488}; call(G.creeper_1699, undefined, t270464, uint32_t(1)); });
(void)({ const Value t270465 = p2_108488; ({ const Value t270466[] = {Value(0.12), Value(0.125), Value(function(w20332, "", 1, {t_108471}, 2))}; invoke(t270465, NM(447), SITE(178841), t270466, uint32_t(3)); }); });
return undefined;
}
// f3 170352
Value f20452(double a2_108771, double b_108772, double l_108773, double w_108774, Value p2_108768) { 
return ({ const Value t271149 = p2_108768; ({ const Value t271150[] = {Value(a2_108771), Value(b_108772), Value(function(w20453, "", 1, {Value(w_108774), Value(l_108773)}, 2))}; invoke(t271149, NM(447), SITE(179423), t271150, uint32_t(3)); }); });
}
// function 170368
Value w20456(const Call& c) { Globals& G = *now_; (void)c;   const Value play_108784 = c.fn->held_()[0]; const Value d_108783 = c.fn->held_()[1];  Value c2_108785 = c[0]; 
Value a2_108786 = ({ const Value t271155[] = {c2_108785, d_108783}; call(play_108784, undefined, t271155, uint32_t(2)); }); Value b_108787 = ({ const Value t271156[] = {get(d_108783, NM(135), SITE(179426))}; call(G.bodyOf_91, undefined, t271156, uint32_t(1)); }); Value q2_108788 = ({ const Value t271157[] = {b_108787, get(({ const Value t271158[] = {get(d_108783, NM(135), SITE(179427)), get(d_108783, NM(1049), SITE(179428))}; call(G.paintOf2_1447, undefined, t271158, uint32_t(2)); }), NM(154), SITE(179429))}; call(G.dress_1518, undefined, t271157, uint32_t(2)); }); Value own9_108789 = ({ Obj* t271159 = object(5); t271159->put(NM(86), get(q2_108788, NM(176), SITE(179430))); t271159->put(NM(92), get(q2_108788, NM(176), SITE(179431))); t271159->put(NM(157), TX(3822)); copyInto(t271159, (truthy(get(q2_108788, NM(48), SITE(179433))) ? made(SHAPE(2006), {get(q2_108788, NM(48), SITE(179432))}) : Value(0.0))); t271159->put(NM(700), ({ const Value t271160 = get(q2_108788, NM(98), SITE(179434)); truthy(t271160) ? t271160 : (truthy(get(element(G.ART_1499, b_108787), NM(388), SITE(179435))) ? TX(383) : TX(1618)); })); Value{t271159}; }); Value was_108790 = get(a2_108786, NM(53), SITE(179436));
return ({ Obj* t271161 = object(2); copyInto(t271161, a2_108786); t271161->put(NM(53), Value(function(w20457, "at", 1, {was_108790, own9_108789}, 2))); Value{t271161}; });
}
// sound 170500
Value w20479(const Call& c) { (void)c;   const Value snd_108836 = c.fn->held_()[0];  Value q2_108838 = restArgs(c, 0); 
return ({ Value t271300; t271300 = ({ const Value t271301 = snd_108836; if (t271301.none()) goto L271299; ({ Arr* t271302 = array(1); spread(t271302, q2_108838); const Value t271302r = invoke(t271301, NM(919), SITE(179570), t271302->a, uint32_t(t271302->n)); keep(t271302); t271302r; }); }); L271299: t271300; });
}
// st 170613
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value t_108866 = c[0]; Value a2_108867 = c[1]; Value b_108868 = c[2]; 
return ({ const Value t271485[] = {Value(({ double t271486 = (num(t_108866) - num(a2_108867)); (t271486 / (num(b_108868) - num(a2_108867))); }))}; call(G.ease23_5624, undefined, t271485, uint32_t(1)); });
}
// tyre2 170671
Value f20517(double a2_108946, double r_108947, double n3_108948, Value p_108941, Value cream_108944, Value red_108943, Value o_108942) { Globals& G = *now_; 
(void)({ const Value t271579 = p_108941; ({ const Value t271580[] = {Value(a2_108946), Value(r_108947), Value(r_108947), TX(5760)}; invoke(t271579, NM(137), SITE(179765), t271580, uint32_t(4)); }); });
(void)({ const Value t271581 = p_108941; ({ const Value t271582[] = {Value(a2_108946), Value(r_108947), Value((r_108947 * 0.62)), cream_108944}; invoke(t271581, NM(137), SITE(179766), t271582, uint32_t(4)); }); });
(void)({ const Value t271583 = p_108941; ({ const Value t271584[] = {Value(a2_108946), Value(r_108947), Value((r_108947 * 0.5)), TX(17065), Value(0.0)}; invoke(t271583, NM(137), SITE(179767), t271584, uint32_t(5)); }); });
(void)({ const Value t271585 = p_108941; ({ const Value t271586[] = {Value(a2_108946), Value(r_108947), Value((r_108947 * 0.2)), red_108943}; invoke(t271585, NM(137), SITE(179768), t271586, uint32_t(4)); }); });
if (!truthy(get(o_108942, NM(132), SITE(179769)))) {
{ double i_108949 = 0.0;
for (; (i_108949 < n3_108948); (i_108949 = (i_108949 + 1.0))) {
{
double e_108950 = ({ double t271588 = (i_108949 / n3_108948); (t271588 * num(G.TAU82_5620)); });
(void)({ const Value t271589 = p_108941; ({ const Value t271590[] = {listed({listed({Value((a2_108946 + ((std::cos(e_108950) * r_108947) * 0.84))), Value((r_108947 + ((std::sin(e_108950) * r_108947) * 0.84)))}), listed({Value((a2_108946 + ((std::cos((e_108950 + 0.12)) * r_108947) * 0.99))), Value((r_108947 + ((std::sin((e_108950 + 0.12)) * r_108947) * 0.99)))})}), TX(17066), Value((r_108947 * 0.07))}; invoke(t271589, NM(198), SITE(179770), t271590, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 171060
Value w20560(const Call& c) { (void)c;   const Value p_109170 = c.fn->held_()[0];  Value a2_109190 = c[0]; 
(void)({ const Value t272138 = p_109170; ({ const Value t272139[] = {Value((num(a2_109190) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17157)}; invoke(t272138, NM(152), SITE(180029), t272139, uint32_t(5)); }); });
(void)({ const Value t272140 = p_109170; ({ const Value t272141[] = {listed({listed({a2_109190, Value(0.3)}), listed({a2_109190, Value(4.7)})}), TX(17158), Value(0.1)}; invoke(t272140, NM(270), SITE(180030), t272141, uint32_t(3)); }); });
(void)({ const Value t272142 = p_109170; ({ const Value t272143[] = {listed({listed({Value((num(a2_109190) - 0.62)), Value(4.74)}), listed({add(a2_109190, Value(0.62)), Value(4.74)})}), TX(17158), Value(0.07)}; invoke(t272142, NM(270), SITE(180031), t272143, uint32_t(3)); }); });
for (Walk t272144(listed({Value((-1.0)), Value(1.0)})); t272144.next();) { Value s2_109191 = t272144.now();
(void)({ const Value t272145 = p_109170; ({ const Value t272146[] = {listed({listed({add(a2_109190, Value((num(s2_109191) * 0.42))), Value(4.7)}), listed({add(a2_109190, Value((num(s2_109191) * 0.95))), Value(4.62)}), listed({add(a2_109190, Value((num(s2_109191) * 0.95))), Value(4.84)}), listed({add(a2_109190, Value((num(s2_109191) * 0.42))), Value(4.86)})}), TX(1730)}; invoke(t272145, NM(236), SITE(180032), t272146, uint32_t(2)); }); });
}
return undefined;
}
// base 171198
Value w20582(const Call& c) { Globals& G = *now_; (void)c;     Value p_109257 = c[0]; Value b_109258 = c[1]; 
Value R4_109259 = ({ const Value t272352[] = {Value(59.0)}; call(G.rng7_5626, undefined, t272352, uint32_t(1)); });
(void)({ const Value t272353[] = {p_109257, b_109258}; call(G.sky_5637, undefined, t272353, uint32_t(2)); });

(void)f20583((-9.9), 5.3, 6.4, TX(17198), TX(17199), TX(16714), p_109257);
(void)f20583(4.6, 5.6, 5.9, TX(17200), TX(17201), TX(17202), p_109257);
(void)({ const Value t272354 = p_109257; ({ const Value t272355[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17203), Value(0.0)}; invoke(t272354, NM(152), SITE(180173), t272355, uint32_t(6)); }); });
{ double y_109270 = 0.1; double i_109271 = 0.0;
for (; (y_109270 < 7.6); (void)(y_109270 = (y_109270 + 0.42)), (i_109271 = (i_109271 + 1.0))) {
{
(void)({ const Value t272357 = p_109257; ({ const Value t272358[] = {listed({listed({Value((-4.6)), Value(y_109270)}), listed({Value(4.6), Value(y_109270)})}), TX(17204), Value(0.018)}; invoke(t272357, NM(198), SITE(180174), t272358, uint32_t(3)); }); });
{ double a2_109272 = ((-4.6) + (double(i32(i_109271) & i32(1.0)) * 0.5));
for (; (a2_109272 < 4.6); (void)(a2_109272 = (a2_109272 + 1.0))) {
{
(void)({ const Value t272360 = p_109257; ({ const Value t272361[] = {listed({listed({Value(a2_109272), Value(y_109270)}), listed({Value(a2_109272), Value((y_109270 + 0.42))})}), TX(17205), Value(0.014)}; invoke(t272360, NM(198), SITE(180175), t272361, uint32_t(3)); }); });
if (less(call(R4_109259, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t272362 = p_109257; ({ const Value t272363[] = {Value(a2_109272), Value(y_109270), Value(1.0), Value(0.42), (less(call(R4_109259, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17206) : TX(540)), Value(0.0)}; invoke(t272362, NM(152), SITE(180176), t272363, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t272364 = p_109257; ({ const Value t272365[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17207)}; invoke(t272364, NM(152), SITE(180177), t272365, uint32_t(5)); }); });
(void)({ const Value t272366 = p_109257; ({ const Value t272367[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17208)}; invoke(t272366, NM(152), SITE(180178), t272367, uint32_t(5)); }); });
(void)({ const Value t272368 = p_109257; ({ const Value t272369[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17208)}; invoke(t272368, NM(152), SITE(180179), t272369, uint32_t(5)); }); });
for (Walk t272370(listed({Value((-3.75)), Value(2.35)})); t272370.next();) { Value a2_109273 = t272370.now();
{
(void)({ const Value t272371 = p_109257; ({ const Value t272372[] = {Value((num(a2_109273) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17208)}; invoke(t272371, NM(152), SITE(180180), t272372, uint32_t(5)); }); });
(void)({ const Value t272373 = p_109257; ({ const Value t272374[] = {a2_109273, Value(1.08), Value(1.4), Value(1.6), TX(17209), Value(1.0), Value(0.0), Value(0.03)}; invoke(t272373, NM(152), SITE(180181), t272374, uint32_t(8)); }); });
{ double q2_109274 = 0.2;
for (; (q2_109274 < 1.4); (void)(q2_109274 = (q2_109274 + 0.2))) {
(void)({ const Value t272376 = p_109257; ({ const Value t272377[] = {listed({listed({add(a2_109273, Value(q2_109274)), Value(1.08)}), listed({add(a2_109273, Value(q2_109274)), Value(2.68)})}), TX(17210), Value(0.035)}; invoke(t272376, NM(198), SITE(180182), t272377, uint32_t(3)); }); });
} }
(void)({ const Value t272378 = p_109257; ({ const Value t272379[] = {listed({listed({a2_109273, Value(1.9)}), listed({add(a2_109273, Value(1.4)), Value(1.9)})}), TX(17210), Value(0.035)}; invoke(t272378, NM(198), SITE(180183), t272379, uint32_t(3)); }); });
}
}
for (Walk t272380(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t272380.next();) { Value a2_109275 = t272380.now();
{
(void)({ const Value t272381 = p_109257; ({ const Value t272382[] = {Value((num(a2_109275) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17208)}; invoke(t272381, NM(152), SITE(180184), t272382, uint32_t(5)); }); });
(void)({ const Value t272383 = p_109257; ({ const Value t272384[] = {a2_109275, Value(4.55), Value(0.88), Value(1.7), TX(17209), Value(1.0), Value(0.0), Value(0.03)}; invoke(t272383, NM(152), SITE(180185), t272384, uint32_t(8)); }); });
(void)({ const Value t272385 = p_109257; ({ const Value t272386[] = {listed({listed({add(a2_109275, Value(0.44)), Value(4.55)}), listed({add(a2_109275, Value(0.44)), Value(6.25)})}), TX(17211), Value(0.04)}; invoke(t272385, NM(198), SITE(180186), t272386, uint32_t(3)); }); });
(void)({ const Value t272387 = p_109257; ({ const Value t272388[] = {listed({listed({a2_109275, Value(5.5)}), listed({add(a2_109275, Value(0.88)), Value(5.5)})}), TX(17211), Value(0.04)}; invoke(t272387, NM(198), SITE(180187), t272388, uint32_t(3)); }); });
}
}
for (Walk t272389(listed({Value((-1.62)), Value(1.18)})); t272389.next();) { Value a2_109276 = t272389.now();
{
(void)({ const Value t272390 = p_109257; ({ const Value t272391[] = {a2_109276, Value(0.3), Value(0.44), Value(2.42), ({ const Value t272392 = p_109257; ({ const Value t272393[] = {a2_109276, Value(0.0), add(a2_109276, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17207)}), listed({Value(0.4), TX(17212)}), listed({Value(1.0), TX(17207)})}; invoke(t272392, NM(251), SITE(180188), t272393, uint32_t(7)); }); })}; invoke(t272390, NM(152), SITE(180189), t272391, uint32_t(5)); }); });
(void)({ const Value t272394 = p_109257; ({ const Value t272395[] = {Value((num(a2_109276) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17213)}; invoke(t272394, NM(152), SITE(180190), t272395, uint32_t(5)); }); });
(void)({ const Value t272396 = p_109257; ({ const Value t272397[] = {Value((num(a2_109276) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17213)}; invoke(t272396, NM(152), SITE(180191), t272397, uint32_t(5)); }); });
}
}
(void)({ const Value t272398 = p_109257; ({ const Value t272399[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17214)}; invoke(t272398, NM(152), SITE(180192), t272399, uint32_t(5)); }); });
for (Walk t272400(listed({Value((-0.98)), Value(0.06)})); t272400.next();) { Value a2_109277 = t272400.now();
{
(void)({ const Value t272401 = p_109257; ({ const Value t272402[] = {a2_109277, Value(0.24), Value(0.92), Value(2.3), TX(17215)}; invoke(t272401, NM(152), SITE(180193), t272402, uint32_t(5)); }); });
for (Walk t272403(listed({Value(0.4), Value(1.2)})); t272403.next();) { Value y_109278 = t272403.now();
(void)({ const Value t272404 = p_109257; ({ const Value t272405[] = {add(a2_109277, Value(0.14)), y_109278, Value(0.64), Value(0.66), TX(17216), TX(17217), Value(0.0), Value(0.014)}; invoke(t272404, NM(152), SITE(180194), t272405, uint32_t(8)); }); });
}
(void)({ const Value t272406 = p_109257; ({ const Value t272407[] = {add(a2_109277, Value((less(a2_109277, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17218)}; invoke(t272406, NM(137), SITE(180195), t272407, uint32_t(4)); }); });
}
}
(void)({ const Value t272408 = p_109257; ({ const Value t272409[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17219)}; invoke(t272408, NM(152), SITE(180196), t272409, uint32_t(5)); }); });
(void)({ const Value t272410 = p_109257; ({ const Value t272411[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17213)}; invoke(t272410, NM(152), SITE(180197), t272411, uint32_t(5)); }); });
(void)({ const Value t272412 = p_109257; ({ const Value t272413[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17220), TX(3895), Value(0.03), Value(0.035)}; invoke(t272412, NM(152), SITE(180198), t272413, uint32_t(8)); }); });
(void)({ const Value t272414 = p_109257; ({ const Value t272415[] = {element(b_109258, 0.0), Value((-0.12)), Value(({ Value t272416 = element(b_109258, 1.0); (num(t272416) - num(element(b_109258, 0.0))); })), Value(0.24), TX(17221), Value(0.0)}; invoke(t272414, NM(152), SITE(180199), t272415, uint32_t(6)); }); });
{ double a2_109279 = std::floor(num(element(b_109258, 0.0)));
for (; ({ double t272418 = a2_109279; less(Value(t272418), element(b_109258, 1.0), 0); }); (void)(a2_109279 = (a2_109279 + 0.8))) {
(void)({ const Value t272419 = p_109257; ({ const Value t272420[] = {listed({listed({Value(a2_109279), Value((-0.12))}), listed({Value((a2_109279 + 0.06)), Value(0.12)})}), TX(17222), Value(0.014)}; invoke(t272419, NM(198), SITE(180200), t272420, uint32_t(3)); }); });
} }
(void)({ const Value t272421 = p_109257; ({ const Value t272422[] = {element(b_109258, 0.0), Value((-0.26)), Value(({ Value t272423 = element(b_109258, 1.0); (num(t272423) - num(element(b_109258, 0.0))); })), Value(0.15), TX(17223), Value(1.0)}; invoke(t272421, NM(152), SITE(180201), t272422, uint32_t(6)); }); });
(void)({ const Value t272424[] = {p_109257, b_109258, Value((-0.26)), TX(17151), TX(17224), R4_109259, Value(16.0)}; call(G.wet6_5638, undefined, t272424, uint32_t(7)); });
(void)({ const Value t272425[] = {p_109257, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_5639, undefined, t272425, uint32_t(2)); });
{ double a2_109280 = (std::floor((num(element(b_109258, 0.0)) / 3.0)) * 3.0);
for (; ({ double t272427 = a2_109280; less(Value(t272427), element(b_109258, 1.0), 0); }); (void)(a2_109280 = (a2_109280 + 3.0))) {
(void)({ const Value t272428 = p_109257; ({ const Value t272429[] = {listed({listed({Value(a2_109280), Value((-1.92))}), listed({Value((a2_109280 + 1.5)), Value((-1.92))}), listed({Value((a2_109280 + 1.46)), Value((-2.06))}), listed({Value((a2_109280 - 0.06)), Value((-2.06))})}), TX(17225), Value(0.0)}; invoke(t272428, NM(236), SITE(180202), t272429, uint32_t(3)); }); });
} }
if (less(element(b_109258, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t272430 = p_109257; ({ const Value t272431[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1730), Value(0.1)}; invoke(t272430, NM(270), SITE(180203), t272431, uint32_t(3)); }); });
(void)({ const Value t272432 = p_109257; ({ const Value t272433[] = {TX(17226), TX(1687)}; invoke(t272432, NM(232), SITE(180204), t272433, uint32_t(2)); }); });
(void)({ const Value t272434 = p_109257; ({ const Value t272435[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17082)}; invoke(t272434, NM(236), SITE(180205), t272435, uint32_t(2)); }); });
}
}
(void)({ const Value t272436 = p_109257; ({ const Value t272437[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1730), Value(0.1)}; invoke(t272436, NM(270), SITE(180206), t272437, uint32_t(3)); }); });
(void)({ const Value t272438 = p_109257; ({ const Value t272439[] = {TX(17227), TX(1687)}; invoke(t272438, NM(232), SITE(180207), t272439, uint32_t(2)); }); });
(void)({ const Value t272440 = p_109257; ({ const Value t272441[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17082)}; invoke(t272440, NM(236), SITE(180208), t272441, uint32_t(2)); }); });
return undefined;
}
// live 171275
Value w20587(const Call& c) { Globals& G = *now_; (void)c;     Value p_109295 = c[0]; Value c2_109296 = c[1]; 
if (({ Value t272487 = get(c2_109296, NM(147), SITE(180236)); less(t272487, Value(G.COME_5664), 2); })) {
return undefined;
}
Value w_109297 = ({ const Value t272488 = G.bank6_5671; ({ const Value t272489[] = {c2_109296}; invoke(t272488, NM(105), SITE(180237), t272489, uint32_t(1)); }); }); double at15_109298 = ({ Value t272490 = get(w_109297, NM(108), SITE(180238)); (num(t272490) - num(get(G.TRUCK2_5669, NM(1027), SITE(180239)))); }); double a2_109299 = std::asin(num(({ const Value t272491[] = {Value(({ Value t272492 = get(w_109297, NM(665), SITE(180240)); (num(t272492) / num(get(w_109297, NM(1147), SITE(180241)))); }))}; call(G.clamp48_5622, undefined, t272491, uint32_t(1)); }))); double rear2_109300 = ({ double t272494 = ({ Value t272493 = (truthy(get(w_109297, NM(488), SITE(180244))) ? get(w_109297, NM(143), SITE(180242)) : get(w_109297, NM(108), SITE(180243))); (num(t272493) - num(get(G.TRUCK2_5669, NM(1027), SITE(180245)))); }); (t272494 - (num(get(w_109297, NM(1147), SITE(180246))) * std::cos(a2_109299))); }); Value r_109301 = get(element(get(get(w_109297, NM(1411), SITE(180247)), NM(610), SITE(180248)), 0.0), NM(152), SITE(180249)); double y_109302 = (-0.42);
(void)({ const Value t272495 = p_109295; ({ const Value t272496[] = {Value(0.0), Value(y_109302), Value(function(w20588, "", 1, {w_109297, Value(rear2_109300), r_109301, Value(a2_109299), c2_109296}, 2))}; invoke(t272495, NM(447), SITE(180250), t272496, uint32_t(3)); }); });
return undefined;
}
// wall 172475
Value w20741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109925 = c[0]; Value b_109926 = c[1]; Value d_109927 = c[2]; 
Value k_109928 = get(self, NM(158), SITE(181682));
(void)({ const Value t274142 = TX(17251); set(x_109925, NM(25), t274142, SITE(181683)); t274142; });
(void)({ const Value t274143 = x_109925; ({ const Value t274144[] = {Value(0.0), Value(0.0), get(b_109926, NM(27), SITE(181684)), get(b_109926, NM(40), SITE(181685))}; invoke(t274143, NM(44), SITE(181686), t274144, uint32_t(4)); }); });
{ double a2_109929 = 0.0;
for (; (a2_109929 < 1.0); (void)(a2_109929 = (a2_109929 + 0.06))) {
{
(void)({ const Value t274146 = TX(17363); set(x_109925, NM(25), t274146, SITE(181687)); t274146; });
(void)({ const Value t274147 = x_109925; ({ const Value t274148[] = {Value((a2_109929 * num(k_109928))), Value(0.0), Value((0.028 * num(k_109928))), get(b_109926, NM(40), SITE(181688))}; invoke(t274147, NM(44), SITE(181689), t274148, uint32_t(4)); }); });
}
} }
{ double i_109930 = 0.0;
for (; (i_109930 < 260.0); (i_109930 = (i_109930 + 1.0))) {
{
(void)({ const Value t274150 = (truthy(Jmod(i_109930, 2.0)) ? TX(17364) : TX(17365)); set(x_109925, NM(25), t274150, SITE(181690)); t274150; });
(void)({ const Value t274151 = x_109925; ({ const Value t274152[] = {Value(({ Value t274154 = ({ const Value t274153[] = {Value(1.0), Value(i_109930)}; call(G.hash_228, undefined, t274153, uint32_t(2)); }); (num(t274154) * num(get(b_109926, NM(27), SITE(181691)))); })), Value(({ Value t274156 = ({ const Value t274155[] = {Value(2.0), Value(i_109930)}; call(G.hash_228, undefined, t274155, uint32_t(2)); }); (num(t274156) * num(get(b_109926, NM(40), SITE(181692)))); })), Value(((2.0 + (4.0 * num(({ const Value t274157[] = {Value(3.0), Value(i_109930)}; call(G.hash_228, undefined, t274157, uint32_t(2)); })))) * num(d_109927))), Value((1.1 * num(d_109927)))}; invoke(t274151, NM(44), SITE(181693), t274152, uint32_t(4)); }); });
}
} }
return undefined;
}
// counter 173253
Value w20845(const Call& c) { Globals& G = *now_; (void)c;     Value p_110411 = c[0]; Value w_110412 = c[1]; Value y02_110413 = c[2]; Value y12_110414 = c[3]; 
(void)({ const Value t275308 = p_110411; ({ const Value t275309[] = {Value((-0.1)), y02_110413, add(w_110412, Value(0.2)), Value(((num(y12_110414) - num(y02_110413)) + 0.1)), TX(17493), Value(0.0)}; invoke(t275308, NM(152), SITE(182416), t275309, uint32_t(6)); }); });
for (Walk t275310(listed({Value(1.2), Value(1.56)})); t275310.next();) { Value y_110415 = t275310.now();
{
(void)({ const Value t275311 = p_110411; ({ const Value t275312[] = {Value(0.2), y_110415, Value(2.3), Value(0.03), TX(17494)}; invoke(t275311, NM(152), SITE(182417), t275312, uint32_t(5)); }); });
{ double i_110416 = 0.0;
for (; (i_110416 < 15.0); (i_110416 = (i_110416 + 1.0))) {
(void)({ const Value t275314 = p_110411; ({ const Value t275315[] = {Value((0.25 + (i_110416 * 0.15))), add(y_110415, Value(0.03)), Value(0.11), Value((0.15 + (0.1 * num(({ const Value t275316[] = {Value(double(i32((num(y_110415) * 9.0)) | i32(0.0))), Value(i_110416), Value(2.0)}; call(G.hash_228, undefined, t275316, uint32_t(3)); }))))), ({ Value t275318 = listed({TX(17481), TX(17482), TX(16744), TX(17483), TX(3899), TX(17484)}); element(t275318, double(i32((num(({ const Value t275317[] = {Value(i_110416), Value(double(i32((num(y_110415) * 5.0)) | i32(0.0)))}; call(G.hash_228, undefined, t275317, uint32_t(2)); })) * 6.0)) | i32(0.0))); }), G.INK21_5750, Value(0.01)}; invoke(t275314, NM(152), SITE(182418), t275315, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t275319 = p_110411; ({ const Value t275320[] = {Value(3.5), Value(0.99), Value(function(w20846, "", 1, {}, 2))}; invoke(t275319, NM(447), SITE(182419), t275320, uint32_t(3)); }); });
return undefined;
}
// over 173405
Value w20863(const Call& c) { Globals& G = *now_; (void)c;   const double V4_110477 = num(c.fn->held_()[0]);  Value p_110498 = c[0]; Value t_110499 = c[1]; 
double g_110500 = (0.35 + (0.65 * num(({ const Value t275561[] = {Value((0.5 + (0.5 * num(({ const Value t275562[] = {Value(((num(t_110499) * 6.2) - 1.2))}; call(G.sin9_5755, undefined, t275562, uint32_t(1)); }))))), Value(1.0), ({ const Value t275563[] = {t_110499, Value(8.0), Value(8.55)}; call(G.st3_5707, undefined, t275563, uint32_t(3)); })}; call(G.mix38_5752, undefined, t275561, uint32_t(3)); }))));
(void)({ const Value t275564 = p_110498; ({ const Value t275565[] = {Value((V4_110477 + 0.03)), Value(1.21), Value(0.055), glue({TX(17537), Value(g_110500), TX(21)}), Value(0.0)}; invoke(t275564, NM(137), SITE(182524), t275565, uint32_t(5)); }); });
(void)({ const Value t275566 = p_110498; ({ const Value t275567[] = {Value((V4_110477 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_110500))}; invoke(t275566, NM(329), SITE(182525), t275567, uint32_t(5)); }); });
(void)({ const Value t275568 = p_110498; ({ const Value t275569[] = {Value(V4_110477), Value(0.74), Value(0.07), Value(0.36), TX(17538), Value(0.0)}; invoke(t275568, NM(152), SITE(182526), t275569, uint32_t(6)); }); });
(void)({ const Value t275570 = p_110498; ({ const Value t275571[] = {Value(V4_110477), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t275570, NM(329), SITE(182527), t275571, uint32_t(5)); }); });
for (Walk t275572(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t275572.next();) { const Value t275573 = listOf(t275572.now()); Value a2_110501 = element(t275573, 0.0); Value b_110502 = element(t275573, 1.0);
{
double u_110503 = ((num(t_110499) - num(a2_110501)) / 1.5);
if (((u_110503 > 0.0) && (u_110503 < 1.0))) {
{
Value x_110504 = (less(b_110502, Value(0.0), 1) ? ({ const Value t275574[] = {Value((-3.0)), Value(14.0), Value(u_110503)}; call(G.mix38_5752, undefined, t275574, uint32_t(3)); }) : ({ const Value t275575[] = {Value(14.0), Value((-3.0)), Value(u_110503)}; call(G.mix38_5752, undefined, t275575, uint32_t(3)); }));
double z_110505 = (1.0 - num(({ const Value t275576[] = {Value((((num(add(x_110504, Value((num(b_110502) * 2.2)))) - V4_110477) + 0.7) / 0.6))}; call(G.clamp52_5751, undefined, t275576, uint32_t(1)); })));
(void)({ const Value t275577 = p_110498; ({ const Value t275578[] = {add(x_110504, Value((num(b_110502) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_110505)), Value(1.0)}; invoke(t275577, NM(329), SITE(182528), t275578, uint32_t(6)); }); });
(void)({ const Value t275579 = p_110498; ({ const Value t275580[] = {add(x_110504, Value((num(b_110502) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_110505))}; invoke(t275579, NM(329), SITE(182529), t275580, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// heardcard 173530
Value w20879(const Call& c) { (void)c;     Value q2_110537 = c[0]; 
return made(SHAPE(2795), {Value(6.2), Value((-0.12)), Value(7.6), listed({TX(3360), Value(2.2), Value(16.0)}), listed({Value(226.0), Value(218.0), Value(204.0)}), listed({listed({Value(1.7), TX(736), Value((-2.0)), Value(0.4)}), listed({Value(4.4), TX(736), Value((-4.0)), Value(0.4)}), listed({Value(0.6), TX(4634), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w20880, "back", 1, {}, 2)), Value(function(w20882, "live", 2, {}, 2))});
}
// function 173553
Value w20886(const Call& c) { (void)c;     Value p3_110552 = c[0]; 
return f1820(p3_110552, Value(0.0), Value(object()));
}
// function 174101
Value w20983(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110787 = c[0]; 
(void)({ const Value t276375 = p2_110787; ({ const Value t276376[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t276375, NM(330), SITE(182842), t276376, uint32_t(3)); }); });
for (Walk t276377(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t276377.next();) { const Value t276378 = listOf(t276377.now()); Value a2_110788 = element(t276378, 0.0); Value b_110789 = element(t276378, 1.0);
(void)({ const Value t276379 = p2_110787; ({ const Value t276380[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_110788, b_110789})}), TX(1687), Value(0.03)}; invoke(t276379, NM(270), SITE(182843), t276380, uint32_t(3)); }); });
}
(void)({ const Value t276381 = p2_110787; ({ const Value t276382[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4521), G.INK21_5750, Value(0.02)}; invoke(t276381, NM(152), SITE(182844), t276382, uint32_t(7)); }); });
(void)({ const Value t276383 = p2_110787; ({ const Value t276384[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1686)}; invoke(t276383, NM(137), SITE(182845), t276384, uint32_t(4)); }); });
(void)({ const Value t276385 = p2_110787; ({ const Value t276386[] = {Value(0.12), Value(1.58), Value(0.11), TX(1686)}; invoke(t276385, NM(137), SITE(182846), t276386, uint32_t(4)); }); });
(void)({ const Value t276387 = p2_110787; ({ const Value t276388[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1748), Value(0.0)}; invoke(t276387, NM(137), SITE(182847), t276388, uint32_t(5)); }); });
(void)({ const Value t276389 = p2_110787; ({ const Value t276390[] = {Value(0.12), Value(1.58), Value(0.03), TX(1748), Value(0.0)}; invoke(t276389, NM(137), SITE(182848), t276390, uint32_t(5)); }); });
(void)({ const Value t276391 = p2_110787; ({ const Value t276392[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5617)}; invoke(t276391, NM(152), SITE(182849), t276392, uint32_t(5)); }); });
(void)({ const Value t276393 = p2_110787; ({ const Value t276394[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5225)}; invoke(t276393, NM(152), SITE(182850), t276394, uint32_t(5)); }); });
return undefined;
}
// function 174467
Value w21042(const Call& c) { (void)c;     const Value t276868 = listOf(c[0]); Value t_110942 = element(t276868, 0.0); Value n3_110943 = element(t276868, 1.0); Value v_110944 = element(t276868, 2.0); Value s2_110945 = element(t276868, 3.0); Value b_110946 = element(t276868, 4.0); Value till2_110947 = element(t276868, 5.0); 
return listed({t_110942, n3_110943, Value((num(v_110944) - 3.0)), s2_110945, b_110946, till2_110947});
}
// function 175030
Value w21102(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111221 = c[0]; 
return ({ const Value t277378[] = {p2_111221, made(SHAPE(919), {TX(4116)})}; call(G.mug_1720, undefined, t277378, uint32_t(2)); });
}
// FENCE2 175140
Value w21123(const Call& c) { (void)c;     Value o_111274 = c[0]; 
return made(SHAPE(2833), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t277525 = get(o_111274, NM(1172), SITE(183434)); truthy(t277525) ? t277525 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_111274, NM(273), SITE(183435)), ({ const Value t277526 = get(o_111274, NM(2179), SITE(183436)); truthy(t277526) ? t277526 : listed({listed({Value(0.8), TX(4768), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4767), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w21124, "back", 3, {o_111274}, 2)), Value(function(w21125, "live", 3, {o_111274}, 2))});
}
// live 175259
Value w21144(const Call& c) { Globals& G = *now_; (void)c;     Value p_111322 = c[0]; Value t_111323 = c[1]; Value q2_111324 = c[2]; 
if (equal(get(q2_111324, NM(946), SITE(183504)), TX(703))) {
(void)({ const Value t277672[] = {p_111322, Value(0.56), Value(0.03), TX(4116), Value(0.9)}; call(G.MUG_5865, undefined, t277672, uint32_t(5)); });
}
if (equal(get(q2_111324, NM(946), SITE(183505)), TX(702))) {
{
(void)({ const Value t277673 = p_111322; ({ const Value t277674[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(17799), G.INK22_5805, Value(0.003), Value(0.001)}; invoke(t277673, NM(152), SITE(183506), t277674, uint32_t(8)); }); });
(void)({ const Value t277675 = p_111322; ({ const Value t277676[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4521), Value(0.0)}; invoke(t277675, NM(152), SITE(183507), t277676, uint32_t(6)); }); });
}
}
return undefined;
}
// function 175313
Value w21155(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111347 = c[0]; 
{ double i_111348 = 0.0;
for (; (i_111348 < 30.0); (i_111348 = (i_111348 + 1.0))) {
{
(void)({ const Value t277792 = p2_111347; ({ const Value t277793[] = {listed({listed({Value((i_111348 * 0.075)), Value(0.025)}), listed({Value(((i_111348 * 0.075) + 0.055)), Value(0.025)})}), TX(4087), Value(0.009)}; invoke(t277792, NM(270), SITE(183554), t277793, uint32_t(3)); }); });
(void)({ const Value t277794 = p2_111347; ({ const Value t277795[] = {Value(((i_111348 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1687), Value(0.005)}; invoke(t277794, NM(137), SITE(183555), t277795, uint32_t(6)); }); });
}
} }
for (Walk t277796(listed({Value(0.42), Value(1.17), Value(1.92)})); t277796.next();) { Value x_111349 = t277796.now();
(void)({ const Value t277797 = p2_111347; ({ const Value t277798[] = {listed({listed({x_111349, Value(0.02)}), listed({add(x_111349, Value(0.03)), Value((-0.03))}), listed({x_111349, Value((-0.045))}), listed({Value((num(x_111349) - 0.03)), Value((-0.03))})}), TX(17799), G.INK22_5805, Value(0.002)}; invoke(t277797, NM(236), SITE(183556), t277798, uint32_t(4)); }); });
}
return undefined;
}
// live 176562
Value w21383(const Call& c) { Globals& G = *now_; (void)c;     Value p_111982 = c[0]; Value t_111983 = c[1]; Value q3_111984 = c[2]; 
double y_111985 = (num(get(q3_111984, NM(215), SITE(184338))) * 0.22); bool fence_111986 = (equal(get(q3_111984, NM(946), SITE(184339)), TX(13842)) && less(({ const Value t279554[] = {q3_111984, t_111983}; call(G.now3_5854, undefined, t279554, uint32_t(2)); }), Value(0.4), 1)); Value what_111987 = (equal(get(q3_111984, NM(946), SITE(184340)), TX(8895)) ? ({ const Value t279555[] = {({ const Value t279556[] = {q3_111984, t_111983}; call(G.now3_5854, undefined, t279556, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5707, undefined, t279555, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t279557[] = {p_111982, Value(1.24), Value((y_111985 - 0.1)), Value((-0.12)), Value(function(w21384, "", 1, {}, 2))}; call(G.slipOf_5864, undefined, t279557, uint32_t(5)); });
(void)({ double t279563 = (num(({ const Value t279558[] = {q3_111984, Value(1.25)}; call(G.pit2_5852, undefined, t279558, uint32_t(2)); })) - 0.04); f6285(p_111982, TX(2497), 0.56, Value(t279563), 1.25, made(SHAPE(2906), {t_111983, TX(976), (fence_111986 ? listed({Value(0.1), Value((-0.5))}) : listed({Value(0.24), Value((-0.34))})), TX(4721), (fence_111986 ? Value(0.0) : Value(function(w21385, "", 2, {}, 2))), ({ const Value t279559 = q3_111984; ({ const Value t279560[] = {TX(2497), t_111983}; invoke(t279559, NM(2343), SITE(184341), t279560, uint32_t(2)); }); }), (fence_111986 ? TX(2) : (truthy(({ const Value t279561 = q3_111984; ({ const Value t279562[] = {TX(2497), t_111983}; invoke(t279561, NM(2343), SITE(184342), t279562, uint32_t(2)); }); })) ? TX(2) : TX(2770))), Value((truthy(what_111987) ? 1.0 : (-0.2))), (truthy(what_111987) ? TX(4694) : TX(4693)), Value((fence_111986 ? (-0.06) : 0.05))})); });
if (truthy(what_111987)) {
(void)({ const Value t279564 = p_111982; ({ const Value t279565[] = {Value(1.52), Value(((y_111985 - 0.02) + (0.3 * (1.0 - num(what_111987))))), Value(function(w21387, "", 1, {}, 2))}; invoke(t279564, NM(447), SITE(184343), t279565, uint32_t(3)); }); });
}
(void)({ const Value t279566[] = {p_111982, t_111983, Value(0.98), Value((num(get(q3_111984, NM(215), SITE(184344))) - 0.12)), Value(0.12), Value(1.4)}; call(G.moth_5802, undefined, t279566, uint32_t(6)); });
return undefined;
}
// matchbox 176809
Value w21434(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112144 = c[0]; 
return ({ const Value t279935[] = {Value(0.52), Value(0.0), Value(function(w21435, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(736), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4768), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21436, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279935, uint32_t(4)); });
}
// function 177910
Value w21642(const Call& c) { (void)c;   Box* main_112597 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_112607 = c[0]; 
return Value(!equal(c2_112607, main_112597->v));
}
// function 177943
Value w21659(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112637 = c[0]; 
return ({ const Value t281864 = self; ({ const Value t281865[] = {c2_112637}; invoke(t281864, NM(1404), SITE(186439), t281865, uint32_t(1)); }); });
}
// function 178008
Value w21687(const Call& c) { (void)c;     Value p_112720 = c[0]; Value k_112721 = c[1]; 
return (truthy(p_112720) ? listed({Value(((2.0 * num(k_112721)) + 2.0))}) : Value(array()));
}
// function 178130
Value w21736(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_112803 = c.fn->held_()[0];  const Value t282400 = listOf(c[0]); Value w_112813 = element(t282400, 0.0); Value t_112814 = element(t282400, 1.0); 
return ({ const Value t282401 = get(self, NM(182), SITE(186971)); ({ const Value t282402[] = {({ const Value t282403[] = {get(q2_112803, NM(49), SITE(186972)), w_112813, t_112814}; call(G.lineId_4933, undefined, t282403, uint32_t(3)); })}; invoke(t282401, NM(57), SITE(186973), t282402, uint32_t(1)); }); });
}
// stop 178141
Value w21738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t282414 = self; const Value t282416 = get(t282414, NM(380), SITE(186982)); const double t282417 = (num(t282416) + 1.0); set(t282414, NM(380), Value(t282417), SITE(186983)); t282417; });
(void)({ const Value t282418[] = {get(self, NM(514), SITE(186985))}; call(global(NM(1240), SITE(186984)), undefined, t282418, uint32_t(1)); });
(void)({ const Value t282419 = get(self, NM(182), SITE(186986)); invoke(t282419, NM(971), SITE(186987), nullptr, uint32_t(0)); });
return undefined;
}
// function 178599
Value w21789(const Call& c) { Globals& G = *now_; (void)c;     Value e_112881 = c[0]; Value a2_112882 = c[1]; Value b_112883 = c[2]; 
if (equal(get(G.S36_5921, NM(1047), SITE(187219)), TX(2832))) {
(void)({ const Value t282629 = G.tour_6167; ({ const Value t282630[] = {e_112881, a2_112882, b_112883}; invoke(t282629, NM(2098), SITE(187220), t282630, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_5921, NM(1047), SITE(187221)), TX(2243))) {
(void)({ const Value t282631 = G.stage_5914; ({ const Value t282632[] = {e_112881, a2_112882, b_112883}; invoke(t282631, NM(2098), SITE(187222), t282632, uint32_t(3)); }); });
} else {
(void)({ const Value t282633 = G.strip4_5913; ({ const Value t282634[] = {e_112881, a2_112882, b_112883}; invoke(t282633, NM(2098), SITE(187223), t282634, uint32_t(3)); }); });
}
}
(void)({ const Value t282635 = G.stand7_5904; ({ const Value t282636[] = {e_112881, made(SHAPE(1392), {a2_112882, b_112883})}; invoke(t282635, NM(126), SITE(187224), t282636, uint32_t(2)); }); });
Value r_112884 = get(G.S36_5921, NM(351), SITE(187225));
{ const Value t282637 = e_112881; int t282638 = -1; if (t282638 < 0 && equal(t282637, Value(1.0))) t282638 = 0; if (t282638 < 0 && equal(t282637, Value(2.0))) t282638 = 1; if (t282638 < 0 && equal(t282637, Value(3.0))) t282638 = 2; if (t282638 < 0 && equal(t282637, Value(4.0))) t282638 = 3; if (t282638 < 0 && equal(t282637, Value(5.0))) t282638 = 4; if (t282638 < 0 && equal(t282637, Value(6.0))) t282638 = 5; if (t282638 < 0 && equal(t282637, Value(7.0))) t282638 = 6; if (t282638 < 0 && equal(t282637, Value(9.0))) t282638 = 7; if (t282638 < 0 && equal(t282637, Value(10.0))) t282638 = 8; if (t282638 < 0 && equal(t282637, Value(11.0))) t282638 = 9; if (t282638 < 0 && equal(t282637, Value(12.0))) t282638 = 10; if (t282638 < 0 && equal(t282637, Value(13.0))) t282638 = 11; if (t282638 < 0 && equal(t282637, Value(14.0))) t282638 = 12; if (t282638 < 0 && equal(t282637, Value(15.0))) t282638 = 13; if (t282638 < 0 && equal(t282637, Value(16.0))) t282638 = 14; if (t282638 < 0 && equal(t282637, Value(17.0))) t282638 = 15; if (t282638 < 0 && equal(t282637, Value(18.0))) t282638 = 16; if (t282638 < 0 && equal(t282637, Value(19.0))) t282638 = 17; if (t282638 < 0 && equal(t282637, Value(21.0))) t282638 = 18; if (t282638 < 0 && equal(t282637, Value(22.0))) t282638 = 19; if (t282638 < 0 && equal(t282637, Value(23.0))) t282638 = 20; if (t282638 < 0 && equal(t282637, Value(24.0))) t282638 = 21; if (t282638 < 0 && equal(t282637, Value(25.0))) t282638 = 22; if (t282638 < 0 && equal(t282637, Value(26.0))) t282638 = 23; if (t282638 < 0 && equal(t282637, Value(28.0))) t282638 = 24; if (t282638 < 0 && equal(t282637, Value(29.0))) t282638 = 25; if (t282638 < 0 && equal(t282637, Value(30.0))) t282638 = 26; if (t282638 < 0 && equal(t282637, Value(31.0))) t282638 = 27; if (t282638 < 0 && equal(t282637, Value(20.0))) t282638 = 28; switch (t282638) {
case 0: {
if (((less(get(get(G.host3_5902, NM(966), SITE(187226)), NM(35), SITE(187227)), Value(0.0), 0) || less(a2_112882, Value(3.0), 1)) || !less(get(get(G.host3_5902, NM(966), SITE(187228)), NM(2378), SITE(187229)), Value(0.0), 1))) {
{
(void)({ const Value t282639[] = {Value(10.0)}; call(G.buzz_5959, undefined, t282639, uint32_t(1)); });
break;
}
}
(void)({ const Value t282640 = get(r_112884, NM(2087), SITE(187230)); ({ const Value t282641[] = {listed({a2_112882, b_112883})}; invoke(t282640, NM(2), SITE(187231), t282641, uint32_t(1)); }); });
if (truthy(({ const bool t282646 = less(lengthOf(get(r_112884, NM(2087), SITE(187232)), SITE(187233)), Value(2.0), 1); !t282646 ? Value(t282646) : ({ const Value t282644 = ({ const Value t282642 = get(r_112884, NM(2087), SITE(187234)); ({ const Value t282643[] = {Value((-3.0))}; invoke(t282642, NM(226), SITE(187235), t282643, uint32_t(1)); }); }); ({ const Value t282645[] = {Value(function(w21790, "", 1, {}, 2))}; invoke(t282644, NM(319), SITE(187236), t282645, uint32_t(1)); }); }); }))) {
(void)({ const Value t282647 = G.pa_5903; ({ const Value t282648[] = {Value(0.0), TX(3375)}; invoke(t282647, NM(994), SITE(187237), t282648, uint32_t(2)); }); });
}
if (truthy(({ const Value t282649 = get(get(G.S36_5921, NM(2383), SITE(187238)), NM(286), SITE(187239)); truthy(t282649) ? t282649 : get(get(G.S36_5921, NM(2383), SITE(187240)), NM(1078), SITE(187241)); }))) {
(void)({ const Value t282650[] = {element(listed({glue({TX(18610), Value(double(i32(num(b_112883)) | i32(0.0)))}), glue({TX(18611), Value(double(i32(num(b_112883)) | i32(0.0)))}), glue({TX(18612), Value(double(i32(num(b_112883)) | i32(0.0)))}), glue({TX(18613), Value(double(i32(num(b_112883)) | i32(0.0)))})}), a2_112882), (equal(a2_112882, Value(3.0)) ? TX(2831) : (equal(a2_112882, Value(2.0)) ? TX(2) : TX(5008))), Value(900.0)}; call(G.say4_7385, undefined, t282650, uint32_t(3)); });
}
(void)({ const Value t282651[] = {Value((equal(a2_112882, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_5959, undefined, t282651, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_5921, NM(1834), SITE(187242)))) {
({ const Value t282652 = get(G.S36_5921, NM(1834), SITE(187243)); const Value t282654 = get(t282652, NM(3991), SITE(187244)); const double t282655 = (num(t282654) + 1.0); set(t282652, NM(3991), Value(t282655), SITE(187245)); t282655; });
}
(void)({ const Value t282656 = get(r_112884, NM(1780), SITE(187246)); ({ const Value t282657[] = {TX(18614)}; invoke(t282656, NM(2), SITE(187247), t282657, uint32_t(1)); }); });
(void)({ const Value t282658 = G.pa_5903; ({ const Value t282659[] = {Value(1.0), TX(14339)}; invoke(t282658, NM(994), SITE(187248), t282659, uint32_t(2)); }); });
(void)({ const Value t282660[] = {TX(18615), TX(2799), Value(1400.0)}; call(G.say4_7385, undefined, t282660, uint32_t(3)); });
(void)({ const Value t282661[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_5959, undefined, t282661, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t282662 = get(r_112884, NM(1780), SITE(187249)); ({ const Value t282663[] = {TX(18616)}; invoke(t282662, NM(2), SITE(187250), t282663, uint32_t(1)); }); });
(void)({ const Value t282664 = G.pa_5903; ({ const Value t282665[] = {Value(0.0), TX(4565)}; invoke(t282664, NM(994), SITE(187251), t282665, uint32_t(2)); }); });
(void)({ const Value t282666[] = {TX(18617), TX(2799), Value(1400.0)}; call(G.say4_7385, undefined, t282666, uint32_t(3)); });
(void)({ const Value t282667[] = {Value(80.0)}; call(G.buzz_5959, undefined, t282667, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t282669 = add(({ const Value t282668 = get(r_112884, NM(1752), SITE(187252)); truthy(t282668) ? t282668 : Value(0.0); }), Value(1.0)); set(r_112884, NM(1752), t282669, SITE(187253)); t282669; });
if (equal(get(r_112884, NM(1752), SITE(187254)), Value(3.0))) {
(void)({ const Value t282670 = G.pa_5903; ({ const Value t282671[] = {Value(0.0), TX(3071)}; invoke(t282670, NM(994), SITE(187255), t282671, uint32_t(2)); }); });
}
(void)({ const Value t282672[] = {TX(18618), TX(5008), Value(700.0)}; call(G.say4_7385, undefined, t282672, uint32_t(3)); });
break;
}
case 4: {
{
Value w_112886 = ({ const Value t282673 = element(listed({TX(2), TX(18619), TX(18620), TX(18621), TX(2), TX(18622)}), b_112883); truthy(t282673) ? t282673 : TX(18623); });
(void)({ const Value t282674 = get(r_112884, NM(1780), SITE(187256)); ({ const Value t282675[] = {glue({TX(18624), w_112886, TX(2752), Value(double(i32(num(a2_112882)) | i32(0.0))), TX(2720)})}; invoke(t282674, NM(2), SITE(187257), t282675, uint32_t(1)); }); });
(void)({ const Value t282676[] = {glue({TX(18624), w_112886}), TX(2799), Value(4000.0)}; call(G.say4_7385, undefined, t282676, uint32_t(3)); });
(void)({ const Value t282677[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5962, undefined, t282677, uint32_t(2)); });
(void)({ const Value t282678 = G.pa_5903; ({ const Value t282679[] = {Value(2.0), Value(0.5), (equal(b_112883, Value(2.0)) ? TX(1199) : (equal(b_112883, Value(3.0)) ? TX(4552) : TX(870)))}; invoke(t282678, NM(994), SITE(187258), t282679, uint32_t(3)); }); });
(void)({ const Value t282680[] = {Value(400.0)}; call(G.buzz_5959, undefined, t282680, uint32_t(1)); });
(void)({ const double t282681 = 1.0; set(G.strip4_5913, NM(2277), Value(t282681), SITE(187259)); t282681; });
if (equal(get(G.S36_5921, NM(1047), SITE(187260)), TX(38))) {
(void)({ const Value t282682[] = {Value(function(w21791, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1060), SITE(187261)), undefined, t282682, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_112887 = ({ const Value t282683 = element(listed({TX(2), TX(18625), TX(18626), TX(18627)}), b_112883); truthy(t282683) ? t282683 : TX(18628); });
(void)({ const Value t282684 = get(r_112884, NM(1780), SITE(187262)); ({ const Value t282685[] = {w_112887}; invoke(t282684, NM(2), SITE(187263), t282685, uint32_t(1)); }); });
(void)({ const Value t282686[] = {w_112887, TX(2799), Value(4000.0)}; call(G.say4_7385, undefined, t282686, uint32_t(3)); });
(void)({ const Value t282687[] = {Value(24.0), Value(0.7)}; call(G.crowd3_5962, undefined, t282687, uint32_t(2)); });
(void)({ const Value t282688 = G.pa_5903; ({ const Value t282689[] = {Value(2.0), Value(0.4), (equal(b_112883, Value(2.0)) ? TX(13888) : (equal(b_112883, Value(3.0)) ? TX(2774) : TX(55)))}; invoke(t282688, NM(994), SITE(187264), t282689, uint32_t(3)); }); });
(void)({ const Value t282690[] = {Value(300.0)}; call(G.buzz_5959, undefined, t282690, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t282691 = G.pa_5903; ({ const Value t282692[] = {Value(2.0), (truthy(get(G.S36_5921, NM(2398), SITE(187265))) ? TX(14085) : TX(18629))}; invoke(t282691, NM(994), SITE(187266), t282692, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t282693[] = {TX(16045), TX(2831), Value(700.0)}; call(G.say4_7385, undefined, t282693, uint32_t(3)); });
(void)({ const Value t282694[] = {Value(23.0), Value(0.55)}; call(G.crowd3_5962, undefined, t282694, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t282695[] = {TX(18630), TX(2799), Value(2500.0)}; call(G.say4_7385, undefined, t282695, uint32_t(3)); });
(void)({ const Value t282696[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5962, undefined, t282696, uint32_t(2)); });
(void)({ const Value t282697 = G.pa_5903; ({ const Value t282698[] = {Value(2.0), TX(3222)}; invoke(t282697, NM(994), SITE(187267), t282698, uint32_t(2)); }); });
(void)({ const Value t282699[] = {Value(200.0)}; call(G.buzz_5959, undefined, t282699, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t282701 = get(r_112884, NM(2395), SITE(187268)); double t282702 = std::floor((num(a2_112882) / 1000.0)); ({ const Value t282700 = listed({b_112883, Value(Jmod(num(a2_112882), 1000.0))}); put(t282701, Value(t282702), t282700); t282700; }); });
{
double k_112888 = std::floor((num(a2_112882) / 1000.0)); Value o_112889 = ({ Value t282704; t282704 = ({ const Value t282707 = ({ const Value t282706 = ({ const Value t282705[] = {get(G.S36_5921, NM(135), SITE(187269))}; call(G.best_5951, undefined, t282705, uint32_t(1)); }); if (t282706.none()) goto L282703; get(t282706, NM(2395), SITE(187270)); }); if (t282707.none()) goto L282703; element(t282707, k_112888); }); L282703: t282704; });
if (truthy(({ const bool t282708 = (k_112888 == 1.0); !t282708 ? Value(t282708) : o_112889; }))) {
(void)({ const Value t282709 = G.pa_5903; ({ const Value t282710[] = {Value(0.0), Value(0.1), (less(b_112883, element(o_112889, 0.0), 0) ? TX(18631) : (less(b_112883, add(element(o_112889, 0.0), Value(0.12)), 1) ? TX(18632) : TX(5035)))}; invoke(t282709, NM(994), SITE(187271), t282710, uint32_t(3)); }); });
}
}
if (({ Value t282712 = element(({ Value t282711 = G.SPLITS_26; element(t282711, std::floor((num(a2_112882) / 1000.0))); }), 1.0); less(t282712, Value((num(get(get(get(G.S36_5921, NM(957), SITE(187272)), NM(1459), SITE(187273)), NM(1753), SITE(187274))) - 1.0)), 0); })) {
(void)({ const Value t282713[] = {glue({element(({ Value t282714 = G.SPLITS_26; element(t282714, std::floor((num(a2_112882) / 1000.0))); }), 0.0), TX(18633), ({ const Value t282715[] = {b_112883}; call(G.f2_5960, undefined, t282715, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_7385, undefined, t282713, uint32_t(3)); });
}
if ((less(a2_112882, Value(1000.0), 0) && !truthy(get(get(G.host3_5902, NM(966), SITE(187275)), NM(1805), SITE(187276))))) {
{
Value rt_112890 = get(get(G.host3_5902, NM(966), SITE(187277)), NM(1496), SITE(187278));
(void)({ const Value t282716 = G.pa_5903; ({ const Value t282717[] = {Value(1.0), (less(rt_112890, Value(0.12), 0) ? TX(18634) : (less(rt_112890, Value(0.6), 1) ? TX(3275) : TX(14098)))}; invoke(t282716, NM(994), SITE(187279), t282717, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t282718 = a2_112882; set(r_112884, NM(2115), t282718, SITE(187280)); t282718; });
(void)({ const Value t282719 = b_112883; set(r_112884, NM(1923), t282719, SITE(187281)); t282719; });
(void)({ const Value t282720[] = {glue({({ const Value t282721[] = {a2_112882}; call(G.f2_5960, undefined, t282721, uint32_t(1)); }), TX(14016), ({ const Value t282722 = G.U_21; ({ const Value t282723[] = {b_112883, Value(1.0)}; invoke(t282722, NM(182), SITE(187282), t282723, uint32_t(2)); }); }), TX(220), get(G.U_21, NM(140), SITE(187283)), (truthy(get(get(G.S36_5921, NM(2383), SITE(187284)), NM(1078), SITE(187285))) ? TX(18635) : TX(2))}), TX(2831), Value(1800.0)}; call(G.say4_7385, undefined, t282720, uint32_t(3)); });
(void)f6337(a2_112882, b_112883);
break;
}
case 11: {
(void)({ const Value t282724[] = {TX(18636), TX(2831), Value(1400.0)}; call(G.say4_7385, undefined, t282724, uint32_t(3)); });
(void)({ const Value t282725 = G.pa_5903; ({ const Value t282726[] = {Value(0.0), TX(3080)}; invoke(t282725, NM(994), SITE(187286), t282726, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t282727 = get(r_112884, NM(1780), SITE(187287)); ({ const Value t282728[] = {glue({TX(18637), ({ const Value t282729 = G.U_21; ({ const Value t282730[] = {a2_112882}; invoke(t282729, NM(182), SITE(187288), t282730, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(187289))})}; invoke(t282727, NM(2), SITE(187290), t282728, uint32_t(1)); }); });
(void)({ const Value t282731[] = {TX(18638), TX(2799), Value(2500.0)}; call(G.say4_7385, undefined, t282731, uint32_t(3)); });
(void)({ const Value t282732 = G.pa_5903; ({ const Value t282733[] = {Value(2.0), TX(14090)}; invoke(t282732, NM(994), SITE(187291), t282733, uint32_t(2)); }); });
(void)({ const Value t282734[] = {Value(200.0)}; call(G.buzz_5959, undefined, t282734, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t282735 = a2_112882; set(r_112884, NM(2045), t282735, SITE(187292)); t282735; });
(void)({ Value t282737 = G.strip4_5913; ({ const double t282736 = Jmin(1.6, (num(a2_112882) / 60.0)); set(t282737, NM(2277), Value(t282736), SITE(187293)); t282736; }); });
(void)({ const Value t282738[] = {Value(500.0)}; call(G.buzz_5959, undefined, t282738, uint32_t(1)); });
(void)({ const Value t282739[] = {glue({TX(3402), ({ const Value t282740 = G.U_21; ({ const Value t282741[] = {a2_112882}; invoke(t282740, NM(182), SITE(187294), t282741, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(187295))}), TX(2799), Value(4000.0)}; call(G.say4_7385, undefined, t282739, uint32_t(3)); });
(void)({ const Value t282742[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5962, undefined, t282742, uint32_t(2)); });
if (less(a2_112882, Value(25.0), 1)) {
(void)({ const Value t282743 = G.pa_5903; ({ const Value t282744[] = {Value(2.0), Value(0.7), TX(8564)}; invoke(t282743, NM(994), SITE(187296), t282744, uint32_t(3)); }); });
} else {
(void)({ const Value t282745 = G.pa_5903; ({ const Value t282746[] = {Value(1.0), Value(0.4), TX(6929)}; invoke(t282745, NM(994), SITE(187297), t282746, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t282747 = b_112883; set(r_112884, NM(12), t282747, SITE(187298)); t282747; });
if (!looseEqual(get(r_112884, NM(2115), SITE(187299)), null)) {
{
if (less(b_112883, Value(8.0), 0)) {
(void)({ const Value t282748 = G.pa_5903; ({ const Value t282749[] = {Value(1.0), TX(721)}; invoke(t282748, NM(994), SITE(187300), t282749, uint32_t(2)); }); });
} else {
(void)({ const Value t282750 = G.pa_5903; ({ const Value t282751[] = {Value(0.0), TX(3387)}; invoke(t282750, NM(994), SITE(187301), t282751, uint32_t(2)); }); });
}
(void)({ const Value t282752[] = {Value(23.0), Value(0.3)}; call(G.crowd3_5962, undefined, t282752, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t282753 = G.pa_5903; ({ const Value t282754[] = {Value(0.0), TX(14087)}; invoke(t282753, NM(994), SITE(187302), t282754, uint32_t(2)); }); });
(void)({ const Value t282755[] = {glue({TX(18639), Value(double(i32(num(a2_112882)) | i32(0.0)))}), TX(2799), Value(2000.0)}; call(G.say4_7385, undefined, t282755, uint32_t(3)); });
(void)({ const Value t282756[] = {Value(150.0)}; call(G.buzz_5959, undefined, t282756, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t282757[] = {({ const Value t282759 = ({ Value t282758 = listed({TX(18640), (equal(get(G.S36_5921, NM(135), SITE(187303)), Value(0.0)) ? TX(18641) : TX(18642)), TX(18643), TX(18644)}); element(t282758, double(i32(num(a2_112882)) | i32(0.0))); }); truthy(t282759) ? t282759 : TX(18640); }), TX(5008), Value((less(a2_112882, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_7385, undefined, t282757, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t282760 = G.pa_5903; ({ const Value t282761[] = {Value(0.0), TX(4557)}; invoke(t282760, NM(994), SITE(187304), t282761, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t282762[] = {Value(30.0)}; call(G.buzz_5959, undefined, t282762, uint32_t(1)); });
if (equal(get(G.S36_5921, NM(1047), SITE(187305)), TX(38))) {
(void)({ const Value t282763 = G.pa_5903; ({ const Value t282764[] = {Value(0.0), Value(0.6), (truthy(({ Value t282766; t282766 = ({ const Value t282767 = get(G.S36_5921, NM(2396), SITE(187306)); if (t282767.none()) goto L282765; get(t282767, NM(1740), SITE(187307)); }); L282765: t282766; })) ? TX(18645) : TX(2795))}; invoke(t282763, NM(994), SITE(187308), t282764, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_5902, NM(966), SITE(187309)), NM(2434), SITE(187310)), Value(0.02), 0) && equal(get(G.S36_5921, NM(1047), SITE(187311)), TX(2832)))) {
{
(void)({ const Value t282768[] = {G.DRY4_6212, TX(2799), Value(3500.0)}; call(G.say4_7385, undefined, t282768, uint32_t(3)); });
(void)({ const Value t282769[] = {Value(60.0)}; call(G.buzz_5959, undefined, t282769, uint32_t(1)); });
break;
}
}
{
Value g_112891 = get(get(G.host3_5902, NM(966), SITE(187312)), NM(35), SITE(187313)); Value how_112892 = ({ const Value t282771 = ({ const Value t282770[] = {g_112891}; call(G.stuckIn_6211, undefined, t282770, uint32_t(1)); }); truthy(t282771) ? t282771 : TX(18646); });
(void)({ const Value t282772[] = {(less(g_112891, Value(0.0), 0) ? glue({TX(18647), how_112892}) : (less(g_112891, Value(1.0), 1) ? glue({TX(18648), g_112891, ({ const Value t282773 = element(listed({TX(2), TX(711), TX(15873), TX(15874)}), g_112891); truthy(t282773) ? t282773 : TX(875); }), TX(2807), how_112892}) : glue({TX(18649), how_112892}))), TX(2799), Value(3200.0)}; call(G.say4_7385, undefined, t282772, uint32_t(3)); });
(void)({ const Value t282774[] = {Value(60.0)}; call(G.buzz_5959, undefined, t282774, uint32_t(1)); });
}
(void)({ const double t282777 = 1.0; set(({ const Value t282776 = G.S36_5921; Value t282775 = get(t282776, NM(2396), SITE(187314)); if (!truthy(t282775)) { t282775 = Value(object()); set(t282776, NM(2396), t282775, SITE(187315)); } t282775; }), NM(1740), Value(t282777), SITE(187316)); t282777; });
if (equal(get(G.S36_5921, NM(1047), SITE(187317)), TX(38))) {
(void)({ const Value t282778 = G.pa_5903; ({ const Value t282779[] = {Value(1.0), TX(7653)}; invoke(t282778, NM(994), SITE(187318), t282779, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t282780 = get(r_112884, NM(1780), SITE(187319)); ({ const Value t282781[] = {TX(5003)}; invoke(t282780, NM(2), SITE(187320), t282781, uint32_t(1)); }); });
(void)({ const Value t282782[] = {(equal(get(G.S36_5921, NM(1047), SITE(187321)), TX(2832)) ? G.DRY4_6212 : TX(5003)), TX(2799), Value(3500.0)}; call(G.say4_7385, undefined, t282782, uint32_t(3)); });
if (equal(get(G.S36_5921, NM(1047), SITE(187322)), TX(38))) {
(void)({ const Value t282783 = G.pa_5903; ({ const Value t282784[] = {Value(1.0), TX(14092)}; invoke(t282783, NM(994), SITE(187323), t282784, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t282785 = get(r_112884, NM(1780), SITE(187324)); ({ const Value t282786[] = {glue({TX(18650), ({ const Value t282787 = G.U_21; ({ const Value t282788[] = {a2_112882}; invoke(t282787, NM(182), SITE(187325), t282788, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(187326))})}; invoke(t282785, NM(2), SITE(187327), t282786, uint32_t(1)); }); });
(void)({ const Value t282789[] = {(truthy(get(get(G.S36_5921, NM(2383), SITE(187328)), NM(1078), SITE(187329))) ? TX(18651) : TX(18652)), TX(2799), Value(3500.0)}; call(G.say4_7385, undefined, t282789, uint32_t(3)); });
(void)({ const Value t282790[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_5959, undefined, t282790, uint32_t(1)); });
(void)({ const double t282791 = 0.8; set(G.strip4_5913, NM(2277), Value(t282791), SITE(187330)); t282791; });
(void)({ const Value t282792[] = {Value(24.0), Value(0.8)}; call(G.crowd3_5962, undefined, t282792, uint32_t(2)); });
(void)({ const Value t282793 = G.pa_5903; ({ const Value t282794[] = {Value(2.0), Value(0.4), TX(14091)}; invoke(t282793, NM(994), SITE(187331), t282794, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t282795 = get(r_112884, NM(1780), SITE(187332)); ({ const Value t282796[] = {TX(18653)}; invoke(t282795, NM(2), SITE(187333), t282796, uint32_t(1)); }); });
(void)({ const Value t282797[] = {TX(18654), TX(2799), Value(3500.0)}; call(G.say4_7385, undefined, t282797, uint32_t(3)); });
(void)({ const Value t282798[] = {Value(250.0)}; call(G.buzz_5959, undefined, t282798, uint32_t(1)); });
(void)({ const Value t282799[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5962, undefined, t282799, uint32_t(2)); });
(void)({ const Value t282800 = G.pa_5903; ({ const Value t282801[] = {Value(2.0), Value(0.5), TX(2772)}; invoke(t282800, NM(994), SITE(187334), t282801, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t282802 = get(r_112884, NM(1780), SITE(187335)); ({ const Value t282803[] = {TX(18655)}; invoke(t282802, NM(2), SITE(187336), t282803, uint32_t(1)); }); });
(void)({ const Value t282804[] = {TX(18656), TX(2799), Value(3000.0)}; call(G.say4_7385, undefined, t282804, uint32_t(3)); });
(void)({ const Value t282805[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5962, undefined, t282805, uint32_t(2)); });
(void)({ const Value t282806 = G.pa_5903; ({ const Value t282807[] = {Value(1.0), Value(0.4), TX(13890)}; invoke(t282806, NM(994), SITE(187337), t282807, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_5921, NM(1047), SITE(187338)), TX(38)) || (equal(get(G.S36_5921, NM(1047), SITE(187339)), TX(2832)) && less(get(get(G.host3_5902, NM(966), SITE(187340)), NM(2444), SITE(187341)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t282808[] = {glue({TX(18657), ({ const Value t282809 = G.U_21; ({ const Value t282810[] = {TX(5031), get(get(G.host3_5902, NM(966), SITE(187342)), NM(2434), SITE(187343)), Value(1.0)}; invoke(t282809, NM(77), SITE(187344), t282810, uint32_t(3)); }); })}), TX(5008), Value(3000.0)}; call(G.say4_7385, undefined, t282808, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t282811[] = {(less(b_112883, Value(1.0), 1) ? TX(5039) : (truthy(({ const Value t282812 = G.BIKE_6007; ({ const Value t282813[] = {get(G.S36_5921, NM(135), SITE(187345))}; invoke(t282812, NM(292), SITE(187346), t282813, uint32_t(1)); }); })) ? TX(18658) : (less(b_112883, Value(0.0), 1) ? TX(18659) : TX(18660)))), TX(5008), Value(1500.0)}; call(G.say4_7385, undefined, t282811, uint32_t(3)); });
(void)({ const Value t282814[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_5959, undefined, t282814, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t282815[] = {TX(18661), TX(5008), Value(1800.0)}; call(G.say4_7385, undefined, t282815, uint32_t(3)); });
(void)({ const Value t282816[] = {Value(60.0)}; call(G.buzz_5959, undefined, t282816, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t282817[] = {TX(18662), TX(2831), Value(1200.0)}; call(G.say4_7385, undefined, t282817, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t282818 = get(r_112884, NM(1780), SITE(187347)); ({ const Value t282819[] = {TX(18663)}; invoke(t282818, NM(2), SITE(187348), t282819, uint32_t(1)); }); });
(void)({ const Value t282820[] = {TX(18664), TX(2799), Value(1800.0)}; call(G.say4_7385, undefined, t282820, uint32_t(3)); });
(void)({ const double t282821 = 0.4; set(G.strip4_5913, NM(2277), Value(t282821), SITE(187349)); t282821; });
(void)({ const Value t282822 = G.pa_5903; ({ const Value t282823[] = {Value(1.0), TX(14089)}; invoke(t282822, NM(994), SITE(187350), t282823, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// function 179560
Value w21898(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112997 = c.fn->held_()[0];   
(void)call(G.togThree_6101, undefined, nullptr, uint32_t(0));
if (!equal(q2_112997, TX(4903))) {
(void)call(G.peek_6087, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// atLine 179600
Value w21914(const Call& c) { Globals& G = *now_; (void)c;     Value e_113008 = c[0]; 
Value r_113009 = (((equal(get(G.S36_5921, NM(337), SITE(187968)), TX(2832)) || equal(get(G.S36_5921, NM(337), SITE(187969)), TX(38))) && !truthy(({ const Value t283444 = e_113008; ({ const Value t283445[] = {TX(18689)}; invoke(t283444, NM(3625), SITE(187970), t283445, uint32_t(1)); }); }))) ? ({ const Value t283443 = ({ const Value t283442[] = {TX(4794)}; call(G.__5894, undefined, t283442, uint32_t(1)); }); invoke(t283443, NM(11), SITE(187967), nullptr, uint32_t(0)); }) : null);
(void)({ Value t283449 = get(e_113008, NM(22), SITE(187974)); ({ const Value t283448 = ({ const Value t283446 = get(get(e_113008, NM(22), SITE(187971)), NM(4142), SITE(187972)); ({ const Value t283447[] = {regex(TX(18690), "g"), TX(2)}; invoke(t283446, NM(1561), SITE(187973), t283447, uint32_t(2)); }); }); set(t283449, NM(4142), t283448, SITE(187975)); t283448; }); });
if (truthy(({ Value t283451; t283451 = ({ const Value t283452 = r_113009; if (t283452.none()) goto L283450; get(t283452, NM(27), SITE(187976)); }); L283450: t283451; }))) {
{
(void)({ Value t283455 = get(e_113008, NM(22), SITE(187979)); ({ const Value t283454 = add(Value(Jround(num(({ Value t283453 = get(r_113009, NM(12), SITE(187977)); add(t283453, Value((num(get(r_113009, NM(27), SITE(187978))) / 2.0))); })))), TX(8)); set(t283455, NM(12), t283454, SITE(187980)); t283454; }); });
(void)({ const Value t283456 = TX(1495); set(get(e_113008, NM(22), SITE(187981)), NM(13), t283456, SITE(187982)); t283456; });
(void)({ Value t283459 = get(e_113008, NM(22), SITE(187985)); ({ const Value t283458 = add(Value(Jround((({ Value t283457 = global(NM(10), SITE(187983)); (num(t283457) - num(get(r_113009, NM(1933), SITE(187984)))); }) + 1.0))), TX(8)); set(t283459, NM(1933), t283458, SITE(187986)); t283458; }); });
}
}
return undefined;
}
// cycMic 179729
Value w21929(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t283541 = G.S36_5921; ({ const double t283540 = Jmod(num(add(get(G.S36_5921, NM(755), SITE(188093)), Value(1.0))), 3.0); set(t283541, NM(755), Value(t283540), SITE(188094)); t283540; }); });
(void)({ const Value t283542 = G.store4_4662; ({ const Value t283543[] = {TX(1050), get(G.S36_5921, NM(755), SITE(188095))}; invoke(t283542, NM(194), SITE(188096), t283543, uint32_t(2)); }); });
(void)f6325();
(void)f6364();
(void)call(G.showEar_6091, undefined, nullptr, uint32_t(0));
return undefined;
}
// controls 179933
Value w21983(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad2_6192, NM(126), SITE(188431))) ? add(({ Value t283857 = ({ const Value t283856[] = {TX(18750), TX(18751), (equal(get(G.S36_5921, NM(1047), SITE(188430)), TX(38)) ? listed({listed({Value(1.0), TX(4887)}), listed({Value(2.0), TX(4888)})}) : listed({TX(4890), TX(4887), TX(4888)})), call(G.boxNow_5994, undefined, nullptr, uint32_t(0))}; call(G.ask_6130, undefined, t283856, uint32_t(4)); }); add(t283857, call(G.padPage_6149, undefined, nullptr, uint32_t(0))); }), TX(18924)) : TX(2)), ({ const Value t283858[] = {TX(18925), TX(18926), listed({listed({Value(1.0), TX(18927)}), listed({Value(0.0), TX(18928)})}), get(get(G.S36_5921, NM(2416), SITE(188432)), NM(1471), SITE(188433)), TX(18929)}; call(G.ask_6130, undefined, t283858, uint32_t(5)); }), ({ const Value t283859[] = {TX(18707), TX(18930), listed({TX(18832), TX(18878)}), get(get(G.S36_5921, NM(2416), SITE(188434)), NM(1054), SITE(188435)), ({ const Value t283861 = ({ Value t283860 = G.TILTED_6114; element(t283860, get(G.tilt_6116, NM(538), SITE(188436))); }); truthy(t283861) ? t283861 : TX(18931); })}; call(G.ask_6130, undefined, t283859, uint32_t(5)); }), ({ const Value t283862[] = {TX(18932), TX(18933), listed({listed({Value(1.0), TX(14546)}), listed({Value(0.0), TX(14547)})}), get(get(G.S36_5921, NM(2416), SITE(188437)), NM(12), SITE(188438))}; call(G.ask_6130, undefined, t283862, uint32_t(4)); }), ({ const Value t283863[] = {TX(18934), TX(18935), listed({TX(18936), TX(18755), TX(18937)}), get(get(G.S36_5921, NM(2416), SITE(188439)), NM(444), SITE(188440)), TX(18938)}; call(G.ask_6130, undefined, t283863, uint32_t(5)); }), ({ const Value t283864[] = {TX(18939), TX(18940), listed({TX(5153), TX(18941)}), get(get(G.S36_5921, NM(2416), SITE(188441)), NM(212), SITE(188442))}; call(G.ask_6130, undefined, t283864, uint32_t(4)); }), (truthy(get(G.pad2_6192, NM(126), SITE(188443))) ? TX(2) : call(G.rumbleAsk_6145, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad2_6192, NM(126), SITE(188444))) ? TX(2) : call(G.padPage_6149, undefined, nullptr, uint32_t(0)))});
}
// newDriver 180520
Value w22110(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6323();
(void)({ const Value t284490 = G.drivers_4664; ({ const Value t284491[] = {TX(2)}; invoke(t284490, NM(247), SITE(188976), t284491, uint32_t(1)); }); });
(void)({ const Value t284492 = G.store4_4662; ({ const Value t284493[] = {TX(19106), Value(1.0)}; invoke(t284492, NM(194), SITE(188977), t284493, uint32_t(2)); }); });
(void)({ const Value t284494 = global(NM(2636), SITE(188978)); invoke(t284494, NM(4134), SITE(188979), nullptr, uint32_t(0)); });
return undefined;
}
// first2 180613
Value w22121(const Call& c) { Globals& G = *now_; (void)c;      
Value l_113240 = call(G.things20_6181, undefined, nullptr, uint32_t(0));
return ({ const Value t284574 = ({ const Value t284572 = l_113240; ({ const Value t284573[] = {Value(function(w22122, "", 1, {}, 2))}; invoke(t284572, NM(370), SITE(189027), t284573, uint32_t(1)); }); }); truthy(t284574) ? t284574 : element(l_113240, 0.0); });
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)w101, "leafwork.js:35 function"},
{(const void*)w143, "germanykit.js:19 flood"},
{(const void*)w254, "alpsview.js:116 function"},
{(const void*)f258, "alpsview.js:175 fronts"}, {(const void*)w258, "alpsview.js:175 fronts"},
{(const void*)w588, "figure.js:206 cup"},
{(const void*)w619, "figure.js:211 pistol"},
{(const void*)w638, "figure.js:212 torch"},
{(const void*)w818, "stationroom.js:100 function"},
{(const void*)f821, "stationkinds.js:137 warm16"},
{(const void*)w919, "restplace.js:53 function"},
{(const void*)f936, "restplace.js:86 playground"},
{(const void*)w956, "stationlocal.js:58 function"},
{(const void*)w963, "stationlocal.js:61 function"},
{(const void*)w1047, "stationlocal.js:123 when"},
{(const void*)g1078, "stationlocal.js:130 function"}, {(const void*)w1078, "stationlocal.js:130 function"},
{(const void*)w1141, "stationwild.js:12 function"},
{(const void*)w1333, "stationrest.js:63 function"},
{(const void*)g1360, "stationrest.js:74 function"}, {(const void*)w1360, "stationrest.js:74 function"},
{(const void*)g1421, "stationplays.js:27 smoker"}, {(const void*)w1421, "stationplays.js:27 smoker"},
{(const void*)g1428, "stationplays.js:44 wash"}, {(const void*)w1428, "stationplays.js:44 wash"},
{(const void*)w1469, "stationmoon.js:25 function"},
{(const void*)g1490, "stationmoon.js:32 function"}, {(const void*)w1490, "stationmoon.js:32 function"},
{(const void*)f1521, "stationway.js:42 beside2"},
{(const void*)f1532, "stationlife.js:235 draw"},
{(const void*)f1588, "bodylight.js:16 shape3"},
{(const void*)w1675, "carart.js:1300 function"},
{(const void*)f1795, "clouds.js:257 deep4"},
{(const void*)w1826, "shopwrecks.js:30 function"},
{(const void*)w1940, "roadpaint.js:67 function"},
{(const void*)f1955, "roadpaint.js:74 wide4"},
{(const void*)f2107, "roadview.js:428 rivers"},
{(const void*)w2124, "roadview.js:450 function"},
{(const void*)w2153, "roadview.js:508 function"},
{(const void*)f2177, "roadview.js:545 sag"},
{(const void*)f2218, "roadview.js:662 zf"},
{(const void*)f2294, "roadview.js:769 lobe2"},
{(const void*)w2380, "roadview.js:304 draw"},
{(const void*)w2447, "roadview.js:876 function"},
{(const void*)f2464, "alpsvillage.js:33 piste"}, {(const void*)w2464, "alpsvillage.js:33 piste"},
{(const void*)f2622, "nevadaland.js:156 stripFronts"},
{(const void*)f2739, "africaview.js:97 r"}, {(const void*)w2739, "africaview.js:97 r"},
{(const void*)f2985, "africaplaces.js:196 herder"},
{(const void*)f3131, "moontown.js:139 id"},
{(const void*)f3173, "mooncity.js:63 person3"},
{(const void*)w3185, "mooncity.js:84 function"},
{(const void*)f3267, "mooncity.js:175 r"},
{(const void*)w3437, "dreamview.js:38 function"},
{(const void*)f3563, "japantokyo.js:128 put7"}, {(const void*)w3563, "japantokyo.js:128 put7"},
{(const void*)w3667, "japantowns.js:39 function"},
{(const void*)w3762, "coarse.js:23 function"},
{(const void*)f3783, "coarse.js:66 banks"},
{(const void*)w3800, "gorge.js:13 function"},
{(const void*)w3900, "earth.js:65 function"},
{(const void*)w4006, "gallery.js:17 function"},
{(const void*)f4034, "borewall.js:7 lit7"},
{(const void*)f4133, "sites.js:360 find"},
{(const void*)f4174, "canyon.js:36 temples"},
{(const void*)f4252, "form3.js:137 bf"}, {(const void*)w4252, "form3.js:137 bf"},
{(const void*)w4261, "form3.js:144 hull32"},
{(const void*)f4379, "houses.js:34 deep4"},
{(const void*)w4382, "houses.js:36 at"},
{(const void*)f4401, "houses.js:54 w"},
{(const void*)w4469, "meet.js:50 function"},
{(const void*)w4516, "meet.js:127 function"},
{(const void*)f4522, "lines.js:6 relit"},
{(const void*)w4546, "tokyo.js:33 clearOf"},
{(const void*)w4563, "skyline.js:14 paint"},
{(const void*)f4569, "cliffs.js:13 v"},
{(const void*)w4575, "cliffs.js:17 function"},
{(const void*)f4625, "skin.js:21 fill"},
{(const void*)f4685, "solid.js:37 tile"},
{(const void*)f4713, "solid.js:59 card4"},
{(const void*)w4788, "solid.js:97 function"},
{(const void*)f4815, "solid.js:133 metal"},
{(const void*)w4834, "solid.js:149 function"},
{(const void*)w4866, "traffic.js:57 function"},
{(const void*)w5029, "crash.js:137 function"},
{(const void*)w5033, "crash.js:143 function"},
{(const void*)f5076, "rival.js:22 untilStop"},
{(const void*)f5101, "hello.js:9 moment"},
{(const void*)f5172, "builder.js:18 cost"},
{(const void*)f5178, "builder.js:34 start3"},
{(const void*)w5389, "career.js:699 function"},
{(const void*)f5424, "career.js:767 settle2"},
{(const void*)w5467, "career.js:887 function"},
{(const void*)f5524, "shopcal.js:10 car3"},
{(const void*)w5573, "shoprudy.js:39 function"},
{(const void*)w5686, "shopollie.js:69 function"},
{(const void*)w5700, "shopollie.js:89 function"},
{(const void*)w5704, "shopollie.js:92 function"},
{(const void*)w5740, "shopdrive.js:31 function"},
{(const void*)w5782, "shophome.js:17 function"},
{(const void*)w5908, "shopshed.js:171 view"},
{(const void*)w5998, "shopshed.js:269 at"},
{(const void*)w6078, "shopacts.js:39 function"},
{(const void*)w6236, "shopbig.js:24 view"},
{(const void*)w6254, "shopbig.js:43 function"},
{(const void*)f6319, "main.js:68 loadCar"},
{(const void*)w6637, "dials2.js:182 function"},
{(const void*)w6675, "dials2.js:281 back"},
{(const void*)w6699, "dials2.js:340 function"},
{(const void*)w7009, "dials.js:451 pos"},
{(const void*)f7100, "clocks.js:92 X"},
{(const void*)w7153, "clocks.js:235 trip"},
{(const void*)w7163, "clocks.js:261 function"},
{(const void*)w7173, "clocks.js:272 write"},
{(const void*)w7315, "motion.js:104 soft"},
{(const void*)w7325, "shelter.js:8 warm"},
{(const void*)w7423, "germanykit.js:68 mirrorPx"},
{(const void*)w7449, "form.js:45 save"},
{(const void*)w7497, "germanyview.js:37 burg"},
{(const void*)w7550, "germanchurches.js:20 draw"},
{(const void*)w7557, "germanchurches.js:36 draw"},
{(const void*)f7569, "germanydom.js:6 mat5"}, {(const void*)w7569, "germanydom.js:6 mat5"},
{(const void*)w7641, "pumproofs.js:24 florida"},
{(const void*)w7691, "germanystation.js:35 function"},
{(const void*)w7714, "germanystation.js:70 function"},
{(const void*)w7722, "germanystation.js:93 lorrymast"},
{(const void*)w7745, "alpsview.js:37 function"},
{(const void*)w7786, "alpsview.js:84 waterfall"},
{(const void*)w7808, "alpsview.js:131 stags"},
{(const void*)w7829, "alpsview.js:152 dogsled"},
{(const void*)w7931, "germanysights.js:161 function"},
{(const void*)w7974, "germanyland.js:52 court"},
{(const void*)w7977, "germanyland.js:57 near22"},
{(const void*)w8129, "europe.js:23 function"},
{(const void*)f8144, "road.js:7 r"}, {(const void*)w8144, "road.js:7 r"},
{(const void*)w8166, "roadlean.js:12 curve"},
{(const void*)w8186, "roadcars.js:18 function"},
{(const void*)w8187, "roadcars.js:19 function"},
{(const void*)w8224, "roadhorn.js:49 see"},
{(const void*)w8260, "roadfast.js:24 function"},
{(const void*)w8281, "roadfast.js:67 function"},
{(const void*)w8299, "roadclose.js:9 constructor"},
{(const void*)w8324, "roadclose.js:75 secs"},
{(const void*)w8401, "roadhand.js:19 rail"},
{(const void*)w8415, "roadhand.js:52 function"},
{(const void*)w8449, "roadround.js:28 past"},
{(const void*)w8558, "figure.js:36 crouch"},
{(const void*)w8748, "roadside.js:64 kerb"},
{(const void*)w8977, "stationlocal.js:27 function"},
{(const void*)g8996, "stationwild.js:7 function"}, {(const void*)w8996, "stationwild.js:7 function"},
{(const void*)w9005, "stationrest.js:32 function"},
{(const void*)g9043, "stationplays.js:90 function"}, {(const void*)w9043, "stationplays.js:90 function"},
{(const void*)w9131, "stationlife.js:45 function"},
{(const void*)w9177, "stationlife.js:106 back"},
{(const void*)w9240, "stationlife.js:178 function"},
{(const void*)w9241, "stationlife.js:179 like"},
{(const void*)w9319, "stationlife.js:262 parasol"},
{(const void*)w9355, "stationlife.js:267 mower"},
{(const void*)f9400, "roadherd.js:22 h4"},
{(const void*)w9549, "carart.js:1343 function"},
{(const void*)w9727, "roadage.js:155 gaps"},
{(const void*)w9805, "clouds.js:79 function"},
{(const void*)w9860, "weather.js:131 air"},
{(const void*)w10083, "shopthings.js:95 function"},
{(const void*)w10175, "shopwrecks.js:88 function"},
{(const void*)w10353, "roadview.js:181 edgeOf"},
{(const void*)w10391, "alpssights.js:55 palewall"},
{(const void*)f10464, "alpsvillage.js:67 X"},
{(const void*)w10498, "alpsland.js:22 over6"},
{(const void*)w10521, "alpsland.js:65 function"},
{(const void*)w10534, "alpsregions.js:5 autumn"},
{(const void*)w10562, "alpslittles.js:6 table4"},
{(const void*)w10617, "alps.js:15 firs"},
{(const void*)w10704, "nevadaview.js:176 ghosttown"},
{(const void*)w10790, "nevadaview.js:312 plot"},
{(const void*)w11013, "nevadasights.js:96 function"},
{(const void*)w11205, "nevadalittles.js:161 balewagon"},
{(const void*)w11219, "nevadalittles.js:176 beehives"},
{(const void*)w11276, "nevadacity.js:95 function"},
{(const void*)w11300, "nevada.js:7 function"},
{(const void*)f11419, "africalittles.js:39 r"},
{(const void*)w11459, "africalittles.js:68 function"},
{(const void*)w11516, "africaview.js:30 waterhole"},
{(const void*)w11650, "africamarket.js:25 function"},
{(const void*)w11651, "africamarket.js:27 kiosk"},
{(const void*)w11665, "africamarket.js:37 fish"},
{(const void*)w11695, "asiaview.js:9 function"},
{(const void*)w11743, "asiaview.js:61 banana"},
{(const void*)w11808, "asiaview.js:296 karaoke"},
{(const void*)w11867, "asiaview.js:418 function"},
{(const void*)w11888, "asiaplaces.js:17 treefern"},
{(const void*)w11978, "asiaplaces.js:237 function"},
{(const void*)w11982, "asiaplaces.js:243 palmlorry"},
{(const void*)w12070, "africaplaces.js:174 seaweed"},
{(const void*)w12169, "africa.js:120 species"},
{(const void*)w12237, "asiabazaar.js:55 function"},
{(const void*)w12273, "asia.js:18 function"},
{(const void*)w12304, "asia.js:109 species"},
{(const void*)w12342, "floridaview.js:31 seagrape"},
{(const void*)w12344, "floridaview.js:31 sawgrass"},
{(const void*)w12372, "floridaview.js:157 launch"},
{(const void*)w12458, "floridaview.js:258 pelicanposts"},
{(const void*)w12520, "floridaplaces.js:23 ends2"},
{(const void*)w12641, "floridaplaces.js:240 function"},
{(const void*)w12685, "floridaplaces.js:294 peanuts"},
{(const void*)w12703, "floridacity.js:25 r"},
{(const void*)w12778, "florida.js:108 species"},
{(const void*)w12919, "moontown.js:57 slide"},
{(const void*)w12927, "moontown.js:64 easel"},
{(const void*)w12937, "moontown.js:75 ball3"},
{(const void*)w13063, "moonlockview.js:10 tone"},
{(const void*)f13125, "moonsights.js:25 x"},
{(const void*)w13134, "moonsights.js:56 picnic"},
{(const void*)w13198, "dreamview.js:107 function"},
{(const void*)w13200, "dreamview.js:109 function"},
{(const void*)w13260, "dream.js:67 function"},
{(const void*)w13262, "japankit.js:7 hourOf"},
{(const void*)w13268, "japankit.js:15 ume"},
{(const void*)w13310, "japankit.js:82 chochin"},
{(const void*)w13381, "japantokyo.js:151 pair"},
{(const void*)w13382, "japantokyo.js:153 neon"},
{(const void*)w13423, "japansights.js:11 goes"},
{(const void*)w13424, "japansights.js:12 trees"},
{(const void*)w13426, "japansights.js:14 pole"},
{(const void*)w13552, "japanlittles.js:54 busstop"},
{(const void*)w13576, "japanlittles.js:78 mikoshi"},
{(const void*)w13600, "japanlittles.js:98 potplants"},
{(const void*)w13601, "japanlittles.js:100 oden"},
{(const void*)w13694, "japan.js:11 city3"},
{(const void*)w13784, "stamps.js:56 function"},
{(const void*)f13840, "roofs.js:7 e"},
{(const void*)w13858, "roofs.js:48 family"},
{(const void*)w14044, "sites.js:134 drums"},
{(const void*)w14152, "stop.js:58 function"},
{(const void*)w14197, "close.js:41 function"},
{(const void*)w14236, "moon.js:53 function"},
{(const void*)w14256, "moon.js:74 function"},
{(const void*)w14760, "scene.js:195 function"},
{(const void*)w14763, "scene.js:200 function"},
{(const void*)w14790, "scene.js:225 seaOf"},
{(const void*)w14903, "scene.js:345 function"},
{(const void*)w14961, "sky.js:9 constructor"},
{(const void*)w15038, "solid.js:157 function"},
{(const void*)f15050, "traffic.js:14 e"},
{(const void*)w15282, "traffic.js:467 back"},
{(const void*)w15328, "traffic.js:539 lid2"},
{(const void*)w15393, "traffic.js:649 back"},
{(const void*)f15463, "eight.js:276 v"},
{(const void*)w15516, "young.js:12 function"},
{(const void*)w15545, "young.js:46 tube6"},
{(const void*)w15589, "young.js:525 dash"},
{(const void*)w15617, "young.js:755 dash"},
{(const void*)w15630, "street.js:16 mirror7"},
{(const void*)f15662, "street.js:318 p"},
{(const void*)w15672, "street.js:416 function"},
{(const void*)w15729, "icons.js:299 dash"},
{(const void*)f15963, "hoods.js:87 q2"},
{(const void*)w16071, "mirror.js:3 born"},
{(const void*)w16154, "moonview.js:51 function"},
{(const void*)w16302, "view.js:7 constructor"},
{(const void*)w16331, "view.js:54 function"},
{(const void*)w16411, "room.js:25 p"},
{(const void*)w16414, "room.js:26 function"},
{(const void*)w16511, "icons.js:42 door"},
{(const void*)w16540, "cab.js:6 blank2"},
{(const void*)w16581, "cab.js:70 function"},
{(const void*)w16608, "fork.js:11 lensOf"},
{(const void*)w16677, "scene.js:161 script"},
{(const void*)w16729, "scene.js:385 after"},
{(const void*)w16788, "scene.js:614 function"},
{(const void*)f16848, "crash.js:95 P15"},
{(const void*)w17058, "rival.js:18 add"},
{(const void*)w17099, "crowd.js:179 function"},
{(const void*)w17143, "crowd.js:264 function"},
{(const void*)w17575, "surround.js:228 function"},
{(const void*)w17601, "surround.js:262 function"},
{(const void*)w17630, "station.js:37 cue"},
{(const void*)w17705, "station.js:188 function"},
{(const void*)g17752, "radio.js:47 play"}, {(const void*)w17752, "radio.js:47 play"},
{(const void*)w17797, "announcer.js:65 function"},
{(const void*)w17845, "announcer.js:104 function"},
{(const void*)w17898, "stage.js:75 function"},
{(const void*)w18000, "venue.js:107 function"},
{(const void*)w18008, "venue.js:119 function"},
{(const void*)w18042, "venue.js:157 function"},
{(const void*)w18137, "tour.js:60 waits"},
{(const void*)w18264, "hello.js:30 function"},
{(const void*)w18271, "hello.js:33 function"},
{(const void*)w18321, "pad.js:31 function"},
{(const void*)w18339, "pad.js:57 letGo"},
{(const void*)w18382, "story.js:53 ask"},
{(const void*)w18402, "story.js:92 ask"},
{(const void*)w18412, "story.js:108 act"},
{(const void*)w18428, "story.js:134 act"},
{(const void*)w18561, "story.js:366 only"},
{(const void*)w18655, "career.js:14 sum3"},
{(const void*)w18856, "career.js:491 title"},
{(const void*)w18868, "career.js:495 ok"},
{(const void*)w18973, "career.js:591 function"},
{(const void*)w18999, "career.js:627 wet"},
{(const void*)w19081, "career.js:920 function"},
{(const void*)w19083, "career.js:944 briefing"},
{(const void*)w19109, "career.js:967 function"},
{(const void*)w19273, "careerrun.js:61 feel"},
{(const void*)w19361, "shopmarta.js:1 LIVE"},
{(const void*)w19447, "shopollie.js:1 STORIES"},
{(const void*)w19570, "shopollie.js:136 raised2"},
{(const void*)w19609, "shopollie.js:183 function"},
{(const void*)w19615, "shopollie.js:184 function"},
{(const void*)w19651, "shophome.js:1 has"},
{(const void*)w19746, "shophome.js:34 piston"},
{(const void*)w19850, "shophome.js:146 function"},
{(const void*)w19967, "shopshed.js:161 dead"},
{(const void*)w20002, "shopacts.js:127 stream5"},
{(const void*)w20110, "shoplife.js:43 function"},
{(const void*)w20148, "shoplife.js:57 function"},
{(const void*)w20149, "shoplife.js:57 function"},
{(const void*)w20154, "shoplife.js:61 function"},
{(const void*)w20206, "shopsound.js:33 function"},
{(const void*)w20301, "shop.js:92 function"},
{(const void*)w20304, "shop.js:92 function"},
{(const void*)w20319, "shop.js:106 function"},
{(const void*)w20331, "shop.js:114 function"},
{(const void*)f20452, "shopbig.js:57 f3"},
{(const void*)w20456, "shopbig.js:60 function"},
{(const void*)w20479, "shopfilm.js:37 sound"},
{(const void*)w20499, "firstplaces.js:7 st"},
{(const void*)f20517, "firstplaces.js:22 tyre2"},
{(const void*)w20560, "firstplaces.js:113 function"},
{(const void*)w20582, "firstplaces.js:143 base"},
{(const void*)w20587, "firstplaces.js:156 live"},
{(const void*)w20741, "tin.js:55 wall"},
{(const void*)w20845, "weekcard.js:47 counter"},
{(const void*)w20863, "weekcard.js:73 over"},
{(const void*)w20879, "weekcard.js:93 heardcard"},
{(const void*)w20886, "weekcard.js:95 function"},
{(const void*)w20983, "weekcard.js:158 function"},
{(const void*)w21042, "weekcard.js:200 function"},
{(const void*)w21102, "storyart.js:57 function"},
{(const void*)w21123, "storyart.js:74 FENCE2"},
{(const void*)w21144, "storyart.js:90 live"},
{(const void*)w21155, "storyart.js:94 function"},
{(const void*)w21383, "storyart.js:204 live"},
{(const void*)w21434, "storyart.js:221 matchbox"},
{(const void*)w21642, "careerview.js:193 function"},
{(const void*)w21659, "careerview.js:203 function"},
{(const void*)w21687, "careerview.js:247 function"},
{(const void*)w21736, "storyvoice.js:25 function"},
{(const void*)w21738, "storyvoice.js:29 stop"},
{(const void*)w21789, "main.js:126 function"},
{(const void*)w21898, "main.js:300 function"},
{(const void*)w21914, "main.js:305 atLine"},
{(const void*)w21929, "main.js:323 cycMic"},
{(const void*)w21983, "main.js:377 controls"},
{(const void*)w22110, "main.js:480 newDriver"},
{(const void*)w22121, "main.js:495 first2"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
