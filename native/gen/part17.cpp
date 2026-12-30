#include "game.hpp"
// function 8621
Value w22(const Call& c) { (void)c;     Value p_7166 = c[0]; Value q2_7167 = c[1]; 
return Value(({ Value t221 = get(p_7166, NM(7), SITE(144)); (num(t221) - num(get(q2_7167, NM(7), SITE(145)))); }));
}
// h4 9869
Value f77(double u_7541, double t0_7533, Value H6_7520, Value memo2_7526) { 
double q2_7542 = Jmin(1.2, (u_7541 / t0_7533));
return ((q2_7542 < 0.5) ? add(H6_7520, Value((((num(get(memo2_7526, NM(95), SITE(548))) - num(H6_7520)) * q2_7542) * 2.0))) : ({ Value t706 = get(memo2_7526, NM(95), SITE(549)); add(t706, Value((({ Value t705 = get(memo2_7526, NM(96), SITE(550)); (num(t705) - num(get(memo2_7526, NM(95), SITE(551)))); }) * ((q2_7542 * 2.0) - 1.0)))); }));
}
// l 10553
Value f146(double u_8047, double v_8048, Value a2_8039, Value w_8041, Value b_8040, double e_8045, Value w1_8044, Value h4_8042) { 
return listed({listed({add(a2_8039, Value((num(w_8041) * u_8047))), b_8040}), listed({({ Value t1354 = add(a2_8039, Value(e_8045)); add(t1354, Value((num(w1_8044) * u_8047))); }), add(b_8040, h4_8042)}), listed({({ Value t1355 = add(a2_8039, Value(e_8045)); add(t1355, Value((num(w1_8044) * v_8048))); }), add(b_8040, h4_8042)}), listed({add(a2_8039, Value((num(w_8041) * v_8048))), b_8040})});
}
// shopfront 17139
Value f291(Value K_9351, Value P14_9352, double w_9353, double sign4_9354, Value r_9355) { Globals& G = *now_; 
const Value t4149 = K_9351; needObject(t4149); Value L3_9356 = get(t4149, NM(171), SITE(2603)); Value css12_9357 = get(t4149, NM(233), SITE(2604)); Value mixc16_9358 = get(t4149, NM(234), SITE(2605)); Value t_9359 = element(G.STREET_619, Jmod((Jmod(sign4_9354, 15.0) + 15.0), 15.0)); double open__9360 = ({ Value t4155 = ({ const Value t4150 = L3_9356; ({ const Value t4151[] = {({ const Value t4152[] = {Value(14.0)}; call(r_9355, undefined, t4152, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4150, NM(101), SITE(2606), t4151, uint32_t(4)); }); }); (num(t4155) * ((({ Value t4154 = get(K_9351, NM(102), SITE(2607)); less(t4154, add(Value(21.0), ({ const Value t4153[] = {Value(15.0)}; call(r_9355, undefined, t4153, uint32_t(1)); })), 1); }) || less(get(K_9351, NM(102), SITE(2608)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_9361 = ({ Value t4157 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t4157, double(i32((num(({ const Value t4156[] = {Value(16.0)}; call(r_9355, undefined, t4156, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4158 = P14_9352; ({ const Value t4159[] = {Value(0.3), Value(0.3), Value((w_9353 - 0.6)), Value(2.7), ({ const Value t4160[] = {({ const Value t4161[] = {({ const Value t4162 = L3_9356; ({ const Value t4163[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t4162, NM(267), SITE(2609), t4163, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__9360))}; call(mixc16_9358, undefined, t4161, uint32_t(3)); })}; call(css12_9357, undefined, t4160, uint32_t(1)); })}; invoke(t4158, NM(82), SITE(2610), t4159, uint32_t(5)); }); });
(void)({ const Value t4164[] = {K_9351, P14_9352, Value(0.3), Value(0.3), Value(((w_9353 * 0.7) - 0.3)), Value(2.7), made(SHAPE(36), {t_9359, Value(((sign4_9354 * 13.0) + 5.0)), Value(open__9360)})}; call(G.goods_5970, undefined, t4164, uint32_t(7)); });
(void)({ const Value t4165[] = {K_9351, P14_9352, Value(((w_9353 * 0.7) + 1.1)), Value(0.3), Value(((w_9353 * 0.3) - 1.4)), Value(2.7), made(SHAPE(36), {t_9359, Value(((sign4_9354 * 13.0) + 6.0)), Value(open__9360)})}; call(G.goods_5970, undefined, t4165, uint32_t(7)); });
(void)({ const Value t4166 = P14_9352; ({ const Value t4167[] = {listed({listed({listed({Value((w_9353 * 0.34)), Value(0.3)}), listed({Value((w_9353 * 0.34)), Value(3.0)})}), listed({listed({Value((w_9353 * 0.7)), Value(0.3)}), listed({Value((w_9353 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4166, NM(246), SITE(2611), t4167, uint32_t(3)); }); });
(void)({ const Value t4168 = P14_9352; ({ const Value t4169[] = {Value(((w_9353 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t4168, NM(82), SITE(2612), t4169, uint32_t(5)); }); });
(void)({ const Value t4170 = P14_9352; ({ const Value t4171[] = {Value((-0.1)), Value(3.0), Value((w_9353 + 0.2)), Value(1.25), q2_9361}; invoke(t4170, NM(82), SITE(2613), t4171, uint32_t(5)); }); });
(void)({ const Value t4172 = P14_9352; ({ const Value t4173[] = {t_9359, Value((w_9353 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_9353 * 0.9) / num(lengthOf(t_9359, SITE(2614)))) * 1.9))), (less(get(L3_9356, NM(203), SITE(2615)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t4172, NM(37), SITE(2616), t4173, uint32_t(5)); }); });
(void)({ const Value t4174 = P14_9352; ({ const Value t4175[] = {Value((w_9353 / 2.0)), Value(1.6), Value((w_9353 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__9360))}; invoke(t4174, NM(259), SITE(2617), t4175, uint32_t(5)); }); });
return undefined;
}
// function 19427
Value w358(const Call& c) { (void)c;     Value a2_9777 = c[0]; Value b_9778 = c[1]; 
return Value(({ Value t4955 = get(a2_9777, NM(7), SITE(3095)); (num(t4955) - num(get(b_9778, NM(7), SITE(3096)))); }));
}
// heading 19649
Value w446(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10052 = c[0]; 
Value c2_10053 = f405(s2_10052, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double u_10054 = ({ double t5327 = (num(s2_10052) - num(get(c2_10053, NM(98), SITE(3421)))); (t5327 / num(get(c2_10053, NM(171), SITE(3422)))); });
return ({ const Value t5328[] = {Value(f403(c2_10053, seed2_9426)), Value(f403(f375(c2_10053, journeys9_9436, JOURNEYS_9430, seed2_9426), seed2_9426)), ({ const Value t5329[] = {Value(u_10054)}; call(G.S2_224, undefined, t5329, uint32_t(1)); })}; call(G.mix3_223, undefined, t5328, uint32_t(3)); });
}
// manners 21170
Value f497(Value land_10517) { Globals& G = *now_; 
Value T4_10518 = get(land_10517, NM(586), SITE(4319)); Value D9_10519 = ({ const Value t6458 = ({ Value t6457 = G.PLACES2_764; element(t6457, get(T4_10518, NM(587), SITE(4320))); }); truthy(t6458) ? t6458 : get(G.PLACES2_764, NM(536), SITE(4321)); }); Value out10_10520 = ({ Obj* t6459 = object(2); copyInto(t6459, D9_10519); copyInto(t6459, T4_10518); Value{t6459}; });
for (Walk t6460(listed({TX(306), TX(307), TX(308), TX(309), TX(310), TX(311)})); t6460.next();) { Value k_10521 = t6460.now();
if (truthy(({ const Value t6461 = element(D9_10519, k_10521); !truthy(t6461) ? t6461 : Value(!equal(element(T4_10518, k_10521), null)); }))) {
(void)({ const Value t6463 = ({ Obj* t6462 = object(2); copyInto(t6462, element(D9_10519, k_10521)); copyInto(t6462, element(T4_10518, k_10521)); Value{t6462}; }); put(out10_10520, k_10521, t6463); t6463; });
}
}
if (truthy(({ const Value t6464 = get(out10_10520, NM(588), SITE(4322)); !truthy(t6464) ? t6464 : get(out10_10520, NM(589), SITE(4323)); }))) {
{
Value C5_10522 = get(out10_10520, NM(589), SITE(4324)); Value mix40_10523 = Value(object());
for (Keys t6465(get(out10_10520, NM(588), SITE(4325))); t6465.next();) { Value k_10524 = t6465.now();
{
Value l_10525 = ({ const Value t6466 = element(get(out10_10520, NM(588), SITE(4326)), k_10524); ({ const Value t6467[] = {Value(function(w498, "", 1, {}, 2))}; invoke(t6466, NM(52), SITE(4327), t6467, uint32_t(1)); }); }); Value all6_10526 = ({ const Value t6468 = l_10525; ({ const Value t6469[] = {Value(function(w499, "", 2, {}, 2)), Value(0.0)}; invoke(t6468, NM(498), SITE(4328), t6469, uint32_t(2)); }); }); Value q2_10527 = (equal(k_10524, TX(175)) ? get(C5_10522, NM(417), SITE(4329)) : (equal(k_10524, TX(52)) ? Value((num(get(C5_10522, NM(60), SITE(4330))) * 0.5)) : get(C5_10522, NM(60), SITE(4331))));
(void)({ const Value t6472 = ({ Arr* t6470 = array(2); spread(t6470, l_10525); t6470->push(listed({TX(312), Value(({ double t6471 = (num(all6_10526) * num(q2_10527)); (t6471 / (1.0 - num(q2_10527))); })), Value((equal(k_10524, TX(175)) ? 0.82 : 0.93))})); Value{t6470}; }); put(mix40_10523, k_10524, t6472); t6472; });
}
}
(void)({ const Value t6473 = mix40_10523; set(out10_10520, NM(588), t6473, SITE(4332)); t6473; });
}
}
if (!truthy(get(land_10517, NM(470), SITE(4333)))) {
{
(void)({ const Value t6475 = ({ const Value t6474 = get(T4_10518, NM(590), SITE(4334)); truthy(t6474) ? t6474 : null; }); set(out10_10520, NM(590), t6475, SITE(4335)); t6475; });
(void)({ const Value t6476 = null; set(out10_10520, NM(591), t6476, SITE(4336)); t6476; });
}
}
return out10_10520;
}
// function 25589
Value w557(const Call& c) { (void)c;   const Value c2_10980 = c.fn->held_()[0];  Value q2_11007 = c[0]; Value i_11008 = c[1]; 
return ({ const Value t7735 = c2_10980; const Value t7736 = element(t7735, (truthy(i_11008) ? TX(102) : TX(103))); ({ const Value t7737[] = {element(q2_11007, 0.0), element(q2_11007, 1.0)}; call(t7736, t7735, t7737, uint32_t(2)); }); });
}
// stinger 25899
Value w631(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8101 = listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.02))})}); f556(t8101, 0.045, ({ const Value t8100[] = {TX(75)}; call(tint4_10983, undefined, t8100, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8103 = listed({listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.16)), Value((num(y_10992) - 0.02))})}); f556(t8103, 0.022, ({ const Value t8102[] = {TX(419)}; call(tint4_10983, undefined, t8102, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// toe 26560
Value f666(Value l_11284, Value q2_11078, Box* c2_11072, Value suit2_11092, Value L42_11101, bool close3_11089, double down5_11118, Value o_11077, Value base10_11095) { Globals& G = *now_; 
const Value t8941 = listOf(element(get(l_11284, NM(221), SITE(5802)), 4.0)); Value fx2_11285 = element(t8941, 0.0); Value fy2_11286 = element(t8941, 1.0); Value w_11287 = element(get(l_11284, NM(4), SITE(5803)), 4.0);
if (truthy(get(q2_11078, NM(766), SITE(5804)))) {
{
(void)({ const Value t8942 = c2_11072->v; invoke(t8942, NM(159), SITE(5805), nullptr, uint32_t(0)); });
(void)({ const Value t8943 = c2_11072->v; ({ const Value t8944[] = {add(fx2_11285, Value(0.022)), add(fy2_11286, Value(0.004)), Value((num(w_11287) * 1.5)), Value((num(w_11287) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU16_867)}; invoke(t8943, NM(160), SITE(5806), t8944, uint32_t(7)); }); });
(void)({ Value t8947 = c2_11072->v; ({ const Value t8946 = (truthy(suit2_11092) ? get(suit2_11092, NM(776), SITE(5807)) : (truthy(get(l_11284, NM(337), SITE(5808))) ? ({ const Value t8945[] = {L42_11101, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t8945, uint32_t(3)); }) : L42_11101)); set(t8947, NM(25), t8946, SITE(5809)); t8946; }); });
(void)({ const Value t8948 = c2_11072->v; invoke(t8948, NM(161), SITE(5810), nullptr, uint32_t(0)); });
if (((close3_11089 && !truthy(get(l_11284, NM(337), SITE(5811)))) && !truthy(suit2_11092))) {
{
(void)({ const Value t8949 = c2_11072->v; invoke(t8949, NM(159), SITE(5812), nullptr, uint32_t(0)); });
for (Walk t8950(listed({Value(0.0), Value(0.032)})); t8950.next();) { Value d_11289 = t8950.now();
{
(void)({ const Value t8951 = c2_11072->v; ({ const Value t8952[] = {add(add(fx2_11285, d_11289), Value(0.012)), add(fy2_11286, Value(0.012))}; invoke(t8951, NM(166), SITE(5813), t8952, uint32_t(2)); }); });
(void)({ const Value t8953 = c2_11072->v; ({ const Value t8954[] = {add(add(fx2_11285, d_11289), Value(0.022)), Value((num(fy2_11286) - 0.016))}; invoke(t8953, NM(165), SITE(5814), t8954, uint32_t(2)); }); });
}
}
(void)({ const Value t8955 = TX(485); set(c2_11072->v, NM(158), t8955, SITE(5815)); t8955; });
(void)({ const double t8956 = 0.008; set(c2_11072->v, NM(162), Value(t8956), SITE(5816)); t8956; });
(void)({ const Value t8957 = c2_11072->v; invoke(t8957, NM(163), SITE(5817), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_11288 = (less(fy2_11286, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t8958 = c2_11072->v; invoke(t8958, NM(31), SITE(5818), nullptr, uint32_t(0)); });
(void)({ const Value t8959 = c2_11072->v; ({ const Value t8960[] = {fx2_11285, fy2_11286}; invoke(t8959, NM(180), SITE(5819), t8960, uint32_t(2)); }); });
(void)({ const Value t8961 = c2_11072->v; ({ const Value t8962[] = {Value((truthy(down5_11118) ? (-1.2) : up6_11288))}; invoke(t8961, NM(556), SITE(5820), t8962, uint32_t(1)); }); });
(void)({ const Value t8963 = c2_11072->v; invoke(t8963, NM(159), SITE(5821), nullptr, uint32_t(0)); });
(void)({ const Value t8964 = c2_11072->v; ({ const Value t8965[] = {Value(((-num(w_11287)) * 0.85)), Value(0.035)}; invoke(t8964, NM(166), SITE(5822), t8965, uint32_t(2)); }); });
(void)({ const Value t8966 = c2_11072->v; ({ const Value t8967[] = {Value((num(w_11287) * 0.8)), Value(0.035)}; invoke(t8966, NM(165), SITE(5823), t8967, uint32_t(2)); }); });
(void)({ const Value t8968 = c2_11072->v; ({ const Value t8969[] = {Value((num(w_11287) * 1.55)), Value((-0.02))}; invoke(t8968, NM(165), SITE(5824), t8969, uint32_t(2)); }); });
(void)({ const Value t8970 = c2_11072->v; ({ const Value t8971[] = {Value(((-num(w_11287)) * 1.05)), Value((-0.02))}; invoke(t8970, NM(165), SITE(5825), t8971, uint32_t(2)); }); });
(void)({ const Value t8972 = c2_11072->v; invoke(t8972, NM(164), SITE(5826), nullptr, uint32_t(0)); });
(void)({ Value t8978 = c2_11072->v; ({ const Value t8977 = (truthy(suit2_11092) ? get(suit2_11092, NM(776), SITE(5827)) : (truthy(({ const Value t8976 = get(o_11077, NM(291), SITE(5830)); !truthy(t8976) ? t8976 : get(q2_11078, NM(796), SITE(5831)); })) ? ({ const Value t8973 = o_11077; ({ const Value t8974[] = {get(q2_11078, NM(796), SITE(5828))}; invoke(t8973, NM(291), SITE(5829), t8974, uint32_t(1)); }); }) : ({ const Value t8975[] = {base10_11095, TX(486), Value(0.75)}; call(G.blend3_882, undefined, t8975, uint32_t(3)); }))); set(t8978, NM(25), t8977, SITE(5832)); t8977; }); });
if (truthy(get(l_11284, NM(337), SITE(5833)))) {
(void)({ Value t8981 = c2_11072->v; ({ const Value t8980 = ({ const Value t8979[] = {get(c2_11072->v, NM(25), SITE(5834)), TX(456), Value(0.3)}; call(G.blend3_882, undefined, t8979, uint32_t(3)); }); set(t8981, NM(25), t8980, SITE(5835)); t8980; }); });
}
(void)({ const Value t8982 = c2_11072->v; invoke(t8982, NM(161), SITE(5836), nullptr, uint32_t(0)); });
(void)({ const Value t8983 = c2_11072->v; invoke(t8983, NM(38), SITE(5837), nullptr, uint32_t(0)); });
return undefined;
}
Value w666(const Call& c) { (void)c; const Value q2_11078 = c.fn->held_()[0]; Box* c2_11072 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_11092 = c.fn->held_()[2]; const Value L42_11101 = c.fn->held_()[3]; const bool close3_11089 = truthy(c.fn->held_()[4]); const double down5_11118 = num(c.fn->held_()[5]); const Value o_11077 = c.fn->held_()[6]; const Value base10_11095 = c.fn->held_()[7]; return Value(f666(c[0], q2_11078, c2_11072, suit2_11092, L42_11101, close3_11089, down5_11118, o_11077, base10_11095)); }
// put6 28051
Value f715(Value l_11714, Box* c2_11642) { 
for (Walk t10809(l_11714); t10809.next();) { const Value t10810 = listOf(t10809.now()); Value p_11715 = element(t10810, 0.0); Value w_11716 = element(t10810, 1.0);
(void)f652(c2_11642->v, p_11715, w_11716);
}
return undefined;
}
// q2 28597
Value f735(double u_11888, double v_11889, double X_11883, Value dx_11879, double L3_11878, double nx_11881, double w_11885, double Y_11884, Value dy_11880, Value ny_11882) { 
return listed({Value(((X_11883 + ((num(dx_11879) * L3_11878) * u_11888)) + ((nx_11881 * w_11885) * v_11889))), Value(({ double t11453 = (Y_11884 + ((num(dy_11880) * L3_11878) * u_11888)); (t11453 + ((num(ny_11882) * w_11885) * v_11889)); }))});
}
// function 30201
Value w809(const Call& c) { (void)c;   const Value f3_12420 = c.fn->held_()[0]; const Value dz_12421 = c.fn->held_()[1]; const Value PX_12418 = c.fn->held_()[2]; const Value i_12411 = c.fn->held_()[3]; const Value PY_12419 = c.fn->held_()[4]; const Value K_12410 = c.fn->held_()[5]; const Value c2_12414 = c.fn->held_()[6]; const Value css12_12416 = c.fn->held_()[7]; const Value ink_12412 = c.fn->held_()[8]; const Value mixc16_12417 = c.fn->held_()[9]; const Value line8_12422 = c.fn->held_()[10]; const Value level2_12413 = c.fn->held_()[11]; const Value world_12415 = c.fn->held_()[12];  Value z_12425 = c[0]; 
double m3_12426 = (num(f3_12420) / num(add(z_12425, dz_12421)));
return made(SHAPE(97), {Value(m3_12426), z_12425, Value(function(w810, "X", 1, {PX_12418, i_12411, z_12425}, 2)), Value(function(w811, "Y", 1, {PY_12419, i_12411, z_12425, Value(m3_12426), level2_12413, world_12415}, 2)), Value(function(w812, "see", 2, {PX_12418, i_12411, z_12425, K_12410}, 2)), Value(function(w813, "rect", 5, {c2_12414, Value(m3_12426), css12_12416, ink_12412}, 0)), Value(function(w814, "poly", 2, {c2_12414, css12_12416, ink_12412}, 0)), Value(function(w816, "lines", 1, {c2_12414, css12_12416, mixc16_12417, line8_12422}, 0)), Value(function(w818, "disc", 4, {c2_12414, Value(m3_12426), css12_12416}, 0)), Value(function(w819, "text", 5, {K_12410, Value(m3_12426), c2_12414}, 0))});
}
// function 30299
Value w828(const Call& c) { (void)c;   const Value look7_12502 = c.fn->held_()[0]; const Value own8_12503 = c.fn->held_()[1]; const Value K_12487 = c.fn->held_()[2]; const Value i_12488 = c.fn->held_()[3]; const Value B12_12512 = c.fn->held_()[4]; const Value T4_12505 = c.fn->held_()[5];   
return ({ const Value t12952 = ({ const Value t12951 = get(look7_12502, NM(360), SITE(8303)); truthy(t12951) ? t12951 : get(own8_12503, NM(360), SITE(8304)); }); ({ const Value t12953[] = {K_12487, i_12488, B12_12512, T4_12505}; call(t12952, undefined, t12953, uint32_t(4)); }); });
}
// function 31739
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12965 = c.fn->held_()[0]; Box* i_12977 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t14590 = S37_12965; ({ const Value t14591[] = {Value((num(i_12977->v) * 4.0))}; invoke(t14590, NM(856), SITE(9275), t14591, uint32_t(1)); }); })});
Value b_12978 = ({ const Value t14592 = S37_12965; ({ const Value t14593[] = {TX(684), TX(9)}; invoke(t14592, NM(920), SITE(9276), t14593, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14594 = b_12978; ({ const Value t14595[] = {({ Value t14596 = add(get(S37_12965, NM(7), SITE(9277)), Value(2.2)); add(t14596, Value((num(i_12977->v) * 0.7))); }), get(S37_12965, NM(108), SITE(9278))}; invoke(t14594, NM(918), SITE(9279), t14595, uint32_t(2)); }); })});
(void)({ const double t14597 = (-1.0); set(b_12978, NM(114), Value(t14597), SITE(9280)); t14597; });
(void)(co_await Each{({ const Value t14598 = b_12978; ({ const Value t14599[] = {({ const Value t14600 = S37_12965; ({ const Value t14601[] = {TX(973), TX(974), TX(975), TX(976)}; invoke(t14600, NM(919), SITE(9281), t14601, uint32_t(4)); }); }), ({ const Value t14602 = S37_12965; ({ const Value t14603[] = {Value(22.0), Value(34.0)}; invoke(t14602, NM(115), SITE(9282), t14603, uint32_t(2)); }); })}; invoke(t14598, NM(922), SITE(9283), t14599, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14604 = b_12978; ({ const Value t14605[] = {TX(974), Value(3.0)}; invoke(t14604, NM(922), SITE(9284), t14605, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14606 = b_12978; ({ const Value t14607[] = {Value(1.0)}; invoke(t14606, NM(924), SITE(9285), t14607, uint32_t(1)); }); })});
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32774
static Sleeper g1123(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13325 = c.fn->held_()[0]; const Value o_13326 = c.fn->held_()[1]; const Value x_13329 = c.fn->held_()[2]; Box* i_13328 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16923 = S37_13325; ({ const Value t16924[] = {Value(0.4)}; invoke(t16923, NM(856), SITE(10832), t16924, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16925 = o_13326; ({ const Value t16926[] = {add(x_13329, Value((truthy(double(i32(num(i_13328->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_13325, NM(108), SITE(10833)), made(SHAPE(191), {Value(true)})}; invoke(t16925, NM(918), SITE(10834), t16926, uint32_t(3)); }); })});
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33091
static Sleeper g1160(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13409 = c.fn->held_()[0]; const Value i_13428 = c.fn->held_()[1]; const Value a2_13427 = c.fn->held_()[2]; const Value D9_13411 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17714 = S37_13409; ({ const Value t17715[] = {Value((num(i_13428) * 0.5))}; invoke(t17714, NM(856), SITE(11375), t17715, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17716 = a2_13427; ({ const Value t17717[] = {D9_13411, get(G.Z_1127, NM(341), SITE(11376)), made(SHAPE(191), {Value(true)})}; invoke(t17716, NM(918), SITE(11377), t17717, uint32_t(3)); }); })});
if (truthy(get(get(S37_13409, NM(873), SITE(11378)), NM(419), SITE(11379)))) {
(void)(co_await Each{({ const Value t17718 = a2_13427; ({ const Value t17719[] = {Value(({ Value t17720 = get(get(get(get(S37_13409, NM(873), SITE(11380)), NM(419), SITE(11381)), NM(221), SITE(11382)), NM(863), SITE(11383)); (num(t17720) - ((num(get(get(get(get(S37_13409, NM(873), SITE(11384)), NM(419), SITE(11385)), NM(221), SITE(11386)), NM(77), SITE(11387))) * num(i_13428)) * 0.8)); })), Value(26.4), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17718, NM(918), SITE(11388), t17719, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1160(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1160(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33810
Value w1233(const Call& c) { (void)c;     Value q2_13579 = c[0]; Value i_13580 = c[1]; 
return Value(({ const double t19084 = (truthy(i_13580) ? (-1.0) : 1.0); set(q2_13579, NM(114), Value(t19084), SITE(12366)); t19084; }));
}
// leap 34597
static Sleeper g1324(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13837 = c[0]; Value a2_13838 = c[1]; Value x_13839 = c[2]; Value t20601 = c[3]; if (t20601.undef()) t20601 = Value(0.3); Value high4_13840 = t20601; 
double d_13841 = (less(x_13839, get(a2_13838, NM(7), SITE(13325)), 1) ? 1.0 : (-1.0));
(void)({ const double t20602 = d_13841; set(a2_13838, NM(114), Value(t20602), SITE(13326)); t20602; });
while ((((num(x_13839) - num(get(a2_13838, NM(7), SITE(13327)))) * d_13841) > 0.05)) {
{
{ double n3_13846 = 0.0;
for (; truthy(({ const bool t20607 = (n3_13846 < 600.0); !t20607 ? Value(t20607) : ({ const Value t20604 = get(S37_13837, NM(873), SITE(13328)); ({ const Value t20605[] = {({ Value t20606 = get(a2_13838, NM(7), SITE(13329)); add(t20606, Value((d_13841 * Jmin(1.8, (std::fabs((num(x_13839) - num(get(a2_13838, NM(7), SITE(13330))))) + 0.3))))); }), get(a2_13838, NM(108), SITE(13331)), get(a2_13838, NM(7), SITE(13332)), get(a2_13838, NM(108), SITE(13333))}; invoke(t20604, NM(941), SITE(13334), t20605, uint32_t(4)); }); }); })); (n3_13846 = (n3_13846 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_13842 = 0.0;
Value x02_13843 = get(a2_13838, NM(7), SITE(13335)); double w_13844 = Jmin(1.5, std::fabs((num(x_13839) - num(x02_13843)))); double T4_13845 = (2.0 * std::sqrt(((2.0 * num(high4_13840)) / 1.62)));
(void)({ const Value t20608 = TX(950); set(a2_13838, NM(113), t20608, SITE(13336)); t20608; });
while ((t_13842 < 1.0)) {
{
(void)(t_13842 = Jmin(1.0, ({ double t20609 = t_13842; (t20609 + (num((co_await Rest{undefined})) / T4_13845)); })));
(void)({ const Value t20610 = add(x02_13843, Value(((d_13841 * w_13844) * t_13842))); set(a2_13838, NM(7), t20610, SITE(13337)); t20610; });
(void)({ const double t20613 = ({ double t20612 = ({ double t20611 = (4.0 * num(high4_13840)); (t20611 * t_13842); }); (t20612 * (1.0 - t_13842)); }); set(a2_13838, NM(635), Value(t20613), SITE(13338)); t20613; });
}
}
(void)({ const double t20614 = 0.0; set(a2_13838, NM(635), Value(t20614), SITE(13339)); t20614; });
(void)({ const Value t20615 = TX(61); set(a2_13838, NM(113), t20615, SITE(13340)); t20615; });
(void)(co_await Each{({ const Value t20616 = S37_13837; ({ const Value t20617[] = {Value(0.14)}; invoke(t20616, NM(856), SITE(13341), t20617, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39473
Value w1507(const Call& c) { (void)c;   const Value q2_14501 = c.fn->held_()[0]; const double W8_14581 = num(c.fn->held_()[1]); const Value o_14500 = c.fn->held_()[2]; const Value c2_14495 = c.fn->held_()[3];   
return f1502(((truthy(get(q2_14501, NM(344), SITE(15633))) ? 0.05 : 0.12) + W8_14581), q2_14501, o_14500, c2_14495);
}
// at14 44614
Value f1609(double i_15483, Value P14_15475, Value n3_15476) { 
return element(P14_15475, Jmax(0.0, Jmin((num(n3_15476) - 1.0), i_15483)));
}
// function 44845
Value w1638(const Call& c) { Globals& G = *now_; (void)c;   const Value g_15639 = c.fn->held_()[0]; const Value lum2_15584 = c.fn->held_()[1]; const Value fill_15583 = c.fn->held_()[2]; const Value pale2_15586 = c.fn->held_()[3]; const Value own8_15640 = c.fn->held_()[4];  Value t_15641 = c[0]; Value n3_15642 = c[1]; 
return ({ const Value t26176 = g_15639; ({ const Value t26177[] = {t_15641, (less(lum2_15584, Value(0.2), 0) ? (truthy(n3_15642) ? ({ const Value t26178[] = {fill_15583, TX(1486), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_15642)}; call(G.mix5_1318, undefined, t26178, uint32_t(3)); }) : ({ const Value t26179[] = {fill_15583, pale2_15586, Value(0.16)}; call(G.mix5_1318, undefined, t26179, uint32_t(3)); })) : ({ const Value t26180[] = {own8_15640, TX(1487), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_15642)}; call(G.mix5_1318, undefined, t26180, uint32_t(3)); }))}; invoke(t26176, NM(43), SITE(17260), t26177, uint32_t(2)); }); });
}
// lorry 45643
Value f1680(bool deep4_15872, double l_15873, double turn5_15874, Value blur3_15875, Value ctx_15563, Value tone3_15581, Value base10_15591) { 

(void)({ const Value t27170 = base10_15591; set(ctx_15563, NM(45), t27170, SITE(18014)); t27170; });
(void)({ const Value t27171 = TX(1557); set(ctx_15563, NM(158), t27171, SITE(18015)); t27171; });
(void)({ const double t27172 = (0.8 * l_15873); set(ctx_15563, NM(162), Value(t27172), SITE(18016)); t27172; });
Value C5_15878 = listed({TX(1558), TX(1559), TX(1560), TX(1561), TX(1562)});
(void)f1681(1.0, C5_15878, ctx_15563, turn5_15874, tone3_15581);
if (deep4_15872) {
{
(void)f1681(0.88, listed({TX(1490), TX(217), TX(1550), TX(1562)}), ctx_15563, turn5_15874, tone3_15581);
(void)f1683(10.0, 0.68, 0.1, TX(1534), MISSING, ctx_15563, tone3_15581, base10_15591, blur3_15875);
(void)f1681(0.63, listed({TX(1547), TX(1548), TX(1562)}), ctx_15563, turn5_15874, tone3_15581);
(void)f1683(8.0, 0.5, 0.06, TX(1563), MISSING, ctx_15563, tone3_15581, base10_15591, blur3_15875);
(void)f1681(0.33, listed({TX(1564), TX(1562), TX(1550)}), ctx_15563, turn5_15874, tone3_15581);
(void)f1681(0.2, C5_15878, ctx_15563, turn5_15874, tone3_15581);
}
} else {
{
(void)f1681(0.9, listed({TX(1562), TX(1565), TX(1556), TX(1566), TX(1559)}), ctx_15563, turn5_15874, tone3_15581);
(void)f1683(10.0, 0.7, 0.095, TX(1490), MISSING, ctx_15563, tone3_15581, base10_15591, blur3_15875);
(void)f1681(0.54, listed({TX(1559), TX(1562), TX(1567)}), ctx_15563, turn5_15874, tone3_15581);
(void)f1683(10.0, 0.42, 0.055, TX(1568), 0.5, ctx_15563, tone3_15581, base10_15591, blur3_15875);
(void)f1681(0.29, C5_15878, ctx_15563, turn5_15874, tone3_15581);
}
}
return undefined;
}
// function 45973
Value w1694(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_15580 = c.fn->held_()[0];  Value c2_15946 = c[0]; 
return ({ const Value t27493[] = {c2_15946, get(P14_15580, NM(128), SITE(18240))}; call(G.rubyOf_1320, undefined, t27493, uint32_t(2)); });
}
// range 46936
Value f1706(Value l_16163, Value r_16164, double x_16165, double foot8_16166, Value tall2_16167, double wa_16168, double n3_16169, Value lean5_16170, Value W8_16171, double steep2_16172) { Globals& G = *now_; if (missing(steep2_16172)) steep2_16172 = 0.0; 
(void)f1705(l_16163, r_16164, Value(x_16165), Value(foot8_16166), tall2_16167, wa_16168, add(({ const Value t27749[] = {Value(1.5), Value(2.6)}; call(r_16164, undefined, t27749, uint32_t(2)); }), Value(steep2_16172)), lean5_16170, undefined);
{ double i_16173 = 0.0;
for (; (i_16173 < n3_16169); (i_16173 = (i_16173 + 1.0))) {
{
double d_16174 = (less(call(r_16164, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_16175 = ({ Value t27752 = ({ const Value t27751[] = {Value(0.25), Value(0.82)}; call(r_16164, undefined, t27751, uint32_t(2)); }); (num(t27752) * (1.0 - (0.1 * i_16173))); }); double off3_16176 = (wa_16168 * num(({ const Value t27753[] = {Value(0.45), Value(1.25)}; call(r_16164, undefined, t27753, uint32_t(2)); })));
(void)({ Value t27759 = ({ const Value t27754[] = {Value((x_16165 + (d_16174 * off3_16176))), Value((num(W8_16171) * 0.14)), Value((num(W8_16171) * 0.86))}; call(G.clamp4_222, undefined, t27754, uint32_t(3)); }); double t27760 = ((num(tall2_16167) * k_16175) * (1.0 - ((0.35 * off3_16176) / wa_16168))); double t27761 = (wa_16168 * num(({ const Value t27755[] = {Value(0.32), Value(0.62)}; call(r_16164, undefined, t27755, uint32_t(2)); }))); Value t27762 = ({ const Value t27756[] = {Value(1.3), Value(2.4)}; call(r_16164, undefined, t27756, uint32_t(2)); }); double t27763 = (num(lean5_16170) * num(({ const Value t27757[] = {Value(0.6), Value(1.3)}; call(r_16164, undefined, t27757, uint32_t(2)); }))); f1705(l_16163, r_16164, t27759, Value(foot8_16166), Value(t27760), t27761, t27762, Value(t27763), ({ const Value t27758[] = {Value((-0.04)), Value(0.12)}; call(r_16164, undefined, t27758, uint32_t(2)); })); });
}
} }
return undefined;
}
// function 51345
Value w1768(const Call& c) { Globals& G = *now_; (void)c;   const Value C5_17019 = c.fn->held_()[0];  Value p2_17025 = c[0]; 
(void)({ const Value t29326 = p2_17025; ({ const Value t29327[] = {Value((-0.05)), Value(0.18), Value(0.1), Value(0.3), C5_17019}; invoke(t29326, NM(126), SITE(19163), t29327, uint32_t(5)); }); });
{ double e_17026 = 0.0;
for (; (e_17026 < 5.0); (e_17026 = (e_17026 + 1.0))) {
(void)({ const Value t29329 = p2_17025; ({ const Value t29330[] = {listed({listed({Value((-0.06)), Value((0.22 + (e_17026 * 0.05)))}), listed({Value(0.06), Value((0.22 + (e_17026 * 0.05)))})}), G.BLACK5_1502, Value(0.008)}; invoke(t29329, NM(183), SITE(19164), t29330, uint32_t(3)); }); });
} }
return undefined;
}
// function 53119
Value w1868(const Call& c) { (void)c;   const Value z_17702 = c.fn->held_()[0];  Value X_17704 = c[0]; 
return add(z_17702, Value(0.16));
}
// kindOf7 53189
Value f1878(Value q2_17794) { Globals& G = *now_; 
return (less(get(q2_17794, NM(505), SITE(20003)), Value(0.5), 1) ? TX(174) : (truthy(({ const Value t30755 = G.TOWN2_1618; ({ const Value t30756[] = {get(q2_17794, NM(49), SITE(20001))}; invoke(t30755, NM(57), SITE(20002), t30756, uint32_t(1)); }); })) ? TX(52) : TX(27)));
}
Value w1878(const Call& c) { (void)c;  return Value(f1878(c[0])); }
// in1 53253
double f1904(Value q2_17866) { Globals& G = *now_; 
return (({ double t30815 = G.OURS_230; (t30815 + ({ double t30814 = G.LANE_229; (t30814 * (num(get(q2_17866, NM(115), SITE(20045))) - 0.5)); })); }) - 0.15);
}
// function 53886
Value w1951(const Call& c) { (void)c;   const Value M22_18150 = c.fn->held_()[0]; const double grey_18127 = num(c.fn->held_()[1]); const Value land_18151 = c.fn->held_()[2]; const Value dusty2_18129 = c.fn->held_()[3]; const Value share__18136 = c.fn->held_()[4];  Value o_18288 = c[0]; 
return f1948(o_18288, M22_18150, grey_18127, land_18151, dusty2_18129, share__18136);
}
// lightning 54913
Value f1972(Value world_18563, Value land_18564, Value time_18565, Value here3_18566) { 
double often_18567 = (({ Value t32075 = get(here3_18566, NM(1164), SITE(20640)); !equal(t32075, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_18566, NM(1164), SITE(20636)))) : ((less(get(here3_18566, NM(103), SITE(20638)), Value(0.75), 0) || less(get(here3_18566, NM(104), SITE(20639)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_18566, NM(103), SITE(20637))) - 0.55))));
if ((often_18567 <= 0.0)) {
return null;
}
double n3_18568 = std::floor((num(time_18565) / 11.0));
if (less(f1973(1300.0, world_18563, n3_18568), Value(often_18567), 1)) {
return null;
}
double u_18570 = ({ double t32076 = (num(time_18565) - (n3_18568 * 11.0)); (t32076 - (9.0 * num(f1973(1301.0, world_18563, n3_18568)))); });
if (((u_18570 < 0.0) || (u_18570 > 0.55))) {
return null;
}
double dist_18571 = (700.0 + (7000.0 * Jpow(num(f1973(1302.0, world_18563, n3_18568)), 1.4)));
if (!equal(get(land_18564, NM(1338), SITE(20641)), Value(n3_18568))) {
{
(void)({ const double t32077 = n3_18568; set(land_18564, NM(1338), Value(t32077), SITE(20642)); t32077; });
(void)({ const Value t32080 = ({ const Value t32079 = land_18564; Value t32078 = get(t32079, NM(1336), SITE(20643)); if (!truthy(t32078)) { t32078 = Value(array()); set(t32079, NM(1336), t32078, SITE(20644)); } t32078; }); ({ const Value t32081[] = {made(SHAPE(346), {TX(1760), Value(dist_18571), Value(((num(f1973(1303.0, world_18563, n3_18568)) * 1.6) - 0.8))})}; invoke(t32080, NM(2), SITE(20645), t32081, uint32_t(1)); }); });
}
}
return made(SHAPE(347), {f1973(1303.0, world_18563, n3_18568), Value(dist_18571), Value((std::exp(((-u_18570) * 7.0)) * (((u_18570 > 0.12) && (u_18570 < 0.2)) ? 0.25 : 1.0))), Value(n3_18568)});
}
// H6 55904
Value f1997(double q2_19057, Box* PY_18610, Box* land_18591, Value z_19042, Value z2_19044, double u_19050, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586) { Globals& G = *now_; 
return ({ const Value t33945[] = {Value(f2217(({ const Value t33946 = land_18591->v; ({ const Value t33947[] = {Value(q2_19057), z_19042}; invoke(t33946, NM(53), SITE(21944), t33947, uint32_t(2)); }); }), z_19042, yh_18606, H0_18603, f3_18594, dz_18586)), Value(f2217(({ const Value t33948 = land_18591->v; ({ const Value t33949[] = {Value(q2_19057), z2_19044}; invoke(t33948, NM(53), SITE(21945), t33949, uint32_t(2)); }); }), z2_19044, yh_18606, H0_18603, f3_18594, dz_18586)), Value(u_19050)}; call(G.mix3_223, undefined, t33945, uint32_t(3)); });
}
// function 56591
Value w2055(const Call& c) { (void)c;   const double k2_19444 = num(c.fn->held_()[0]);  Value w2_19497 = c[0]; 
return element(get(w2_19497, NM(204), SITE(22559)), k2_19444);
}
// function 57991
Value w2150(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20163 = c[0]; Value i_20164 = c[1]; 
return ({ const Value t37159 = c2_18573->v; const Value t37160 = element(t37159, (truthy(i_20164) ? TX(102) : TX(103))); ({ Arr* t37161 = array(1); spread(t37161, p_20163); const Value t37161r = call(t37160, t37159, t37161->a, uint32_t(t37161->n)); keep(t37161); t37161r; }); });
}
// now4 55020
Value f2228(Value q2_20735, Box* doy_18619) { 
return (equal(Value(kindOf(q2_20735)), TX(111)) ? ({ const Value t38536[] = {doy_18619->v}; call(q2_20735, undefined, t38536, uint32_t(1)); }) : q2_20735);
}
Value w2228(const Call& c) { (void)c; Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2228(c[0], doy_18619)); }
// rigTrailer 62283
bool f2397(Value K_21551, Value o_21552, Value z_21553, Value H6_21554) { Globals& G = *now_; 
Value q2_21555 = ({ Value t39831 = G.RIG_1915; element(t39831, get(o_21552, NM(135), SITE(25526))); });
if (!truthy(q2_21555)) {
return false;
}
(void)f2395(K_21551, o_21552, z_21553, H6_21554, 1.0, Value(function(w2398, "", 3, {o_21552, q2_21555, K_21551, z_21553}, 2)));
return true;
}
Value w2397(const Call& c) { (void)c;  return Value(f2397(c[0], c[1], c[2], c[3])); }
// function 64158
Value w2479(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22179 = c.fn->held_()[0]; const Value x02_22175 = c.fn->held_()[1]; const Value SP_22177 = c.fn->held_()[2]; const Value Y_22178 = c.fn->held_()[3]; const Value d_22186 = c.fn->held_()[4]; const Value sd_22182 = c.fn->held_()[5]; const Value i0_22173 = c.fn->held_()[6]; const double m3_22183 = num(c.fn->held_()[7]); const Value z_22172 = c.fn->held_()[8];  Value a2_22191 = c[0]; Value b_22192 = c[1]; 
{ Value e_22193 = a2_22191;
for (; less(e_22193, b_22192, 2); (e_22193 = Value((num(e_22193) + 1.0)))) {
(void)({ const Value t41106 = c2_22179; const Value t41107 = element(t41106, (equal(e_22193, a2_22191) ? TX(103) : TX(102))); ({ const Value t41108[] = {add(x02_22175, Value((num(e_22193) * num(SP_22177)))), Value(({ double t41112 = ({ Value t41111 = element(Y_22178, e_22193); (num(t41111) - (({ double t41110 = Jmin(1.0, (num(element(d_22186, e_22193)) * 5.0)); (t41110 * (3.0 + (7.0 * num(({ const Value t41109[] = {sd_22182, Value(1816.0), add(i0_22173, e_22193)}; call(G.hash_226, undefined, t41109, uint32_t(3)); }))))); }) * m3_22183)); }); (t41112 + (((Jmin(1.0, num(element(d_22186, e_22193))) * num(z_22172)) * 0.02) * m3_22183)); }))}; call(t41107, t41106, t41108, uint32_t(2)); }); });
} }
{ Value e_22194 = b_22192;
for (; less(e_22194, a2_22191, 3); (e_22194 = Value((num(e_22194) - 1.0)))) {
(void)({ const Value t41114 = c2_22179; ({ const Value t41115[] = {add(x02_22175, Value((num(e_22194) * num(SP_22177)))), ({ Value t41116 = element(Y_22178, e_22194); add(t41116, Value((((Jmin(1.0, (num(element(d_22186, e_22194)) * 2.2)) * num(z_22172)) * 0.085) * m3_22183))); })}; invoke(t41114, NM(165), SITE(26305), t41115, uint32_t(2)); }); });
} }
(void)({ const Value t41117 = c2_22179; invoke(t41117, NM(164), SITE(26306), nullptr, uint32_t(0)); });
return undefined;
}
// function 69103
Value w2561(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22706 = num(c.fn->held_()[0]); const double h4_22708 = num(c.fn->held_()[1]); const double w_22707 = num(c.fn->held_()[2]); const Value C5_22709 = c.fn->held_()[3];  Value K2_22728 = c[0]; Value P15_22729 = c[1]; 
(void)({ const Value t42269[] = {K2_22728, P15_22729, listed({listed({Value(a2_22706), Value(0.0)}), listed({Value(a2_22706), Value(h4_22708)}), listed({Value((a2_22706 + w_22707)), Value(h4_22708)}), listed({Value((a2_22706 + w_22707)), Value(0.0)})}), C5_22709, Value(0.34)}; call(G.wash3_2089, undefined, t42269, uint32_t(5)); });
(void)({ const Value t42270 = P15_22729; ({ const Value t42271[] = {Value((a2_22706 + (w_22707 / 2.0))), Value(2.0), Value((w_22707 * 0.7)), listed({Value(255.0), Value(210.0), Value(140.0)}), Value(0.34)}; invoke(t42270, NM(259), SITE(26981), t42271, uint32_t(5)); }); });
return undefined;
}
// function 69300
Value w2592(const Call& c) { (void)c;   const Value K_22861 = c.fn->held_()[0];  Value X_22889 = c[0]; 
return listed({Value((num(X_22889) - num(get(K_22861, NM(77), SITE(27285))))), Value((({ double t42707 = f2589(X_22889, K_22861); (t42707 + f2587(X_22889, K_22861)); }) - 1.5))});
}
// tarp 72189
Value w2672(const Call& c) { (void)c;     Value S37_23516 = c[0]; Value x_23517 = c[1]; Value w_23518 = c[2]; Value h4_23519 = c[3]; Value col_23520 = c[4]; Value t44015 = c[5]; if (t44015.undef()) t44015 = Value(object()); const Value t44016 = t44015; needObject(t44016); Value stripe_23521 = get(t44016, NM(580), SITE(28086)); Value t44017 = get(t44016, NM(418), SITE(28087)); if (t44017.undef()) t44017 = Value(0.25); Value slope2_23522 = t44017; 
const Value t44018 = S37_23516; needObject(t44018); Value P14_23523 = get(t44018, NM(633), SITE(28088)); Value mat5_23524 = get(t44018, NM(240), SITE(28089)); Value r_23525 = get(t44018, NM(126), SITE(28090));
(void)({ const Value t44019 = P14_23523; ({ const Value t44020[] = {listed({listed({listed({Value(((num(x_23517) - (num(w_23518) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_23517) - (num(w_23518) / 2.0)) + 0.1)), h4_23519})}), listed({listed({Value((num(add(x_23517, Value((num(w_23518) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_23517, Value((num(w_23518) / 2.0)))) - 0.1)), add(h4_23519, slope2_23522)})})}), get(S37_23516, NM(621), SITE(28091)), get(S37_23516, NM(546), SITE(28092))}; invoke(t44019, NM(246), SITE(28093), t44020, uint32_t(3)); }); });
Value top2_23526 = listed({listed({Value(((num(x_23517) - (num(w_23518) / 2.0)) - 0.3)), Value((num(h4_23519) - 0.16))}), listed({Value((num(x_23517) - (num(w_23518) / 2.0))), add(h4_23519, Value(0.12))}), listed({add(x_23517, Value((num(w_23518) * 0.1))), Value((num(add(h4_23519, Value((num(slope2_23522) * 0.6)))) - 0.05))}), listed({add(add(x_23517, Value((num(w_23518) / 2.0))), Value(0.1)), add(add(h4_23519, slope2_23522), Value(0.12))}), listed({add(add(x_23517, Value((num(w_23518) / 2.0))), Value(0.35)), Value((num(add(h4_23519, slope2_23522)) - 0.2))})}); Value low9_23527 = Value(array());
{ double e_23528 = 6.0;
for (; (e_23528 >= 0.0); (e_23528 = (e_23528 - 1.0))) {
(void)({ const Value t44022 = low9_23527; ({ const Value t44023[] = {listed({Value(({ double t44025 = ((num(x_23517) - (num(w_23518) / 2.0)) - 0.3); (t44025 + (({ Value t44024 = add(w_23518, Value(0.65)); (num(t44024) * e_23528); }) / 6.0)); })), Value(({ double t44029 = ({ double t44027 = ({ double t44026 = (num(h4_23519) - 0.18); (t44026 + (((num(slope2_23522) * e_23528) / 6.0) * 0.9)); }); (t44027 - (truthy(double(i32(e_23528) & i32(1.0))) ? 0.0 : 0.13)); }); (t44029 - (0.04 * num(({ const Value t44028[] = {Value((40.0 + e_23528))}; call(r_23525, undefined, t44028, uint32_t(1)); })))); }))})}; invoke(t44022, NM(2), SITE(28094), t44023, uint32_t(1)); }); });
} }
(void)({ const Value t44030 = P14_23523; ({ const Value t44031[] = {({ Arr* t44032 = array(2); spread(t44032, top2_23526); spread(t44032, low9_23527); Value{t44032}; }), ({ const Value t44033[] = {col_23520}; call(mat5_23524, undefined, t44033, uint32_t(1)); })}; invoke(t44030, NM(245), SITE(28095), t44031, uint32_t(2)); }); });
if (truthy(stripe_23521)) {
{ double e_23529 = 0.0;
for (; (e_23529 < 3.0); (e_23529 = (e_23529 + 1.0))) {
{
double a2_23530 = ({ double t44035 = (num(x_23517) - (num(w_23518) / 2.0)); (t44035 + (num(w_23518) * (0.08 + (e_23529 * 0.33)))); }); double b_23531 = (num(w_23518) * 0.15); Value y_23532 = add(h4_23519, Value((num(slope2_23522) * (0.08 + (e_23529 * 0.33)))));
(void)({ const Value t44036 = P14_23523; ({ const Value t44037[] = {listed({listed({Value(a2_23530), add(y_23532, Value(0.08))}), listed({Value((a2_23530 + b_23531)), add(y_23532, Value(0.1))}), listed({Value(((a2_23530 + b_23531) + 0.06)), Value((num(y_23532) - 0.24))}), listed({Value((a2_23530 - 0.04)), Value((num(y_23532) - 0.24))})}), ({ const Value t44038[] = {stripe_23521}; call(mat5_23524, undefined, t44038, uint32_t(1)); }), Value(false)}; invoke(t44036, NM(245), SITE(28096), t44037, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// skyline3 75669
Value w2799(const Call& c) { Globals& G = *now_; (void)c;     Value K_24591 = c[0]; Value z_24592 = c[1]; Value i0_24593 = c[2]; Value N8_24594 = c[3]; Value x02_24595 = c[4]; Value dx_24596 = c[5]; Value SP_24597 = c[6]; Value Y_24598 = c[7]; 
const Value t46266 = K_24591; needObject(t46266); Value c2_24599 = get(t46266, NM(128), SITE(29427)); Value L3_24600 = get(t46266, NM(171), SITE(29428)); Value css12_24601 = get(t46266, NM(233), SITE(29429)); Value mixc16_24602 = get(t46266, NM(234), SITE(29430)); Value tone3_24603 = get(t46266, NM(284), SITE(29431)); Value sd_24604 = get(get(K_24591, NM(119), SITE(29432)), NM(106), SITE(29433)); double G16_24605 = (less(z_24592, Value(1500.0), 1) ? 46.0 : (less(z_24592, Value(600.0), 1) ? 44.0 : 40.0)); double m3_24606 = ({ Value t46267 = get(K_24591, NM(181), SITE(29434)); (num(t46267) / num(add(z_24592, get(K_24591, NM(285), SITE(29435))))); }); Value q0_24607 = ({ const Value t46268 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t46269[] = {Value(function(w2800, "", 1, {css12_24601, mixc16_24602, tone3_24603, z_24592, L3_24600}, 2))}; invoke(t46268, NM(16), SITE(29436), t46269, uint32_t(1)); }); }); Value ink_24608 = ({ const Value t46270[] = {get(K_24591, NM(48), SITE(29437)), Value((0.4 * (1.0 - num(({ const Value t46271 = K_24591; ({ const Value t46272[] = {z_24592}; invoke(t46271, NM(292), SITE(29438), t46272, uint32_t(1)); }); })))))}; call(css12_24601, undefined, t46270, uint32_t(2)); });
(void)({ const double t46273 = 0.7; set(c2_24599, NM(162), Value(t46273), SITE(29439)); t46273; });
{ Box* i_24610 = box(Value((std::floor(((num(i0_24593) * num(dx_24596)) / G16_24605)) - 1.0)));
for (bool t46274 = false;; t46274 = true) { if (t46274) { i_24610 = box(i_24610->v); (i_24610->v = Value((num(i_24610->v) + 1.0)));
 } if (!({ Value t46275 = i_24610->v; less(t46275, Value((std::ceil(((num(add(i0_24593, N8_24594)) * num(dx_24596)) / G16_24605)) + 1.0)), 2); })) break;
{
double X_24612 = (num(i_24610->v) * G16_24605); double on13_24613 = ({ Value t46280 = ({ const Value t46276 = get(K_24591, NM(119), SITE(29440)); ({ const Value t46277[] = {Value(X_24612), Value(function(w2802, "", 1, {}, 2))}; invoke(t46276, NM(302), SITE(29441), t46277, uint32_t(2)); }); }); (num(t46280) * (0.35 + (0.65 * num(({ const Value t46278[] = {({ const Value t46279[] = {sd_24604, add(Value(2341.0), z_24592), Value((X_24612 / 900.0))}; call(G.noise_227, undefined, t46279, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_225, undefined, t46278, uint32_t(3)); }))))); });
if (((on13_24613 < 0.12) || less(f2801(0.0, sd_24604, z_24592, i_24610), Value(0.82), 1))) {
continue;
}
double h4_24614 = (({ double t46282 = (16.0 + (40.0 * num(f2801(1.0, sd_24604, z_24592, i_24610)))); (t46282 + ({ double t46281 = (less(z_24592, Value(600.0), 1) ? 190.0 : 70.0); (t46281 * Jpow(num(f2801(2.0, sd_24604, z_24592, i_24610)), 4.0)); })); }) * on13_24613); double w_24615 = (16.0 + (18.0 * num(f2801(3.0, sd_24604, z_24592, i_24610)))); Value x_24616 = ({ const Value t46283 = K_24591; ({ const Value t46284[] = {Value(X_24612), z_24592}; invoke(t46283, NM(296), SITE(29442), t46284, uint32_t(2)); }); }); Value y_24617 = add(element(Y_24598, ({ const Value t46285[] = {Value(Jround(((num(x_24616) - num(x02_24595)) / num(SP_24597)))), Value(0.0), Value((num(N8_24594) - 1.0))}; call(G.clamp4_222, undefined, t46285, uint32_t(3)); })), Value(2.0));
if ((((less(x_24616, get(K_24591, NM(300), SITE(29443)), 1) || ({ Value t46286 = add(x_24616, Value((w_24615 * m3_24606))); less(t46286, get(get(K_24591, NM(82), SITE(29444)), NM(7), SITE(29445)), 0); })) || ((h4_24614 * m3_24606) < 2.0)) || (less(({ const Value t46287 = get(K_24591, NM(78), SITE(29446)); ({ const Value t46288[] = {Value(X_24612), z_24592}; invoke(t46287, NM(53), SITE(29447), t46288, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t46289 = get(K_24591, NM(119), SITE(29448)); ({ const Value t46290[] = {Value(X_24612)}; invoke(t46289, NM(40), SITE(29449), t46290, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t46291[] = {K_24591, glue({TX(1268), z_24592, TX(115), i_24610->v}), x_24616, y_24617, Value(m3_24606), listed({Value(((-3.0) / m3_24606)), Value((h4_24614 + (3.0 / m3_24606))), Value((w_24615 + (3.0 / m3_24606))), Value((3.0 / m3_24606))}), Value(function(w2803, "", 1, {q0_24607, y_24617, Value(h4_24614), Value(m3_24606), x_24616, Value(w_24615), ink_24608, sd_24604, Value(reinterpret_cast<uint64_t>(i_24610), 0), z_24592, L3_24600, css12_24601}, 2)), Value(function(w2804, "", 0, {}, 2))}; call(G.kept4_1684, undefined, t46291, uint32_t(8)); });
}
} }
return undefined;
}
// sells 75782
Value f2809(double a2_24677, double b_24678, double h4_24679, Value P14_24662, bool open11_24672, Value K_24661, Value L3_24668, Value wood4_24674, double i_24665, Value mat5_24664, bool big3_24669, Value r_24663, double X_24667, double w_24670) { Globals& G = *now_; 
(void)({ const Value t46518 = P14_24662; ({ const Value t46519[] = {Value(a2_24677), Value(0.1), Value((b_24678 - a2_24677)), Value(h4_24679), (open11_24672 ? ({ const Value t46520 = K_24661; ({ const Value t46521[] = {({ const Value t46522 = K_24661; ({ const Value t46523[] = {({ const Value t46524 = L3_24668; ({ const Value t46525[] = {listed({Value(60.0), Value(48.0), Value(42.0)})}; invoke(t46524, NM(267), SITE(29532), t46525, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(136.0)}), Value((0.75 * num(get(L3_24668, NM(203), SITE(29533)))))}; invoke(t46522, NM(234), SITE(29534), t46523, uint32_t(3)); }); })}; invoke(t46520, NM(233), SITE(29535), t46521, uint32_t(1)); }); }) : wood4_24674)}; invoke(t46518, NM(82), SITE(29536), t46519, uint32_t(5)); }); });
if (open11_24672) {
{ double e_24680 = 0.0;
for (; (e_24680 < ((b_24678 - a2_24677) / 0.8)); (e_24680 = (e_24680 + 1.0))) {
{
double x_24681 = ((a2_24677 + 0.2) + (e_24680 * 0.78)); Value k_24682 = ({ const Value t46527[] = {Value(i_24665), Value(e_24680)}; call(G.hash_226, undefined, t46527, uint32_t(2)); });
if (less(k_24682, Value(0.55), 0)) {
(void)({ const Value t46528 = P14_24662; ({ const Value t46529[] = {Value(x_24681), Value((h4_24679 - 1.1)), Value(0.5), Value(1.0), ({ const Value t46530[] = {({ Value t46531 = G.FRUIT3_2294; element(t46531, Jmod(double(i32((i_24665 + e_24680)) & i32(255.0)), 5.0)); })}; call(mat5_24664, undefined, t46530, uint32_t(1)); }), Value(false)}; invoke(t46528, NM(82), SITE(29537), t46529, uint32_t(6)); }); });
} else {
(void)({ const Value t46532 = P14_24662; ({ const Value t46533[] = {Value(x_24681), Value(0.1), Value(0.6), Value((0.5 + (0.4 * num(k_24682)))), ({ const Value t46534[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_24664, undefined, t46534, uint32_t(1)); }), Value(false)}; invoke(t46532, NM(82), SITE(29538), t46533, uint32_t(6)); }); });
}
}
} }
} else {
if (big3_24669) {
(void)({ const Value t46535 = P14_24662; ({ const Value t46536[] = {({ const Value t46537 = global(NM(154), SITE(29539)); ({ const Value t46538[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2810, "", 2, {Value(a2_24677), Value(b_24678), Value(h4_24679)}, 2))}; invoke(t46537, NM(100), SITE(29540), t46538, uint32_t(2)); }); }), ({ const Value t46539[] = {K_24661, Value(0.3)}; call(G.shade5_2313, undefined, t46539, uint32_t(2)); }), Value(0.6)}; invoke(t46535, NM(246), SITE(29541), t46536, uint32_t(3)); }); });
}
}
if ((open11_24672 && less(({ const Value t46540[] = {Value(11.0)}; call(r_24663, undefined, t46540, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t46541 = K_24661; ({ const Value t46542[] = {Value((X_24667 + (w_24670 * (0.25 + (0.5 * num(({ const Value t46543[] = {Value(12.0)}; call(r_24663, undefined, t46543, uint32_t(1)); }))))))), Value(60.0), ({ Obj* t46544 = object(3); copyInto(t46544, ({ const Value t46545 = K_24661; ({ const Value t46546[] = {Value(i_24665)}; invoke(t46545, NM(353), SITE(29542), t46546, uint32_t(1)); }); })); t46544->put(NM(113), (less(({ const Value t46547[] = {Value(13.0)}; call(r_24663, undefined, t46547, uint32_t(1)); }), Value(0.5), 0) ? TX(866) : TX(61))); t46544->put(NM(114), Value((less(({ const Value t46548[] = {Value(14.0)}; call(r_24663, undefined, t46548, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t46544}; })}; invoke(t46541, NM(125), SITE(29543), t46542, uint32_t(3)); }); });
}
return undefined;
}
// medinahouse 77501
Value f2860(Value K_25148, Value P14_25149, Value r_25150, Value mat5_25151, Value i_25152, Value W8_25153, Value X_25154) { Globals& G = *now_; 
const Value t47398 = K_25148; needObject(t47398); Value L3_25155 = get(t47398, NM(171), SITE(30025)); Value w_25156 = add(W8_25153, Value(0.03)); double fl_25157 = (less(({ const Value t47400[] = {Value(1.0)}; call(r_25150, undefined, t47400, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t47399[] = {Value(1.0)}; call(r_25150, undefined, t47399, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_25158 = ((3.4 * fl_25157) + 0.4); Value wall4_25159 = ({ const Value t47401[] = {({ Value t47403 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t47403, double(i32((num(({ const Value t47402[] = {Value(2.0)}; call(r_25150, undefined, t47402, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25151, undefined, t47401, uint32_t(1)); }); Value wood4_25160 = ({ const Value t47404[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_25151, undefined, t47404, uint32_t(1)); }); Value pale2_25161 = ({ const Value t47405[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_25151, undefined, t47405, uint32_t(1)); }); bool big3_25162 = less(get(P14_25149, NM(235), SITE(30026)), Value(4.0), 1); Value q2_25163 = ({ Value t47407 = G.STRONG_2152; element(t47407, double(i32((num(({ const Value t47406[] = {Value(3.0)}; call(r_25150, undefined, t47406, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_25164 = (less(get(get(K_25148, NM(121), SITE(30027)), NM(122), SITE(30028)), Value(8.0), 1) && less(get(get(K_25148, NM(121), SITE(30029)), NM(122), SITE(30030)), Value(22.0), 0));
(void)({ const Value t47408 = P14_25149; ({ const Value t47409[] = {Value(0.0), Value(0.0), w_25156, Value(h4_25158), wall4_25159}; invoke(t47408, NM(82), SITE(30031), t47409, uint32_t(5)); }); });
{ double e_25166 = 0.0;
for (; ({ double t47411 = e_25166; (t47411 < ((num(w_25156) / 1.2) - 0.5)); }); (e_25166 = (e_25166 + 1.0))) {
(void)({ const Value t47412 = P14_25149; ({ const Value t47413[] = {listed({listed({Value(((e_25166 * 1.2) + 0.15)), Value(h4_25158)}), listed({Value(((e_25166 * 1.2) + 0.15)), Value((h4_25158 + 0.5))}), listed({Value(((e_25166 * 1.2) + 0.45)), Value((h4_25158 + 0.8))}), listed({Value(((e_25166 * 1.2) + 0.75)), Value((h4_25158 + 0.5))}), listed({Value(((e_25166 * 1.2) + 0.75)), Value(h4_25158)})}), wall4_25159}; invoke(t47412, NM(245), SITE(30032), t47413, uint32_t(2)); }); });
} }
double x_25165 = (num(w_25156) * (0.24 + (0.1 * num(({ const Value t47414[] = {Value(4.0)}; call(r_25150, undefined, t47414, uint32_t(1)); })))));
(void)({ const Value t47415 = P14_25149; ({ const Value t47416[] = {Value((x_25165 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_25161}; invoke(t47415, NM(82), SITE(30033), t47416, uint32_t(5)); }); });
(void)({ const Value t47417 = P14_25149; ({ const Value t47418[] = {listed({listed({Value((x_25165 - 0.7)), Value(0.0)}), listed({Value((x_25165 - 0.7)), Value(1.5)}), listed({Value((x_25165 - 1.0)), Value(2.5), Value(x_25165), Value(2.8)}), listed({Value((x_25165 + 1.0)), Value(2.5), Value((x_25165 + 0.7)), Value(1.5)}), listed({Value((x_25165 + 0.7)), Value(0.0)})}), ({ const Value t47419[] = {({ Value t47421 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t47421, double(i32((num(({ const Value t47420[] = {Value(5.0)}; call(r_25150, undefined, t47420, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25151, undefined, t47419, uint32_t(1)); })}; invoke(t47417, NM(481), SITE(30034), t47418, uint32_t(2)); }); });
if (less(({ const Value t47422[] = {Value(6.0)}; call(r_25150, undefined, t47422, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_25167 = (num(w_25156) * 0.5); double b_25168 = (num(w_25156) * 0.42);
(void)({ const Value t47423 = P14_25149; ({ const Value t47424[] = {Value(a2_25167), Value(0.0), Value(b_25168), Value(2.4), ({ const Value t47425 = K_25148; ({ const Value t47426[] = {({ const Value t47427 = K_25148; ({ const Value t47428[] = {({ const Value t47429 = L3_25155; ({ const Value t47430[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t47429, NM(267), SITE(30035), t47430, uint32_t(1)); }); }), G.OIL_2349, Value(((0.8 * num(get(L3_25155, NM(203), SITE(30036)))) * (open11_25164 ? 1.0 : 0.1)))}; invoke(t47427, NM(234), SITE(30037), t47428, uint32_t(3)); }); })}; invoke(t47425, NM(233), SITE(30038), t47426, uint32_t(1)); }); })}; invoke(t47423, NM(82), SITE(30039), t47424, uint32_t(5)); }); });
(void)({ const Value t47431 = P14_25149; ({ const Value t47432[] = {listed({listed({Value((a2_25167 - 0.2)), Value(2.9)}), listed({Value(a2_25167), Value(3.1)}), listed({Value((a2_25167 + b_25168)), Value(3.1)}), listed({Value(((a2_25167 + b_25168) + 0.3)), Value(2.3)}), listed({Value((a2_25167 - 0.4)), Value(2.3)})}), ({ const Value t47433[] = {q2_25163}; call(mat5_25151, undefined, t47433, uint32_t(1)); })}; invoke(t47431, NM(245), SITE(30040), t47432, uint32_t(2)); }); });
if (open11_25164) {
{
double kind3_25169 = double(i32((num(({ const Value t47434[] = {Value(7.0)}; call(r_25150, undefined, t47434, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_25170 = 0.0;
for (; (e_25170 < 5.0); (e_25170 = (e_25170 + 1.0))) {
{
double g_25171 = ((a2_25167 + 0.3) + ((e_25170 * b_25168) / 5.4));
if ((kind3_25169 == 0.0)) {
{
(void)({ const Value t47436 = P14_25149; ({ const Value t47437[] = {Value(g_25171), Value(0.3), Value((b_25168 / 6.6)), Value(1.7), ({ const Value t47438[] = {({ Value t47439 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t47439, Jmod(double(i32(num(add(Value(e_25170), i_25152))) & i32(255.0)), 5.0)); })}; call(mat5_25151, undefined, t47438, uint32_t(1)); })}; invoke(t47436, NM(82), SITE(30041), t47437, uint32_t(5)); }); });
if (big3_25162) {
(void)({ const Value t47440 = P14_25149; ({ const Value t47441[] = {listed({listed({listed({Value((g_25171 + 0.1)), Value(1.6)}), listed({Value((g_25171 + (b_25168 / 7.6))), Value(1.6)})}), listed({listed({Value((g_25171 + 0.1)), Value(0.8)}), listed({Value((g_25171 + (b_25168 / 7.6))), Value(0.8)})})}), pale2_25161, Value(0.8)}; invoke(t47440, NM(246), SITE(30042), t47441, uint32_t(3)); }); });
}
}
} else {
if ((kind3_25169 == 1.0)) {
{
(void)({ const Value t47442 = P14_25149; ({ const Value t47443[] = {Value((g_25171 + 0.24)), Value(0.34), Value(0.32), ({ const Value t47444[] = {({ Value t47445 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t47445, e_25170); })}; call(mat5_25151, undefined, t47444, uint32_t(1)); })}; invoke(t47442, NM(231), SITE(30043), t47443, uint32_t(4)); }); });
(void)({ const Value t47446 = P14_25149; ({ const Value t47447[] = {listed({listed({Value(g_25171), Value(0.5)}), listed({Value((g_25171 + 0.24)), Value(1.05)}), listed({Value((g_25171 + 0.5)), Value(0.5)})}), ({ const Value t47448[] = {({ Value t47449 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t47449, e_25170); })}; call(mat5_25151, undefined, t47448, uint32_t(1)); }), Value(false)}; invoke(t47446, NM(245), SITE(30044), t47447, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t47450 = P14_25149; ({ const Value t47451[] = {Value((g_25171 + 0.25)), Value((1.9 - (0.5 * double(i32(e_25170) & i32(1.0))))), Value(0.24), ({ const Value t47452[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_25151, undefined, t47452, uint32_t(1)); })}; invoke(t47450, NM(231), SITE(30045), t47451, uint32_t(4)); }); });
(void)({ const Value t47453 = P14_25149; ({ const Value t47454[] = {Value((g_25171 + 0.25)), Value(0.3), Value(0.28), ({ const Value t47455[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_25151, undefined, t47455, uint32_t(1)); })}; invoke(t47453, NM(231), SITE(30046), t47454, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t47456[] = {Value(8.0)}; call(r_25150, undefined, t47456, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t47457 = K_25148; ({ const Value t47458[] = {add(add(X_25154, Value(a2_25167)), Value((b_25168 * 0.4))), Value(60.0), ({ Obj* t47459 = object(4); copyInto(t47459, ({ const Value t47460 = K_25148; ({ const Value t47461[] = {i_25152}; invoke(t47460, NM(353), SITE(30047), t47461, uint32_t(1)); }); })); t47459->put(NM(113), (less(({ const Value t47462[] = {Value(9.0)}; call(r_25150, undefined, t47462, uint32_t(1)); }), Value(0.5), 0) ? TX(866) : TX(61))); t47459->put(NM(538), TX(928)); t47459->put(NM(114), Value((less(({ const Value t47463[] = {Value(10.0)}; call(r_25150, undefined, t47463, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t47459}; })}; invoke(t47457, NM(125), SITE(30048), t47458, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_25172 = 1.0;
for (; (f3_25172 < fl_25157); (f3_25172 = (f3_25172 + 1.0))) {
(void)({ const Value t47465[] = {K_25148, P14_25149, Value(0.5), Value((num(w_25156) - 1.0)), Value(((3.4 * f3_25172) + 0.7)), Value(2.0), Value(1.3), r_25150, Value((20.0 + (f3_25172 * 3.0))), ({ const Value t47466[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_25151, undefined, t47466, uint32_t(1)); }), Value((f3_25172 == 1.0))}; call(G.wins_2369, undefined, t47465, uint32_t(11)); });
} }
if (less(get(L3_25155, NM(203), SITE(30049)), Value(0.01), 1)) {
(void)({ const Value t47467[] = {K_25148, P14_25149, listed({listed({Value(x_25165), Value(3.2)})}), G.OIL_2349, Value(1.0), Value(2.2)}; call(G.lampRow_2292, undefined, t47467, uint32_t(6)); });
}
return undefined;
}
Value w2860(const Call& c) { (void)c;  return Value(f2860(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// pick7 77534
double f2862(Value u_25191, Value i_25177) { 
return ({ double t47541 = (double(i32((num(u_25191) * 2.0)) | i32(0.0)) * 2.0); (t47541 + double(i32(num(i_25177)) & i32(1.0))); });
}
// function 82707
Value w2913(const Call& c) { (void)c;   const Value c2_25723 = c.fn->held_()[0]; const Value P14_25715 = c.fn->held_()[1]; const Value a2_25716 = c.fn->held_()[2]; const Value h4_25717 = c.fn->held_()[3];  const Value t48607 = listOf(c[0]); Value x_25725 = element(t48607, 0.0); Value y_25726 = element(t48607, 1.0); Value i_25727 = c[1]; 
return ({ const Value t48608 = c2_25723; const Value t48609 = element(t48608, (truthy(i_25727) ? TX(102) : TX(103))); ({ const Value t48610[] = {({ const Value t48611 = P14_25715; ({ const Value t48612[] = {add(a2_25716, Value((num(x_25725) * num(h4_25717))))}; invoke(t48611, NM(83), SITE(30724), t48612, uint32_t(1)); }); }), ({ const Value t48613 = P14_25715; ({ const Value t48614[] = {Value((num(y_25726) * num(h4_25717)))}; invoke(t48613, NM(241), SITE(30725), t48614, uint32_t(1)); }); })}; call(t48609, t48608, t48610, uint32_t(2)); }); });
}
// blackwater 83878
Value f2948(Value K_25954, Value n3_25955, Value z_25956, Value i0_25957, Value N8_25958, Value dx_25959) { Globals& G = *now_; 
const Value t49109 = K_25954; needObject(t49109); Value c2_25960 = get(t49109, NM(128), SITE(30989)); Value css12_25961 = get(t49109, NM(233), SITE(30990)); Value mixc16_25962 = get(t49109, NM(234), SITE(30991)); Value L3_25963 = get(t49109, NM(171), SITE(30992)); Value world_25964 = get(t49109, NM(119), SITE(30993)); Value PX_25965 = get(t49109, NM(296), SITE(30994)); Value PY_25966 = get(t49109, NM(297), SITE(30995)); Value land_25967 = get(t49109, NM(78), SITE(30996)); Value f3_25968 = get(t49109, NM(181), SITE(30997)); Value dz_25969 = get(t49109, NM(285), SITE(30998)); Value G16_25970 = element(G.WET_2574, z_25956); double m3_25971 = (num(f3_25968) / num(add(z_25956, dz_25969))); double a2_25972 = (std::floor(((num(i0_25957) * num(dx_25959)) / num(G16_25970))) - 1.0); double b_25973 = (std::ceil(((num(add(i0_25957, N8_25958)) * num(dx_25959)) / num(G16_25970))) + 1.0); Value water5_25974 = ({ const Value t49110[] = {({ const Value t49111[] = {({ const Value t49112 = L3_25963; ({ const Value t49113[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t49112, NM(267), SITE(30999), t49113, uint32_t(1)); }); }), (truthy(get(L3_25963, NM(321), SITE(31003))) ? ({ const Value t49114[] = {get(L3_25963, NM(274), SITE(31000)), get(L3_25963, NM(13), SITE(31001)), Value(0.3)}; call(mixc16_25962, undefined, t49114, uint32_t(3)); }) : get(L3_25963, NM(274), SITE(31002))), Value(0.3)}; call(mixc16_25962, undefined, t49111, uint32_t(3)); }), get(L3_25963, NM(78), SITE(31004)), Value(0.2)}; call(mixc16_25962, undefined, t49110, uint32_t(3)); }); Value weed_25975 = ({ const Value t49115 = K_25954; ({ const Value t49116[] = {z_25956, ({ const Value t49117 = L3_25963; ({ const Value t49118[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t49117, NM(267), SITE(31005), t49118, uint32_t(1)); }); })}; invoke(t49115, NM(284), SITE(31006), t49116, uint32_t(2)); }); }); double deep4_25976 = ({ Value t49121 = ({ const Value t49119[] = {Value(0.0), Value((num(z_25956) * 0.7))}; call(PY_25966, undefined, t49119, uint32_t(2)); }); (num(t49121) - num(({ const Value t49120[] = {Value(0.0), z_25956}; call(PY_25966, undefined, t49120, uint32_t(2)); }))); }); Value l_25977 = Value(array());
if (equal(z_25956, Value(68.0))) {
{
(void)f2946(K_25954, water5_25974, weed_25975);
return undefined;
}
}
{ Box* i_25978 = box(Value(a2_25972));
for (bool t49122 = false;; t49122 = true) { if (t49122) { i_25978 = box(i_25978->v); (i_25978->v = Value((num(i_25978->v) + 1.0)));
 } if (!less(i_25978->v, Value(b_25973), 2)) break;
{

if (less(f2949(0.0, world_25964, n3_25955, i_25978), Value(0.84), 1)) {
continue;
}
double X_25980 = (num(({ Value t49123 = i_25978->v; add(t49123, f2949(1.0, world_25964, n3_25955, i_25978)); })) * num(G16_25970));
if (less(({ const Value t49124[] = {K_25954, Value(X_25980), TX(2060)}; call(G.share4_2573, undefined, t49124, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_25981 = ((num(G16_25970) * (0.4 + (0.4 * num(f2949(2.0, world_25964, n3_25955, i_25978))))) * m3_25971);
if ((({ Value t49125 = f2950((-1.0), land_25967, n3_25955, f3_25968, X_25980, w_25981, m3_25971, dx_25959); Value t49126 = f2950(0.0, land_25967, n3_25955, f3_25968, X_25980, w_25981, m3_25971, dx_25959); Jmin(Jmin(num(t49125), num(t49126)), num(f2950(1.0, land_25967, n3_25955, f3_25968, X_25980, w_25981, m3_25971, dx_25959))); }) < 1.0)) {
continue;
}
Value y_25983 = ({ const Value t49127[] = {f2950(0.0, land_25967, n3_25955, f3_25968, X_25980, w_25981, m3_25971, dx_25959), z_25956}; call(PY_25966, undefined, t49127, uint32_t(2)); });
(void)({ const Value t49128 = l_25977; ({ const Value t49129[] = {listed({({ const Value t49130[] = {Value(X_25980), z_25956}; call(PX_25965, undefined, t49130, uint32_t(2)); }), add(y_25983, Value((deep4_25976 * (0.1 + (0.4 * num(f2949(3.0, world_25964, n3_25955, i_25978))))))), Value(w_25981), Value(Jmax(1.0, Jmin((deep4_25976 * 0.3), (w_25981 * 0.13)))), i_25978->v})}; invoke(t49128, NM(2), SITE(31007), t49129, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_25977, SITE(31008)))) {
return undefined;
}
(void)({ const Value t49131 = c2_25960; invoke(t49131, NM(159), SITE(31009), nullptr, uint32_t(0)); });
for (Walk t49132(l_25977); t49132.next();) { const Value t49133 = listOf(t49132.now()); Value x_25986 = element(t49133, 0.0); Value y_25987 = element(t49133, 1.0); Value w_25988 = element(t49133, 2.0); Value h4_25989 = element(t49133, 3.0);
{
(void)({ const Value t49134 = c2_25960; ({ const Value t49135[] = {add(x_25986, Value((num(w_25988) * 1.05))), y_25987}; invoke(t49134, NM(166), SITE(31010), t49135, uint32_t(2)); }); });
(void)({ const Value t49136 = c2_25960; ({ const Value t49137[] = {x_25986, Value((num(y_25987) - (num(h4_25989) * 0.1))), Value((num(w_25988) * 1.05)), Value((num(h4_25989) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49136, NM(160), SITE(31011), t49137, uint32_t(7)); }); });
}
}
(void)({ const Value t49139 = ({ const Value t49138[] = {weed_25975}; call(css12_25961, undefined, t49138, uint32_t(1)); }); set(c2_25960, NM(25), t49139, SITE(31012)); t49139; });
(void)({ const Value t49140 = c2_25960; invoke(t49140, NM(161), SITE(31013), nullptr, uint32_t(0)); });
(void)({ const Value t49141 = c2_25960; invoke(t49141, NM(159), SITE(31014), nullptr, uint32_t(0)); });
for (Walk t49142(l_25977); t49142.next();) { const Value t49143 = listOf(t49142.now()); Value x_25990 = element(t49143, 0.0); Value y_25991 = element(t49143, 1.0); Value w_25992 = element(t49143, 2.0); Value h4_25993 = element(t49143, 3.0); Value i_25994 = element(t49143, 4.0);
{
(void)({ const Value t49144 = c2_25960; ({ const Value t49145[] = {add(x_25990, w_25992), y_25991}; invoke(t49144, NM(166), SITE(31015), t49145, uint32_t(2)); }); });
(void)({ const Value t49146 = c2_25960; ({ const Value t49147[] = {x_25990, y_25991, w_25992, h4_25993, Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49146, NM(160), SITE(31016), t49147, uint32_t(7)); }); });
(void)({ const Value t49148 = c2_25960; ({ const Value t49149[] = {({ Value t49151 = add(x_25990, Value((num(w_25992) * (0.4 - num(({ const Value t49150[] = {i_25994, Value(3.0)}; call(G.hash_226, undefined, t49150, uint32_t(2)); })))))); add(t49151, Value((num(w_25992) * 0.6))); }), add(y_25991, Value((num(h4_25993) * 0.4)))}; invoke(t49148, NM(166), SITE(31017), t49149, uint32_t(2)); }); });
(void)({ const Value t49152 = c2_25960; ({ const Value t49153[] = {add(x_25990, Value((num(w_25992) * (0.4 - num(({ const Value t49154[] = {i_25994, Value(3.0)}; call(G.hash_226, undefined, t49154, uint32_t(2)); })))))), add(y_25991, Value((num(h4_25993) * 0.4))), Value((num(w_25992) * 0.6)), Value((num(h4_25993) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t49152, NM(160), SITE(31018), t49153, uint32_t(7)); }); });
}
}
(void)({ const Value t49156 = ({ const Value t49155[] = {water5_25974}; call(css12_25961, undefined, t49155, uint32_t(1)); }); set(c2_25960, NM(25), t49156, SITE(31019)); t49156; });
(void)({ const Value t49157 = c2_25960; invoke(t49157, NM(161), SITE(31020), nullptr, uint32_t(0)); });
if (less(get(L3_25963, NM(263), SITE(31021)), Value(0.05), 1)) {
{
(void)({ const Value t49158 = c2_25960; invoke(t49158, NM(159), SITE(31022), nullptr, uint32_t(0)); });
for (Walk t49159(l_25977); t49159.next();) { const Value t49160 = listOf(t49159.now()); Value x_25995 = element(t49160, 0.0); Value y_25996 = element(t49160, 1.0); Value w_25997 = element(t49160, 2.0); Value h4_25998 = element(t49160, 3.0); Value i_25999 = element(t49160, 4.0);
{ double e_26000 = 0.0;
for (; (e_26000 < 3.0); (e_26000 = (e_26000 + 1.0))) {
{
Value u_26001 = add(x_25995, Value(({ double t49163 = (num(w_25997) * 1.5); (t49163 * (num(({ const Value t49162[] = {i_25999, Value(e_26000), Value(5.0)}; call(G.hash_226, undefined, t49162, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t49164 = c2_25960; ({ const Value t49165[] = {u_26001, Value((num(y_25996) - (num(h4_25998) * 0.5))), Value((num(w_25997) * (0.12 + (0.2 * num(({ const Value t49166[] = {i_25999, Value(e_26000), Value(6.0)}; call(G.hash_226, undefined, t49166, uint32_t(3)); })))))), Value(0.8)}; invoke(t49164, NM(214), SITE(31023), t49165, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t49169 = ({ const Value t49167[] = {({ const Value t49168[] = {get(L3_25963, NM(274), SITE(31024)), G.WHITE16_2535, Value(0.3)}; call(mixc16_25962, undefined, t49168, uint32_t(3)); }), Value((0.26 * num(get(L3_25963, NM(263), SITE(31025)))))}; call(css12_25961, undefined, t49167, uint32_t(2)); }); set(c2_25960, NM(25), t49169, SITE(31026)); t49169; });
(void)({ const Value t49170 = c2_25960; invoke(t49170, NM(161), SITE(31027), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lanterns 88808
Value f3037(Value K_26731, Value Q2_26732, double z_26733) { Globals& G = *now_; 
const Value t50980 = K_26731; needObject(t50980); Value c2_26734 = get(t50980, NM(128), SITE(32060)); double G__26735 = 11.0; double q2_26736 = ({ Value t50981 = add(Value(z_26733), get(K_26731, NM(285), SITE(32061))); (num(t50981) / num(get(K_26731, NM(181), SITE(32062)))); }); double x02_26737 = ({ Value t50985 = get(K_26731, NM(77), SITE(32063)); (num(t50985) - (({ Value t50984 = ({ const Value t50982 = K_26731; ({ const Value t50983[] = {get(K_26731, NM(77), SITE(32064)), Value(z_26733)}; invoke(t50982, NM(296), SITE(32065), t50983, uint32_t(2)); }); }); (num(t50984) - num(get(get(K_26731, NM(82), SITE(32066)), NM(7), SITE(32067)))); }) * q2_26736)); }); Value x12_26738 = ({ Value t50989 = get(K_26731, NM(77), SITE(32068)); add(t50989, Value((({ Value t50988 = get(K_26731, NM(300), SITE(32069)); (num(t50988) - num(({ const Value t50986 = K_26731; ({ const Value t50987[] = {get(K_26731, NM(77), SITE(32070)), Value(z_26733)}; invoke(t50986, NM(296), SITE(32071), t50987, uint32_t(2)); }); }))); }) * q2_26736))); }); double m3_26739 = (1.0 / q2_26736); Value C5_26740 = listed({G.WARM18_2683, G.ROSE_2685, G.AMBER_2687, G.TEAL_2686, G.WARM18_2683});
{ double i_26741 = std::floor((x02_26737 / G__26735));
for (; ({ double t50991 = i_26741; (t50991 <= std::ceil((num(x12_26738) / G__26735))); }); (i_26741 = (i_26741 + 1.0))) {
{
double a2_26742 = (i_26741 * G__26735); double b_26743 = (a2_26742 + G__26735);
if ((less(Value(a2_26742), add(({ const Value t50992 = Q2_26732; ({ const Value t50993[] = {Value(z_26733)}; invoke(t50992, NM(95), SITE(32072), t50993, uint32_t(1)); }); }), Value(14.0)), 0) || (b_26743 > (num(({ const Value t50994 = Q2_26732; ({ const Value t50995[] = {Value(z_26733)}; invoke(t50994, NM(96), SITE(32073), t50995, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
Value g_26744 = add(({ const Value t50996 = Q2_26732; ({ const Value t50997[] = {Value(a2_26742)}; invoke(t50996, NM(364), SITE(32074), t50997, uint32_t(1)); }); }), Value(0.3)); Value y_26745 = ({ const Value t50998 = K_26731; ({ const Value t50999[] = {add(g_26744, Value(5.2)), Value(z_26733)}; invoke(t50998, NM(297), SITE(32075), t50999, uint32_t(2)); }); }); Value xa_26746 = ({ const Value t51000 = K_26731; ({ const Value t51001[] = {Value(a2_26742), Value(z_26733)}; invoke(t51000, NM(296), SITE(32076), t51001, uint32_t(2)); }); }); Value xb_26747 = ({ const Value t51002 = K_26731; ({ const Value t51003[] = {Value(b_26743), Value(z_26733)}; invoke(t51002, NM(296), SITE(32077), t51003, uint32_t(2)); }); });
(void)({ const Value t51008 = ({ const Value t51004 = K_26731; ({ const Value t51005[] = {({ const Value t51006 = get(K_26731, NM(171), SITE(32078)); ({ const Value t51007[] = {listed({Value(90.0), Value(84.0), Value(78.0)})}; invoke(t51006, NM(267), SITE(32079), t51007, uint32_t(1)); }); }), Value(0.9)}; invoke(t51004, NM(233), SITE(32080), t51005, uint32_t(2)); }); }); set(c2_26734, NM(158), t51008, SITE(32081)); t51008; });
(void)({ const double t51009 = Jmax(1.0, (0.09 * m3_26739)); set(c2_26734, NM(162), Value(t51009), SITE(32082)); t51009; });
(void)({ const Value t51010 = c2_26734; invoke(t51010, NM(159), SITE(32083), nullptr, uint32_t(0)); });
(void)({ const Value t51011 = c2_26734; ({ const Value t51012[] = {xa_26746, ({ const Value t51013 = K_26731; ({ const Value t51014[] = {g_26744, Value(z_26733)}; invoke(t51013, NM(297), SITE(32084), t51014, uint32_t(2)); }); })}; invoke(t51011, NM(166), SITE(32085), t51012, uint32_t(2)); }); });
(void)({ const Value t51015 = c2_26734; ({ const Value t51016[] = {xa_26746, Value((num(y_26745) - (0.1 * m3_26739)))}; invoke(t51015, NM(165), SITE(32086), t51016, uint32_t(2)); }); });
(void)({ const Value t51017 = c2_26734; invoke(t51017, NM(163), SITE(32087), nullptr, uint32_t(0)); });
(void)({ const double t51018 = 0.8; set(c2_26734, NM(162), Value(t51018), SITE(32088)); t51018; });
(void)({ const Value t51019 = c2_26734; invoke(t51019, NM(159), SITE(32089), nullptr, uint32_t(0)); });
(void)({ const Value t51020 = c2_26734; ({ const Value t51021[] = {xa_26746, y_26745}; invoke(t51020, NM(166), SITE(32090), t51021, uint32_t(2)); }); });
(void)({ const Value t51022 = c2_26734; ({ const Value t51023[] = {Value((num(add(xa_26746, xb_26747)) / 2.0)), add(y_26745, Value((2.0 * m3_26739))), xb_26747, y_26745}; invoke(t51022, NM(212), SITE(32091), t51023, uint32_t(4)); }); });
(void)({ const Value t51024 = c2_26734; invoke(t51024, NM(163), SITE(32092), nullptr, uint32_t(0)); });
{ double k_26748 = 1.0;
for (; (k_26748 < 9.0); (k_26748 = (k_26748 + 1.0))) {
{
double u_26749 = (k_26748 / 9.0); Value x_26750 = ({ const Value t51026[] = {xa_26746, xb_26747, Value(u_26749)}; call(G.mix3_223, undefined, t51026, uint32_t(3)); }); Value Y_26751 = add(add(y_26745, Value(((((((4.0 * m3_26739) * u_26749) * (1.0 - u_26749)) * 0.5) * 2.0) * 0.5))), Value((0.16 * m3_26739))); Value l_26752 = element(C5_26740, ((Jmod(({ double t51028 = k_26748; (t51028 + (i_26741 * 3.0)); }), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(({ double t51027 = k_26748; (t51027 + (i_26741 * 3.0)); })), 5.0)));
(void)({ const Value t51035 = ({ const Value t51029 = K_26731; ({ const Value t51030[] = {({ const Value t51031 = K_26731; ({ const Value t51032[] = {({ const Value t51033 = get(K_26731, NM(171), SITE(32093)); ({ const Value t51034[] = {l_26752}; invoke(t51033, NM(267), SITE(32094), t51034, uint32_t(1)); }); }), l_26752, get(get(K_26731, NM(171), SITE(32095)), NM(203), SITE(32096))}; invoke(t51031, NM(234), SITE(32097), t51032, uint32_t(3)); }); })}; invoke(t51029, NM(233), SITE(32098), t51030, uint32_t(1)); }); }); set(c2_26734, NM(25), t51035, SITE(32099)); t51035; });
(void)({ const Value t51036 = c2_26734; invoke(t51036, NM(159), SITE(32100), nullptr, uint32_t(0)); });
(void)({ const Value t51037 = c2_26734; ({ const Value t51038[] = {x_26750, Y_26751, Value(Jmax(1.0, (0.13 * m3_26739))), Value(0.0), Value(G.TAU46_2701)}; invoke(t51037, NM(175), SITE(32101), t51038, uint32_t(5)); }); });
(void)({ const Value t51039 = c2_26734; invoke(t51039, NM(161), SITE(32102), nullptr, uint32_t(0)); });
if (truthy(({ const bool t51040 = less(get(get(K_26731, NM(171), SITE(32103)), NM(203), SITE(32104)), Value(0.1), 1); !t51040 ? Value(t51040) : Value(Jmod(k_26748, 2.0)); }))) {
(void)({ const Value t51041[] = {K_26731, x_26750, Y_26751, Value((1.1 * m3_26739)), l_26752, Value((0.5 * num(get(get(K_26731, NM(171), SITE(32105)), NM(203), SITE(32106)))))}; call(G.glow2_2242, undefined, t51041, uint32_t(6)); });
}
}
} }
}
} }
return undefined;
}
// person3 89200
Value f3070(Value K_27022, Value X_27023, Value z_27024, Value o_27025, double up__27026) { Globals& G = *now_; if (missing(up__27026)) up__27026 = 0.0; 
if (truthy(get(K_27022, NM(1595), SITE(32501)))) {
return undefined;
}
Value x_27027 = ({ const Value t51630 = K_27022; ({ const Value t51631[] = {X_27023, z_27024}; invoke(t51630, NM(296), SITE(32502), t51631, uint32_t(2)); }); });
if ((less(x_27027, Value((num(get(get(K_27022, NM(82), SITE(32503)), NM(7), SITE(32504))) - 20.0)), 0) || less(x_27027, add(get(K_27022, NM(300), SITE(32505)), Value(20.0)), 1))) {
return undefined;
}
double m3_27028 = ({ Value t51632 = get(K_27022, NM(181), SITE(32506)); (num(t51632) / num(add(z_27024, get(K_27022, NM(285), SITE(32507))))); }); Value y_27029 = ({ const Value t51633 = K_27022; ({ const Value t51634[] = {add(({ const Value t51635 = get(K_27022, NM(119), SITE(32508)); ({ const Value t51636[] = {X_27023}; invoke(t51635, NM(40), SITE(32509), t51636, uint32_t(1)); }); }), Value(up__27026)), z_27024}; invoke(t51633, NM(297), SITE(32510), t51634, uint32_t(2)); }); }); Value n3_27030 = ({ const Value t51637 = get(o_27025, NM(1055), SITE(32511)); !t51637.none() ? t51637 : Value((0.74 * num(get(get(K_27022, NM(171), SITE(32512)), NM(203), SITE(32513))))); }); Value t_27031 = Value(function(w3071, "t", 1, {K_27022, n3_27030}, 2));
if ((less(get(get(K_27022, NM(171), SITE(32514)), NM(262), SITE(32515)), Value(0.05), 1) && !truthy(up__27026))) {
{
(void)({ Value t51641 = get(K_27022, NM(128), SITE(32519)); ({ const Value t51640 = ({ const Value t51638 = K_27022; ({ const Value t51639[] = {G.BLACK16_2738, Value((0.34 * num(get(get(K_27022, NM(171), SITE(32516)), NM(262), SITE(32517)))))}; invoke(t51638, NM(233), SITE(32518), t51639, uint32_t(2)); }); }); set(t51641, NM(25), t51640, SITE(32520)); t51640; }); });
(void)({ const Value t51642 = get(K_27022, NM(128), SITE(32521)); invoke(t51642, NM(159), SITE(32522), nullptr, uint32_t(0)); });
(void)({ const Value t51643 = get(K_27022, NM(128), SITE(32523)); ({ const Value t51644[] = {x_27027, y_27029, Value((0.4 * m3_27028)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU47_2736)}; invoke(t51643, NM(160), SITE(32524), t51644, uint32_t(7)); }); });
(void)({ const Value t51645 = get(K_27022, NM(128), SITE(32525)); invoke(t51645, NM(161), SITE(32526), nullptr, uint32_t(0)); });
}
}
(void)({ Value t51655 = get(K_27022, NM(128), SITE(32527)); f523(t51655, x_27027, y_27029, Value(m3_27028), ({ Obj* t51646 = object(5); copyInto(t51646, o_27025); t51646->put(NM(291), t_27031); t51646->put(NM(48), ({ const Value t51647 = K_27022; ({ const Value t51648[] = {({ const Value t51649 = K_27022; ({ const Value t51650[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_27022, NM(171), SITE(32528)), NM(203), SITE(32529))}; invoke(t51649, NM(234), SITE(32530), t51650, uint32_t(3)); }); }), Value(0.62)}; invoke(t51647, NM(233), SITE(32531), t51648, uint32_t(2)); }); })); t51646->put(NM(123), ({ Value t51652 = get(K_27022, NM(123), SITE(32532)); add(t51652, ({ const Value t51651 = get(o_27025, NM(49), SITE(32533)); truthy(t51651) ? t51651 : Value(0.0); })); })); t51646->put(NM(122), ({ Value t51654 = get(K_27022, NM(123), SITE(32534)); add(t51654, ({ const Value t51653 = get(o_27025, NM(49), SITE(32535)); truthy(t51653) ? t51653 : Value(0.0); })); })); Value{t51646}; })); });
return undefined;
}
// function 89495
Value w3103(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27125 = c.fn->held_()[0]; const double X_27201 = num(c.fn->held_()[1]); const double z_27203 = num(c.fn->held_()[2]); const double sd_27204 = num(c.fn->held_()[3]); const Value seen2_27123 = c.fn->held_()[4]; const Value K_27113 = c.fn->held_()[5]; const Value Q2_27114 = c.fn->held_()[6];   
return f3088(TX(2110), Value(X_27201), Value(z_27203), Value(3.0), Value(3.0), Value(Jmod(sd_27204, 3.0)), G.KIOSK_2764, seen2_27123, K_27113, Q2_27114);
}
// X 90393
Value f3202(Value p_27826, Value K_27796) { 
return ({ const Value t53798 = K_27796; ({ const Value t53799[] = {element(p_27826, 0.0), element(p_27826, 1.0)}; invoke(t53798, NM(296), SITE(33791), t53799, uint32_t(2)); }); });
}
// PY 90548
Value w3227(const Call& c) { (void)c;     Value h4_27951 = c[0]; 
return Value((-num(h4_27951)));
}
// cometAt 90627
Value f3245(Value w_28007, Value s2_28008) { Globals& G = *now_; 
Value c2_28009 = ({ const Value t54030 = w_28007; ({ const Value t54031[] = {s2_28008}; invoke(t54030, NM(87), SITE(33974), t54031, uint32_t(1)); }); }); double n3_28010 = 0.0;
if (truthy(({ const Value t54033 = get(c2_28009, NM(1290), SITE(33975)); !truthy(t54033) ? t54033 : Value(less(s2_28008, Value((num(({ Value t54032 = get(get(c2_28009, NM(1290), SITE(33976)), NM(77), SITE(33977)); add(t54032, get(get(c2_28009, NM(1290), SITE(33978)), NM(75), SITE(33979))); })) / 2.0)), 0)); }))) {
(void)(c2_28009 = ({ const Value t54034 = w_28007; ({ const Value t54035[] = {Value((num(get(c2_28009, NM(98), SITE(33980))) - 1.0))}; invoke(t54034, NM(87), SITE(33981), t54035, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_28009, NM(1290), SITE(33982))) && (({ const double t54036 = n3_28010; n3_28010 = (t54036 + 1.0); t54036; }) < 14.0))) {
(void)(c2_28009 = ({ const Value t54037 = w_28007; ({ const Value t54038[] = {Value((num(get(c2_28009, NM(98), SITE(33983))) - 1.0))}; invoke(t54037, NM(87), SITE(33984), t54038, uint32_t(1)); }); }));
}
return (({ Value t54040 = ({ const Value t54039[] = {get(w_28007, NM(106), SITE(33986)), Value(7990.0), Value(Jround(num(get(c2_28009, NM(98), SITE(33987)))))}; call(G.hash_226, undefined, t54039, uint32_t(3)); }); less(t54040, Value(G.COMET_2794), 0); }) ? made(SHAPE(498), {Value(Jround(num(get(c2_28009, NM(98), SITE(33985)))))}) : null);
}
// at14 91541
Value f3288(double z0_28469, double h0_28470, Value z1_28471, double h1_28472, Value col_28473, Value c2_28457, Value PX_28458, double a2_28463, Value PY_28459, double b_28464, Value K_28455) { 
(void)({ const Value t55016 = c2_28457; invoke(t55016, NM(159), SITE(34544), nullptr, uint32_t(0)); });
(void)({ const Value t55017 = c2_28457; ({ const Value t55018[] = {({ const Value t55019[] = {Value(a2_28463), Value(z0_28469)}; call(PX_28458, undefined, t55019, uint32_t(2)); }), ({ const Value t55020[] = {add(f3287(a2_28463, K_28455), Value(h0_28470)), Value(z0_28469)}; call(PY_28459, undefined, t55020, uint32_t(2)); })}; invoke(t55017, NM(166), SITE(34545), t55018, uint32_t(2)); }); });
(void)({ const Value t55021 = c2_28457; ({ const Value t55022[] = {({ const Value t55023[] = {Value(b_28464), Value(z0_28469)}; call(PX_28458, undefined, t55023, uint32_t(2)); }), ({ const Value t55024[] = {add(f3287(b_28464, K_28455), Value(h0_28470)), Value(z0_28469)}; call(PY_28459, undefined, t55024, uint32_t(2)); })}; invoke(t55021, NM(165), SITE(34546), t55022, uint32_t(2)); }); });
(void)({ const Value t55025 = c2_28457; ({ const Value t55026[] = {({ const Value t55027[] = {Value(b_28464), z1_28471}; call(PX_28458, undefined, t55027, uint32_t(2)); }), ({ const Value t55028[] = {add(f3287(b_28464, K_28455), Value(h1_28472)), z1_28471}; call(PY_28459, undefined, t55028, uint32_t(2)); })}; invoke(t55025, NM(165), SITE(34547), t55026, uint32_t(2)); }); });
(void)({ const Value t55029 = c2_28457; ({ const Value t55030[] = {({ const Value t55031[] = {Value(a2_28463), z1_28471}; call(PX_28458, undefined, t55031, uint32_t(2)); }), ({ const Value t55032[] = {add(f3287(a2_28463, K_28455), Value(h1_28472)), z1_28471}; call(PY_28459, undefined, t55032, uint32_t(2)); })}; invoke(t55029, NM(165), SITE(34548), t55030, uint32_t(2)); }); });
(void)({ const Value t55033 = c2_28457; invoke(t55033, NM(164), SITE(34549), nullptr, uint32_t(0)); });
(void)({ const Value t55034 = col_28473; set(c2_28457, NM(25), t55034, SITE(34550)); t55034; });
(void)({ const Value t55035 = c2_28457; invoke(t55035, NM(161), SITE(34551), nullptr, uint32_t(0)); });
return undefined;
}
// G16 91644
Value f3298(Value X_28542, Value K_28532) { 
return ({ const Value t55215 = get(K_28532, NM(119), SITE(34669)); ({ const Value t55216[] = {X_28542}; invoke(t55215, NM(40), SITE(34670), t55216, uint32_t(1)); }); });
}
// function 91715
Value w3305(const Call& c) { (void)c;     Value v_28593 = c[0]; 
return Value((num(v_28593) * 0.8));
}
// pet 92716
Value f3325(Value K_28728, Value X_28729, double z_28730, Value kind3_28731, double id_28732, Value o_28733) { Globals& G = *now_; if (missing(o_28733)) o_28733 = Value(object()); 
Value B12_28734 = element(G.BEASTS_952, kind3_28731); Value q2_28735 = ({ const Value t55650[] = {Value(id_28732)}; call(G.coat_1038, undefined, t55650, uint32_t(1)); }); Value t_28736 = ({ const Value t55651[] = {K_28728}; call(G.tone__2906, undefined, t55651, uint32_t(1)); }); double m3_28737 = ({ Value t55652 = get(K_28728, NM(181), SITE(34924)); (num(t55652) / num(add(Value(z_28730), get(K_28728, NM(285), SITE(34925))))); }); Value l_28738 = ({ const Value t55653 = element(G.COATS_1141, kind3_28731); truthy(t55653) ? t55653 : listed({TX(382)}); });
if (!truthy(({ const Value t55654[] = {B12_28734}; call(G.DRESS_1037, undefined, t55654, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t55683 = get(K_28728, NM(128), SITE(34926)); Value t55684 = ({ const Value t55655 = K_28728; ({ const Value t55656[] = {X_28729, Value(z_28730)}; invoke(t55655, NM(296), SITE(34927), t55656, uint32_t(2)); }); }); double t55685 = ({ Value t55664 = add(({ const Value t55657 = K_28728; ({ const Value t55658[] = {((z_28730 < 52.0) ? ({ const Value t55659 = get(K_28728, NM(119), SITE(34928)); ({ const Value t55660[] = {X_28729}; invoke(t55659, NM(40), SITE(34929), t55660, uint32_t(1)); }); }) : ({ const Value t55661 = get(K_28728, NM(78), SITE(34930)); ({ const Value t55662[] = {X_28729, Value(z_28730)}; invoke(t55661, NM(53), SITE(34931), t55662, uint32_t(2)); }); })), Value(z_28730)}; invoke(t55657, NM(297), SITE(34932), t55658, uint32_t(2)); }); }), Value(1.0)); (num(t55664) - (num(({ const Value t55663 = get(o_28733, NM(635), SITE(34933)); truthy(t55663) ? t55663 : Value(0.0); })) * m3_28737)); }); f737(t55683, kind3_28731, t55684, Value(t55685), Value(m3_28737), ({ Obj* t55665 = object(8); t55665->put(NM(4), Value(0.75)); t55665->put(NM(48), ({ const Value t55666 = K_28728; ({ const Value t55667[] = {get(K_28728, NM(48), SITE(34934)), Value(0.7)}; invoke(t55666, NM(233), SITE(34935), t55667, uint32_t(2)); }); })); t55665->put(NM(754), Value(((num(get(K_28728, NM(123), SITE(34936))) * 5.0) + id_28732))); copyInto(t55665, o_28733); t55665->put(NM(161), ({ const Value t55668[] = {get(q2_28735, NM(173), SITE(34937))}; call(t_28736, undefined, t55668, uint32_t(1)); })); t55665->put(NM(315), ({ const Value t55669 = K_28728; ({ const Value t55670[] = {({ const Value t55671 = K_28728; ({ const Value t55672[] = {({ const Value t55673 = get(K_28728, NM(171), SITE(34938)); ({ const Value t55674[] = {({ const Value t55676 = ({ const Value t55675[] = {get(q2_28735, NM(173), SITE(34939))}; call(G.hx6_2907, undefined, t55675, uint32_t(1)); }); ({ const Value t55677[] = {Value(function(w3326, "", 1, {}, 2))}; invoke(t55676, NM(16), SITE(34940), t55677, uint32_t(1)); }); })}; invoke(t55673, NM(267), SITE(34941), t55674, uint32_t(1)); }); }), get(get(K_28728, NM(171), SITE(34942)), NM(78), SITE(34943)), Value((0.2 * num(get(get(K_28728, NM(171), SITE(34944)), NM(203), SITE(34945)))))}; invoke(t55671, NM(234), SITE(34946), t55672, uint32_t(3)); }); })}; invoke(t55669, NM(233), SITE(34947), t55670, uint32_t(1)); }); })); t55665->put(NM(541), ({ const Value t55678[] = {element(l_28738, Jmod(id_28732, num(lengthOf(l_28738, SITE(34948)))))}; call(t_28736, undefined, t55678, uint32_t(1)); })); t55665->put(NM(641), made(SHAPE(281), {({ const Value t55679[] = {get(q2_28735, NM(776), SITE(34949))}; call(t_28736, undefined, t55679, uint32_t(1)); }), ({ const Value t55680[] = {get(q2_28735, NM(147), SITE(34950))}; call(t_28736, undefined, t55680, uint32_t(1)); }), ({ const Value t55682 = get(q2_28735, NM(580), SITE(34951)); !truthy(t55682) ? t55682 : ({ const Value t55681[] = {get(q2_28735, NM(580), SITE(34952))}; call(t_28736, undefined, t55681, uint32_t(1)); }); })})); Value{t55665}; })); });
return undefined;
}
// townhouse_ 95535
Value f3481(Value K_29941, Value P14_29942, Value a2_29943, Value w_29944, Value s2_29945, Value X_29946) { Globals& G = *now_; 
const Value t58306 = K_29941; needObject(t58306); Value L3_29947 = get(t58306, NM(171), SITE(36433)); Value f3_29948 = ({ const Value t58307[] = {K_29941}; call(G.near6_2238, undefined, t58307, uint32_t(1)); }); double fl_29950 = (2.0 + (less(f3482(1.0, s2_29945), Value(0.4), 0) ? 1.0 : 0.0)); double h4_29951 = 2.85; double top2_29952 = (fl_29950 * h4_29951); Value ti_29953 = ({ Value t58308 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t58308, double(i32((num(f3482(2.0, s2_29945)) * 6.0)) | i32(0.0))); }); Value tile_29954 = ({ const Value t58309[] = {({ Value t58310 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t58310, double(i32((num(f3482(3.0, s2_29945)) * 3.0)) | i32(0.0))); })}; call(f3_29948, undefined, t58309, uint32_t(1)); });
(void)({ const Value t58311[] = {K_29941, P14_29942, X_29946, add(a2_29943, Value(0.25)), Value((num(w_29944) - 0.5)), Value(top2_29952), Value(G.FZ_3018), Value(8.0), ({ const Value t58312[] = {({ const Value t58313 = ti_29953; ({ const Value t58314[] = {Value(function(w3483, "", 1, {}, 2))}; invoke(t58313, NM(16), SITE(36434), t58314, uint32_t(1)); }); })}; call(f3_29948, undefined, t58312, uint32_t(1)); })}; call(G.flank2_3026, undefined, t58311, uint32_t(9)); });
(void)({ const Value t58315 = P14_29942; ({ const Value t58316[] = {add(a2_29943, Value(0.25)), Value(0.0), Value((num(w_29944) - 0.5)), Value(top2_29952), ({ const Value t58317[] = {ti_29953}; call(f3_29948, undefined, t58317, uint32_t(1)); })}; invoke(t58315, NM(82), SITE(36435), t58316, uint32_t(5)); }); });
if (less(f3482(4.0, s2_29945), Value(0.5), 0)) {
(void)({ const Value t58318 = P14_29942; ({ const Value t58319[] = {add(a2_29943, Value(0.25)), Value(0.0), Value((num(w_29944) - 0.5)), Value(h4_29951), ({ const Value t58320[] = {({ const Value t58321 = ti_29953; ({ const Value t58322[] = {Value(function(w3484, "", 1, {}, 2))}; invoke(t58321, NM(16), SITE(36436), t58322, uint32_t(1)); }); })}; call(f3_29948, undefined, t58320, uint32_t(1)); })}; invoke(t58318, NM(82), SITE(36437), t58319, uint32_t(5)); }); });
}
(void)({ const Value t58323[] = {K_29941, P14_29942, add(a2_29943, Value(0.6)), Value(h4_29951), Value((num(w_29944) - 1.2)), Value(((fl_29950 - 1.0) * h4_29951)), Value(2.0), Value((fl_29950 - 1.0)), s2_29945, made(SHAPE(531), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_2972, undefined, t58323, uint32_t(10)); });
(void)({ const Value t58324 = P14_29942; ({ const Value t58325[] = {add(a2_29943, Value((num(w_29944) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t58326[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_29948, undefined, t58326, uint32_t(1)); })}; invoke(t58324, NM(82), SITE(36438), t58325, uint32_t(5)); }); });
(void)({ const Value t58327 = P14_29942; ({ const Value t58328[] = {add(add(a2_29943, Value((num(w_29944) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t58329[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_29948, undefined, t58329, uint32_t(1)); })}; invoke(t58327, NM(82), SITE(36439), t58328, uint32_t(5)); }); });
(void)({ const Value t58330 = P14_29942; ({ const Value t58331[] = {add(a2_29943, Value(0.5)), Value(0.0), Value((num(w_29944) * 0.42)), Value(2.2), ({ const Value t58332[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_29948, undefined, t58332, uint32_t(1)); })}; invoke(t58330, NM(82), SITE(36440), t58331, uint32_t(5)); }); });
double y_29955 = (h4_29951 + 0.2);
if (less(f3482(5.0, s2_29945), Value(0.7), 0)) {
{
(void)({ const Value t58333 = P14_29942; ({ const Value t58334[] = {add(a2_29943, Value(0.5)), Value(y_29955), Value((num(w_29944) - 1.0)), Value(0.85), ({ const Value t58335[] = {({ const Value t58336 = ti_29953; ({ const Value t58337[] = {Value(function(w3485, "", 1, {}, 2))}; invoke(t58336, NM(16), SITE(36441), t58337, uint32_t(1)); }); })}; call(f3_29948, undefined, t58335, uint32_t(1)); })}; invoke(t58333, NM(82), SITE(36442), t58334, uint32_t(5)); }); });
if (((less(get(get(K_29941, NM(120), SITE(36443)), NM(103), SITE(36444)), Value(0.05), 0) && less(get(L3_29947, NM(263), SITE(36445)), Value(0.4), 1)) && less(f3482(6.0, s2_29945), Value(0.7), 0))) {
{
{ double e_29960 = 0.0;
for (; (e_29960 < 5.0); (e_29960 = (e_29960 + 1.0))) {
if (less(({ const Value t58339[] = {s2_29945, Value(e_29960), Value(8.0)}; call(G.hash_226, undefined, t58339, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t58340 = P14_29942; ({ const Value t58341[] = {({ Value t58343 = add(a2_29943, Value(0.8)); add(t58343, Value((({ double t58342 = e_29960; (t58342 * (num(w_29944) - 1.8)); }) / 5.0))); }), Value((y_29955 + 0.55)), Value(0.5), Value(0.9), ({ const Value t58344[] = {({ Value t58346 = G.BAND_2952; element(t58346, double(i32((num(({ const Value t58345[] = {s2_29945, Value(e_29960), Value(9.0)}; call(G.hash_226, undefined, t58345, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29948, undefined, t58344, uint32_t(1)); }), Value(false)}; invoke(t58340, NM(82), SITE(36446), t58341, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3482(7.0, s2_29945), Value(0.7), 0)) {
(void)({ const Value t58347[] = {K_29941, P14_29942, add(a2_29943, Value((num(w_29944) / 2.0))), Value((num(w_29944) - 0.5)), Value(top2_29952), Value(1.7), tile_29954, made(SHAPE(539), {(less(f3482(8.0, s2_29945), Value(0.5), 0) ? TX(158) : TX(163)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_2974, undefined, t58347, uint32_t(8)); });
} else {
(void)({ const Value t58348 = P14_29942; ({ const Value t58349[] = {add(a2_29943, Value(0.15)), Value(top2_29952), Value((num(w_29944) - 0.3)), Value(0.6), ({ const Value t58350[] = {({ const Value t58351 = ti_29953; ({ const Value t58352[] = {Value(function(w3486, "", 1, {}, 2))}; invoke(t58351, NM(16), SITE(36447), t58352, uint32_t(1)); }); })}; call(f3_29948, undefined, t58350, uint32_t(1)); })}; invoke(t58348, NM(82), SITE(36448), t58349, uint32_t(5)); }); });
}
if (less(({ const Value t58353[] = {K_29941}; call(G.eve3_2965, undefined, t58353, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t58354[] = {K_29941, P14_29942, listed({listed({add(add(a2_29943, Value((num(w_29944) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM22_2946, ({ const Value t58355[] = {K_29941, f3482(9.0, s2_29945), Value(0.3)}; call(G.windows2_2966, undefined, t58355, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2292, undefined, t58354, uint32_t(6)); });
}
return undefined;
}
Value w3481(const Call& c) { (void)c;  return Value(f3481(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 95632
Value w3505(const Call& c) { (void)c;   const double H6_29997 = num(c.fn->held_()[0]); const Value a0_30020 = c.fn->held_()[1]; const Value b0_30021 = c.fn->held_()[2];  Value X_30055 = c[0]; 
return Value((f3495(X_30055, H6_29997, a0_30020, b0_30021) < 4.4));
}
// walls 100814
Value f3648(Value c2_31209, double W8_31210, double H6_31211, double k_31212, double k2_31213, Value m3_31214, double ox_31215, double oy_31216) { 
Value d_31217 = get(({ const Value t61784 = c2_31209; ({ const Value t61785[] = {Value(0.0), Value(0.0), Value(W8_31210), Value(H6_31211)}; invoke(t61784, NM(1040), SITE(38140), t61785, uint32_t(4)); }); }), NM(629), SITE(38141)); double step4_31218 = Jmax(1.0, Jround(((k_31212 * num(m3_31214)) * 0.5))); double foot8_31219 = std::floor(Jmin((H6_31211 - 1.0), Jround((oy_31216 * k2_31213)))); Value top2_31220 = Value(array()); Value out10_31221 = Value(array());
{ double x_31227 = 0.0;
for (; (x_31227 < W8_31210); (void)(x_31227 = (x_31227 + step4_31218))) {
{
double y_31228 = 0.0;
while (((y_31228 < foot8_31219) && less(element(d_31217, ((({ double t61787 = (y_31228 * W8_31210); (t61787 + x_31227); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_31228 = (y_31228 + 1.0));
}
double full_31229 = 0.0;
{ double e_31231 = y_31228;
for (; (e_31231 < foot8_31219); (void)(e_31231 = (e_31231 + 4.0))) {
if (less(element(d_31217, ((({ double t61789 = (e_31231 * W8_31210); (t61789 + x_31227); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_31229 = (full_31229 + 1.0));
}
} }
bool solid3_31230 = ({ double t61790 = (full_31229 * 4.0); (t61790 > ((foot8_31219 - y_31228) * 0.8)); });
(void)({ const Value t61791 = top2_31220; ({ const Value t61792[] = {Value((solid3_31230 ? (((foot8_31219 - y_31228) / k2_31213) / num(m3_31214)) : 0.0))}; invoke(t61791, NM(2), SITE(38142), t61792, uint32_t(1)); }); });
}
} }
Value raw_31222 = ({ const Value t61793 = top2_31220; invoke(t61793, NM(211), SITE(38143), nullptr, uint32_t(0)); }); double n3_31223 = Jmax(2.0, Jround((((2.6 * k_31212) * num(m3_31214)) / step4_31218))); Value low9_31224 = ({ const Value t61794 = top2_31220; ({ const Value t61795[] = {Value(function(w3649, "", 2, {Value(n3_31223), top2_31220}, 2))}; invoke(t61794, NM(16), SITE(38144), t61795, uint32_t(1)); }); });
{ double i_31236 = 0.0;
for (; ({ double t61797 = i_31236; less(Value(t61797), lengthOf(top2_31220, SITE(38145)), 0); }); (i_31236 = (i_31236 + 1.0))) {
{
double v_31237 = 0.0;
{ double e_31238 = Jmax(0.0, ((i_31236 - n3_31223) + 1.0));
for (; ({ double t61799 = e_31238; (t61799 <= i_31236); }); (e_31238 = (e_31238 + 1.0))) {
(void)(v_31237 = ({ double t61800 = v_31237; Jmax(t61800, num(element(low9_31224, e_31238))); }));
} }
(void)({ double t61802 = i_31236; ({ const double t61801 = v_31237; put(top2_31220, Value(t61802), Value(t61801)); t61801; }); });
}
} }
Value thin2_31225 = Value(array());
{ double i_31239 = 0.0;
for (; ({ double t61804 = i_31239; less(Value(t61804), lengthOf(raw_31222, SITE(38146)), 0); }); (i_31239 = (i_31239 + 1.0))) {
if ((less(element(raw_31222, i_31239), Value(3.5), 1) && less(element(top2_31220, i_31239), Value(2.0), 0))) {
{
double e_31240 = i_31239;
while (((({ double t61805 = (e_31240 + 1.0); less(Value(t61805), lengthOf(raw_31222, SITE(38147)), 0); }) && less(element(raw_31222, (e_31240 + 1.0)), Value(3.5), 1)) && less(element(top2_31220, (e_31240 + 1.0)), Value(2.0), 0))) {
(e_31240 = (e_31240 + 1.0));
}
(void)({ const Value t61806 = thin2_31225; ({ const Value t61807[] = {listed({Value(((((((({ double t61808 = i_31239; (t61808 + e_31240); }) + 1.0) / 2.0) * step4_31218) / k_31212) - ox_31215) / num(m3_31214))), ({ const Value t61809 = global(NM(14), SITE(38148)); ({ Arr* t61810 = array(1); spread(t61810, ({ const Value t61811 = raw_31222; ({ const Value t61812[] = {Value(i_31239), Value((e_31240 + 1.0))}; invoke(t61811, NM(211), SITE(38149), t61812, uint32_t(2)); }); })); const Value t61810r = invoke(t61809, NM(288), SITE(38150), t61810->a, uint32_t(t61810->n)); keep(t61810); t61810r; }); })})}; invoke(t61806, NM(2), SITE(38151), t61807, uint32_t(1)); }); });
(void)(i_31239 = e_31240);
}
}
} }
(void)({ const Value t61814 = made(SHAPE(565), {Value(((-ox_31215) / num(m3_31214))), Value(((step4_31218 / k_31212) / num(m3_31214))), ({ const Value t61813 = top2_31220; invoke(t61813, NM(211), SITE(38152), nullptr, uint32_t(0)); }), thin2_31225}); set(out10_31221, NM(404), t61814, SITE(38153)); t61814; });

{ double i_31255 = 1.0;
for (; ({ double t61816 = i_31255; less(Value(t61816), lengthOf(top2_31220, SITE(38154)), 0); }); (i_31255 = (i_31255 + 1.0))) {
for (Walk t61817(listed({Value(1.0), Value((-1.0))})); t61817.next();) { Value s2_31256 = t61817.now();
{
Value a2_31257 = (less(s2_31256, Value(0.0), 1) ? element(top2_31220, (i_31255 - 1.0)) : element(top2_31220, i_31255)); Value b_31258 = (less(s2_31256, Value(0.0), 1) ? element(top2_31220, i_31255) : element(top2_31220, (i_31255 - 1.0)));
if ((((num(b_31258) - num(a2_31257)) < 1.6) || less(b_31258, Value(2.5), 0))) {
continue;
}
double x_31259 = Jmin((W8_31210 - 1.0), Jmax(0.0, ((less(s2_31256, Value(0.0), 1) ? (i_31255 + 1.0) : (i_31255 - 2.0)) * step4_31218)));
Value up6_31260 = f3650(x_31259, s2_31256, 3.4, (num(b_31258) * 0.85), k_31212, m3_31214, k2_31213, foot8_31219, W8_31210, d_31217);
if (truthy(f3651(up6_31260))) {
continue;
}
Value l0_31262 = f3650(x_31259, s2_31256, 0.7, 2.5, k_31212, m3_31214, k2_31213, foot8_31219, W8_31210, d_31217); Value low10_31264 = (truthy(({ const bool t61826 = !truthy(up6_31260); t61826 ? Value(t61826) : ({ const Value t61825 = ({ const Value t61819 = l0_31262; !truthy(t61819) ? t61819 : Value(({ Value t61818 = f3652(l0_31262); less(t61818, add(f3652(up6_31260), Value(20.0)), 1); })); }); !truthy(t61825) ? t61825 : Value((({ Value t61824 = ({ const Value t61820 = global(NM(14), SITE(38155)); ({ Arr* t61821 = array(1); spread(t61821, l0_31262); const Value t61821r = invoke(t61820, NM(288), SITE(38156), t61821->a, uint32_t(t61821->n)); keep(t61821); t61821r; }); }); (num(t61824) - num(({ const Value t61822 = global(NM(14), SITE(38157)); ({ Arr* t61823 = array(1); spread(t61823, l0_31262); const Value t61823r = invoke(t61822, NM(287), SITE(38158), t61823->a, uint32_t(t61823->n)); keep(t61823); t61823r; }); }))); }) < 90.0)); }); })) ? l0_31262 : up6_31260);
if (truthy(low10_31264)) {
(void)({ const Value t61827 = out10_31221; ({ const Value t61828[] = {listed({Value(((((i_31255 * step4_31218) / k_31212) - ox_31215) / num(m3_31214))), b_31258, ({ const Value t61829 = up6_31260; truthy(t61829) ? t61829 : low10_31264; }), s2_31256, low10_31264})}; invoke(t61827, NM(2), SITE(38159), t61828, uint32_t(1)); }); });
}
}
}
} }
return out10_31221;
}
// tone3 101850
Value f3719(Value c2_31781, Value i_31782, double j_31783, double y_31784, Value B12_31746, double sd_31750) { Globals& G = *now_; 
return ({ const Value t62680[] = {c2_31781, Value(({ double t62684 = ({ double t62683 = (1.0 - (num(get(B12_31746, NM(1681), SITE(38565))) / 2.0)); (t62683 + ({ Value t62682 = get(B12_31746, NM(1681), SITE(38566)); (num(t62682) * num(({ const Value t62681[] = {Value(sd_31750), add(Value(1211.0), i_31782), Value(j_31783)}; call(G.hash_226, undefined, t62681, uint32_t(3)); }))); })); }); (t62684 * f3718(y_31784, B12_31746)); }))}; call(G.dim3_3256, undefined, t62680, uint32_t(2)); });
}
// function 102336
Value w3777(const Call& c) { (void)c;   const Value side7_32299 = c.fn->held_()[0]; const double k_32303 = num(c.fn->held_()[1]);  Value t_32304 = c[0]; 
return Value((num(side7_32299) * num(add((less(side7_32299, Value(0.0), 0) ? get(t_32304, NM(1665), SITE(38926)) : get(t_32304, NM(1678), SITE(38927))), Value(k_32303)))));
}
// q2 102435
Value f3798(Value a2_32441, Value b_32442, Value c2_32443, Value d_32444, Value k_32445, Value L3_32425, Value col_32432) { Globals& G = *now_; 
return ({ const Value t63606 = L3_32425; ({ const Value t63607[] = {a2_32441, b_32442, c2_32443, d_32444, ({ const Value t63608[] = {col_32432, k_32445}; call(G.dim5_3281, undefined, t63608, uint32_t(2)); }), Value(3.0), G.DECK2_3280, G.DECK2_3280, G.DECK2_3280, G.DECK2_3280}; invoke(t63606, NM(1626), SITE(39051), t63607, uint32_t(10)); }); });
}
// place4 105263
Value f3902(Value T4_33178, Value L3_33179, Value sc_33180, Value i_33181, Value out10_33182) { Globals& G = *now_; 
const Value t64669 = T4_33178; needObject(t64669); Value a2_33183 = get(t64669, NM(95), SITE(39475)); Value up6_33184 = get(t64669, NM(635), SITE(39476)); Value flat10_33185 = get(t64669, NM(637), SITE(39477)); Value box10_33186 = get(t64669, NM(82), SITE(39478)); Value m3_33187 = get(i_33181, NM(77), SITE(39479)); Value R3_33188 = ({ const Value t64670[] = {get(sc_33180, NM(4), SITE(39480)), i_33181}; call(G.lookOf3_1091, undefined, t64670, uint32_t(2)); }); Value W8_33189 = ({ const Value t64671 = get(R3_33188, NM(621), SITE(39481)); truthy(t64671) ? t64671 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_33191 = f3905(W8_33189, 0.74); Value roof4_33192 = ({ const Value t64672 = get(R3_33188, NM(249), SITE(39482)); truthy(t64672) ? t64672 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top2_33193 = ({ const Value t64673 = sc_33180; ({ const Value t64674[] = {roof4_33192}; invoke(t64673, NM(281), SITE(39483), t64674, uint32_t(1)); }); }); double IN3_33194 = 0.05;

for (Walk t64675(({ Arr* t64677 = array(3); spread(t64677, ({ const Value t64678 = G.TABLES_1082; ({ const Value t64679[] = {Value(function(w3908, "", 1, {}, 2))}; invoke(t64678, NM(16), SITE(39484), t64679, uint32_t(1)); }); })); t64677->push(listed({Value((-30.0)), Value(26.0)})); t64677->push(listed({Value(21.0), Value(26.0)})); Value{t64677}; })); t64675.next();) { const Value t64676 = listOf(t64675.now()); Value q2_33240 = element(t64676, 0.0); Value o_33241 = element(t64676, 1.0);
{
Value s2_33242 = add(m3_33187, q2_33240); Value g_33243 = ({ const Value t64680[] = {s2_33242, o_33241}; call(up6_33184, undefined, t64680, uint32_t(2)); });
(void)({ const Value t64681[] = {Value((num(s2_33242) - 0.56)), add(s2_33242, Value(0.56)), Value((num(o_33241) - 0.9)), add(o_33241, Value(0.9)), add(g_33243, Value(0.7)), add(g_33243, Value(0.78)), W8_33189}; call(box10_33186, undefined, t64681, uint32_t(7)); });
for (Walk t64682(listed({Value((-0.62)), Value(0.62)})); t64682.next();) { Value e_33244 = t64682.now();
(void)({ const Value t64683[] = {Value((num(s2_33242) - 0.3)), add(s2_33242, Value(0.3)), Value((num(add(o_33241, e_33244)) - 0.06)), add(add(o_33241, e_33244), Value(0.06)), Value((num(g_33243) - IN3_33194)), add(g_33243, Value(0.7)), dark5_33191}; call(box10_33186, undefined, t64683, uint32_t(7)); });
}
for (Walk t64684(listed({Value((-1.05)), Value(1.05)})); t64684.next();) { Value e_33245 = t64684.now();
{
(void)({ const Value t64685[] = {Value((num(add(s2_33242, e_33245)) - 0.2)), add(add(s2_33242, e_33245), Value(0.2)), Value((num(o_33241) - 0.9)), add(o_33241, Value(0.9)), add(g_33243, Value(0.41)), add(g_33243, Value(0.48)), W8_33189}; call(box10_33186, undefined, t64685, uint32_t(7)); });
for (Walk t64686(listed({Value((-0.7)), Value(0.7)})); t64686.next();) { Value z_33246 = t64686.now();
(void)({ const Value t64687[] = {Value((num(add(s2_33242, e_33245)) - 0.14)), add(add(s2_33242, e_33245), Value(0.14)), Value((num(add(o_33241, z_33246)) - 0.05)), add(add(o_33241, z_33246), Value(0.05)), Value((num(g_33243) - IN3_33194)), add(g_33243, Value(0.41)), dark5_33191}; call(box10_33186, undefined, t64687, uint32_t(7)); });
}
}
}
if (truthy(get(R3_33188, NM(315), SITE(39485)))) {
(void)f3903(s2_33242, o_33241, g_33243, R3_33188, W8_33189, box10_33186, IN3_33194, L3_33179, a2_33183, roof4_33192, sc_33180, flat10_33185, top2_33193);
}
}
}
Value F6_33197 = get(G.WC_1085, NM(108), SITE(39486)); Value y02_33198 = add(({ const Value t64688[] = {add(m3_33187, get(G.WC_1085, NM(553), SITE(39487))), Value((num(F6_33197) - 0.5))}; call(up6_33184, undefined, t64688, uint32_t(2)); }), Value(0.03));
(void)({ const Value t64689[] = {Value((num(add(m3_33187, get(G.WC_1085, NM(95), SITE(39488)))) - 0.4)), add(add(m3_33187, get(G.WC_1085, NM(96), SITE(39489))), Value(0.4)), Value((num(F6_33197) - 1.6)), add(F6_33197, Value(0.1)), G.WALK2_3353, y02_33198, Value(5.0)}; call(flat10_33185, undefined, t64689, uint32_t(7)); });
(void)({ const Value t64690 = get(out10_33182, NM(440), SITE(39490)); ({ const Value t64691[] = {made(SHAPE(592), {TX(1163), i_33181, add(m3_33187, get(G.WC_1085, NM(553), SITE(39491))), add(m3_33187, get(G.WC_1085, NM(553), SITE(39492))), Value(1.0), listed({Value(({ double t64692 = (num(get(G.WC_1085, NM(95), SITE(39493))) - 0.4); (t64692 - num(get(G.WC_1085, NM(553), SITE(39494)))); })), Value(({ Value t64693 = add(get(G.WC_1085, NM(96), SITE(39495)), Value(0.4)); (num(t64693) - num(get(G.WC_1085, NM(553), SITE(39496)))); })), y02_33198}), Value(1.0)})}; invoke(t64690, NM(2), SITE(39497), t64691, uint32_t(1)); }); });
(void)({ const Value t64694 = get(out10_33182, NM(258), SITE(39498)); ({ const Value t64695[] = {made(SHAPE(591), {({ const Value t64696[] = {add(add(m3_33187, get(G.WC_1085, NM(861), SITE(39499))), Value(0.8)), Value((num(F6_33197) - 0.6)), Value(2.5)}; call(a2_33183, undefined, t64696, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t64697[] = {add(add(m3_33187, get(G.WC_1085, NM(861), SITE(39500))), Value(0.8)), Value((num(F6_33197) - 1.5)), Value(0.05)}; call(a2_33183, undefined, t64697, uint32_t(3)); })})}; invoke(t64694, NM(2), SITE(39501), t64695, uint32_t(1)); }); });
{
Value g_33247 = ({ const Value t64698[] = {add(m3_33187, Value(G.BIN_1087)), Value(24.5)}; call(up6_33184, undefined, t64698, uint32_t(2)); });
for (Walk t64699(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t64699.next();) { const Value t64700 = listOf(t64699.now()); Value x_33248 = element(t64700, 0.0); Value c2_33249 = element(t64700, 1.0);
{
(void)({ const Value t64701[] = {add(add(m3_33187, Value(G.BIN_1087)), x_33248), add(add(add(m3_33187, Value(G.BIN_1087)), x_33248), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_33247) - IN3_33194)), add(g_33247, Value(0.84)), c2_33249}; call(box10_33186, undefined, t64701, uint32_t(7)); });
(void)({ const Value t64702[] = {Value((num(add(add(m3_33187, Value(G.BIN_1087)), x_33248)) - 0.03)), add(add(add(m3_33187, Value(G.BIN_1087)), x_33248), Value(0.45)), Value(24.27), Value(24.75), add(g_33247, Value(0.84)), add(g_33247, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box10_33186, undefined, t64702, uint32_t(7)); });
}
}
}
{
Value s2_33250 = add(m3_33187, Value(G.BOARD_1088)); double o_33251 = 25.4; Value g_33252 = ({ const Value t64703[] = {s2_33250, Value(o_33251)}; call(up6_33184, undefined, t64703, uint32_t(2)); });
for (Walk t64704(listed({Value((-0.95)), Value(0.95)})); t64704.next();) { Value q2_33257 = t64704.now();
(void)({ const Value t64705[] = {Value((num(add(s2_33250, q2_33257)) - 0.05)), add(add(s2_33250, q2_33257), Value(0.05)), Value((o_33251 - 0.05)), Value((o_33251 + 0.05)), Value((num(g_33252) - IN3_33194)), add(g_33252, Value(2.2)), dark5_33191}; call(box10_33186, undefined, t64705, uint32_t(7)); });
}
(void)({ const Value t64706[] = {Value((num(s2_33250) - 0.9)), add(s2_33250, Value(0.9)), Value((o_33251 - 0.04)), Value((o_33251 + 0.04)), add(g_33252, Value(0.75)), add(g_33252, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_33186, undefined, t64706, uint32_t(7)); });
(void)({ const Value t64707 = L3_33179; ({ const Value t64708[] = {f3909(0.8, (-0.05), 0.85, a2_33183, s2_33250, o_33251, g_33252), f3909((-0.8), (-0.05), 0.85, a2_33183, s2_33250, o_33251, g_33252), f3909((-0.8), (-0.05), 1.6, a2_33183, s2_33250, o_33251, g_33252), f3909(0.8, (-0.05), 1.6, a2_33183, s2_33250, o_33251, g_33252), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t64707, NM(1626), SITE(39502), t64708, uint32_t(6)); }); });
(void)({ const Value t64709 = L3_33179; ({ const Value t64710[] = {f3909(0.8, (-0.06), 1.1, a2_33183, s2_33250, o_33251, g_33252), f3909((-0.8), (-0.06), 1.16, a2_33183, s2_33250, o_33251, g_33252), f3909((-0.8), (-0.06), 1.2, a2_33183, s2_33250, o_33251, g_33252), f3909(0.8, (-0.06), 1.14, a2_33183, s2_33250, o_33251, g_33252), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t64709, NM(1626), SITE(39503), t64710, uint32_t(6)); }); });
for (Walk t64711(listed({Value((-1.0)), Value(1.0)})); t64711.next();) { Value k_33258 = t64711.now();
{
(void)({ const Value t64712 = L3_33179; ({ const Value t64713[] = {f3909((num(k_33258) * 1.2), (-0.36), 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909((num(k_33258) * 1.2), 0.36, 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909(0.0, 0.36, 2.55, a2_33183, s2_33250, o_33251, g_33252), f3909(0.0, (-0.36), 2.55, a2_33183, s2_33250, o_33251, g_33252), f3905(top2_33193, (less(k_33258, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t64712, NM(1626), SITE(39504), t64713, uint32_t(6)); }); });
(void)({ const Value t64714 = L3_33179; ({ const Value t64715[] = {f3909((-1.2), (num(k_33258) * 0.36), 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909(1.2, (num(k_33258) * 0.36), 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909(0.0, (num(k_33258) * 0.36), 2.55, a2_33183, s2_33250, o_33251, g_33252), f3909(0.0, (num(k_33258) * 0.36), 2.55, a2_33183, s2_33250, o_33251, g_33252), f3905(roof4_33192, 0.9), Value(3.0)}; invoke(t64714, NM(1626), SITE(39505), t64715, uint32_t(6)); }); });
}
}
(void)({ const Value t64716 = L3_33179; ({ const Value t64717[] = {f3909((-1.2), (-0.36), 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909((-1.2), 0.36, 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909(1.2, 0.36, 2.16, a2_33183, s2_33250, o_33251, g_33252), f3909(1.2, (-0.36), 2.16, a2_33183, s2_33250, o_33251, g_33252), f3905(roof4_33192, 0.55), Value(3.0)}; invoke(t64716, NM(1626), SITE(39506), t64717, uint32_t(6)); }); });
}
{
Value s2_33259 = add(m3_33187, Value(G.SCOPE_1089)); Value g_33260 = ({ const Value t64718[] = {s2_33259, Value(27.4)}; call(up6_33184, undefined, t64718, uint32_t(2)); });
(void)({ const Value t64719[] = {Value((num(s2_33259) - 0.06)), add(s2_33259, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_33260) - IN3_33194)), add(g_33260, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_33186, undefined, t64719, uint32_t(7)); });
(void)({ const Value t64720[] = {Value((num(s2_33259) - 0.14)), add(s2_33259, Value(0.14)), Value(27.1), Value(27.75), add(g_33260, Value(1.15)), add(g_33260, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_33186, undefined, t64720, uint32_t(7)); });
}
if (truthy(get(R3_33188, NM(890), SITE(39507)))) {
{
double o_33261 = 26.6; Value g_33262 = ({ const Value t64721[] = {Value((num(m3_33187) - 21.0)), Value(o_33261)}; call(up6_33184, undefined, t64721, uint32_t(2)); }); Value wood4_33263 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_33264 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t64722(listed({Value((-23.8)), Value((-20.5))})); t64722.next();) { Value x_33265 = t64722.now();
for (Walk t64723(listed({Value((-0.6)), Value(0.6)})); t64723.next();) { Value z_33266 = t64723.now();
(void)({ Value t64725 = listed({x_33265, add(Value(o_33261), z_33266), Value((num(({ const Value t64724[] = {add(m3_33187, x_33265), add(Value(o_33261), z_33266)}; call(up6_33184, undefined, t64724, uint32_t(2)); })) - IN3_33194))}); f3906(t64725, listed({x_33265, Value(o_33261), add(g_33262, Value(2.2))}), 0.05, wood4_33263, a2_33183, m3_33187, L3_33179); });
}
}
(void)({ Value t64726 = listed({Value((-23.9)), Value(o_33261), add(g_33262, Value(2.2))}); f3906(t64726, listed({Value((-20.4)), Value(o_33261), add(g_33262, Value(2.2))}), 0.06, wood4_33263, a2_33183, m3_33187, L3_33179); });
for (Walk t64727(listed({Value((-22.9)), Value((-21.5))})); t64727.next();) { Value x_33267 = t64727.now();
{
for (Walk t64728(listed({Value((-0.2)), Value(0.2)})); t64728.next();) { Value q2_33268 = t64728.now();
(void)({ Value t64729 = listed({add(x_33267, q2_33268), Value(o_33261), add(g_33262, Value(2.2))}); Value t64730 = listed({add(x_33267, q2_33268), Value(o_33261), add(g_33262, Value(0.5))}); f3906(t64729, t64730, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_33183, m3_33187, L3_33179); });
}
(void)({ const Value t64731[] = {Value((num(add(m3_33187, x_33267)) - 0.24)), add(add(m3_33187, x_33267), Value(0.24)), Value((o_33261 - 0.1)), Value((o_33261 + 0.1)), add(g_33262, Value(0.46)), add(g_33262, Value(0.52)), red_33264}; call(box10_33186, undefined, t64731, uint32_t(7)); });
}
}
for (Walk t64732(listed({Value((-0.25)), Value(0.25)})); t64732.next();) { Value z_33269 = t64732.now();
(void)({ Value t64733 = listed({Value((-19.2)), add(Value(o_33261), z_33269), Value((num(g_33262) - IN3_33194))}); f3906(t64733, listed({Value((-18.75)), add(Value(o_33261), z_33269), add(g_33262, Value(1.7))}), 0.035, wood4_33263, a2_33183, m3_33187, L3_33179); });
}
for (Walk t64734(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t64734.next();) { Value h4_33270 = t64734.now();
(void)({ Value t64735 = listed({Value(((-19.2) + (0.27 * num(h4_33270)))), Value((o_33261 - 0.25)), add(g_33262, h4_33270)}); f3906(t64735, listed({Value(((-19.2) + (0.27 * num(h4_33270)))), Value((o_33261 + 0.25)), add(g_33262, h4_33270)}), 0.022, wood4_33263, a2_33183, m3_33187, L3_33179); });
}
for (Walk t64736(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t64736.next();) { const Value t64737 = listOf(t64736.now()); Value x02_33271 = element(t64737, 0.0); Value h0_33272 = element(t64737, 1.0); Value x12_33273 = element(t64737, 2.0); Value h1_33274 = element(t64737, 3.0);
{
(void)({ const Value t64738 = L3_33179; ({ const Value t64739[] = {({ const Value t64740[] = {add(m3_33187, x02_33271), Value((o_33261 - 0.25)), add(g_33262, h0_33272)}; call(a2_33183, undefined, t64740, uint32_t(3)); }), ({ const Value t64741[] = {add(m3_33187, x02_33271), Value((o_33261 + 0.25)), add(g_33262, h0_33272)}; call(a2_33183, undefined, t64741, uint32_t(3)); }), ({ const Value t64742[] = {add(m3_33187, x12_33273), Value((o_33261 + 0.25)), add(g_33262, h1_33274)}; call(a2_33183, undefined, t64742, uint32_t(3)); }), ({ const Value t64743[] = {add(m3_33187, x12_33273), Value((o_33261 - 0.25)), add(g_33262, h1_33274)}; call(a2_33183, undefined, t64743, uint32_t(3)); }), red_33264, Value(3.0)}; invoke(t64738, NM(1626), SITE(39508), t64739, uint32_t(6)); }); });
for (Walk t64744(listed({Value((-0.25)), Value(0.25)})); t64744.next();) { Value z_33275 = t64744.now();
(void)({ const Value t64745 = L3_33179; ({ const Value t64746[] = {({ const Value t64747[] = {add(m3_33187, x02_33271), add(Value(o_33261), z_33275), add(g_33262, h0_33272)}; call(a2_33183, undefined, t64747, uint32_t(3)); }), ({ const Value t64748[] = {add(m3_33187, x12_33273), add(Value(o_33261), z_33275), add(g_33262, h1_33274)}; call(a2_33183, undefined, t64748, uint32_t(3)); }), ({ const Value t64749[] = {add(m3_33187, x12_33273), add(Value(o_33261), z_33275), add(add(g_33262, h1_33274), Value(0.14))}; call(a2_33183, undefined, t64749, uint32_t(3)); }), ({ const Value t64750[] = {add(m3_33187, x02_33271), add(Value(o_33261), z_33275), add(add(g_33262, h0_33272), Value(0.14))}; call(a2_33183, undefined, t64750, uint32_t(3)); }), f3905(red_33264, 0.8), Value(3.0)}; invoke(t64745, NM(1626), SITE(39509), t64746, uint32_t(6)); }); });
}
}
}
(void)({ Value t64751 = listed({Value((-17.1)), Value(o_33261), Value((num(g_33262) - IN3_33194))}); f3906(t64751, listed({Value((-17.1)), Value(o_33261), add(g_33262, Value(0.28))}), 0.05, wood4_33263, a2_33183, m3_33187, L3_33179); });
(void)({ Value t64752 = listed({Value((-18.55)), Value(o_33261), Value((num(g_33262) - IN3_33194))}); f3906(t64752, listed({Value((-18.55)), Value(o_33261), add(g_33262, Value(1.66))}), 0.05, wood4_33263, a2_33183, m3_33187, L3_33179); });
}
}
if (truthy(get(R3_33188, NM(891), SITE(39510)))) {
{
double o_33276 = 28.0;
{ double q2_33281 = 0.0;
for (; (q2_33281 < 10.0); (q2_33281 = (q2_33281 + 1.0))) {
{
Value s2_33282 = add(m3_33187, Value(f3910(q2_33281)));
(void)({ const Value t64754[] = {Value((num(s2_33282) - 0.06)), add(s2_33282, Value(0.06)), Value((o_33276 - 0.06)), Value((o_33276 + 0.06)), Value((num(f3911(q2_33281, up6_33184, m3_33187, o_33276)) - 0.1)), add(f3911(q2_33281, up6_33184, m3_33187, o_33276), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box10_33186, undefined, t64754, uint32_t(7)); });
if ((q2_33281 < 9.0)) {
for (Walk t64755(listed({Value(0.46), Value(0.84)})); t64755.next();) { Value h4_33283 = t64755.now();
(void)({ Value t64756 = listed({Value(f3910(q2_33281)), Value((o_33276 - 0.08)), add(f3911(q2_33281, up6_33184, m3_33187, o_33276), h4_33283)}); Value t64757 = listed({Value(f3910((q2_33281 + 1.0))), Value((o_33276 - 0.08)), add(f3911((q2_33281 + 1.0), up6_33184, m3_33187, o_33276), h4_33283)}); f3906(t64756, t64757, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_33183, m3_33187, L3_33179); });
}
}
}
} }
}
}
return undefined;
}
// function 107549
Value w3966(const Call& c) { (void)c;   const Value bb_33620 = c.fn->held_()[0]; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_33615 = c.fn->held_()[3]; const Value r4_33609 = c.fn->held_()[4]; const Value rise_33616 = c.fn->held_()[5]; const Value rear2_33618 = c.fn->held_()[6];  Value q3_33633 = c[0]; 
return listed({element(q3_33633, 0.0), element(q3_33633, 1.0), Value(f3964(element(q3_33633, 1.0), B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618))});
}
// ds 108130
double f4073(Value x_34226, Value b_34227, Value sg_34185, double cs2_34194, double sn_34195) { 
return ({ double t66690 = (less(sg_34185, Value(0.0), 0) ? (num(x_34226) * cs2_34194) : ((-num(x_34226)) * cs2_34194)); (t66690 + (num(b_34227) * sn_34195)); });
}
// function 109808
Value w4220(const Call& c) { Globals& G = *now_; (void)c;   const double o0_35141 = num(c.fn->held_()[0]); const Value i_35148 = c.fn->held_()[1]; const Value A3_35135 = c.fn->held_()[2]; const Value m3_35137 = c.fn->held_()[3]; const Value e_35140 = c.fn->held_()[4];  const Value t68404 = listOf(c[0]); Value u_35151 = element(t68404, 0.0); Value v_35152 = element(t68404, 1.0); 
return ({ Value t68408 = ({ Value t68406 = ({ Value t68405 = get(G.TOWER3_3327, NM(83), SITE(42350)); add(t68405, get(G.TOWER3_3327, NM(101), SITE(42351))); }); add(t68406, Value((num(u_35151) * num(get(G.TOWER3_3327, NM(126), SITE(42352)))))); }); double t68409 = ((o0_35141 + 0.09) + (0.02 * num(i_35148))); f4217(t68408, t68409, ({ Value t68407 = get(G.TOWER3_3327, NM(8), SITE(42353)); add(t68407, Value((num(v_35152) * num(get(G.TOWER3_3327, NM(126), SITE(42354)))))); }), A3_35135, m3_35137, e_35140); });
}
// function 112824
Value w4344(const Call& c) { (void)c;   const Value z_35869 = c.fn->held_()[0]; const double d_35870 = num(c.fn->held_()[1]); Box* y_35875 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_35777 = c.fn->held_()[3]; const Value high4_35776 = c.fn->held_()[4]; const Value S37_35775 = c.fn->held_()[5];  Value e_35876 = c[0]; 
return Value(({ Value t69492 = f4330(add(z_35869, Value(((d_35870 * num(e_35876)) * 0.6))), A3_35777); f4329(t69492, f4331(y_35875->v, A3_35777), high4_35776, S37_35775); }));
}
// card3 113311
Value f4423(double z_36329, double r_36330, double dir_36331, double X_36325, double Y_36326, Value put6_36151, Value V3_36150, Value len2_36112, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
Value a2_36332 = listed({Value((-X_36325)), Value(0.0), Value(z_36329)}); Value b_36333 = listed({Value(X_36325), Value(0.0), Value(z_36329)}); Value d_36334 = listed({Value(X_36325), Value(Y_36326), Value(z_36329)}); Value e_36335 = listed({Value((-X_36325)), Value(Y_36326), Value(z_36329)}); double m3_36336 = (truthy(r_36330) ? 2.0 : 1.0); Value n3_36338 = listed({Value(0.0), Value(0.0), Value(((dir_36331 > 0.0) ? (-1.0) : 1.0))});
for (Walk t70645(listed({a2_36332, b_36333, d_36334, a2_36332, d_36334, e_36335})); t70645.next();) { Value p_36340 = t70645.now();
(void)f4422(p_36340, f4424(p_36340, dir_36331, r_36330, tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108), Value(6.0), Value(m3_36336), n3_36338, V3_36150, len2_36112);
}
return undefined;
}
// function 113506
Value w4476(const Call& c) { (void)c;   const Value O2_36342 = c.fn->held_()[0]; Box* hem_36351 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_36562 = c[0]; 
return (less(z_36562, Value(1.0), 0) ? element(({ const Value t70935 = O2_36342; ({ const Value t70936[] = {Value(1.0)}; invoke(t70935, NM(53), SITE(43840), t70936, uint32_t(1)); }); }), 1.0) : (less(z_36562, add(element(hem_36351->v, 0.0), Value(26.0)), 0) ? element(({ const Value t70937 = O2_36342; ({ const Value t70938[] = {z_36562}; invoke(t70937, NM(53), SITE(43841), t70938, uint32_t(1)); }); }), 1.0) : null));
}
// U2 113637
Value f4506(Value q2_36766, Value H6_36755, Value z0_36757, double kS_36114, double S37_36106, double sideY_36115, double TT_36108) { 
return ({ Value t71043 = ({ Value t71040 = get(H6_36755, NM(108), SITE(43880)); add(t71040, Value(((num(element(q2_36766, 2.0)) - num(z0_36757)) * 0.84))); }); f4420(t71043, ({ Value t71042 = get(H6_36755, NM(8), SITE(43881)); add(t71042, Value((({ Value t71041 = element(q2_36766, 1.0); (num(t71041) - num(get(H6_36755, NM(8), SITE(43882)))); }) * 0.84))); }), kS_36114, S37_36106, sideY_36115, TT_36108); });
}
// function 140921
Value w4734(const Call& c) { (void)c;     Value v_38230 = c[0]; 
return Value((num(v_38230) * 0.92));
}
// function 148901
Value w4800(const Call& c) { (void)c;   const Value s2_38524 = c.fn->held_()[0];  Value h5_38529 = c[0]; 
return Value((less(s2_38524, get(h5_38529, NM(95), SITE(45880)), 3) && less(s2_38524, get(h5_38529, NM(96), SITE(45881)), 2)));
}
// function 151416
Value w4829(const Call& c) { Globals& G = *now_; (void)c;   const Value k_38721 = c.fn->held_()[0];  Value c2_38730 = c[0]; 
return Value((({ Value t74837 = get(c2_38730, NM(110), SITE(46264)); equal(t74837, get(element(G.KITS_92, k_38721), NM(6), SITE(46265))); }) && !truthy(get(c2_38730, NM(1915), SITE(46266)))));
}
// under12 151478
Value f4848(Value s2_38778, Value c2_38779, Value base10_38780, Box* stamp3_38577, Box* ch2_38584, Box* low9_38596, Box* HANDS2_38566, Box* sec7_38600, Box* par_38601, Box* round53_38598, Box* money2_38597, Box* clamp52_38599) { Globals& G = *now_; 
Value b_38781 = get(c2_38779, NM(449), SITE(46421)); Value x_38782 = f4859(c2_38779); Value q2_38783 = ({ Value t75001 = G.KITS_92; element(t75001, get(b_38781, NM(135), SITE(46422))); }); bool away3_38784 = ({ Value t75003 = get(c2_38779, NM(924), SITE(46423)); less(t75003, ({ const Value t75002[] = {s2_38778}; call(stamp3_38577->v, undefined, t75002, uint32_t(1)); }), 1); }); Value left_38785 = ({ const Value t75004 = get(q2_38783, NM(626), SITE(46424)); ({ const Value t75005[] = {Value(function(w4849, "", 1, {b_38781}, 2))}; invoke(t75004, NM(52), SITE(46425), t75005, uint32_t(1)); }); }); Value r_38786 = ({ const Value t75006 = x_38782; !truthy(t75006) ? t75006 : f4905(c2_38779, round53_38598, HANDS2_38566); }); Value g_38787 = get(base10_38780, NM(1956), SITE(46426));
(void)({ const Value t75007 = listed({TX(192)}); set(base10_38780, NM(533), t75007, SITE(46427)); t75007; });
if (less(get(get(c2_38779, NM(1915), SITE(46428)), NM(12), SITE(46429)), Value(0.0), 1)) {
(void)({ const Value t75008 = g_38787; ({ const Value t75009[] = {made(SHAPE(708), {(equal(get(get(c2_38779, NM(1915), SITE(46435)), NM(397), SITE(46436)), TX(662)) ? TX(2862) : (truthy(({ const Value t75010 = get(b_38781, NM(638), SITE(46433)); !truthy(t75010) ? t75010 : get(x_38782, NM(638), SITE(46434)); })) ? get(get(x_38782, NM(638), SITE(46430)), NM(64), SITE(46431)) : get(x_38782, NM(64), SITE(46432)))), glue({f4916(get(get(c2_38779, NM(1915), SITE(46437)), NM(12), SITE(46438))), TX(2863), (equal(get(get(c2_38779, NM(1915), SITE(46444)), NM(397), SITE(46445)), TX(662)) ? TX(2) : glue({TX(197), (truthy(({ const Value t75011 = get(b_38781, NM(638), SITE(46442)); !truthy(t75011) ? t75011 : get(x_38782, NM(638), SITE(46443)); })) ? get(get(x_38782, NM(638), SITE(46439)), NM(476), SITE(46440)) : get(x_38782, NM(37), SITE(46441)))}))}), listed({({ const Value t75012[] = {TX(2864), listed({TX(2865), get(c2_38779, NM(49), SITE(46446))}), made(SHAPE(715), {Value(1.0), Value(true)})}; call(ch2_38584->v, undefined, t75012, uint32_t(3)); })})})}; invoke(t75008, NM(2), SITE(46447), t75009, uint32_t(1)); }); });
} else {
if (truthy(x_38782)) {
{
Value off3_38789 = (away3_38784 ? TX(2866) : TX(2));
(void)({ const Value t75013 = g_38787; ({ const Value t75014[] = {made(SHAPE(708), {glue({TX(2867), ({ const Value t75015[] = {get(x_38782, NM(64), SITE(46448))}; call(low9_38596->v, undefined, t75015, uint32_t(1)); })}), get(x_38782, NM(37), SITE(46449)), ({ Arr* t75016 = array(2); spread(t75016, ({ const Value t75017 = f4874(x_38782); ({ const Value t75018[] = {Value(function(w4850, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0), c2_38779, x_38782, off3_38789, s2_38778, Value(reinterpret_cast<uint64_t>(round53_38598), 0), Value(reinterpret_cast<uint64_t>(clamp52_38599), 0)}, 2))}; invoke(t75017, NM(16), SITE(46450), t75018, uint32_t(1)); }); })); spread(t75016, (truthy(get(x_38782, NM(638), SITE(46461))) ? listed({({ const Value t75019[] = {get(get(x_38782, NM(638), SITE(46451)), NM(64), SITE(46452)), listed({TX(159), get(c2_38779, NM(49), SITE(46453)), get(x_38782, NM(49), SITE(46454)), TX(2868)}), made(SHAPE(716), {({ const Value t75020 = get(get(x_38782, NM(638), SITE(46455)), NM(477), SITE(46456)); truthy(t75020) ? t75020 : Value(0.0); }), ({ const Value t75021 = get(get(x_38782, NM(638), SITE(46457)), NM(1958), SITE(46458)); truthy(t75021) ? t75021 : Value(0.0); }), get(get(x_38782, NM(638), SITE(46459)), NM(476), SITE(46460)), off3_38789})}; call(ch2_38584->v, undefined, t75019, uint32_t(3)); })}) : Value(array()))); Value{t75016}; })})}; invoke(t75013, NM(2), SITE(46462), t75014, uint32_t(1)); }); });
(void)({ const Value t75022 = g_38787; ({ const Value t75023[] = {made(SHAPE(705), {TX(2), listed({({ const Value t75024[] = {TX(2869), listed({TX(41), get(c2_38779, NM(49), SITE(46463))}), made(SHAPE(713), {get(r_38786, NM(477), SITE(46464)), glue({TX(2870), get(r_38786, NM(1963), SITE(46465)), TX(2871)}), off3_38789})}; call(ch2_38584->v, undefined, t75024, uint32_t(3)); }), ({ const Value t75025[] = {TX(2821), listed({TX(2822), get(c2_38779, NM(49), SITE(46466))}), made(SHAPE(714), {Value(1.0), TX(2872), ({ const Value t75026 = off3_38789; truthy(t75026) ? t75026 : (less(lengthOf(f4854(s2_38778), SITE(46467)), Value(1.0), 1) ? TX(2825) : TX(2)); })})}; call(ch2_38584->v, undefined, t75025, uint32_t(3)); })})})}; invoke(t75022, NM(2), SITE(46468), t75023, uint32_t(1)); }); });
}
}
}
(void)({ const Value t75027 = g_38787; ({ const Value t75028[] = {({ Value t75032 = get(b_38781, NM(135), SITE(46469)); Value t75033 = get(b_38781, NM(860), SITE(46470)); Value t75034 = ({ Value t75030; t75030 = ({ const Value t75031 = x_38782; if (t75031.none()) goto L75029; get(t75031, NM(49), SITE(46471)); }); L75029: t75030; }); f4917(t75032, t75033, t75034, get(b_38781, NM(638), SITE(46472)), money2_38597); })}; invoke(t75027, NM(2), SITE(46473), t75028, uint32_t(1)); }); });
return ({ Obj* t75035 = object(4); copyInto(t75035, base10_38780); t75035->put(NM(1939), TX(2873)); t75035->put(NM(1836), listed({listed({TX(2874), glue({lengthOf(get(b_38781, NM(860), SITE(46474)), SITE(46475)), TX(2744), lengthOf(get(q2_38783, NM(626), SITE(46476)), SITE(46477))})}), listed({TX(2849), glue({({ const Value t75036[] = {({ const Value t75037[] = {({ Value t75038 = get(b_38781, NM(135), SITE(46478)); f4863(t75038, get(b_38781, NM(638), SITE(46479))); })}; call(par_38601->v, undefined, t75037, uint32_t(1)); })}; call(sec7_38600->v, undefined, t75036, uint32_t(1)); }), TX(2683)})})})); t75035->put(NM(37), (away3_38784 ? TX(2875) : (less(lengthOf(left_38785, SITE(46482)), Value(1.0), 1) ? glue({lengthOf(left_38785, SITE(46480)), TX(2876), f4916(({ const Value t75039 = left_38785; ({ const Value t75040[] = {Value(function(w4851, "", 2, {}, 2)), Value(0.0)}; invoke(t75039, NM(498), SITE(46481), t75040, uint32_t(2)); }); })), TX(2877)}) : TX(2878)))); Value{t75035}; });
}
// shelf 151055
Value f4854(Value s2_38808) { 
return ({ const Value t75070 = ({ Value t75068; t75068 = ({ const Value t75069 = get(s2_38808, NM(1083), SITE(46523)); if (t75069.none()) goto L75067; get(t75069, NM(1970), SITE(46524)); }); L75067: t75068; }); truthy(t75070) ? t75070 : Value(array()); });
}
// heard 151059
Value f4861(Value s2_38820) { 
return ({ const Value t75094 = get(get(s2_38820, NM(1926), SITE(46544)), NM(1877), SITE(46545)); truthy(t75094) ? t75094 : Value(object()); });
}
// function 151501
Value w4922(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_38966 = c[0]; 
return ({ const Value t75518[] = {get(({ Value t75519 = G.KITS_92; element(t75519, get(e2_38966, NM(135), SITE(46914))); }), NM(140), SITE(46915))}; call(cap4_38595->v, undefined, t75518, uint32_t(1)); });
}
// function 152473
Value w4933(const Call& c) { (void)c;     Value q2_39015 = c[0]; 
return (equal(q2_39015, TX(2972)) ? listed({TX(2972), TX(2977)}) : listed({q2_39015}));
}
// situation 153626
Value f5063(Value s2_39460) { Globals& G = *now_; 
Value seen2_39461 = ({ const Value t76920 = get(s2_39460, NM(1926), SITE(48159)); Value t76919 = get(t76920, NM(1018), SITE(48157)); if (!truthy(t76919)) { t76919 = Value(array()); set(t76920, NM(1018), t76919, SITE(48158)); } t76919; }); Value free__39462 = ({ const Value t76923 = ({ const Value t76921 = global(NM(50), SITE(48160)); ({ const Value t76922[] = {G.SITS2_4784}; invoke(t76921, NM(442), SITE(48161), t76922, uint32_t(1)); }); }); ({ const Value t76924[] = {Value(function(w5064, "", 1, {seen2_39461, s2_39460}, 2))}; invoke(t76923, NM(52), SITE(48162), t76924, uint32_t(1)); }); });
if (less(lengthOf(seen2_39461, SITE(48163)), Value(13.0), 1)) {
(void)({ const Value t76925 = seen2_39461; ({ const Value t76926[] = {Value(0.0), Value(8.0)}; invoke(t76925, NM(318), SITE(48164), t76926, uint32_t(2)); }); });
}
Value k_39463 = ({ const Value t76927[] = {s2_39460, free__39462}; call(G.pick4_4609, undefined, t76927, uint32_t(2)); });
if (!truthy(k_39463)) {
return null;
}
(void)({ const Value t76928 = seen2_39461; ({ const Value t76929[] = {k_39463}; invoke(t76928, NM(2), SITE(48165), t76929, uint32_t(1)); }); });
Value q2_39464 = element(G.SITS2_4784, k_39463); Value id_39465 = ({ const Value t76935 = get(q2_39464, NM(49), SITE(48166)); truthy(t76935) ? t76935 : (truthy(get(q2_39464, NM(909), SITE(48170))) ? ({ const Value t76930[] = {s2_39460, ({ const Value t76933 = ({ const Value t76931 = global(NM(50), SITE(48167)); ({ const Value t76932[] = {G.RIVALS_4668}; invoke(t76931, NM(442), SITE(48168), t76932, uint32_t(1)); }); }); ({ const Value t76934[] = {Value(function(w5065, "", 1, {s2_39460}, 2))}; invoke(t76933, NM(52), SITE(48169), t76934, uint32_t(1)); }); })}; call(G.pick4_4609, undefined, t76930, uint32_t(2)); }) : null); }); Value r_39466 = ({ const Value t76936 = element(G.RIVALS_4668, id_39465); truthy(t76936) ? t76936 : s2_39460; });
return made(SHAPE(783), {k_39463, id_39465, ({ const Value t76937 = q2_39464; ({ const Value t76938[] = {r_39466}; invoke(t76937, NM(1939), SITE(48171), t76938, uint32_t(1)); }); }), ({ const Value t76939 = q2_39464; ({ const Value t76940[] = {r_39466}; invoke(t76939, NM(37), SITE(48172), t76940, uint32_t(1)); }); }), get(q2_39464, NM(95), SITE(48173)), (equal(Value(kindOf(get(q2_39464, NM(96), SITE(48176)))), TX(111)) ? ({ const Value t76941 = q2_39464; ({ const Value t76942[] = {r_39466}; invoke(t76941, NM(96), SITE(48174), t76942, uint32_t(1)); }); }) : get(q2_39464, NM(96), SITE(48175)))});
}
// usual2 154835
Value f5109(Value s2_39616, Value e_39617) { Globals& G = *now_; 

if (truthy(get(e_39617, NM(2108), SITE(48724)))) {
return Value((f5110(get(e_39617, NM(2108), SITE(48725)), e_39617, s2_39616) * 1.01));
}
Value f3_39619 = ({ const Value t77519[] = {e_39617, get(e_39617, NM(2100), SITE(48726))}; call(G.fieldOf_4829, undefined, t77519, uint32_t(2)); }); Value p_39620 = ({ const Value t77520[] = {s2_39616, get(e_39617, NM(2100), SITE(48727))}; call(G.person5_4723, undefined, t77520, uint32_t(2)); });
return (truthy(f3_39619) ? Value(({ double t77521 = f5110(get(f3_39619, NM(110), SITE(48728)), e_39617, s2_39616); (t77521 * num(get(f3_39619, NM(135), SITE(48729)))); })) : ({ double t77527 = ({ double t77522 = f5110(get(p_39620, NM(110), SITE(48730)), e_39617, s2_39616); (t77522 * num(get(p_39620, NM(854), SITE(48731)))); }); add(Value(t77527), ({ const Value t77526 = ({ Value t77524; t77524 = ({ const Value t77525 = get(e_39617, NM(236), SITE(48732)); if (t77525.none()) goto L77523; get(t77525, NM(381), SITE(48733)); }); L77523: t77524; }); truthy(t77526) ? t77526 : Value(0.0); })); }));
}
// function 155674
Value w5215(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39957 = c.fn->held_()[0];  Value c2_39962 = c[0]; 
return (truthy(get(c2_39962, NM(922), SITE(50370))) ? ({ const Value t79088[] = {s2_39957, c2_39962}; call(G.guard_4863, undefined, t79088, uint32_t(2)); }) : c2_39962);
}
// function 156746
Value w5290(const Call& c) { (void)c;     Value p2_40241 = c[0]; 
(void)({ const Value t79743 = p2_40241; ({ const Value t79744[] = {TX(3871), TX(3872)}; invoke(t79743, NM(217), SITE(50758), t79744, uint32_t(2)); }); });
return undefined;
}
// function 157268
Value w5318(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40356 = c[0]; 
return ({ const Value t79981 = p2_40356; ({ const Value t79982[] = {get(G.FIRES_1513, NM(2186), SITE(50954)), Value(0.42), Value(0.9), Value(0.045), TX(3911)}; invoke(t79981, NM(122), SITE(50955), t79982, uint32_t(5)); }); });
}
// function 157649
Value w5354(const Call& c) { (void)c;   const bool old3_40493 = truthy(c.fn->held_()[0]); const Value i1_40479 = c.fn->held_()[1]; const Value i2_40480 = c.fn->held_()[2];  Value p2_40502 = c[0]; 
return f1767(p2_40502, (old3_40493 ? i1_40479 : i2_40480), made(SHAPE(835), {Value(0.0)}));
}
// function 159034
Value w5471(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40924 = c[0]; 
return ({ const Value t81455[] = {p3_40924, made(SHAPE(570), {TX(4073)})}; call(G.mug_1532, undefined, t81455, uint32_t(2)); });
}
// function 159035
Value w5472(const Call& c) { (void)c;     Value p3_40925 = c[0]; 
(void)({ const Value t81456 = p3_40925; ({ const Value t81457[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4121)}; invoke(t81456, NM(126), SITE(51714), t81457, uint32_t(5)); }); });
(void)({ const Value t81458 = p3_40925; ({ const Value t81459[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4121)}; invoke(t81458, NM(126), SITE(51715), t81459, uint32_t(5)); }); });
(void)({ const Value t81460 = p3_40925; ({ const Value t81461[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4164), Value(0.0)}; invoke(t81460, NM(126), SITE(51716), t81461, uint32_t(6)); }); });
return undefined;
}
// function 159733
Value w5515(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0];  Value p2_41048 = c[0]; 
if (truthy(({ const Value t81921[] = {H6_40978, TX(4182)}; call(G.has8_5052, undefined, t81921, uint32_t(2)); }))) {
{
(void)({ const Value t81922 = p2_41048; ({ const Value t81923[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4276)}; invoke(t81922, NM(126), SITE(51974), t81923, uint32_t(5)); }); });
if (less(get(p2_41048, NM(135), SITE(51975)), Value(40.0), 1)) {
{ double a2_41050 = 0.06;
for (; (a2_41050 < 1.24); (void)(a2_41050 = (a2_41050 + 0.08))) {
{ double b_41051 = 0.06;
for (; (b_41051 < 0.76); (void)(b_41051 = (b_41051 + 0.08))) {
(void)({ const Value t81926 = p2_41048; ({ const Value t81927[] = {Value(a2_41050), Value(b_41051), Value(0.011), Value(0.011), TX(4277), Value(0.0)}; invoke(t81926, NM(126), SITE(51976), t81927, uint32_t(6)); }); });
} }
} }
}
Value n3_41049 = ({ const Value t81928[] = {Value(std::floor(((num(get(H6_40978, NM(1972), SITE(51977))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp37_5035, undefined, t81928, uint32_t(3)); });
{ double i_41052 = 0.0;
for (; (i_41052 < 11.0); (i_41052 = (i_41052 + 1.0))) {
{
double a2_41053 = (0.08 + (i_41052 * 0.072)); double L3_41054 = (0.13 + (i_41052 * 0.017));
if ((i_41052 == 3.0)) {
{
(void)({ const Value t81930 = p2_41048; ({ const Value t81931[] = {Value(a2_41053), Value((0.68 - L3_41054)), Value(function(w5516, "", 1, {Value(L3_41054)}, 2))}; invoke(t81930, NM(431), SITE(51978), t81931, uint32_t(3)); }); });
(void)({ const Value t81932 = p2_41048; ({ const Value t81933[] = {TX(4278), Value(a2_41053), Value(((0.69 - L3_41054) - 0.06)), Value(0.035), TX(4177)}; invoke(t81932, NM(122), SITE(51979), t81933, uint32_t(5)); }); });
}
} else {
if (({ double t81934 = i_41052; less(Value(t81934), add(n3_41049, Value(1.0)), 0); })) {
(void)({ const Value t81935 = p2_41048; ({ const Value t81936[] = {Value(a2_41053), Value((0.68 - L3_41054)), Value(function(w5518, "", 1, {Value(L3_41054)}, 2))}; invoke(t81935, NM(431), SITE(51980), t81936, uint32_t(3)); }); });
} else {
(void)({ const Value t81937 = p2_41048; ({ const Value t81938[] = {Value(a2_41053), Value((0.68 - L3_41054)), Value(function(w5519, "", 1, {Value(L3_41054)}, 2))}; invoke(t81937, NM(431), SITE(51981), t81938, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t81939 = p2_41048; ({ const Value t81940[] = {Value(1.0), Value(0.3), Value(function(w5521, "", 1, {}, 2))}; invoke(t81939, NM(431), SITE(51982), t81940, uint32_t(3)); }); });
(void)({ const Value t81941 = p2_41048; ({ const Value t81942[] = {Value(1.14), Value(0.32), Value(function(w5522, "", 1, {}, 2))}; invoke(t81941, NM(431), SITE(51983), t81942, uint32_t(3)); }); });
(void)({ const Value t81943 = p2_41048; ({ const Value t81944[] = {Value(0.5), Value(0.16), Value(function(w5523, "", 1, {}, 2))}; invoke(t81943, NM(431), SITE(51984), t81944, uint32_t(3)); }); });
(void)({ const Value t81945 = p2_41048; ({ const Value t81946[] = {TX(4279), Value(0.3), Value(0.06), Value(0.035), TX(4177)}; invoke(t81945, NM(122), SITE(51985), t81946, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t81947 = p2_41048; ({ const Value t81948[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3988), Value(0.03)}; invoke(t81947, NM(255), SITE(51986), t81948, uint32_t(3)); }); });
for (Walk t81949(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t81949.next();) { const Value t81950 = listOf(t81949.now()); Value a2_41061 = element(t81950, 0.0); Value L3_41062 = element(t81950, 1.0);
{
(void)({ const Value t81951 = p2_41048; ({ const Value t81952[] = {listed({listed({a2_41061, Value(0.5)}), listed({a2_41061, Value(0.46)})}), G.INK12_5038, Value(0.008)}; invoke(t81951, NM(183), SITE(51987), t81952, uint32_t(3)); }); });
(void)({ const Value t81953 = p2_41048; ({ const Value t81954[] = {a2_41061, Value((0.44 - num(L3_41062))), Value(function(w5524, "", 1, {L3_41062}, 2))}; invoke(t81953, NM(431), SITE(51988), t81954, uint32_t(3)); }); });
}
}
(void)({ const Value t81955 = p2_41048; ({ const Value t81956[] = {Value(0.7), Value(0.16), Value(function(w5525, "", 1, {}, 2))}; invoke(t81955, NM(431), SITE(51989), t81956, uint32_t(3)); }); });
(void)({ const Value t81957 = p2_41048; ({ const Value t81958[] = {Value(0.98), Value(0.2), Value(function(w5526, "", 1, {}, 2))}; invoke(t81957, NM(431), SITE(51990), t81958, uint32_t(3)); }); });
}
}
return undefined;
}
// x 160901
double f5601(double t_41268, double run9_41260, double t1_41259) { Globals& G = *now_; 
return ((-run9_41260) * ({ double t82603 = (1.0 - (num(({ const Value t82601[] = {Value(t_41268), Value(0.0), Value(t1_41259)}; call(G.S19_5088, undefined, t82601, uint32_t(3)); })) * 0.25)); (t82603 - (0.75 * num(({ const Value t82602[] = {Value((t_41268 / t1_41259))}; call(G.clamp38_5084, undefined, t82602, uint32_t(1)); })))); }));
}
// folds2 161021
Value f5618(Value c2_41325, Value d_41326) { 
const Value t82700 = c2_41325; needObject(t82700); Value P14_41327 = get(t82700, NM(633), SITE(52384)); Value G16_41328 = get(t82700, NM(425), SITE(52385)); Value X_41329 = add(get(G16_41328, NM(532), SITE(52386)), Value(0.42)); double t0_41330 = 5.0; double t1_41331 = 6.5; double len2_41332 = 15.4; Value f3_41333 = get(G16_41328, NM(359), SITE(52387)); double mid5_41334 = (num(add(add(get(G16_41328, NM(534), SITE(52388)), X_41329), Value(1.05))) / 2.0);
return made(SHAPE(894), {Value(len2_41332), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_41332 - 0.1)), Value(function(w5619, "view", 1, {Value(mid5_41334), f3_41333}, 2)), listed({listed({Value(1.4), TX(2776), TX(4401)}), listed({Value(9.0), TX(2776), TX(4402)})}), listed({listed({Value(0.8), TX(4403), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4403), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4403), Value(1.0), Value(0.3)}), listed({Value((t0_41330 - 0.3)), TX(4404), Value(6.0), Value(0.7), Value(t1_41331)}), listed({Value(t1_41331), TX(4405), Value(3.0), Value(0.7)}), listed({Value((t1_41331 + 0.01)), TX(3937), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1015), Value(0.0), Value(0.3)})}), Value(function(w5620, "at", 1, {Value(t0_41330), Value(t1_41331), X_41329, G16_41328, d_41326, f3_41333}, 0))});
}
Value w5618(const Call& c) { (void)c;  return Value(f5618(c[0], c[1])); }
// fx 161053
Value w5631(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41367 = c.fn->held_()[0]; const bool v_41358 = truthy(c.fn->held_()[1]); const Value G16_41357 = c.fn->held_()[2]; const Value d_41355 = c.fn->held_()[3]; const double dx_41368 = num(c.fn->held_()[4]); const double dead2_41360 = num(c.fn->held_()[5]);  Value x__41373 = c[0]; Value V3_41374 = c[1]; 
if ((less(t_41367, Value(4.5), 0) || !v_41358)) {
(void)({ const Value t82754[] = {x__41373, V3_41374, G16_41357, get(d_41355, NM(110), SITE(52438)), t_41367, Value(dx_41368), (v_41358 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_41358 ? (0.7 * (1.0 - num(({ const Value t82755[] = {t_41367, Value(2.5), Value(4.5)}; call(G.S19_5088, undefined, t82755, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5120, undefined, t82754, uint32_t(8)); });
}
if (truthy(({ const bool t82757 = !v_41358; !t82757 ? Value(t82757) : ({ const Value t82756[] = {t_41367, Value((dead2_41360 + 0.5)), Value(4.0)}; call(G.on6_5089, undefined, t82756, uint32_t(3)); }); }))) {
(void)({ const Value t82758[] = {x__41373, ({ const Value t82759 = V3_41374; ({ const Value t82760[] = {Value(((num(get(G16_41357, NM(532), SITE(52439))) - 0.3) + dx_41368))}; invoke(t82759, NM(83), SITE(52440), t82760, uint32_t(1)); }); }), Value(({ Value t82761 = get(V3_41374, NM(8), SITE(52441)); (num(t82761) - (0.05 * num(get(V3_41374, NM(135), SITE(52442))))); })), get(V3_41374, NM(135), SITE(52443)), t_41367, Value(14.0), Value(0.8)}; call(G.sparks2_4908, undefined, t82758, uint32_t(7)); });
}
return undefined;
}
// view 161326
Value w5723(const Call& c) { Globals& G = *now_; (void)c;   const double c1_41645 = num(c.fn->held_()[0]); const double c22_41646 = num(c.fn->held_()[1]); const Value v_41641 = c.fn->held_()[2]; const Value m3_41643 = c.fn->held_()[3]; const Value G16_41640 = c.fn->held_()[4]; const Value P14_41639 = c.fn->held_()[5];  Value t_41650 = c[0]; 
return (truthy(({ const Value t83217[] = {t_41650, Value(c1_41645), Value(c22_41646)}; call(G.on6_5089, undefined, t83217, uint32_t(3)); })) ? (truthy(v_41641) ? listed({add(element(m3_41643, 0.0), Value(0.05)), element(m3_41643, 1.0), Value(5.2)}) : listed({add(get(G16_41640, NM(128), SITE(52765)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_41639, NM(128), SITE(52766)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 161333
Value w5728(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41658 = c[0]; 
(void)({ const Value t83240[] = {p2_41658, Value(0.46)}; call(G.packed_1582, undefined, t83240, uint32_t(2)); });
(void)({ const Value t83241 = p2_41658; ({ const Value t83242[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4452), Value(0.0)}; invoke(t83241, NM(221), SITE(52786), t83242, uint32_t(3)); }); });
(void)({ const Value t83243 = p2_41658; ({ const Value t83244[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4453), Value(0.05)}; invoke(t83243, NM(183), SITE(52787), t83244, uint32_t(3)); }); });
return undefined;
}
// at 161849
Value w5834(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42089 = c.fn->held_()[0]; const double mx_42094 = num(c.fn->held_()[1]); const Value X_42092 = c.fn->held_()[2]; const double y_42093 = num(c.fn->held_()[3]);  Value t_42095 = c[0]; 
Value m3_42096 = ({ Value t84023 = get(c2_42089, NM(909), SITE(53249)); Value t84024 = listed({listed({Value(0.0), Value(mx_42094), TX(2139)}), listed({Value(3.4), Value(mx_42094), TX(2139)})}); f5322(t_42095, t84023, t84024, made(SHAPE(183), {Value(1.0)})); }); Value a2_42097 = add(X_42092, Value((0.085 * std::cos(({ double t84025 = ((num(t_42095) - num(element(G.RUB_5157, 0.0))) * M_PI); (t84025 / num(element(G.RUB_5157, 1.0))); }))))); bool w_42098 = less(t_42095, Value(3.3), 0);
if (w_42098) {
(void)f5323(m3_42096, Value((num(a2_42097) - 0.02)), Value(y_42093), undefined);
} else {
(void)f5323(m3_42096, Value((num(X_42092) - 0.12)), Value((y_42093 + 0.18)), undefined);
}
return made(SHAPE(969), {Value(object()), listed({m3_42096}), listed({Value(function(w5835, "", 1, {X_42092, Value(y_42093), t_42095, Value(w_42098), a2_42097}, 2))})});
}
// at 161911
Value w5846(const Call& c) { Globals& G = *now_; (void)c;   const double y02_42132 = num(c.fn->held_()[0]); const Value clear2_42133 = c.fn->held_()[1]; const Value c2_42127 = c.fn->held_()[2]; const Value G16_42128 = c.fn->held_()[3]; const Value H1_42131 = c.fn->held_()[4]; const Value H22_42135 = c.fn->held_()[5]; const Value d_42134 = c.fn->held_()[6]; const Value far7_42136 = c.fn->held_()[7]; const Value i1_42129 = c.fn->held_()[8]; const Value i2_42130 = c.fn->held_()[9];  Value t_42143 = c[0]; 
bool a2_42144 = less(t_42143, Value(3.75), 0); Value y_42145 = (a2_42144 ? ({ const Value t84095[] = {Value(y02_42132), clear2_42133, ({ const Value t84096[] = {t_42143, Value(0.3), Value(2.1)}; call(G.S21_5146, undefined, t84096, uint32_t(3)); })}; call(G.mix27_5142, undefined, t84095, uint32_t(3)); }) : ({ const Value t84097[] = {clear2_42133, Value(y02_42132), ({ const Value t84098[] = {t_42143, Value(5.4), Value(7.0)}; call(G.S21_5146, undefined, t84098, uint32_t(3)); })}; call(G.mix27_5142, undefined, t84097, uint32_t(3)); })); double dx_42146 = (a2_42144 ? (1.9 * num(({ const Value t84099[] = {t_42143, Value(2.3), Value(4.0)}; call(G.S21_5146, undefined, t84099, uint32_t(3)); }))) : (less(t_42143, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t84100[] = {t_42143, Value(3.6), Value(5.3)}; call(G.S21_5146, undefined, t84100, uint32_t(3)); })))) : (1.9 * num(({ const Value t84101[] = {t_42143, Value(7.4), Value(9.0)}; call(G.S21_5146, undefined, t84101, uint32_t(3)); }))))); Value h4_42147 = ({ Value t84106 = ({ Obj* t84102 = object(2); copyInto(t84102, G16_42128); t84102->put(NM(200), (a2_42144 ? H1_42131 : H22_42135)); Value{t84102}; }); f5797(c2_42127, t84106, y_42145, dx_42146, (truthy(({ const Value t84105 = ({ const Value t84103[] = {t_42143, Value(0.2), Value(2.1)}; call(G.on8_5147, undefined, t84103, uint32_t(3)); }); truthy(t84105) ? t84105 : ({ const Value t84104[] = {t_42143, Value(5.4), Value(7.0)}; call(G.on8_5147, undefined, t84104, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_42143) * 9.0)))) : 0.0)); }); Value stay_42148 = ({ Value t84107 = get(h4_42147, NM(83), SITE(53303)); add(t84107, Value((num(d_42134) * 0.66))); }); bool run9_42149 = less(t_42143, Value(10.6), 1); Value turn5_42150 = ({ const Value t84108[] = {t_42143, Value(9.7), Value(10.6)}; call(G.on8_5147, undefined, t84108, uint32_t(3)); });
Value m3_42151 = undefined;
if (less(t_42143, Value(8.7), 0)) {
{
(void)(m3_42151 = made(SHAPE(855), {get(c2_42127, NM(909), SITE(53304)), stay_42148, Value((-num(d_42134))), t_42143, (truthy(({ const Value t84111 = ({ const Value t84109[] = {t_42143, Value(0.2), Value(2.1)}; call(G.on8_5147, undefined, t84109, uint32_t(3)); }); truthy(t84111) ? t84111 : ({ const Value t84110[] = {t_42143, Value(5.4), Value(7.0)}; call(G.on8_5147, undefined, t84110, uint32_t(3)); }); })) ? TX(204) : TX(927))}));
if (equal(get(m3_42151, NM(113), SITE(53305)), TX(204))) {
(void)({ Value t84113 = m3_42151; Value t84114 = ({ Value t84112 = get(h4_42147, NM(83), SITE(53306)); add(t84112, Value((num(d_42134) * 0.42))); }); f5323(t84113, t84114, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_42143) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t84116 = ({ const Value t84115[] = {t_42143, Value(2.3), Value(5.3)}; call(G.on8_5147, undefined, t84115, uint32_t(3)); }); truthy(t84116) ? t84116 : Value(less(t_42143, Value(7.4), 1)); }))) {
(void)({ Value t84118 = m3_42151; ({ const double t84117 = (((-num(d_42134)) * dx_42146) * 4.0); set(t84118, NM(111), Value(t84117), SITE(53307)); t84117; }); });
}
}
}
}
if (less(t_42143, Value(8.7), 3)) {
(void)(m3_42151 = ({ const Value t84119[] = {t_42143, c2_42127, far7_42136, d_42134}; call(G.standBack_5159, undefined, t84119, uint32_t(4)); }));
}
Value o_42152 = ({ const Value t84120[] = {t_42143, c2_42127, d_42134}; call(G.onlooker_5160, undefined, t84120, uint32_t(3)); });
double pulse_42153 = (truthy(turn5_42150) ? (std::sin((num(t_42143) * 24.0)) * 0.018) : (run9_42149 ? ({ double t84121 = (std::sin((num(t_42143) * 61.0)) * 0.012); (t84121 * (1.0 + (2.0 * std::exp(((-(num(t_42143) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t84122 = object(7); t84122->put(NM(930), made(SHAPE(874), {Value(less(t_42143, Value(8.7), 0)), Value(less(t_42143, Value(7.15), 0)), Value(pulse_42153), Value(run9_42149)})); t84122->put(NM(2215), Value(less(t_42143, Value(8.7), 0))); t84122->put(NM(1445), listed({TX(797)})); t84122->put(NM(2190), listed({m3_42151, o_42152})); { const Name k_ = nameOf(((std::fabs(dx_42146) > 1.25) ? TX(664) : TX(1421))); t84122->put(k_, (less(t_42143, Value(8.7), 0) ? listed({Value(function(w5847, "", 1, {h4_42147, Value(a2_42144), i1_42129, t_42143, i2_42130, H1_42131, H22_42135, c2_42127, G16_42128}, 2))}) : Value(array()))); } t84122->put(NM(2244), Value(true)); t84122->put(NM(260), (run9_42149 ? made(SHAPE(771), {Value((num(t_42143) - 10.6))}) : null)); Value{t84122}; });
}
// function 164409
Value w5899(const Call& c) { (void)c;   const double w_42416 = num(c.fn->held_()[0]);  Value p2_42418 = c[0]; 
(void)({ const Value t84604 = p2_42418; ({ const Value t84605[] = {Value(0.0), Value(0.0), Value(1.66), Value((2.03 * w_42416)), TX(1573), Value(0.0)}; invoke(t84604, NM(126), SITE(53662), t84605, uint32_t(6)); }); });
if ((w_42416 > 0.3)) {
{
(void)({ const Value t84606 = p2_42418; ({ const Value t84607[] = {Value(0.2), Value((0.9 * w_42416)), Value(1.2), Value(0.05), TX(1636), Value(0.0)}; invoke(t84606, NM(126), SITE(53663), t84607, uint32_t(6)); }); });
{ double n3_42419 = 0.0;
for (; (n3_42419 < 5.0); (n3_42419 = (n3_42419 + 1.0))) {
(void)({ const Value t84609 = p2_42418; ({ const Value t84610[] = {Value((0.26 + (n3_42419 * 0.22))), Value(((0.9 * w_42416) + 0.05)), Value(0.1), Value((0.16 * w_42416)), ({ Value t84611 = listed({TX(4140), TX(3852), TX(4141), TX(1630), TX(3870)}); element(t84611, n3_42419); }), Value(0.0)}; invoke(t84609, NM(126), SITE(53664), t84610, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t84612 = p2_42418; ({ const Value t84613[] = {Value(0.0), Value((2.03 * w_42416)), Value(1.66), Value(0.05), TX(4147), Value(0.0)}; invoke(t84612, NM(126), SITE(53665), t84613, uint32_t(6)); }); });
return undefined;
}
// clock4 164596
Value f5948(Value c2_42594, Value d_42595) { 
const Value t84895 = c2_42594; needObject(t84895); Value P14_42596 = get(t84895, NM(633), SITE(53879)); double L3_42597 = ({ Value t84896 = get(P14_42596, NM(300), SITE(53880)); (num(t84896) - num(get(P14_42596, NM(12), SITE(53881)))); }); Value m3_42598 = add(add(get(P14_42596, NM(12), SITE(53882)), Value((L3_42597 * 0.56))), Value(0.45)); double len2_42599 = 5.0; double run9_42600 = 3.1;
return made(SHAPE(1024), {Value(len2_42599), Value(1.0), listed({m3_42598, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_42600), TX(4593), Value(1.0)})}), Value(function(w5949, "at", 1, {Value(run9_42600), d_42595}, 2))});
}
Value w5948(const Call& c) { (void)c;  return Value(f5948(c[0], c[1])); }
// function 164607
Value w5953(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42604 = c.fn->held_()[0]; const Value d_42603 = c.fn->held_()[1]; const Value t_42612 = c.fn->held_()[2]; const double A3_42608 = num(c.fn->held_()[3]);  Value p_42615 = c[0]; 
return ({ const Value t84912[] = {p_42615, get(P14_42604, NM(128), SITE(53895)), Value(1.3), d_42603, ({ const Value t84913[] = {t_42612, Value((A3_42608 + 0.5)), Value((A3_42608 + 2.6))}; call(G.S35_5258, undefined, t84913, uint32_t(3)); })}; call(G.page2_5267, undefined, t84912, uint32_t(5)); });
}
// setRival 172856
Value f6034() { Globals& G = *now_; 
Value b_42924 = ({ const Value t85798[] = {get(G.S36_5584, NM(110), SITE(54719))}; call(G.best_5614, undefined, t85798, uint32_t(1)); }); Value c2_42925 = ({ Value t85799 = G.cars5_5562; element(t85799, get(G.S36_5584, NM(110), SITE(54720))); }); Value tr_42926 = ({ const Value t85800[] = {get(G.S36_5584, NM(110), SITE(54721))}; call(G.track2_5589, undefined, t85800, uint32_t(1)); }); Value mine5_42927 = ({ const Value t85802 = ({ const bool t85801 = equal(get(G.S36_5584, NM(1757), SITE(54722)), TX(4750)); !t85801 ? Value(t85801) : b_42924; }); !truthy(t85802) ? t85802 : get(G.venue_5830, NM(350), SITE(54723)); });
(void)({ const Value t85803 = null; set(G.S36_5584, NM(2342), t85803, SITE(54724)); t85803; });
if ((!equal(get(G.S36_5584, NM(1019), SITE(54725)), TX(38)) || equal(get(G.S36_5584, NM(1757), SITE(54726)), TX(3235)))) {
{
(void)({ const Value t85804 = G.host3_5565; ({ const Value t85805[] = {TX(2802), made(SHAPE(1062), {Value((-1.0))})}; invoke(t85804, NM(2318), SITE(54727), t85805, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_5584, NM(1784), SITE(54728)))) {
{
Value r_42933 = ({ Value t85808 = G.S36_5584; ({ const Value t85807 = ({ const Value t85806 = G.runs4_5837; invoke(t85806, NM(1757), SITE(54729), nullptr, uint32_t(0)); }); set(t85808, NM(2342), t85807, SITE(54730)); t85807; }); });
if (truthy(r_42933)) {
{
(void)({ const Value t85810 = ({ const Value t85809[] = {get(r_42933, NM(110), SITE(54731))}; call(G.shape10_4307, undefined, t85809, uint32_t(1)); }); set(r_42933, NM(56), t85810, SITE(54732)); t85810; });
(void)({ const Value t85813 = ({ const Value t85811[] = {get(r_42933, NM(56), SITE(54733)), ({ const Value t85812[] = {get(r_42933, NM(64), SITE(54734))}; call(G.idOf_1269, undefined, t85812, uint32_t(1)); }), null}; call(G.other_1272, undefined, t85811, uint32_t(3)); }); set(r_42933, NM(1021), t85813, SITE(54735)); t85813; });
}
}
(void)({ const Value t85814 = G.host3_5565; ({ const Value t85815[] = {TX(2802), (truthy(r_42933) ? get(r_42933, NM(2318), SITE(54736)) : made(SHAPE(1062), {Value((-1.0))}))}; invoke(t85814, NM(2318), SITE(54737), t85815, uint32_t(2)); }); });
return undefined;
}
}
Value g_42928 = (truthy(mine5_42927) ? f4773(get(b_42924, NM(982), SITE(54738)), MISSING) : ({ const Value t85816 = G.venue_5830; ({ const Value t85817[] = {({ const Value t85818[] = {f4773(get(c2_42925, NM(982), SITE(54739)), MISSING), ({ Value t85819 = G.SKILL_5617; element(t85819, get(G.S36_5584, NM(2343), SITE(54740))); })}; call(G.paced_5618, undefined, t85818, uint32_t(2)); }), get(G.S36_5584, NM(110), SITE(54741))}; invoke(t85816, NM(948), SITE(54742), t85817, uint32_t(2)); }); })); Value car3_42929 = f6014(get(G.S36_5584, NM(110), SITE(54743)), TX(38)); Value own8_42930 = (truthy(mine5_42927) ? car3_42929 : ({ Obj* t85820 = object(3); copyInto(t85820, car3_42929); t85820->put(NM(1865), get(get(c2_42925, NM(1169), SITE(54744)), NM(1865), SITE(54745))); t85820->put(NM(2306), get(c2_42925, NM(2306), SITE(54746))); Value{t85820}; })); Value pos_42931 = ({ Value t85822 = get(tr_42926, NM(1704), SITE(54747)); f4778(g_42928, t85822, ({ Value t85821 = get(tr_42926, NM(1704), SITE(54748)); add(t85821, get(tr_42926, NM(1863), SITE(54749))); })); }); Value v_42932 = (truthy(({ const Value t85825 = mine5_42927; !truthy(t85825) ? t85825 : get(b_42924, NM(0), SITE(54755)); })) ? made(SHAPE(685), {get(b_42924, NM(0), SITE(54750)), get(b_42924, NM(1866), SITE(54751))}) : ({ Value t85823 = get(own8_42930, NM(2306), SITE(54752)); Value t85824 = get(c2_42925, NM(2344), SITE(54753)); f4780(own8_42930, t85823, t85824, pos_42931, get(tr_42926, NM(1704), SITE(54754))); }));
(void)({ Value t85829 = G.S36_5584; ({ const Value t85828 = made(SHAPE(1063), {(truthy(mine5_42927) ? TX(4751) : TX(4752)), pos_42931, ({ const Value t85826[] = {get(G.S36_5584, NM(110), SITE(54756))}; call(G.shape10_4307, undefined, t85826, uint32_t(1)); }), ({ const Value t85827[] = {pos_42931, get(tr_42926, NM(1704), SITE(54757))}; call(G.crossing_4366, undefined, t85827, uint32_t(2)); })}); set(t85829, NM(2342), t85828, SITE(54758)); t85828; }); });
(void)({ const Value t85830 = G.host3_5565; ({ const Value t85831[] = {TX(2802), made(SHAPE(1064), {get(G.S36_5584, NM(110), SITE(54759)), ({ Value t85834 = get(own8_42930, NM(1864), SITE(54760)); add(t85834, Value(({ Value t85833 = get(c2_42925, NM(2344), SITE(54761)); (num(t85833) * ({ Value t85832 = get(own8_42930, NM(1845), SITE(54762)); (num(t85832) - num(get(own8_42930, NM(1864), SITE(54763)))); })); }))); }), pos_42931, get(v_42932, NM(0), SITE(54764)), get(v_42932, NM(1866), SITE(54765))})}; invoke(t85830, NM(2318), SITE(54766), t85831, uint32_t(2)); }); });
return undefined;
}
// at14 173287
Value f6048(Value e_43006, Value el2_42999, Value key7_43000, Box* box10_43002, Value set7_43003) { Globals& G = *now_; 
Value r_43007 = ({ const Value t86050 = el2_42999; invoke(t86050, NM(11), SITE(54978), nullptr, uint32_t(0)); }); Value low9_43008 = ({ const Value t86051 = get(G.body2_5558, NM(18), SITE(54979)); ({ const Value t86052[] = {TX(1743)}; invoke(t86051, NM(2345), SITE(54980), t86052, uint32_t(1)); }); }); Value y12_43009 = (truthy(low9_43008) ? Value(({ Value t86053 = global(NM(10), SITE(54981)); (num(t86053) - G.LOW15_5636); })) : get(r_43007, NM(1870), SITE(54982))); Value h4_43010 = (truthy(low9_43008) ? Value(({ Value t86054 = call(G.far6_5638, undefined, nullptr, uint32_t(0)); (num(t86054) - G.LOW15_5636); })) : get(r_43007, NM(40), SITE(54983)));
if (equal(key7_43000, TX(4817))) {
(void)f6052(Value(({ Value t86056 = get(e_43006, NM(2353), SITE(54984)); less(t86056, Value(((truthy(box10_43002->v) ? ({ Value t86055 = get(r_43007, NM(13), SITE(54985)); Jmin(num(t86055), (num(y12_43009) - num(h4_43010))); }) : (num(y12_43009) - num(h4_43010))) - 14.0)), 0); })));
}
(void)f6047(Value(Jmax(0.06, Jmin(1.0, ({ double t86057 = (num(y12_43009) - num(get(e_43006, NM(2353), SITE(54986)))); (t86057 / (num(h4_43010) - G.TOP12_5635)); })))), key7_43000, el2_42999);
return undefined;
}
// el2 10
Value f6100(Value no_43183) { 
return made(SHAPE(1075), {Value(object()), made(SHAPE(1076), {Value(function(w6101, "contains", 0, {}, 2)), no_43183, no_43183}), Value(object()), no_43183, no_43183, no_43183, Value(function(w6102, "getContext", 0, {}, 2))});
}
Value w6100(const Call& c) { (void)c; const Value no_43183 = c.fn->held_()[0]; return Value(f6100(no_43183)); }
// function 1410
Value w6293(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43916 = c.fn->held_()[0];  Value f3_43921 = c[0]; Value i_43922 = c[1]; 
return ({ const Value t89119 = p_43916; ({ Arr* t89120 = array(6); spread(t89120, element(get(self, NM(200), SITE(57962)), i_43922)); t89120->push(Value(20.0)); t89120->push(Value((-125.0))); t89120->push(Value(125.0)); t89120->push(f3_43921); t89120->push(TX(5295)); const Value t89120r = invoke(t89119, NM(2514), SITE(57963), t89120->a, uint32_t(t89120->n)); keep(t89120); t89120r; }); });
}
// function 2865
Value w6405(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44753 = c.fn->held_()[1]; const Value W8_44756 = c.fn->held_()[2];  const Value t91284 = listOf(c[0]); Value X_44762 = element(t91284, 0.0); Value y_44763 = element(t91284, 1.0); Value d_44764 = element(t91284, 2.0); Value a2_44765 = element(t91284, 3.0); Value b_44766 = element(t91284, 4.0); Value i_44767 = c[1]; 
{ double k_44768 = 0.0;
for (; (k_44768 <= 4.0); (k_44768 = (k_44768 + 1.0))) {
{
Value w_44769 = ({ const Value t91286[] = {Value((num(d_44764) * ((-52.0) + (20.0 * k_44768))))}; call(clk2_43698, undefined, t91286, uint32_t(1)); }); double c2_44770 = std::cos(num(w_44769)); double s2_44771 = std::sin(num(w_44769));
(void)({ const Value t91287 = p_44753; ({ const Value t91288[] = {((truthy(i_44767) ? (k_44768 == 4.0) : (k_44768 == 0.0)) ? TX(5479) : W8_44756), Value((truthy(Jmod(k_44768, 2.0)) ? 1.0 : 2.0)), add(X_44762, Value((c2_44770 * 20.5))), add(y_44763, Value((s2_44771 * 20.5))), add(X_44762, Value((c2_44770 * 15.8))), add(y_44763, Value((s2_44771 * 15.8)))}; invoke(t91287, NM(48), SITE(59210), t91288, uint32_t(6)); }); });
}
} }
(void)({ const Value t91289 = p_44753; ({ const Value t91290[] = {a2_44765, Value((num(X_44762) - (num(d_44764) * 11.0))), add(y_44763, Value(6.0)), Value(6.4), W8_44756, made(SHAPE(108), {Value(5.0)})}; invoke(t91289, NM(596), SITE(59211), t91290, uint32_t(6)); }); });
(void)({ const Value t91291 = p_44753; ({ const Value t91292[] = {b_44766, add(X_44762, Value((num(d_44764) * 11.0))), add(y_44763, Value(6.0)), Value(6.4), W8_44756, made(SHAPE(108), {Value(5.0)})}; invoke(t91291, NM(596), SITE(59212), t91292, uint32_t(6)); }); });
return undefined;
}
// pump 3839
Value w6450(const Call& c) { (void)c;     Value p_45019 = c[0]; Value x_45020 = c[1]; Value y_45021 = c[2]; Value h4_45022 = c[3]; Value c2_45023 = c[4]; Value w_45024 = c[5]; 
double q2_45025 = (num(h4_45022) / 2.0);
(void)({ const Value t91845 = p_45019; ({ const Value t91846[] = {c2_45023, w_45024, Value((num(x_45020) - (q2_45025 * 0.62))), add(y_45021, Value(q2_45025)), add(x_45020, Value((q2_45025 * 0.3))), add(y_45021, Value(q2_45025))}; invoke(t91845, NM(48), SITE(59539), t91846, uint32_t(6)); }); });
(void)({ const Value t91847 = get(p_45019, NM(7), SITE(59540)); ({ const Value t91848[] = {Value((num(x_45020) - (q2_45025 * 0.5))), Value((num(y_45021) - q2_45025)), Value((q2_45025 * 0.68)), Value((q2_45025 * 2.0))}; invoke(t91847, NM(361), SITE(59541), t91848, uint32_t(4)); }); });
(void)({ const Value t91849 = p_45019; ({ const Value t91850[] = {c2_45023, w_45024, Value((num(x_45020) - (q2_45025 * 0.5))), Value((num(y_45021) - (q2_45025 * 0.2))), add(x_45020, Value((q2_45025 * 0.18))), Value((num(y_45021) - (q2_45025 * 0.2)))}; invoke(t91849, NM(48), SITE(59542), t91850, uint32_t(6)); }); });
(void)({ const Value t91851 = p_45019; ({ const Value t91852[] = {c2_45023, w_45024, add(x_45020, Value((q2_45025 * 0.18))), Value((num(y_45021) - (q2_45025 * 0.1))), add(x_45020, Value((q2_45025 * 0.5))), y_45021, add(x_45020, Value((q2_45025 * 0.5))), add(y_45021, Value((q2_45025 * 0.6))), add(x_45020, Value((q2_45025 * 0.82))), add(y_45021, Value((q2_45025 * 0.6))), add(x_45020, Value((q2_45025 * 0.82))), Value((num(y_45021) - (q2_45025 * 0.45))), add(x_45020, Value((q2_45025 * 0.45))), Value((num(y_45021) - (q2_45025 * 0.85)))}; invoke(t91851, NM(48), SITE(59543), t91852, uint32_t(14)); }); });
return undefined;
}
// oilt 3874
Value w6454(const Call& c) { (void)c;     Value p_45049 = c[0]; Value x_45050 = c[1]; Value y_45051 = c[2]; Value h4_45052 = c[3]; Value c2_45053 = c[4]; Value w_45054 = c[5]; 
double q2_45055 = (num(h4_45052) / 2.0); double X_45056 = (num(x_45050) - (q2_45055 * 0.5));
(void)({ const Value t91885 = p_45049; ({ const Value t91886[] = {c2_45053, w_45054, Value(X_45056), Value((num(y_45051) - q2_45055)), Value(X_45056), add(y_45051, Value((q2_45055 * 0.4)))}; invoke(t91885, NM(48), SITE(59563), t91886, uint32_t(6)); }); });
(void)({ const Value t91887 = p_45049; ({ const Value t91888[] = {c2_45053, w_45054, Value(X_45056), Value((num(y_45051) - (q2_45055 * 0.8))), Value((X_45056 + (q2_45055 * 0.45))), Value((num(y_45051) - (q2_45055 * 0.8)))}; invoke(t91887, NM(48), SITE(59564), t91888, uint32_t(6)); }); });
(void)({ const Value t91889 = p_45049; ({ const Value t91890[] = {c2_45053, w_45054, Value(X_45056), Value((num(y_45051) - (q2_45055 * 0.3))), Value((X_45056 + (q2_45055 * 0.45))), Value((num(y_45051) - (q2_45055 * 0.3)))}; invoke(t91889, NM(48), SITE(59565), t91890, uint32_t(6)); }); });
(void)({ const Value t91891 = p_45049; ({ const Value t91892[] = {Value(X_45056), add(y_45051, Value((q2_45055 * 0.62))), Value((q2_45055 * 0.34)), c2_45053}; invoke(t91891, NM(231), SITE(59566), t91892, uint32_t(4)); }); });
(void)({ const Value t91893 = p_45049; ({ const Value t91894[] = {c2_45053, w_45054, add(x_45050, Value((q2_45055 * 0.62))), Value((num(y_45051) - (q2_45055 * 0.15))), add(x_45050, Value((q2_45055 * 0.24))), add(y_45051, Value((q2_45055 * 0.5))), add(x_45050, Value((q2_45055 * 0.4))), add(y_45051, Value((q2_45055 * 0.9))), add(x_45050, Value((q2_45055 * 0.84))), add(y_45051, Value((q2_45055 * 0.9))), add(x_45050, Value(q2_45055)), add(y_45051, Value((q2_45055 * 0.5))), add(x_45050, Value((q2_45055 * 0.62))), Value((num(y_45051) - (q2_45055 * 0.15)))}; invoke(t91893, NM(48), SITE(59567), t91894, uint32_t(14)); }); });
return undefined;
}
// cap 3933
Value w6461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45093 = c[0]; Value px3_45094 = c[1]; Value py2_45095 = c[2]; Value size2_45096 = c[3]; Value color_45097 = c[4]; Value t91952 = c[5]; if (t91952.undef()) t91952 = Value(object()); Value o_45098 = t91952; 
if (({ double t91954 = (num(size2_45096) * num(get(self, NM(135), SITE(59617)))); less(Value(t91954), ({ const Value t91953 = get(o_45098, NM(100), SITE(59618)); truthy(t91953) ? t91953 : Value(7.4); }), 1); })) {
(void)({ const Value t91955 = self; ({ const Value t91956[] = {s2_45093, px3_45094, py2_45095, size2_45096, color_45097, ({ Obj* t91957 = object(2); t91957->put(NM(4), Value(500.0)); copyInto(t91957, o_45098); Value{t91957}; })}; invoke(t91955, NM(37), SITE(59619), t91956, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t91958 = element(G.SIGN_108, s2_45093); !truthy(t91958) ? t91958 : Value(!equal(get(o_45098, NM(379), SITE(59620)), Value(0.0))); }))) {
{
double h4_45099 = ({ double t91959 = (num(size2_45096) * 1.35); Jmax(t91959, (8.6 / num(get(self, NM(135), SITE(59621))))); });
(void)({ const Value t91960 = self; ({ const Value t91961[] = {element(G.SIGN_108, s2_45093), add(px3_45094, Value((equal(get(o_45098, NM(272), SITE(59622)), TX(12)) ? (h4_45099 / 2.0) : 0.0))), py2_45095, Value(h4_45099), color_45097}; invoke(t91960, NM(379), SITE(59623), t91961, uint32_t(5)); }); });
}
}
}
return undefined;
}
// back 4661
Value w6552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45604 = c[0]; Value S37_45605 = c[1]; 
Value H6_45606 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t92958 = p_45604; ({ const Value t92959[] = {H6_45606, Value(5.0), TX(5568), TX(5835), Value(1.6)}; invoke(t92958, NM(278), SITE(60281), t92959, uint32_t(5)); }); });
(void)({ const Value t92960 = p_45604; ({ const Value t92961[] = {({ const Value t92962 = H6_45606; ({ const Value t92963[] = {Value(function(w6553, "", 2, {}, 2))}; invoke(t92962, NM(16), SITE(60282), t92963, uint32_t(1)); }); }), Value(4.0), ({ const Value t92964 = p_45604; ({ const Value t92965[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5836), TX(3779)}; invoke(t92964, NM(1062), SITE(60283), t92965, uint32_t(6)); }); })}; invoke(t92960, NM(278), SITE(60284), t92961, uint32_t(3)); }); });
(void)({ const Value t92966 = self; ({ const Value t92967[] = {p_45604, S37_45605, Value(function(w6554, "", 2, {S37_45605}, 2))}; invoke(t92966, NM(941), SITE(60285), t92967, uint32_t(3)); }); });
(void)({ const Value t92968 = p_45604; ({ const Value t92969[] = {S37_45605, Value(91.0), Value(12.5), TX(5837), made(SHAPE(1112), {({ Obj* t92970 = object(2); copyInto(t92970, G.SQUARE_131); t92970->put(NM(2485), Value(0.16)); Value{t92970}; }), TX(5838)})}; invoke(t92968, NM(2510), SITE(60286), t92969, uint32_t(5)); }); });
(void)({ const Value t92971 = p_45604; ({ const Value t92972[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5839)}; invoke(t92971, NM(278), SITE(60287), t92972, uint32_t(3)); }); });
(void)({ const Value t92973 = p_45604; ({ const Value t92974[] = {add(TX(5840), get(S37_45605, NM(2511), SITE(60288))), Value(0.0), Value(45.5), Value(7.5), TX(4163), made(SHAPE(1062), {Value(1.0)})}; invoke(t92973, NM(596), SITE(60289), t92974, uint32_t(6)); }); });
(void)({ const Value t92975 = p_45604; ({ const Value t92976[] = {TX(5249), Value((-100.0)), Value(71.0), Value(7.0), TX(5841), made(SHAPE(1157), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t92975, NM(596), SITE(60290), t92976, uint32_t(6)); }); });
return undefined;
}
// live 6029
Value w6673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46217 = c[0]; Value S37_46218 = c[1]; Value D9_46219 = c[2]; Value v_46220 = c[3]; 
(void)({ const Value t95009[] = {Value(40.0), Value(function(w6674, "", 2, {v_46220, S37_46218, p_46217, self}, 2))}; call(G.rowOf_137, undefined, t95009, uint32_t(2)); });
if (truthy(get(v_46220, NM(101), SITE(61575)))) {
{
(void)({ const double t95010 = 0.12; set(get(p_46217, NM(7), SITE(61576)), NM(45), Value(t95010), SITE(61577)); t95010; });
(void)({ const Value t95011 = p_46217; ({ const Value t95012[] = {get(v_46220, NM(899), SITE(61578)), Value(1.5), Value(47.5), Value(44.0), TX(6223), Value(0.0), made(SHAPE(1182), {Value(3.0), Value(0.19), Value(96.0), Value(1.0)})}; invoke(t95011, NM(2516), SITE(61579), t95012, uint32_t(7)); }); });
(void)({ const double t95013 = 1.0; set(get(p_46217, NM(7), SITE(61580)), NM(45), Value(t95013), SITE(61581)); t95013; });
}
}
(void)({ const Value t95014 = p_46217; ({ const Value t95015[] = {get(v_46220, NM(899), SITE(61582)), Value(0.0), Value(46.0), Value(42.0), TX(6227), TX(6228), made(SHAPE(1116), {Value(3.0), Value(94.0)})}; invoke(t95014, NM(2516), SITE(61583), t95015, uint32_t(7)); }); });
(void)({ const Value t95016 = p_46217; ({ const Value t95017[] = {get(v_46220, NM(2517), SITE(61584)), Value(72.0), Value(60.0), Value(9.6), TX(6224), made(SHAPE(1115), {Value(34.0)})}; invoke(t95016, NM(37), SITE(61585), t95017, uint32_t(6)); }); });
(void)({ const Value t95018 = p_46217; ({ const Value t95019[] = {get(v_46220, NM(35), SITE(61586)), Value((-80.0)), Value(50.0), Value(29.0), ({ const Value t95020 = v_46220; ({ const Value t95021[] = {TX(6227), TX(6229)}; invoke(t95020, NM(239), SITE(61587), t95021, uint32_t(2)); }); }), TX(6228), made(SHAPE(1115), {Value(28.0)})}; invoke(t95018, NM(2516), SITE(61588), t95019, uint32_t(7)); }); });
return undefined;
}
// setCar 6441
Value w6715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46385 = c[0]; Value t95555 = c[1]; if (t95555.undef()) t95555 = Value(1.0); Value limiter_46386 = t95555; 
(void)({ const Value t95556 = car3_46385; set(self, NM(930), t95556, SITE(61954)); t95556; });
(void)({ const Value t95557 = limiter_46386; set(self, NM(2543), t95557, SITE(61955)); t95557; });
Value D9_46387 = ({ const Value t95564 = (truthy(get(self, NM(107), SITE(61958))) ? G.PLAIN_134 : ({ const Value t95563 = ({ const Value t95562 = ({ const Value t95558 = G.EXTRA_138; ({ const Value t95559[] = {Value(function(w6716, "", 1, {self}, 2))}; invoke(t95558, NM(355), SITE(61956), t95559, uint32_t(1)); }); }); truthy(t95562) ? t95562 : ({ Value t95561 = G.DIALS_136; element(t95561, ({ const Value t95560[] = {get(car3_46385, NM(110), SITE(61957))}; call(G.bodyOf_89, undefined, t95560, uint32_t(1)); })); }); }); truthy(t95563) ? t95563 : G.PLAIN_134; })); set(self, NM(217), t95564, SITE(61959)); t95564; }); Value red_46388 = get(car3_46385, NM(1845), SITE(61960));
Value major_46389 = ({ const Value t95570 = ({ Value t95566; t95566 = ({ const Value t95567 = D9_46387; const Value t95568 = get(t95567, NM(2534), SITE(61961)); if (t95568.none()) goto L95565; ({ const Value t95569[] = {red_46388}; call(t95568, t95567, t95569, uint32_t(1)); }); }); L95565: t95566; }); truthy(t95570) ? t95570 : Value((less(red_46388, Value(12500.0), 1) ? 2000.0 : (less(red_46388, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_46390 = ({ const Value t95571 = get(D9_46387, NM(1506), SITE(61962)); truthy(t95571) ? t95571 : Value((less(red_46388, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_46391 = (truthy(({ const bool t95574 = ({ Value t95573 = ({ const Value t95572[] = {get(car3_46385, NM(110), SITE(61963))}; call(G.bodyOf_89, undefined, t95572, uint32_t(1)); }); !equal(t95573, get(car3_46385, NM(110), SITE(61964))); }); !t95574 ? Value(t95574) : Value(Jmod(num(major_46389), num(by3_46390))); })) ? Value(100.0) : by3_46390); Value max12_46392 = ({ const Value t95580 = ({ Value t95576; t95576 = ({ const Value t95577 = D9_46387; const Value t95578 = get(t95577, NM(288), SITE(61965)); if (t95578.none()) goto L95575; ({ const Value t95579[] = {red_46388, limiter_46386}; call(t95578, t95577, t95579, uint32_t(2)); }); }); L95575: t95576; }); truthy(t95580) ? t95580 : Value((std::ceil(((num(red_46388) * Jmax(1.1, (num(limiter_46386) * 1.05))) / num(major_46389))) * num(major_46389))); }); Value sc_46393 = ({ const Value t95581 = get(D9_46387, NM(1146), SITE(61966)); truthy(t95581) ? t95581 : Value(object()); });
(void)({ const Value t95591 = ({ Obj* t95582 = object(11); t95582->put(NM(7), Value(0.0)); t95582->put(NM(8), Value(0.0)); t95582->put(NM(126), Value(80.0)); t95582->put(NM(2505), Value((-130.0))); t95582->put(NM(2506), Value(130.0)); copyInto(t95582, sc_46393); t95582->put(NM(438), ({ const Value t95588 = ({ Value t95584; t95584 = ({ const Value t95585 = sc_46393; const Value t95586 = get(t95585, NM(438), SITE(61967)); if (t95586.none()) goto L95583; ({ const Value t95587[] = {red_46388}; call(t95586, t95585, t95587, uint32_t(1)); }); }); L95583: t95584; }); truthy(t95588) ? t95588 : null; })); t95582->put(NM(2534), major_46389); t95582->put(NM(2511), mult_46391); t95582->put(NM(288), max12_46392); t95582->put(NM(1097), ({ const Value t95590 = ({ Value t95589 = G.RED_147; element(t95589, get(car3_46385, NM(110), SITE(61968))); }); truthy(t95590) ? t95590 : red_46388; })); Value{t95582}; }); set(self, NM(601), t95591, SITE(61969)); t95591; });
(void)({ const Value t95592 = max12_46392; set(self, NM(288), t95592, SITE(61970)); t95592; });
(void)({ const bool t95593 = true; set(get(self, NM(77), SITE(61971)), NM(2361), Value(t95593), SITE(61972)); t95593; });
(void)({ const double t95594 = 0.0; set(self, NM(420), Value(t95594), SITE(61973)); t95594; });
(void)({ const Value t95595 = get(self, NM(760), SITE(61974)); invoke(t95595, NM(178), SITE(61975), nullptr, uint32_t(0)); });
(void)({ const Value t95596 = get(self, NM(565), SITE(61976)); set(self, NM(329), t95596, SITE(61977)); t95596; });
(void)({ const Value t95597 = get(self, NM(107), SITE(61978)); set(self, NM(2544), t95597, SITE(61979)); t95597; });
return undefined;
}
// function 6901
Value w6757(const Call& c) { (void)c;   const Value c2_46651 = c.fn->held_()[0];  Value i_46653 = c[0]; 
return ({ const Value t96193[] = {({ const Value t96194 = c2_46651; ({ const Value t96195[] = {i_46653, add(i_46653, Value(2.0))}; invoke(t96194, NM(211), SITE(62660), t96195, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(62659)), undefined, t96193, uint32_t(2)); });
}
// fault 8093
Value w6910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47295 = c[0]; Value t_47296 = c[1]; 
(void)(t_47296 = ({ const Value t97650 = Value(toStr(t_47296)); ({ const Value t97651[] = {Value(0.0), Value(900.0)}; invoke(t97650, NM(211), SITE(64030), t97651, uint32_t(2)); }); }));
Value id_47297 = ({ const Value t97652 = t_47296; ({ const Value t97653[] = {Value(0.0), Value(120.0)}; invoke(t97652, NM(211), SITE(64031), t97653, uint32_t(2)); }); }); Value n3_47298 = add(({ const Value t97656 = ({ const Value t97654 = get(self, NM(2340), SITE(64032)); ({ const Value t97655[] = {id_47297}; invoke(t97654, NM(176), SITE(64033), t97655, uint32_t(1)); }); }); truthy(t97656) ? t97656 : Value(0.0); }), Value(1.0));
(void)({ const Value t97657 = get(self, NM(2340), SITE(64034)); ({ const Value t97658[] = {id_47297, n3_47298}; invoke(t97657, NM(179), SITE(64035), t97658, uint32_t(2)); }); });
if ((((equal(n3_47298, Value(1.0)) || equal(n3_47298, Value(10.0))) || equal(n3_47298, Value(100.0))) || equal(n3_47298, Value(1000.0)))) {
(void)({ const Value t97659 = self; ({ const Value t97660[] = {k_47295, made(SHAPE(1205), {n3_47298, t_47296})}; invoke(t97659, NM(2035), SITE(64036), t97660, uint32_t(2)); }); });
}
return undefined;
}
// soilOf 8625
Value w6977(const Call& c) { Globals& G = *now_; (void)c;     Value land_47515 = c[0]; Value R3_47516 = c[1]; 
return ({ const Value t98237 = ({ const Value t98236 = get(R3_47516, NM(1288), SITE(64516)); truthy(t98236) ? t98236 : ({ Value t98233; t98233 = ({ const Value t98235 = ({ Value t98234 = G.DIRT_255; element(t98234, get(land_47515, NM(49), SITE(64517))); }); if (t98235.none()) goto L98232; get(t98235, NM(173), SITE(64518)); }); L98232: t98233; }); }); truthy(t98237) ? t98237 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// smear 8844
Value w6997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47612 = c[0]; 
return Value((truthy(({ const Value t98520 = get(self, NM(101), SITE(64747)); !truthy(t98520) ? t98520 : ({ const Value t98519[] = {TX(6457)}; call(G.lively_271, undefined, t98519, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(167), SITE(64746)))) * 0.02) * num(k_47612)) : 0.0));
}
// each 9822
Value w7063(const Call& c) { (void)c;     Value a2_48067 = c[0]; Value n3_48068 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_48067))), (1.0 / num(n3_48068)))));
}
// pen 11633
Value w7148(const Call& c) { (void)c;     Value K_48394 = c[0]; Value x_48395 = c[1]; Value y_48396 = c[2]; Value m3_48397 = c[3]; Value ink_48398 = c[4]; Value t99739 = c[5]; if (t99739.undef()) t99739 = Value(1.0); Value dir_48399 = t99739; 
const Value t99740 = K_48394; needObject(t99740); Value c2_48400 = get(t99740, NM(128), SITE(65747)); Value X_48401 = Value(function(w7149, "X", 1, {x_48395, m3_48397, dir_48399}, 2)); Value Y_48402 = Value(function(w7150, "Y", 1, {y_48396, m3_48397}, 2));
return made(SHAPE(1230), {X_48401, Y_48402, Value(function(w7151, "area", 2, {c2_48400, X_48401, Y_48402, ink_48398, x_48395, m3_48397, dir_48399, y_48396}, 0)), Value(function(w7153, "lines", 3, {c2_48400, X_48401, Y_48402, x_48395, m3_48397, dir_48399, y_48396}, 0)), Value(function(w7155, "box", 6, {}, 0))});
}
// at14 12001
Value f7191(Value u_48724, Value v_48725, Value L1_48709, Value R1_48710, Value l2_48711, Value r22_48712, Value ya_48713, Value yb_48714, Value yc_48715, Value yd_48716) { Globals& G = *now_; 
return listed({({ const Value t100615[] = {({ const Value t100616[] = {L1_48709, R1_48710, u_48724}; call(G.mix3_223, undefined, t100616, uint32_t(3)); }), ({ const Value t100617[] = {l2_48711, r22_48712, u_48724}; call(G.mix3_223, undefined, t100617, uint32_t(3)); }), v_48725}; call(G.mix3_223, undefined, t100615, uint32_t(3)); }), ({ const Value t100618[] = {({ const Value t100619[] = {ya_48713, yb_48714, u_48724}; call(G.mix3_223, undefined, t100619, uint32_t(3)); }), ({ const Value t100620[] = {yc_48715, yd_48716, u_48724}; call(G.mix3_223, undefined, t100620, uint32_t(3)); }), v_48725}; call(G.mix3_223, undefined, t100618, uint32_t(3)); })});
}
// function 12513
Value w7225(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_48900 = c.fn->held_()[0]; const Value P14_48899 = c.fn->held_()[1]; const Value r_48902 = c.fn->held_()[2]; const Value seed2_48903 = c.fn->held_()[3];   
return ({ const Value t101081 = element(G.CHURCH_498, kind3_48900); ({ const Value t101082[] = {P14_48899, r_48902, seed2_48903}; invoke(t101081, NM(307), SITE(66562), t101082, uint32_t(3)); }); });
}
// on13 12655
Value f7241(double y_48987, double u_48988, Value hue3_48989, Box* g_48983, Value css12_48974, Value mixc16_48975, Value b_48985, double k_48984, Value v_48976) { 
return ({ const Value t101273 = g_48983->v; ({ const Value t101274[] = {Value(y_48987), ({ const Value t101275[] = {({ const Value t101276[] = {b_48985, ({ const Value t101277 = hue3_48989; ({ const Value t101278[] = {Value(function(w7242, "", 1, {Value(k_48984)}, 2))}; invoke(t101277, NM(16), SITE(66687), t101278, uint32_t(1)); }); }), Value((u_48988 * num(v_48976)))}; call(mixc16_48975, undefined, t101276, uint32_t(3)); })}; call(css12_48974, undefined, t101275, uint32_t(1)); })}; invoke(t101273, NM(43), SITE(66688), t101274, uint32_t(2)); }); });
}
// sure 12815
Value w7255(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49030 = c.fn->held_()[0]; const Value z_49032 = c.fn->held_()[1];  Value g_49043 = c[0]; 
return ({ const Value t101370[] = {K_49030, Value((equal(z_49032, Value(480.0)) ? 330.0 : 176.0)), g_49043, Value(104.0)}; call(G.kindAt_505, undefined, t101370, uint32_t(4)); });
}
// has 12815
Value w7256(const Call& c) { (void)c;     Value R3_49044 = c[0]; 
return get(R3_49044, NM(2663), SITE(66771));
}
// chimney 15210
Value w7405(const Call& c) { (void)c;     Value P14_50089 = c[0]; Value a2_50090 = c[1]; Value h4_50091 = c[2]; Value w_50092 = c[3]; Value t104499 = c[4]; if (t104499.undef()) t104499 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_50093 = t104499; 
(void)({ const Value t104500 = P14_50089; ({ const Value t104501[] = {Value((num(a2_50090) - (num(w_50092) / 2.0))), Value(0.0), w_50092, h4_50091, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_50092) * 0.62))}; invoke(t104500, NM(255), SITE(69039), t104501, uint32_t(6)); }); });
{ double e_50094 = 0.0;
for (; (e_50094 < 3.0); (e_50094 = (e_50094 + 1.0))) {
{
double u_50095 = (0.8 + (e_50094 * 0.072)); double q2_50096 = ((num(w_50092) * (1.0 - (0.38 * u_50095))) / 2.0);
(void)({ const Value t104503 = P14_50089; ({ const Value t104504[] = {Value((num(a2_50090) - q2_50096)), Value((num(h4_50091) * u_50095)), Value((q2_50096 * 2.0)), Value((num(h4_50091) * 0.036)), bands_50093, Value(false)}; invoke(t104503, NM(82), SITE(69040), t104504, uint32_t(6)); }); });
}
} }
(void)({ const Value t104505 = P14_50089; ({ const Value t104506[] = {a2_50090, add(h4_50091, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t104505, NM(257), SITE(69041), t104506, uint32_t(6)); }); });
return undefined;
}
// function 16415
Value w7482(const Call& c) { (void)c;     Value a2_50793 = c[0]; 
return listed({listed({a2_50793, Value(0.0)}), listed({a2_50793, Value(7.0)})});
}
// hops 16591
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value K_50958 = c[0]; Value l_50959 = c[1]; Value T4_50960 = c[2]; 
const Value t107031 = K_50958; needObject(t107031); Value c2_50961 = get(t107031, NM(128), SITE(70503)); Value css12_50962 = get(t107031, NM(233), SITE(70504)); Value mixc16_50963 = get(t107031, NM(234), SITE(70505)); Value L3_50964 = get(t107031, NM(171), SITE(70506)); const Value t107032 = T4_50960; needObject(t107032); Value m3_50965 = get(t107032, NM(235), SITE(70507)); Value doy_50966 = ({ const Value t107033[] = {K_50958}; call(G.doyOf_402, undefined, t107033, uint32_t(1)); }); Value up6_50967 = ({ const Value t107034[] = {doy_50966, Value(118.0), Value(190.0)}; call(G.ease_225, undefined, t107034, uint32_t(3)); }); double on13_50968 = (num(up6_50967) * (1.0 - num(({ const Value t107035[] = {doy_50966, Value((236.0 + (20.0 * num(({ const Value t107036 = T4_50960; ({ const Value t107037[] = {Value(1.0)}; invoke(t107036, NM(126), SITE(70508), t107037, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t107038 = T4_50960; ({ const Value t107039[] = {Value(1.0)}; invoke(t107038, NM(126), SITE(70509), t107039, uint32_t(1)); }); })))))}; call(G.ease_225, undefined, t107035, uint32_t(3)); })))); double H6_50969 = 7.0;
(void)({ const Value t107040 = c2_50961; invoke(t107040, NM(159), SITE(70510), nullptr, uint32_t(0)); });
for (Walk t107041(l_50959); t107041.next();) { Value p_50971 = t107041.now();
if ((Jmod(num(get(p_50971, NM(110), SITE(70511))), 4.0) == 0.0)) {
{
(void)({ const Value t107042 = c2_50961; ({ const Value t107043[] = {get(p_50971, NM(7), SITE(70512)), get(p_50971, NM(8), SITE(70513))}; invoke(t107042, NM(166), SITE(70514), t107043, uint32_t(2)); }); });
(void)({ const Value t107044 = c2_50961; ({ const Value t107045[] = {get(p_50971, NM(7), SITE(70515)), Value(({ Value t107046 = get(p_50971, NM(8), SITE(70516)); (num(t107046) - (H6_50969 * num(m3_50965))); }))}; invoke(t107044, NM(165), SITE(70517), t107045, uint32_t(2)); }); });
}
}
}
(void)({ const Value t107049 = ({ const Value t107047 = T4_50960; ({ const Value t107048[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t107047, NM(161), SITE(70518), t107048, uint32_t(1)); }); }); set(c2_50961, NM(158), t107049, SITE(70519)); t107049; });
(void)({ const double t107050 = Jmax(0.9, (0.16 * num(m3_50965))); set(c2_50961, NM(162), Value(t107050), SITE(70520)); t107050; });
(void)({ const Value t107051 = c2_50961; invoke(t107051, NM(163), SITE(70521), nullptr, uint32_t(0)); });
(void)({ const Value t107052 = c2_50961; invoke(t107052, NM(159), SITE(70522), nullptr, uint32_t(0)); });
(void)({ const Value t107053 = c2_50961; ({ const Value t107054[] = {get(element(l_50959, 0.0), NM(7), SITE(70523)), Value(({ Value t107055 = get(element(l_50959, 0.0), NM(8), SITE(70524)); (num(t107055) - (H6_50969 * num(m3_50965))); }))}; invoke(t107053, NM(166), SITE(70525), t107054, uint32_t(2)); }); });
for (Walk t107056(l_50959); t107056.next();) { Value p_50972 = t107056.now();
(void)({ const Value t107057 = c2_50961; ({ const Value t107058[] = {get(p_50972, NM(7), SITE(70526)), Value(({ Value t107059 = get(p_50972, NM(8), SITE(70527)); (num(t107059) - (H6_50969 * num(m3_50965))); }))}; invoke(t107057, NM(165), SITE(70528), t107058, uint32_t(2)); }); });
}
if (equal(get(element(l_50959, 0.0), NM(110), SITE(70529)), Value(0.0))) {
{
(void)({ const Value t107060 = c2_50961; ({ const Value t107061[] = {get(element(l_50959, 0.0), NM(7), SITE(70530)), Value(({ Value t107062 = get(element(l_50959, 0.0), NM(8), SITE(70531)); (num(t107062) - (H6_50969 * num(m3_50965))); }))}; invoke(t107060, NM(166), SITE(70532), t107061, uint32_t(2)); }); });
(void)({ const Value t107063 = c2_50961; ({ const Value t107064[] = {Value(({ Value t107065 = get(element(l_50959, 0.0), NM(7), SITE(70533)); (num(t107065) - (3.0 * num(m3_50965))); })), get(element(l_50959, 0.0), NM(8), SITE(70534))}; invoke(t107063, NM(165), SITE(70535), t107064, uint32_t(2)); }); });
}
}
(void)({ const Value t107066 = get(T4_50960, NM(239), SITE(70536)); set(c2_50961, NM(158), t107066, SITE(70537)); t107066; });
(void)({ const double t107067 = 0.7; set(c2_50961, NM(162), Value(t107067), SITE(70538)); t107067; });
(void)({ const Value t107068 = c2_50961; invoke(t107068, NM(163), SITE(70539), nullptr, uint32_t(0)); });
if ((on13_50968 < 0.04)) {
return undefined;
}
double h4_50970 = (H6_50969 * Jmin(1.0, (on13_50968 * 1.05)));
(void)({ const Value t107069 = c2_50961; invoke(t107069, NM(159), SITE(70540), nullptr, uint32_t(0)); });
for (Walk t107070(l_50959); t107070.next();) { Value p_50973 = t107070.now();
{
double w_50974 = ((0.16 + (0.3 * on13_50968)) * num(m3_50965)); double lean5_50975 = (((truthy(double(i32(num(get(p_50973, NM(110), SITE(70541)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_50965)); double n3_50976 = 7.0;
{ double e_50977 = 0.0;
for (; (e_50977 <= n3_50976); (e_50977 = (e_50977 + 1.0))) {
{
double u_50978 = (e_50977 / n3_50976);
(void)({ const Value t107072 = c2_50961; const Value t107073 = element(t107072, (truthy(e_50977) ? TX(102) : TX(103))); ({ const Value t107074[] = {Value(({ Value t107076 = add(get(p_50973, NM(7), SITE(70542)), Value((lean5_50975 * u_50978))); (num(t107076) - ((w_50974 * (0.55 + (0.5 * num(({ const Value t107075[] = {get(p_50973, NM(110), SITE(70543)), Value(e_50977), get(T4_50960, NM(236), SITE(70544))}; call(G.hash_226, undefined, t107075, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50978)))); })), Value(({ Value t107077 = get(p_50973, NM(8), SITE(70545)); (num(t107077) - ((u_50978 * h4_50970) * num(m3_50965))); }))}; call(t107073, t107072, t107074, uint32_t(2)); }); });
}
} }
{ double e_50979 = n3_50976;
for (; (e_50979 >= 0.0); (e_50979 = (e_50979 - 1.0))) {
{
double u_50980 = (e_50979 / n3_50976);
(void)({ const Value t107079 = c2_50961; ({ const Value t107080[] = {({ Value t107082 = add(get(p_50973, NM(7), SITE(70546)), Value((lean5_50975 * u_50980))); add(t107082, Value(((w_50974 * (0.55 + (0.5 * num(({ const Value t107081[] = {get(p_50973, NM(110), SITE(70547)), Value(e_50979), add(get(T4_50960, NM(236), SITE(70548)), Value(1.0))}; call(G.hash_226, undefined, t107081, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50980))))); }), Value(({ Value t107083 = get(p_50973, NM(8), SITE(70549)); (num(t107083) - ((u_50980 * h4_50970) * num(m3_50965))); }))}; invoke(t107079, NM(165), SITE(70550), t107080, uint32_t(2)); }); });
}
} }
(void)({ const Value t107084 = c2_50961; invoke(t107084, NM(164), SITE(70551), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107093 = ({ const Value t107085[] = {({ const Value t107086[] = {({ const Value t107087 = K_50958; ({ const Value t107088[] = {get(T4_50960, NM(108), SITE(70552)), ({ const Value t107089 = L3_50964; ({ const Value t107090[] = {({ const Value t107091[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t107092[] = {doy_50966, Value(215.0), Value(245.0)}; call(G.ease_225, undefined, t107092, uint32_t(3)); })}; call(mixc16_50963, undefined, t107091, uint32_t(3)); })}; invoke(t107089, NM(267), SITE(70553), t107090, uint32_t(1)); }); })}; invoke(t107087, NM(284), SITE(70554), t107088, uint32_t(2)); }); }), get(L3_50964, NM(78), SITE(70555)), Value((0.35 * num(get(L3_50964, NM(203), SITE(70556)))))}; call(mixc16_50963, undefined, t107086, uint32_t(3)); })}; call(css12_50962, undefined, t107085, uint32_t(1)); }); set(c2_50961, NM(25), t107093, SITE(70557)); t107093; });
(void)({ const Value t107094 = c2_50961; invoke(t107094, NM(161), SITE(70558), nullptr, uint32_t(0)); });
if (less(m3_50965, Value(3.0), 1)) {
{
(void)({ const Value t107095 = get(T4_50960, NM(239), SITE(70559)); set(c2_50961, NM(158), t107095, SITE(70560)); t107095; });
(void)({ const double t107096 = 0.6; set(c2_50961, NM(162), Value(t107096), SITE(70561)); t107096; });
(void)({ const Value t107097 = c2_50961; invoke(t107097, NM(31), SITE(70562), nullptr, uint32_t(0)); });
(void)({ const Value t107098 = c2_50961; const Value t107100 = get(t107098, NM(45), SITE(70563)); const double t107101 = (num(t107100) * 0.35); set(t107098, NM(45), Value(t107101), SITE(70564)); t107101; });
(void)({ const Value t107102 = c2_50961; invoke(t107102, NM(163), SITE(70565), nullptr, uint32_t(0)); });
(void)({ const Value t107103 = c2_50961; invoke(t107103, NM(38), SITE(70566), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lookOf2 16971
Value w7546(const Call& c) { Globals& G = *now_; (void)c;     Value w_51192 = c[0]; Value X_51193 = c[1]; Value i_51194 = c[2]; 
Value c2_51195 = ({ const Value t107519 = w_51192; ({ const Value t107520[] = {X_51193}; invoke(t107519, NM(87), SITE(70829), t107520, uint32_t(1)); }); }); Value own8_51196 = ({ Value t107521 = G.LOOK_608; element(t107521, get(c2_51195, NM(89), SITE(70830))); });
if (truthy(own8_51196)) {
return own8_51196;
}
Value q2_51197 = get(({ const Value t107525 = ({ const Value t107522 = w_51192; ({ const Value t107523[] = {(less(X_51193, Value((num(({ Value t107524 = get(c2_51195, NM(98), SITE(70833)); add(t107524, get(c2_51195, NM(75), SITE(70834))); })) / 2.0)), 0) ? Value((num(get(c2_51195, NM(98), SITE(70831))) - 1.0)) : add(get(c2_51195, NM(75), SITE(70832)), Value(1.0)))}; invoke(t107522, NM(87), SITE(70835), t107523, uint32_t(1)); }); }); truthy(t107525) ? t107525 : Value(object()); }), NM(89), SITE(70836));
return (less(({ const Value t107527[] = {get(w_51192, NM(106), SITE(70837)), Value(1730.0), i_51194}; call(G.hash_226, undefined, t107527, uint32_t(3)); }), Value(0.3), 0) ? TX(170) : ({ const Value t107526 = element(G.LOOK_608, q2_51197); truthy(t107526) ? t107526 : TX(170); }));
}
// species 18930
Value w7683(const Call& c) { (void)c;     Value r_51848 = c[0]; 
return (less(r_51848, Value(0.85), 0) ? listed({TX(105), Value(9.0), Value(22.0)}) : listed({TX(88), Value(1.0), Value(2.5)}));
}
// hexOf 20587
Value w7734(const Call& c) { (void)c;     Value h4_51983 = c[0]; 
return ({ const Value t109382 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t109383[] = {Value(function(w7735, "", 1, {h4_51983}, 2))}; invoke(t109382, NM(16), SITE(71978), t109383, uint32_t(1)); }); });
}
// ours 22207
Value w7872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52573 = c[0]; 
Value T4_52574 = get(self, NM(830), SITE(73753)); Value H6_52575 = get(T4_52574, NM(552), SITE(73754));
if (truthy(get(H6_52575, NM(101), SITE(73755)))) {
{
Value a2_52576 = get(H6_52575, NM(1433), SITE(73756));
return Value(({ double t111035 = (-G.LANE2_792); (t111035 * num(element(a2_52576, ({ double t111034 = (num(lengthOf(a2_52576, SITE(73757))) - 1.0); Jmin(t111034, Jmax(0.0, Jround((num(t_52573) * 10.0)))); })))); }));
}
}
return Value((-num(({ const Value t111036[] = {get(T4_52574, NM(467), SITE(73758)), ({ Value t111038 = get(T4_52574, NM(924), SITE(73759)); add(t111038, ({ const Value t111037[] = {Value((num(get(T4_52574, NM(1462), SITE(73760))) * num(t_52573))), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t111037, uint32_t(3)); })); })}; call(G.oursAt_238, undefined, t111036, uint32_t(2)); }))));
}
// function 22478
Value w7900(const Call& c) { (void)c;   const Value o_52757 = c.fn->held_()[0]; const Value back5_52761 = c.fn->held_()[1];  Value e_52762 = c[0]; 
double d_52763 = ({ double t111395 = ({ Value t111393 = get(e_52762, NM(77), SITE(74095)); (num(t111393) - num(get(o_52757, NM(77), SITE(74096)))); }); (t111395 - (num(({ Value t111394 = get(e_52762, NM(58), SITE(74097)); add(t111394, get(o_52757, NM(58), SITE(74098))); })) / 2.0)); });
return Value((((less(get(e_52762, NM(114), SITE(74099)), Value(0.0), 0) && !truthy(get(e_52762, NM(523), SITE(74100)))) && (d_52763 > ({ double t111396 = (-num(get(o_52757, NM(58), SITE(74101)))); (t111396 - num(get(e_52762, NM(58), SITE(74102)))); }))) && (d_52763 < (num(({ Value t111397 = get(o_52757, NM(167), SITE(74103)); add(t111397, Value(Jmax(num(get(e_52762, NM(167), SITE(74104))), 9.0))); })) * num(back5_52761)))));
}
// lane 22592
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(135), SITE(74253)), null) ? get(self, NM(183), SITE(74248)) : ({ Value t111579 = ({ const Value t111578 = ({ Value t111576; t111576 = ({ const Value t111577 = get(self, NM(554), SITE(74249)); if (t111577.none()) goto L111575; get(t111577, NM(115), SITE(74250)); }); L111575: t111576; }); !t111578.none() ? t111578 : get(self, NM(115), SITE(74251)); }); add(t111579, get(self, NM(135), SITE(74252))); }));
}
// function 22825
Value w7938(const Call& c) { (void)c;     Value __52955 = c[0]; Value i_52956 = c[1]; 
return Value((Jmod(num(i_52956), 3.0) < 2.0));
}
// function 23182
Value w7960(const Call& c) { (void)c;     Value a2_53132 = c[0]; Value b_53133 = c[1]; 
return Value(({ Value t112455 = get(a2_53132, NM(77), SITE(75206)); (num(t112455) - num(get(b_53133, NM(77), SITE(75207)))); }));
}
// function 23459
Value w7979(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t112827 = self; invoke(t112827, NM(1269), SITE(75585), nullptr, uint32_t(0)); });
}
// stretch 24889
Value w8062(const Call& c) { Globals& G = *now_; (void)c;     Value t_53764 = c[0]; 
double a2_53765 = ({ Value t114608 = ({ const Value t114606[] = {t_53764, Value(0.1), Value(0.9)}; call(G.ease2_856, undefined, t114606, uint32_t(3)); }); (num(t114608) * (1.0 - num(({ const Value t114607[] = {t_53764, Value(2.6), Value(3.4)}; call(G.ease2_856, undefined, t114607, uint32_t(3)); })))); });
return made(SHAPE(1369), {Value(((-0.12) * a2_53765)), ({ const Value t114609[] = {G.D2_859, listed({Value(0.1), Value(0.54)}), Value(a2_53765)}; call(G.mid2_858, undefined, t114609, uint32_t(3)); }), ({ const Value t114610[] = {G.E_860, listed({Value((-0.08)), Value(0.54)}), Value(a2_53765)}; call(G.mid2_858, undefined, t114610, uint32_t(3)); }), Value(((-0.25) * a2_53765)), Value((0.03 * a2_53765))});
}
// crouch 24903
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value t_53772 = c[0]; 
return made(SHAPE(1373), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t114619[] = {Value((num(t_53772) * 5.0))}; call(G.sin2_846, undefined, t114619, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// cry 24971
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value t_53817 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t114707[] = {Value((num(t_53817) * 8.0))}; call(G.sin2_846, undefined, t114707, uint32_t(1)); }))))), Value(0.35)});
}
// pray 25050
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value t_53873 = c[0]; 
return made(SHAPE(1404), {Value(0.3), Value((0.9 * num(({ const Value t114796[] = {t_53873, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_857, undefined, t114796, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// coat 29562
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value id_54464 = c[0]; 
return made(SHAPE(1416), {({ const Value t115865[] = {({ const Value t115866 = G.KIDS_1032; ({ const Value t115867[] = {G.TOPS_1030}; invoke(t115866, NM(386), SITE(78363), t115867, uint32_t(1)); }); }), id_54464, Value(8120.0)}; call(G.q_1035, undefined, t115865, uint32_t(3)); }), ({ const Value t115868[] = {G.BOOTS_1033, id_54464, Value(8121.0)}; call(G.q_1035, undefined, t115868, uint32_t(3)); }), ({ const Value t115869[] = {G.PACKS_1034, id_54464, Value(8122.0)}; call(G.q_1035, undefined, t115869, uint32_t(3)); }), (less(({ const Value t115870[] = {id_54464, Value(8123.0)}; call(G.hash_226, undefined, t115870, uint32_t(2)); }), Value(0.5), 0) ? TX(635) : Value(0.0))});
}
// function 31404
Value w8450(const Call& c) { (void)c;   const Value S37_54958 = c.fn->held_()[0]; const Value o_54957 = c.fn->held_()[1];  Value a2_54972 = c[0]; 
const Value t117921 = listOf(({ const Value t117918 = S37_54958; ({ const Value t117919[] = {({ const Value t117920 = get(o_54957, NM(963), SITE(80139)); truthy(t117920) ? t117920 : listed({listed({TX(1166), TX(676)}), listed({TX(1009), TX(623)}), listed({TX(1010), ({ 0.0; undefined; })}), listed({TX(866), ({ 0.0; undefined; })}), listed({TX(1166), TX(676)})}); })}; invoke(t117918, NM(919), SITE(80140), t117919, uint32_t(1)); }); })); Value p_54973 = element(t117921, 0.0); Value h4_54974 = element(t117921, 1.0);
return ({ const Value t117922 = a2_54972; ({ const Value t117923[] = {p_54973, ({ const Value t117924 = S37_54958; ({ const Value t117925[] = {Value(4.0), Value(9.0)}; invoke(t117924, NM(115), SITE(80141), t117925, uint32_t(2)); }); }), made(SHAPE(107), {h4_54974, (equal(h4_54974, TX(676)) ? TX(1167) : ({ 0.0; undefined; }))})}; invoke(t117922, NM(922), SITE(80142), t117923, uint32_t(3)); }); });
}
// function 35383
static Sleeper g8488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55063 = c[0]; 
Value a2_55064 = ({ const Value t118238 = S37_55063; ({ const Value t118239[] = {TX(907), TX(687)}; invoke(t118238, NM(920), SITE(80373), t118239, uint32_t(2)); }); });
(void)({ const Value t118240 = TX(626); set(a2_55064, NM(57), t118240, SITE(80374)); t118240; });
{ double i_55065 = 0.0;
for (; (i_55065 < 7.0); (i_55065 = (i_55065 + 1.0))) {
{
(void)(co_await Each{({ const Value t118242 = a2_55064; ({ const Value t118243[] = {({ Value t118246 = get(S37_55063, NM(7), SITE(80375)); add(t118246, ({ const Value t118244 = S37_55063; ({ const Value t118245[] = {Value((-3.0)), Value(3.0)}; invoke(t118244, NM(115), SITE(80376), t118245, uint32_t(2)); }); })); }), get(S37_55063, NM(108), SITE(80377)), made(SHAPE(181), {Value(0.7)})}; invoke(t118242, NM(918), SITE(80378), t118243, uint32_t(3)); }); })});
if (truthy(({ const Value t118247 = S37_55063; ({ const Value t118248[] = {Value(0.5)}; invoke(t118247, NM(221), SITE(80379), t118248, uint32_t(1)); }); }))) {
(void)({ const Value t118249 = S37_55063; ({ const Value t118250[] = {TX(627), Value((-26.0)), a2_55064}; invoke(t118249, NM(902), SITE(80380), t118250, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118251 = a2_55064; ({ const Value t118252[] = {TX(627), ({ const Value t118253 = S37_55063; ({ const Value t118254[] = {Value(3.0), Value(7.0)}; invoke(t118253, NM(115), SITE(80381), t118254, uint32_t(2)); }); })}; invoke(t118251, NM(922), SITE(80382), t118252, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t118255 = a2_55064; ({ const Value t118256[] = {TX(682), Value(3.0)}; invoke(t118255, NM(922), SITE(80383), t118256, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118257 = a2_55064; invoke(t118257, NM(447), SITE(80384), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35889
static Sleeper g8525(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55180 = c[0]; 
Value a2_55181 = ({ const Value t119216 = S37_55180; ({ const Value t119217[] = {TX(672), TX(12)}; invoke(t119216, NM(920), SITE(81073), t119217, uint32_t(2)); }); }); Value b_55182 = ({ const Value t119218 = S37_55180; ({ const Value t119219[] = {TX(886), TX(12)}; invoke(t119218, NM(920), SITE(81074), t119219, uint32_t(2)); }); });
(void)({ const Value t119220 = b_55182; const Value t119222 = get(t119220, NM(7), SITE(81075)); const double t119223 = (num(t119222) - 1.0); set(t119220, NM(7), Value(t119223), SITE(81076)); t119223; });
(void)(co_await Each{({ const Value t119224 = S37_55180; ({ const Value t119225[] = {({ const Value t119226 = a2_55181; ({ const Value t119227[] = {Value((num(get(S37_55180, NM(7), SITE(81077))) - 0.6)), get(S37_55180, NM(108), SITE(81078))}; invoke(t119226, NM(918), SITE(81079), t119227, uint32_t(2)); }); }), ({ const Value t119228 = b_55182; ({ const Value t119229[] = {add(get(S37_55180, NM(7), SITE(81080)), Value(0.6)), get(S37_55180, NM(108), SITE(81081))}; invoke(t119228, NM(918), SITE(81082), t119229, uint32_t(2)); }); })}; invoke(t119224, NM(270), SITE(81083), t119225, uint32_t(2)); }); })});
(void)({ const double t119230 = 1.0; set(a2_55181, NM(114), Value(t119230), SITE(81084)); t119230; });
(void)({ const double t119231 = (-1.0); set(b_55182, NM(114), Value(t119231), SITE(81085)); t119231; });
(void)({ const Value t119232 = S37_55180; ({ const Value t119233[] = {TX(923), Value((-20.0)), a2_55181}; invoke(t119232, NM(902), SITE(81086), t119233, uint32_t(3)); }); });
{ double i_55183 = 0.0;
for (; (i_55183 < 4.0); (i_55183 = (i_55183 + 1.0))) {
(void)(co_await Each{({ const Value t119235 = S37_55180; ({ const Value t119236[] = {({ const Value t119237 = a2_55181; ({ const Value t119238[] = {(truthy(double(i32(i_55183) & i32(1.0))) ? TX(923) : TX(941)), ({ const Value t119239 = S37_55180; ({ const Value t119240[] = {Value(2.0), Value(4.0)}; invoke(t119239, NM(115), SITE(81087), t119240, uint32_t(2)); }); })}; invoke(t119237, NM(922), SITE(81088), t119238, uint32_t(2)); }); }), ({ const Value t119241 = b_55182; ({ const Value t119242[] = {(truthy(double(i32(i_55183) & i32(1.0))) ? TX(762) : TX(923)), ({ const Value t119243 = S37_55180; ({ const Value t119244[] = {Value(2.0), Value(4.0)}; invoke(t119243, NM(115), SITE(81089), t119244, uint32_t(2)); }); })}; invoke(t119241, NM(922), SITE(81090), t119242, uint32_t(2)); }); })}; invoke(t119235, NM(270), SITE(81091), t119236, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t119245 = S37_55180; ({ const Value t119246[] = {Value(0.6)}; invoke(t119245, NM(221), SITE(81092), t119246, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119247 = S37_55180; ({ const Value t119248[] = {({ const Value t119249 = a2_55181; ({ const Value t119250[] = {TX(792), Value(2.4)}; invoke(t119249, NM(922), SITE(81093), t119250, uint32_t(2)); }); }), ({ const Value t119251 = b_55182; ({ const Value t119252[] = {TX(941), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t119251, NM(922), SITE(81094), t119252, uint32_t(3)); }); })}; invoke(t119247, NM(270), SITE(81095), t119248, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119253 = a2_55181; ({ const Value t119254[] = {Value((num(get(b_55182, NM(7), SITE(81096))) - 0.45)), get(S37_55180, NM(108), SITE(81097))}; invoke(t119253, NM(918), SITE(81098), t119254, uint32_t(2)); }); })});
(void)({ const double t119255 = (-1.0); set(b_55182, NM(114), Value(t119255), SITE(81099)); t119255; });
(void)(co_await Each{({ const Value t119256 = S37_55180; ({ const Value t119257[] = {({ const Value t119258 = a2_55181; ({ const Value t119259[] = {TX(1116), Value(3.5)}; invoke(t119258, NM(922), SITE(81100), t119259, uint32_t(2)); }); }), ({ const Value t119260 = b_55182; ({ const Value t119261[] = {TX(1116), Value(3.5)}; invoke(t119260, NM(922), SITE(81101), t119261, uint32_t(2)); }); })}; invoke(t119256, NM(270), SITE(81102), t119257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119262 = S37_55180; ({ const Value t119263[] = {({ const Value t119264 = a2_55181; ({ const Value t119265[] = {Value(1.0)}; invoke(t119264, NM(924), SITE(81103), t119265, uint32_t(1)); }); }), ({ const Value t119266 = b_55182; ({ const Value t119267[] = {Value(1.0)}; invoke(t119266, NM(924), SITE(81104), t119267, uint32_t(1)); }); })}; invoke(t119262, NM(270), SITE(81105), t119263, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t119268 = S37_55180; ({ const Value t119269[] = {({ const Value t119270 = b_55182; ({ const Value t119271[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t119270, NM(924), SITE(81106), t119271, uint32_t(2)); }); })}; invoke(t119268, NM(317), SITE(81107), t119269, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119272 = a2_55181; ({ const Value t119273[] = {TX(926), Value(2.0)}; invoke(t119272, NM(922), SITE(81108), t119273, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119274 = a2_55181; ({ const Value t119275[] = {TX(762), Value(3.0)}; invoke(t119274, NM(922), SITE(81109), t119275, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119276 = a2_55181; ({ const Value t119277[] = {Value(1.0), made(SHAPE(181), {Value(1.8)})}; invoke(t119276, NM(924), SITE(81110), t119277, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w8525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35940
static Sleeper g8531(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55197 = c[0]; 
if (!truthy(get(S37_55197, NM(846), SITE(81166)))) {
co_return undefined;
}
Value k_55198 = ({ const Value t119354 = S37_55197; ({ const Value t119355[] = {({ const Value t119356 = S37_55197; ({ const Value t119357[] = {TX(944), TX(721), TX(1121)}; invoke(t119356, NM(919), SITE(81167), t119357, uint32_t(3)); }); }), TX(12)}; invoke(t119354, NM(920), SITE(81168), t119355, uint32_t(2)); }); }); Value m3_55199 = ({ const Value t119358 = S37_55197; ({ const Value t119359[] = {({ const Value t119360 = S37_55197; ({ const Value t119361[] = {TX(886), TX(672), TX(39)}; invoke(t119360, NM(919), SITE(81169), t119361, uint32_t(3)); }); }), TX(12)}; invoke(t119358, NM(920), SITE(81170), t119359, uint32_t(2)); }); });
(void)({ const Value t119362 = m3_55199; const Value t119364 = get(t119362, NM(7), SITE(81171)); const double t119365 = (num(t119364) - 1.4); set(t119362, NM(7), Value(t119365), SITE(81172)); t119365; });
(void)({ const Value t119366 = S37_55197; ({ const Value t119367[] = {({ const Value t119368 = m3_55199; ({ const Value t119369[] = {Value((({ Value t119370 = get(get(S37_55197, NM(846), SITE(81173)), NM(7), SITE(81174)); (num(t119370) - (num(get(get(S37_55197, NM(846), SITE(81175)), NM(58), SITE(81176))) / 2.0)); }) - 1.6)), get(G.Z_1127, NM(197), SITE(81177))}; invoke(t119368, NM(918), SITE(81178), t119369, uint32_t(2)); }); })}; invoke(t119366, NM(317), SITE(81179), t119367, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119371 = k_55198; ({ const Value t119372[] = {Value((({ Value t119373 = get(get(S37_55197, NM(846), SITE(81180)), NM(7), SITE(81181)); (num(t119373) - (num(get(get(S37_55197, NM(846), SITE(81182)), NM(58), SITE(81183))) / 2.0)); }) - 0.5)), get(G.Z_1127, NM(197), SITE(81184)), made(SHAPE(191), {Value(true)})}; invoke(t119371, NM(918), SITE(81185), t119372, uint32_t(3)); }); })});
(void)({ const double t119374 = 1.0; set(k_55198, NM(114), Value(t119374), SITE(81186)); t119374; });
(void)(co_await Each{({ const Value t119375 = k_55198; ({ const Value t119376[] = {TX(470), Value(2.5)}; invoke(t119375, NM(922), SITE(81187), t119376, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119377 = k_55198; ({ const Value t119378[] = {TX(950), Value(3.0)}; invoke(t119377, NM(922), SITE(81188), t119378, uint32_t(2)); }); })});
Value t_55200 = Value(0.0);
while ((less(t_55200, Value(5.0), 0) && less(get(get(S37_55197, NM(939), SITE(81189)), NM(947), SITE(81190)), Value(0.5), 0))) {
(void)(t_55200 = ({ Value t119379 = t_55200; add(t119379, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_55197, NM(939), SITE(81191)), NM(947), SITE(81192)), Value(0.5), 3)) {
{
(void)({ const Value t119380 = S37_55197; ({ const Value t119381[] = {TX(958), Value((-16.0)), k_55198}; invoke(t119380, NM(902), SITE(81193), t119381, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119382 = k_55198; ({ const Value t119383[] = {TX(791), Value(3.0)}; invoke(t119382, NM(922), SITE(81194), t119383, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t119384 = k_55198; ({ const Value t119385[] = {TX(959), Value(2.0)}; invoke(t119384, NM(922), SITE(81195), t119385, uint32_t(2)); }); })});
}
(void)({ const double t119386 = 1.0; set(m3_55199, NM(114), Value(t119386), SITE(81196)); t119386; });
(void)(co_await Each{({ const Value t119387 = m3_55199; ({ const Value t119388[] = {TX(959), Value(1.6)}; invoke(t119387, NM(922), SITE(81197), t119388, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119389 = S37_55197; ({ const Value t119390[] = {({ const Value t119391 = k_55198; ({ const Value t119392[] = {Value((-1.0))}; invoke(t119391, NM(924), SITE(81198), t119392, uint32_t(1)); }); }), ({ const Value t119393 = m3_55199; ({ const Value t119394[] = {Value((-1.0))}; invoke(t119393, NM(924), SITE(81199), t119394, uint32_t(1)); }); })}; invoke(t119389, NM(270), SITE(81200), t119390, uint32_t(2)); }); })});
co_return undefined;
}
Value w8531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36056
Value w8545(const Call& c) { (void)c;   const Value S37_55224 = c.fn->held_()[0];  Value g_55241 = c[0]; 
return ({ const Value t119604 = S37_55224; ({ const Value t119605[] = {g_55241}; invoke(t119604, NM(317), SITE(81339), t119605, uint32_t(1)); }); });
}
// life 37033
Value w8589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(601), SITE(81802)), NM(873), SITE(81803));
}
// r 37312
Value w8607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82107)), NM(1269), SITE(82108));
}
// all 37759
Value w8671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_55651 = Value(array());
for (Walk t121302(get(self, NM(2849), SITE(82763))); t121302.next();) { Value S37_55652 = t121302.now();
(void)({ const Value t121303 = l_55651; ({ Arr* t121304 = array(1); spread(t121304, get(S37_55652, NM(183), SITE(82764))); const Value t121304r = invoke(t121303, NM(2), SITE(82765), t121304->a, uint32_t(t121304->n)); keep(t121304); t121304r; }); });
}
if (truthy(get(self, NM(2852), SITE(82766)))) {
(void)({ const Value t121305 = l_55651; ({ Arr* t121306 = array(1); spread(t121306, get(get(self, NM(2852), SITE(82767)), NM(183), SITE(82768))); const Value t121306r = invoke(t121305, NM(2), SITE(82769), t121306->a, uint32_t(t121306->n)); keep(t121306); t121306r; }); });
}
return l_55651;
}
// saucer 38550
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value K_56421 = c[0]; Value a2_56422 = c[1]; Value x_56423 = c[2]; Value y_56424 = c[3]; Value m3_56425 = c[4]; 
Value P14_56426 = ({ const Value t122637[] = {K_56421, a2_56422, x_56423, y_56424, m3_56425}; call(G.pen2_1186, undefined, t122637, uint32_t(5)); });
(void)({ const Value t122638 = P14_56426; ({ const Value t122639[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t122640 = K_56421; ({ const Value t122641[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t122640, NM(233), SITE(83689), t122641, uint32_t(2)); }); })}; invoke(t122638, NM(248), SITE(83690), t122639, uint32_t(5)); }); });
(void)({ const Value t122642 = P14_56426; ({ const Value t122643[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t122644 = K_56421; ({ const Value t122645[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t122644, NM(233), SITE(83691), t122645, uint32_t(2)); }); })}; invoke(t122642, NM(248), SITE(83692), t122643, uint32_t(5)); }); });
{ double i_56427 = 0.0;
for (; (i_56427 < 6.0); (i_56427 = (i_56427 + 1.0))) {
(void)({ const Value t122647 = P14_56426; ({ const Value t122648[] = {Value(((-1.7) + (i_56427 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t122649 = K_56421; ({ const Value t122650[] = {(({ double t122651 = Jmod(std::floor((num(get(K_56421, NM(123), SITE(83693))) * 6.0)), 6.0); (t122651 == i_56427); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t122649, NM(233), SITE(83694), t122650, uint32_t(2)); }); })}; invoke(t122647, NM(248), SITE(83695), t122648, uint32_t(5)); }); });
} }
return undefined;
}
// jet 38965
Value w8841(const Call& c) { (void)c;     Value c2_56546 = c[0]; Value x_56547 = c[1]; Value y_56548 = c[2]; Value m3_56549 = c[3]; Value d_56550 = c[4]; Value o_56551 = c[5]; 
double k_56552 = Jmax(num(m3_56549), 0.55);
(void)({ const Value t123215 = c2_56546; invoke(t123215, NM(31), SITE(84148), nullptr, uint32_t(0)); });
(void)({ const Value t123216 = c2_56546; ({ const Value t123217[] = {x_56547, y_56548}; invoke(t123216, NM(180), SITE(84149), t123217, uint32_t(2)); }); });
(void)({ const Value t123218 = c2_56546; ({ const Value t123219[] = {Value((num(d_56550) * k_56552)), Value(k_56552)}; invoke(t123218, NM(155), SITE(84150), t123219, uint32_t(2)); }); });
(void)({ const Value t123222 = ({ const Value t123220 = o_56551; ({ const Value t123221[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t123220, NM(173), SITE(84151), t123221, uint32_t(1)); }); }); set(c2_56546, NM(25), t123222, SITE(84152)); t123222; });
(void)({ const Value t123223 = c2_56546; invoke(t123223, NM(159), SITE(84153), nullptr, uint32_t(0)); });
(void)({ const Value t123224 = c2_56546; ({ const Value t123225[] = {Value(8.0), Value(0.0)}; invoke(t123224, NM(166), SITE(84154), t123225, uint32_t(2)); }); });
(void)({ const Value t123226 = c2_56546; ({ const Value t123227[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t123226, NM(212), SITE(84155), t123227, uint32_t(4)); }); });
(void)({ const Value t123228 = c2_56546; ({ const Value t123229[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t123228, NM(212), SITE(84156), t123229, uint32_t(4)); }); });
(void)({ const Value t123230 = c2_56546; ({ const Value t123231[] = {Value((-3.6)), Value((-0.8))}; invoke(t123230, NM(165), SITE(84157), t123231, uint32_t(2)); }); });
(void)({ const Value t123232 = c2_56546; ({ const Value t123233[] = {Value((-5.9)), Value((-3.1))}; invoke(t123232, NM(165), SITE(84158), t123233, uint32_t(2)); }); });
(void)({ const Value t123234 = c2_56546; ({ const Value t123235[] = {Value((-7.2)), Value((-3.1))}; invoke(t123234, NM(165), SITE(84159), t123235, uint32_t(2)); }); });
(void)({ const Value t123236 = c2_56546; ({ const Value t123237[] = {Value((-6.6)), Value((-0.6))}; invoke(t123236, NM(165), SITE(84160), t123237, uint32_t(2)); }); });
(void)({ const Value t123238 = c2_56546; ({ const Value t123239[] = {Value((-7.4)), Value((-0.5))}; invoke(t123238, NM(165), SITE(84161), t123239, uint32_t(2)); }); });
(void)({ const Value t123240 = c2_56546; ({ const Value t123241[] = {Value((-7.4)), Value(0.4)}; invoke(t123240, NM(165), SITE(84162), t123241, uint32_t(2)); }); });
(void)({ const Value t123242 = c2_56546; ({ const Value t123243[] = {Value((-1.0)), Value(0.9)}; invoke(t123242, NM(165), SITE(84163), t123243, uint32_t(2)); }); });
(void)({ const Value t123244 = c2_56546; ({ const Value t123245[] = {Value(2.6), Value(0.85)}; invoke(t123244, NM(165), SITE(84164), t123245, uint32_t(2)); }); });
(void)({ const Value t123246 = c2_56546; ({ const Value t123247[] = {Value(3.1), Value(0.4)}; invoke(t123246, NM(165), SITE(84165), t123247, uint32_t(2)); }); });
(void)({ const Value t123248 = c2_56546; invoke(t123248, NM(164), SITE(84166), nullptr, uint32_t(0)); });
(void)({ const Value t123249 = c2_56546; invoke(t123249, NM(161), SITE(84167), nullptr, uint32_t(0)); });
(void)({ const Value t123252 = ({ const Value t123250 = o_56551; ({ const Value t123251[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t123250, NM(173), SITE(84168), t123251, uint32_t(1)); }); }); set(c2_56546, NM(25), t123252, SITE(84169)); t123252; });
(void)({ const Value t123253 = c2_56546; invoke(t123253, NM(159), SITE(84170), nullptr, uint32_t(0)); });
(void)({ const Value t123254 = c2_56546; ({ const Value t123255[] = {Value(4.5), Value((-0.68))}; invoke(t123254, NM(166), SITE(84171), t123255, uint32_t(2)); }); });
(void)({ const Value t123256 = c2_56546; ({ const Value t123257[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t123256, NM(212), SITE(84172), t123257, uint32_t(4)); }); });
(void)({ const Value t123258 = c2_56546; invoke(t123258, NM(164), SITE(84173), nullptr, uint32_t(0)); });
(void)({ const Value t123259 = c2_56546; invoke(t123259, NM(161), SITE(84174), nullptr, uint32_t(0)); });
(void)({ const Value t123260 = c2_56546; invoke(t123260, NM(159), SITE(84175), nullptr, uint32_t(0)); });
(void)({ const Value t123261 = c2_56546; ({ const Value t123262[] = {Value(1.4), Value(0.1)}; invoke(t123261, NM(166), SITE(84176), t123262, uint32_t(2)); }); });
(void)({ const Value t123263 = c2_56546; ({ const Value t123264[] = {Value((-3.6)), Value(0.28)}; invoke(t123263, NM(165), SITE(84177), t123264, uint32_t(2)); }); });
(void)({ const Value t123265 = c2_56546; ({ const Value t123266[] = {Value((-3.8)), Value(0.1)}; invoke(t123265, NM(165), SITE(84178), t123266, uint32_t(2)); }); });
(void)({ const Value t123267 = c2_56546; invoke(t123267, NM(164), SITE(84179), nullptr, uint32_t(0)); });
(void)({ const Value t123268 = c2_56546; invoke(t123268, NM(161), SITE(84180), nullptr, uint32_t(0)); });
(void)({ const Value t123269 = c2_56546; invoke(t123269, NM(38), SITE(84181), nullptr, uint32_t(0)); });
return undefined;
}
// herds 39912
Value w8874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56736 = c[0]; Value b_56737 = c[1]; 
Value l_56738 = Value(array());
for (Walk t123617(({ const Value t123618 = get(self, NM(790), SITE(84501)); invoke(t123618, NM(1296), SITE(84502), nullptr, uint32_t(0)); })); t123617.next();) { Value g_56739 = t123617.now();
if (truthy(({ const Value t123623 = ({ const Value t123621 = ({ const Value t123619 = get(g_56739, NM(105), SITE(84503)); truthy(t123619) ? t123619 : get(g_56739, NM(1594), SITE(84504)); }); !truthy(t123621) ? t123621 : Value(less(({ Value t123620 = get(g_56739, NM(77), SITE(84505)); add(t123620, get(g_56739, NM(345), SITE(84506))); }), a2_56736, 1)); }); !truthy(t123623) ? t123623 : Value(less(Value(({ Value t123622 = get(g_56739, NM(77), SITE(84507)); (num(t123622) - num(get(g_56739, NM(345), SITE(84508)))); })), b_56737, 0)); }))) {
(void)({ const Value t123624 = l_56738; ({ const Value t123625[] = {made(SHAPE(1488), {get(g_56739, NM(77), SITE(84509)), get(g_56739, NM(345), SITE(84510)), get(g_56739, NM(105), SITE(84511)), get(g_56739, NM(1594), SITE(84512)), Value(true)})}; invoke(t123624, NM(2), SITE(84513), t123625, uint32_t(1)); }); });
}
}
return l_56738;
}
// blown 46130
Value w9019(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6159;
}
// hoistHook 46180
Value w9064(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoistHook_1521;
}
// function 46645
Value w9184(const Call& c) { (void)c;   const Value area5_57675 = c.fn->held_()[0]; const Value k_57673 = c.fn->held_()[1];  Value p_57695 = c[0]; 
return ({ const Value t125484[] = {p_57695, ({ const Value t125485 = get(k_57673, NM(291), SITE(85430)); ({ const Value t125486[] = {Value(function(w9185, "", 2, {}, 2))}; invoke(t125485, NM(16), SITE(85431), t125486, uint32_t(1)); }); }), made(SHAPE(196), {Value(2.0)})}; call(area5_57675, undefined, t125484, uint32_t(3)); });
}
// function 49694
Value w9386(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_58904 = truthy(c.fn->held_()[0]); const Value c2_58895 = c.fn->held_()[1]; const double blow3_58906 = num(c.fn->held_()[2]); const Value time_58898 = c.fn->held_()[3]; const Value P14_58900 = c.fn->held_()[4]; const Value here3_58896 = c.fn->held_()[5];   
if (west_58904) {
{
for (Walk t128518(listed({Value(0.0), Value(0.8)})); t128518.next();) { Value X_58936 = t128518.now();
{
(void)({ const Value t128519 = c2_58895; invoke(t128519, NM(31), SITE(87494), nullptr, uint32_t(0)); });
(void)({ const Value t128520 = c2_58895; ({ const Value t128521[] = {X_58936, Value(0.0)}; invoke(t128520, NM(180), SITE(87495), t128521, uint32_t(2)); }); });
(void)({ const Value t128522 = c2_58895; ({ const Value t128523[] = {Value(({ Value t128525 = ({ const Value t128524[] = {Value((blow3_58906 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t128524, uint32_t(3)); }); (num(t128525) * std::fabs(std::sin(num(add(Value((num(time_58898) * 3.0)), X_58936))))); }))}; invoke(t128522, NM(556), SITE(87496), t128523, uint32_t(1)); }); });
(void)({ const Value t128527 = ({ const Value t128526[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_58900, undefined, t128526, uint32_t(1)); }); set(c2_58895, NM(25), t128527, SITE(87497)); t128527; });
(void)({ const Value t128528 = c2_58895; invoke(t128528, NM(159), SITE(87498), nullptr, uint32_t(0)); });
(void)({ const Value t128529 = c2_58895; ({ const Value t128530[] = {Value(0.02), Value(0.0)}; invoke(t128529, NM(166), SITE(87499), t128530, uint32_t(2)); }); });
(void)({ const Value t128531 = c2_58895; ({ const Value t128532[] = {Value(0.0), Value(0.5)}; invoke(t128531, NM(165), SITE(87500), t128532, uint32_t(2)); }); });
(void)({ const Value t128533 = c2_58895; invoke(t128533, NM(163), SITE(87501), nullptr, uint32_t(0)); });
(void)({ const Value t128534 = c2_58895; invoke(t128534, NM(159), SITE(87502), nullptr, uint32_t(0)); });
(void)({ const Value t128535 = c2_58895; ({ const Value t128536[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU26_1471)}; invoke(t128535, NM(160), SITE(87503), t128536, uint32_t(7)); }); });
(void)({ const Value t128537 = c2_58895; invoke(t128537, NM(161), SITE(87504), nullptr, uint32_t(0)); });
(void)({ const Value t128538 = c2_58895; invoke(t128538, NM(163), SITE(87505), nullptr, uint32_t(0)); });
(void)({ const Value t128539 = c2_58895; invoke(t128539, NM(159), SITE(87506), nullptr, uint32_t(0)); });
(void)({ const Value t128540 = c2_58895; ({ const Value t128541[] = {Value(0.18), Value(0.7)}; invoke(t128540, NM(166), SITE(87507), t128541, uint32_t(2)); }); });
(void)({ const Value t128542 = c2_58895; ({ const Value t128543[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t128542, NM(212), SITE(87508), t128543, uint32_t(4)); }); });
(void)({ const Value t128544 = c2_58895; ({ const Value t128545[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t128544, NM(212), SITE(87509), t128545, uint32_t(4)); }); });
(void)({ const Value t128546 = c2_58895; invoke(t128546, NM(163), SITE(87510), nullptr, uint32_t(0)); });
(void)({ const Value t128547 = c2_58895; invoke(t128547, NM(38), SITE(87511), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t128548 = self; ({ const Value t128549[] = {c2_58895, P14_58900, Value(0.0), Value(0.9)}; invoke(t128548, NM(2924), SITE(87512), t128549, uint32_t(4)); }); });
if (less(get(here3_58896, NM(2896), SITE(87513)), Value(1.0), 1)) {
{
(void)({ const Value t128552 = ({ const Value t128550[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t128551[] = {get(here3_58896, NM(2896), SITE(87514)), Value(1.0), Value(2.2)}; call(G.ease_225, undefined, t128551, uint32_t(3)); })}; call(P14_58900, undefined, t128550, uint32_t(2)); }); set(c2_58895, NM(25), t128552, SITE(87515)); t128552; });
(void)({ const Value t128553 = c2_58895; invoke(t128553, NM(159), SITE(87516), nullptr, uint32_t(0)); });
(void)({ const Value t128554 = c2_58895; ({ const Value t128555[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t128554, NM(175), SITE(87517), t128555, uint32_t(5)); }); });
(void)({ const Value t128556 = c2_58895; invoke(t128556, NM(161), SITE(87518), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 49986
Value w9408(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_59049 = c.fn->held_()[0]; const Value z_59056 = c.fn->held_()[1]; const Value here3_59051 = c.fn->held_()[2]; const double X_59055 = num(c.fn->held_()[3]); const Value S37_59053 = c.fn->held_()[4]; Box* i_59054 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_59057 = ({ Value t128946 = get(K_59049, NM(181), SITE(87875)); (num(t128946) / num(add(z_59056, get(K_59049, NM(285), SITE(87876))))); }); const Value t128947 = K_59049; needObject(t128947); Value c2_59058 = get(t128947, NM(128), SITE(87877));
(void)({ const Value t128948 = c2_59058; invoke(t128948, NM(31), SITE(87878), nullptr, uint32_t(0)); });
(void)({ const Value t128950 = ({ const Value t128949[] = {get(here3_59051, NM(2896), SITE(87879)), Value(1.4), Value(2.4)}; call(G.ease_225, undefined, t128949, uint32_t(3)); }); set(c2_59058, NM(45), t128950, SITE(87880)); t128950; });
(void)({ const Value t128951 = c2_59058; ({ const Value t128952[] = {({ const Value t128953 = K_59049; ({ const Value t128954[] = {Value(X_59055), z_59056}; invoke(t128953, NM(296), SITE(87881), t128954, uint32_t(2)); }); }), ({ const Value t128955 = K_59049; ({ const Value t128956[] = {({ const Value t128957 = get(self, NM(4), SITE(87882)); ({ const Value t128958[] = {Value(X_59055)}; invoke(t128957, NM(40), SITE(87883), t128958, uint32_t(1)); }); }), z_59056}; invoke(t128955, NM(297), SITE(87884), t128956, uint32_t(2)); }); })}; invoke(t128951, NM(180), SITE(87885), t128952, uint32_t(2)); }); });
(void)({ const Value t128959 = c2_59058; ({ const Value t128960[] = {Value(m3_59057), Value((-m3_59057))}; invoke(t128959, NM(155), SITE(87886), t128960, uint32_t(2)); }); });
(void)({ const double t128961 = (0.9 / m3_59057); set(c2_59058, NM(162), Value(t128961), SITE(87887)); t128961; });
(void)({ const Value t128963 = ({ const Value t128962 = TX(82); set(c2_59058, NM(157), t128962, SITE(87888)); t128962; }); set(c2_59058, NM(156), t128963, SITE(87889)); t128963; });
(void)({ const Value t128964 = get(K_59049, NM(239), SITE(87890)); set(c2_59058, NM(158), t128964, SITE(87891)); t128964; });
(void)({ const Value t128965 = self; ({ const Value t128966[] = {c2_59058, Value(function(w9409, "", 2, {K_59049, z_59056, self}, 2)), ({ const Value t128967[] = {S37_59053, Value(1342.0), i_59054->v}; call(G.hash_226, undefined, t128967, uint32_t(3)); }), Value(1.0)}; invoke(t128965, NM(2205), SITE(87892), t128966, uint32_t(4)); }); });
(void)({ const Value t128968 = c2_59058; invoke(t128968, NM(38), SITE(87893), nullptr, uint32_t(0)); });
return undefined;
}
// ducks 50001
Value w9410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59061 = c[0]; Value q2_59062 = c[1]; 
if (less(({ const Value t128971[] = {get(get(self, NM(4), SITE(87895)), NM(106), SITE(87896)), Value(1350.0), Value(Jround(num(get(q2_59062, NM(77), SITE(87897)))))}; call(G.hash_226, undefined, t128971, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t128972 = K_59061; needObject(t128972); Value c2_59063 = get(t128972, NM(128), SITE(87898)); Value time_59064 = get(t128972, NM(123), SITE(87899)); double z_59065 = 33.4; double m3_59066 = ({ Value t128973 = get(K_59061, NM(181), SITE(87900)); (num(t128973) / num(add(Value(z_59065), get(K_59061, NM(285), SITE(87901))))); }); double W8_59067 = ({ Value t128974 = get(q2_59062, NM(504), SITE(87902)); (num(t128974) - num(get(q2_59062, NM(100), SITE(87903)))); }); double A3_59068 = ({ Value t128977 = ({ const Value t128975[] = {Value(W8_59067), Value(14.0), Value(24.0)}; call(G.ease_225, undefined, t128975, uint32_t(3)); }); (num(t128977) * num(({ const Value t128976[] = {get(get(get(get(self, NM(4), SITE(87904)), NM(410), SITE(87905)), NM(364), SITE(87906)), NM(252), SITE(87907)), Value(3.0), Value(8.0)}; call(G.ease_225, undefined, t128976, uint32_t(3)); }))); });
if ((A3_59068 < 0.02)) {
return undefined;
}
Value was_59069 = get(c2_59063, NM(45), SITE(87908));
(void)({ const double t128978 = (num(was_59069) * A3_59068); set(c2_59063, NM(45), Value(t128978), SITE(87909)); t128978; });
double T4_59070 = (W8_59067 / 0.55); double u_59071 = Jmod(num(({ double t128980 = (num(time_59064) / T4_59070); add(Value(t128980), ({ const Value t128979[] = {Value(double(i32(num(get(q2_59062, NM(77), SITE(87910)))) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t128979, uint32_t(2)); })); })), 2.0); double dir_59072 = ((u_59071 < 1.0) ? 1.0 : (-1.0)); Value X_59073 = add(add(get(q2_59062, NM(100), SITE(87911)), Value(5.0)), Value(((W8_59067 - 10.0) * ((u_59071 < 1.0) ? u_59071 : (2.0 - u_59071)))));
(void)({ const Value t128981 = get(K_59061, NM(239), SITE(87912)); set(c2_59063, NM(158), t128981, SITE(87913)); t128981; });
(void)({ const Value t128983 = ({ const Value t128982 = TX(82); set(c2_59063, NM(157), t128982, SITE(87914)); t128982; }); set(c2_59063, NM(156), t128983, SITE(87915)); t128983; });
{ double i_59074 = 0.0;
for (; (i_59074 < 6.0); (i_59074 = (i_59074 + 1.0))) {
{
double k_59075 = (truthy(i_59074) ? 0.5 : 1.0); Value x_59076 = ({ const Value t128985 = K_59061; ({ const Value t128986[] = {Value((num(X_59073) - (dir_59072 * (truthy(i_59074) ? (0.7 + (i_59074 * 0.62)) : 0.0)))), Value(z_59065)}; invoke(t128985, NM(296), SITE(87916), t128986, uint32_t(2)); }); }); Value y_59077 = ({ Value t128990 = ({ const Value t128987 = K_59061; ({ const Value t128988[] = {get(q2_59062, NM(13), SITE(87917)), Value(z_59065)}; invoke(t128987, NM(297), SITE(87918), t128988, uint32_t(2)); }); }); add(t128990, Value((0.5 * std::sin(({ double t128989 = (num(time_59064) * 2.4); (t128989 + i_59074); }))))); });
if ((less(x_59076, Value((num(get(get(K_59061, NM(82), SITE(87919)), NM(7), SITE(87920))) - 10.0)), 0) || less(x_59076, add(get(K_59061, NM(300), SITE(87921)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t128991 = c2_59063; invoke(t128991, NM(31), SITE(87922), nullptr, uint32_t(0)); });
(void)({ const Value t128992 = c2_59063; ({ const Value t128993[] = {x_59076, y_59077}; invoke(t128992, NM(180), SITE(87923), t128993, uint32_t(2)); }); });
(void)({ const Value t128994 = c2_59063; ({ const Value t128995[] = {Value((((dir_59072 * m3_59066) * k_59075) * 1.35)), Value((((-m3_59066) * k_59075) * 1.35))}; invoke(t128994, NM(155), SITE(87924), t128995, uint32_t(2)); }); });
(void)({ const double t128996 = ((0.7 / m3_59066) / k_59075); set(c2_59063, NM(162), Value(t128996), SITE(87925)); t128996; });
(void)({ const Value t128999 = ({ const Value t128997 = self; ({ const Value t128998[] = {K_59061, Value(z_59065), (truthy(i_59074) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t128997, NM(267), SITE(87926), t128998, uint32_t(3)); }); }); set(c2_59063, NM(25), t128999, SITE(87927)); t128999; });
(void)({ const Value t129000 = c2_59063; invoke(t129000, NM(159), SITE(87928), nullptr, uint32_t(0)); });
(void)({ const Value t129001 = c2_59063; ({ const Value t129002[] = {Value((-0.32)), Value(0.16)}; invoke(t129001, NM(166), SITE(87929), t129002, uint32_t(2)); }); });
(void)({ const Value t129003 = c2_59063; ({ const Value t129004[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t129003, NM(212), SITE(87930), t129004, uint32_t(4)); }); });
(void)({ const Value t129005 = c2_59063; ({ const Value t129006[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t129005, NM(212), SITE(87931), t129006, uint32_t(4)); }); });
(void)({ const Value t129007 = c2_59063; ({ const Value t129008[] = {Value(0.2), Value(0.3)}; invoke(t129007, NM(165), SITE(87932), t129008, uint32_t(2)); }); });
(void)({ const Value t129009 = c2_59063; ({ const Value t129010[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t129009, NM(212), SITE(87933), t129010, uint32_t(4)); }); });
(void)({ const Value t129011 = c2_59063; ({ const Value t129012[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t129011, NM(212), SITE(87934), t129012, uint32_t(4)); }); });
(void)({ const Value t129013 = c2_59063; ({ const Value t129014[] = {Value(0.06), Value(0.2)}; invoke(t129013, NM(165), SITE(87935), t129014, uint32_t(2)); }); });
(void)({ const Value t129015 = c2_59063; ({ const Value t129016[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t129015, NM(212), SITE(87936), t129016, uint32_t(4)); }); });
(void)({ const Value t129017 = c2_59063; invoke(t129017, NM(164), SITE(87937), nullptr, uint32_t(0)); });
(void)({ const Value t129018 = c2_59063; invoke(t129018, NM(161), SITE(87938), nullptr, uint32_t(0)); });
(void)({ const Value t129019 = c2_59063; invoke(t129019, NM(163), SITE(87939), nullptr, uint32_t(0)); });
(void)({ const Value t129022 = ({ const Value t129020 = self; ({ const Value t129021[] = {K_59061, Value(z_59065), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t129020, NM(267), SITE(87940), t129021, uint32_t(3)); }); }); set(c2_59063, NM(25), t129022, SITE(87941)); t129022; });
(void)({ const Value t129023 = c2_59063; invoke(t129023, NM(159), SITE(87942), nullptr, uint32_t(0)); });
(void)({ const Value t129024 = c2_59063; ({ const Value t129025[] = {Value(0.23), Value(0.42)}; invoke(t129024, NM(166), SITE(87943), t129025, uint32_t(2)); }); });
(void)({ const Value t129026 = c2_59063; ({ const Value t129027[] = {Value(0.37), Value(0.38)}; invoke(t129026, NM(165), SITE(87944), t129027, uint32_t(2)); }); });
(void)({ const Value t129028 = c2_59063; ({ const Value t129029[] = {Value(0.23), Value(0.36)}; invoke(t129028, NM(165), SITE(87945), t129029, uint32_t(2)); }); });
(void)({ const Value t129030 = c2_59063; invoke(t129030, NM(161), SITE(87946), nullptr, uint32_t(0)); });
(void)({ const Value t129031 = c2_59063; invoke(t129031, NM(38), SITE(87947), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129032 = was_59069; set(c2_59063, NM(45), t129032, SITE(87948)); t129032; });
return undefined;
}
// fires 51329
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60184 = c[0]; 
Value i_60185 = ({ const Value t130974[] = {place9_60184}; call(G.engineOf_90, undefined, t130974, uint32_t(1)); });
if (truthy(element(G.OWN5_1514, i_60185))) {
return element(G.OWN5_1514, i_60185);
}
const Value t130976 = listOf(({ const Value t130975 = element(G.ENGINES_1512, i_60185); truthy(t130975) ? t130975 : listed({Value(4.0), TX(1621)}); })); Value n3_60186 = element(t130976, 0.0); Value k_60187 = element(t130976, 1.0);
return ({ const Value t130978 = ({ Value t130977 = G.FIRES_1513; element(t130977, add(k_60187, n3_60186)); }); truthy(t130978) ? t130978 : TX(2); });
}
// drum 51620
Value w9551(const Call& c) { (void)c;     Value p_60271 = c[0]; Value t131291 = c[1]; if (t131291.undef()) t131291 = Value(object()); Value s2_60272 = t131291; 
(void)({ const Value t131292 = p_60271; ({ const Value t131293[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t131292, NM(315), SITE(89686), t131293, uint32_t(3)); }); });
Value C5_60273 = ({ const Value t131294 = get(s2_60272, NM(128), SITE(89687)); truthy(t131294) ? t131294 : TX(7036); });
(void)({ const Value t131295 = p_60271; ({ const Value t131296[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t131297 = p_60271; ({ const Value t131298[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7037)}), listed({Value(0.3), C5_60273}), listed({Value(0.42), TX(3855)}), listed({Value(1.0), TX(7038)})}; invoke(t131297, NM(236), SITE(89688), t131298, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t131295, NM(126), SITE(89689), t131296, uint32_t(7)); }); });
for (Walk t131299(listed({Value(0.29), Value(0.59)})); t131299.next();) { Value y_60274 = t131299.now();
{
(void)({ const Value t131300 = p_60271; ({ const Value t131301[] = {listed({listed({Value(0.0), y_60274}), listed({Value(0.585), y_60274})}), TX(7039), Value(0.022)}; invoke(t131300, NM(183), SITE(89690), t131301, uint32_t(3)); }); });
(void)({ const Value t131302 = p_60271; ({ const Value t131303[] = {listed({listed({Value(0.01), add(y_60274, Value(0.012))}), listed({Value(0.575), add(y_60274, Value(0.012))})}), TX(7040), Value(0.008)}; invoke(t131302, NM(183), SITE(89691), t131303, uint32_t(3)); }); });
}
}
if (truthy(get(s2_60272, NM(1186), SITE(89692)))) {
{
(void)({ const Value t131304 = p_60271; ({ const Value t131305[] = {TX(7041), Value(0.29), Value(0.5), Value(0.05), TX(7042), TX(11), Value(600.0)}; invoke(t131304, NM(122), SITE(89693), t131305, uint32_t(7)); }); });
double l_60275 = (less(lengthOf(get(s2_60272, NM(1186), SITE(89694)), SITE(89695)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t131306 = p_60271; ({ const Value t131307[] = {get(s2_60272, NM(1186), SITE(89696)), Value(0.29), Value(0.42), Value(l_60275), TX(7042)}; invoke(t131306, NM(122), SITE(89697), t131307, uint32_t(5)); }); });
}
}
(void)({ const Value t131308 = p_60271; ({ const Value t131309[] = {TX(7043), TX(7044), Value(0.0)}; invoke(t131308, NM(217), SITE(89698), t131309, uint32_t(3)); }); });
return undefined;
}
// basket 51751
Value w9568(const Call& c) { Globals& G = *now_; (void)c;     Value p_60342 = c[0]; Value t131520 = c[1]; if (t131520.undef()) t131520 = Value(object()); Value s2_60343 = t131520; 
(void)({ const Value t131521 = p_60342; ({ const Value t131522[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t131521, NM(315), SITE(89810), t131522, uint32_t(3)); }); });
(void)({ const Value t131523 = p_60342; ({ const Value t131524[] = {TX(7083), ({ const Value t131525 = p_60342; ({ const Value t131526[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7084)}), listed({Value(1.0), TX(7085)})}; invoke(t131525, NM(236), SITE(89811), t131526, uint32_t(6)); }); })}; invoke(t131523, NM(217), SITE(89812), t131524, uint32_t(2)); }); });
{ double n3_60344 = 0.0;
for (; (n3_60344 < 9.0); (n3_60344 = (n3_60344 + 1.0))) {
(void)({ const Value t131528 = p_60342; ({ const Value t131529[] = {listed({listed({Value((0.06 + (n3_60344 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_60344 * 0.078))), Value(0.15)})}), TX(7086), Value(0.01)}; invoke(t131528, NM(183), SITE(89813), t131529, uint32_t(3)); }); });
} }
(void)({ const Value t131530 = p_60342; ({ const Value t131531[] = {TX(7087), TX(7088), Value(0.0)}; invoke(t131530, NM(217), SITE(89814), t131531, uint32_t(3)); }); });
if (truthy(get(s2_60343, NM(82), SITE(89815)))) {
{
(void)({ const Value t131532 = p_60342; ({ const Value t131533[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1499, Value(0.025)}; invoke(t131532, NM(183), SITE(89816), t131533, uint32_t(3)); }); });
(void)({ const Value t131534 = p_60342; ({ const Value t131535[] = {Value(0.68), Value(0.66), Value(function(w9569, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t131534, NM(431), SITE(89817), t131535, uint32_t(4)); }); });
(void)({ const Value t131536 = p_60342; ({ const Value t131537[] = {TX(7089), Value(0.68), Value(0.665), Value(0.085), TX(7090)}; invoke(t131536, NM(122), SITE(89818), t131537, uint32_t(5)); }); });
(void)({ const Value t131538 = p_60342; ({ const Value t131539[] = {TX(3853), Value(0.68), Value(0.575), Value(0.085), TX(7090)}; invoke(t131538, NM(122), SITE(89819), t131539, uint32_t(5)); }); });
}
}
if (truthy(get(s2_60343, NM(379), SITE(89820)))) {
{
(void)({ const Value t131540 = p_60342; ({ const Value t131541[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1499, Value(0.025)}; invoke(t131540, NM(183), SITE(89821), t131541, uint32_t(3)); }); });
(void)({ const Value t131542 = p_60342; ({ const Value t131543[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7030)}; invoke(t131542, NM(126), SITE(89822), t131543, uint32_t(5)); }); });
(void)({ const Value t131544 = p_60342; ({ const Value t131545[] = {element(get(s2_60343, NM(379), SITE(89823)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3684)}; invoke(t131544, NM(122), SITE(89824), t131545, uint32_t(5)); }); });
(void)({ const Value t131546 = p_60342; ({ const Value t131547[] = {element(get(s2_60343, NM(379), SITE(89825)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4000)}; invoke(t131546, NM(122), SITE(89826), t131547, uint32_t(5)); }); });
}
}
return undefined;
}
// open 54515
Value w9750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61052 = c[0]; Value z_61053 = c[1]; 
Value seen2_61054 = ({ const Value t132993 = get(self, NM(334), SITE(90776)); ({ const Value t132994[] = {X_61052, z_61053}; invoke(t132993, NM(322), SITE(90777), t132994, uint32_t(2)); }); });
if (less(seen2_61054, Value(1.0), 0)) {
return seen2_61054;
}
(void)({ const Value t132995 = self; ({ const Value t132996[] = {X_61052, Value(1000000000.0), Value(0.0)}; invoke(t132995, NM(342), SITE(90778), t132996, uint32_t(3)); }); });
for (Walk t132997(get(self, NM(178), SITE(90779))); t132997.next();) { Value i_61055 = t132997.now();
if ((less(z_61053, get(i_61055, NM(108), SITE(90780)), 0) && ({ double t132999 = std::fabs((num(X_61052) - num(get(i_61055, NM(77), SITE(90781))))); (t132999 < ({ double t132998 = (equal(get(i_61055, NM(85), SITE(90782)), TX(181)) ? 230.0 : 45.0); (t132998 + (num(z_61053) * 0.42)); })); }))) {
return Value((((equal(get(i_61055, NM(85), SITE(90783)), TX(181)) || equal(get(i_61055, NM(85), SITE(90784)), TX(7230))) || equal(get(i_61055, NM(85), SITE(90785)), TX(7231))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// way3 59599
Value f9834(Value u2_61633, Value z0_61623, Value i_61620, double d_61624, Value K_61619) { 
double z_61634 = (num(z0_61623) * (1.0 + (1.9 * num(u2_61633)))); Value X_61635 = ({ Value t134344 = get(i_61620, NM(77), SITE(91546)); add(t134344, Value((d_61624 * ({ double t134343 = ((-70.0) + (260.0 * num(u2_61633))); (t134343 + (26.0 * std::sin((num(u2_61633) * 5.0)))); })))); }); double m3_61636 = ({ Value t134345 = get(K_61619, NM(181), SITE(91547)); (num(t134345) / num(add(Value(z_61634), get(K_61619, NM(285), SITE(91548))))); });
return listed({({ const Value t134346 = K_61619; ({ const Value t134347[] = {X_61635, Value(z_61634)}; invoke(t134346, NM(296), SITE(91549), t134347, uint32_t(2)); }); }), ({ const Value t134348 = K_61619; ({ const Value t134349[] = {({ const Value t134350 = get(K_61619, NM(78), SITE(91550)); ({ const Value t134351[] = {X_61635, Value(z_61634)}; invoke(t134350, NM(53), SITE(91551), t134351, uint32_t(2)); }); }), Value(z_61634)}; invoke(t134348, NM(297), SITE(91552), t134349, uint32_t(2)); }); }), Value(m3_61636)});
}
// species 60930
Value w9990(const Call& c) { (void)c;     Value r_62458 = c[0]; 
return (less(r_62458, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(12.0)}) : (less(r_62458, Value(0.85), 0) ? listed({TX(7355), Value(9.0), Value(16.0)}) : listed({TX(88), Value(1.2), Value(2.4)})));
}
// roof 61974
Value w10083(const Call& c) { (void)c;     Value K_62837 = c[0]; Value i_62838 = c[1]; Value B12_62839 = c[2]; Value T4_62840 = c[3]; Value box10_62841 = c[4]; 
const Value t137108 = K_62837; needObject(t137108); Value c2_62842 = get(t137108, NM(128), SITE(93284)); Value css12_62843 = get(t137108, NM(233), SITE(93285)); Value L3_62844 = get(t137108, NM(171), SITE(93286)); Value F6_62845 = ({ const Value t137109[] = {Value(22.0)}; call(box10_62841, undefined, t137109, uint32_t(1)); }); double y_62846 = 4.5; Value wood4_62847 = ({ const Value t137110 = T4_62840; ({ const Value t137111[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137110, NM(633), SITE(93287), t137111, uint32_t(1)); }); }); Value snow2_62848 = get(K_62837, NM(332), SITE(93288));
for (Walk t137112(listed({Value((-12.0)), Value(12.0)})); t137112.next();) { Value x_62850 = t137112.now();
{
(void)({ const Value t137113 = B12_62839; ({ const Value t137114[] = {Value((num(x_62850) - 0.16)), Value(0.0), Value(0.32), Value(y_62846), wood4_62847}; invoke(t137113, NM(214), SITE(93289), t137114, uint32_t(5)); }); });
(void)({ const Value t137115 = B12_62839; ({ const Value t137116[] = {listed({listed({listed({x_62850, Value(3.4)}), listed({add(x_62850, Value((less(x_62850, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_62846)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137115, NM(246), SITE(93290), t137116, uint32_t(4)); }); });
}
}
(void)({ const Value t137117 = c2_62842; invoke(t137117, NM(159), SITE(93291), nullptr, uint32_t(0)); });
(void)({ const Value t137118 = c2_62842; ({ const Value t137119[] = {({ const Value t137120 = B12_62839; ({ const Value t137121[] = {Value((-13.4))}; invoke(t137120, NM(83), SITE(93292), t137121, uint32_t(1)); }); }), ({ const Value t137122 = B12_62839; ({ const Value t137123[] = {Value(y_62846)}; invoke(t137122, NM(241), SITE(93293), t137123, uint32_t(1)); }); })}; invoke(t137118, NM(166), SITE(93294), t137119, uint32_t(2)); }); });
(void)({ const Value t137124 = c2_62842; ({ const Value t137125[] = {({ const Value t137126 = B12_62839; ({ const Value t137127[] = {Value(13.4)}; invoke(t137126, NM(83), SITE(93295), t137127, uint32_t(1)); }); }), ({ const Value t137128 = B12_62839; ({ const Value t137129[] = {Value(y_62846)}; invoke(t137128, NM(241), SITE(93296), t137129, uint32_t(1)); }); })}; invoke(t137124, NM(165), SITE(93297), t137125, uint32_t(2)); }); });
(void)({ const Value t137130 = c2_62842; ({ const Value t137131[] = {({ const Value t137132 = F6_62845; ({ const Value t137133[] = {Value(13.4)}; invoke(t137132, NM(83), SITE(93298), t137133, uint32_t(1)); }); }), ({ const Value t137134 = F6_62845; ({ const Value t137135[] = {Value(y_62846)}; invoke(t137134, NM(241), SITE(93299), t137135, uint32_t(1)); }); })}; invoke(t137130, NM(165), SITE(93300), t137131, uint32_t(2)); }); });
(void)({ const Value t137136 = c2_62842; ({ const Value t137137[] = {({ const Value t137138 = F6_62845; ({ const Value t137139[] = {Value((-13.4))}; invoke(t137138, NM(83), SITE(93301), t137139, uint32_t(1)); }); }), ({ const Value t137140 = F6_62845; ({ const Value t137141[] = {Value(y_62846)}; invoke(t137140, NM(241), SITE(93302), t137141, uint32_t(1)); }); })}; invoke(t137136, NM(165), SITE(93303), t137137, uint32_t(2)); }); });
(void)({ const Value t137142 = c2_62842; invoke(t137142, NM(164), SITE(93304), nullptr, uint32_t(0)); });
(void)({ const Value t137148 = ({ const Value t137143[] = {({ const Value t137144 = K_62837; ({ const Value t137145[] = {({ const Value t137146 = T4_62840; ({ const Value t137147[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t137146, NM(633), SITE(93305), t137147, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_62844, NM(203), SITE(93306)))))}; invoke(t137144, NM(234), SITE(93307), t137145, uint32_t(3)); }); })}; call(css12_62843, undefined, t137143, uint32_t(1)); }); set(c2_62842, NM(25), t137148, SITE(93308)); t137148; });
(void)({ const Value t137149 = c2_62842; invoke(t137149, NM(161), SITE(93309), nullptr, uint32_t(0)); });
(void)({ const Value t137150 = B12_62839; ({ const Value t137151[] = {listed({listed({Value((-14.0)), Value((y_62846 - 0.1))}), listed({Value((-12.6)), Value((y_62846 + 1.5))}), listed({Value(12.6), Value((y_62846 + 1.5))}), listed({Value(14.0), Value((y_62846 - 0.1))})}), ({ const Value t137152 = T4_62840; ({ const Value t137153[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t137152, NM(633), SITE(93310), t137153, uint32_t(1)); }); })}; invoke(t137150, NM(278), SITE(93311), t137151, uint32_t(2)); }); });
Value l_62849 = Value(array());
{ double e_62851 = 1.0;
for (; (e_62851 < 4.0); (e_62851 = (e_62851 + 1.0))) {
(void)({ const Value t137155 = l_62849; ({ const Value t137156[] = {listed({listed({Value(((-14.0) + ((1.4 * e_62851) / 4.0))), Value(((y_62846 - 0.1) + ((1.6 * e_62851) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_62851) / 4.0))), Value(((y_62846 - 0.1) + ((1.6 * e_62851) / 4.0)))})})}; invoke(t137155, NM(2), SITE(93312), t137156, uint32_t(1)); }); });
} }
(void)({ const Value t137157 = B12_62839; ({ const Value t137158[] = {l_62849, Value(0.8), Value(0.4)}; invoke(t137157, NM(246), SITE(93313), t137158, uint32_t(3)); }); });
if (less(snow2_62848, Value(0.3), 1)) {
(void)({ const Value t137159 = B12_62839; ({ const Value t137160[] = {listed({listed({Value((-14.0)), Value((y_62846 + 0.1))}), listed({Value((-12.7)), Value((y_62846 + 1.5))}), listed({Value((-12.4)), Value(((y_62846 + 1.5) + (0.4 * num(snow2_62848))))}), listed({Value(12.4), Value(((y_62846 + 1.5) + (0.4 * num(snow2_62848))))}), listed({Value(12.7), Value((y_62846 + 1.5))}), listed({Value(14.0), Value((y_62846 + 0.1))}), listed({Value(12.4), Value((y_62846 + 0.9))}), listed({Value(6.0), Value((y_62846 + 0.7))}), listed({Value(0.0), Value((y_62846 + 1.0))}), listed({Value((-7.0)), Value((y_62846 + 0.75))})}), ({ const Value t137161 = K_62837; ({ const Value t137162[] = {get(L3_62844, NM(78), SITE(93314)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_62844, NM(263), SITE(93315))))))}; invoke(t137161, NM(234), SITE(93316), t137162, uint32_t(3)); }); }), Value(false)}; invoke(t137159, NM(278), SITE(93317), t137160, uint32_t(3)); }); });
}
(void)({ const Value t137163 = B12_62839; ({ const Value t137164[] = {Value((-13.8)), Value((y_62846 - 0.32)), Value(27.6), Value(0.3), wood4_62847}; invoke(t137163, NM(214), SITE(93318), t137164, uint32_t(5)); }); });
(void)({ const Value t137165 = B12_62839; ({ const Value t137166[] = {get(i_62838, NM(64), SITE(93319)), Value(0.0), Value((y_62846 + 0.45)), Value(0.74), ({ const Value t137167[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_62843, undefined, t137167, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t137165, NM(37), SITE(93320), t137166, uint32_t(7)); }); });
if (less(get(L3_62844, NM(203), SITE(93321)), Value(0.01), 1)) {
{
(void)({ const Value t137171 = ({ const Value t137168[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t137169 = L3_62844; ({ const Value t137170[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t137169, NM(101), SITE(93322), t137170, uint32_t(4)); }); }))))}; call(css12_62843, undefined, t137168, uint32_t(2)); }); set(c2_62842, NM(25), t137171, SITE(93323)); t137171; });
{ double e_62852 = (-10.0);
for (; (e_62852 <= 10.0); (void)(e_62852 = (e_62852 + 4.0))) {
(void)({ const Value t137173 = c2_62842; ({ const Value t137174[] = {({ const Value t137175 = B12_62839; ({ const Value t137176[] = {Value(e_62852)}; invoke(t137175, NM(83), SITE(93324), t137176, uint32_t(1)); }); }), ({ const Value t137177 = B12_62839; ({ const Value t137178[] = {Value((y_62846 - 0.34))}; invoke(t137177, NM(241), SITE(93325), t137178, uint32_t(1)); }); }), Value((1.4 * num(get(B12_62839, NM(235), SITE(93326))))), Value(1.6)}; invoke(t137173, NM(44), SITE(93327), t137174, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// tamarisk 63957
Value w10284(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139978[] = {Value(6.0), G.feather_1965}; call(G.set4_1957, undefined, t139978, uint32_t(2)); });
}
// regions5 64738
Value w10332(const Call& c) { Globals& G = *now_; (void)c;     Value old3_64078 = c[0]; Value plain11_64079 = c[1]; 
const Value t140253 = old3_64078; needObject(t140253); Value basin2_64080 = get(t140253, NM(2991), SITE(95221)); Value mojave_64081 = get(t140253, NM(2992), SITE(95222)); Value buttes2_64082 = get(t140253, NM(1515), SITE(95223)); Value town2_64083 = get(t140253, NM(99), SITE(95224)); Value wild3_64084 = get(mojave_64081, NM(1133), SITE(95225)); Value water5_64085 = made(SHAPE(1636), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_64086 = Value(function(w10333, "only2", 1, {}, 2));
return made(SHAPE(1637), {({ Obj* t140254 = object(36); copyInto(t140254, basin2_64080); t140254->put(NM(64), TX(7518)); t140254->put(NM(422), Value(1284.0)); t140254->put(NM(70), Value(14000.0)); t140254->put(NM(474), Value(1.4)); t140254->put(NM(397), listed({Value(1300.0), Value(2100.0)})); t140254->put(NM(475), Value(0.3)); t140254->put(NM(288), Value(3.0)); t140254->put(NM(126), listed({Value(6000.0), Value(20000.0)})); t140254->put(NM(437), Value(0.92)); t140254->put(NM(441), Value(30.0)); t140254->put(NM(273), Value(5.6)); t140254->put(NM(2949), Value(true)); t140254->put(NM(1409), Value(true)); t140254->put(NM(338), Value(false)); t140254->put(NM(1468), Value(0.0)); t140254->put(NM(537), get(G.SHAPE3_1954, NM(2993), SITE(95226))); t140254->put(NM(303), Value(2300.0)); t140254->put(NM(456), Value(3400.0)); t140254->put(NM(1347), listed({Value(124.0), Value(112.0), Value(112.0)})); t140254->put(NM(449), Value(array())); t140254->put(NM(364), listed({Value(244.0), Value(242.0), Value(236.0)})); t140254->put(NM(850), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t140254->put(NM(1410), Value(0.1)); t140254->put(NM(339), listed({Value(198.0), Value(190.0), Value(180.0)})); t140254->put(NM(197), Value(array())); t140254->put(NM(219), Value(0.02)); t140254->put(NM(86), Value(0.0)); t140254->put(NM(1356), Value(0.0)); t140254->put(NM(1407), listed({Value(190.0), Value(178.0), Value(136.0)})); t140254->put(NM(892), Value(function(w10335, "species", 1, {}, 2))); t140254->put(NM(455), listed({listed({TX(7519), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7520), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7521), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7522), Value(259.0), Value(259.0)}), listed({TX(7519), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1779), Value(1400.0), Value(2600.0)}), listed({TX(7523), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7524), Value(1700.0), Value(2700.0)})})); t140254->put(NM(1067), Value(true)); t140254->put(NM(490), listed({listed({TX(6498), Value(1.0)}), listed({TX(6501), Value(1.0)}), listed({TX(6822), Value(1.4)}), listed({TX(7525), Value(0.8)}), listed({TX(7268), Value(0.6)})})); t140254->put(NM(1133), listed({listed({TX(7526), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7527), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7528), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2003}), listed({TX(7529), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7530), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7531), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7532), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w10336, "", 1, {}, 2))}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2003}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7253), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7533), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2001}), listed({TX(7534), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7500), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t140254->put(NM(1431), listed({listed({TX(196), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2001}), listed({TX(7535), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7536), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7537), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2000})})); Value{t140254}; }), ({ Obj* t140255 = object(29); copyInto(t140255, mojave_64081); t140255->put(NM(64), TX(7538)); t140255->put(NM(422), Value(1180.0)); t140255->put(NM(70), Value(7000.0)); t140255->put(NM(474), Value(44.0)); t140255->put(NM(397), listed({Value(600.0), Value(980.0)})); t140255->put(NM(475), Value(6.0)); t140255->put(NM(126), listed({Value(1100.0), Value(5200.0)})); t140255->put(NM(437), Value(0.52)); t140255->put(NM(441), Value(24.0)); t140255->put(NM(273), Value(4.0)); t140255->put(NM(1067), Value(false)); t140255->put(NM(338), Value(false)); t140255->put(NM(3001), Value(true)); t140255->put(NM(537), ({ const Value t140256[] = {made(SHAPE(1638), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_64079, undefined, t140256, uint32_t(1)); })); t140255->put(NM(303), Value(1700.0)); t140255->put(NM(456), Value(2600.0)); t140255->put(NM(1347), listed({Value(150.0), Value(120.0), Value(98.0)})); t140255->put(NM(364), listed({Value(180.0), Value(152.0), Value(114.0)})); t140255->put(NM(850), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t140255->put(NM(339), listed({Value(186.0), Value(154.0), Value(124.0)})); t140255->put(NM(197), listed({listed({TX(7539), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7540), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7541), Value(0.3), Value(0.7), Value(0.05)})})); t140255->put(NM(219), Value(1.5)); t140255->put(NM(1356), Value(0.12)); t140255->put(NM(60), Value(0.5)); t140255->put(NM(892), Value(function(w10337, "species", 1, {}, 2))); t140255->put(NM(455), listed({listed({TX(7542), Value(130.0), Value(230.0)}), listed({TX(7543), Value(300.0), Value(560.0)}), listed({TX(7542), Value(160.0), Value(300.0)}), listed({TX(7544), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7543), Value(340.0), Value(620.0)}), listed({TX(7545), Value(130.0), Value(240.0)}), listed({TX(7546), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7547), Value(260.0), Value(460.0)})})); t140255->put(NM(1133), ({ Arr* t140257 = array(10); t140257->push(listed({TX(7548), Value(4.0), Value(54.0), Value(72.0)})); t140257->push(listed({TX(7549), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003})); t140257->push(listed({TX(7550), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2003})); t140257->push(listed({TX(7551), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2002})); t140257->push(listed({TX(7533), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2001})); t140257->push(listed({TX(1021), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004})); t140257->push(listed({TX(7552), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2000})); t140257->push(listed({TX(7553), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2000})); spread(t140257, ({ const Value t140258[] = {wild3_64084, TX(776), TX(777), TX(6733), TX(7554), TX(620), TX(1809), TX(7253), TX(7555), TX(941), TX(1812)}; call(only2_64086, undefined, t140258, uint32_t(11)); })); t140257->push(listed({TX(1296), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004})); Value{t140257}; })); t140255->put(NM(1431), listed({listed({TX(7556), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(196), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2001}), listed({TX(753), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2003})})); Value{t140255}; }), ({ Obj* t140259 = object(35); copyInto(t140259, buttes2_64082); t140259->put(NM(64), TX(7557)); t140259->put(NM(499), Value(0.06)); t140259->put(NM(422), Value(1480.0)); t140259->put(NM(70), Value(5200.0)); t140259->put(NM(474), Value(60.0)); t140259->put(NM(397), listed({Value(420.0), Value(700.0)})); t140259->put(NM(475), Value(7.0)); t140259->put(NM(288), Value(7.6)); t140259->put(NM(415), Value(44.0)); t140259->put(NM(416), Value(24.0)); t140259->put(NM(126), listed({Value(280.0), Value(2200.0)})); t140259->put(NM(437), Value(0.34)); t140259->put(NM(441), Value(24.0)); t140259->put(NM(273), Value(3.2)); t140259->put(NM(1515), Value(0.0)); t140259->put(NM(1824), Value(true)); t140259->put(NM(468), Value(90.0)); t140259->put(NM(537), get(G.SHAPE3_1954, NM(2995), SITE(95227))); t140259->put(NM(303), Value(1500.0)); t140259->put(NM(456), Value(2400.0)); t140259->put(NM(1347), listed({Value(172.0), Value(104.0), Value(78.0)})); t140259->put(NM(1423), Value(true)); t140259->put(NM(1468), Value(0.1)); t140259->put(NM(364), listed({Value(184.0), Value(116.0), Value(80.0)})); t140259->put(NM(850), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t140259->put(NM(339), listed({Value(190.0), Value(104.0), Value(70.0)})); t140259->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7540), Value(0.4), Value(0.8), Value(0.08)})})); t140259->put(NM(219), Value(0.72)); t140259->put(NM(1356), Value(0.5)); t140259->put(NM(892), Value(function(w10338, "species", 1, {}, 2))); t140259->put(NM(449), listed({listed({TX(56), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(420.0)})})); t140259->put(NM(455), listed({listed({TX(7558), Value(300.0), Value(520.0)}), listed({TX(7559), Value(150.0), Value(260.0)}), listed({TX(7560), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7561), Value(330.0), Value(560.0)}), listed({TX(7562), Value(151.0), Value(168.0)}), listed({TX(7563), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7559), Value(180.0), Value(320.0)}), listed({TX(7564), Value(420.0), Value(760.0)}), listed({TX(7561), Value(330.0), Value(560.0)}), listed({TX(7558), Value(340.0), Value(600.0)})})); t140259->put(NM(1133), listed({listed({TX(7565), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7566), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7567), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7568), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2003}), listed({TX(7569), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7548), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7570), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7571), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2003}), listed({TX(7552), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2000}), listed({TX(7572), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2000}), listed({TX(620), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7573), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(759), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2003}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6733), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2001}), listed({TX(7253), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7551), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2002}), listed({TX(7533), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2001})})); t140259->put(NM(1431), listed({listed({TX(7574), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2003}), listed({TX(7536), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7575), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2003})})); Value{t140259}; }), ({ Obj* t140260 = object(28); copyInto(t140260, town2_64083); t140260->put(NM(64), TX(7576)); t140260->put(NM(446), TX(38)); t140260->put(NM(1067), Value(false)); t140260->put(NM(577), Value(true)); t140260->put(NM(422), Value(620.0)); t140260->put(NM(437), Value(0.84)); t140260->put(NM(126), listed({Value(1600.0), Value(5000.0)})); t140260->put(NM(441), Value(5.0)); t140260->put(NM(273), Value(2.2)); t140260->put(NM(461), Value(false)); t140260->put(NM(881), TX(203)); t140260->put(NM(537), get(G.SHAPE3_1954, NM(389), SITE(95228))); t140260->put(NM(457), listed({Value(500.0), Value(900.0)})); t140260->put(NM(364), listed({Value(150.0), Value(136.0), Value(118.0)})); t140260->put(NM(850), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t140260->put(NM(1410), Value(0.0)); t140260->put(NM(219), Value(0.02)); t140260->put(NM(86), Value(0.0)); t140260->put(NM(197), Value(array())); t140260->put(NM(60), Value(1.6)); t140260->put(NM(588), TX(38)); t140260->put(NM(480), Value(13.0)); t140260->put(NM(455), listed({listed({TX(7577), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7578), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6583), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7579), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7577), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7580), Value(210.0), Value(260.0), Value(1.0)})})); t140260->put(NM(892), Value(function(w10339, "species", 1, {}, 2))); t140260->put(NM(490), listed({listed({TX(6499), Value(2.0)}), listed({TX(6823), Value(1.6)}), listed({TX(6822), Value(1.0)}), listed({TX(6501), Value(0.6)})})); t140260->put(NM(1133), listed({listed({TX(4593), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7581), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7582), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7583), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7584), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7585), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7586), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6509), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7500), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)})})); t140260->put(NM(1431), listed({listed({TX(7587), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7588), Value(1.6), Value(0.0), Value(0.0)})})); Value{t140260}; }), ({ Obj* t140261 = object(30); copyInto(t140261, town2_64083); t140261->put(NM(64), TX(7589)); t140261->put(NM(446), TX(1906)); t140261->put(NM(1067), Value(false)); t140261->put(NM(2163), Value(true)); t140261->put(NM(1540), Value(1800.0)); t140261->put(NM(422), Value(690.0)); t140261->put(NM(397), listed({Value(460.0), Value(620.0)})); t140261->put(NM(437), Value(0.5)); t140261->put(NM(126), listed({Value(600.0), Value(2400.0)})); t140261->put(NM(441), Value(5.0)); t140261->put(NM(273), Value(2.6)); t140261->put(NM(461), Value(false)); t140261->put(NM(881), TX(203)); t140261->put(NM(537), get(G.SHAPE3_1954, NM(389), SITE(95229))); t140261->put(NM(457), listed({Value(500.0), Value(1000.0)})); t140261->put(NM(364), listed({Value(166.0), Value(142.0), Value(112.0)})); t140261->put(NM(850), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t140261->put(NM(1410), Value(0.22)); t140261->put(NM(219), Value(0.3)); t140261->put(NM(86), Value(0.62)); t140261->put(NM(197), Value(array())); t140261->put(NM(60), Value(1.2)); t140261->put(NM(588), TX(52)); t140261->put(NM(480), Value(15.0)); t140261->put(NM(455), listed({listed({TX(7590), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7591), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2388), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7592), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7593), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7594), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7591), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7590), Value(90.0), Value(130.0), Value(1.0)})})); t140261->put(NM(892), Value(function(w10340, "species", 1, {}, 2))); t140261->put(NM(490), listed({listed({TX(6499), Value(2.0)}), listed({TX(2057), Value(2.0)}), listed({TX(6501), Value(1.0)}), listed({TX(6823), Value(0.6)}), listed({TX(6822), Value(0.8)})})); t140261->put(NM(1133), listed({listed({TX(7595), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7596), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7597), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7598), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7599), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7600), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7601), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7602), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7603), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7553), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7604), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2000})})); t140261->put(NM(1431), listed({listed({TX(776), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7587), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140261}; }), ({ Obj* t140262 = object(38); copyInto(t140262, mojave_64081); copyInto(t140262, water5_64085); t140262->put(NM(64), TX(7605)); t140262->put(NM(422), add(get(G.LEVEL4_1945, NM(1524), SITE(95230)), Value(10.0))); t140262->put(NM(70), Value(2600.0)); t140262->put(NM(474), Value(5.0)); t140262->put(NM(397), listed({Value(340.0), Value(480.0)})); t140262->put(NM(475), Value(2.6)); t140262->put(NM(288), Value(7.0)); t140262->put(NM(415), Value(55.0)); t140262->put(NM(416), Value(26.0)); t140262->put(NM(126), listed({Value(260.0), Value(1700.0)})); t140262->put(NM(437), Value(0.24)); t140262->put(NM(441), Value(13.0)); t140262->put(NM(273), Value(4.0)); t140262->put(NM(423), add(get(G.LEVEL4_1945, NM(1524), SITE(95231)), Value(6.0))); t140262->put(NM(350), Value((-0.5))); t140262->put(NM(421), made(SHAPE(1595), {get(G.LEVEL4_1945, NM(1524), SITE(95232)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t140262->put(NM(340), get(G.BANK3_1946, NM(1524), SITE(95233))); t140262->put(NM(47), Value(true)); t140262->put(NM(537), get(G.SHAPE3_1954, NM(1524), SITE(95234))); t140262->put(NM(1347), listed({Value(146.0), Value(98.0), Value(78.0)})); t140262->put(NM(303), Value(900.0)); t140262->put(NM(456), Value(1700.0)); t140262->put(NM(1468), Value(0.0)); t140262->put(NM(468), Value(90.0)); t140262->put(NM(364), listed({Value(172.0), Value(128.0), Value(96.0)})); t140262->put(NM(850), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t140262->put(NM(1410), Value(0.2)); t140262->put(NM(339), listed({Value(152.0), Value(98.0), Value(76.0)})); t140262->put(NM(219), Value(0.34)); t140262->put(NM(86), Value(0.0)); t140262->put(NM(197), listed({listed({TX(7539), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140262->put(NM(892), Value(function(w10341, "species", 1, {}, 2))); t140262->put(NM(455), listed({listed({TX(7606), Value(260.0), Value(300.0)}), listed({TX(7607), Value(160.0), Value(235.0)}), listed({TX(7608), Value(130.0), Value(170.0)}), listed({TX(7609), Value(108.0), Value(126.0)}), listed({TX(7610), Value(152.0), Value(210.0)}), listed({TX(7611), Value(108.0), Value(124.0)}), listed({TX(7607), Value(160.0), Value(252.0)}), listed({TX(7608), Value(130.0), Value(170.0)})})); t140262->put(NM(490), listed({listed({TX(6498), Value(2.4)}), listed({TX(7268), Value(1.6)}), listed({TX(7554), Value(1.4)}), listed({TX(6823), Value(0.6)})})); t140262->put(NM(1133), listed({listed({TX(7612), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7613), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(2093), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7614), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(770), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7552), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7253), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004}), listed({TX(7615), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w10342, "", 1, {}, 2))}), listed({TX(7551), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2002}), listed({TX(7500), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t140262->put(NM(1431), listed({listed({TX(7616), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(196), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2001})})); Value{t140262}; }), ({ Obj* t140263 = object(46); copyInto(t140263, basin2_64080); t140263->put(NM(64), TX(7617)); t140263->put(NM(499), Value(0.15)); t140263->put(NM(478), Value(false)); t140263->put(NM(464), Value(true)); t140263->put(NM(422), Value(2360.0)); t140263->put(NM(70), Value(4200.0)); t140263->put(NM(474), Value(46.0)); t140263->put(NM(397), listed({Value(360.0), Value(540.0)})); t140263->put(NM(475), Value(7.0)); t140263->put(NM(288), Value(7.4)); t140263->put(NM(415), Value(44.0)); t140263->put(NM(416), Value(24.0)); t140263->put(NM(126), listed({Value(220.0), Value(1700.0)})); t140263->put(NM(437), Value(0.3)); t140263->put(NM(441), Value(22.0)); t140263->put(NM(273), Value(4.0)); t140263->put(NM(350), Value(0.1)); t140263->put(NM(468), Value(90.0)); t140263->put(NM(537), get(G.SHAPE3_1954, NM(3002), SITE(95235))); t140263->put(NM(303), Value(1500.0)); t140263->put(NM(456), Value(2400.0)); t140263->put(NM(1347), listed({Value(112.0), Value(118.0), Value(92.0)})); t140263->put(NM(1468), Value(0.4)); t140263->put(NM(1423), Value(true)); t140263->put(NM(423), Value(1200.0)); t140263->put(NM(588), TX(7516)); t140263->put(NM(881), TX(1756)); t140263->put(NM(1408), Value(false)); t140263->put(NM(655), listed({Value(2000.0), Value(3050.0), ({ const Value t140264[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1947, undefined, t140264, uint32_t(2)); })})); t140263->put(NM(364), ({ const Value t140265[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1947, undefined, t140265, uint32_t(2)); })); t140263->put(NM(850), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t140263->put(NM(1410), Value(0.2)); t140263->put(NM(339), listed({Value(150.0), Value(132.0), Value(116.0)})); t140263->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.1)})})); t140263->put(NM(219), Value(0.74)); t140263->put(NM(86), Value(0.01)); t140263->put(NM(1356), Value(0.24)); t140263->put(NM(1407), listed({Value(156.0), Value(158.0), Value(92.0)})); t140263->put(NM(1422), Value(3000.0)); t140263->put(NM(892), Value(function(w10343, "species", 3, {}, 2))); t140263->put(NM(455), listed({listed({TX(7618), Value(151.0), Value(164.0)}), listed({TX(7619), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7620), Value(300.0), Value(460.0)}), listed({TX(7621), Value(151.0), Value(164.0)}), listed({TX(7622), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7623), Value(151.0), Value(170.0)}), listed({TX(7618), Value(151.0), Value(164.0)}), listed({TX(7624), Value(420.0), Value(760.0)})})); t140263->put(NM(490), listed({listed({TX(7625), Value(2.4)}), listed({TX(7268), Value(1.8)}), listed({TX(6501), Value(1.4)}), listed({TX(2057), Value(2.0)})})); t140263->put(NM(449), listed({listed({TX(56), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t140263->put(NM(1133), listed({listed({TX(7626), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7627), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7628), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2004}), listed({TX(7629), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2006}), listed({TX(7630), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7631), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2005}), listed({TX(7632), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2005}), listed({TX(7633), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2007}), listed({TX(7634), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7551), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2002}), listed({TX(759), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2003}), listed({TX(7635), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7636), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7569), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2003})})); t140263->put(NM(1431), listed({listed({TX(753), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2003}), listed({TX(7637), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2000}), listed({TX(7575), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2003})})); Value{t140263}; }), ({ Obj* t140266 = object(47); copyInto(t140266, basin2_64080); copyInto(t140266, water5_64085); t140266->put(NM(64), TX(7638)); t140266->put(NM(499), Value(1.01)); t140266->put(NM(478), Value(false)); t140266->put(NM(464), Value(false)); t140266->put(NM(422), add(get(G.LEVEL4_1945, NM(1530), SITE(95236)), Value(9.0))); t140266->put(NM(70), Value(2600.0)); t140266->put(NM(474), Value(5.0)); t140266->put(NM(397), listed({Value(340.0), Value(470.0)})); t140266->put(NM(475), Value(2.6)); t140266->put(NM(288), Value(6.0)); t140266->put(NM(415), Value(55.0)); t140266->put(NM(416), Value(26.0)); t140266->put(NM(126), listed({Value(240.0), Value(1600.0)})); t140266->put(NM(437), Value(0.24)); t140266->put(NM(441), Value(14.0)); t140266->put(NM(273), Value(3.0)); t140266->put(NM(423), add(get(G.LEVEL4_1945, NM(1530), SITE(95237)), Value(5.0))); t140266->put(NM(350), Value(0.1)); t140266->put(NM(468), Value(80.0)); t140266->put(NM(421), made(SHAPE(1595), {get(G.LEVEL4_1945, NM(1530), SITE(95238)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t140266->put(NM(340), get(G.BANK3_1946, NM(1530), SITE(95239))); t140266->put(NM(3003), Value(true)); t140266->put(NM(537), get(G.SHAPE3_1954, NM(1530), SITE(95240))); t140266->put(NM(1347), listed({Value(122.0), Value(122.0), Value(116.0)})); t140266->put(NM(303), Value(900.0)); t140266->put(NM(456), Value(1700.0)); t140266->put(NM(1468), Value(0.1)); t140266->put(NM(588), TX(7516)); t140266->put(NM(1408), Value(false)); t140266->put(NM(881), TX(1756)); t140266->put(NM(364), listed({Value(128.0), Value(118.0), Value(86.0)})); t140266->put(NM(850), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t140266->put(NM(1410), Value(0.16)); t140266->put(NM(339), listed({Value(168.0), Value(162.0), Value(152.0)})); t140266->put(NM(655), listed({add(get(G.LEVEL4_1945, NM(1530), SITE(95241)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t140266->put(NM(219), Value(0.52)); t140266->put(NM(86), Value(0.05)); t140266->put(NM(197), Value(array())); t140266->put(NM(1407), listed({Value(150.0), Value(148.0), Value(92.0)})); t140266->put(NM(1422), Value(2700.0)); t140266->put(NM(892), Value(function(w10344, "species", 1, {}, 2))); t140266->put(NM(455), listed({listed({TX(7639), Value(500.0), Value(900.0)}), listed({TX(7640), Value(175.0), Value(250.0)}), listed({TX(7641), Value(151.0), Value(170.0)}), listed({TX(7642), Value(160.0), Value(250.0)}), listed({TX(7643), Value(500.0), Value(900.0)}), listed({TX(7640), Value(170.0), Value(252.0)}), listed({TX(7644), Value(500.0), Value(900.0)}), listed({TX(7639), Value(500.0), Value(900.0)}), listed({TX(7624), Value(700.0), Value(1200.0)})})); t140266->put(NM(490), listed({listed({TX(6498), Value(1.6)}), listed({TX(7625), Value(1.8)}), listed({TX(7268), Value(1.2)}), listed({TX(6501), Value(1.4)}), listed({TX(2057), Value(1.4)})})); t140266->put(NM(1133), listed({listed({TX(7645), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7646), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(1102), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7647), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7548), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7648), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2005}), listed({TX(7631), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2005}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7253), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(7627), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7613), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7615), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10345, "", 1, {}, 2))}), listed({TX(7649), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7551), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2002})})); t140266->put(NM(1431), listed({listed({TX(7583), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(753), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003})})); Value{t140266}; }), ({ Obj* t140267 = object(32); copyInto(t140267, mojave_64081); t140267->put(NM(64), TX(7650)); t140267->put(NM(422), Value(700.0)); t140267->put(NM(70), Value(12000.0)); t140267->put(NM(474), Value(8.0)); t140267->put(NM(397), listed({Value(900.0), Value(1500.0)})); t140267->put(NM(475), Value(1.4)); t140267->put(NM(288), Value(3.4)); t140267->put(NM(126), listed({Value(3500.0), Value(12000.0)})); t140267->put(NM(437), Value(0.8)); t140267->put(NM(441), Value(24.0)); t140267->put(NM(273), Value(5.0)); t140267->put(NM(1067), Value(false)); t140267->put(NM(338), Value(true)); t140267->put(NM(1468), Value(1.0)); t140267->put(NM(537), get(G.SHAPE3_1954, NM(3004), SITE(95242))); t140267->put(NM(303), Value(1500.0)); t140267->put(NM(456), Value(2300.0)); t140267->put(NM(881), TX(1756)); t140267->put(NM(1347), listed({Value(142.0), Value(112.0), Value(94.0)})); t140267->put(NM(449), Value(array())); t140267->put(NM(364), listed({Value(192.0), Value(168.0), Value(132.0)})); t140267->put(NM(850), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t140267->put(NM(219), Value(0.26)); t140267->put(NM(86), Value(0.0)); t140267->put(NM(1356), Value(0.0)); t140267->put(NM(197), listed({listed({TX(7539), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140267->put(NM(892), Value(function(w10346, "species", 1, {}, 2))); t140267->put(NM(455), listed({listed({TX(7651), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7652), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7653), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7654), Value(420.0), Value(760.0)}), listed({TX(7651), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7655), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7656), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7524), Value(1700.0), Value(2700.0)})})); t140267->put(NM(490), listed({listed({TX(6822), Value(2.4)}), listed({TX(7525), Value(1.4)}), listed({TX(7268), Value(1.0)}), listed({TX(7554), Value(1.4)}), listed({TX(6823), Value(1.0)})})); t140267->put(NM(1133), listed({listed({TX(7657), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(7658), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7537), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2000}), listed({TX(7659), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7660), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7661), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2003}), listed({TX(967), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004}), listed({TX(776), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7500), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2003}), listed({TX(7532), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w10347, "", 1, {}, 2))}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6733), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2001}), listed({TX(7533), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2001})})); t140267->put(NM(1431), listed({listed({TX(196), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2001}), listed({TX(7662), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2000}), listed({TX(7663), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2003})})); Value{t140267}; }), ({ Obj* t140268 = object(35); copyInto(t140268, get(old3_64078, NM(3005), SITE(95243))); t140268->put(NM(64), TX(7664)); t140268->put(NM(499), Value(0.15)); t140268->put(NM(422), Value(1420.0)); t140268->put(NM(70), Value(5000.0)); t140268->put(NM(474), Value(60.0)); t140268->put(NM(397), listed({Value(420.0), Value(680.0)})); t140268->put(NM(475), Value(7.0)); t140268->put(NM(288), Value(7.4)); t140268->put(NM(415), Value(44.0)); t140268->put(NM(416), Value(24.0)); t140268->put(NM(126), listed({Value(300.0), Value(2400.0)})); t140268->put(NM(437), Value(0.36)); t140268->put(NM(441), Value(20.0)); t140268->put(NM(273), Value(4.0)); t140268->put(NM(3006), Value(true)); t140268->put(NM(468), Value(90.0)); t140268->put(NM(537), ({ const Value t140269[] = {made(SHAPE(1638), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_64079, undefined, t140269, uint32_t(1)); })); t140268->put(NM(303), Value(1300.0)); t140268->put(NM(456), Value(2100.0)); t140268->put(NM(1347), listed({Value(148.0), Value(104.0), Value(84.0)})); t140268->put(NM(1423), Value(true)); t140268->put(NM(881), TX(1756)); t140268->put(NM(350), Value((-0.44))); t140268->put(NM(364), listed({Value(162.0), Value(120.0), Value(90.0)})); t140268->put(NM(850), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t140268->put(NM(339), listed({Value(166.0), Value(104.0), Value(78.0)})); t140268->put(NM(219), Value(0.6)); t140268->put(NM(86), Value(0.03)); t140268->put(NM(1356), Value(0.42)); t140268->put(NM(892), Value(function(w10348, "species", 1, {}, 2))); t140268->put(NM(455), listed({listed({TX(7665), Value(1810.0), Value(1900.0)}), listed({TX(7666), Value(520.0), Value(900.0)}), listed({TX(7667), Value(260.0), Value(460.0)}), listed({TX(7668), Value(151.0), Value(164.0)}), listed({TX(7669), Value(700.0), Value(1200.0)}), listed({TX(7547), Value(170.0), Value(340.0)}), listed({TX(7665), Value(1810.0), Value(1900.0)}), listed({TX(7666), Value(560.0), Value(900.0)}), listed({TX(7667), Value(280.0), Value(480.0)}), listed({TX(7670), Value(100.0), Value(180.0), Value(1.0)})})); t140268->put(NM(449), listed({listed({TX(56), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(340.0)})})); t140268->put(NM(1133), listed({listed({TX(7671), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2000}), listed({TX(7672), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7673), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7674), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(7675), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7676), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(770), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(941), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1807), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7677), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7554), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2000}), listed({TX(7500), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7678), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2003}), listed({TX(620), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2003})})); t140268->put(NM(1431), listed({listed({TX(7679), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2003}), listed({TX(7680), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7681), Value(1.0), Value(54.0), Value(60.0)})})); Value{t140268}; }), ({ Obj* t140270 = object(32); copyInto(t140270, buttes2_64082); t140270->put(NM(64), TX(7682)); t140270->put(NM(422), Value(1660.0)); t140270->put(NM(70), Value(6000.0)); t140270->put(NM(474), Value(36.0)); t140270->put(NM(397), listed({Value(480.0), Value(800.0)})); t140270->put(NM(475), Value(5.0)); t140270->put(NM(126), listed({Value(700.0), Value(3600.0)})); t140270->put(NM(437), Value(0.46)); t140270->put(NM(441), Value(25.0)); t140270->put(NM(273), Value(5.0)); t140270->put(NM(1515), Value(0.0)); t140270->put(NM(1158), Value(true)); t140270->put(NM(537), get(G.SHAPE3_1954, NM(2999), SITE(95244))); t140270->put(NM(303), Value(1700.0)); t140270->put(NM(456), Value(2700.0)); t140270->put(NM(1347), listed({Value(156.0), Value(108.0), Value(100.0)})); t140270->put(NM(1468), Value(0.1)); t140270->put(NM(364), listed({Value(186.0), Value(162.0), Value(140.0)})); t140270->put(NM(850), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t140270->put(NM(339), listed({Value(172.0), Value(128.0), Value(116.0)})); t140270->put(NM(197), listed({listed({TX(1829), Value(0.2), Value(0.5), Value(0.07)})})); t140270->put(NM(219), Value(0.16)); t140270->put(NM(1356), Value(0.0)); t140270->put(NM(86), Value(0.0)); t140270->put(NM(1407), listed({Value(176.0), Value(156.0), Value(104.0)})); t140270->put(NM(892), Value(function(w10349, "species", 1, {}, 2))); t140270->put(NM(449), listed({listed({TX(56), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t140270->put(NM(455), listed({listed({TX(7683), Value(130.0), Value(220.0)}), listed({TX(7684), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7685), Value(96.0), Value(103.0)}), listed({TX(7686), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7683), Value(150.0), Value(260.0)}), listed({TX(7687), Value(151.0), Value(166.0)}), listed({TX(7562), Value(151.0), Value(168.0)})})); t140270->put(NM(490), listed({listed({TX(7268), Value(2.0)}), listed({TX(7554), Value(1.6)}), listed({TX(7625), Value(1.4)}), listed({TX(6501), Value(1.6)})})); t140270->put(NM(1133), listed({listed({TX(7688), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7689), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2003}), listed({TX(7690), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7691), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7692), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2004}), listed({TX(476), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7465), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2000}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7573), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7636), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7680), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6733), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2001}), listed({TX(967), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7253), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2000})})); t140270->put(NM(1431), listed({listed({TX(7556), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7536), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7575), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2003})})); Value{t140270}; }), ({ Obj* t140271 = object(38); copyInto(t140271, basin2_64080); t140271->put(NM(64), TX(7693)); t140271->put(NM(478), Value(false)); t140271->put(NM(350), Value(0.1)); t140271->put(NM(422), Value(1500.0)); t140271->put(NM(70), Value(9000.0)); t140271->put(NM(474), Value(10.0)); t140271->put(NM(397), listed({Value(760.0), Value(1200.0)})); t140271->put(NM(475), Value(1.6)); t140271->put(NM(288), Value(4.0)); t140271->put(NM(126), listed({Value(1800.0), Value(8000.0)})); t140271->put(NM(437), Value(0.74)); t140271->put(NM(441), Value(18.0)); t140271->put(NM(273), Value(3.4)); t140271->put(NM(60), Value(0.6)); t140271->put(NM(1468), Value(0.8)); t140271->put(NM(3007), Value(true)); t140271->put(NM(537), get(G.SHAPE3_1954, NM(3004), SITE(95245))); t140271->put(NM(303), Value(1200.0)); t140271->put(NM(456), Value(2000.0)); t140271->put(NM(881), TX(1756)); t140271->put(NM(1408), Value(false)); t140271->put(NM(1347), listed({Value(128.0), Value(108.0), Value(94.0)})); t140271->put(NM(588), TX(1799)); t140271->put(NM(468), Value(100.0)); t140271->put(NM(364), listed({Value(146.0), Value(138.0), Value(96.0)})); t140271->put(NM(850), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t140271->put(NM(1410), Value(0.72)); t140271->put(NM(219), Value(0.22)); t140271->put(NM(86), Value(0.1)); t140271->put(NM(1356), Value(0.0)); t140271->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.05)})})); t140271->put(NM(1407), listed({Value(146.0), Value(156.0), Value(84.0)})); t140271->put(NM(892), Value(function(w10350, "species", 1, {}, 2))); t140271->put(NM(455), listed({listed({TX(7694), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7695), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7696), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7697), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7698), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7694), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7699), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7700), Value(92.0), Value(150.0), Value(1.0)})})); t140271->put(NM(490), listed({listed({TX(6501), Value(2.0)}), listed({TX(7268), Value(2.0)}), listed({TX(6500), Value(1.6)}), listed({TX(7701), Value(1.4)}), listed({TX(7297), Value(1.4)})})); t140271->put(NM(1133), listed({listed({TX(7702), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2003}), listed({TX(7703), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2007}), listed({TX(7704), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2007}), listed({TX(7705), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2003}), listed({TX(7706), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2000}), listed({TX(7707), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7708), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7709), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7710), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7711), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7603), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1809), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7712), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7713), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2000}), listed({TX(1805), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7714), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2004})})); t140271->put(NM(1431), listed({listed({TX(1792), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2003}), listed({TX(7715), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2000}), listed({TX(7716), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2003})})); Value{t140271}; })});
}
// floorOf 65688
Value w10376(const Call& c) { (void)c;     Value K_64201 = c[0]; Value X_64202 = c[1]; Value z_64203 = c[2]; 
double h4_64204 = (-1000000000.0);
{ double e_64205 = (-3.0);
for (; (e_64205 <= 3.0); (e_64205 = (e_64205 + 1.0))) {
(void)(h4_64204 = ({ double t140386 = h4_64204; Jmax(t140386, num(({ const Value t140384 = get(K_64201, NM(78), SITE(95278)); ({ const Value t140385[] = {add(X_64202, Value((e_64205 * 60.0))), z_64203}; invoke(t140384, NM(53), SITE(95279), t140385, uint32_t(2)); }); }))); }));
} }
return Value(h4_64204);
}
// stampmill 65947
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_64418 = c[0]; Value i_64419 = c[1]; Value T4_64420 = c[2]; 
Value P14_64421 = ({ const Value t140873[] = {K_64418, T4_64420, made(SHAPE(183), {Value((less(({ const Value t140874 = T4_64420; ({ const Value t140875[] = {Value(1.0)}; invoke(t140874, NM(126), SITE(95548), t140875, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140873, uint32_t(3)); });
(void)({ const Value t140876 = P14_64421; ({ const Value t140877[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t140878 = K_64418; ({ const Value t140879[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t140878, NM(281), SITE(95549), t140879, uint32_t(2)); }); })}; invoke(t140876, NM(245), SITE(95550), t140877, uint32_t(2)); }); });
(void)({ const Value t140880[] = {K_64418, P14_64421, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2055, undefined, t140880, uint32_t(5)); });
{ double e_64422 = 0.0;
for (; (e_64422 < 4.0); (e_64422 = (e_64422 + 1.0))) {
{
double a2_64423 = ((-20.0) + (e_64422 * 9.0)); double b_64424 = (1.0 + (e_64422 * 5.0));
(void)({ const Value t140882 = P14_64421; ({ const Value t140883[] = {Value(a2_64423), Value((b_64424 - 2.0)), Value(10.0), Value(8.0), ({ Value t140884 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t140884, e_64422); })}; invoke(t140882, NM(82), SITE(95551), t140883, uint32_t(5)); }); });
(void)({ const Value t140885 = P14_64421; ({ const Value t140886[] = {listed({listed({Value((a2_64423 - 0.8)), Value((b_64424 + 5.0))}), listed({Value((a2_64423 - 0.8)), Value((b_64424 + 5.4))}), listed({Value((a2_64423 + 10.6)), Value((b_64424 + 8.8))}), listed({Value((a2_64423 + 10.6)), Value((b_64424 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t140885, NM(245), SITE(95552), t140886, uint32_t(2)); }); });
if (less(get(P14_64421, NM(235), SITE(95553)), Value(1.6), 1)) {
(void)({ const Value t140887 = P14_64421; ({ const Value t140888[] = {({ const Value t140889 = global(NM(154), SITE(95554)); ({ const Value t140890[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10414, "", 2, {Value(a2_64423), Value(b_64424)}, 2))}; invoke(t140889, NM(100), SITE(95555), t140890, uint32_t(2)); }); }), ({ const Value t140891 = K_64418; ({ const Value t140892[] = {G.BLACK2_395, Value(0.2)}; invoke(t140891, NM(233), SITE(95556), t140892, uint32_t(2)); }); }), Value(0.6)}; invoke(t140887, NM(246), SITE(95557), t140888, uint32_t(3)); }); });
}
(void)({ const Value t140893 = P14_64421; ({ const Value t140894[] = {Value((a2_64423 + 2.0)), Value((b_64424 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t140895 = get(i_64419, NM(106), SITE(95558)); add(t140895, Value(e_64422)); }), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t140893, NM(254), SITE(95559), t140894, uint32_t(10)); }); });
}
} }
(void)({ const Value t140896 = P14_64421; ({ const Value t140897[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t140896, NM(245), SITE(95560), t140897, uint32_t(2)); }); });
(void)({ const Value t140898 = P14_64421; ({ const Value t140899[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t140898, NM(246), SITE(95561), t140899, uint32_t(3)); }); });
(void)({ const Value t140900 = P14_64421; ({ const Value t140901[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t140900, NM(231), SITE(95562), t140901, uint32_t(4)); }); });
(void)({ const Value t140902 = P14_64421; ({ const Value t140903[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2046}; invoke(t140902, NM(82), SITE(95563), t140903, uint32_t(5)); }); });
return undefined;
}
// volcano 66182
Value w10434(const Call& c) { Globals& G = *now_; (void)c;     Value K_64566 = c[0]; Value i_64567 = c[1]; Value T4_64568 = c[2]; 
Value P14_64569 = ({ const Value t141302[] = {K_64566, T4_64568}; call(G.kit3_2042, undefined, t141302, uint32_t(2)); }); Value d_64570 = get(get(K_64566, NM(171), SITE(95815)), NM(203), SITE(95816)); double u_64571 = Jmod((num(get(K_64566, NM(123), SITE(95817))) / 46.0), 1.0); double fire4_64572 = ({ double t141306 = ({ Value t141305 = ({ const Value t141303[] = {Value(u_64571), Value(0.04), Value(0.12)}; call(G.ease_225, undefined, t141303, uint32_t(3)); }); (num(t141305) * (1.0 - num(({ const Value t141304[] = {Value(u_64571), Value(0.42), Value(0.52)}; call(G.ease_225, undefined, t141304, uint32_t(3)); })))); }); (t141306 * (0.35 + (0.65 * num(d_64570)))); });
(void)({ const Value t141307 = P14_64569; ({ const Value t141308[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t141307, NM(245), SITE(95818), t141308, uint32_t(2)); }); });
(void)({ const Value t141309 = P14_64569; ({ const Value t141310[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t141309, NM(250), SITE(95819), t141310, uint32_t(2)); }); });
for (Walk t141311(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t141311.next();) { const Value t141312 = listOf(t141311.now()); Value a2_64573 = element(t141312, 0.0); Value b_64574 = element(t141312, 1.0);
(void)({ const Value t141313 = P14_64569; ({ const Value t141314[] = {listed({listed({listed({a2_64573, b_64574}), listed({Value((num(a2_64573) - 0.6)), Value((num(b_64574) * 0.5))}), listed({Value((num(a2_64573) - 1.6)), Value(0.6)})})}), ({ const Value t141315 = K_64566; ({ const Value t141316[] = {({ const Value t141317 = K_64566; ({ const Value t141318[] = {({ const Value t141319 = K_64566; ({ const Value t141320[] = {get(get(K_64566, NM(171), SITE(95820)), NM(78), SITE(95821)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_64566, NM(171), SITE(95822)), NM(263), SITE(95823))))))}; invoke(t141319, NM(234), SITE(95824), t141320, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_64572)}; invoke(t141317, NM(234), SITE(95825), t141318, uint32_t(3)); }); }), Value(0.8)}; invoke(t141315, NM(233), SITE(95826), t141316, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_64569, NM(235), SITE(95827))))))}; invoke(t141313, NM(246), SITE(95828), t141314, uint32_t(3)); }); });
}
if ((fire4_64572 > 0.02)) {
{
{ double e_64575 = 0.0;
for (; (e_64575 < 9.0); (e_64575 = (e_64575 + 1.0))) {
{
Value v_64576 = ({ Value t141322 = get(K_64566, NM(123), SITE(95829)); f58(t141322, 0.7, e_64575, Value(9.0), undefined); });
(void)({ Value t141332 = get(K_64566, NM(128), SITE(95830)); Value t141333 = ({ const Value t141323 = P14_64569; ({ const Value t141324[] = {Value(({ double t141326 = ((num(({ const Value t141325[] = {Value(e_64575), Value(3.0)}; call(G.hash_226, undefined, t141325, uint32_t(2)); })) - 0.5) * 5.0); (t141326 * num(add(Value(1.0), v_64576))); }))}; invoke(t141323, NM(83), SITE(95831), t141324, uint32_t(1)); }); }); Value t141334 = ({ const Value t141327 = P14_64569; ({ const Value t141328[] = {Value((13.6 + (num(v_64576) * 11.0)))}; invoke(t141327, NM(241), SITE(95832), t141328, uint32_t(1)); }); }); double t141335 = ({ double t141329 = (1.5 + (2.0 * num(v_64576))); (t141329 * num(get(P14_64569, NM(235), SITE(95833)))); }); Value t141336 = ({ const Value t141330 = K_64566; ({ const Value t141331[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_64576}; invoke(t141330, NM(234), SITE(95834), t141331, uint32_t(3)); }); }); double t141337 = ((0.5 * fire4_64572) * (1.0 - num(v_64576))); f66(t141332, t141333, t141334, t141335, t141336, Value(t141337), Value(e_64575)); });
}
} }
(void)({ const Value t141338 = P14_64569; ({ const Value t141339[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_64572))}; invoke(t141338, NM(259), SITE(95835), t141339, uint32_t(5)); }); });
}
}
for (Walk t141340(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t141340.next();) { Value a2_64577 = t141340.now();
(void)({ const Value t141341[] = {P14_64569, a2_64577, Value((-0.5)), Value((9.0 + double(i32(num(a2_64577)) & i32(3.0)))), Value(double(i32(num(a2_64577)) & i32(15.0)))}; call(G.palm_1773, undefined, t141341, uint32_t(5)); });
}
(void)({ const Value t141342 = P14_64569; ({ const Value t141343[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t141342, NM(82), SITE(95836), t141343, uint32_t(5)); }); });
(void)({ const Value t141344[] = {K_64566, i_64567, Value((num(get(i_64567, NM(108), SITE(95837))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-10.0)), made(SHAPE(1288), {Value(1.0), TX(959)})}), listed({Value(9.0), made(SHAPE(183), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1643), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2048, undefined, t141344, uint32_t(4)); });
return undefined;
}
// oldtractors 68349
Value w10668(const Call& c) { Globals& G = *now_; (void)c;     Value K_65924 = c[0]; Value q2_65925 = c[1]; Value T4_65926 = c[2]; 
Value g_65927 = ({ const Value t144908[] = {K_65924, Value(110.0), Value(3.4), Value((num(({ const Value t144909 = T4_65926; ({ const Value t144910[] = {Value(1.0)}; invoke(t144909, NM(126), SITE(98066), t144910, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144908, uint32_t(4)); }); Value d_65928 = ({ const Value t144911 = get(g_65927, NM(114), SITE(98067)); truthy(t144911) ? t144911 : Value(1.0); });
{ double e_65929 = 0.0;
for (; (e_65929 < 4.0); (e_65929 = (e_65929 + 1.0))) {
{
double X_65930 = ({ Value t144914 = ({ Value t144913 = get(q2_65925, NM(77), SITE(98068)); add(t144913, get(g_65927, NM(7), SITE(98069))); }); (num(t144914) - ((num(d_65928) * e_65929) * 5.4)); }); const Value t144917 = listOf(({ const Value t144915 = T4_65926; ({ const Value t144916[] = {Value(X_65930)}; invoke(t144915, NM(53), SITE(98070), t144916, uint32_t(1)); }); })); Value x_65931 = element(t144917, 0.0); Value y_65932 = element(t144917, 1.0);
(void)({ const Value t144918 = G.small4_2083; ({ const Value t144919[] = {K_65924, ({ Obj* t144920 = object(2); copyInto(t144920, q2_65925); t144920->put(NM(110), ({ Value t144921 = get(q2_65925, NM(110), SITE(98071)); add(t144921, Value(e_65929)); })); Value{t144920}; }), ({ Obj* t144922 = object(4); copyInto(t144922, T4_65926); t144922->put(NM(7), x_65931); t144922->put(NM(8), y_65932); t144922->put(NM(126), Value(function(w10669, "r", 0, {d_65928}, 2))); Value{t144922}; })}; invoke(t144918, NM(3013), SITE(98072), t144919, uint32_t(3)); }); });
(void)({ const Value t144923 = get(K_65924, NM(128), SITE(98073)); invoke(t144923, NM(31), SITE(98074), nullptr, uint32_t(0)); });
(void)({ const Value t144924 = get(K_65924, NM(128), SITE(98075)); ({ const Value t144925[] = {Value(0.0), Value(((-0.72) * num(get(T4_65926, NM(235), SITE(98076)))))}; invoke(t144924, NM(180), SITE(98077), t144925, uint32_t(2)); }); });
(void)({ const Value t144926 = K_65924; ({ const Value t144927[] = {Value((X_65930 - (0.72 * num(d_65928)))), get(q2_65925, NM(108), SITE(98078)), ({ Obj* t144928 = object(5); copyInto(t144928, ({ const Value t144929 = K_65924; ({ const Value t144930[] = {({ Value t144931 = get(q2_65925, NM(110), SITE(98079)); add(t144931, Value(e_65929)); })}; invoke(t144929, NM(353), SITE(98080), t144930, uint32_t(1)); }); })); t144928->put(NM(113), TX(866)); t144928->put(NM(114), d_65928); t144928->put(NM(143), Value(2.0)); t144928->put(NM(135), Value(0.96)); Value{t144928}; })}; invoke(t144926, NM(125), SITE(98081), t144927, uint32_t(3)); }); });
(void)({ const Value t144932 = get(K_65924, NM(128), SITE(98082)); invoke(t144932, NM(38), SITE(98083), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// word 68463
Value w10686(const Call& c) { Globals& G = *now_; (void)c;     Value K_66006 = c[0]; Value P14_66007 = c[1]; Value t_66008 = c[2]; Value a2_66009 = c[3]; Value b_66010 = c[4]; Value h4_66011 = c[5]; Value col_66012 = c[6]; Value t145071 = c[7]; if (t145071.undef()) t145071 = Value(1.0); Value on13_66013 = t145071; 
return ({ const Value t145072[] = {K_66006, P14_66007, t_66008, a2_66009, b_66010, h4_66011, col_66012, on13_66013}; call(G.neonText_1895, undefined, t145072, uint32_t(8)); });
}
// h4 69001
Value f10728(double q2_66352, Value i_66333, Box* e_66344, Value z_66339) { Globals& G = *now_; 
return ({ const Value t146117[] = {get(i_66333, NM(106), SITE(98790)), e_66344->v, add(Value(q2_66352), z_66339)}; call(G.hash_226, undefined, t146117, uint32_t(3)); });
}
// h4 69834
Value f10778(double n3_66579, Value s2_66575) { Globals& G = *now_; 
return ({ const Value t146427[] = {s2_66575, Value(n3_66579)}; call(G.hash_226, undefined, t146427, uint32_t(2)); });
}
// grow3 69921
Value f10792(double x_66666, double y_66667, double a2_66668, double r_66669, double deep4_66670, Value W8_66663, Value L3_66662, Value s2_66660) { Globals& G = *now_; 
double X_66671 = (x_66666 + (std::sin(a2_66668) * r_66669)); double Y_66672 = (y_66667 + (std::cos(a2_66668) * r_66669));
(void)({ const Value t146520 = W8_66663; ({ const Value t146521[] = {({ const Value t146522[] = {Value(x_66666), Value(y_66667), Value(X_66671), Value(Y_66672), Value((0.012 + (0.009 * deep4_66670))), Value((0.009 + (0.007 * deep4_66670)))}; call(G.stick2_2119, undefined, t146522, uint32_t(6)); })}; invoke(t146520, NM(2), SITE(98954), t146521, uint32_t(1)); }); });
if (truthy(deep4_66670)) {
for (Walk t146523(listed({Value((-1.0)), Value(1.0)})); t146523.next();) { Value d_66673 = t146523.now();
(void)f10792(X_66671, Y_66672, ((a2_66668 * 0.8) + (num(d_66673) * (0.34 + (0.12 * num(f10791(lengthOf(W8_66663, SITE(98955)), s2_66660)))))), (r_66669 * 0.74), (deep4_66670 - 1.0), W8_66663, L3_66662, s2_66660);
}
} else {
{ double e_66674 = 0.0;
for (; (e_66674 < 7.0); (e_66674 = (e_66674 + 1.0))) {
{
double q2_66675 = ((-1.6) + ((3.2 * e_66674) / 6.0));
(void)({ const Value t146525 = L3_66662; ({ const Value t146526[] = {listed({listed({Value((X_66671 - 0.012)), Value(Y_66672)}), listed({Value((X_66671 + (std::sin(q2_66675) * 0.1))), Value((Y_66672 + (std::cos(q2_66675) * 0.09)))}), listed({Value((X_66671 + 0.012)), Value(Y_66672)})})}; invoke(t146525, NM(2), SITE(98956), t146526, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// panes3 70138
Value w10830(const Call& c) { (void)c;     Value a2_66735 = c[0]; Value b_66736 = c[1]; Value n3_66737 = c[2]; Value y02_66738 = c[3]; Value y12_66739 = c[4]; Value t146628 = c[5]; if (t146628.undef()) t146628 = Value(0.08); Value gap3_66740 = t146628; 
Value t_66741 = TX(2);
double w_66742 = (({ double t146629 = (num(b_66736) - num(a2_66735)); (t146629 - (num(gap3_66740) * (num(n3_66737) - 1.0))); }) / num(n3_66737));
{ double i_66743 = 0.0;
for (; less(Value(i_66743), n3_66737, 0); (i_66743 = (i_66743 + 1.0))) {
{
Value x_66744 = add(a2_66735, Value(({ double t146631 = i_66743; (t146631 * num(add(Value(w_66742), gap3_66740))); })));
(void)(t_66741 = ({ Value t146636 = t_66741; add(t146636, glue({TX(1643), ({ const Value t146632 = x_66744; ({ const Value t146633[] = {Value(2.0)}; invoke(t146632, NM(174), SITE(98995), t146633, uint32_t(1)); }); }), TX(197), y02_66738, TX(1622), y12_66739, TX(1891), ({ const Value t146634 = add(x_66744, Value(w_66742)); ({ const Value t146635[] = {Value(2.0)}; invoke(t146634, NM(174), SITE(98996), t146635, uint32_t(1)); }); }), TX(1622), y02_66738, TX(3696)})); }));
}
} }
return t_66741;
}
// people 70156
Value w10831(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66745 = c[0]; Value a2_66746 = c[1]; Value b_66747 = c[2]; Value y_66748 = c[3]; 
double n3_66749 = Jmax(3.0, Jround(((num(b_66747) - num(a2_66746)) / 0.42)));
{ double i_66750 = 0.0;
for (; (i_66750 < n3_66749); (i_66750 = (i_66750 + 1.0))) {
{
Value x_66751 = ({ Value t146639 = add(a2_66746, Value(0.2)); add(t146639, Value((({ double t146638 = ((num(b_66747) - num(a2_66746)) - 0.4); (t146638 * i_66750); }) / (n3_66749 - 1.0)))); }); Value h4_66752 = ({ Value t146641 = add(y_66748, Value(0.42)); add(t146641, Value((0.09 * num(({ const Value t146640[] = {Value(i_66750), Value(77.0)}; call(G.hash_226, undefined, t146640, uint32_t(2)); }))))); });
(void)({ const Value t146642 = c2_66745; ({ const Value t146643[] = {Value((num(x_66751) - 0.17)), y_66748}; invoke(t146642, NM(166), SITE(98997), t146643, uint32_t(2)); }); });
(void)({ const Value t146644 = c2_66745; ({ const Value t146645[] = {Value((num(x_66751) - 0.16)), Value((num(h4_66752) - 0.06))}; invoke(t146644, NM(165), SITE(98998), t146645, uint32_t(2)); }); });
(void)({ const Value t146646 = c2_66745; ({ const Value t146647[] = {Value((num(x_66751) - 0.14)), h4_66752, x_66751, h4_66752}; invoke(t146646, NM(212), SITE(98999), t146647, uint32_t(4)); }); });
(void)({ const Value t146648 = c2_66745; ({ const Value t146649[] = {add(x_66751, Value(0.15)), h4_66752, add(x_66751, Value(0.17)), Value((num(h4_66752) - 0.06))}; invoke(t146648, NM(212), SITE(99000), t146649, uint32_t(4)); }); });
(void)({ const Value t146650 = c2_66745; ({ const Value t146651[] = {add(x_66751, Value(0.18)), y_66748}; invoke(t146650, NM(165), SITE(99001), t146651, uint32_t(2)); }); });
(void)({ const Value t146652 = c2_66745; invoke(t146652, NM(164), SITE(99002), nullptr, uint32_t(0)); });
(void)({ const Value t146653 = c2_66745; ({ const Value t146654[] = {add(x_66751, Value(0.11)), add(h4_66752, Value(0.14))}; invoke(t146653, NM(166), SITE(99003), t146654, uint32_t(2)); }); });
(void)({ const Value t146655 = c2_66745; ({ const Value t146656[] = {x_66751, add(h4_66752, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU37_2148)}; invoke(t146655, NM(175), SITE(99004), t146656, uint32_t(5)); }); });
}
} }
return Value(true);
}
// footballkids 70612
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value K_67121 = c[0]; Value q2_67122 = c[1]; Value T4_67123 = c[2]; 
double n3_67124 = 5.0; double u_67125 = ({ double t147482 = (num(get(K_67121, NM(123), SITE(99501))) * 0.32); (t147482 + (num(({ const Value t147480 = T4_67123; ({ const Value t147481[] = {Value(1.0)}; invoke(t147480, NM(126), SITE(99502), t147481, uint32_t(1)); }); })) * 9.0)); }); double bx2_67126 = (6.0 * num(({ const Value t147483[] = {get(q2_67122, NM(110), SITE(99503)), Value(4.0), Value(u_67125)}; call(G.noise_227, undefined, t147483, uint32_t(3)); }))); bool dirt2_67127 = less(get(get(K_67121, NM(120), SITE(99504)), NM(488), SITE(99505)), Value(0.2), 0);
{ double j_67130 = 0.0;
for (; (j_67130 < n3_67124); (j_67130 = (j_67130 + 1.0))) {
{
Value X_67131 = ({ Value t147489 = ({ Value t147486 = ({ Value t147485 = get(q2_67122, NM(77), SITE(99506)); add(t147485, Value((bx2_67126 * (0.5 + (0.1 * j_67130))))); }); add(t147486, Value(((j_67130 - 2.0) * 2.1))); }); add(t147489, Value((num(({ const Value t147487[] = {({ Value t147488 = get(q2_67122, NM(110), SITE(99507)); add(t147488, Value(j_67130)); }), Value(6.0), Value((u_67125 * 1.6))}; call(G.noise_227, undefined, t147487, uint32_t(3)); })) * 1.6))); }); double dir_67132 = (less(X_67131, add(get(q2_67122, NM(77), SITE(99508)), Value(bx2_67126)), 0) ? 1.0 : (-1.0));
(void)({ const Value t147490 = K_67121; ({ const Value t147491[] = {X_67131, ({ Value t147492 = get(q2_67122, NM(108), SITE(99509)); add(t147492, Value(((Jmod(j_67130, 3.0) - 1.0) * 0.9))); }), ({ Obj* t147493 = object(4); copyInto(t147493, ({ const Value t147494 = K_67121; ({ const Value t147495[] = {({ Value t147496 = get(q2_67122, NM(110), SITE(99510)); add(t147496, Value(j_67130)); })}; invoke(t147494, NM(353), SITE(99511), t147495, uint32_t(1)); }); })); t147493->put(NM(135), Value((0.7 + (0.1 * Jmod(j_67130, 2.0))))); t147493->put(NM(114), Value(dir_67132)); t147493->put(NM(111), Value(({ double t147497 = (num(get(K_67121, NM(123), SITE(99512))) * 8.0); (t147497 + (j_67130 * 2.0)); }))); Value{t147493}; })}; invoke(t147490, NM(125), SITE(99513), t147491, uint32_t(3)); }); });
}
} }
double h4_67128 = (std::fabs(num(({ const Value t147498[] = {get(q2_67122, NM(110), SITE(99514)), Value(8.0), Value((u_67125 * 4.0))}; call(G.noise_227, undefined, t147498, uint32_t(3)); }))) * 1.4); Value P14_67129 = ({ const Value t147499[] = {K_67121, add(get(q2_67122, NM(77), SITE(99515)), Value(bx2_67126)), get(q2_67122, NM(108), SITE(99516)), get(T4_67123, NM(239), SITE(99517))}; call(G.spot_2155, undefined, t147499, uint32_t(4)); });
(void)({ const Value t147500 = P14_67129; ({ const Value t147501[] = {Value(0.0), Value((0.12 + h4_67128)), Value(0.13), ({ const Value t147502 = T4_67123; ({ const Value t147503[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t147502, NM(161), SITE(99518), t147503, uint32_t(1)); }); }), Value(true)}; invoke(t147500, NM(231), SITE(99519), t147501, uint32_t(5)); }); });
if (dirt2_67127) {
(void)({ const Value t147504 = K_67121; ({ const Value t147505[] = {add(get(q2_67122, NM(77), SITE(99520)), Value(bx2_67126)), Value(function(w10915, "", 1, {K_67121, q2_67122}, 2)), get(q2_67122, NM(108), SITE(99521)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t147504, NM(665), SITE(99522), t147505, uint32_t(9)); }); });
}
(void)({ const Value t147506 = P14_67129; ({ const Value t147507[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t147508 = T4_67123; ({ const Value t147509[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t147508, NM(161), SITE(99523), t147509, uint32_t(1)); }); }), Value(1.4)}; invoke(t147506, NM(246), SITE(99524), t147507, uint32_t(3)); }); });
return undefined;
}
// function 70620
Value w10915(const Call& c) { (void)c;   const Value K_67121 = c.fn->held_()[0]; const Value q2_67122 = c.fn->held_()[1];  Value X_67133 = c[0]; 
return ({ const Value t147510 = get(K_67121, NM(78), SITE(99525)); ({ const Value t147511[] = {X_67133, get(q2_67122, NM(108), SITE(99526))}; invoke(t147510, NM(53), SITE(99527), t147511, uint32_t(2)); }); });
}
// function 71059
Value w10970(const Call& c) { (void)c;     Value a2_67429 = c[0]; 
return listed({listed({a2_67429, Value(0.5)}), listed({a2_67429, Value(3.4)})});
}
// tasting 77700
Value w11450(const Call& c) { Globals& G = *now_; (void)c;     Value K_70499 = c[0]; Value i_70500 = c[1]; Value T4_70501 = c[2]; 
const Value t157082 = T4_70501; needObject(t157082); Value r_70502 = get(t157082, NM(126), SITE(105607)); Value P14_70503 = ({ const Value t157083[] = {K_70499, T4_70501, ({ const Value t157084[] = {T4_70501}; call(G.flip_2353, undefined, t157084, uint32_t(1)); })}; call(G.P02_2350, undefined, t157083, uint32_t(3)); }); Value st4_70504 = ({ const Value t157085 = T4_70501; ({ const Value t157086[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t157085, NM(240), SITE(105608), t157086, uint32_t(1)); }); });
(void)({ const Value t157087 = P14_70503; ({ const Value t157088[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_70504}; invoke(t157087, NM(82), SITE(105609), t157088, uint32_t(5)); }); });
(void)({ const Value t157089 = P14_70503; ({ const Value t157090[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t157091 = T4_70501; ({ const Value t157092[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t157091, NM(240), SITE(105610), t157092, uint32_t(1)); }); })}; invoke(t157089, NM(82), SITE(105611), t157090, uint32_t(5)); }); });
{ double e_70505 = 0.0;
for (; (e_70505 < 7.0); (e_70505 = (e_70505 + 1.0))) {
(void)({ const Value t157094 = P14_70503; ({ const Value t157095[] = {Value(((-2.4) + (e_70505 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t157096[] = {K_70499, Value((0.2 + (0.1 * e_70505)))}; call(G.pane3_2240, undefined, t157096, uint32_t(2)); })}; invoke(t157094, NM(82), SITE(105612), t157095, uint32_t(5)); }); });
} }
(void)({ const Value t157097 = P14_70503; ({ const Value t157098[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t157099 = T4_70501; ({ const Value t157100[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t157099, NM(240), SITE(105613), t157100, uint32_t(1)); }); })}; invoke(t157097, NM(82), SITE(105614), t157098, uint32_t(5)); }); });
{ double e_70506 = 0.0;
for (; (e_70506 < 6.0); (e_70506 = (e_70506 + 1.0))) {
{
(void)({ const Value t157102 = P14_70503; ({ const Value t157103[] = {Value(((-15.6) + (e_70506 * 1.3))), Value(0.6), Value(0.6), ({ const Value t157104 = T4_70501; ({ const Value t157105[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t157104, NM(240), SITE(105615), t157105, uint32_t(1)); }); })}; invoke(t157102, NM(231), SITE(105616), t157103, uint32_t(4)); }); });
if ((e_70506 < 5.0)) {
(void)({ const Value t157106 = P14_70503; ({ const Value t157107[] = {Value(((-14.95) + (e_70506 * 1.3))), Value(1.66), Value(0.6), ({ const Value t157108 = T4_70501; ({ const Value t157109[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t157108, NM(240), SITE(105617), t157109, uint32_t(1)); }); })}; invoke(t157106, NM(231), SITE(105618), t157107, uint32_t(4)); }); });
}
}
} }
{ double e_70507 = 0.0;
for (; (e_70507 < 3.0); (e_70507 = (e_70507 + 1.0))) {
{
double a2_70508 = (20.0 + (e_70507 * 4.0));
(void)({ const Value t157111 = P14_70503; ({ const Value t157112[] = {listed({listed({listed({Value(a2_70508), Value(0.0)}), listed({Value(a2_70508), Value(2.4)})})}), ({ const Value t157113 = T4_70501; ({ const Value t157114[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t157113, NM(240), SITE(105619), t157114, uint32_t(1)); }); }), Value(1.1)}; invoke(t157111, NM(246), SITE(105620), t157112, uint32_t(3)); }); });
(void)({ const Value t157115 = P14_70503; ({ const Value t157116[] = {listed({listed({Value((a2_70508 - 1.5)), Value(2.1)}), listed({Value(a2_70508), Value(2.8)}), listed({Value((a2_70508 + 1.5)), Value(2.1)})}), ({ const Value t157117 = T4_70501; ({ const Value t157118[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157117, NM(240), SITE(105621), t157118, uint32_t(1)); }); })}; invoke(t157115, NM(245), SITE(105622), t157116, uint32_t(2)); }); });
if (less(({ const Value t157119[] = {K_70499, ({ Value t157120 = get(i_70500, NM(106), SITE(105623)); add(t157120, Value(e_70507)); })}; call(G.day10_2144, undefined, t157119, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157121 = K_70499; ({ const Value t157122[] = {({ Value t157123 = get(i_70500, NM(77), SITE(105624)); add(t157123, Value((num(get(P14_70503, NM(114), SITE(105625))) * (a2_70508 - 0.8)))); }), Value((num(get(i_70500, NM(108), SITE(105626))) - 0.5)), ({ Obj* t157124 = object(5); copyInto(t157124, ({ const Value t157125 = K_70499; ({ const Value t157126[] = {({ Value t157127 = get(i_70500, NM(106), SITE(105627)); add(t157127, Value(e_70507)); })}; invoke(t157125, NM(353), SITE(105628), t157126, uint32_t(1)); }); })); t157124->put(NM(113), TX(866)); t157124->put(NM(538), TX(1044)); t157124->put(NM(114), get(P14_70503, NM(114), SITE(105629))); t157124->put(NM(57), TX(623)); Value{t157124}; })}; invoke(t157121, NM(125), SITE(105630), t157122, uint32_t(3)); }); });
if (less(({ const Value t157128[] = {Value((e_70507 + 5.0))}; call(r_70502, undefined, t157128, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t157129 = K_70499; ({ const Value t157130[] = {({ Value t157131 = get(i_70500, NM(77), SITE(105631)); add(t157131, Value((num(get(P14_70503, NM(114), SITE(105632))) * (a2_70508 + 0.9)))); }), Value((num(get(i_70500, NM(108), SITE(105633))) - 0.5)), ({ Obj* t157132 = object(4); copyInto(t157132, ({ const Value t157133 = K_70499; ({ const Value t157134[] = {add(({ Value t157135 = get(i_70500, NM(106), SITE(105634)); add(t157135, Value(e_70507)); }), Value(4.0))}; invoke(t157133, NM(353), SITE(105635), t157134, uint32_t(1)); }); })); t157132->put(NM(113), TX(866)); t157132->put(NM(538), TX(1044)); t157132->put(NM(114), Value((-num(get(P14_70503, NM(114), SITE(105636)))))); Value{t157132}; })}; invoke(t157129, NM(125), SITE(105637), t157130, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// side7 77822
Value f11459(double d_70586, Value a2_70580) { 
return ({ const Value t157401 = global(NM(154), SITE(105795)); ({ const Value t157402[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11460, "", 2, {a2_70580, Value(d_70586)}, 2))}; invoke(t157401, NM(100), SITE(105796), t157402, uint32_t(2)); }); });
}
// teeth 78035
Value f11483(double a2_70751, double b_70752, double y_70753, Value P14_70746, Value col_70748) { 
{ double x_70754 = a2_70751;
for (; (x_70754 < (b_70752 - 0.4)); (void)(x_70754 = (x_70754 + 1.25))) {
(void)({ const Value t157902 = P14_70746; ({ const Value t157903[] = {listed({listed({Value(x_70754), Value(y_70753)}), listed({Value(x_70754), Value((y_70753 + 0.7))}), listed({Value((x_70754 + 0.35)), Value((y_70753 + 1.1))}), listed({Value((x_70754 + 0.7)), Value((y_70753 + 0.7))}), listed({Value((x_70754 + 0.7)), Value(y_70753)})}), col_70748}; invoke(t157902, NM(245), SITE(106070), t157903, uint32_t(2)); }); });
} }
return undefined;
}
// griot 78550
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value K_71118 = c[0]; Value q2_71119 = c[1]; Value T4_71120 = c[2]; 
Value P14_71121 = ({ const Value t159051[] = {K_71118, get(T4_71120, NM(7), SITE(106794)), get(T4_71120, NM(8), SITE(106795)), get(T4_71120, NM(235), SITE(106796)), get(T4_71120, NM(239), SITE(106797))}; call(G.pen5_2241, undefined, t159051, uint32_t(5)); }); Value f3_71122 = get(T4_71120, NM(161), SITE(106798));
(void)({ const Value t159052 = K_71118; ({ const Value t159053[] = {get(q2_71119, NM(77), SITE(106799)), get(q2_71119, NM(108), SITE(106800)), ({ Obj* t159054 = object(4); copyInto(t159054, ({ const Value t159055 = K_71118; ({ const Value t159056[] = {get(q2_71119, NM(110), SITE(106801))}; invoke(t159055, NM(353), SITE(106802), t159056, uint32_t(1)); }); })); t159054->put(NM(113), TX(866)); t159054->put(NM(538), TX(1044)); t159054->put(NM(114), Value(1.0)); Value{t159054}; })}; invoke(t159052, NM(125), SITE(106803), t159053, uint32_t(3)); }); });
(void)({ const Value t159057 = P14_71121; ({ const Value t159058[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t159059[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_71122, undefined, t159059, uint32_t(1)); })}; invoke(t159057, NM(231), SITE(106804), t159058, uint32_t(4)); }); });
(void)({ const Value t159060 = P14_71121; ({ const Value t159061[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t159062[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_71122, undefined, t159062, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_71120, NM(235), SITE(106805))))))}; invoke(t159060, NM(246), SITE(106806), t159061, uint32_t(3)); }); });
if (less(get(T4_71120, NM(235), SITE(106807)), Value(5.0), 1)) {
(void)({ const Value t159063 = P14_71121; ({ const Value t159064[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t159065 = K_71118; ({ const Value t159066[] = {G.WHITE14_2345, Value(0.7)}; invoke(t159065, NM(233), SITE(106808), t159066, uint32_t(2)); }); }), Value(0.6)}; invoke(t159063, NM(246), SITE(106809), t159064, uint32_t(3)); }); });
}
{ double j_71123 = 0.0;
for (; (j_71123 < 4.0); (j_71123 = (j_71123 + 1.0))) {
(void)({ const Value t159068 = K_71118; ({ const Value t159069[] = {({ Value t159070 = add(get(q2_71119, NM(77), SITE(106810)), Value(1.8)); add(t159070, Value((j_71123 * 0.7))); }), ({ Value t159071 = get(q2_71119, NM(108), SITE(106811)); add(t159071, Value((double(i32(j_71123) & i32(1.0)) * 0.5))); }), ({ Obj* t159072 = object(4); copyInto(t159072, ({ const Value t159073 = K_71118; ({ const Value t159074[] = {({ Value t159075 = add(get(q2_71119, NM(110), SITE(106812)), Value(3.0)); add(t159075, Value(j_71123)); })}; invoke(t159073, NM(353), SITE(106813), t159074, uint32_t(1)); }); })); t159072->put(NM(135), Value((0.62 + (0.1 * Jmod(j_71123, 3.0))))); t159072->put(NM(114), Value((-1.0))); t159072->put(NM(113), ((std::sin(({ double t159076 = (num(get(K_71118, NM(123), SITE(106814))) * 3.0); (t159076 + j_71123); })) > 0.2) ? TX(959) : TX(61))); Value{t159072}; })}; invoke(t159068, NM(125), SITE(106815), t159069, uint32_t(3)); }); });
} }
return undefined;
}
// strand 78699
Value w11565(const Call& c) { Globals& G = *now_; (void)c;     Value X_71286 = c[0]; Value z_71287 = c[1]; Value base10_71288 = c[2]; Value k_71289 = c[3]; Value sd_71290 = c[4]; 
return (less(z_71287, Value(45.0), 0) ? base10_71288 : ({ const Value t159358[] = {base10_71288, Value((1.4 + (0.8 * num(({ const Value t159359[] = {sd_71290, k_71289, X_71286, z_71287}; call(G.roll2_2393, undefined, t159359, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t159360[] = {z_71287, Value(45.0), Value(92.0)}; call(G.ease_225, undefined, t159360, uint32_t(3)); })), 0.6))}; call(G.mix3_223, undefined, t159358, uint32_t(3)); }));
}
// species 79023
Value w11584(const Call& c) { (void)c;     Value r_71326 = c[0]; 
return (less(r_71326, Value(0.22), 0) ? listed({TX(8128), Value(2.4), Value(4.4)}) : (less(r_71326, Value(0.4), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71326, Value(0.56), 0) ? listed({TX(7998), Value(9.0), Value(17.0)}) : (less(r_71326, Value(0.7), 0) ? listed({TX(7966), Value(1.4), Value(2.3)}) : (less(r_71326, Value(0.8), 0) ? listed({TX(73), Value(4.0), Value(7.0)}) : (less(r_71326, Value(0.88), 0) ? listed({TX(7988), Value(1.4), Value(3.0)}) : listed({TX(8123), Value(1.8), Value(3.6)})))))));
}
// species 79254
Value w11591(const Call& c) { (void)c;     Value r_71333 = c[0]; 
return (less(r_71333, Value(0.74), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71333, Value(0.84), 0) ? listed({TX(1972), Value(4.0), Value(8.0)}) : (less(r_71333, Value(0.92), 0) ? listed({TX(8013), Value(3.0), Value(6.0)}) : listed({TX(110), Value(0.5), Value(1.8)}))));
}
// each2 80193
Value w11656(const Call& c) { (void)c;     Value K_71481 = c[0]; Value z_71482 = c[1]; Value G16_71483 = c[2]; Value f3_71484 = c[3]; 
double m3_71485 = ({ Value t159820 = get(K_71481, NM(181), SITE(107221)); (num(t159820) / num(add(z_71482, get(K_71481, NM(285), SITE(107222))))); }); Value x02_71486 = ({ const Value t159821 = K_71481; ({ const Value t159822[] = {get(K_71481, NM(77), SITE(107223)), z_71482}; invoke(t159821, NM(296), SITE(107224), t159822, uint32_t(2)); }); }); double a2_71487 = (std::floor((({ Value t159823 = get(K_71481, NM(77), SITE(107225)); (num(t159823) - (((num(x02_71486) - num(get(get(K_71481, NM(82), SITE(107226)), NM(7), SITE(107227)))) + 60.0) / m3_71485)); }) / num(G16_71483))) - 1.0); double b_71488 = std::ceil((num(({ Value t159824 = get(K_71481, NM(77), SITE(107228)); add(t159824, Value((((num(get(K_71481, NM(300), SITE(107229))) - num(x02_71486)) + 60.0) / m3_71485))); })) / num(G16_71483)));
(void)({ const double t159825 = 0.9; set(get(K_71481, NM(128), SITE(107230)), NM(162), Value(t159825), SITE(107231)); t159825; });
{ double i_71489 = a2_71487;
for (; (i_71489 <= b_71488); (i_71489 = (i_71489 + 1.0))) {
(void)({ const Value t159827[] = {Value(i_71489), Value((i_71489 * num(G16_71483))), Value(m3_71485)}; call(f3_71484, undefined, t159827, uint32_t(3)); });
} }
return undefined;
}
// species 81083
Value w11722(const Call& c) { (void)c;     Value r_71720 = c[0]; 
return (less(r_71720, Value(0.5), 0) ? listed({TX(106), Value(10.0), Value(20.0)}) : (less(r_71720, Value(0.72), 0) ? listed({TX(8157), Value(2.6), Value(5.0)}) : listed({TX(8154), Value(8.0), Value(14.0)})));
}
// boat2 81308
Value w11734(const Call& c) { (void)c;     Value K_71744 = c[0]; Value P14_71745 = c[1]; Value a2_71746 = c[2]; Value w_71747 = c[3]; Value col_71748 = c[4]; Value t160323 = c[5]; if (t160323.undef()) t160323 = Value(object()); Value o_71749 = t160323; 
double h4_71750 = ((num(({ const Value t160324 = get(o_71749, NM(428), SITE(107479)); truthy(t160324) ? t160324 : Value(0.8); })) * num(w_71747)) * 0.13);
(void)({ const Value t160325 = P14_71745; ({ const Value t160326[] = {listed({listed({Value((num(a2_71746) - (num(w_71747) / 2.0))), Value(0.1)}), listed({Value((num(a2_71746) - (num(w_71747) * 0.52))), Value((h4_71750 * 0.95))}), listed({add(a2_71746, Value((num(w_71747) * 0.1))), Value(h4_71750), add(a2_71746, Value((num(w_71747) * 0.52))), Value((h4_71750 * 1.45))}), listed({add(a2_71746, Value((num(w_71747) * 0.44))), Value((h4_71750 * 0.4)), add(a2_71746, Value((num(w_71747) * 0.34))), Value(0.02)}), listed({a2_71746, Value((-0.06)), Value((num(a2_71746) - (num(w_71747) / 2.0))), Value(0.1)})}), col_71748}; invoke(t160325, NM(481), SITE(107480), t160326, uint32_t(2)); }); });
(void)({ const Value t160327 = P14_71745; ({ const Value t160328[] = {listed({listed({listed({Value((num(a2_71746) - (num(w_71747) * 0.51))), Value((h4_71750 * 0.62))}), listed({add(a2_71746, Value((num(w_71747) * 0.1))), Value((h4_71750 * 0.66))}), listed({add(a2_71746, Value((num(w_71747) * 0.47))), Value((h4_71750 * 1.02))})})}), ({ const Value t160329 = K_71744; ({ const Value t160330[] = {({ const Value t160331 = K_71744; ({ const Value t160332[] = {({ const Value t160333 = get(K_71744, NM(171), SITE(107481)); ({ const Value t160334[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t160333, NM(267), SITE(107482), t160334, uint32_t(1)); }); }), get(get(K_71744, NM(171), SITE(107483)), NM(78), SITE(107484)), Value(0.15)}; invoke(t160331, NM(234), SITE(107485), t160332, uint32_t(3)); }); }), Value(0.8)}; invoke(t160329, NM(233), SITE(107486), t160330, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_71745, NM(235), SITE(107487))))))}; invoke(t160327, NM(246), SITE(107488), t160328, uint32_t(3)); }); });
if (less(get(P14_71745, NM(235), SITE(107489)), Value(3.0), 1)) {
(void)({ const Value t160335 = P14_71745; ({ const Value t160336[] = {listed({listed({Value((num(a2_71746) - (num(w_71747) * 0.52))), Value((h4_71750 * 0.4))}), listed({Value((num(a2_71746) - (num(w_71747) * 0.57))), Value((h4_71750 * 0.4))}), listed({Value((num(a2_71746) - (num(w_71747) * 0.57))), Value((h4_71750 * 1.4))}), listed({Value((num(a2_71746) - (num(w_71747) * 0.52))), Value((h4_71750 * 1.35))})}), ({ const Value t160337 = K_71744; ({ const Value t160338[] = {({ const Value t160339 = K_71744; ({ const Value t160340[] = {({ const Value t160341 = get(K_71744, NM(171), SITE(107490)); ({ const Value t160342[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t160341, NM(267), SITE(107491), t160342, uint32_t(1)); }); }), get(get(K_71744, NM(171), SITE(107492)), NM(78), SITE(107493)), Value(0.15)}; invoke(t160339, NM(234), SITE(107494), t160340, uint32_t(3)); }); })}; invoke(t160337, NM(233), SITE(107495), t160338, uint32_t(1)); }); }), Value(false)}; invoke(t160335, NM(245), SITE(107496), t160336, uint32_t(3)); }); });
}
return undefined;
}
// seagrape 81448
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71852 = c[0]; 
Value m3_71853 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_71855 = 0.0;
for (; (i_71855 < 9.0); (i_71855 = (i_71855 + 1.0))) {
{
double u_71856 = (((i_71855 / 8.0) * 2.0) - 1.0);
(void)({ const Value t160494 = m3_71853; ({ const Value t160495[] = {({ const Value t160496[] = {Value(({ double t160497 = (num(s2_71852) * 5.0); (t160497 + i_71855); })), Value((u_71856 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_71856 * u_71856))) * num(({ const Value t160498[] = {s2_71852, Value(i_71855)}; call(G.hash_226, undefined, t160498, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t160496, uint32_t(7)); })}; invoke(t160494, NM(2), SITE(107584), t160495, uint32_t(1)); }); });
}
} }
(void)({ const Value t160499 = m3_71853; ({ const Value t160500[] = {({ const Value t160501[] = {s2_71852, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t160501, uint32_t(7)); })}; invoke(t160499, NM(2), SITE(107585), t160500, uint32_t(1)); }); });
Value g_71854 = ({ const Value t160502[] = {m3_71853}; call(G.many3_2251, undefined, t160502, uint32_t(1)); });
(void)({ const Value t160503 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_71854, NM(337), t160503, SITE(107586)); t160503; });
return g_71854;
}
// q2 82098
Value f11792(double v_72096, double x_72092, double y_72093) { 
double b_72097 = (M_PI * (1.0 - (v_72096 / 6.0)));
return listed({Value((x_72092 + (std::cos(b_72097) * 5.4))), Value(((y_72093 + 6.6) + (std::sin(b_72097) * 4.0)))});
}
// launch 82108
Value w11793(const Call& c) { Globals& G = *now_; (void)c;     Value K_72098 = c[0]; Value i_72099 = c[1]; Value T4_72100 = c[2]; 
const Value t161107 = K_72098; needObject(t161107); Value c2_72101 = get(t161107, NM(128), SITE(107933)); Value css12_72102 = get(t161107, NM(233), SITE(107934)); Value L3_72103 = get(t161107, NM(171), SITE(107935)); Value time_72104 = get(t161107, NM(123), SITE(107936)); Value z_72105 = get(i_72099, NM(108), SITE(107937)); double m3_72106 = (({ Value t161108 = get(K_72098, NM(181), SITE(107938)); (num(t161108) / num(add(z_72105, get(K_72098, NM(285), SITE(107939))))); }) * 1.9); Value P14_72107 = ({ const Value t161109[] = {K_72098, get(T4_72100, NM(83), SITE(107940)), ({ const Value t161110 = K_72098; ({ const Value t161111[] = {Value(3.0), z_72105}; invoke(t161110, NM(297), SITE(107941), t161111, uint32_t(2)); }); }), Value(m3_72106), get(T4_72100, NM(48), SITE(107942))}; call(G.pen5_2241, undefined, t161109, uint32_t(5)); }); double cyc2_72108 = Jmod(num(add(time_72104, Value(Jmod(num(get(i_72099, NM(106), SITE(107943))), 240.0)))), 240.0); double t_72109 = (cyc2_72108 - 96.0); Value grey_72110 = ({ const Value t161112 = T4_72100; ({ const Value t161113[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t161112, NM(240), SITE(107944), t161113, uint32_t(1)); }); });
if ((({ Value t161114 = get(T4_72100, NM(83), SITE(107945)); less(t161114, Value((num(get(get(K_72098, NM(82), SITE(107946)), NM(7), SITE(107947))) - 300.0)), 0); }) || ({ Value t161115 = get(T4_72100, NM(83), SITE(107948)); less(t161115, add(get(K_72098, NM(300), SITE(107949)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t161116 = 0.8; set(c2_72101, NM(162), Value(t161116), SITE(107950)); t161116; });
(void)({ const Value t161117 = P14_72107; ({ const Value t161118[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t161119 = T4_72100; ({ const Value t161120[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t161119, NM(240), SITE(107951), t161120, uint32_t(1)); }); })}; invoke(t161117, NM(245), SITE(107952), t161118, uint32_t(2)); }); });
(void)({ const Value t161121 = P14_72107; ({ const Value t161122[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_72110}; invoke(t161121, NM(82), SITE(107953), t161122, uint32_t(5)); }); });
(void)({ const Value t161123 = P14_72107; ({ const Value t161124[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t161125 = T4_72100; ({ const Value t161126[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t161125, NM(240), SITE(107954), t161126, uint32_t(1)); }); })}; invoke(t161123, NM(82), SITE(107955), t161124, uint32_t(5)); }); });
(void)({ const Value t161127 = P14_72107; ({ const Value t161128[] = {({ Arr* t161129 = array(4); t161129->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t161129->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t161129, ({ const Value t161130 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t161131[] = {Value(function(w11794, "", 1, {}, 2))}; invoke(t161130, NM(16), SITE(107956), t161131, uint32_t(1)); }); })); t161129->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t161129}; }), ({ const Value t161132[] = {get(K_72098, NM(48), SITE(107957)), Value(0.7)}; call(css12_72102, undefined, t161132, uint32_t(2)); })}; invoke(t161127, NM(246), SITE(107958), t161128, uint32_t(2)); }); });

if ((t_72109 < 0.0)) {
{
(void)f11795(1.0, ({ const Value t161133[] = {Value(cyc2_72108), Value(0.0), Value(6.0)}; call(G.ease_225, undefined, t161133, uint32_t(3)); }), MISSING, c2_72101, P14_72107, T4_72100);
if ((t_72109 > (-40.0))) {
{ double e_72122 = 0.0;
for (; (e_72122 < 4.0); (e_72122 = (e_72122 + 1.0))) {
{
Value u_72123 = f58(time_72104, 0.16, e_72122, Value(4.0), undefined);
(void)({ const Value t161135 = P14_72107; ({ const Value t161136[] = {Value(((-3.0) - (num(u_72123) * 14.0))), Value((7.0 + (num(u_72123) * 4.0))), Value((1.5 + (4.0 * num(u_72123)))), ({ const Value t161137[] = {({ const Value t161138 = K_72098; ({ const Value t161139[] = {get(L3_72103, NM(274), SITE(107959)), G.WHITE15_2468, Value((0.4 * num(get(L3_72103, NM(263), SITE(107960)))))}; invoke(t161138, NM(234), SITE(107961), t161139, uint32_t(3)); }); }), Value(({ double t161141 = (0.3 * (1.0 - num(u_72123))); (t161141 * num(({ const Value t161140[] = {Value(t_72109), Value((-40.0)), Value((-20.0))}; call(G.ease_225, undefined, t161140, uint32_t(3)); }))); }))}; call(css12_72102, undefined, t161137, uint32_t(2)); }), Value(false)}; invoke(t161135, NM(231), SITE(107962), t161136, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t161142[] = {K_72098, P14_72107, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE15_2468}; call(G.lampRow_2292, undefined, t161142, uint32_t(4)); });
return undefined;
}
}
double h4_72112 = ((2.2 * t_72109) * t_72109); double X_72113 = (((-t_72109) * t_72109) * 0.16); double live3_72114 = (1.0 - num(({ const Value t161143[] = {Value(t_72109), Value(16.0), Value(26.0)}; call(G.ease_225, undefined, t161143, uint32_t(3)); }))); double glow__72115 = Jmax(num(get(L3_72103, NM(203), SITE(107963))), 0.25); Value smoke6_72116 = ({ const Value t161144 = K_72098; ({ const Value t161145[] = {get(L3_72103, NM(274), SITE(107964)), G.WHITE15_2468, Value((0.5 * num(get(L3_72103, NM(263), SITE(107965)))))}; invoke(t161144, NM(234), SITE(107966), t161145, uint32_t(3)); }); }); Value hot3_72117 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_72124 = 2.0; double e_72125 = 0.0;
for (; ((y_72124 < Jmin(h4_72112, 540.0)) && (e_72125 < 70.0)); (e_72125 = (e_72125 + 1.0))) {
{
double q2_72126 = std::sqrt((y_72124 / 2.2)); double age2_72127 = (t_72109 - q2_72126); double wide4_72128 = ({ double t161148 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_72127)))) * (1.0 + (y_72124 / 330.0))); (t161148 * (0.84 + (0.32 * num(({ const Value t161147[] = {get(i_72099, NM(106), SITE(107967)), Value(5.0), Value(e_72125)}; call(G.hash_226, undefined, t161147, uint32_t(3)); }))))); }); double wind_72129 = (0.55 + ({ double t161151 = (1.1 * std::sin(({ double t161149 = (y_72124 / 95.0); (t161149 + Jmod(num(get(i_72099, NM(106), SITE(107968))), 7.0)); }))); (t161151 * num(({ const Value t161150[] = {Value(y_72124), Value(20.0), Value(160.0)}; call(G.ease_225, undefined, t161150, uint32_t(3)); }))); })); double a2_72130 = ({ double t161157 = ({ double t161155 = (0.62 * (1.0 - num(({ const Value t161152[] = {Value(age2_72127), Value((24.0 + (40.0 * num(({ const Value t161153[] = {get(i_72099, NM(106), SITE(107969)), Value(7.0), Value(double(i32(e_72125) >> (u32(1.0) & 31)))}; call(G.hash_226, undefined, t161153, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_225, undefined, t161152, uint32_t(3)); })))); (t161155 * (1.0 - num(({ const Value t161154[] = {Value(y_72124), Value(250.0), Value(540.0)}; call(G.ease_225, undefined, t161154, uint32_t(3)); })))); }); (t161157 * (1.0 - (0.45 * num(({ const Value t161156[] = {Value(wide4_72128), Value(8.0), Value(40.0)}; call(G.ease_225, undefined, t161156, uint32_t(3)); }))))); });
if ((a2_72130 > 0.01)) {
(void)({ Value t161166 = ({ const Value t161158 = P14_72107; ({ const Value t161159[] = {Value((((((-q2_72126) * q2_72126) * 0.16) + ((age2_72127 * wind_72129) * 0.8)) + ((wide4_72128 * 0.35) * (num(({ const Value t161160[] = {get(i_72099, NM(106), SITE(107970)), Value(6.0), Value(e_72125)}; call(G.hash_226, undefined, t161160, uint32_t(3)); })) - 0.5))))}; invoke(t161158, NM(83), SITE(107971), t161159, uint32_t(1)); }); }); Value t161167 = ({ const Value t161161 = P14_72107; ({ const Value t161162[] = {Value(y_72124)}; invoke(t161161, NM(241), SITE(107972), t161162, uint32_t(1)); }); }); double t161168 = (wide4_72128 * num(get(P14_72107, NM(235), SITE(107973)))); Value t161169 = ({ const Value t161163 = K_72098; ({ const Value t161164[] = {smoke6_72116, hot3_72117, Value(((0.6 * live3_72114) * num(({ const Value t161165[] = {Value(y_72124), Value((h4_72112 - 90.0)), Value(h4_72112)}; call(G.ease_225, undefined, t161165, uint32_t(3)); }))))}; invoke(t161163, NM(234), SITE(107974), t161164, uint32_t(3)); }); }); f66(c2_72101, t161166, t161167, t161168, t161169, Value(a2_72130), Value(Jmod(e_72125, 3.0))); });
}
(void)(y_72124 = (y_72124 + (wide4_72128 * 0.62)));
}
} }
{
double old3_72131 = (1.0 - num(({ const Value t161170[] = {Value(t_72109), Value(40.0), Value(120.0)}; call(G.ease_225, undefined, t161170, uint32_t(3)); })));
{ double e_72132 = 0.0;
for (; (e_72132 < 9.0); (e_72132 = (e_72132 + 1.0))) {
(void)({ Value t161183 = ({ const Value t161172 = P14_72107; ({ const Value t161173[] = {Value((({ double t161175 = (e_72132 - 4.0); (t161175 * (4.0 + (6.0 * num(({ const Value t161174[] = {Value(t_72109), Value(0.0), Value(12.0)}; call(G.ease_225, undefined, t161174, uint32_t(3)); }))))); }) + (0.5 * t_72109)))}; invoke(t161172, NM(83), SITE(107975), t161173, uint32_t(1)); }); }); Value t161184 = ({ const Value t161176 = P14_72107; ({ const Value t161177[] = {Value(((3.0 + (4.0 * num(({ const Value t161178[] = {Value(e_72132), Value(3.0)}; call(G.hash_226, undefined, t161178, uint32_t(2)); })))) + (0.06 * t_72109)))}; invoke(t161176, NM(241), SITE(107976), t161177, uint32_t(1)); }); }); double t161185 = ({ double t161182 = ({ double t161181 = (6.0 + (10.0 * num(({ const Value t161179[] = {Value(t_72109), Value(0.0), Value(14.0)}; call(G.ease_225, undefined, t161179, uint32_t(3)); })))); (t161181 * (0.7 + (0.5 * num(({ const Value t161180[] = {Value(e_72132), Value(4.0)}; call(G.hash_226, undefined, t161180, uint32_t(2)); }))))); }); (t161182 * num(get(P14_72107, NM(235), SITE(107977)))); }); f66(c2_72101, t161183, t161184, t161185, smoke6_72116, Value((0.5 * old3_72131)), Value(Jmod(e_72132, 3.0))); });
} }
}
if ((live3_72114 > 0.01)) {
{
(void)f11795(h4_72112, Value(live3_72114), X_72113, c2_72101, P14_72107, T4_72100);
(void)({ const Value t161186 = c2_72101; invoke(t161186, NM(31), SITE(107978), nullptr, uint32_t(0)); });
(void)({ const double t161187 = live3_72114; set(c2_72101, NM(45), Value(t161187), SITE(107979)); t161187; });
(void)({ const Value t161188 = P14_72107; ({ const Value t161189[] = {listed({listed({Value((X_72113 - 2.0)), Value(h4_72112)}), listed({Value((X_72113 - 1.4)), Value(((h4_72112 - 16.0) - (6.0 * num(({ const Value t161190[] = {Value(double(i32((num(time_72104) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_226, undefined, t161190, uint32_t(2)); })))))}), listed({Value(X_72113), Value(((h4_72112 - 26.0) - (8.0 * num(({ const Value t161191[] = {Value(double(i32((num(time_72104) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_226, undefined, t161191, uint32_t(2)); })))))}), listed({Value((X_72113 + 1.4)), Value((h4_72112 - 16.0))}), listed({Value((X_72113 + 2.0)), Value(h4_72112)})}), ({ const Value t161192[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_72102, undefined, t161192, uint32_t(1)); }), Value(false)}; invoke(t161188, NM(245), SITE(107980), t161189, uint32_t(3)); }); });
(void)({ const Value t161193 = c2_72101; invoke(t161193, NM(38), SITE(107981), nullptr, uint32_t(0)); });
(void)({ const Value t161194[] = {K_72098, ({ const Value t161195 = P14_72107; ({ const Value t161196[] = {Value(X_72113)}; invoke(t161195, NM(83), SITE(107982), t161196, uint32_t(1)); }); }), ({ const Value t161197 = P14_72107; ({ const Value t161198[] = {Value((h4_72112 - 6.0))}; invoke(t161197, NM(241), SITE(107983), t161198, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__72115))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_72114) * glow__72115))}; call(G.glow2_2242, undefined, t161194, uint32_t(6)); });
}
}
return undefined;
}
// rail_ 82550
double f11832(double x_72415) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_72415 + 62.0) * 0.115))))) * (1.0 - ((x_72415 + 62.0) / 150.0))));
}
// parrothead 82965
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value K_72706 = c[0]; Value q2_72707 = c[1]; Value T4_72708 = c[2]; 
Value P14_72709 = ({ const Value t163143[] = {K_72706, T4_72708}; call(G.small6_2480, undefined, t163143, uint32_t(2)); }); Value s2_72710 = get(q2_72707, NM(110), SITE(109139)); const Value t163144 = listOf(listed({Value(0.0), Value(0.0)})); Value x_72711 = element(t163144, 0.0); Value y_72712 = element(t163144, 1.0);
(void)({ x_72711; undefined; });
(void)({ y_72712; undefined; });
(void)({ const Value t163145[] = {K_72706, P14_72709, Value(1.4), Value(2.4), ({ const Value t163146 = T4_72708; ({ const Value t163147[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t163146, NM(161), SITE(109140), t163147, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2516, undefined, t163145, uint32_t(6)); });
(void)({ const Value t163148 = K_72706; ({ const Value t163149[] = {get(q2_72707, NM(77), SITE(109141)), get(q2_72707, NM(108), SITE(109142)), ({ Obj* t163150 = object(6); copyInto(t163150, ({ const Value t163151 = K_72706; ({ const Value t163152[] = {s2_72710}; invoke(t163151, NM(353), SITE(109143), t163152, uint32_t(1)); }); })); t163150->put(NM(113), TX(866)); t163150->put(NM(57), TX(623)); t163150->put(NM(130), TX(8293)); t163150->put(NM(143), Value(2.0)); t163150->put(NM(144), TX(8117)); Value{t163150}; })}; invoke(t163148, NM(125), SITE(109144), t163149, uint32_t(3)); }); });
(void)({ const Value t163153 = P14_72709; ({ const Value t163154[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t163155 = T4_72708; ({ const Value t163156[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t163155, NM(161), SITE(109145), t163156, uint32_t(1)); }); })}; invoke(t163153, NM(82), SITE(109146), t163154, uint32_t(5)); }); });
double a2_72713 = (-0.3); double h4_72714 = 1.2;
(void)({ const Value t163157 = P14_72709; ({ const Value t163158[] = {listed({listed({Value((a2_72713 - 0.1)), Value(h4_72714)}), listed({Value((a2_72713 - 0.34)), Value((h4_72714 - 0.34))}), listed({Value(a2_72713), Value((h4_72714 + 0.06))}), listed({Value((a2_72713 + 0.06)), Value((h4_72714 + 0.26))}), listed({Value((a2_72713 + 0.16)), Value((h4_72714 + 0.16))}), listed({Value((a2_72713 + 0.08)), Value((h4_72714 - 0.02))})}), ({ const Value t163159 = T4_72708; ({ const Value t163160[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t163159, NM(161), SITE(109147), t163160, uint32_t(1)); }); })}; invoke(t163157, NM(245), SITE(109148), t163158, uint32_t(2)); }); });
(void)({ const Value t163161 = P14_72709; ({ const Value t163162[] = {listed({listed({Value((a2_72713 - 0.14)), Value((h4_72714 - 0.02))}), listed({Value((a2_72713 - 0.4)), Value((h4_72714 - 0.4))}), listed({Value((a2_72713 - 0.02)), Value(h4_72714)})}), ({ const Value t163163 = T4_72708; ({ const Value t163164[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t163163, NM(161), SITE(109149), t163164, uint32_t(1)); }); }), Value(false)}; invoke(t163161, NM(245), SITE(109150), t163162, uint32_t(3)); }); });
return undefined;
}
// function 84932
Value w12007(const Call& c) { (void)c;   const Value K_73582 = c.fn->held_()[0]; const Value i_73583 = c.fn->held_()[1];  Value X_73595 = c[0]; 
return ({ const Value t165767 = get(K_73582, NM(78), SITE(110703)); ({ const Value t165768[] = {X_73595, Value((num(get(i_73583, NM(108), SITE(110704))) - 2.0))}; invoke(t165767, NM(53), SITE(110705), t165768, uint32_t(2)); }); });
}
// species 86830
Value w12188(const Call& c) { (void)c;     Value r_74490 = c[0]; 
return (less(r_74490, Value(0.7), 0) ? listed({TX(2050), Value(11.0), Value(18.0)}) : (less(r_74490, Value(0.86), 0) ? listed({TX(8401), Value(14.0), Value(22.0)}) : listed({TX(2059), Value(6.0), Value(10.0)})));
}
// function 87439
Value w12227(const Call& c) { (void)c;     Value k_74590 = c[0]; 
return Value(!equal(k_74590, TX(156)));
}
// catch 88519
Value w12366(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75302 = c[0]; 
if ((!truthy(get(E2_75302, NM(263), SITE(112940))) || less(get(E2_75302, NM(923), SITE(112941)), Value(0.3), 0))) {
return undefined;
}
double T4_75303 = 2.6; Value b_75304 = ({ const Value t169888[] = {({ Value t169891 = get(E2_75302, NM(122), SITE(112942)); add(t169891, Value((num(({ const Value t169889 = E2_75302; ({ const Value t169890[] = {Value(5.0)}; invoke(t169889, NM(126), SITE(112943), t169890, uint32_t(1)); }); })) * 9.0))); }), Value(T4_75303)}; call(G.flight2_2725, undefined, t169888, uint32_t(2)); }); double left_75305 = double(i32(num(get(b_75304, NM(115), SITE(112944)))) & i32(1.0)); Value u_75306 = (truthy(left_75305) ? Value((1.0 - num(get(b_75304, NM(853), SITE(112945))))) : get(b_75304, NM(853), SITE(112946)));
(void)({ const Value t169892[] = {E2_75302, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_75305) ? TX(790) : TX(935)), Value(1.0)})}; call(G.kid2_2729, undefined, t169892, uint32_t(4)); });
(void)({ const Value t169893[] = {E2_75302, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_75305) ? TX(935) : TX(790)), Value((-1.0))})}; call(G.kid2_2729, undefined, t169893, uint32_t(4)); });
(void)({ const Value t169894[] = {E2_75302, ({ const Value t169895[] = {Value((-2.3)), Value(2.3), u_75306}; call(G.mix3_223, undefined, t169895, uint32_t(3)); }), add(Value(1.2), get(b_75304, NM(182), SITE(112947))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_2728, undefined, t169894, uint32_t(5)); });
return undefined;
}
// function 92035
Value w12550(const Call& c) { (void)c;   const Value K_76011 = c.fn->held_()[0]; const Value i_76012 = c.fn->held_()[1];  Value q2_76013 = c[0]; 
return ({ const Value t171572 = get(K_76011, NM(78), SITE(114017)); ({ const Value t171573[] = {q2_76013, get(i_76012, NM(108), SITE(114018))}; invoke(t171572, NM(53), SITE(114019), t171573, uint32_t(2)); }); });
}
// H6 92397
double f12572(Value u_76167) { 
return (5.1 + (0.7 * num(u_76167)));
}
Value w12572(const Call& c) { (void)c;  return Value(f12572(c[0])); }
// either2 92696
Value w12597(const Call& c) { (void)c;     Value K_76290 = c[0]; Value k_76291 = c[1]; 
return ({ const Value t172409 = element(({ Value t172407 = get(K_76290, NM(372), SITE(114486)); element(t172407, get(K_76290, NM(373), SITE(114487))); }), k_76291); truthy(t172409) ? t172409 : element(({ Value t172408 = get(K_76290, NM(372), SITE(114488)); element(t172408, get(K_76290, NM(375), SITE(114489))); }), k_76291); });
}
// down2 93995
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value K_76814 = c[0]; Value P14_76815 = c[1]; Value t_76816 = c[2]; Value a2_76817 = c[3]; Value top2_76818 = c[4]; Value h4_76819 = c[5]; Value col_76820 = c[6]; Value t173615 = c[7]; if (t173615.undef()) t173615 = Value(700.0); Value w_76821 = t173615; Value t173616 = c[8]; if (t173616.undef()) t173616 = Value(1.08); Value pitch_76822 = t173616; 
if (((num(h4_76819) * num(get(P14_76815, NM(235), SITE(115202)))) < 3.0)) {
return undefined;
}
const Value t173617 = K_76814; needObject(t173617); Value c2_76823 = get(t173617, NM(128), SITE(115203));
(void)({ const Value t173619 = ({ const Value t173618[] = {Value((num(h4_76819) * num(get(P14_76815, NM(235), SITE(115204))))), w_76821}; call(G.JF_2955, undefined, t173618, uint32_t(2)); }); set(c2_76823, NM(24), t173619, SITE(115205)); t173619; });
(void)({ const Value t173620 = TX(11); set(c2_76823, NM(28), t173620, SITE(115206)); t173620; });
(void)({ const Value t173621 = col_76820; set(c2_76823, NM(25), t173621, SITE(115207)); t173621; });
double y_76824 = (num(top2_76818) - (num(h4_76819) * 0.86));
for (Walk t173622(t_76816); t173622.next();) { Value q2_76825 = t173622.now();
{
if (equal(q2_76825, TX(8544))) {
{
(void)({ const Value t173623 = c2_76823; ({ const Value t173624[] = {Value(({ Value t173628 = ({ const Value t173625 = P14_76815; ({ const Value t173626[] = {a2_76817}; invoke(t173625, NM(83), SITE(115208), t173626, uint32_t(1)); }); }); (num(t173628) - ({ double t173627 = (0.05 * num(h4_76819)); (t173627 * num(get(P14_76815, NM(235), SITE(115209)))); })); })), ({ const Value t173629 = P14_76815; ({ const Value t173630[] = {Value(({ double t173631 = y_76824; (t173631 + (num(h4_76819) * 0.78)); }))}; invoke(t173629, NM(241), SITE(115210), t173630, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t173632 = (0.1 * num(h4_76819)); (t173632 * num(get(P14_76815, NM(235), SITE(115211)))); }))), Value(({ double t173633 = (num(h4_76819) * 0.8); (t173633 * num(get(P14_76815, NM(235), SITE(115212)))); }))}; invoke(t173623, NM(44), SITE(115213), t173624, uint32_t(4)); }); });
}
} else {
{
double s2_76826 = (truthy(({ const Value t173634 = G.SMALL4_2963; ({ const Value t173635[] = {q2_76825}; invoke(t173634, NM(277), SITE(115214), t173635, uint32_t(1)); }); })) ? (0.1 * num(h4_76819)) : 0.0);
(void)({ const Value t173636 = c2_76823; ({ const Value t173637[] = {q2_76825, ({ const Value t173638 = P14_76815; ({ const Value t173639[] = {add(a2_76817, Value(s2_76826))}; invoke(t173638, NM(83), SITE(115215), t173639, uint32_t(1)); }); }), ({ const Value t173640 = P14_76815; ({ const Value t173641[] = {Value((y_76824 + s2_76826))}; invoke(t173640, NM(241), SITE(115216), t173641, uint32_t(1)); }); })}; invoke(t173636, NM(29), SITE(115217), t173637, uint32_t(3)); }); });
}
}
(void)(y_76824 = ({ double t173642 = y_76824; (t173642 - (num(h4_76819) * num(pitch_76822))); }));
}
}
(void)({ const Value t173643 = TX(12); set(c2_76823, NM(28), t173643, SITE(115218)); t173643; });
return undefined;
}
// konbini 96396
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value K_77594 = c[0]; Value i_77595 = c[1]; Value T4_77596 = c[2]; 
const Value t174898 = T4_77596; needObject(t174898); Value r_77597 = get(t174898, NM(126), SITE(115797)); Value P14_77598 = ({ const Value t174899[] = {K_77594, T4_77596}; call(G.at6_3072, undefined, t174899, uint32_t(2)); }); Value f3_77599 = ({ const Value t174900[] = {K_77594}; call(G.near6_2238, undefined, t174900, uint32_t(1)); }); double w_77600 = (14.0 + (3.0 * num(({ const Value t174901[] = {Value(1.0)}; call(r_77597, undefined, t174901, uint32_t(1)); })))); Value s2_77601 = get(i_77595, NM(106), SITE(115798));
(void)({ const Value t174902 = P14_77598; ({ const Value t174903[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t174904[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_77599, undefined, t174904, uint32_t(1)); }), Value(false)}; invoke(t174902, NM(245), SITE(115799), t174903, uint32_t(3)); }); });
(void)({ Value t174905 = get(i_77595, NM(77), SITE(115800)); f3569(K_77594, P14_77598, ((-w_77600) / 2.0), w_77600, s2_77601, t174905, get(i_77595, NM(108), SITE(115801))); });
const Value t174908 = listOf(({ Value t174907 = G.KONBINI_3079; element(t174907, ({ const Value t174906[] = {s2_77601, Value(4.0)}; call(G.mod2_3019, undefined, t174906, uint32_t(2)); })); })); Value st4_77602 = element(t174908, 1.0);
(void)({ const Value t174909 = P14_77598; ({ const Value t174910[] = {listed({listed({listed({Value(((w_77600 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_77600 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t174911[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_77599, undefined, t174911, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_77598, NM(235), SITE(115802))))))}; invoke(t174909, NM(246), SITE(115803), t174910, uint32_t(3)); }); });
(void)({ const Value t174912 = st4_77602; ({ const Value t174913[] = {Value(function(w12846, "", 2, {P14_77598, Value(w_77600), K_77594}, 2))}; invoke(t174912, NM(21), SITE(115804), t174913, uint32_t(1)); }); });
(void)({ const Value t174914 = P14_77598; ({ const Value t174915[] = {Value(((w_77600 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t174914, NM(82), SITE(115805), t174915, uint32_t(5)); }); });
(void)({ const Value t174916 = P14_77598; ({ const Value t174917[] = {element(({ Value t174919 = G.KONBINI_3079; element(t174919, ({ const Value t174918[] = {s2_77601, Value(4.0)}; call(G.mod2_3019, undefined, t174918, uint32_t(2)); })); }), 0.0), Value(((w_77600 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t174920 = K_77594; ({ const Value t174921[] = {element(st4_77602, 0.0), Value(0.98)}; invoke(t174920, NM(233), SITE(115806), t174921, uint32_t(2)); }); })}; invoke(t174916, NM(37), SITE(115807), t174917, uint32_t(5)); }); });
(void)({ const Value t174922[] = {K_77594, P14_77598, Value(((w_77600 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8564), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(529), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate3_2971, undefined, t174922, uint32_t(9)); });
(void)({ const Value t174923[] = {K_77594, P14_77598, Value(((w_77600 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_77602, 0.0), Value(0.5)}; call(G.halo4_2970, undefined, t174923, uint32_t(8)); });
for (Walk t174924(listed({listed({Value((((-w_77600) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_77600 / 2.0) + 1.0)), Value(2.0)})})); t174924.next();) { const Value t174925 = listOf(t174924.now()); Value a2_77605 = element(t174925, 0.0); Value k_77606 = element(t174925, 1.0);
if (less(({ const Value t174926[] = {add(Value(10.0), k_77606)}; call(r_77597, undefined, t174926, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t174927[] = {K_77594, add(get(i_77595, NM(77), SITE(115808)), a2_77605), Value((num(get(i_77595, NM(108), SITE(115809))) - 3.2)), ({ Value t174929 = listed({TX(2252), TX(2253), TX(2256), TX(2346), TX(2255), TX(2309)}); element(t174929, double(i32((num(({ const Value t174928[] = {add(Value(14.0), k_77606)}; call(r_77597, undefined, t174928, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t174930[] = {add(Value(18.0), k_77606)}; call(r_77597, undefined, t174930, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_77601, k_77606)}; call(G.park3_3075, undefined, t174927, uint32_t(6)); });
}
}
return undefined;
}
// px3 97122
Value f12860(Value X_77717, Value K_77702, Value z_77707) { 
return ({ const Value t175290 = K_77702; ({ const Value t175291[] = {X_77717, z_77707}; invoke(t175290, NM(296), SITE(116024), t175291, uint32_t(2)); }); });
}
// rockpair 97537
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value K_78019 = c[0]; Value i_78020 = c[1]; Value T4_78021 = c[2]; 
Value P14_78022 = ({ const Value t176151[] = {K_78019, get(T4_78021, NM(83), SITE(116438)), ({ const Value t176152 = K_78019; ({ const Value t176153[] = {Value(0.0), get(i_78020, NM(108), SITE(116439))}; invoke(t176152, NM(297), SITE(116440), t176153, uint32_t(2)); }); }), get(T4_78021, NM(235), SITE(116441)), get(T4_78021, NM(48), SITE(116442))}; call(G.pen6_2956, undefined, t176151, uint32_t(5)); }); Value q2_78023 = ({ const Value t176154 = T4_78021; ({ const Value t176155[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t176154, NM(240), SITE(116443), t176155, uint32_t(1)); }); }); Value g_78024 = ({ const Value t176156 = T4_78021; ({ const Value t176157[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t176156, NM(240), SITE(116444), t176157, uint32_t(1)); }); });
(void)({ const Value t176158 = P14_78022; ({ const Value t176159[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_78023}; invoke(t176158, NM(245), SITE(116445), t176159, uint32_t(2)); }); });
(void)({ const Value t176160 = P14_78022; ({ const Value t176161[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_78024, Value(false)}; invoke(t176160, NM(245), SITE(116446), t176161, uint32_t(3)); }); });
(void)({ const Value t176162 = P14_78022; ({ const Value t176163[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_78023}; invoke(t176162, NM(245), SITE(116447), t176163, uint32_t(2)); }); });
(void)({ const Value t176164 = P14_78022; ({ const Value t176165[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t176166 = T4_78021; ({ const Value t176167[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t176166, NM(240), SITE(116448), t176167, uint32_t(1)); }); }), Value(1.0)}; invoke(t176164, NM(246), SITE(116449), t176165, uint32_t(3)); }); });
(void)({ const Value t176168[] = {K_78019, P14_78022, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2977, undefined, t176168, uint32_t(7)); });
(void)({ const Value t176169[] = {K_78019, P14_78022, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2976, undefined, t176169, uint32_t(6)); });
(void)({ const Value t176170 = get(K_78019, NM(128), SITE(116450)); invoke(t176170, NM(31), SITE(116451), nullptr, uint32_t(0)); });
(void)({ const Value t176171 = get(K_78019, NM(128), SITE(116452)); ({ const Value t176172[] = {Value(0.0), Value(((-9.0) * num(get(P14_78022, NM(235), SITE(116453)))))}; invoke(t176171, NM(180), SITE(116454), t176172, uint32_t(2)); }); });
(void)({ const Value t176173 = get(K_78019, NM(128), SITE(116455)); invoke(t176173, NM(38), SITE(116456), nullptr, uint32_t(0)); });
(void)({ const Value t176174[] = {K_78019, P14_78022, Value((-10.0)), Value(11.0)}; call(G.surf_3096, undefined, t176174, uint32_t(4)); });
return undefined;
}
// neon 98217
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value t_78452 = c[0]; 
return Value(Jmin(1.0, ({ double t177306 = (0.1 + (0.5 * num(({ const Value t177304[] = {t_78452, Value(13.0), Value(3.0)}; call(G.bump_3128, undefined, t177304, uint32_t(3)); })))); (t177306 + (0.95 * num(({ const Value t177305[] = {t_78452, Value(20.5), Value(2.6)}; call(G.bump_3128, undefined, t177305, uint32_t(3)); })))); })));
}
// roadwork 98397
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value K_78569 = c[0]; Value q2_78570 = c[1]; Value T4_78571 = c[2]; 
Value P14_78572 = ({ const Value t177682[] = {K_78569, T4_78571}; call(G.at7_3111, undefined, t177682, uint32_t(2)); }); Value f3_78573 = ({ const Value t177683[] = {K_78569}; call(G.near6_2238, undefined, t177683, uint32_t(1)); }); const Value t177684 = K_78569; needObject(t177684); Value L3_78574 = get(t177684, NM(171), SITE(117262)); double on13_78575 = double(i32(std::floor((num(get(K_78569, NM(123), SITE(117263))) * 1.3))) & i32(1.0));
(void)({ const Value t177685 = T4_78571; ({ const Value t177686[] = {get(T4_78571, NM(7), SITE(117264)), get(T4_78571, NM(8), SITE(117265)), Value(2.4)}; invoke(t177685, NM(315), SITE(117266), t177686, uint32_t(3)); }); });
{ double e_78578 = 0.0;
for (; (e_78578 < 6.0); (e_78578 = (e_78578 + 1.0))) {
{
double a2_78579 = ((-3.4) + (e_78578 * 1.3));
(void)({ const Value t177688 = P14_78572; ({ const Value t177689[] = {listed({listed({Value((a2_78579 - 0.2)), Value(0.0)}), listed({Value((a2_78579 - 0.05)), Value(0.68)}), listed({Value((a2_78579 + 0.05)), Value(0.68)}), listed({Value((a2_78579 + 0.2)), Value(0.0)})}), ({ const Value t177690[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_78573, undefined, t177690, uint32_t(1)); })}; invoke(t177688, NM(245), SITE(117267), t177689, uint32_t(2)); }); });
(void)({ const Value t177691 = P14_78572; ({ const Value t177692[] = {Value((a2_78579 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t177693[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78573, undefined, t177693, uint32_t(1)); }), Value(false)}; invoke(t177691, NM(82), SITE(117268), t177692, uint32_t(6)); }); });
if (truthy(({ const bool t177695 = less(({ const Value t177694[] = {K_78569}; call(G.eve3_2965, undefined, t177694, uint32_t(1)); }), Value(0.1), 1); !t177695 ? Value(t177695) : Value(double(i32((e_78578 + on13_78575)) & i32(1.0))); }))) {
{
(void)({ const Value t177696 = P14_78572; ({ const Value t177697[] = {Value(a2_78579), Value(0.76), Value(0.06), ({ const Value t177698 = K_78569; ({ const Value t177699[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t177698, NM(233), SITE(117269), t177699, uint32_t(1)); }); }), Value(false)}; invoke(t177696, NM(231), SITE(117270), t177697, uint32_t(5)); }); });
(void)({ const Value t177700[] = {K_78569, ({ const Value t177701 = P14_78572; ({ const Value t177702[] = {Value(a2_78579)}; invoke(t177701, NM(83), SITE(117271), t177702, uint32_t(1)); }); }), ({ const Value t177703 = P14_78572; ({ const Value t177704[] = {Value(0.76)}; invoke(t177703, NM(241), SITE(117272), t177704, uint32_t(1)); }); }), Value((0.8 * num(get(P14_78572, NM(235), SITE(117273))))), G.RED15_2949, Value((0.5 * num(({ const Value t177705[] = {K_78569}; call(G.eve3_2965, undefined, t177705, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t177700, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t177706 = P14_78572; ({ const Value t177707[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t177708[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78573, undefined, t177708, uint32_t(1)); })}; invoke(t177706, NM(82), SITE(117274), t177707, uint32_t(5)); }); });
(void)({ const Value t177709 = P14_78572; ({ const Value t177710[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t177711[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_78573, undefined, t177711, uint32_t(1)); }), Value(false)}; invoke(t177709, NM(82), SITE(117275), t177710, uint32_t(6)); }); });
(void)({ const Value t177712 = P14_78572; ({ const Value t177713[] = {TX(8636), Value(0.0), Value(0.64), Value(0.42), ({ const Value t177714[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78573, undefined, t177714, uint32_t(1)); })}; invoke(t177712, NM(37), SITE(117276), t177713, uint32_t(5)); }); });
(void)({ const Value t177715 = P14_78572; ({ const Value t177716[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t177717[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_78573, undefined, t177717, uint32_t(1)); }), Value(1.0)}; invoke(t177715, NM(246), SITE(117277), t177716, uint32_t(3)); }); });
double w_78576 = std::sin((num(get(K_78569, NM(123), SITE(117278))) * 2.6)); Value Q2_78577 = ({ const Value t177718[] = {K_78569, ({ Value t177719 = get(T4_78571, NM(7), SITE(117279)); add(t177719, Value((4.2 * num(get(T4_78571, NM(235), SITE(117280)))))); }), get(T4_78571, NM(8), SITE(117281)), get(T4_78571, NM(235), SITE(117282)), get(T4_78571, NM(239), SITE(117283))}; call(G.pen6_2956, undefined, t177718, uint32_t(5)); });
(void)({ const Value t177720 = K_78569; ({ const Value t177721[] = {add(get(q2_78570, NM(77), SITE(117284)), Value(4.2)), get(q2_78570, NM(108), SITE(117285)), ({ Obj* t177722 = object(7); copyInto(t177722, ({ const Value t177723 = K_78569; ({ const Value t177724[] = {get(q2_78570, NM(110), SITE(117286))}; invoke(t177723, NM(353), SITE(117287), t177724, uint32_t(1)); }); })); t177722->put(NM(130), TX(8637)); t177722->put(NM(131), TX(8637)); t177722->put(NM(143), Value(4.0)); t177722->put(NM(144), TX(6495)); t177722->put(NM(114), Value((-1.0))); t177722->put(NM(113), TX(657)); Value{t177722}; })}; invoke(t177720, NM(125), SITE(117288), t177721, uint32_t(3)); }); });
(void)({ const Value t177725 = Q2_78577; ({ const Value t177726[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t177727[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_78573, undefined, t177727, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_78572, NM(235), SITE(117289))))))}; invoke(t177725, NM(246), SITE(117290), t177726, uint32_t(3)); }); });
(void)({ const Value t177728 = Q2_78577; ({ const Value t177729[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_78576 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_78576 * 0.7)))))})})}), ({ const Value t177730 = K_78569; ({ const Value t177731[] = {({ const Value t177732 = K_78569; ({ const Value t177733[] = {({ const Value t177734 = L3_78574; ({ const Value t177735[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t177734, NM(267), SITE(117291), t177735, uint32_t(1)); }); }), G.RED15_2949, ({ const Value t177736[] = {K_78569}; call(G.eve3_2965, undefined, t177736, uint32_t(1)); })}; invoke(t177732, NM(234), SITE(117292), t177733, uint32_t(3)); }); })}; invoke(t177730, NM(233), SITE(117293), t177731, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_78572, NM(235), SITE(117294))))))}; invoke(t177728, NM(246), SITE(117295), t177729, uint32_t(3)); }); });
if (less(({ const Value t177737 = T4_78571; ({ const Value t177738[] = {Value(2.0)}; invoke(t177737, NM(126), SITE(117296), t177738, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_78580 = (-7.6);
(void)({ const Value t177739 = P14_78572; ({ const Value t177740[] = {Value(a2_78580), Value(0.3), Value(2.4), Value(0.9), ({ const Value t177741[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78573, undefined, t177741, uint32_t(1)); })}; invoke(t177739, NM(82), SITE(117297), t177740, uint32_t(5)); }); });
(void)({ const Value t177742 = P14_78572; ({ const Value t177743[] = {Value((a2_78580 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t177744[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78573, undefined, t177744, uint32_t(1)); })}; invoke(t177742, NM(82), SITE(117298), t177743, uint32_t(5)); }); });
(void)({ const Value t177745 = P14_78572; ({ const Value t177746[] = {Value((a2_78580 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t177747[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_78573, undefined, t177747, uint32_t(1)); }), Value(false)}; invoke(t177745, NM(82), SITE(117299), t177746, uint32_t(6)); }); });
(void)({ const Value t177748 = P14_78572; ({ const Value t177749[] = {Value((a2_78580 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t177750[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78573, undefined, t177750, uint32_t(1)); })}; invoke(t177748, NM(82), SITE(117300), t177749, uint32_t(5)); }); });
(void)({ const Value t177751 = P14_78572; ({ const Value t177752[] = {({ const Value t177753 = listed({listed({Value((a2_78580 + 1.6)), Value(1.4)}), listed({Value((a2_78580 + 2.6)), Value(3.2), Value((a2_78580 + 3.4)), Value(2.6)}), listed({Value((a2_78580 + 4.0)), Value(1.4)}), listed({Value((a2_78580 + 3.8)), Value(1.3)}), listed({Value((a2_78580 + 3.2)), Value(2.3), Value((a2_78580 + 2.6)), Value(2.6)}), listed({Value((a2_78580 + 1.9)), Value(1.2)})}); ({ const Value t177754[] = {Value(function(w12984, "", 1, {}, 2))}; invoke(t177753, NM(16), SITE(117301), t177754, uint32_t(1)); }); }), ({ const Value t177755[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78573, undefined, t177755, uint32_t(1)); })}; invoke(t177751, NM(481), SITE(117302), t177752, uint32_t(2)); }); });
(void)({ const Value t177756 = P14_78572; ({ const Value t177757[] = {listed({listed({Value((a2_78580 + 3.6)), Value(1.5)}), listed({Value((a2_78580 + 4.3)), Value(1.4)}), listed({Value((a2_78580 + 4.1)), Value(0.7)}), listed({Value((a2_78580 + 3.5)), Value(0.9)})}), ({ const Value t177758[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_78573, undefined, t177758, uint32_t(1)); })}; invoke(t177756, NM(245), SITE(117303), t177757, uint32_t(2)); }); });
}
}
return undefined;
}
// bearsign 99072
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value K_79066 = c[0]; Value q2_79067 = c[1]; Value T4_79068 = c[2]; 
Value P14_79069 = ({ const Value t179210[] = {K_79066, T4_79068}; call(G.at7_3111, undefined, t179210, uint32_t(2)); }); Value f3_79070 = ({ const Value t179211[] = {K_79066}; call(G.near6_2238, undefined, t179211, uint32_t(1)); });
(void)({ const Value t179212[] = {K_79066, P14_79069, Value(0.0), Value(2.5)}; call(G.mast3_3120, undefined, t179212, uint32_t(4)); });
(void)({ const Value t179213 = P14_79069; ({ const Value t179214[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t179215[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_79070, undefined, t179215, uint32_t(1)); })}; invoke(t179213, NM(82), SITE(118147), t179214, uint32_t(5)); }); });
(void)({ const Value t179216 = P14_79069; ({ const Value t179217[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t179218[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79070, undefined, t179218, uint32_t(1)); })}; invoke(t179216, NM(481), SITE(118148), t179217, uint32_t(2)); }); });
(void)({ const Value t179219 = P14_79069; ({ const Value t179220[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t179221[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79070, undefined, t179221, uint32_t(1)); }), Value(false)}; invoke(t179219, NM(231), SITE(118149), t179220, uint32_t(5)); }); });
(void)({ const Value t179222 = P14_79069; ({ const Value t179223[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t179224[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_79070, undefined, t179224, uint32_t(1)); }), Value(false)}; invoke(t179222, NM(231), SITE(118150), t179223, uint32_t(5)); }); });
(void)({ const Value t179225 = P14_79069; ({ const Value t179226[] = {TX(8696), Value(0.0), Value(1.3), Value(0.22), ({ const Value t179227[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_79070, undefined, t179227, uint32_t(1)); })}; invoke(t179225, NM(37), SITE(118151), t179226, uint32_t(5)); }); });
return undefined;
}
// roof 99376
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value K_79228 = c[0]; Value i_79229 = c[1]; Value B12_79230 = c[2]; Value T4_79231 = c[3]; Value box10_79232 = c[4]; 
Value P14_79233 = ({ const Value t179636[] = {K_79228, ({ const Value t179637 = B12_79230; ({ const Value t179638[] = {Value(0.0)}; invoke(t179637, NM(83), SITE(118377), t179638, uint32_t(1)); }); }), ({ const Value t179639 = B12_79230; ({ const Value t179640[] = {Value(0.0)}; invoke(t179639, NM(241), SITE(118378), t179640, uint32_t(1)); }); }), get(B12_79230, NM(235), SITE(118379)), get(T4_79231, NM(239), SITE(118380))}; call(G.pen6_2956, undefined, t179636, uint32_t(5)); }); Value F6_79234 = ({ const Value t179641[] = {Value(22.0)}; call(box10_79232, undefined, t179641, uint32_t(1)); }); double y_79235 = 4.9; const Value t179642 = K_79228; needObject(t179642); Value c2_79237 = get(t179642, NM(128), SITE(118381)); Value L3_79238 = get(t179642, NM(171), SITE(118382)); Value acc_79239 = f13084(get(T4_79231, NM(867), SITE(118383)), K_79228, T4_79231);
(void)({ const Value t179643 = c2_79237; invoke(t179643, NM(159), SITE(118384), nullptr, uint32_t(0)); });
(void)({ const Value t179644 = c2_79237; ({ const Value t179645[] = {({ const Value t179646 = B12_79230; ({ const Value t179647[] = {Value((-13.0))}; invoke(t179646, NM(83), SITE(118385), t179647, uint32_t(1)); }); }), ({ const Value t179648 = B12_79230; ({ const Value t179649[] = {Value(y_79235)}; invoke(t179648, NM(241), SITE(118386), t179649, uint32_t(1)); }); })}; invoke(t179644, NM(166), SITE(118387), t179645, uint32_t(2)); }); });
(void)({ const Value t179650 = c2_79237; ({ const Value t179651[] = {({ const Value t179652 = B12_79230; ({ const Value t179653[] = {Value(13.0)}; invoke(t179652, NM(83), SITE(118388), t179653, uint32_t(1)); }); }), ({ const Value t179654 = B12_79230; ({ const Value t179655[] = {Value(y_79235)}; invoke(t179654, NM(241), SITE(118389), t179655, uint32_t(1)); }); })}; invoke(t179650, NM(165), SITE(118390), t179651, uint32_t(2)); }); });
(void)({ const Value t179656 = c2_79237; ({ const Value t179657[] = {({ const Value t179658 = F6_79234; ({ const Value t179659[] = {Value(13.0)}; invoke(t179658, NM(83), SITE(118391), t179659, uint32_t(1)); }); }), ({ const Value t179660 = F6_79234; ({ const Value t179661[] = {Value(y_79235)}; invoke(t179660, NM(241), SITE(118392), t179661, uint32_t(1)); }); })}; invoke(t179656, NM(165), SITE(118393), t179657, uint32_t(2)); }); });
(void)({ const Value t179662 = c2_79237; ({ const Value t179663[] = {({ const Value t179664 = F6_79234; ({ const Value t179665[] = {Value((-13.0))}; invoke(t179664, NM(83), SITE(118394), t179665, uint32_t(1)); }); }), ({ const Value t179666 = F6_79234; ({ const Value t179667[] = {Value(y_79235)}; invoke(t179666, NM(241), SITE(118395), t179667, uint32_t(1)); }); })}; invoke(t179662, NM(165), SITE(118396), t179663, uint32_t(2)); }); });
(void)({ const Value t179668 = c2_79237; invoke(t179668, NM(164), SITE(118397), nullptr, uint32_t(0)); });
(void)({ const Value t179676 = ({ const Value t179669 = K_79228; ({ const Value t179670[] = {({ const Value t179671 = K_79228; ({ const Value t179672[] = {({ const Value t179673 = T4_79231; ({ const Value t179674[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t179673, NM(633), SITE(118398), t179674, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t179675[] = {K_79228}; call(G.eve3_2965, undefined, t179675, uint32_t(1)); }))))}; invoke(t179671, NM(234), SITE(118399), t179672, uint32_t(3)); }); })}; invoke(t179669, NM(233), SITE(118400), t179670, uint32_t(1)); }); }); set(c2_79237, NM(25), t179676, SITE(118401)); t179676; });
(void)({ const Value t179677 = c2_79237; invoke(t179677, NM(161), SITE(118402), nullptr, uint32_t(0)); });
(void)({ const Value t179678 = P14_79233; ({ const Value t179679[] = {Value((-13.4)), Value((y_79235 - 0.05)), Value(26.8), Value(1.1), f13084(listed({Value(240.0), Value(240.0), Value(236.0)}), K_79228, T4_79231)}; invoke(t179678, NM(82), SITE(118403), t179679, uint32_t(5)); }); });
(void)({ const Value t179680 = P14_79233; ({ const Value t179681[] = {Value((-13.4)), Value((y_79235 - 0.05)), Value(26.8), Value(0.34), acc_79239, Value(false)}; invoke(t179680, NM(82), SITE(118404), t179681, uint32_t(6)); }); });
for (Walk t179682(listed({listed({Value((-8.0)), TX(8708), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(8709), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(8710), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t179682.next();) { const Value t179683 = listOf(t179682.now()); Value a2_79241 = element(t179683, 0.0); Value t_79242 = element(t179683, 1.0); Value q2_79243 = element(t179683, 2.0);
(void)({ const Value t179684 = P14_79233; ({ const Value t179685[] = {t_79242, a2_79241, Value((y_79235 + 0.42)), Value(0.46), ({ const Value t179686 = K_79228; ({ const Value t179687[] = {(less(({ const Value t179692[] = {K_79228}; call(G.eve3_2965, undefined, t179692, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t179688 = K_79228; ({ const Value t179689[] = {q2_79243, G.WHITE23_2945, Value(0.1)}; invoke(t179688, NM(234), SITE(118405), t179689, uint32_t(3)); }); }) : ({ const Value t179690 = L3_79238; ({ const Value t179691[] = {q2_79243}; invoke(t179690, NM(267), SITE(118406), t179691, uint32_t(1)); }); })), Value(0.96)}; invoke(t179686, NM(233), SITE(118407), t179687, uint32_t(2)); }); })}; invoke(t179684, NM(37), SITE(118408), t179685, uint32_t(5)); }); });
}
if (less(({ const Value t179693[] = {K_79228}; call(G.eve3_2965, undefined, t179693, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t179698 = ({ const Value t179694 = K_79228; ({ const Value t179695[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t179696[] = {({ const Value t179697[] = {K_79228}; call(G.eve3_2965, undefined, t179697, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t179696, uint32_t(3)); }))))}; invoke(t179694, NM(233), SITE(118409), t179695, uint32_t(2)); }); }); set(c2_79237, NM(25), t179698, SITE(118410)); t179698; });
{ double e_79244 = (-11.0);
for (; (e_79244 <= 11.0); (void)(e_79244 = (e_79244 + 3.2))) {
(void)({ const Value t179700 = c2_79237; ({ const Value t179701[] = {({ const Value t179702 = B12_79230; ({ const Value t179703[] = {Value(e_79244)}; invoke(t179702, NM(83), SITE(118411), t179703, uint32_t(1)); }); }), ({ const Value t179704 = B12_79230; ({ const Value t179705[] = {Value((y_79235 - 0.12))}; invoke(t179704, NM(241), SITE(118412), t179705, uint32_t(1)); }); }), Value((1.7 * num(get(B12_79230, NM(235), SITE(118413))))), Value(1.7)}; invoke(t179700, NM(44), SITE(118414), t179701, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// species 99996
Value w13133(const Call& c) { (void)c;     Value r_79408 = c[0]; 
return (less(r_79408, Value(0.3), 0) ? listed({TX(2293), Value(4.0), Value(8.0)}) : (less(r_79408, Value(0.56), 0) ? listed({TX(2254), Value(6.0), Value(12.0)}) : (less(r_79408, Value(0.78), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79408, Value(0.9), 0) ? listed({TX(8545), Value(6.0), Value(11.0)}) : listed({TX(2330), Value(10.0), Value(16.0)})))));
}
// chair 103012
Value w13320(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80348 = c[0]; Value d_80349 = c[1]; 
(void)({ const Value t181363 = self; ({ const Value t181364[] = {Value((num(X_80348) - 0.22)), d_80349, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3308, NM(1699), SITE(119520))}; invoke(t181363, NM(460), SITE(119521), t181364, uint32_t(6)); }); });
(void)({ const Value t181365 = self; ({ const Value t181366[] = {add(X_80348, Value(0.22)), d_80349, Value(0.0), Value(0.45), Value(0.04), get(G.C2_3308, NM(1699), SITE(119522))}; invoke(t181365, NM(460), SITE(119523), t181366, uint32_t(6)); }); });
(void)({ const Value t181367 = self; ({ const Value t181368[] = {Value((num(X_80348) - 0.25)), add(X_80348, Value(0.25)), Value(0.4), Value(0.47), d_80349, get(G.C2_3308, NM(1539), SITE(119524))}; invoke(t181367, NM(341), SITE(119525), t181368, uint32_t(6)); }); });
(void)({ const Value t181369 = self; ({ const Value t181370[] = {X_80348, add(d_80349, Value(0.1)), Value(0.42), Value(1.0)}; invoke(t181369, NM(1659), SITE(119526), t181370, uint32_t(4)); }); });
return undefined;
}
// up 104500
Value w13447(const Call& c) { (void)c;     Value X_81195 = c[0]; 
return (less(X_81195, Value(200.0), 0) ? TX(8749) : TX(2405));
}
// up 104538
Value w13449(const Call& c) { (void)c;     Value X_81210 = c[0]; 
return (less(X_81210, Value(60.0), 0) ? TX(8749) : TX(2405));
}
// function 105566
Value w13496(const Call& c) { (void)c;   const Value c2_81376 = c.fn->held_()[0];  Value q2_81382 = c[0]; Value i_81383 = c[1]; 
return (truthy(i_81383) ? ({ const Value t184021 = c2_81376; ({ Arr* t184022 = array(1); spread(t184022, q2_81382); const Value t184022r = invoke(t184021, NM(165), SITE(120871), t184022->a, uint32_t(t184022->n)); keep(t184022); t184022r; }); }) : ({ const Value t184023 = c2_81376; ({ Arr* t184024 = array(1); spread(t184024, q2_81382); const Value t184024r = invoke(t184023, NM(166), SITE(120872), t184024->a, uint32_t(t184024->n)); keep(t184024); t184024r; }); }));
}
// function 106006
Value w13569(const Call& c) { (void)c;     Value f3_81784 = c[0]; 
return Value(((-num(get(f3_81784, NM(1665), SITE(121385)))) - 0.5));
}
// function 106321
Value w13648(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82212 = c.fn->held_()[0]; const Value q2_82213 = c.fn->held_()[1];  Value o_82227 = c[0]; 
return ({ const Value t185335[] = {Value(({ double t185337 = (num(o_82227) - num(element(p_82212, 4.0))); (t185337 / ({ Value t185336 = element(q2_82213, 4.0); (num(t185336) - num(element(p_82212, 4.0))); })); }))}; call(G.clamp4_222, undefined, t185335, uint32_t(1)); });
}
// at14 106436
Value f13678(Value p_82391, Value o2_82392, Value y_82393, Value pt_82382) { 
return ({ const Value t185558[] = {p_82391, o2_82392, Value((num(y_82393) - num(get(p_82391, NM(200), SITE(121826)))))}; call(pt_82382, undefined, t185558, uint32_t(3)); });
}
Value w13678(const Call& c) { (void)c; const Value pt_82382 = c.fn->held_()[0]; return Value(f13678(c[0], c[1], c[2], pt_82382)); }
// km 106634
Value w13745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82671 = c[0]; Value out10_82672 = c[1]; Value i_82673 = c[2]; 
(void)({ const bool t185866 = true; set(i_82673, NM(860), Value(t185866), SITE(122053)); t185866; });
Value c2_82674 = get(self, NM(128), SITE(122054)); double w_82675 = 96.0; double h4_82676 = 48.0;
(void)({ const double t185867 = w_82675; set(get(c2_82674, NM(1498), SITE(122055)), NM(27), Value(t185867), SITE(122056)); t185867; });
(void)({ const double t185868 = h4_82676; set(get(c2_82674, NM(1498), SITE(122057)), NM(40), Value(t185868), SITE(122058)); t185868; });
(void)({ const Value t185869 = TX(8774); set(c2_82674, NM(25), t185869, SITE(122059)); t185869; });
(void)({ const Value t185870 = c2_82674; ({ const Value t185871[] = {Value(0.0), Value(0.0), Value(w_82675), Value(h4_82676)}; invoke(t185870, NM(44), SITE(122060), t185871, uint32_t(4)); }); });
(void)({ const Value t185872 = TX(8775); set(c2_82674, NM(158), t185872, SITE(122061)); t185872; });
(void)({ const double t185873 = 3.0; set(c2_82674, NM(162), Value(t185873), SITE(122062)); t185873; });
(void)({ const Value t185874 = c2_82674; ({ const Value t185875[] = {Value(2.0), Value(2.0), Value((w_82675 - 4.0)), Value((h4_82676 - 4.0))}; invoke(t185874, NM(361), SITE(122063), t185875, uint32_t(4)); }); });
(void)({ const Value t185876 = TX(8776); set(c2_82674, NM(25), t185876, SITE(122064)); t185876; });
(void)({ const Value t185877 = TX(8777); set(c2_82674, NM(24), t185877, SITE(122065)); t185877; });
(void)({ const Value t185878 = TX(11); set(c2_82674, NM(28), t185878, SITE(122066)); t185878; });
(void)({ const Value t185879 = TX(2426); set(c2_82674, NM(1739), t185879, SITE(122067)); t185879; });
(void)({ const Value t185880 = c2_82674; ({ const Value t185881[] = {get(i_82673, NM(37), SITE(122068)), Value((w_82675 / 2.0)), Value(((h4_82676 / 2.0) + 2.0))}; invoke(t185880, NM(29), SITE(122069), t185881, uint32_t(3)); }); });
Value t_82677 = ({ const Value t185882 = get(self, NM(312), SITE(122070)); ({ const Value t185883[] = {Value(w_82675), Value(h4_82676)}; invoke(t185882, NM(1321), SITE(122071), t185883, uint32_t(2)); }); });
(void)({ const Value t185884 = get(self, NM(312), SITE(122072)); ({ const Value t185885[] = {t_82677, get(c2_82674, NM(1498), SITE(122073))}; invoke(t185884, NM(161), SITE(122074), t185885, uint32_t(2)); }); });
(void)({ const Value t185886 = made(SHAPE(1982), {t_82677, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w13746, "free", 0, {t_82677, self}, 2))}); set(i_82673, NM(1729), t185886, SITE(122075)); t185886; });
Value p_82678 = ({ const Value t185887 = sc_82671; ({ const Value t185888[] = {Value((num(get(i_82673, NM(83), SITE(122076))) - 1.4)), out10_82672}; invoke(t185887, NM(173), SITE(122077), t185888, uint32_t(2)); }); });
(void)({ const Value t185889 = sc_82671; ({ const Value t185890[] = {i_82673, out10_82672, p_82678, Value((-7.15)), get(p_82678, NM(200), SITE(122078))}; invoke(t185889, NM(632), SITE(122079), t185890, uint32_t(5)); }); });
return undefined;
}
// far 106669
Value w13748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82682 = c[0]; 
Value a2_82683 = ({ const Value t185903 = get(get(self, NM(554), SITE(122092)), NM(95), SITE(122093)); !t185903.none() ? t185903 : get(get(self, NM(554), SITE(122094)), NM(77), SITE(122095)); }); Value b_82684 = ({ const Value t185904 = get(get(self, NM(554), SITE(122096)), NM(96), SITE(122097)); !t185904.none() ? t185904 : get(get(self, NM(554), SITE(122098)), NM(75), SITE(122099)); });
return Value((less(s2_82682, a2_82683, 0) ? (num(a2_82683) - num(s2_82682)) : (less(s2_82682, b_82684, 1) ? (num(s2_82682) - num(b_82684)) : 0.0)));
}
// function 106889
Value w13771(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82802 = c.fn->held_()[0];  Value q2_82821 = c[0]; 
return Value(({ double t186189 = std::fabs((num(get(q2_82821, NM(77), SITE(122414))) - num(s2_82802))); less(Value(t186189), add(get(G.STOP_674, NM(100), SITE(122415)), Value(20.0)), 0); }));
}
// function 106925
Value w13779(const Call& c) { Globals& G = *now_; (void)c;   Box* i_82856 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_82857 = c[0]; 
return ({ const Value t186221[] = {i_82856->v, B12_82857}; call(G.lockHull_2838, undefined, t186221, uint32_t(2)); });
}
// meet 108365
Value w13857(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_6639;
}
// function 108508
Value w13873(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83134 = c.fn->held_()[0]; const Value Q2_83133 = c.fn->held_()[1]; const Value dt_83128 = c.fn->held_()[2];  Value i_83141 = c[0]; 
return ({ const Value t186657[] = {element(get(P14_83134, NM(216), SITE(122783)), i_83141), element(get(Q2_83133, NM(216), SITE(122784)), i_83141), Value(f13872(11.0, dt_83128))}; call(G.mix8_3445, undefined, t186657, uint32_t(3)); });
}
// florida 110180
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value K_83366 = c[0]; Value n3_83367 = c[1]; Value l_83368 = restArgs(c, 2); 
return ({ Arr* t187259 = array(2); t187259->push(K_83366); spread(t187259, l_83368); const Value t187259r = call(G.skyline3_6293, undefined, t187259->a, uint32_t(t187259->n)); keep(t187259); t187259r; });
}
// function 110721
Value w13993(const Call& c) { (void)c;   const Value s2_83697 = c.fn->held_()[0];  Value i_83698 = c[0]; 
return Value((less(s2_83697, get(i_83698, NM(77), SITE(124062)), 1) && less(s2_83697, get(i_83698, NM(75), SITE(124063)), 0)));
}
// function 110935
Value w14034(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_83863 = c.fn->held_()[0]; const Value a2_83859 = c.fn->held_()[1]; const Value b_83860 = c.fn->held_()[2]; const double ds_83861 = num(c.fn->held_()[3]);  Value v_83873 = c[0]; 
return Value((num(v_83873) * num((truthy(bore2_83863) ? ({ const Value t188381[] = {Value((1.0 + ((({ Value t188382 = get(a2_83859, NM(768), SITE(124241)); (num(t188382) - num(get(b_83860, NM(768), SITE(124242)))); }) / Jmax(0.1, ds_83861)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_222, undefined, t188381, uint32_t(3)); }) : Value(0.62)))));
}
// function 110957
Value w14044(const Call& c) { (void)c;   const Value X2_83888 = c.fn->held_()[0]; const Value r_83889 = c.fn->held_()[1];  Value q2_83890 = c[0]; 
return Value((less(X2_83888, Value(((num(get(q2_83890, NM(77), SITE(124263))) - num(r_83889)) - 20.0)), 1) && less(X2_83888, add(add(get(q2_83890, NM(75), SITE(124264)), r_83889), Value(20.0)), 0)));
}
// open11 110977
Value f14050(Value p_83904, Value off3_83687) { 
return ({ const Value t188409 = off3_83687; ({ const Value t188410[] = {Value(function(w14051, "", 1, {p_83904}, 2))}; invoke(t188409, NM(55), SITE(124275), t188410, uint32_t(1)); }); });
}
// C5 111212
Value w14097(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_84143 = c.fn->held_()[0]; const Value out10_84137 = c.fn->held_()[1];  Value X_84149 = c[0]; 
Value p_84150 = ({ const Value t188997 = cols_84143; ({ const Value t188998[] = {X_84149}; invoke(t188997, NM(176), SITE(124732), t188998, uint32_t(1)); }); });
if (!truthy(p_84150)) {
(void)({ const Value t188999 = cols_84143; ({ const Value t189000[] = {X_84149, (p_84150 = ({ const Value t189001 = self; ({ const Value t189002[] = {X_84149, out10_84137}; invoke(t189001, NM(173), SITE(124733), t189002, uint32_t(2)); }); }))}; invoke(t188999, NM(179), SITE(124734), t189000, uint32_t(2)); }); });
}
return p_84150;
}
// X 111442
double f14144(Value q2_84468, Value ch2_84433) { 
return ({ Value t189479 = ({ Value t189478 = get(ch2_84433, NM(98), SITE(125184)); add(t189478, get(ch2_84433, NM(75), SITE(125185))); }); (num(t189479) - num(get(q2_84468, NM(77), SITE(125186)))); });
}
// mixc11 112550
Value w14263(const Call& c) { (void)c;     Value a2_85256 = c[0]; Value b_85257 = c[1]; Value t_85258 = c[2]; 
return ({ const Value t191337 = a2_85256; ({ const Value t191338[] = {Value(function(w14264, "", 2, {b_85257, t_85258}, 2))}; invoke(t191337, NM(16), SITE(127310), t191338, uint32_t(1)); }); });
}
// blur2 112706
Value w14295(const Call& c) { (void)c;     Box* l_85384 = box(c[0]); Value r_85385 = c[1]; 
{ double k_85386 = 0.0;
for (; (k_85386 < 2.0); (k_85386 = (k_85386 + 1.0))) {
{
Value s2_85387 = listed({Value(0.0)});
for (Walk t191589(l_85384->v); t191589.next();) { Value v_85388 = t191589.now();
(void)({ const Value t191590 = s2_85387; ({ const Value t191591[] = {add(({ const Value t191592 = s2_85387; ({ const Value t191593[] = {Value((-1.0))}; invoke(t191592, NM(53), SITE(127468), t191593, uint32_t(1)); }); }), v_85388)}; invoke(t191590, NM(2), SITE(127469), t191591, uint32_t(1)); }); });
}
(void)(l_85384->v = ({ const Value t191594 = l_85384->v; ({ const Value t191595[] = {Value(function(w14296, "", 2, {r_85385, Value(reinterpret_cast<uint64_t>(l_85384), 0), s2_85387}, 2))}; invoke(t191594, NM(16), SITE(127470), t191595, uint32_t(1)); }); }));
}
} }
return l_85384->v;
}
// lid 114637
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85622 = c[0]; 
(void)({ const Value t192263[] = {P14_85622, G.PATOKA_3668, ({ const Value t192264 = get(get(P14_85622, NM(112), SITE(127682)), NM(564), SITE(127683)); truthy(t192264) ? t192264 : TX(285); })}; call(G.livery_3661, undefined, t192263, uint32_t(3)); });
(void)({ const Value t192265 = P14_85622; ({ const Value t192266[] = {({ const Value t192267[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192267, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t192265, NM(236), SITE(127684), t192266, uint32_t(4)); }); });
return undefined;
}
// first 114984
Value w14398(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85694 = c[0]; Value back5_85695 = c[1]; 
double x_85696 = (truthy(back5_85695) ? 1.0 : (-1.0));
(void)({ const Value t192621 = P14_85694; ({ const Value t192622[] = {({ const Value t192623[] = {Value(Jmin((76.0 * x_85696), (101.0 * x_85696))), Value(244.0), Value(Jmax((76.0 * x_85696), (101.0 * x_85696))), Value(257.0), Value(3.0)}; call(G.bx_3628, undefined, t192623, uint32_t(5)); }), TX(2549)}; invoke(t192621, NM(181), SITE(127780), t192622, uint32_t(2)); }); });
(void)({ const Value t192624 = P14_85694; ({ const Value t192625[] = {({ const Value t192626[] = {Value(Jmin((76.0 * x_85696), (101.0 * x_85696))), Value(244.0), Value(Jmax((76.0 * x_85696), (101.0 * x_85696))), Value(257.0), Value(3.0)}; call(G.bx_3628, undefined, t192626, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t192624, NM(183), SITE(127781), t192625, uint32_t(4)); }); });
return undefined;
}
// nose 115131
Value w14409(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85729 = c[0]; 
Value o_85730 = ({ const Value t192815[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t192815, uint32_t(7)); });
(void)({ const Value t192816 = P14_85729; ({ const Value t192817[] = {o_85730, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.25), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t192816, NM(236), SITE(127831), t192817, uint32_t(4)); }); });
(void)({ const Value t192818 = P14_85729; ({ const Value t192819[] = {({ const Value t192820[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3628, undefined, t192820, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t192818, NM(181), SITE(127832), t192819, uint32_t(3)); }); });
(void)({ const Value t192821 = P14_85729; ({ const Value t192822[] = {({ const Value t192823[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3628, undefined, t192823, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t192821, NM(181), SITE(127833), t192822, uint32_t(3)); }); });
(void)({ const Value t192824[] = {P14_85729, ({ const Value t192825[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3628, undefined, t192825, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_3671, undefined, t192824, uint32_t(5)); });
(void)({ Value t192826 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4585(P14_85729, t192826, TX(9), made(SHAPE(2053), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t192827 = P14_85729; ({ const Value t192828[] = {({ const Value t192829[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192829, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t192827, NM(236), SITE(127834), t192828, uint32_t(4)); }); });
(void)f4565(P14_85729, ({ const Value t192830[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3627, undefined, t192830, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t192831 = P14_85729; ({ const Value t192832[] = {TX(1857), ({ const Value t192833[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3628, undefined, t192833, uint32_t(5)); })}; invoke(t192831, NM(257), SITE(127835), t192832, uint32_t(2)); }); });
(void)({ const Value t192834[] = {P14_85729, ({ const Value t192835[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_3630, undefined, t192835, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3653, undefined, t192834, uint32_t(4)); });
(void)({ const Value t192836[] = {P14_85729, Value(34.0), Value(53.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6676, undefined, t192836, uint32_t(6)); });
(void)({ const Value t192837 = P14_85729; ({ const Value t192838[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t192837, NM(573), SITE(127836), t192838, uint32_t(4)); }); });
(void)({ const Value t192839 = P14_85729; ({ const Value t192840[] = {({ const Value t192841[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3628, undefined, t192841, uint32_t(5)); }), G.KEI_3647}; invoke(t192839, NM(181), SITE(127837), t192840, uint32_t(2)); }); });
return undefined;
}
// back 115938
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85853 = c[0]; 
(void)({ const Value t193796[] = {P14_85853, TX(8958)}; call(G.line5_3651, undefined, t193796, uint32_t(2)); });
(void)({ const Value t193797[] = {P14_85853, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8830), Value(true), Value(1.4)}; call(G.lam_6673, undefined, t193797, uint32_t(5)); });
(void)({ const Value t193798 = P14_85853; ({ const Value t193799[] = {({ const Value t193800[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan2_3630, undefined, t193800, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t193798, NM(181), SITE(128104), t193799, uint32_t(3)); }); });
(void)({ const Value t193801[] = {P14_85853, Value(74.0)}; call(G.keip_3699, undefined, t193801, uint32_t(2)); });
(void)({ const Value t193802 = P14_85853; ({ const Value t193803[] = {({ const Value t193804[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3628, undefined, t193804, uint32_t(5)); }), TX(2510)}; invoke(t193802, NM(181), SITE(128105), t193803, uint32_t(2)); }); });
(void)({ const Value t193805 = P14_85853; ({ const Value t193806[] = {TX(1421), ({ const Value t193807[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3628, undefined, t193807, uint32_t(5)); })}; invoke(t193805, NM(257), SITE(128106), t193806, uint32_t(2)); }); });
return undefined;
}
// L3 117203
Value w14572(const Call& c) { (void)c;   const Value P14_86090 = c.fn->held_()[0]; const Value dx_86093 = c.fn->held_()[1]; const Value y_86094 = c.fn->held_()[2]; const Value c2_86095 = c.fn->held_()[3];  Value q2_86099 = restArgs(c, 0); 
return ({ const Value t194997 = P14_86090; ({ const Value t194998[] = {add(TX(1643), ({ const Value t195001 = ({ const Value t194999 = q2_86099; ({ const Value t195000[] = {Value(function(w14573, "", 1, {dx_86093, y_86094}, 2))}; invoke(t194999, NM(16), SITE(128465), t195000, uint32_t(1)); }); }); ({ const Value t195002[] = {TX(2502)}; invoke(t195001, NM(17), SITE(128466), t195002, uint32_t(1)); }); })), Value(3.0), c2_86095, Value(1.0)}; invoke(t194997, NM(183), SITE(128467), t194998, uint32_t(4)); }); });
}
// nose 117237
Value w14575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86102 = c[0]; 
(void)({ Value t195015 = ({ const Value t195014[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3627, undefined, t195014, uint32_t(4)); }); f4565(P14_86102, t195015, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t195016 = P14_86102; ({ const Value t195017[] = {TX(1857), ({ const Value t195018[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3627, undefined, t195018, uint32_t(4)); })}; invoke(t195016, NM(257), SITE(128471), t195017, uint32_t(2)); }); });
Value d_86103 = ({ const Value t195019[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_3630, undefined, t195019, uint32_t(7)); });
(void)({ const Value t195020[] = {P14_86102, d_86103, Value(58.0), Value(67.0)}; call(G.hole2_3653, undefined, t195020, uint32_t(4)); });
(void)({ const Value t195021[] = {P14_86102, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3652, undefined, t195021, uint32_t(6)); });
(void)({ const Value t195022[] = {P14_86102, ({ const Value t195023[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_3630, undefined, t195023, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3653, undefined, t195022, uint32_t(4)); });
(void)({ const Value t195024 = P14_86102; ({ const Value t195025[] = {({ const Value t195026[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3628, undefined, t195026, uint32_t(5)); }), TX(2510)}; invoke(t195024, NM(96), SITE(128472), t195025, uint32_t(2)); }); });
(void)({ const Value t195027 = P14_86102; ({ const Value t195028[] = {TX(9028), Value(3.4), TX(2532), Value(1.0)}; invoke(t195027, NM(1805), SITE(128473), t195028, uint32_t(4)); }); });
(void)({ const Value t195029 = P14_86102; ({ const Value t195030[] = {({ const Value t195031[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3628, undefined, t195031, uint32_t(5)); }), TX(2510)}; invoke(t195029, NM(181), SITE(128474), t195030, uint32_t(2)); }); });
(void)({ const Value t195032 = P14_86102; ({ const Value t195033[] = {({ const Value t195034[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3628, undefined, t195034, uint32_t(5)); }), TX(2510)}; invoke(t195032, NM(181), SITE(128475), t195033, uint32_t(2)); }); });
return undefined;
}
// rear 117683
Value w14606(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86203 = c[0]; 
(void)({ const Value t195581[] = {P14_86203, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3738, undefined, t195581, uint32_t(4)); });
(void)({ const Value t195582[] = {P14_86203, Value(42.0), Value(124.0)}; call(G.mirrorglass_3739, undefined, t195582, uint32_t(3)); });
(void)({ const Value t195583 = P14_86203; ({ const Value t195584[] = {({ const Value t195585[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3630, undefined, t195585, uint32_t(5)); }), G.SKY3_3638, Value(0.45)}; invoke(t195583, NM(181), SITE(128663), t195584, uint32_t(3)); }); });
(void)({ const Value t195586 = P14_86203; ({ const Value t195587[] = {({ const Value t195588[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3630, undefined, t195588, uint32_t(5)); }), Value(0.7), TX(2510), Value(0.7)}; invoke(t195586, NM(183), SITE(128664), t195587, uint32_t(4)); }); });
(void)({ const Value t195589[] = {P14_86203, Value(33.0), Value(18.0)}; call(G.tyre_3729, undefined, t195589, uint32_t(3)); });
(void)({ const Value t195590[] = {P14_86203, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3730}; call(G.arm_3733, undefined, t195590, uint32_t(5)); });
(void)({ const Value t195591[] = {P14_86203, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3730}; call(G.leg_3732, undefined, t195591, uint32_t(5)); });
(void)({ const Value t195592[] = {P14_86203, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3730}; call(G.trunk2_3734, undefined, t195592, uint32_t(6)); });
Value c2_86204 = ({ const Value t195593[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3628, undefined, t195593, uint32_t(5)); });
(void)({ const Value t195594 = P14_86203; ({ const Value t195595[] = {c2_86204, TX(1446)}; invoke(t195594, NM(96), SITE(128665), t195595, uint32_t(2)); }); });
(void)({ const Value t195596 = P14_86203; ({ const Value t195597[] = {c2_86204, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195596, NM(1806), SITE(128666), t195597, uint32_t(4)); }); });
(void)({ const Value t195598 = P14_86203; ({ const Value t195599[] = {c2_86204, Value(0.6), TX(1424), Value(0.8)}; invoke(t195598, NM(1805), SITE(128667), t195599, uint32_t(4)); }); });
(void)({ const Value t195600 = P14_86203; ({ const Value t195601[] = {TX(9066), Value(0.7), TX(1424), Value(0.7)}; invoke(t195600, NM(1805), SITE(128668), t195601, uint32_t(4)); }); });
(void)({ const Value t195602 = P14_86203; ({ const Value t195603[] = {({ const Value t195604[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3628, undefined, t195604, uint32_t(5)); }), TX(2510)}; invoke(t195602, NM(96), SITE(128669), t195603, uint32_t(2)); }); });
(void)({ const Value t195605 = P14_86203; ({ const Value t195606[] = {({ const Value t195607[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3628, undefined, t195607, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195605, NM(96), SITE(128670), t195606, uint32_t(3)); }); });
Value t_86205 = ({ const Value t195608[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3628, undefined, t195608, uint32_t(5)); });
(void)({ const Value t195609 = P14_86203; ({ const Value t195610[] = {t_86205, TX(1446)}; invoke(t195609, NM(181), SITE(128671), t195610, uint32_t(2)); }); });
(void)({ const Value t195611 = P14_86203; ({ const Value t195612[] = {t_86205, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t195611, NM(236), SITE(128672), t195612, uint32_t(4)); }); });
(void)({ const Value t195613 = P14_86203; ({ const Value t195614[] = {t_86205, Value(0.6), TX(1424), Value(0.8)}; invoke(t195613, NM(183), SITE(128673), t195614, uint32_t(4)); }); });
(void)({ const Value t195615 = P14_86203; ({ const Value t195616[] = {TX(9067), Value(0.8), TX(1424), Value(0.7)}; invoke(t195615, NM(183), SITE(128674), t195616, uint32_t(4)); }); });
(void)({ const Value t195617 = P14_86203; ({ const Value t195618[] = {({ const Value t195619[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3628, undefined, t195619, uint32_t(5)); }), TX(2510)}; invoke(t195617, NM(181), SITE(128675), t195618, uint32_t(2)); }); });
(void)({ const Value t195620 = P14_86203; ({ const Value t195621[] = {({ const Value t195622[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3628, undefined, t195622, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195620, NM(181), SITE(128676), t195621, uint32_t(3)); }); });
Value s2_86206 = ({ const Value t195623[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3627, undefined, t195623, uint32_t(4)); });
(void)({ const Value t195624 = P14_86203; ({ const Value t195625[] = {s2_86206, TX(1446)}; invoke(t195624, NM(181), SITE(128677), t195625, uint32_t(2)); }); });
(void)({ const Value t195626 = P14_86203; ({ const Value t195627[] = {s2_86206, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(1.0), G.SH_3636, Value(0.0)})})}; invoke(t195626, NM(236), SITE(128678), t195627, uint32_t(4)); }); });
(void)({ const Value t195628 = P14_86203; ({ const Value t195629[] = {TX(46), ({ const Value t195630[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3628, undefined, t195630, uint32_t(5)); })}; invoke(t195628, NM(257), SITE(128679), t195629, uint32_t(2)); }); });
(void)({ const Value t195631 = P14_86203; ({ const Value t195632[] = {TX(1857), ({ const Value t195633[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3629, undefined, t195633, uint32_t(4)); })}; invoke(t195631, NM(257), SITE(128680), t195632, uint32_t(2)); }); });
(void)({ const Value t195634 = P14_86203; ({ const Value t195635[] = {({ const Value t195636[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3627, undefined, t195636, uint32_t(4)); }), TX(2510)}; invoke(t195634, NM(181), SITE(128681), t195635, uint32_t(2)); }); });
(void)({ const Value t195637 = P14_86203; ({ const Value t195638[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t195637, NM(573), SITE(128682), t195638, uint32_t(4)); }); });
(void)({ const Value t195639 = P14_86203; ({ const Value t195640[] = {({ const Value t195641[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3629, undefined, t195641, uint32_t(4)); }), TX(2531)}; invoke(t195639, NM(181), SITE(128683), t195640, uint32_t(2)); }); });
(void)({ const Value t195642 = P14_86203; ({ const Value t195643[] = {({ const Value t195644[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3629, undefined, t195644, uint32_t(4)); }), TX(1424)}; invoke(t195642, NM(181), SITE(128684), t195643, uint32_t(2)); }); });
(void)({ const Value t195645[] = {P14_86203, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1446)}; call(G.lid2_3735, undefined, t195645, uint32_t(5)); });
return undefined;
}
// front 119024
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86466 = c[0]; 
Value B12_86467 = ({ const Value t197183[] = {G.S02_3764, TX(9191)}; call(G.hull4_3759, undefined, t197183, uint32_t(2)); });
(void)({ const Value t197184 = P14_86466; ({ const Value t197185[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t197184, NM(539), SITE(129178), t197185, uint32_t(3)); }); });
(void)({ const Value t197186 = P14_86466; ({ const Value t197187[] = {({ const Value t197188[] = {TX(9192)}; call(G.m_3758, undefined, t197188, uint32_t(1)); }), TX(1424)}; invoke(t197186, NM(181), SITE(129179), t197187, uint32_t(2)); }); });
(void)({ const Value t197189 = P14_86466; ({ const Value t197190[] = {B12_86467}; invoke(t197189, NM(181), SITE(129180), t197190, uint32_t(1)); }); });
(void)({ const Value t197191[] = {P14_86466, B12_86467, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3762, undefined, t197191, uint32_t(6)); });
(void)({ const Value t197192 = P14_86466; ({ const Value t197193[] = {({ const Value t197194[] = {TX(9193)}; call(G.m_3758, undefined, t197194, uint32_t(1)); }), TX(1424)}; invoke(t197192, NM(181), SITE(129181), t197193, uint32_t(2)); }); });
(void)({ const Value t197195 = P14_86466; ({ const Value t197196[] = {({ const Value t197197[] = {TX(9194)}; call(G.m_3758, undefined, t197197, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197195, NM(236), SITE(129182), t197196, uint32_t(4)); }); });
(void)({ const Value t197198 = P14_86466; ({ const Value t197199[] = {({ const Value t197200[] = {TX(9195)}; call(G.s_3757, undefined, t197200, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197198, NM(1805), SITE(129183), t197199, uint32_t(4)); }); });
(void)({ const Value t197201 = P14_86466; ({ const Value t197202[] = {({ const Value t197203[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_3761, undefined, t197203, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t197201, NM(181), SITE(129184), t197202, uint32_t(3)); }); });
(void)({ const Value t197204 = P14_86466; ({ const Value t197205[] = {({ const Value t197206[] = {TX(9196)}; call(G.s_3757, undefined, t197206, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197204, NM(1806), SITE(129185), t197205, uint32_t(4)); }); });
(void)({ const Value t197207 = P14_86466; ({ const Value t197208[] = {({ const Value t197209[] = {TX(9197)}; call(G.s_3757, undefined, t197209, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.35)}; invoke(t197207, NM(1805), SITE(129186), t197208, uint32_t(4)); }); });
Value K_86468 = ({ const Value t197210[] = {TX(9198)}; call(G.m_3758, undefined, t197210, uint32_t(1)); });
(void)({ const Value t197211 = P14_86466; ({ const Value t197212[] = {K_86468, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.25), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197211, NM(236), SITE(129187), t197212, uint32_t(4)); }); });
(void)({ const Value t197213 = P14_86466; ({ const Value t197214[] = {({ const Value t197215[] = {TX(9199)}; call(G.s_3757, undefined, t197215, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197213, NM(1805), SITE(129188), t197214, uint32_t(4)); }); });
Value T4_86469 = ({ const Value t197216[] = {TX(9200)}; call(G.m_3758, undefined, t197216, uint32_t(1)); });
(void)({ const Value t197217 = P14_86466; ({ const Value t197218[] = {T4_86469}; invoke(t197217, NM(181), SITE(129189), t197218, uint32_t(1)); }); });
(void)({ const Value t197219 = P14_86466; ({ const Value t197220[] = {T4_86469, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.3), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197219, NM(236), SITE(129190), t197220, uint32_t(4)); }); });
(void)({ const Value t197221 = P14_86466; ({ const Value t197222[] = {({ const Value t197223[] = {TX(9201)}; call(G.s_3757, undefined, t197223, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.42)}; invoke(t197221, NM(1805), SITE(129191), t197222, uint32_t(4)); }); });
(void)({ const Value t197224 = P14_86466; ({ const Value t197225[] = {({ const Value t197226[] = {TX(9202)}; call(G.m_3758, undefined, t197226, uint32_t(1)); }), TX(1424)}; invoke(t197224, NM(181), SITE(129192), t197225, uint32_t(2)); }); });
(void)({ const Value t197227 = P14_86466; ({ const Value t197228[] = {({ const Value t197229[] = {TX(9203)}; call(G.m_3758, undefined, t197229, uint32_t(1)); }), TX(1355), Value(0.5)}; invoke(t197227, NM(181), SITE(129193), t197228, uint32_t(3)); }); });
Value G16_86470 = ({ const Value t197230[] = {TX(9204)}; call(G.m_3758, undefined, t197230, uint32_t(1)); });
(void)({ const Value t197231 = P14_86466; ({ const Value t197232[] = {G16_86470, TX(1424)}; invoke(t197231, NM(181), SITE(129194), t197232, uint32_t(2)); }); });
(void)({ const Value t197233 = P14_86466; ({ const Value t197234[] = {G16_86470, Value(0.5), TX(2505), Value(0.8)}; invoke(t197233, NM(183), SITE(129195), t197234, uint32_t(4)); }); });
(void)({ const Value t197235 = P14_86466; ({ const Value t197236[] = {({ const Value t197237[] = {TX(9205)}; call(G.m_3758, undefined, t197237, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197235, NM(181), SITE(129196), t197236, uint32_t(2)); }); });
for (Walk t197238(listed({Value(12.2), Value(24.4), Value(36.6)})); t197238.next();) { Value x_86472 = t197238.now();
(void)({ const Value t197239 = P14_86466; ({ const Value t197240[] = {({ const Value t197241[] = {glue({Value((num(x_86472) - 0.7)), TX(1), Value((60.2 + (num(x_86472) * 0.03))), TX(9206), add(x_86472, Value(0.7)), TX(1), Value((60.2 + (num(x_86472) * 0.03))), TX(9206), add(x_86472, Value(0.7)), TX(1), Value((75.0 + (num(x_86472) * 0.03))), TX(9206), Value((num(x_86472) - 0.7)), TX(1), Value((75.0 + (num(x_86472) * 0.03))), TX(9207)})}; call(G.s_3757, undefined, t197241, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197239, NM(96), SITE(129197), t197240, uint32_t(2)); }); });
}
(void)({ const Value t197242 = P14_86466; ({ const Value t197243[] = {TX(9208), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t197242, NM(183), SITE(129198), t197243, uint32_t(4)); }); });
(void)({ const Value t197244 = P14_86466; ({ const Value t197245[] = {({ const Value t197246[] = {TX(9209)}; call(G.s_3757, undefined, t197246, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197244, NM(183), SITE(129199), t197245, uint32_t(4)); }); });
for (Walk t197247(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t197247.next();) { Value x_86473 = t197247.now();
for (Walk t197248(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t197248.next();) { Value y_86474 = t197248.now();
(void)({ const Value t197249 = P14_86466; ({ const Value t197250[] = {glue({TX(1643), Value((num(x_86473) - 4.0)), TX(1), add(y_86474, Value((num(x_86473) * 0.03))), TX(2502), add(x_86473, Value(4.0)), TX(1), add(y_86474, Value((num(x_86473) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t197249, NM(1805), SITE(129200), t197250, uint32_t(4)); }); });
}
}
(void)({ const Value t197251 = P14_86466; ({ const Value t197252[] = {TX(1857), TX(9210), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197251, NM(257), SITE(129201), t197252, uint32_t(3)); }); });
(void)({ const Value t197253 = P14_86466; ({ const Value t197254[] = {TX(1857), TX(9211), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197253, NM(257), SITE(129202), t197254, uint32_t(3)); }); });
{ double x_86475 = 49.2;
for (; (x_86475 < 56.0); (void)(x_86475 = (x_86475 + 1.4))) {
(void)({ const Value t197256 = P14_86466; ({ const Value t197257[] = {glue({TX(1643), Value(x_86475), TX(9212), Value(x_86475), TX(9213), Value(x_86475), TX(9214), Value(x_86475), TX(9215)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t197256, NM(1805), SITE(129203), t197257, uint32_t(4)); }); });
} }
(void)({ const Value t197258 = P14_86466; ({ const Value t197259[] = {({ const Value t197260[] = {TX(9216)}; call(G.s_3757, undefined, t197260, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t197258, NM(96), SITE(129204), t197259, uint32_t(2)); }); });
(void)({ const Value t197261 = P14_86466; ({ const Value t197262[] = {({ const Value t197263[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3760, undefined, t197263, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t197261, NM(96), SITE(129205), t197262, uint32_t(2)); }); });
(void)({ const Value t197264 = P14_86466; ({ const Value t197265[] = {TX(180), ({ const Value t197266[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3760, undefined, t197266, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t197264, NM(257), SITE(129206), t197265, uint32_t(3)); }); });
(void)({ const Value t197267 = P14_86466; ({ const Value t197268[] = {({ const Value t197269[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3760, undefined, t197269, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t197267, NM(1805), SITE(129207), t197268, uint32_t(4)); }); });
(void)({ const Value t197270 = P14_86466; ({ const Value t197271[] = {TX(8816), TX(9217)}; invoke(t197270, NM(257), SITE(129208), t197271, uint32_t(2)); }); });
(void)({ const Value t197272 = P14_86466; ({ const Value t197273[] = {({ const Value t197274[] = {TX(9218)}; call(G.s_3757, undefined, t197274, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t197272, NM(1805), SITE(129209), t197273, uint32_t(4)); }); });
(void)({ const Value t197275 = P14_86466; ({ const Value t197276[] = {({ const Value t197277[] = {TX(9219)}; call(G.s_3757, undefined, t197277, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t197275, NM(1806), SITE(129210), t197276, uint32_t(4)); }); });
(void)({ const Value t197278 = P14_86466; ({ const Value t197279[] = {({ const Value t197280[] = {TX(9220)}; call(G.s_3757, undefined, t197280, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1426)})})}; invoke(t197278, NM(1806), SITE(129211), t197279, uint32_t(4)); }); });
(void)({ const Value t197281 = P14_86466; ({ const Value t197282[] = {TX(1857), ({ const Value t197283[] = {TX(9221)}; call(G.s_3757, undefined, t197283, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t197281, NM(257), SITE(129212), t197282, uint32_t(3)); }); });
(void)({ const Value t197284 = P14_86466; ({ const Value t197285[] = {({ const Value t197286[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3760, undefined, t197286, uint32_t(4)); }), TX(1424)}; invoke(t197284, NM(96), SITE(129213), t197285, uint32_t(2)); }); });
(void)({ const Value t197287 = P14_86466; ({ const Value t197288[] = {({ const Value t197289[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3760, undefined, t197289, uint32_t(4)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t197287, NM(1805), SITE(129214), t197288, uint32_t(4)); }); });
(void)({ const Value t197290 = P14_86466; ({ const Value t197291[] = {TX(180), ({ const Value t197292[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3760, undefined, t197292, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t197290, NM(257), SITE(129215), t197291, uint32_t(3)); }); });
(void)({ const Value t197293 = P14_86466; ({ const Value t197294[] = {({ const Value t197295[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3760, undefined, t197295, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t197293, NM(1805), SITE(129216), t197294, uint32_t(4)); }); });
(void)({ const Value t197296 = P14_86466; ({ const Value t197297[] = {TX(9222), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t197296, NM(1805), SITE(129217), t197297, uint32_t(4)); }); });
Value L3_86471 = ({ const Value t197298[] = {TX(9223)}; call(G.m_3758, undefined, t197298, uint32_t(1)); });
(void)({ const Value t197299 = P14_86466; ({ const Value t197300[] = {L3_86471, TX(1424)}; invoke(t197299, NM(181), SITE(129218), t197300, uint32_t(2)); }); });
(void)({ const Value t197301 = P14_86466; ({ const Value t197302[] = {L3_86471, Value(0.5), TX(2505), Value(0.8)}; invoke(t197301, NM(183), SITE(129219), t197302, uint32_t(4)); }); });
for (Walk t197303(listed({Value(31.8), Value(35.4), Value(39.0)})); t197303.next();) { Value y_86476 = t197303.now();
(void)({ const Value t197304 = P14_86466; ({ const Value t197305[] = {({ const Value t197306[] = {glue({Value(((-55.0) + ((num(y_86476) - 31.0) * 0.3))), TX(1), add(y_86476, Value(1.0)), TX(2557), y_86476, TX(197), Value((55.0 - ((num(y_86476) - 31.0) * 0.3))), TX(1), add(y_86476, Value(1.0))})}; call(G.s_3757, undefined, t197306, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t197304, NM(183), SITE(129220), t197305, uint32_t(4)); }); });
}
{ double x_86477 = 0.0;
for (; (x_86477 < 55.0); (void)(x_86477 = (x_86477 + 9.3))) {
(void)({ const Value t197308 = P14_86466; ({ const Value t197309[] = {glue({TX(1643), Value(x_86477), TX(9224), Value(x_86477), TX(9225)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t197308, NM(1805), SITE(129221), t197309, uint32_t(4)); }); });
} }
(void)({ const Value t197310 = P14_86466; ({ const Value t197311[] = {({ const Value t197312[] = {TX(9226)}; call(G.m_3758, undefined, t197312, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.18)})})}; invoke(t197310, NM(236), SITE(129222), t197311, uint32_t(4)); }); });
(void)({ const Value t197313 = P14_86466; ({ const Value t197314[] = {({ const Value t197315[] = {TX(9227)}; call(G.s_3757, undefined, t197315, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t197313, NM(183), SITE(129223), t197314, uint32_t(4)); }); });
(void)({ const Value t197316 = P14_86466; ({ const Value t197317[] = {({ const Value t197318[] = {TX(9228)}; call(G.m_3758, undefined, t197318, uint32_t(1)); }), TX(2510)}; invoke(t197316, NM(181), SITE(129224), t197317, uint32_t(2)); }); });
return undefined;
}
// rear 120355
Value w14757(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86773 = c[0]; 
Value B12_86774 = ({ const Value t200012[] = {G.S52_3770, TX(9788)}; call(G.hull4_3759, undefined, t200012, uint32_t(2)); });
(void)({ const Value t200013 = P14_86773; ({ const Value t200014[] = {({ const Value t200015[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_3761, undefined, t200015, uint32_t(5)); }), TX(1416)}; invoke(t200013, NM(96), SITE(130152), t200014, uint32_t(2)); }); });
(void)({ const Value t200016 = P14_86773; ({ const Value t200017[] = {({ const Value t200018[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3760, undefined, t200018, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t200016, NM(181), SITE(130153), t200017, uint32_t(2)); }); });
(void)({ const Value t200019 = P14_86773; ({ const Value t200020[] = {B12_86774}; invoke(t200019, NM(181), SITE(130154), t200020, uint32_t(1)); }); });
(void)({ const Value t200021[] = {P14_86773, B12_86774, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3762, undefined, t200021, uint32_t(6)); });
(void)({ const Value t200022 = P14_86773; ({ const Value t200023[] = {({ const Value t200024[] = {TX(9789)}; call(G.s_3757, undefined, t200024, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200022, NM(1806), SITE(130155), t200023, uint32_t(4)); }); });
(void)({ const Value t200025 = P14_86773; ({ const Value t200026[] = {({ const Value t200027[] = {TX(9790)}; call(G.s_3757, undefined, t200027, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.5), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.04)})})}; invoke(t200025, NM(1806), SITE(130156), t200026, uint32_t(4)); }); });
(void)({ const Value t200028 = P14_86773; ({ const Value t200029[] = {({ const Value t200030[] = {TX(9791)}; call(G.m_3758, undefined, t200030, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200028, NM(236), SITE(130157), t200029, uint32_t(4)); }); });
(void)({ const Value t200031 = P14_86773; ({ const Value t200032[] = {({ const Value t200033[] = {TX(9792)}; call(G.s_3757, undefined, t200033, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t200031, NM(1805), SITE(130158), t200032, uint32_t(4)); }); });
(void)({ const Value t200034 = P14_86773; ({ const Value t200035[] = {({ const Value t200036[] = {TX(9793)}; call(G.s_3757, undefined, t200036, uint32_t(1)); })}; invoke(t200034, NM(96), SITE(130159), t200035, uint32_t(1)); }); });
(void)({ const Value t200037 = P14_86773; ({ const Value t200038[] = {({ const Value t200039[] = {TX(9793)}; call(G.s_3757, undefined, t200039, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t200037, NM(1806), SITE(130160), t200038, uint32_t(4)); }); });
(void)({ const Value t200040 = P14_86773; ({ const Value t200041[] = {({ const Value t200042[] = {TX(9793)}; call(G.s_3757, undefined, t200042, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200040, NM(1805), SITE(130161), t200041, uint32_t(4)); }); });
(void)({ const Value t200043 = P14_86773; ({ const Value t200044[] = {({ const Value t200045[] = {TX(9794)}; call(G.s_3757, undefined, t200045, uint32_t(1)); })}; invoke(t200043, NM(96), SITE(130162), t200044, uint32_t(1)); }); });
(void)({ const Value t200046 = P14_86773; ({ const Value t200047[] = {({ const Value t200048[] = {TX(9794)}; call(G.s_3757, undefined, t200048, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t200046, NM(1805), SITE(130163), t200047, uint32_t(4)); }); });
(void)({ const Value t200049 = P14_86773; ({ const Value t200050[] = {TX(9795), Value(0.8), TX(1416), Value(1.0)}; invoke(t200049, NM(1805), SITE(130164), t200050, uint32_t(4)); }); });
(void)({ const Value t200051 = P14_86773; ({ const Value t200052[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t200051, NM(743), SITE(130165), t200052, uint32_t(4)); }); });
(void)({ const Value t200053 = P14_86773; ({ const Value t200054[] = {({ const Value t200055[] = {TX(9796)}; call(G.m_3758, undefined, t200055, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t200053, NM(181), SITE(130166), t200054, uint32_t(2)); }); });
(void)({ const Value t200056 = P14_86773; ({ const Value t200057[] = {({ const Value t200058[] = {TX(9796)}; call(G.m_3758, undefined, t200058, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t200056, NM(236), SITE(130167), t200057, uint32_t(4)); }); });
for (Walk t200059(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t200059.next();) { const Value t200060 = listOf(t200059.now()); Value a2_86778 = element(t200060, 0.0); Value b_86779 = element(t200060, 1.0); Value c2_86780 = element(t200060, 2.0); Value d_86781 = element(t200060, 3.0); Value w_86782 = element(t200060, 4.0);
{
(void)({ const Value t200061 = P14_86773; ({ const Value t200062[] = {glue({TX(1643), a2_86778, TX(1), b_86779, TX(2502), c2_86780, TX(1), d_86781}), w_86782, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t200061, NM(1805), SITE(130168), t200062, uint32_t(4)); }); });
(void)({ const Value t200063 = P14_86773; ({ const Value t200064[] = {glue({TX(1643), a2_86778, TX(1), add(b_86779, Value((num(w_86782) * 0.25))), TX(2502), c2_86780, TX(1), add(d_86781, Value((num(w_86782) * 0.25)))}), Value((num(w_86782) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t200063, NM(1805), SITE(130169), t200064, uint32_t(4)); }); });
}
}
(void)({ const Value t200065 = P14_86773; ({ const Value t200066[] = {({ const Value t200067[] = {TX(9797)}; call(G.m_3758, undefined, t200067, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200065, NM(181), SITE(130170), t200066, uint32_t(2)); }); });
(void)({ const Value t200068 = P14_86773; ({ const Value t200069[] = {({ const Value t200070[] = {TX(9798)}; call(G.m_3758, undefined, t200070, uint32_t(1)); }), TX(1424)}; invoke(t200068, NM(181), SITE(130171), t200069, uint32_t(2)); }); });
(void)({ const Value t200071 = P14_86773; ({ const Value t200072[] = {({ const Value t200073[] = {TX(9799)}; call(G.s_3757, undefined, t200073, uint32_t(1)); }), TX(1424)}; invoke(t200071, NM(96), SITE(130172), t200072, uint32_t(2)); }); });
for (Walk t200074(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t200074.next();) { const Value t200075 = listOf(t200074.now()); Value x_86783 = element(t200075, 0.0); Value y_86784 = element(t200075, 1.0);
{
(void)({ const Value t200076 = P14_86773; ({ const Value t200077[] = {glue({TX(1643), x_86783, TX(1), Value((less(x_86783, Value(10.0), 0) ? 6.0 : 13.0)), TX(2502), x_86783, TX(1), y_86784}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200076, NM(1805), SITE(130173), t200077, uint32_t(4)); }); });
}
}
(void)({ const Value t200078 = P14_86773; ({ const Value t200079[] = {({ const Value t200080[] = {TX(9800)}; call(G.s_3757, undefined, t200080, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200078, NM(183), SITE(130174), t200079, uint32_t(4)); }); });
(void)({ const Value t200081 = P14_86773; ({ const Value t200082[] = {({ const Value t200083[] = {TX(9801)}; call(G.m_3758, undefined, t200083, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200081, NM(181), SITE(130175), t200082, uint32_t(2)); }); });
(void)({ const Value t200084 = P14_86773; ({ const Value t200085[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t200084, NM(539), SITE(130176), t200085, uint32_t(3)); }); });
(void)({ const Value t200086 = P14_86773; ({ const Value t200087[] = {({ const Value t200088[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_3761, undefined, t200088, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t200086, NM(1806), SITE(130177), t200087, uint32_t(4)); }); });
(void)({ const Value t200089 = P14_86773; ({ const Value t200090[] = {({ const Value t200091[] = {TX(9802)}; call(G.m_3758, undefined, t200091, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200089, NM(181), SITE(130178), t200090, uint32_t(2)); }); });
(void)({ const Value t200092 = P14_86773; ({ const Value t200093[] = {({ const Value t200094[] = {TX(9802)}; call(G.m_3758, undefined, t200094, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t200092, NM(236), SITE(130179), t200093, uint32_t(4)); }); });
Value E2_86775 = ({ const Value t200095[] = {TX(9803)}; call(G.s_3757, undefined, t200095, uint32_t(1)); }); Value F6_86776 = ({ const Value t200096[] = {TX(9804)}; call(G.m_3758, undefined, t200096, uint32_t(1)); }); Value G16_86777 = ({ const Value t200097[] = {TX(9805)}; call(G.m_3758, undefined, t200097, uint32_t(1)); });
if (!truthy(get(get(P14_86773, NM(112), SITE(130180)), NM(978), SITE(130181)))) {
{
(void)({ const Value t200098 = P14_86773; ({ const Value t200099[] = {G16_86777, TX(1575)}; invoke(t200098, NM(181), SITE(130182), t200099, uint32_t(2)); }); });
(void)({ const Value t200100 = P14_86773; ({ const Value t200101[] = {G16_86777, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.22)})})}; invoke(t200100, NM(236), SITE(130183), t200101, uint32_t(4)); }); });
(void)({ const Value t200102 = P14_86773; ({ const Value t200103[] = {({ const Value t200104[] = {TX(9806)}; call(G.m_3758, undefined, t200104, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200102, NM(181), SITE(130184), t200103, uint32_t(2)); }); });
(void)({ const Value t200105 = P14_86773; ({ const Value t200106[] = {F6_86776, TX(1575)}; invoke(t200105, NM(181), SITE(130185), t200106, uint32_t(2)); }); });
(void)({ const Value t200107 = P14_86773; ({ const Value t200108[] = {F6_86776, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1424), Value(0.02)})})}; invoke(t200107, NM(236), SITE(130186), t200108, uint32_t(4)); }); });
(void)({ const Value t200109 = P14_86773; ({ const Value t200110[] = {TX(9807), Value(0.4), TX(2505), Value(0.6)}; invoke(t200109, NM(183), SITE(130187), t200110, uint32_t(4)); }); });
(void)({ const Value t200111 = P14_86773; ({ const Value t200112[] = {E2_86775}; invoke(t200111, NM(96), SITE(130188), t200112, uint32_t(1)); }); });
(void)({ const Value t200113 = P14_86773; ({ const Value t200114[] = {E2_86775, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200113, NM(1806), SITE(130189), t200114, uint32_t(4)); }); });
(void)({ const Value t200115 = P14_86773; ({ const Value t200116[] = {E2_86775, Value(0.3), TX(2505), Value(0.7)}; invoke(t200115, NM(1805), SITE(130190), t200116, uint32_t(4)); }); });
}
}
(void)({ const Value t200117 = P14_86773; ({ const Value t200118[] = {({ const Value t200119[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_3761, undefined, t200119, uint32_t(5)); }), TX(1424)}; invoke(t200117, NM(181), SITE(130191), t200118, uint32_t(2)); }); });
(void)({ const Value t200120 = P14_86773; ({ const Value t200121[] = {TX(1421), ({ const Value t200122[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t200122, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t200120, NM(257), SITE(130192), t200121, uint32_t(3)); }); });
{ double y_86785 = 47.2;
for (; (y_86785 < 51.0); (void)(y_86785 = (y_86785 + 1.1))) {
{ double x_86786 = (-4.0);
for (; (x_86786 < 4.2); (void)(x_86786 = (x_86786 + 1.1))) {
(void)({ const Value t200125 = P14_86773; ({ const Value t200126[] = {({ const Value t200127[] = {Value(x_86786), Value(y_86785), Value(0.32)}; call(G.ring3_3760, undefined, t200127, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t200125, NM(181), SITE(130193), t200126, uint32_t(3)); }); });
} }
} }
(void)({ const Value t200128 = P14_86773; ({ const Value t200129[] = {({ const Value t200130[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_3761, undefined, t200130, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200128, NM(181), SITE(130194), t200129, uint32_t(2)); }); });
return undefined;
}
// draw 123314
Value w14884(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87503 = c[0]; 
for (Walk t206012(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t206012.next();) { const Value t206013 = listOf(t206012.now()); Value x_87504 = element(t206013, 0.0); Value y_87505 = element(t206013, 1.0);
(void)({ const Value t206014 = P14_87503; ({ const Value t206015[] = {({ const Value t206016[] = {glue({x_87504, TX(1), y_87505, TX(10891)})}; call(G.run4_3785, undefined, t206016, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t206014, NM(1805), SITE(132171), t206015, uint32_t(4)); }); });
}
(void)({ const Value t206017[] = {P14_87503, ({ const Value t206018[] = {TX(10892)}; call(G.run4_3785, undefined, t206018, uint32_t(1)); }), Value(2.8), TX(2531)}; call(G.tube6_3808, undefined, t206017, uint32_t(4)); });
(void)({ const Value t206019 = P14_87503; ({ const Value t206020[] = {TX(10893), Value(2.0), TX(1424), Value(0.8)}; invoke(t206019, NM(183), SITE(132172), t206020, uint32_t(4)); }); });
(void)({ const Value t206021 = P14_87503; ({ const Value t206022[] = {TX(10893), Value(1.5), TX(2531), Value(1.0)}; invoke(t206021, NM(183), SITE(132173), t206022, uint32_t(4)); }); });
(void)({ const Value t206023[] = {P14_87503, ({ const Value t206024[] = {TX(10894)}; call(G.run4_3785, undefined, t206024, uint32_t(1)); }), Value(1.2), TX(2531), Value(0.4)}; call(G.tube6_3808, undefined, t206023, uint32_t(5)); });
(void)({ const Value t206025 = P14_87503; ({ const Value t206026[] = {({ const Value t206027[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_3787, undefined, t206027, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206025, NM(96), SITE(132174), t206026, uint32_t(2)); }); });
(void)({ const Value t206028 = P14_87503; ({ const Value t206029[] = {({ const Value t206030[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3786, undefined, t206030, uint32_t(3)); }), TX(45)}; invoke(t206028, NM(96), SITE(132175), t206029, uint32_t(2)); }); });
(void)({ const Value t206031[] = {P14_87503, TX(10895), Value(5.2), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206031, uint32_t(5)); });
{ double x_87506 = 41.0;
for (; (x_87506 < 57.0); (void)(x_87506 = (x_87506 + 2.0))) {
(void)({ const Value t206033 = P14_87503; ({ const Value t206034[] = {glue({TX(1643), Value(x_87506), TX(1), ({ const Value t206035[] = {Value((6.2 - ((x_87506 - 39.0) * 0.21)))}; call(G.R_3778, undefined, t206035, uint32_t(1)); }), TX(10896)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t206033, NM(1805), SITE(132176), t206034, uint32_t(4)); }); });
} }
return undefined;
}
// draw 124847
Value w14949(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87860 = c[0]; 
(void)({ const Value t208576 = P14_87860; ({ const Value t208577[] = {({ const Value t208578[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t208578, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208576, NM(183), SITE(133178), t208577, uint32_t(4)); }); });
(void)({ const Value t208579 = P14_87860; ({ const Value t208580[] = {({ const Value t208581[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3835, undefined, t208581, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t208579, NM(183), SITE(133179), t208580, uint32_t(4)); }); });
Value H6_87861 = TX(11446);
(void)({ const Value t208582 = P14_87860; ({ const Value t208583[] = {H6_87861, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t208582, NM(181), SITE(133180), t208583, uint32_t(2)); }); });
(void)({ const Value t208584 = P14_87860; ({ const Value t208585[] = {H6_87861, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t208584, NM(236), SITE(133181), t208585, uint32_t(4)); }); });
(void)({ const Value t208586 = P14_87860; ({ const Value t208587[] = {H6_87861, Value(0.4), TX(1424), Value(0.7)}; invoke(t208586, NM(183), SITE(133182), t208587, uint32_t(4)); }); });
(void)({ const Value t208588 = P14_87860; ({ const Value t208589[] = {({ const Value t208590[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_3836, undefined, t208590, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t208588, NM(183), SITE(133183), t208589, uint32_t(4)); }); });
(void)({ const Value t208591 = P14_87860; ({ const Value t208592[] = {({ const Value t208593[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3835, undefined, t208593, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t208591, NM(181), SITE(133184), t208592, uint32_t(2)); }); });
return undefined;
}
// dash 125883
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88163 = c[0]; 
Value red_88164 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_88165 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t210435[] = {P14_88163, TX(11800), Value((-29.0)), Value((-23.4)), red_88164, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3879, undefined, t210435, uint32_t(6)); });
(void)({ const Value t210436 = P14_88163; ({ const Value t210437[] = {TX(11801), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_88165, Value(0.9)}), listed({Value(1.0), lo_88165, Value(0.25)})})}; invoke(t210436, NM(236), SITE(133894), t210437, uint32_t(4)); }); });
(void)({ const Value t210438 = P14_88163; ({ const Value t210439[] = {TX(11802), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t210438, NM(183), SITE(133895), t210439, uint32_t(4)); }); });
Value b_88166 = TX(11803);
(void)({ const Value t210440 = P14_88163; ({ const Value t210441[] = {b_88166, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t210440, NM(181), SITE(133896), t210441, uint32_t(2)); }); });
(void)({ const Value t210442 = P14_88163; ({ const Value t210443[] = {b_88166, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t210442, NM(236), SITE(133897), t210443, uint32_t(4)); }); });
(void)({ const Value t210444 = P14_88163; ({ const Value t210445[] = {b_88166, Value(0.5), TX(1424), Value(0.9)}; invoke(t210444, NM(183), SITE(133898), t210445, uint32_t(4)); }); });

(void)f15008((-39.0), (-22.0), (-29.4), (-18.6), P14_88163);
(void)f15008((-39.0), (-22.0), (-40.4), (-29.8), P14_88163);
(void)f15008(17.0, 34.4, (-29.4), (-18.6), P14_88163);
(void)f15008(17.0, 35.4, (-40.4), (-29.8), P14_88163);
{ double i_88172 = 0.0;
for (; (i_88172 < 4.0); (i_88172 = (i_88172 + 1.0))) {
{
(void)({ const Value t210447 = P14_88163; ({ const Value t210448[] = {({ const Value t210449[] = {Value((19.0 + (i_88172 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3867, undefined, t210449, uint32_t(5)); }), TX(1424)}; invoke(t210447, NM(181), SITE(133899), t210448, uint32_t(2)); }); });
(void)({ const Value t210450 = P14_88163; ({ const Value t210451[] = {({ const Value t210452[] = {Value((20.0 + (i_88172 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3867, undefined, t210452, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t210450, NM(181), SITE(133900), t210451, uint32_t(2)); }); });
}
} }
(void)({ const Value t210453[] = {P14_88163, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3876, undefined, t210453, uint32_t(6)); });
(void)({ const Value t210454[] = {P14_88163, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3876, undefined, t210454, uint32_t(6)); });
(void)({ const Value t210455 = P14_88163; ({ const Value t210456[] = {({ const Value t210457[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3867, undefined, t210457, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t210455, NM(181), SITE(133901), t210456, uint32_t(2)); }); });
(void)({ const Value t210458 = P14_88163; ({ const Value t210459[] = {({ const Value t210460[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3867, undefined, t210460, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t210458, NM(236), SITE(133902), t210459, uint32_t(4)); }); });
(void)({ const Value t210461[] = {P14_88163, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_3876, undefined, t210461, uint32_t(6)); });
(void)({ const Value t210462[] = {P14_88163, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3880, undefined, t210462, uint32_t(5)); });
return undefined;
}
// rear 126281
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88263 = c[0]; 
(void)({ const Value t211069 = P14_88263; ({ const Value t211070[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t211069, NM(539), SITE(134144), t211070, uint32_t(3)); }); });
(void)({ const Value t211071 = P14_88263; ({ const Value t211072[] = {TX(11919), TX(1424)}; invoke(t211071, NM(181), SITE(134145), t211072, uint32_t(2)); }); });
(void)({ const Value t211073[] = {P14_88263, ({ const Value t211074[] = {G.S322_3890}; call(G.hull5_3865, undefined, t211074, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3869, undefined, t211073, uint32_t(5)); });
(void)({ const Value t211075[] = {P14_88263, ({ const Value t211076[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3865, undefined, t211076, uint32_t(1)); }), ({ const Value t211077[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3865, undefined, t211077, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3870, undefined, t211075, uint32_t(6)); });
Value l_88264 = ({ const Value t211078[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3865, undefined, t211078, uint32_t(1)); });
(void)({ const Value t211079 = P14_88263; ({ const Value t211080[] = {l_88264, TX(1446)}; invoke(t211079, NM(181), SITE(134146), t211080, uint32_t(2)); }); });
(void)({ const Value t211081 = P14_88263; ({ const Value t211082[] = {l_88264, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t211081, NM(236), SITE(134147), t211082, uint32_t(4)); }); });
(void)({ const Value t211083 = P14_88263; ({ const Value t211084[] = {l_88264, Value(0.4), TX(2505), Value(0.7)}; invoke(t211083, NM(183), SITE(134148), t211084, uint32_t(4)); }); });
(void)({ const Value t211085 = P14_88263; ({ const Value t211086[] = {({ const Value t211087[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3865, undefined, t211087, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211085, NM(236), SITE(134149), t211086, uint32_t(4)); }); });
(void)({ const Value t211088 = P14_88263; ({ const Value t211089[] = {TX(11920), Value(0.5), TX(2505), Value(0.8)}; invoke(t211088, NM(1805), SITE(134150), t211089, uint32_t(4)); }); });
(void)({ const Value t211090 = P14_88263; ({ const Value t211091[] = {TX(11921), Value(0.45), TX(2505), Value(0.6)}; invoke(t211090, NM(183), SITE(134151), t211091, uint32_t(4)); }); });
(void)({ const Value t211092 = P14_88263; ({ const Value t211093[] = {({ const Value t211094[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3868, undefined, t211094, uint32_t(3)); }), TX(1424)}; invoke(t211092, NM(181), SITE(134152), t211093, uint32_t(2)); }); });
(void)({ const Value t211095 = P14_88263; ({ const Value t211096[] = {({ const Value t211097[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3868, undefined, t211097, uint32_t(3)); }), TX(2549)}; invoke(t211095, NM(181), SITE(134153), t211096, uint32_t(2)); }); });
(void)({ const Value t211098 = P14_88263; ({ const Value t211099[] = {({ const Value t211100[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3865, undefined, t211100, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t211098, NM(236), SITE(134154), t211099, uint32_t(4)); }); });
(void)({ const Value t211101 = P14_88263; ({ const Value t211102[] = {TX(11922), TX(1416)}; invoke(t211101, NM(181), SITE(134155), t211102, uint32_t(2)); }); });
(void)({ const Value t211103 = P14_88263; ({ const Value t211104[] = {TX(11922), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t211103, NM(236), SITE(134156), t211104, uint32_t(4)); }); });
(void)({ const Value t211105 = P14_88263; ({ const Value t211106[] = {TX(11923), Value(0.4), TX(2505), Value(0.6)}; invoke(t211105, NM(1805), SITE(134157), t211106, uint32_t(4)); }); });
(void)({ const Value t211107 = P14_88263; ({ const Value t211108[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t211107, NM(573), SITE(134158), t211108, uint32_t(4)); }); });
Value L3_88265 = TX(11924);
(void)({ const Value t211109 = P14_88263; ({ const Value t211110[] = {L3_88265, TX(1424)}; invoke(t211109, NM(96), SITE(134159), t211110, uint32_t(2)); }); });
(void)({ const Value t211111 = P14_88263; ({ const Value t211112[] = {TX(11925), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211111, NM(96), SITE(134160), t211112, uint32_t(2)); }); });
(void)({ const Value t211113 = P14_88263; ({ const Value t211114[] = {TX(160), TX(11926), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211113, NM(257), SITE(134161), t211114, uint32_t(3)); }); });
(void)({ const Value t211115 = P14_88263; ({ const Value t211116[] = {TX(2524), TX(11927), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t211115, NM(257), SITE(134162), t211116, uint32_t(3)); }); });
(void)({ const Value t211117 = P14_88263; ({ const Value t211118[] = {TX(4892), TX(11928)}; invoke(t211117, NM(257), SITE(134163), t211118, uint32_t(2)); }); });
(void)({ const Value t211119 = P14_88263; ({ const Value t211120[] = {TX(1857), TX(11929)}; invoke(t211119, NM(257), SITE(134164), t211120, uint32_t(2)); }); });
for (Walk t211121(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t211121.next();) { Value y_88267 = t211121.now();
{
(void)({ const Value t211122 = P14_88263; ({ const Value t211123[] = {glue({TX(11930), y_88267, TX(9108), y_88267}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t211122, NM(1805), SITE(134165), t211123, uint32_t(4)); }); });
(void)({ const Value t211124 = P14_88263; ({ const Value t211125[] = {glue({TX(11930), add(y_88267, Value(0.55)), TX(9108), add(y_88267, Value(0.55))}), Value(0.25), TX(1575), Value(0.22)}; invoke(t211124, NM(1805), SITE(134166), t211125, uint32_t(4)); }); });
}
}
(void)({ const Value t211126 = P14_88263; ({ const Value t211127[] = {L3_88265, Value(0.4), TX(1424), Value(0.8)}; invoke(t211126, NM(1805), SITE(134167), t211127, uint32_t(4)); }); });
(void)({ const Value t211128 = P14_88263; ({ const Value t211129[] = {({ const Value t211130[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3865, undefined, t211130, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.05)}), listed({Value(0.85), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211128, NM(236), SITE(134168), t211129, uint32_t(4)); }); });
(void)({ const Value t211131 = P14_88263; ({ const Value t211132[] = {TX(11931), Value(0.8), TX(1424), Value(0.8)}; invoke(t211131, NM(183), SITE(134169), t211132, uint32_t(4)); }); });
(void)({ const Value t211133 = P14_88263; ({ const Value t211134[] = {TX(11932), Value(0.7), TX(2505), Value(0.8)}; invoke(t211133, NM(183), SITE(134170), t211134, uint32_t(4)); }); });
(void)({ const Value t211135 = P14_88263; ({ const Value t211136[] = {({ const Value t211137[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3865, undefined, t211137, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t211135, NM(236), SITE(134171), t211136, uint32_t(4)); }); });
Value s2_88266 = TX(11933);
(void)({ const Value t211138 = P14_88263; ({ const Value t211139[] = {s2_88266, TX(1416)}; invoke(t211138, NM(181), SITE(134172), t211139, uint32_t(2)); }); });
(void)({ const Value t211140 = P14_88263; ({ const Value t211141[] = {s2_88266, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211140, NM(236), SITE(134173), t211141, uint32_t(4)); }); });
(void)({ const Value t211142 = P14_88263; ({ const Value t211143[] = {TX(11934), Value(0.4), TX(2505), Value(0.6)}; invoke(t211142, NM(183), SITE(134174), t211143, uint32_t(4)); }); });
(void)({ const Value t211144 = P14_88263; ({ const Value t211145[] = {TX(11935), TX(1424)}; invoke(t211144, NM(181), SITE(134175), t211145, uint32_t(2)); }); });
(void)({ const Value t211146 = P14_88263; ({ const Value t211147[] = {({ const Value t211148[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3868, undefined, t211148, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t211146, NM(181), SITE(134176), t211147, uint32_t(2)); }); });
(void)({ const Value t211149 = P14_88263; ({ const Value t211150[] = {({ const Value t211151[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3868, undefined, t211151, uint32_t(4)); }), TX(1424)}; invoke(t211149, NM(181), SITE(134177), t211150, uint32_t(2)); }); });
(void)({ const Value t211152 = P14_88263; ({ const Value t211153[] = {({ const Value t211154[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3868, undefined, t211154, uint32_t(4)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t211152, NM(183), SITE(134178), t211153, uint32_t(4)); }); });
(void)({ const Value t211155 = P14_88263; ({ const Value t211156[] = {TX(11936), Value(0.4), TX(2505), Value(0.4)}; invoke(t211155, NM(1805), SITE(134179), t211156, uint32_t(4)); }); });
(void)({ const Value t211157[] = {P14_88263, TX(11937), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3873, undefined, t211157, uint32_t(5)); });
if (!truthy(get(get(P14_88263, NM(112), SITE(134180)), NM(978), SITE(134181)))) {
{
Value u_88268 = TX(11938);
(void)({ const Value t211158 = P14_88263; ({ const Value t211159[] = {u_88268, TX(1446)}; invoke(t211158, NM(96), SITE(134182), t211159, uint32_t(2)); }); });
(void)({ const Value t211160 = P14_88263; ({ const Value t211161[] = {u_88268, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.2), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; invoke(t211160, NM(1806), SITE(134183), t211161, uint32_t(4)); }); });
(void)({ const Value t211162 = P14_88263; ({ const Value t211163[] = {u_88268, Value(0.45), TX(2505), Value(0.8)}; invoke(t211162, NM(1805), SITE(134184), t211163, uint32_t(4)); }); });
(void)({ const Value t211164 = P14_88263; ({ const Value t211165[] = {TX(11939), Value(0.5), TX(1355), Value(0.45)}; invoke(t211164, NM(1805), SITE(134185), t211165, uint32_t(4)); }); });
Value b_88269 = TX(11940);
(void)({ const Value t211166 = P14_88263; ({ const Value t211167[] = {b_88269, TX(1446)}; invoke(t211166, NM(181), SITE(134186), t211167, uint32_t(2)); }); });
(void)({ const Value t211168 = P14_88263; ({ const Value t211169[] = {b_88269, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211168, NM(236), SITE(134187), t211169, uint32_t(4)); }); });
(void)({ const Value t211170 = P14_88263; ({ const Value t211171[] = {b_88269, Value(0.45), TX(2505), Value(0.8)}; invoke(t211170, NM(183), SITE(134188), t211171, uint32_t(4)); }); });
}
}
return undefined;
}
// row7 130456
Value f15185(Value n3_89386, double w_89387, Value col_89388, double a2_89389, double e_89390, double y02_89372, double y12_89373, Value P14_89367, Value L3_89376, Value pts3_89368) { Globals& G = *now_; 
{ double i_89391 = 1.0;
for (; less(Value(i_89391), n3_89386, 2); (i_89391 = (i_89391 + 1.0))) {
{
double y_89392 = ((y02_89372 + (((y12_89373 - y02_89372) * (i_89391 - 0.5)) / num(n3_89386))) + e_89390); Value c2_89393 = f15184(y_89392, pts3_89368);
if (truthy(({ const Value t218705 = c2_89393; !truthy(t218705) ? t218705 : Value((({ Value t218704 = element(c2_89393, 1.0); (num(t218704) - num(element(c2_89393, 0.0))); }) > (w_89387 * 2.0))); }))) {
(void)({ const Value t218706 = P14_89367; const Value t218707 = element(t218706, L3_89376); ({ const Value t218708[] = {glue({TX(1643), ({ const Value t218709[] = {add(element(c2_89393, 0.0), Value((w_89387 / 2.0)))}; call(G.N5_3952, undefined, t218709, uint32_t(1)); }), TX(1), ({ const Value t218710[] = {Value(y_89392)}; call(G.N5_3952, undefined, t218710, uint32_t(1)); }), TX(2502), ({ const Value t218711[] = {Value((num(element(c2_89393, 1.0)) - (w_89387 / 2.0)))}; call(G.N5_3952, undefined, t218711, uint32_t(1)); }), TX(1), ({ const Value t218712[] = {Value(y_89392)}; call(G.N5_3952, undefined, t218712, uint32_t(1)); })}), Value(w_89387), col_89388, Value(a2_89389)}; call(t218707, t218706, t218708, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 131019
Value w15259(const Call& c) { (void)c;   const Value b_89771 = c.fn->held_()[0];  Value v_89772 = c[0]; Value i_89773 = c[1]; 
return Value((num(v_89772) - num(element(b_89771, i_89773))));
}
// at 131389
Value w15330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90048 = c[0]; 
if (truthy(({ const Value t219953 = get(q2_90048, NM(3081), SITE(137369)); !truthy(t219953) ? t219953 : Value(({ Value t219952 = element(get(q2_90048, NM(3081), SITE(137370)), 0.0); !equal(t219952, get(self, NM(2617), SITE(137371))); })); }))) {
{
(void)({ const Value t219954 = element(get(q2_90048, NM(3081), SITE(137372)), 0.0); set(self, NM(2617), t219954, SITE(137373)); t219954; });
(void)({ const Value t219955 = get(self, NM(1433), SITE(137374)); ({ const Value t219956[] = {element(get(q2_90048, NM(3081), SITE(137375)), 1.0)}; invoke(t219955, NM(3081), SITE(137376), t219956, uint32_t(1)); }); });
(void)({ Value t219958; t219958 = ({ const Value t219959 = get(self, NM(1989), SITE(137377)); if (t219959.none()) goto L219957; invoke(t219959, NM(913), SITE(137378), nullptr, uint32_t(0)); }); L219957: t219958; });
(void)({ const Value t219960 = null; set(self, NM(1989), t219960, SITE(137379)); t219960; });
(void)({ const Value t219961 = construct(global(NM(396), SITE(137380)), nullptr, uint32_t(0)); set(self, NM(2084), t219961, SITE(137381)); t219961; });
}
}
(void)({ const Value t219962 = q2_90048; set(self, NM(554), t219962, SITE(137382)); t219962; });
if (truthy(({ const Value t219963 = get(q2_90048, NM(120), SITE(137383)); !truthy(t219963) ? t219963 : Value(!truthy(get(self, NM(94), SITE(137384)))); }))) {
(void)({ const Value t219964 = self; ({ const Value t219965[] = {q2_90048}; invoke(t219964, NM(490), SITE(137385), t219965, uint32_t(1)); }); });
}
return undefined;
}
// lean3 131539
Value w15346(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t220131; t220131 = ({ const Value t220132 = G.spare2_3993; if (t220132.none()) goto L220130; invoke(t220132, NM(3261), SITE(137607), nullptr, uint32_t(0)); }); L220130: t220131; });
(void)({ Value t220134; t220134 = ({ const Value t220135 = G.spare22_3994; if (t220135.none()) goto L220133; invoke(t220135, NM(3261), SITE(137608), nullptr, uint32_t(0)); }); L220133: t220134; });
(void)(G.spare2_3993 = (G.spare22_3994 = null));
return undefined;
}
// tidy 131623
Value w15355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220226 = c[0]; if (t220226.undef()) t220226 = Value(26.0); Value most_90112 = t220226; 
if (less(get(get(self, NM(1391), SITE(137719)), NM(177), SITE(137720)), most_90112, 2)) {
return undefined;
}
Value now4_90113 = ({ const Value t220227 = global(NM(1028), SITE(137721)); invoke(t220227, NM(939), SITE(137722), nullptr, uint32_t(0)); }); Value l_90114 = ({ const Value t220231 = ({ const Value t220229 = ({ Arr* t220228 = array(1); spread(t220228, get(self, NM(1391), SITE(137723))); Value{t220228}; }); ({ const Value t220230[] = {Value(function(w15356, "", 1, {now4_90113}, 2))}; invoke(t220229, NM(52), SITE(137724), t220230, uint32_t(1)); }); }); ({ const Value t220232[] = {Value(function(w15357, "", 2, {}, 2))}; invoke(t220231, NM(67), SITE(137725), t220232, uint32_t(1)); }); });
while (truthy(({ const bool t220233 = less(get(get(self, NM(1391), SITE(137726)), NM(177), SITE(137727)), most_90112, 1); !t220233 ? Value(t220233) : lengthOf(l_90114, SITE(137728)); }))) {
{
const Value t220235 = listOf(({ const Value t220234 = l_90114; invoke(t220234, NM(242), SITE(137729), nullptr, uint32_t(0)); })); Value k_90118 = element(t220235, 0.0); Value q2_90119 = element(t220235, 1.0);
for (Walk t220236(get(q2_90119, NM(531), SITE(137730))); t220236.next();) { Value p_90120 = t220236.now();
{
(void)({ const Value t220237 = get(self, NM(312), SITE(137731)); ({ const Value t220238[] = {get(p_90120, NM(1733), SITE(137732))}; invoke(t220237, NM(470), SITE(137733), t220238, uint32_t(1)); }); });
(void)({ const Value t220239 = get(self, NM(312), SITE(137734)); ({ const Value t220240[] = {get(p_90120, NM(1321), SITE(137735))}; invoke(t220239, NM(928), SITE(137736), t220240, uint32_t(1)); }); });
}
}
(void)({ const Value t220241 = get(self, NM(1391), SITE(137737)); ({ const Value t220242[] = {k_90118}; invoke(t220241, NM(496), SITE(137738), t220242, uint32_t(1)); }); });
}
}
return undefined;
}
// unlit 133133
Value w15485(const Call& c) { (void)c;     Value o_90932 = c[0]; 
return Value((equal(get(o_90932, NM(854), SITE(139411)), Value(1.0)) || equal(get(o_90932, NM(854), SITE(139412)), Value(true))));
}
// function 134244
Value w15587(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_91493 = c.fn->held_()[0]; const Value back5_91505 = c.fn->held_()[1];  Value q2_91575 = c[0]; 
return Value(({ Value t224264 = ({ Value t224263 = get(q2_91575, NM(77), SITE(141232)); add(t224263, Value(G.PIECE_3563)); }); less(t224264, Value(((num(s2_91493) - num(back5_91505)) - 4.0)), 1); }));
}
// function 134929
Value w15664(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225160 = listOf(c[0]); Value u_91992 = element(t225160, 0.0); Value v_91993 = element(t225160, 1.0); Value c2_91994 = element(t225160, 2.0); 
return listed({Value((num(u_91992) * num(get(self, NM(77), SITE(141987))))), v_91993, c2_91994});
}
// function 135090
Value w15705(const Call& c) { (void)c;     Value n3_92202 = c[0]; 
return Value(Jround((num(n3_92202) * 0.92)));
}
// next 137896
Value w15930(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228702 = get(self, NM(112), SITE(144082)); ({ const Value t228703[] = {get(self, NM(77), SITE(144083))}; invoke(t228702, NM(179), SITE(144084), t228703, uint32_t(1)); }); });
(void)({ const Value t228704 = get(self, NM(7), SITE(144085)); set(self, NM(222), t228704, SITE(144086)); t228704; });
(void)({ const Value t228705 = get(self, NM(644), SITE(144087)); set(self, NM(3414), t228705, SITE(144088)); t228705; });
({ const Value t228706 = self; const Value t228708 = get(t228706, NM(135), SITE(144089)); const double t228709 = (num(t228708) + 1.0); set(t228706, NM(135), Value(t228709), SITE(144090)); t228709; });
(void)({ const double t228710 = 0.0; set(self, NM(122), Value(t228710), SITE(144091)); t228710; });
Value p_93055 = ({ const Value t228712 = ({ Value t228711 = get(self, NM(554), SITE(144092)); element(t228711, get(self, NM(135), SITE(144093))); }); set(self, NM(221), t228712, SITE(144094)); t228712; });
if (truthy(({ const Value t228713 = p_93055; !truthy(t228713) ? t228713 : Value(equal(get(p_93055, NM(918), SITE(144095)), TX(62))); }))) {
(void)({ const Value t228714 = self; ({ const Value t228715[] = {p_93055}; invoke(t228714, NM(445), SITE(144096), t228715, uint32_t(1)); }); });
}
return undefined;
}
// busy 138478
Value w15959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(129), SITE(144440)), SITE(144441)), Value(0.0), 1) || !!truthy(get(self, NM(2095), SITE(144442)))) || (!!truthy(get(self, NM(1982), SITE(144443))) && less(get(get(self, NM(1982), SITE(144444)), NM(122), SITE(144445)), Value(3.0), 0))));
}
// lean 138664
Value w15972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93257 = c[0]; Value y_93258 = c[1]; 
(void)({ const Value t229374 = self; ({ const Value t229375[] = {x_93257, y_93258}; invoke(t229374, NM(929), SITE(144744), t229375, uint32_t(2)); }); });
return listed({get(self, NM(1819), SITE(144745)), get(self, NM(3406), SITE(144746))});
}
// rest 140971
Value w16120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94497 = c[0]; 
(void)({ const Value t232946 = self; invoke(t232946, NM(764), SITE(147774), nullptr, uint32_t(0)); });
(void)({ const double t232947 = 0.0; set(self, NM(135), Value(t232947), SITE(147775)); t232947; });
(void)({ const bool t232948 = false; set(self, NM(2016), Value(t232948), SITE(147776)); t232948; });
(void)({ const Value t232950 = add(({ const Value t232949 = get(self, NM(1864), SITE(147777)); truthy(t232949) ? t232949 : Value(0.0); }), dt_94497); set(self, NM(1864), t232950, SITE(147778)); t232950; });
return Value((({ Value t232951 = get(self, NM(1864), SITE(147779)); less(t232951, Value(G.KEEP5_4296), 0); }) && !truthy(get(self, NM(2132), SITE(147780)))));
}
// function 142362
Value w16285(const Call& c) { (void)c;   const Value done2_95081 = c.fn->held_()[0];  Value e_95083 = c[0]; 
if ((equal(get(e_95083, NM(193), SITE(149837)), TX(13950)) && !truthy(get(e_95083, NM(3572), SITE(149838))))) {
{
(void)({ const Value t234959 = e_95083; invoke(t234959, NM(2357), SITE(149839), nullptr, uint32_t(0)); });
(void)({ const Value t234960[] = {Value(true)}; call(done2_95081, undefined, t234960, uint32_t(1)); });
}
} else {
if (equal(get(e_95083, NM(193), SITE(149840)), TX(13951))) {
{
(void)({ const Value t234961 = e_95083; invoke(t234961, NM(3573), SITE(149841), nullptr, uint32_t(0)); });
(void)({ const Value t234962[] = {Value(false)}; call(done2_95081, undefined, t234962, uint32_t(1)); });
}
}
}
return undefined;
}
// worry 143055
Value w16335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95220 = get(self, NM(939), SITE(150393));
if (truthy(({ const Value t235541 = ({ const Value t235540 = ({ const bool t235538 = (looseEqual(get(n3_95220, NM(3613), SITE(150394)), null) || !truthy(get(n3_95220, NM(1206), SITE(150395)))); t235538 ? Value(t235538) : get(n3_95220, NM(2048), SITE(150396)); }); truthy(t235540) ? t235540 : Value(({ Value t235539 = get(self, NM(122), SITE(150397)); less(t235539, get(n3_95220, NM(3613), SITE(150398)), 0); })); }); truthy(t235541) ? t235541 : Value(less(get(n3_95220, NM(3614), SITE(150399)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t235542 = n3_95220; const Value t235544 = get(t235542, NM(3614), SITE(150400)); const double t235545 = (num(t235544) + 1.0); set(t235542, NM(3614), Value(t235545), SITE(150401)); t235545; });
(void)({ const Value t235548 = ({ Value t235547 = add(get(self, NM(122), SITE(150402)), Value(5.0)); add(t235547, Value((5.0 * num(({ const Value t235546 = self; invoke(t235546, NM(1269), SITE(150403), nullptr, uint32_t(0)); }))))); }); set(n3_95220, NM(3613), t235548, SITE(150404)); t235548; });
if (({ Value t235550 = ({ const Value t235549 = self; invoke(t235549, NM(1269), SITE(150405), nullptr, uint32_t(0)); }); less(t235550, Value((0.35 + (0.5 * num(get(self, NM(3579), SITE(150406)))))), 0); })) {
(void)({ const Value t235551 = self; ({ const Value t235552[] = {Value(3.0), listed({TX(13979), TX(13980), TX(13975)}), made(SHAPE(2265), {Value(0.25)})}; invoke(t235551, NM(890), SITE(150407), t235552, uint32_t(3)); }); });
}
return undefined;
}
// function 143310
Value w16358(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_95297 = c.fn->held_()[0];  Value e_95309 = c[0]; 
return Value((((({ Value t235992 = get(e_95309, NM(1041), SITE(150803)); less(t235992, Value((0.36 + (0.7 * num(get(self, NM(1041), SITE(150804)))))), 2); }) && less(get(e_95309, NM(177), SITE(150805)), Value(0.0), 1)) && ({ Value t235993 = get(e_95309, NM(177), SITE(150806)); less(t235993, add(S37_95297, Value(1.0)), 2); })) && ({ double t235997 = ({ Value t235996 = get(self, NM(336), SITE(150807)); (num(t235996) - num(({ const Value t235995 = ({ Value t235994 = get(self, NM(2877), SITE(150808)); element(t235994, get(e_95309, NM(49), SITE(150809))); }); !t235995.none() ? t235995 : Value((-99.0)); }))); }); (t235997 > (G.AGAIN_4382 / 2.0)); })));
}
// function 143745
Value w16443(const Call& c) { Globals& G = *now_; (void)c;     Value e_95525 = c[0]; 
return Value((({ double t236846 = ({ Value t236843 = ({ const Value t236841[] = {e_95525, TX(14005), TX(14002)}; call(G.at12_4391, undefined, t236841, uint32_t(3)); }); (num(t236843) * num(({ Value t236842 = get(e_95525, NM(3665), SITE(151593)); add(t236842, get(e_95525, NM(326), SITE(151594))); }))); }); (t236846 * num(({ const Value t236844 = e_95525; ({ const Value t236845[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t236844, NM(395), SITE(151595), t236845, uint32_t(3)); }); }))); }) * 1.2));
}
// function 144065
Value w16692(const Call& c) { (void)c;     Value e_95782 = c[0]; 
return Value((({ double t238495 = ({ double t238494 = ({ Value t238491 = ({ Value t238488 = get(e_95782, NM(326), SITE(152377)); add(t238488, Value((0.6 * num(get(e_95782, NM(3665), SITE(152378)))))); }); (num(t238491) * num(({ const Value t238489 = e_95782; ({ const Value t238490[] = {TX(1761), TX(14008), TX(1829)}; invoke(t238489, NM(53), SITE(152379), t238490, uint32_t(3)); }); }))); }); (t238494 * num(({ const Value t238492 = e_95782; ({ const Value t238493[] = {Value(75.0), Value(280.0)}; invoke(t238492, NM(395), SITE(152380), t238493, uint32_t(2)); }); }))); }); (t238495 * double(less(get(e_95782, NM(104), SITE(152381)), Value(8.0), 1))); }) * 1.4));
}
// function 144116
Value w16738(const Call& c) { (void)c;     Value e_95828 = c[0]; 
return Value((({ Value t238772 = ({ Value t238769 = ({ const Value t238765 = e_95828; ({ const Value t238766[] = {TX(199), TX(57)}; invoke(t238765, NM(53), SITE(152541), t238766, uint32_t(2)); }); }); add(t238769, Value((0.45 * num(({ const Value t238767 = e_95828; ({ const Value t238768[] = {TX(1761), TX(3334)}; invoke(t238767, NM(53), SITE(152542), t238768, uint32_t(2)); }); }))))); }); (num(t238772) * num(({ const Value t238770 = e_95828; ({ const Value t238771[] = {Value(6.0), Value(14.0)}; invoke(t238770, NM(377), SITE(152543), t238771, uint32_t(2)); }); }))); }) * 1.1));
}
// step 144272
Value w16807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95930 = c[0]; Value dt_95931 = c[1]; 
(void)({ const Value t239346 = self; const Value t239348 = get(t239346, NM(122), SITE(152907)); const Value t239349 = add(t239348, dt_95931); set(t239346, NM(122), t239349, SITE(152908)); t239349; });
Value t_95932 = get(self, NM(122), SITE(152909));
(void)({ const Value t239353 = ({ const Value t239352 = get(o_95930, NM(1755), SITE(152910)); !t239352.none() ? t239352 : ({ Value t239351 = get(self, NM(1755), SITE(152911)); add(t239351, Value(((num(({ const Value t239350 = get(o_95930, NM(1830), SITE(152912)); truthy(t239350) ? t239350 : Value(0.0); })) / 3.6) * num(dt_95931)))); }); }); set(self, NM(1755), t239353, SITE(152913)); t239353; });
double kmh_95933 = std::fabs(num(({ const Value t239354 = get(o_95930, NM(1830), SITE(152914)); truthy(t239354) ? t239354 : Value(0.0); })));
(void)({ const Value t239355 = o_95930; set(self, NM(2876), t239355, SITE(152915)); t239355; });
Value room8_95934 = (equal(get(o_95930, NM(78), SITE(152921)), TX(1577)) ? ({ const Value t239362 = ({ Value t239357; t239357 = ({ const Value t239359 = ({ const Value t239358 = get(o_95930, NM(119), SITE(152916)); if (t239358.none()) goto L239356; get(t239358, NM(78), SITE(152917)); }); if (t239359.none()) goto L239356; const Value t239360 = get(t239359, NM(1867), SITE(152918)); if (t239360.none()) goto L239356; ({ const Value t239361[] = {get(o_95930, NM(119), SITE(152919)), get(self, NM(1755), SITE(152920))}; call(t239360, t239359, t239361, uint32_t(2)); }); }); L239356: t239357; }); truthy(t239362) ? t239362 : TX(2); }) : null);
if ((!truthy(get(o_95930, NM(78), SITE(152922))) || equal(room8_95934, TX(2)))) {
{
(void)({ const Value t239363 = Value(array()); set(self, NM(790), t239363, SITE(152923)); t239363; });
(void)({ const Value t239364 = get(self, NM(3668), SITE(152924)); invoke(t239364, NM(178), SITE(152925), nullptr, uint32_t(0)); });
(void)({ const Value t239365 = Value(array()); set(self, NM(3669), t239365, SITE(152926)); t239365; });
(void)({ const Value t239366 = ((kmh_95933 < 3.0) ? add(get(self, NM(523), SITE(152927)), dt_95931) : Value(0.0)); set(self, NM(523), t239366, SITE(152928)); t239366; });
if (truthy(get(o_95930, NM(78), SITE(152929)))) {
(void)({ const Value t239367 = self; ({ const Value t239368[] = {o_95930}; invoke(t239367, NM(3680), SITE(152930), t239368, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t239369 = get(self, NM(3681), SITE(152931)); !equal(t239369, get(o_95930, NM(78), SITE(152932))); })) {
{
if (truthy(get(self, NM(3681), SITE(152933)))) {
{
Value p_95937 = get(self, NM(1755), SITE(152934));
(void)({ const Value t239370 = self; invoke(t239370, NM(178), SITE(152935), nullptr, uint32_t(0)); });
(void)({ const Value t239371 = p_95937; set(self, NM(1755), t239371, SITE(152936)); t239371; });
}
}
(void)({ const Value t239372 = get(o_95930, NM(78), SITE(152937)); set(self, NM(3681), t239372, SITE(152938)); t239372; });
}
}
if ((((num(t_95932) - num(get(self, NM(91), SITE(152939)))) > 1.0) || !truthy(get(self, NM(216), SITE(152940))))) {
{
(void)({ const Value t239373 = t_95932; set(self, NM(91), t239373, SITE(152941)); t239373; });
(void)({ const Value t239374 = self; ({ const Value t239375[] = {o_95930}; invoke(t239374, NM(3682), SITE(152942), t239375, uint32_t(1)); }); });
(void)({ const Value t239378 = ({ const Value t239376 = self; ({ const Value t239377[] = {o_95930}; invoke(t239376, NM(2648), SITE(152943), t239377, uint32_t(1)); }); }); set(self, NM(216), t239378, SITE(152944)); t239378; });
(void)({ const Value t239379 = self; ({ const Value t239380[] = {Value(kmh_95933)}; invoke(t239379, NM(1035), SITE(152945), t239380, uint32_t(1)); }); });
(void)({ const Value t239381 = self; invoke(t239381, NM(456), SITE(152946), nullptr, uint32_t(0)); });
}
}
Value e_95935 = get(self, NM(216), SITE(152947));
(void)({ const double t239382 = kmh_95933; set(e_95935, NM(1830), Value(t239382), SITE(152948)); t239382; });
(void)({ const Value t239383 = self; const Value t239385 = get(t239383, NM(3661), SITE(152949)); const Value t239386 = add(t239385, Value(({ double t239390 = ({ Value t239388 = ({ const Value t239387 = get(o_95930, NM(3683), SITE(152950)); truthy(t239387) ? t239387 : Value(0.0); }); (num(t239388) - num(get(self, NM(3661), SITE(152951)))); }); (t239390 * num(({ const Value t239389[] = {Value((num(dt_95931) * 5.0))}; call(G.lim4_4410, undefined, t239389, uint32_t(1)); }))); }))); set(t239383, NM(3661), t239386, SITE(152952)); t239386; });
double open11_95936 = ((kmh_95933 > 45.0) ? 0.0 : (truthy(get(o_95930, NM(2322), SITE(152954))) ? (0.3 * num(({ const Value t239391[] = {Value((1.0 - (num(get(self, NM(3661), SITE(152953))) * 3.0)))}; call(G.lim4_4410, undefined, t239391, uint32_t(1)); }))) : 1.0));
(void)({ const Value t239392 = self; const Value t239394 = get(t239392, NM(797), SITE(152955)); const Value t239395 = add(t239394, Value(({ double t239397 = (open11_95936 - num(get(self, NM(797), SITE(152956)))); (t239397 * num(({ const Value t239396[] = {Value((num(dt_95931) * (less(Value(open11_95936), get(self, NM(797), SITE(152957)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4410, undefined, t239396, uint32_t(1)); }))); }))); set(t239392, NM(797), t239395, SITE(152958)); t239395; });
(void)({ const Value t239398 = ((kmh_95933 < 3.0) ? add(get(self, NM(523), SITE(152959)), dt_95931) : Value(0.0)); set(self, NM(523), t239398, SITE(152960)); t239398; });
if ((less(get(self, NM(3661), SITE(152961)), Value(0.33), 1) && less(t_95932, ({ const Value t239399 = get(get(self, NM(1977), SITE(152962)), NM(3661), SITE(152963)); !t239399.none() ? t239399 : Value((-9.0)); }), 1))) {
{
(void)({ Value t239401 = get(self, NM(1977), SITE(152964)); ({ const Value t239400 = add(t_95932, Value(1.5)); set(t239401, NM(3661), t239400, SITE(152965)); t239400; }); });
(void)({ const Value t239402 = self; ({ const Value t239403[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t239402, NM(954), SITE(152966), t239403, uint32_t(3)); }); });
if (less(({ const Value t239404 = self; invoke(t239404, NM(1269), SITE(152967), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t239405 = self; ({ const Value t239406[] = {Value(1.2), Value(0.7)}; invoke(t239405, NM(1605), SITE(152968), t239406, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t239409 = ({ const Value t239407 = get(o_95930, NM(787), SITE(152969)); !truthy(t239407) ? t239407 : Value(!truthy(get(self, NM(3684), SITE(152970)))); }); !truthy(t239409) ? t239409 : Value(less(t_95932, ({ const Value t239408 = get(get(self, NM(1977), SITE(152971)), NM(787), SITE(152972)); !t239408.none() ? t239408 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239411 = get(self, NM(1977), SITE(152973)); ({ const Value t239410 = add(t_95932, Value(7.0)); set(t239411, NM(787), t239410, SITE(152974)); t239410; }); });
(void)({ const Value t239412 = self; ({ const Value t239413[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t239412, NM(954), SITE(152975), t239413, uint32_t(3)); }); });
(void)({ const Value t239414 = self; ({ const Value t239415[] = {Value(0.9), Value(0.85)}; invoke(t239414, NM(1605), SITE(152976), t239415, uint32_t(2)); }); });
}
}
(void)({ const bool t239416 = !!truthy(get(o_95930, NM(787), SITE(152977))); set(self, NM(3684), Value(t239416), SITE(152978)); t239416; });
if (truthy(({ const Value t239418 = get(o_95930, NM(578), SITE(152979)); !truthy(t239418) ? t239418 : Value(less(t_95932, ({ const Value t239417 = get(get(self, NM(1977), SITE(152980)), NM(578), SITE(152981)); !t239417.none() ? t239417 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239420 = get(self, NM(1977), SITE(152982)); ({ const Value t239419 = add(t_95932, Value(75.0)); set(t239420, NM(578), t239419, SITE(152983)); t239419; }); });
(void)({ const Value t239421 = self; ({ const Value t239422[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t239421, NM(1605), SITE(152984), t239422, uint32_t(3)); }); });
}
}
(void)({ const Value t239423 = self; ({ const Value t239424[] = {o_95930, dt_95931}; invoke(t239423, NM(3685), SITE(152985), t239424, uint32_t(2)); }); });
(void)({ const Value t239425 = self; ({ const Value t239426[] = {o_95930}; invoke(t239425, NM(1999), SITE(152986), t239426, uint32_t(1)); }); });
(void)({ const Value t239427 = self; ({ const Value t239428[] = {o_95930}; invoke(t239427, NM(1313), SITE(152987), t239428, uint32_t(1)); }); });
(void)({ const Value t239429 = self; ({ const Value t239430[] = {o_95930, dt_95931}; invoke(t239429, NM(3304), SITE(152988), t239430, uint32_t(2)); }); });
(void)({ const Value t239431 = self; ({ const Value t239432[] = {o_95930}; invoke(t239431, NM(3686), SITE(152989), t239432, uint32_t(1)); }); });
{ Value i_95938 = lengthOf(get(self, NM(1947), SITE(152990)), SITE(152991));
for (; truthy(({ const double t239434 = num(i_95938); i_95938 = Value((t239434 - 1.0)); t239434; })); ) {
if (less(get(({ Value t239435 = get(self, NM(1947), SITE(152992)); element(t239435, i_95938); }), NM(53), SITE(152993)), t_95932, 2)) {
(void)({ const Value t239438 = element(({ const Value t239436 = get(self, NM(1947), SITE(152994)); ({ const Value t239437[] = {i_95938, Value(1.0)}; invoke(t239436, NM(318), SITE(152995), t239437, uint32_t(2)); }); }), 0.0); invoke(t239438, NM(922), SITE(152996), nullptr, uint32_t(0)); });
}
} }
if (less(t_95932, get(self, NM(3348), SITE(152997)), 1)) {
{
(void)({ const Value t239439 = add(t_95932, get(self, NM(458), SITE(152998))); set(self, NM(3348), t239439, SITE(152999)); t239439; });
(void)({ const Value t239442 = add(t_95932, Value((less(get(e_95935, NM(326), SITE(153002)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t239440 = self; invoke(t239440, NM(1269), SITE(153000), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t239441 = self; invoke(t239441, NM(1269), SITE(153001), nullptr, uint32_t(0)); }))))))); set(self, NM(2103), t239442, SITE(153003)); t239442; });
(void)({ const double t239445 = ({ double t239444 = ((num(get(self, NM(2103), SITE(153004))) - num(t_95932)) + 28.0); (t239444 + (45.0 * num(({ const Value t239443 = self; invoke(t239443, NM(1269), SITE(153005), nullptr, uint32_t(0)); })))); }); set(self, NM(458), Value(t239445), SITE(153006)); t239445; });
}
}
if (((kmh_95933 < 62.0) && !truthy(get(e_95935, NM(453), SITE(153007))))) {
{
for (Walk t239446(get(self, NM(790), SITE(153008))); t239446.next();) { Value r_95939 = t239446.now();
if (less(t_95932, get(r_95939, NM(494), SITE(153009)), 3)) {
(void)({ const Value t239447 = self; ({ const Value t239448[] = {r_95939}; invoke(t239447, NM(226), SITE(153010), t239448, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t239449 = self; ({ const Value t239450[] = {Value(kmh_95933)}; invoke(t239449, NM(3687), SITE(153011), t239450, uint32_t(1)); }); });
for (Walk t239451(get(self, NM(790), SITE(153012))); t239451.next();) { Value r_95940 = t239451.now();
(void)({ const Value t239452 = r_95940; const Value t239454 = get(t239452, NM(7), SITE(153013)); const Value t239455 = add(t239454, Value((num(get(r_95940, NM(2649), SITE(153014))) * num(dt_95931)))); set(t239452, NM(7), t239455, SITE(153015)); t239455; });
}
return undefined;
}
// life 145023
Value w16896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96288 = c[0]; Value t240717 = c[1]; if (t240717.undef()) t240717 = Value(0.0); Value look7_96289 = t240717; 
Value l_96290 = ({ const Value t240718 = get(L3_96288, NM(924), SITE(154215)); ({ const Value t240719[] = {Value(0.0)}; invoke(t240718, NM(318), SITE(154216), t240719, uint32_t(1)); }); });
if (!truthy(get(self, NM(1879), SITE(154217)))) {
return undefined;
}
for (Walk t240720(l_96290); t240720.next();) { Value q2_96292 = t240720.now();
{
Value all6_96293 = ({ const Value t240721 = self; ({ const Value t240722[] = {get(q2_96292, NM(135), SITE(154218))}; invoke(t240721, NM(904), SITE(154219), t240722, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_96293, SITE(154220)))) {
continue;
}
Value k_96294 = element(all6_96293, double(i32(({ Value t240724 = ({ const Value t240723 = self; invoke(t240723, NM(1269), SITE(154221), nullptr, uint32_t(0)); }); (num(t240724) * num(lengthOf(all6_96293, SITE(154222)))); })) | i32(0.0)));
if ((less(lengthOf(all6_96293, SITE(154223)), Value(1.0), 1) && ({ Value t240728 = k_96294; equal(t240728, ({ Value t240726; t240726 = ({ const Value t240727 = get(self, NM(3717), SITE(154224)); if (t240727.none()) goto L240725; element(t240727, get(q2_96292, NM(135), SITE(154225))); }); L240725: t240726; })); }))) {
(void)(k_96294 = element(all6_96293, ({ Value t240731 = add(({ const Value t240729 = all6_96293; ({ const Value t240730[] = {k_96294}; invoke(t240729, NM(357), SITE(154226), t240730, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t240731), num(lengthOf(all6_96293, SITE(154227)))); })));
}
(void)({ Value t240735 = ({ const Value t240733 = self; Value t240732 = get(t240733, NM(3717), SITE(154228)); if (!truthy(t240732)) { t240732 = Value(object()); set(t240733, NM(3717), t240732, SITE(154229)); } t240732; }); Value t240736 = get(q2_96292, NM(135), SITE(154230)); ({ const Value t240734 = k_96294; put(t240735, t240736, t240734); t240734; }); });
const Value t240739 = listOf(({ const Value t240737 = self; ({ const Value t240738[] = {q2_96292, L3_96288, look7_96289}; invoke(t240737, NM(2011), SITE(154231), t240738, uint32_t(3)); }); })); Value v_96295 = element(t240739, 0.0); Value d_96296 = element(t240739, 1.0);
(void)({ const Value t240740 = self; ({ const Value t240741[] = {k_96294, ({ const Value t240742 = get(q2_96292, NM(856), SITE(154232)); truthy(t240742) ? t240742 : Value(0.0); }), add(get(q2_96292, NM(903), SITE(154233)), d_96296), made(SHAPE(2327), {v_96295, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_96292, NM(108), SITE(154234))) - 16.0))))), Value((less(get(q2_96292, NM(903), SITE(154235)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14109), ({ const Value t240743 = get(self, NM(917), SITE(154236)); !truthy(t240743) ? t240743 : Value(!truthy(get(q2_96292, NM(1504), SITE(154237)))); })})}; invoke(t240740, NM(3623), SITE(154238), t240741, uint32_t(4)); }); });
}
}
double near13_96291 = 0.0;
for (Walk t240744(({ const Value t240747 = self; Value t240746 = get(t240747, NM(3718), SITE(154239)); if (!truthy(t240746)) { t240746 = construct(global(NM(396), SITE(154241)), nullptr, uint32_t(0)); set(t240747, NM(3718), t240746, SITE(154240)); } t240746; })); t240744.next();) { const Value t240745 = listOf(t240744.now()); Value q2_96297 = element(t240745, 0.0); Value b_96298 = element(t240745, 1.0);
if (!truthy(({ const Value t240748 = get(L3_96288, NM(2846), SITE(154242)); ({ const Value t240749[] = {q2_96297}; invoke(t240748, NM(57), SITE(154243), t240749, uint32_t(1)); }); }))) {
{
(void)({ const Value t240750 = get(self, NM(3718), SITE(154244)); ({ const Value t240751[] = {q2_96297}; invoke(t240750, NM(496), SITE(154245), t240751, uint32_t(1)); }); });
(void)({ const bool t240752 = true; set(b_96298, NM(2132), Value(t240752), SITE(154246)); t240752; });
(void)({ const Value t240753 = self; ({ const Value t240754[] = {b_96298, Value(0.8)}; invoke(t240753, NM(3719), SITE(154247), t240754, uint32_t(2)); }); });
}
}
}
for (Walk t240755(get(L3_96288, NM(2846), SITE(154248))); t240755.next();) { Value q2_96299 = t240755.now();
{
Value b_96300 = ({ const Value t240756 = get(self, NM(3718), SITE(154249)); ({ const Value t240757[] = {q2_96299}; invoke(t240756, NM(176), SITE(154250), t240757, uint32_t(1)); }); });
if (!truthy(b_96300)) {
{
(void)({ const Value t240758 = get(self, NM(3718), SITE(154251)); ({ const Value t240759[] = {q2_96299, (b_96300 = Value(object()))}; invoke(t240758, NM(179), SITE(154252), t240759, uint32_t(2)); }); });
(void)({ const Value t240760 = self; ({ const Value t240761[] = {q2_96299, b_96300}; invoke(t240760, NM(3720), SITE(154253), t240761, uint32_t(2)); }); });
}
}
const Value t240764 = listOf(({ const Value t240762 = self; ({ const Value t240763[] = {get(q2_96299, NM(95), SITE(154254)), L3_96288, look7_96289}; invoke(t240762, NM(2011), SITE(154255), t240763, uint32_t(3)); }); })); Value v_96301 = element(t240764, 0.0); Value d_96302 = element(t240764, 1.0);
if (truthy(get(b_96300, NM(627), SITE(154256)))) {
{
Value a2_96303 = get(get(self, NM(1992), SITE(154257)), NM(3626), SITE(154258));
(void)({ const Value t240765 = get(get(b_96300, NM(627), SITE(154259)), NM(627), SITE(154260)); ({ const Value t240766[] = {({ const Value t240767[] = {add(get(q2_96299, NM(903), SITE(154261)), d_96302)}; call(G.db2_4424, undefined, t240767, uint32_t(1)); }), a2_96303, Value(0.25)}; invoke(t240765, NM(3628), SITE(154262), t240766, uint32_t(3)); }); });
(void)({ Value t240769; t240769 = ({ const Value t240771 = ({ const Value t240770 = get(b_96300, NM(741), SITE(154263)); if (t240770.none()) goto L240768; get(t240770, NM(741), SITE(154264)); }); ({ const Value t240772[] = {v_96301, a2_96303, Value(0.2)}; invoke(t240771, NM(3628), SITE(154265), t240772, uint32_t(3)); }); }); L240768: t240769; });
(void)(near13_96291 = 1.0);
}
}
}
}
(void)({ const double t240773 = near13_96291; set(self, NM(3721), Value(t240773), SITE(154266)); t240773; });
return undefined;
}
// function 145335
Value w16928(const Call& c) { (void)c;   const Value s2_96413 = c.fn->held_()[0]; const Value f3_96414 = c.fn->held_()[1]; const Value g_96415 = c.fn->held_()[2];   
for (Walk t241184(listed({s2_96413, f3_96414, g_96415})); t241184.next();) { Value q2_96418 = t241184.now();
{ try {
(void)({ const Value t241186 = q2_96418; invoke(t241186, NM(3563), SITE(154664), nullptr, uint32_t(0)); });
}
 catch (Thrown& t241185) { (void)t241185; 
} }
}
return undefined;
}
// function 145393
Value w16936(const Call& c) { (void)c;     Value r_96433 = c[0]; 
return (truthy(get(r_96433, NM(1215), SITE(154750))) ? ({ const Value t241265 = r_96433; invoke(t241265, NM(3631), SITE(154749), nullptr, uint32_t(0)); }) : null);
}
// puff3 145797
double f16972(double k_96610, double p_96611, Value t_96599) { Globals& G = *now_; 
double u_96612 = ({ double t241892 = (num(t_96599) / p_96611); (t241892 + (3.0 * num(({ const Value t241891[] = {Value(84.0), Value(k_96610), Value((num(t_96599) / 31.0))}; call(G.noise_227, undefined, t241891, uint32_t(3)); })))); }); double i_96613 = std::floor(u_96612); double f3_96614 = (u_96612 - i_96613); Value v_96615 = ({ const Value t241893[] = {Value(85.0), Value(k_96610), Value(i_96613)}; call(G.hash_226, undefined, t241893, uint32_t(3)); });
return ({ double t241895 = ((num(v_96615) * num(v_96615)) * ((f3_96614 < 0.22) ? (f3_96614 / 0.22) : Jpow(((1.0 - f3_96614) / 0.78), 1.6))); (t241895 * (1.0 + (0.35 * num(({ const Value t241894[] = {Value(86.0), Value(k_96610), Value((num(t_96599) / 0.42))}; call(G.noise_227, undefined, t241894, uint32_t(3)); }))))); });
}
// function 146239
Value w17025(const Call& c) { (void)c;      
return Value(object());
}
// on13 146290
Value w17034(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn5_96827 = c.fn->held_()[0];   
return Value(equal(turn5_96827, get(self, NM(363), SITE(156016))));
}
// cup4 146998
Value f17155(double a2_97238, Value c2_97239, Value box10_97204, Box* q2_97208, Value k_97196, double y_97233, Value x_97193) { Globals& G = *now_; 
return ({ Value t243901 = ({ Value t243900 = q2_97208->v; add(t243900, Value((a2_97238 * num(k_97196)))); }); double t243902 = (y_97233 - (0.095 * num(k_97196))); double t243903 = (0.08 * num(k_97196)); double t243904 = (0.095 * num(k_97196)); f17153(t243901, Value(t243902), Value(t243903), Value(t243904), c2_97239, G.INK7_4469, Value(0.6), Value(0.6), x_97193); });
}
// back 148000
Value w17232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97634 = c[0]; Value b_97635 = c[1]; const Value t245063 = c[2]; needObject(t245063); Value ground5_97636 = get(t245063, NM(364), SITE(158041)); Box* yh_97637 = box(get(t245063, NM(612), SITE(158042))); Value k_97638 = get(t245063, NM(135), SITE(158043)); Value eye4_97639 = get(t245063, NM(805), SITE(158044)); Value t245064 = get(t245063, NM(53), SITE(158045)); if (t245064.undef()) t245064 = Value(0.36); Value at14_97640 = t245064; Value t245065 = get(t245063, NM(88), SITE(158046)); if (t245065.undef()) t245065 = k_97638; Value base10_97641 = t245065; 
Value h4_97642 = get(self, NM(120), SITE(158047)); Value w_97643 = get(self, NM(1125), SITE(158048));
if (!truthy(h4_97642)) {
return Value(false);
}
Value S37_97644 = ({ const Value t245066[] = {w_97643}; call(G.siteOf_3331, undefined, t245066, uint32_t(1)); }); bool strip5_97645 = !equal(get(self, NM(1169), SITE(158049)), Value(false)); Value foot8_97646 = ({ Value t245067 = yh_97637->v; add(t245067, Value((0.25 * num(k_97638)))); });
if (strip5_97645) {
(void)(yh_97637->v = Value(({ Value t245069 = ({ Value t245068 = get(b_97635, NM(8), SITE(158050)); add(t245068, Value(((num(foot8_97646) - num(get(b_97635, NM(8), SITE(158051)))) * 0.55))); }); Jmax(num(t245069), (num(foot8_97646) - ((equal(S37_97644, get(G.SITES_3322, NM(447), SITE(158052))) ? 0.9 : 1.2) * num(k_97638)))); })));
}
Value t_97647 = get(get(self, NM(3520), SITE(158053)), NM(102), SITE(158054)); Value sky2_97648 = ({ const Value t245070 = w_97643; ({ const Value t245071[] = {t_97647}; invoke(t245070, NM(321), SITE(158055), t245071, uint32_t(1)); }); }); double f3_97649 = (num(base10_97641) * G.D8_4484); double dz_97650 = Jmax((-8.0), ({ double t245072 = (f3_97649 / num(k_97638)); (t245072 - G.D8_4484); })); Value right_97651 = ({ Value t245073 = get(b_97635, NM(7), SITE(158056)); add(t245073, get(b_97635, NM(4), SITE(158057))); }); Value own8_97652 = add(eye4_97639, Value(((num(get(b_97635, NM(4), SITE(158058))) * num(at14_97640)) / num(k_97638)))); double up6_97653 = ((num(ground5_97636) - num(yh_97637->v)) / num(k_97638)); double wide4_97654 = ((num(get(b_97635, NM(4), SITE(158059))) / 2.0) / f3_97649); double lift6_97655 = (({ Value t245074 = yh_97637->v; (num(t245074) - num(get(b_97635, NM(8), SITE(158060)))); }) / f3_97649); double az_97656 = ({ Value t245077 = get(get(sky2_97648, NM(262), SITE(158061)), NM(327), SITE(158062)); (num(t245077) - (num(({ const Value t245075 = w_97643; ({ const Value t245076[] = {get(self, NM(77), SITE(158063))}; invoke(t245075, NM(411), SITE(158064), t245076, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_97657 = ({ const Value t245078 = get(self, NM(257), SITE(158065)); ({ const Value t245079[] = {made(SHAPE(2386), {Value(({ Value t245080 = get(get(sky2_97648, NM(262), SITE(158066)), NM(324), SITE(158067)); (num(t245080) / G.RAD10_4479); })), Value((az_97656 - ({ double t245081 = G.TAU66_4480; (t245081 * Jround((az_97656 / G.TAU66_4480))); }))), Value((-std::sin(num(get(get(sky2_97648, NM(262), SITE(158068)), NM(327), SITE(158069)))))), Value((less(get(get(sky2_97648, NM(325), SITE(158074)), NM(324), SITE(158075)), Value(0.0), 1) ? ({ Value t245083 = get(get(sky2_97648, NM(325), SITE(158070)), NM(204), SITE(158071)); (num(t245083) * num(({ const Value t245082[] = {get(get(sky2_97648, NM(325), SITE(158072)), NM(324), SITE(158073)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t245082, uint32_t(3)); }))); }) : 0.0)), t_97647, get(w_97643, NM(106), SITE(158076)), get(h4_97642, NM(186), SITE(158077)), get(h4_97642, NM(365), SITE(158078)), get(h4_97642, NM(103), SITE(158079)), get(h4_97642, NM(189), SITE(158080)), get(h4_97642, NM(488), SITE(158081)), get(h4_97642, NM(184), SITE(158082)), get(h4_97642, NM(185), SITE(158083)), get(h4_97642, NM(303), SITE(158084)), ({ const Value t245084[] = {h4_97642}; call(G.heavyOf_1486, undefined, t245084, uint32_t(1)); }), get(h4_97642, NM(889), SITE(158085)), ({ const Value t245085 = get(h4_97642, NM(847), SITE(158086)); truthy(t245085) ? t245085 : Value(0.0); }), Value(wide4_97654), Value(lift6_97655), get(get(w_97643, NM(78), SITE(158087)), NM(271), SITE(158088))})}; invoke(t245078, NM(176), SITE(158089), t245079, uint32_t(1)); }); });
(void)({ const Value t245088 = ({ const Value t245087 = self; Value t245086 = get(t245087, NM(928), SITE(158090)); if (!truthy(t245086)) { t245086 = construct(G.Gone_335, nullptr, uint32_t(0)); set(t245087, NM(928), t245086, SITE(158091)); } t245086; }); ({ const Value t245089[] = {get(self, NM(123), SITE(158092))}; invoke(t245088, NM(504), SITE(158093), t245089, uint32_t(1)); }); });
Value V3_97658 = get(self, NM(322), SITE(158094));
(void)({ const Value t245090 = V3_97658; ({ const Value t245091[] = {h4_97642, L3_97657, get(self, NM(123), SITE(158095)), own8_97652}; invoke(t245090, NM(1188), SITE(158096), t245091, uint32_t(4)); }); });
Value PX_97659 = Value(function(w17233, "PX", 2, {b_97635, at14_97640, own8_97652, Value(f3_97649), Value(dz_97650)}, 2)); Value PY_97660 = Value(function(w17234, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_97637), 0), Value(up6_97653), Value(f3_97649), Value(dz_97650)}, 2)); Value cover3_97661 = ({ const Value t245092[] = {({ const Value t245093 = get(h4_97642, NM(847), SITE(158097)); truthy(t245093) ? t245093 : Value(0.0); })}; call(G.clamp4_222, undefined, t245092, uint32_t(1)); }); Value snow2_97662 = ({ const Value t245094[] = {get(L3_97657, NM(78), SITE(158098)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t245095 = (0.22 + (0.16 * num(get(L3_97657, NM(325), SITE(158099))))); (t245095 + (0.62 * num(get(L3_97657, NM(263), SITE(158100))))); }))}; call(G.mixc2_1629, undefined, t245094, uint32_t(3)); }); Value day17_97664 = get(L3_97657, NM(263), SITE(158101)); double lit6_97665 = ({ Value t245100 = ({ const Value t245096[] = {get(L3_97657, NM(352), SITE(158102)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1664, undefined, t245096, uint32_t(5)); }); Jmax(num(t245100), (truthy(({ const bool t245099 = strip5_97645; !t245099 ? Value(t245099) : get(S37_97644, NM(326), SITE(158105)); })) ? ({ Value t245098 = ({ const Value t245097[] = {Value((9.0 - num(get(L3_97657, NM(352), SITE(158103))))), Value(0.0), Value(8.0)}; call(G.ease_225, undefined, t245097, uint32_t(3)); }); (num(t245098) * (1.0 - (0.5 * num(get(L3_97657, NM(263), SITE(158104)))))); }) : 0.0)); }); double need3_97666 = ({ double t245103 = (num(({ const Value t245101[] = {get(h4_97642, NM(103), SITE(158106)), Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t245101, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit6_97665, t245103), (num(({ const Value t245102[] = {get(h4_97642, NM(1147), SITE(158107)), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t245102, uint32_t(3)); })) * 0.6)); });
Value R3_97667 = ({ const Value t245107 = ({ Value t245105; t245105 = ({ const Value t245106 = get(get(w_97643, NM(78), SITE(158108)), NM(392), SITE(158109)); if (t245106.none()) goto L245104; element(t245106, get(h4_97642, NM(376), SITE(158110))); }); L245104: t245105; }); truthy(t245107) ? t245107 : Value(object()); }); Value g0_97668 = (equal(Value(kindOf(get(R3_97667, NM(364), SITE(158114)))), TX(111)) ? ({ const Value t245108 = R3_97667; ({ const Value t245109[] = {Value(Jmod(num(({ Value t245110 = get(w_97643, NM(351), SITE(158111)); add(t245110, Value((num(t_97647) / 24.0))); })), 365.0))}; invoke(t245108, NM(364), SITE(158112), t245109, uint32_t(1)); }); }) : get(R3_97667, NM(364), SITE(158113))); Value soil_97669 = f17235(({ const Value t245111 = L3_97657; ({ const Value t245112[] = {(truthy(({ const Value t245113 = global(NM(154), SITE(158115)); ({ const Value t245114[] = {g0_97668}; invoke(t245113, NM(1467), SITE(158116), t245114, uint32_t(1)); }); })) ? g0_97668 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t245111, NM(267), SITE(158117), t245112, uint32_t(1)); }); }), cover3_97661, snow2_97662); Value pale2_97670 = ({ const Value t245115[] = {get(L3_97657, NM(48), SITE(158118)), G.WHITE30_4481, Value((0.12 * num(day17_97664)))}; call(G.mixc2_1629, undefined, t245115, uint32_t(3)); }); Value line8_97671 = ({ const Value t245116[] = {({ const Value t245117[] = {soil_97669, ({ const Value t245118 = L3_97657; ({ const Value t245119[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t245118, NM(267), SITE(158119), t245119, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1629, undefined, t245117, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1629, undefined, t245116, uint32_t(3)); }); Value K_97672 = ({ const Value t245126 = made(SHAPE(2387), {c2_97634, b_97635, right_97651, ({ Value t245120 = get(b_97635, NM(8), SITE(158120)); add(t245120, get(b_97635, NM(182), SITE(158121))); }), get(self, NM(637), SITE(158122)), get(w_97643, NM(78), SITE(158123)), made(SHAPE(2388), {({ const Value t245121 = get(self, NM(167), SITE(158124)); truthy(t245121) ? t245121 : Value(0.0); }), t_97647, own8_97652}), own8_97652, Value(std::fabs(num(({ const Value t245122 = get(self, NM(167), SITE(158125)); truthy(t245122) ? t245122 : Value(0.0); })))), ({ const Value t245123 = get(self, NM(167), SITE(158126)); truthy(t245123) ? t245123 : Value(0.0); }), Value(f3_97649), k_97638, Value(dz_97650), PX_97659, PY_97660, Value(up6_97653), yh_97637->v, Value((num(own8_97652) - ((num(get(b_97635, NM(4), SITE(158127))) * num(at14_97640)) / num(k_97638)))), add(own8_97652, Value((({ Value t245124 = get(b_97635, NM(4), SITE(158128)); (num(t245124) * (1.0 - num(at14_97640))); }) / num(k_97638)))), L3_97657, line8_97671, pale2_97670, cover3_97661, h4_97642, get(self, NM(123), SITE(158129)), G.css2_1628, G.mixc2_1629, G.WHITE30_4481, G.LAMP5_4482, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t245125 = get(self, NM(167), SITE(158130)); truthy(t245125) ? t245125 : Value(0.0); }))) * 0.03)), own8_97652, get(get(w_97643, NM(78), SITE(158131)), NM(392), SITE(158132)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_97642, NM(184), SITE(158133))))) * 55.0)))), Value(need3_97666), Value(need3_97666)}); set(self, NM(988), t245126, SITE(158134)); t245126; });
(void)({ const Value t245127 = global(NM(50), SITE(158135)); ({ const Value t245128[] = {K_97672, made(SHAPE(2389), {at14_97640, foot8_97646, S37_97644, snow2_97662, k_97638})}; invoke(t245127, NM(427), SITE(158136), t245128, uint32_t(2)); }); });
if (truthy(({ const bool t245129 = strip5_97645; !t245129 ? Value(t245129) : get(S37_97644, NM(249), SITE(158137)); }))) {
{
(void)({ const Value t245131 = ({ const Value t245130[] = {get(L3_97657, NM(13), SITE(158138))}; call(G.css2_1628, undefined, t245130, uint32_t(1)); }); set(c2_97634, NM(25), t245131, SITE(158139)); t245131; });
(void)({ const Value t245132 = c2_97634; ({ const Value t245133[] = {get(b_97635, NM(7), SITE(158140)), get(b_97635, NM(8), SITE(158141)), get(b_97635, NM(4), SITE(158142)), get(b_97635, NM(182), SITE(158143))}; invoke(t245132, NM(44), SITE(158144), t245133, uint32_t(4)); }); });
(void)({ const Value t245134 = self; ({ const Value t245135[] = {K_97672, ({ const Value t245136 = L3_97657; ({ const Value t245137[] = {get(S37_97644, NM(1433), SITE(158145))}; invoke(t245136, NM(267), SITE(158146), t245137, uint32_t(1)); }); }), Value(need3_97666), snow2_97662, soil_97669}; invoke(t245134, NM(1387), SITE(158147), t245135, uint32_t(5)); }); });
return K_97672;
}
}
if (strip5_97645) {
{
Value e_97680 = ({ const Value t245141 = ({ Value t245139; t245139 = ({ const Value t245140 = get(get(w_97643, NM(78), SITE(158148)), NM(1343), SITE(158149)); if (t245140.none()) goto L245138; get(t245140, NM(805), SITE(158150)); }); L245138: t245139; }); truthy(t245141) ? t245141 : Value(1.9); });
(void)({ Value t245143 = get(self, NM(637), SITE(158152)); ({ const Value t245142 = get(self, NM(123), SITE(158151)); set(t245143, NM(123), t245142, SITE(158153)); t245142; }); });
Value B12_97681 = ({ Obj* t245144 = object(2); copyInto(t245144, b_97635); t245144->put(NM(182), Value(((num(foot8_97646) - num(get(b_97635, NM(8), SITE(158154)))) + 3.0))); Value{t245144}; });
(void)({ Value t245149 = get(self, NM(637), SITE(158155)); f1974(c2_97634, B12_97681, t245149, made(SHAPE(2390), {add(get(self, NM(77), SITE(158156)), own8_97652), ({ const Value t245145 = get(self, NM(167), SITE(158157)); truthy(t245145) ? t245145 : Value(0.0); }), t_97647, get(self, NM(123), SITE(158158)), at14_97640, base10_97641, Value((-dz_97650)), Value(({ double t245148 = ({ Value t245147 = ({ Value t245146 = yh_97637->v; add(t245146, Value((num(base10_97641) * num(e_97680)))); }); (num(t245147) - num(get(b_97635, NM(8), SITE(158159)))); }); (t245148 / num(get(B12_97681, NM(182), SITE(158160)))); })), TX(1763), Value(0.0), Value((truthy(get(S37_97644, NM(552), SITE(158161))) ? 200.0 : 0.0))})); });
(void)({ const Value t245150 = V3_97658; ({ const Value t245151[] = {K_97672}; invoke(t245150, NM(321), SITE(158162), t245151, uint32_t(1)); }); });
Value as_97682 = ({ const Value t245152 = L3_97657; ({ const Value t245153[] = {({ const Value t245154 = get(S37_97644, NM(1433), SITE(158163)); truthy(t245154) ? t245154 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245152, NM(267), SITE(158164), t245153, uint32_t(1)); }); });
(void)({ const Value t245155 = self; ({ const Value t245156[] = {K_97672, as_97682, Value(need3_97666), snow2_97662, soil_97669}; invoke(t245155, NM(1387), SITE(158165), t245156, uint32_t(5)); }); });
return K_97672;
}
}
(void)({ const Value t245158 = ({ const Value t245157[] = {get(L3_97657, NM(274), SITE(158166))}; call(G.css2_1628, undefined, t245157, uint32_t(1)); }); set(c2_97634, NM(25), t245158, SITE(158167)); t245158; });
(void)({ const Value t245159 = c2_97634; ({ const Value t245160[] = {get(b_97635, NM(7), SITE(158168)), Value((num(yh_97637->v) - 1.0)), get(b_97635, NM(4), SITE(158169)), Value((({ Value t245162 = ({ Value t245161 = get(b_97635, NM(8), SITE(158170)); add(t245161, get(b_97635, NM(182), SITE(158171))); }); (num(t245162) - num(yh_97637->v)); }) + 1.0))}; invoke(t245159, NM(44), SITE(158172), t245160, uint32_t(4)); }); });
(void)({ Value t245164 = get(b_97635, NM(7), SITE(158173)); Value t245165 = get(b_97635, NM(8), SITE(158174)); Value t245166 = get(b_97635, NM(4), SITE(158175)); f1959(c2_97634, L3_97657, t245164, t245165, t245166, (({ Value t245163 = yh_97637->v; (num(t245163) - num(get(b_97635, NM(8), SITE(158176)))); }) + 1.0), undefined); });
(void)({ const Value t245167 = self; ({ const Value t245168[] = {K_97672}; invoke(t245167, NM(2875), SITE(158177), t245168, uint32_t(1)); }); });
(void)({ const Value t245169 = V3_97658; ({ const Value t245170[] = {K_97672}; invoke(t245169, NM(321), SITE(158178), t245170, uint32_t(1)); }); });
Value tall2_97673 = ({ const Value t245172 = ({ Value t245171 = made(SHAPE(2391), {Value(3.4), Value(1.6)}); element(t245171, get(get(w_97643, NM(78), SITE(158179)), NM(49), SITE(158180))); }); truthy(t245172) ? t245172 : Value(1.0); }); double H6_97674 = ({ Value t245173 = yh_97637->v; (num(t245173) - num(get(b_97635, NM(8), SITE(158181)))); });
for (Walk t245174(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t245174.next();) { const Value t245175 = listOf(t245174.now()); Value e_97683 = element(t245175, 0.0); Value a2_97684 = element(t245175, 1.0); Value sp_97685 = element(t245175, 2.0); Value far7_97686 = element(t245175, 3.0);
{
double veil4_97687 = (1.0 - std::exp(({ double t245176 = ((-3.912) * (truthy(e_97683) ? 1500.0 : 9000.0)); (t245176 / num(get(h4_97642, NM(184), SITE(158182)))); }))); Value col_97688 = ({ const Value t245177[] = {soil_97669, get(L3_97657, NM(274), SITE(158183)), Value(Jmax(num(far7_97686), veil4_97687))}; call(G.mixc2_1629, undefined, t245177, uint32_t(3)); }); double seen2_97689 = (1.0 - num(({ const Value t245178[] = {Value(veil4_97687), Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t245178, uint32_t(3)); })));
if ((seen2_97689 < 0.02)) {
continue;
}
(void)({ const Value t245180 = ({ const Value t245179[] = {col_97688, Value(seen2_97689)}; call(G.css2_1628, undefined, t245179, uint32_t(2)); }); set(c2_97634, NM(25), t245180, SITE(158184)); t245180; });
(void)({ const Value t245181 = c2_97634; invoke(t245181, NM(159), SITE(158185), nullptr, uint32_t(0)); });
(void)({ const Value t245182 = c2_97634; ({ const Value t245183[] = {get(b_97635, NM(7), SITE(158186)), add(yh_97637->v, Value(1.0))}; invoke(t245182, NM(166), SITE(158187), t245183, uint32_t(2)); }); });
double sc_97690 = (60.0 * (truthy(e_97683) ? 0.8 : 1.0)); double off3_97691 = ((num(own8_97652) * num(sp_97685)) * sc_97690);
{ double x_97692 = ({ double t245185 = (num(get(b_97635, NM(7), SITE(158188))) - 8.0); (t245185 - Jmod((Jmod(num(add(get(b_97635, NM(7), SITE(158189)), Value(off3_97691))), 8.0) + 8.0), 8.0)); });
for (; ({ double t245186 = x_97692; less(Value(t245186), add(right_97651, Value(8.0)), 2); }); (void)(x_97692 = (x_97692 + 8.0))) {
{
double u_97693 = ((x_97692 + off3_97691) / sc_97690);
(void)({ const Value t245187 = c2_97634; ({ const Value t245188[] = {Value(x_97692), Value(({ Value t245194 = yh_97637->v; (num(t245194) - Jmin((H6_97674 * 0.7), ({ double t245193 = ({ double t245189 = (H6_97674 * num(a2_97684)); (t245189 * num((truthy(e_97683) ? Value(1.0) : tall2_97673))); }); (t245193 * ({ double t245192 = (0.75 + (0.5 * num(({ const Value t245190[] = {get(w_97643, NM(106), SITE(158190)), add(Value(1501.0), e_97683), Value((u_97693 * 0.5))}; call(G.noise_227, undefined, t245190, uint32_t(3)); })))); (t245192 + (0.25 * num(({ const Value t245191[] = {get(w_97643, NM(106), SITE(158191)), add(Value(1503.0), e_97683), Value((u_97693 * 1.7))}; call(G.noise_227, undefined, t245191, uint32_t(3)); })))); })); }))); }))}; invoke(t245187, NM(165), SITE(158192), t245188, uint32_t(2)); }); });
}
} }
(void)({ const Value t245195 = c2_97634; ({ const Value t245196[] = {right_97651, add(yh_97637->v, Value(1.0))}; invoke(t245195, NM(165), SITE(158193), t245196, uint32_t(2)); }); });
(void)({ const Value t245197 = c2_97634; invoke(t245197, NM(161), SITE(158194), nullptr, uint32_t(0)); });
}
}
{
Value q2_97694 = ({ const Value t245198 = c2_97634; ({ const Value t245199[] = {Value(0.0), yh_97637->v, Value(0.0), ground5_97636}; invoke(t245198, NM(265), SITE(158195), t245199, uint32_t(4)); }); });
(void)({ const Value t245200 = q2_97694; ({ const Value t245201[] = {Value(0.0), ({ const Value t245202[] = {({ const Value t245203[] = {soil_97669, get(L3_97657, NM(274), SITE(158196)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_97642, NM(184), SITE(158197)))))))))}; call(G.mixc2_1629, undefined, t245203, uint32_t(3)); })}; call(G.css2_1628, undefined, t245202, uint32_t(1)); })}; invoke(t245200, NM(43), SITE(158198), t245201, uint32_t(2)); }); });
(void)({ const Value t245204 = q2_97694; ({ const Value t245205[] = {Value(1.0), ({ const Value t245206[] = {soil_97669}; call(G.css2_1628, undefined, t245206, uint32_t(1)); })}; invoke(t245204, NM(43), SITE(158199), t245205, uint32_t(2)); }); });
(void)({ const Value t245207 = q2_97694; set(c2_97634, NM(25), t245207, SITE(158200)); t245207; });
(void)({ const Value t245208 = c2_97634; ({ const Value t245209[] = {get(b_97635, NM(7), SITE(158201)), yh_97637->v, get(b_97635, NM(4), SITE(158202)), Value(({ Value t245211 = ({ Value t245210 = get(b_97635, NM(8), SITE(158203)); add(t245210, get(b_97635, NM(182), SITE(158204))); }); (num(t245211) - num(yh_97637->v)); }))}; invoke(t245208, NM(44), SITE(158205), t245209, uint32_t(4)); }); });
}
(void)({ const Value t245212 = self; ({ const Value t245213[] = {K_97672, ({ const Value t245214 = L3_97657; ({ const Value t245215[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t245214, NM(267), SITE(158206), t245215, uint32_t(1)); }); }), Value(need3_97666), snow2_97662, soil_97669}; invoke(t245212, NM(1387), SITE(158207), t245213, uint32_t(5)); }); });
return K_97672;
}
// function 148297
Value w17271(const Call& c) { (void)c;     Value q2_97930 = c[0]; 
return get(q2_97930, NM(101), SITE(158643));
}
// function 149273
Value w17360(const Call& c) { (void)c;     Value l_98458 = c[0]; 
return get(l_98458, NM(48), SITE(159807));
}
// laid 150002
Value w17436(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_98767 = c[0]; Value at14_98768 = c[1]; Value tone3_98769 = c[2]; Value w2_98770 = c[3]; 
return ({ const Value t248434 = get(self, NM(1989), SITE(161688)); ({ const Value t248435[] = {c2_98767, at14_98768, tone3_98769, w2_98770}; invoke(t248434, NM(1403), SITE(161689), t248435, uint32_t(4)); }); });
}
// function 150328
Value w17478(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_98910 = c[0]; 
if ((equal(get(e_98910, NM(3836), SITE(161853)), null) || equal(get(e_98910, NM(3837), SITE(161854)), null))) {
return undefined;
}
(void)({ const Value t248663 = TX(2415); set(self, NM(520), t248663, SITE(161855)); t248663; });
(void)({ const Value t248664 = self; ({ const Value t248665[] = {Value(({ Value t248671 = get(e_98910, NM(3836), SITE(161856)); Value t248672 = get(e_98910, NM(3837), SITE(161857)); f4801(t248671, t248672, ({ const Value t248670 = ({ const Value t248669 = ({ Value t248667; t248667 = ({ const Value t248668 = get(global(NM(1955), SITE(161858)), NM(3838), SITE(161859)); if (t248668.none()) goto L248666; get(t248668, NM(2564), SITE(161860)); }); L248666: t248667; }); !t248669.none() ? t248669 : Value(Jmod(num(add(get(global(NM(2183), SITE(161861)), NM(3838), SITE(161862)), Value(360.0))), 360.0)); }); !t248670.none() ? t248670 : Value(0.0); })); })), ({ const Value t248673 = global(NM(1028), SITE(161863)); invoke(t248673, NM(939), SITE(161864), nullptr, uint32_t(0)); })}; invoke(t248664, NM(397), SITE(161865), t248665, uint32_t(2)); }); });
return undefined;
}
// log 151617
Value w17578(const Call& c) { (void)c;     Value x_99145 = c[0]; Value k_99146 = c[1]; 
return glue({TX(14439), (equal(k_99146, TX(14428)) ? TX(14440) : TX(14441))});
}
// act 151687
Value w17599(const Call& c) { (void)c;     Value x_99161 = c[0]; Value k_99162 = c[1]; 
(void)({ Value t249396 = get(x_99161, NM(181), SITE(162483)); ({ const double t249395 = (equal(k_99162, TX(14513)) ? 1.0 : 0.0); set(t249396, NM(74), Value(t249395), SITE(162484)); t249395; }); });
return undefined;
}
// ask 151879
Value w17656(const Call& c) { (void)c;      
return listed({TX(14777), listed({listed({TX(2453), TX(14778), TX(14779)}), listed({TX(2451), TX(14780), TX(14781)}), listed({TX(3166), TX(14782), TX(14783)}), listed({TX(2965), TX(14784), TX(14785)})})});
}
// none 152329
Value w17788(const Call& c) { (void)c;      
return TX(15291);
}
// tease 152356
Value w17800(const Call& c) { (void)c;      
return TX(15319);
}
// given 152769
Value w17856(const Call& c) { (void)c;      
return TX(2);
}
// function 153055
Value w17930(const Call& c) { (void)c;     Value q2_99582 = c[0]; 
return Value(!truthy(get(q2_99582, NM(115), SITE(163016))));
}
// b 153617
Value w18084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99765 = c[0]; 
return listed({({ const Value t250225[] = {({ Value t250227; t250227 = ({ const Value t250230 = ({ const Value t250228 = get(s2_99765, NM(1391), SITE(163285)); ({ const Value t250229[] = {Value(function(w18085, "", 1, {s2_99765}, 2))}; invoke(t250228, NM(355), SITE(163286), t250229, uint32_t(1)); }); }); if (t250230.none()) goto L250226; get(t250230, NM(110), SITE(163287)); }); L250226: t250227; }), TX(15424), TX(15425)}; call(G.by2_4632, undefined, t250225, uint32_t(3)); }), TX(15426)});
}
// spray 153827
Value w18126(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99837 = c[0]; Value id_99838 = c[1]; Value v_99839 = c[2]; 
(void)({ const Value t250415[] = {s2_99837}; call(G.free2_4792, undefined, t250415, uint32_t(1)); });
Value c2_99840 = ({ const Value t250416[] = {s2_99837, id_99838}; call(G.own7_4719, undefined, t250416, uint32_t(2)); });
(void)({ const Value t250417[] = {({ const Value t250421 = ({ const Value t250418 = c2_99840; !truthy(t250418) ? t250418 : Value(!truthy(get(c2_99840, NM(1915), SITE(163440)))); }); !truthy(t250421) ? t250421 : Value(({ Value t250420 = get(c2_99840, NM(924), SITE(163441)); less(t250420, ({ const Value t250419[] = {s2_99837}; call(G.stamp2_4718, undefined, t250419, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250417, uint32_t(2)); });
(void)({ const Value t250422[] = {(equal(Value(kindOf(v_99839)), TX(1754)) ? element(({ Value t250423 = G.PAINTS_1257; element(t250423, get(c2_99840, NM(110), SITE(163442))); }), v_99839) : (truthy(({ const Value t250429 = v_99839; ({ const Value t250430[] = {TX(4462)}; invoke(t250429, NM(354), SITE(163445), t250430, uint32_t(1)); }); })) ? ({ Value t250426 = G.WILD3_1260; element(t250426, ({ const Value t250424 = v_99839; ({ const Value t250425[] = {Value(2.0)}; invoke(t250424, NM(211), SITE(163443), t250425, uint32_t(1)); }); })); }) : ({ const Value t250427 = G.PLAIN3_1262; ({ const Value t250428[] = {Value(function(w18127, "", 1, {v_99839}, 2))}; invoke(t250427, NM(55), SITE(163444), t250428, uint32_t(1)); }); }))), TX(15449)}; call(G.need2_4791, undefined, t250422, uint32_t(2)); });
(void)({ const Value t250431[] = {Value(!equal(v_99839, ({ const Value t250432[] = {c2_99840}; call(G.coatOf_4694, undefined, t250432, uint32_t(1)); }))), TX(15450)}; call(G.need2_4791, undefined, t250431, uint32_t(2)); });
Value p_99841 = ({ const Value t250433[] = {get(c2_99840, NM(110), SITE(163446)), v_99839}; call(G.sprayPrice_4695, undefined, t250433, uint32_t(2)); }); Value n3_99842 = get(({ const Value t250434[] = {get(c2_99840, NM(110), SITE(163447)), v_99839}; call(G.paintOf2_1263, undefined, t250434, uint32_t(2)); }), NM(115), SITE(163448));
(void)({ const Value t250435[] = {s2_99837, p_99841}; call(G.cash_4794, undefined, t250435, uint32_t(2)); });
(void)f4981(s2_99837, Value((-num(p_99841))), TX(4183));
(void)({ const Value t250436 = v_99839; set(c2_99840, NM(1021), t250436, SITE(163449)); t250436; });
(void)({ const Value t250437[] = {s2_99837, TX(15451), get(c2_99840, NM(110), SITE(163450)), n3_99842, listed({TX(4183), TX(2970)}), Value(6.0), Value(false)}; call(G.show3_4788, undefined, t250437, uint32_t(7)); });
(void)({ const Value t250438[] = {s2_99837, (truthy(({ const bool t250445 = equal(Value(kindOf(v_99839)), TX(100)); !t250445 ? Value(t250445) : ({ const Value t250443 = v_99839; ({ const Value t250444[] = {TX(4462)}; invoke(t250443, NM(354), SITE(163454), t250444, uint32_t(1)); }); }); })) ? glue({({ const Value t250439[] = {get(c2_99840, NM(110), SITE(163451))}; call(G.The_4626, undefined, t250439, uint32_t(1)); }), TX(15452), n3_99842, TX(15453)}) : glue({({ const Value t250440[] = {get(c2_99840, NM(110), SITE(163452))}; call(G.The_4626, undefined, t250440, uint32_t(1)); }), TX(15454), ({ const Value t250441 = n3_99842; invoke(t250441, NM(1980), SITE(163453), nullptr, uint32_t(0)); }), TX(15455), ({ const Value t250442[] = {p_99841}; call(G.money_4604, undefined, t250442, uint32_t(1)); }), TX(15456)}))}; call(G.note_4681, undefined, t250438, uint32_t(2)); });
return undefined;
}
// dyno 153977
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99894 = c[0]; Value id_99895 = c[1]; 
(void)({ const Value t250674[] = {s2_99894}; call(G.free2_4792, undefined, t250674, uint32_t(1)); });
Value c2_99896 = ({ const Value t250675[] = {s2_99894, id_99895}; call(G.own7_4719, undefined, t250675, uint32_t(2)); });
(void)({ const Value t250676[] = {({ const Value t250678 = c2_99896; !truthy(t250678) ? t250678 : ({ const Value t250677[] = {s2_99894, c2_99896}; call(G.ready6_4716, undefined, t250677, uint32_t(2)); }); }), TX(3093)}; call(G.need2_4791, undefined, t250676, uint32_t(2)); });
(void)({ const Value t250679[] = {s2_99894, Value(200.0)}; call(G.cash_4794, undefined, t250679, uint32_t(2)); });
(void)({ const Value t250680[] = {s2_99894}; call(G.evening_4793, undefined, t250680, uint32_t(1)); });
(void)f4981(s2_99894, Value((-200.0)), TX(2931));
(void)({ const Value t250681[] = {s2_99894, TX(2733), get(c2_99896, NM(110), SITE(163617)), TX(2902), listed({TX(15489), TX(680)}), Value(6.0), Value(false)}; call(G.show3_4788, undefined, t250681, uint32_t(7)); });
if (truthy(get(c2_99896, NM(1929), SITE(163618)))) {
{
(void)({ const Value t250682 = G.W7_4870; ({ const Value t250683[] = {s2_99894, c2_99896, TX(2733)}; invoke(t250682, NM(1904), SITE(163619), t250683, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250684 = G.W7_4870; ({ const Value t250685[] = {s2_99894, c2_99896}; invoke(t250684, NM(1125), SITE(163620), t250685, uint32_t(2)); }); });
for (Walk t250686(get(c2_99896, NM(1912), SITE(163621))); t250686.next();) { Value x_99898 = t250686.now();
if (truthy(({ const Value t250687 = listed({TX(2751), TX(2752), TX(2908)}); ({ const Value t250688[] = {get(({ Value t250689 = G.FAULTS_4637; element(t250689, get(x_99898, NM(181), SITE(163622))); }), NM(1786), SITE(163623))}; invoke(t250687, NM(277), SITE(163624), t250688, uint32_t(1)); }); }))) {
(void)({ const bool t250691 = ({ const bool t250690 = true; set(x_99898, NM(1896), Value(t250690), SITE(163625)); t250690; }); set(x_99898, NM(1877), Value(t250691), SITE(163626)); t250691; });
}
}
(void)({ const Value t250693 = ({ const Value t250692[] = {s2_99894}; call(G.stamp2_4718, undefined, t250692, uint32_t(1)); }); set(c2_99896, NM(1923), t250693, SITE(163627)); t250693; });
if (truthy(get(c2_99896, NM(588), SITE(163628)))) {
(void)({ const bool t250694 = true; set(get(c2_99896, NM(588), SITE(163629)), NM(1215), Value(t250694), SITE(163630)); t250694; });
}
Value k_99897 = ({ Value t250695 = G.CARS4_4615; element(t250695, get(c2_99896, NM(110), SITE(163631))); });
(void)({ const Value t250696[] = {s2_99894, glue({TX(15490), ({ const Value t250697[] = {get(c2_99896, NM(110), SITE(163632))}; call(G.the_4625, undefined, t250697, uint32_t(1)); }), TX(2762), ((less(get(k_99897, NM(627), SITE(163636)), Value(0.02), 1) && ({ Value t250701 = get(c2_99896, NM(1922), SITE(163637)); !equal(t250701, get(k_99897, NM(1922), SITE(163638))); })) ? glue({TX(15491), ({ const Value t250698[] = {({ const Value t250699[] = {get(c2_99896, NM(110), SITE(163633)), get(k_99897, NM(1922), SITE(163634))}; call(G.finalName_4800, undefined, t250699, uint32_t(2)); })}; call(G.low6_4679, undefined, t250698, uint32_t(1)); }), TX(15492), ({ const Value t250700[] = {get(k_99897, NM(627), SITE(163635))}; call(G.sec5_4606, undefined, t250700, uint32_t(1)); }), TX(15493)}) : TX(15494))})}; call(G.note_4681, undefined, t250696, uint32_t(2)); });
return undefined;
}
// function 154553
Value w18215(const Call& c) { (void)c;   const Value s2_100094 = c.fn->held_()[0];  Value v_100095 = c[0]; 
return Value(less(v_100095, Value((1500.0 + (num(get(s2_100094, NM(64), SITE(164244))) * 90.0))), 2));
}
// oneIn 155200
Value w18242(const Call& c) { Globals& G = *now_; (void)c;     Value p_100153 = c[0]; 
double n3_100154 = Jmax(2.0, Jround((1.0 / num(p_100153))));
return glue({TX(15666), ({ const Value t251607 = element(G.WORD2_4833, n3_100154); truthy(t251607) ? t251607 : ((n3_100154 < 18.0) ? TX(15667) : ((n3_100154 < 30.0) ? TX(15668) : TX(3280))); })});
}
// southern 155460
Value w18250(const Call& c) { (void)c;     Value s2_100170 = c[0]; 
return made(SHAPE(2485), {Value(Jpow(({ Value t251639 = add(get(get(s2_100170, NM(1913), SITE(164371)), NM(2008), SITE(164372)), Value(2.0)); (num(t251639) / num(add(get(get(s2_100170, NM(1913), SITE(164373)), NM(962), SITE(164374)), Value(5.0)))); }), 1.5)), ({ Value t251641 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t251641, ({ const Value t251640 = get(get(s2_100170, NM(1926), SITE(164375)), NM(2122), SITE(164376)); truthy(t251640) ? t251640 : Value(0.0); })); })});
}
// function 155779
Value w18337(const Call& c) { (void)c;     Value x_100359 = c[0]; 
return element(x_100359, 1.0);
}
// function 155817
Value w18373(const Call& c) { Globals& G = *now_; (void)c;     Value x_100418 = c[0]; 
return get(element(G.GEAR_4720, x_100418), NM(64), SITE(165567));
}
// function 155849
Value w18388(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100446 = c.fn->held_()[0];  Value k_100449 = c[0]; 
return ({ const Value t252891 = ({ const Value t252888[] = {k_100449}; call(G.forNew_4697, undefined, t252888, uint32_t(1)); }); !truthy(t252891) ? t252891 : Value(({ Value t252890 = get(element(G.CARS4_4615, k_100449), NM(1948), SITE(165646)); less(t252890, ({ const Value t252889[] = {s2_100446}; call(G.tier_4774, undefined, t252889, uint32_t(1)); }), 2); })); });
}
// function 156850
Value w18529(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100748 = c[0]; 
return ({ const Value t253807[] = {p2_100748, made(SHAPE(570), {TX(16206)})}; call(G.mug_1532, undefined, t253807, uint32_t(2)); });
}
// function 156867
Value w18532(const Call& c) { (void)c;     Value c2_100755 = c[0]; 
return ({ const Value t253816 = c2_100755; ({ const Value t253817[] = {TX(3780), Value(function(w18533, "", 1, {c2_100755}, 2))}; invoke(t253816, NM(2212), SITE(166776), t253817, uint32_t(2)); }); });
}
// extras 157509
Value w18639(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6861;
}
// at 158673
Value w18808(const Call& c) { (void)c;   const Value h4_101443 = c.fn->held_()[0]; const Value k_101442 = c.fn->held_()[1];  Value t_101445 = c[0]; 
return made(SHAPE(2590), {({ const Value t255554 = h4_101443; ({ const Value t255555[] = {t_101445}; invoke(t255554, NM(53), SITE(168176), t255555, uint32_t(1)); }); }), listed({({ const Value t255556 = k_101442; ({ const Value t255557[] = {t_101445}; invoke(t255556, NM(53), SITE(168177), t255557, uint32_t(1)); }); })})});
}
// function 159830
Value w18946(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101672 = c.fn->held_()[0]; const Value h4_101673 = c.fn->held_()[1]; const Value up6_101679 = c.fn->held_()[2]; const Value d_101676 = c.fn->held_()[3]; const Value wet7_101677 = c.fn->held_()[4]; const Value s2_101674 = c.fn->held_()[5]; const Value t_101675 = c.fn->held_()[6];  Value p2_101683 = c[0]; 
(void)({ const Value t256274 = p2_101683; ({ const Value t256275[] = {Value(0.0), Value(0.0), w_101672, h4_101673, ({ const Value t256276[] = {up6_101679}; call(G.css11_5024, undefined, t256276, uint32_t(1)); }), Value(0.0)}; invoke(t256274, NM(126), SITE(168707), t256275, uint32_t(6)); }); });
if ((less(d_101676, Value(0.35), 0) && !truthy(wet7_101677))) {
{
{ double n3_101688 = 0.0;
for (; (n3_101688 < 7.0); (n3_101688 = (n3_101688 + 1.0))) {
(void)({ const Value t256278 = p2_101683; ({ const Value t256279[] = {Value(((Jmod((n3_101688 * 37.0), 100.0) / 100.0) * num(w_101672))), Value((num(h4_101673) * (0.62 + (Jmod((n3_101688 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16498), Value(0.0)}; invoke(t256278, NM(126), SITE(168708), t256279, uint32_t(6)); }); });
} }
if (truthy(get(s2_101674, NM(1068), SITE(168709)))) {
{
double u_101689 = Jmod(num(t_101675), 5.0);
if ((u_101689 < 0.5)) {
(void)({ const Value t256280 = p2_101683; ({ const Value t256281[] = {listed({listed({Value(({ double t256282 = (num(w_101672) * 0.1); (t256282 + (u_101689 * num(w_101672))); })), Value(((num(h4_101673) * 0.95) - (u_101689 * 0.2)))}), listed({Value((({ double t256283 = (num(w_101672) * 0.1); (t256283 + (u_101689 * num(w_101672))); }) - 0.12)), Value((((num(h4_101673) * 0.95) - (u_101689 * 0.2)) + 0.05))})}), TX(265), Value(0.008)}; invoke(t256280, NM(183), SITE(168710), t256281, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t256284 = p2_101683; ({ const Value t256285[] = {listed({listed({Value((num(w_101672) * 0.3)), Value((num(h4_101673) * 0.62))}), listed({Value((num(w_101672) * 0.72)), Value((num(h4_101673) * 0.92))}), listed({Value((num(w_101672) * 1.2)), Value((num(h4_101673) * 0.62))})}), f18943((equal(wet7_101677, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_101676), Value(0.0)}; invoke(t256284, NM(221), SITE(168711), t256285, uint32_t(3)); }); });
(void)({ const Value t256286 = p2_101683; ({ const Value t256287[] = {Value((num(w_101672) * 0.36)), Value(0.0), w_101672, Value((num(h4_101673) * 0.63)), f18943(listed({Value(196.0), Value(180.0), Value(150.0)}), d_101676), Value(0.0)}; invoke(t256286, NM(126), SITE(168712), t256287, uint32_t(6)); }); });
(void)({ const Value t256288 = p2_101683; ({ const Value t256289[] = {Value((num(w_101672) * 0.8)), Value((num(h4_101673) * 0.74)), Value(0.07), Value(0.2), f18943(listed({Value(128.0), Value(78.0), Value(62.0)}), d_101676), Value(0.0)}; invoke(t256288, NM(126), SITE(168713), t256289, uint32_t(6)); }); });
bool lit6_101684 = less(d_101676, Value(0.5), 0);
(void)({ const Value t256290 = p2_101683; ({ const Value t256291[] = {Value((num(w_101672) * 0.5)), Value((num(h4_101673) * 0.2)), Value(0.3), Value(0.28), (lit6_101684 ? TX(16499) : f18943(listed({Value(90.0), Value(106.0), Value(116.0)}), d_101676)), f18943(listed({Value(240.0), Value(236.0), Value(224.0)}), d_101676), Value(0.0), Value(0.02)}; invoke(t256290, NM(126), SITE(168714), t256291, uint32_t(8)); }); });
double a2_101685 = (0.5 + (0.5 * std::sin((num(t_101675) * 0.17)))); Value there2_101686 = ({ const Value t256292 = get(s2_101674, NM(3460), SITE(168715)); truthy(t256292) ? t256292 : Value(((Jmod(num(t_101675), 47.0) > 20.0) && (Jmod(num(t_101675), 47.0) < 34.0))); });
if (truthy(there2_101686)) {
{
(void)({ const Value t256293 = p2_101683; ({ const Value t256294[] = {Value((((num(w_101672) * 0.5) + 0.1) + (a2_101685 * 0.08))), Value(((num(h4_101673) * 0.2) + 0.1)), Value(0.042), (lit6_101684 ? TX(16500) : f18943(listed({Value(190.0), Value(150.0), Value(124.0)}), d_101676)), Value(0.0)}; invoke(t256293, NM(112), SITE(168716), t256294, uint32_t(5)); }); });
(void)({ const Value t256295 = p2_101683; ({ const Value t256296[] = {Value((((num(w_101672) * 0.5) + 0.04) + (a2_101685 * 0.08))), Value((num(h4_101673) * 0.2)), Value(0.12), Value(0.07), (lit6_101684 ? TX(16500) : f18943(listed({Value(110.0), Value(96.0), Value(120.0)}), d_101676)), Value(0.0)}; invoke(t256295, NM(126), SITE(168717), t256296, uint32_t(6)); }); });
}
}
(void)({ const Value t256297 = p2_101683; ({ const Value t256298[] = {listed({listed({Value((num(w_101672) * 0.5)), Value(((num(h4_101673) * 0.2) + 0.28))}), listed({Value((num(w_101672) * 0.5)), Value((num(h4_101673) * 0.2))}), listed({Value(({ double t256299 = (num(w_101672) * 0.5); (t256299 + (truthy(there2_101686) ? 0.03 : 0.07)); })), Value(((num(h4_101673) * 0.2) + 0.28))})}), f18943(listed({Value(222.0), Value(214.0), Value(196.0)}), d_101676), Value(0.0)}; invoke(t256297, NM(221), SITE(168718), t256298, uint32_t(3)); }); });
(void)({ const Value t256300 = p2_101683; ({ const Value t256301[] = {glue({TX(16501), Value((num(h4_101673) * 0.26)), TX(1525), Value((num(w_101672) * 0.08)), TX(197), Value((num(h4_101673) * 0.36)), TX(197), Value((num(w_101672) * 0.16)), TX(197), Value((num(h4_101673) * 0.27)), TX(1525), Value((num(w_101672) * 0.26)), TX(197), Value((num(h4_101673) * 0.34)), TX(197), Value((num(w_101672) * 0.34)), TX(197), Value((num(h4_101673) * 0.24)), TX(16502)}), f18943((equal(wet7_101677, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_101674, NM(1346), SITE(168719)), TX(4060)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_101676), Value(0.0)}; invoke(t256300, NM(217), SITE(168720), t256301, uint32_t(3)); }); });
double sw_101687 = (std::sin((num(t_101675) * 1.2)) * 0.06);
(void)({ const Value t256302 = p2_101683; ({ const Value t256303[] = {listed({listed({Value(0.0), Value((num(h4_101673) * 0.58))}), listed({Value((num(w_101672) * 0.36)), Value((num(h4_101673) * 0.56))})}), f18943(listed({Value(210.0), Value(210.0), Value(206.0)}), d_101676), Value(0.005)}; invoke(t256302, NM(183), SITE(168721), t256303, uint32_t(3)); }); });
if (!truthy(wet7_101677)) {
for (Walk t256304(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16503)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16504)})})); t256304.next();) { const Value t256305 = listOf(t256304.now()); Value x_101690 = element(t256305, 0.0); Value c2_101691 = element(t256305, 1.0); Value q2_101692 = element(t256305, 2.0);
(void)({ const Value t256306 = p2_101683; ({ const Value t256307[] = {x_101690, Value((num(h4_101673) * 0.57)), Value(function(w18947, "", 1, {q2_101692, c2_101691, d_101676}, 2)), Value(sw_101687)}; invoke(t256306, NM(431), SITE(168722), t256307, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t256308 = get(s2_101674, NM(3945), SITE(168723)); !truthy(t256308) ? t256308 : Value(!truthy(wet7_101677)); }))) {
{
double u_101694 = Jmod((num(t_101675) * 0.012), 1.0);
(void)({ const Value t256309 = p2_101683; ({ const Value t256310[] = {Value((num(w_101672) * (0.1 + (u_101694 * 0.3)))), Value((num(h4_101673) * 0.27)), Value(function(w18948, "", 1, {d_101676}, 2))}; invoke(t256309, NM(431), SITE(168724), t256310, uint32_t(3)); }); });
}
}
if (equal(wet7_101677, Value(1.0))) {
{ double n3_101696 = 0.0;
for (; (n3_101696 < 24.0); (n3_101696 = (n3_101696 + 1.0))) {
{
double a3_101697 = ((Jmod((n3_101696 * 61.0), 100.0) / 100.0) * num(w_101672)); double b_101698 = (num(h4_101673) - Jmod(({ double t256312 = ((Jmod((n3_101696 * 37.0), 100.0) / 100.0) * num(h4_101673)); (t256312 + (num(t_101675) * 2.6)); }), num(h4_101673)));
(void)({ const Value t256313 = p2_101683; ({ const Value t256314[] = {listed({listed({Value(a3_101697), Value(b_101698)}), listed({Value((a3_101697 - 0.008)), Value((b_101698 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t256313, NM(183), SITE(168725), t256314, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_101677, Value(2.0))) {
{ double n3_101699 = 0.0;
for (; (n3_101699 < 24.0); (n3_101699 = (n3_101699 + 1.0))) {
(void)({ const Value t256316 = p2_101683; ({ const Value t256317[] = {Value(Jmod(({ double t256319 = ((Jmod((n3_101699 * 61.0), 100.0) / 100.0) * num(w_101672)); (t256319 + (0.03 * std::sin(({ double t256318 = (num(t_101675) * 0.8); (t256318 + n3_101699); })))); }), num(w_101672))), Value((num(h4_101673) - Jmod(({ double t256320 = ((Jmod((n3_101699 * 37.0), 100.0) / 100.0) * num(h4_101673)); (t256320 + (num(t_101675) * 0.22)); }), num(h4_101673)))), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t256316, NM(126), SITE(168726), t256317, uint32_t(6)); }); });
} }
}
if (equal(wet7_101677, Value(3.0))) {
(void)({ const Value t256321 = p2_101683; ({ const Value t256322[] = {Value(0.0), Value(0.0), w_101672, h4_101673, ({ const Value t256323[] = {({ const Value t256324[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_101676}; call(G.mixc15_5023, undefined, t256324, uint32_t(3)); }), Value(0.55)}; call(G.css11_5024, undefined, t256323, uint32_t(2)); }), Value(0.0)}; invoke(t256321, NM(126), SITE(168727), t256322, uint32_t(6)); }); });
}
return undefined;
}
// rgb9 161377
Value w19175(const Call& c) { (void)c;     Value c2_102275 = c[0]; 
return ({ const Value t257846 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t257847[] = {Value(function(w19176, "", 1, {c2_102275}, 2))}; invoke(t257846, NM(16), SITE(169719), t257847, uint32_t(1)); }); });
}
// function 162417
Value w19258(const Call& c) { (void)c;     Value c2_102499 = c[0]; 
return get(get(c2_102499, NM(425), SITE(170045)), NM(930), SITE(170046));
}
// up6 162618
double f19314(Value t_102676, double b_102669, double UP3_102670, Value t3_102673, double DOWN4_102674) { Globals& G = *now_; 
return ({ double t258713 = (0.62 * num(({ const Value t258711[] = {Value(((num(t_102676) - b_102669) / UP3_102670))}; call(G.clamp41_5169, undefined, t258711, uint32_t(1)); }))); (t258713 * (1.0 - num(({ const Value t258712[] = {t_102676, add(t3_102673, Value(0.05)), add(t3_102673, Value(DOWN4_102674))}; call(G.S23_5173, undefined, t258712, uint32_t(3)); })))); });
}
// function 163124
Value w19387(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102814 = c.fn->held_()[0];  Value k_102831 = c[0]; 
return ({ const Value t259177[] = {I2_102814, k_102831}; call(G.takes_5209, undefined, t259177, uint32_t(2)); });
}
// see 163674
Value w19466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103038 = c[0]; Value t260060 = c[1]; if (t260060.undef()) t260060 = Value(7.0); Value s2_103039 = t260060; 
Value V3_103040 = get(self, NM(2206), SITE(171714)); Value z_103041 = ({ const Value t260061[] = {Value(({ double t260064 = ({ double t260062 = (num(get(V3_103040, NM(4), SITE(171715))) * 0.5); (t260062 / num(get(q2_103038, NM(4), SITE(171716)))); }); Jmin(t260064, ({ double t260063 = (num(get(V3_103040, NM(182), SITE(171717))) * 0.56); (t260063 / num(get(q2_103038, NM(182), SITE(171718)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp42_5211, undefined, t260061, uint32_t(3)); });
(void)({ const Value t260071 = made(SHAPE(2665), {get(q2_103038, NM(49), SITE(171719)), z_103041, ({ const Value t260065[] = {({ Value t260066 = get(q2_103038, NM(7), SITE(171720)); add(t260066, Value((num(get(q2_103038, NM(4), SITE(171721))) / 2.0))); }), Value(((num(get(V3_103040, NM(4), SITE(171722))) / 2.0) / num(z_103041))), Value(({ Value t260067 = get(V3_103040, NM(4), SITE(171723)); (num(t260067) - ((num(get(V3_103040, NM(4), SITE(171724))) / 2.0) / num(z_103041))); }))}; call(G.clamp42_5211, undefined, t260065, uint32_t(3)); }), ({ const Value t260068[] = {({ Value t260069 = get(q2_103038, NM(8), SITE(171725)); add(t260069, Value((num(get(q2_103038, NM(182), SITE(171726))) / 2.0))); }), Value(((num(get(V3_103040, NM(182), SITE(171727))) / 2.0) / num(z_103041))), Value(({ Value t260070 = get(V3_103040, NM(182), SITE(171728)); (num(t260070) - ((num(get(V3_103040, NM(182), SITE(171729))) / 2.0) / num(z_103041))); }))}; call(G.clamp42_5211, undefined, t260068, uint32_t(3)); }), s2_103039}); set(self, NM(504), t260071, SITE(171730)); t260071; });
(void)({ const double t260074 = ({ Value t260073 = ({ Value t260072 = get(q2_103038, NM(7), SITE(171731)); add(t260072, Value((num(get(q2_103038, NM(4), SITE(171732))) / 2.0))); }); (num(t260073) / num(get(V3_103040, NM(4), SITE(171733)))); }); set(self, NM(3980), Value(t260074), SITE(171734)); t260074; });
(void)({ const Value t260075 = self; ({ const Value t260076[] = {get(q2_103038, NM(49), SITE(171735))}; invoke(t260075, NM(1902), SITE(171736), t260076, uint32_t(1)); }); });
return get(q2_103038, NM(49), SITE(171737));
}
// idler 163925
Value w19504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103195 = c[0]; 
Value m3_103196 = ({ Value t260606 = get(self, NM(419), SITE(172259)); double t260607 = Jmax(0.0, ({ Value t260605 = get(self, NM(122), SITE(172260)); (num(t260605) - num(get(self, NM(3590), SITE(172261)))); })); f5869(t260606, t260607, get(self, NM(445), SITE(172262)), s2_103195); }); double j_103197 = (({ Value t260609 = get(s2_103195, NM(2762), SITE(172265)); equal(t260609, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t260608 = get(self, NM(122), SITE(172263)); (num(t260608) - num(get(s2_103195, NM(2762), SITE(172264)))); }));
return (((j_103197 < 0.9) && equal(get(self, NM(419), SITE(172266)), TX(2884))) ? ({ Obj* t260610 = object(4); copyInto(t260610, m3_103196); t260610->put(NM(57), null); t260610->put(NM(113), TX(926)); t260610->put(NM(633), made(SHAPE(247), {Value((0.16 * std::sin((num(({ const Value t260611[] = {Value((j_103197 / 0.45))}; call(G.clamp42_5211, undefined, t260611, uint32_t(1)); })) * M_PI))))})); Value{t260610}; }) : m3_103196);
}
// sounds 164796
Value w19660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_103577 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_103586 = c[0]; Value info_103587 = c[1]; 
Value f3_103588 = ({ const Value t261518[] = {null}; construct(_Film_103577->v, t261518, uint32_t(1)); }); Value l_103589 = ({ const Value t261519[] = {(equal(get(q2_103586, NM(419), SITE(173085)), TX(2884)) ? listed({TX(4191), TX(16843), TX(1132)}) : Value(array()))}; construct(global(NM(454), SITE(173086)), t261519, uint32_t(1)); });
{ try {
(void)({ const Value t261521 = f3_103588; ({ const Value t261522[] = {({ Obj* t261523 = object(2); copyInto(t261523, q2_103586); t261523->put(NM(3421), info_103587); Value{t261523}; })}; invoke(t261521, NM(1034), SITE(173087), t261522, uint32_t(1)); }); });
(void)({ const Value t261524 = f3_103588; ({ const Value t261525[] = {Value(440.0), Value(330.0)}; invoke(t261524, NM(3850), SITE(173088), t261525, uint32_t(2)); }); });
for (Walk t261526(({ const Value t261531 = get(({ const Value t261527 = q2_103586; ({ const Value t261528[] = {({ Obj* t261529 = object(3); copyInto(t261529, ({ const Value t261530 = f3_103588; invoke(t261530, NM(1992), SITE(173089), nullptr, uint32_t(0)); })); t261529->put(NM(419), get(q2_103586, NM(419), SITE(173090))); t261529->put(NM(554), get(f3_103588, NM(554), SITE(173091))); Value{t261529}; })}; invoke(t261527, NM(890), SITE(173092), t261528, uint32_t(1)); }); }), NM(2189), SITE(173093)); truthy(t261531) ? t261531 : Value(array()); })); t261526.next();) { Value c2_103590 = t261526.now();
(void)({ const Value t261532 = l_103589; ({ const Value t261533[] = {element(c2_103590, 1.0)}; invoke(t261532, NM(232), SITE(173094), t261533, uint32_t(1)); }); });
}
}
 catch (Thrown& t261520) { (void)t261520; Value e_103591 = t261520.v;
(void)({ const Value t261534 = global(NM(2281), SITE(173095)); ({ const Value t261535[] = {TX(4620), e_103591}; invoke(t261534, NM(36), SITE(173096), t261535, uint32_t(2)); }); });
} }
return l_103589;
}
// tractor 165003
Value w19703(const Call& c) { Globals& G = *now_; (void)c;     Value p_103708 = c[0]; Value t261835 = c[1]; if (t261835.undef()) t261835 = Value(object()); Value o_103709 = t261835; 
Value red_103710 = ({ const Value t261836 = get(o_103709, NM(1097), SITE(173319)); truthy(t261836) ? t261836 : TX(16857); }); Value cream_103711 = TX(16858);
(void)({ const Value t261837 = p_103708; ({ const Value t261838[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5579)}; invoke(t261837, NM(221), SITE(173320), t261838, uint32_t(2)); }); });
(void)({ const Value t261839 = p_103708; ({ const Value t261840[] = {TX(16859), red_103710}; invoke(t261839, NM(217), SITE(173321), t261840, uint32_t(2)); }); });
(void)({ const Value t261841 = p_103708; ({ const Value t261842[] = {TX(16860), TX(4529)}; invoke(t261841, NM(217), SITE(173322), t261842, uint32_t(2)); }); });
for (Walk t261843(listed({Value(0.86), Value(0.97), Value(1.08)})); t261843.next();) { Value y_103718 = t261843.now();
(void)({ const Value t261844 = p_103708; ({ const Value t261845[] = {listed({listed({Value(1.1), y_103718}), listed({Value(2.05), y_103718})}), TX(16861), Value(0.03)}; invoke(t261844, NM(183), SITE(173323), t261845, uint32_t(3)); }); });
}
(void)({ const Value t261846 = p_103708; ({ const Value t261847[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5579), Value(0.07)}; invoke(t261846, NM(255), SITE(173324), t261847, uint32_t(3)); }); });
(void)({ const Value t261848 = p_103708; ({ const Value t261849[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4529), Value(0.04)}; invoke(t261848, NM(255), SITE(173325), t261849, uint32_t(3)); }); });
(void)({ const Value t261850 = p_103708; ({ const Value t261851[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK16_5284, Value(0.05)}; invoke(t261850, NM(183), SITE(173326), t261851, uint32_t(3)); }); });
(void)({ const Value t261852 = p_103708; ({ const Value t261853[] = {TX(16862), TX(4529)}; invoke(t261852, NM(217), SITE(173327), t261853, uint32_t(2)); }); });
(void)({ const Value t261854 = p_103708; ({ const Value t261855[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4529), Value(0.06)}; invoke(t261854, NM(183), SITE(173328), t261855, uint32_t(3)); }); });
(void)f19704(0.0, 0.72, 16.0, p_103708, cream_103711, red_103710, o_103709);
(void)f19704(2.05, 0.4, 12.0, p_103708, cream_103711, red_103710, o_103709);
(void)({ const Value t261856 = p_103708; ({ const Value t261857[] = {TX(16863), red_103710}; invoke(t261856, NM(217), SITE(173329), t261857, uint32_t(2)); }); });
(void)({ const Value t261858 = p_103708; ({ const Value t261859[] = {Value(2.5), Value(1.2), Value(0.09), TX(16864)}; invoke(t261858, NM(112), SITE(173330), t261859, uint32_t(4)); }); });
return undefined;
}
// box 165029
Value w19705(const Call& c) { (void)c;     Value v_103719 = c[0]; 
return listed({Value((((-num(v_103719)) / 2.0) - 0.4)), Value(((num(v_103719) / 2.0) + 0.4))});
}
// function 165333
Value w19737(const Call& c) { (void)c;   const double say5_103878 = num(c.fn->held_()[0]); const Value c2_103869 = c.fn->held_()[1];  Value x_103914 = c[0]; 
return f4795(x_103914, TX(16939), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_103878 * 5.0)), ((4.4 - say5_103878) * 4.0)), Value((truthy(get(c2_103869, NM(450), SITE(173516))) ? 150.0 : 128.0)));
}
// function 165432
Value w19760(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_103977 = c.fn->held_()[0];  Value v_103992 = c[0]; Value i_103993 = c[1]; 
return Value(double(i32(num(({ const Value t262520[] = {Value((num(v_103992) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_103993)))), v_103992, G16_103977}; call(G.mix34_5286, undefined, t262520, uint32_t(3)); }))) | i32(0.0)));
}
// rain 167489
Value w20018(const Call& c) { Globals& G = *now_; (void)c;     Value p_105079 = c[0]; Value t_105080 = c[1]; Value w_105081 = c[2]; Value h4_105082 = c[3]; Value n3_105083 = c[4]; Value t265412 = c[5]; if (t265412.undef()) t265412 = Value(0.0); Value seed2_105084 = t265412; 
Value x_105085 = get(p_105079, NM(7), SITE(175915));
(void)({ const Value t265413 = TX(17258); set(x_105085, NM(158), t265413, SITE(175916)); t265413; });
(void)({ const Value t265416 = ({ const Value t265414 = p_105079; ({ const Value t265415[] = {Value(0.011)}; invoke(t265414, NM(4), SITE(175917), t265415, uint32_t(1)); }); }); set(x_105085, NM(162), t265416, SITE(175918)); t265416; });
(void)({ const Value t265417 = x_105085; invoke(t265417, NM(159), SITE(175919), nullptr, uint32_t(0)); });
{ double i_105086 = 0.0;
for (; less(Value(i_105086), n3_105083, 0); (i_105086 = (i_105086 + 1.0))) {
{
const Value t265419 = listOf(f59(t_105080, Value(1.5), Value(i_105086), seed2_105084)); Value u_105087 = element(t265419, 0.0); Value r_105088 = element(t265419, 1.0); double a2_105089 = ({ Value t265421 = ({ const Value t265420[] = {Value(1.0)}; call(r_105088, undefined, t265420, uint32_t(1)); }); (num(t265421) * num(add(w_105081, Value(0.5)))); }); Value y_105090 = ({ const Value t265422[] = {add(h4_105082, Value(0.2)), Value(((-0.3) * num(({ const Value t265423[] = {Value(2.0)}; call(r_105088, undefined, t265423, uint32_t(1)); })))), u_105087}; call(G.mix38_5415, undefined, t265422, uint32_t(3)); });
(void)({ const Value t265424 = x_105085; ({ const Value t265425[] = {Value(a2_105089), y_105090}; invoke(t265424, NM(166), SITE(175920), t265425, uint32_t(2)); }); });
(void)({ const Value t265426 = x_105085; ({ const Value t265427[] = {Value((a2_105089 - 0.035)), ({ Value t265429 = add(y_105090, Value(0.17)); add(t265429, Value((0.08 * num(({ const Value t265428[] = {Value(3.0)}; call(r_105088, undefined, t265428, uint32_t(1)); }))))); })}; invoke(t265426, NM(165), SITE(175921), t265427, uint32_t(2)); }); });
}
} }
(void)({ const Value t265430 = x_105085; invoke(t265430, NM(163), SITE(175922), nullptr, uint32_t(0)); });
return undefined;
}
// function 167715
Value w20049(const Call& c) { (void)c;     Value p2_105258 = c[0]; 
(void)({ const Value t265826 = p2_105258; ({ const Value t265827[] = {TX(17334), TX(6975)}; invoke(t265826, NM(217), SITE(176073), t265827, uint32_t(2)); }); });
(void)({ const Value t265828 = p2_105258; ({ const Value t265829[] = {TX(17335), TX(5160)}; invoke(t265828, NM(217), SITE(176074), t265829, uint32_t(2)); }); });
(void)({ const Value t265830 = p2_105258; ({ const Value t265831[] = {Value(0.0), Value(0.21), Value(0.165), TX(1697)}; invoke(t265830, NM(112), SITE(176075), t265831, uint32_t(4)); }); });
{ double i_105259 = 0.0;
for (; (i_105259 < 5.0); (i_105259 = (i_105259 + 1.0))) {
(void)({ const Value t265833 = p2_105258; ({ const Value t265834[] = {Value((std::cos((i_105259 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_105259 * 1.26)) * 0.09))), Value(0.026), TX(1489), Value(0.0)}; invoke(t265833, NM(112), SITE(176076), t265834, uint32_t(5)); }); });
} }
return undefined;
}
// back 168161
Value w20118(const Call& c) { Globals& G = *now_; (void)c;     Value p_105434 = c[0]; 
return ({ const Value t266275[] = {p_105434, Value(5.0), Value(0.6), Value(2.1)}; call(G.counter_5441, undefined, t266275, uint32_t(4)); });
}
// function 168423
Value w20168(const Call& c) { (void)c;     Value p2_105546 = c[0]; 
(void)({ const Value t266636 = p2_105546; ({ const Value t266637[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t266636, NM(315), SITE(176389), t266637, uint32_t(3)); }); });
(void)({ const Value t266638 = p2_105546; ({ const Value t266639[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5572), Value(0.035)}; invoke(t266638, NM(183), SITE(176390), t266639, uint32_t(3)); }); });
for (Walk t266640(listed({Value((-0.3)), Value(0.3)})); t266640.next();) { Value d_105547 = t266640.now();
(void)({ const Value t266641 = p2_105546; ({ const Value t266642[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_105547, Value(0.0)})}), TX(5572), Value(0.03)}; invoke(t266641, NM(183), SITE(176391), t266642, uint32_t(3)); }); });
}
(void)({ const Value t266643 = p2_105546; ({ const Value t266644[] = {Value(0.02), Value(2.02), Value(function(w20169, "", 1, {}, 2)), Value((-0.3))}; invoke(t266643, NM(431), SITE(176392), t266644, uint32_t(4)); }); });
return undefined;
}
// function 169246
Value w20270(const Call& c) { Globals& G = *now_; (void)c;   const Value o_105894 = c.fn->held_()[0];  Value p2_105895 = c[0]; 
(void)({ const Value t267447 = p2_105895; ({ const Value t267448[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(16888)}; invoke(t267447, NM(126), SITE(176800), t267448, uint32_t(5)); }); });
(void)({ const Value t267449[] = {p2_105895, Value((-1.1)), Value(2.2), Value(2.7), TX(17564), Value(0.22)}; call(G.planks3_5444, undefined, t267449, uint32_t(6)); });
(void)({ const Value t267450 = p2_105895; ({ const Value t267451[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17278)}; invoke(t267450, NM(126), SITE(176801), t267451, uint32_t(5)); }); });
(void)({ const Value t267452 = p2_105895; ({ const Value t267453[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_105894, NM(204), SITE(176802))) ? TX(4118) : TX(17565))}; invoke(t267452, NM(126), SITE(176803), t267453, uint32_t(5)); }); });
for (Walk t267454(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t267454.next();) { Value x_105896 = t267454.now();
(void)({ const Value t267455 = p2_105895; ({ const Value t267456[] = {Value((num(x_105896) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17566), Value(0.0)}; invoke(t267455, NM(126), SITE(176804), t267456, uint32_t(6)); }); });
}
(void)({ const Value t267457 = p2_105895; ({ const Value t267458[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4479)}; invoke(t267457, NM(221), SITE(176805), t267458, uint32_t(2)); }); });
(void)({ const Value t267459 = p2_105895; ({ const Value t267460[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1636)}; invoke(t267459, NM(126), SITE(176806), t267460, uint32_t(5)); }); });
(void)({ const Value t267461 = p2_105895; ({ const Value t267462[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1670)}; invoke(t267461, NM(126), SITE(176807), t267462, uint32_t(5)); }); });
if (!truthy(get(o_105894, NM(276), SITE(176808)))) {
{
(void)({ Arr* t267463 = array(5); t267463->push(p2_105895); t267463->push(Value(0.0)); t267463->push(Value(2.32)); t267463->push(Value(0.29)); spread(t267463, ({ const Value t267464 = get(o_105894, NM(123), SITE(176809)); truthy(t267464) ? t267464 : listed({Value(10.0), Value(0.0)}); })); const Value t267463r = call(G.clockface_5487, undefined, t267463->a, uint32_t(t267463->n)); keep(t267463); t267463r; });
}
}
(void)({ const Value t267465 = p2_105895; ({ const Value t267466[] = {TX(4154), Value(0.0), Value(2.78), Value(0.2), TX(17567)}; invoke(t267465, NM(122), SITE(176810), t267466, uint32_t(5)); }); });
return undefined;
}
// bunting 169260
Value w20271(const Call& c) { Globals& G = *now_; (void)c;     Value p_105897 = c[0]; Value x02_105898 = c[1]; Value y02_105899 = c[2]; Value x12_105900 = c[3]; Value y12_105901 = c[4]; Value sag_105902 = c[5]; Value t267467 = c[6]; if (t267467.undef()) t267467 = Value(0.0); Value t_105903 = t267467; 
double n3_105904 = Jround((std::fabs((num(x12_105900) - num(x02_105898))) / 0.34));
(void)({ const Value t267468 = p_105897; ({ const Value t267469[] = {({ const Value t267470 = global(NM(154), SITE(176811)); ({ const Value t267471[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w20273, "", 2, {x02_105898, x12_105900, y02_105899, y12_105901, sag_105902}, 2))}; invoke(t267470, NM(100), SITE(176812), t267471, uint32_t(2)); }); }), TX(17568), Value(0.012)}; invoke(t267468, NM(183), SITE(176813), t267469, uint32_t(3)); }); });
{ double i_105909 = 0.0;
for (; (i_105909 < n3_105904); (i_105909 = (i_105909 + 1.0))) {
{
const Value t267473 = listOf(f20272(((i_105909 + 0.5) / n3_105904), x02_105898, x12_105900, y02_105899, y12_105901, sag_105902)); Value a2_105910 = element(t267473, 0.0); Value b_105911 = element(t267473, 1.0); double w_105912 = (0.03 * num(({ const Value t267474[] = {Value(({ double t267475 = (num(t_105903) * 2.4); (t267475 + i_105909); }))}; call(G.sin11_5471, undefined, t267474, uint32_t(1)); })));
(void)({ const Value t267476 = p_105897; ({ const Value t267477[] = {listed({listed({Value((num(a2_105910) - 0.08)), b_105911}), listed({add(a2_105910, Value(0.08)), b_105911}), listed({add(a2_105910, Value(w_105912)), Value((num(b_105911) - 0.2))})}), ({ Value t267478 = listed({TX(337), TX(17569), TX(17570), TX(17274), TX(1738)}); element(t267478, Jmod(i_105909, 5.0)); }), G.INK21_5468, Value(0.006)}; invoke(t267476, NM(221), SITE(176814), t267477, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 169486
Value w20312(const Call& c) { Globals& G = *now_; (void)c;   const Value o_106036 = c.fn->held_()[0];  Value p_106040 = c[0]; Value t_106041 = c[1]; Value q2_106042 = c[2]; 
if (truthy(({ const Value t267807 = q2_106042; ({ const Value t267808[] = {TX(2451)}; invoke(t267807, NM(57), SITE(176991), t267808, uint32_t(1)); }); }))) {
(void)({ const Value t267809 = q2_106042; ({ const Value t267810[] = {p_106040, t_106041, TX(2451), Value(1.2), made(SHAPE(551), {TX(60)})}; invoke(t267809, NM(1977), SITE(176992), t267810, uint32_t(5)); }); });
}
(void)({ const Value t267811 = q2_106042; ({ const Value t267812[] = {p_106040, t_106041, TX(2453), Value(3.55), made(SHAPE(1038), {TX(4693), Value(1.0)})}; invoke(t267811, NM(1977), SITE(176993), t267812, uint32_t(5)); }); });
if (truthy(get(o_106036, NM(930), SITE(176994)))) {
{
(void)({ const Value t267813 = o_106036; ({ const Value t267814[] = {p_106040, t_106041, q2_106042}; invoke(t267813, NM(930), SITE(176995), t267814, uint32_t(3)); }); });
}
}
(void)({ const Value t267815[] = {p_106040, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5484, undefined, t267815, uint32_t(5)); });
(void)({ const Value t267816[] = {p_106040, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_5484, undefined, t267816, uint32_t(5)); });
if (truthy(get(o_106036, NM(790), SITE(176996)))) {
(void)({ const Value t267817 = o_106036; ({ const Value t267818[] = {p_106040, t_106041, q2_106042}; invoke(t267817, NM(790), SITE(176997), t267818, uint32_t(3)); }); });
}
return undefined;
}
// function 169564
Value w20327(const Call& c) { Globals& G = *now_; (void)c;     Value p_106076 = c[0]; Value w_106077 = c[1]; Value h4_106078 = c[2]; 
(void)({ const Value t267905[] = {p_106076, w_106077, add(h4_106078, Value(0.1)), Value((-0.05))}; call(G.board8_5445, undefined, t267905, uint32_t(4)); });
(void)({ const Value t267906 = p_106076; ({ const Value t267907[] = {Value(0.2), Value(0.02), Value(function(w20328, "", 1, {}, 2)), Value(0.05)}; invoke(t267906, NM(431), SITE(177041), t267907, uint32_t(4)); }); });
(void)({ const Value t267908 = p_106076; ({ const Value t267909[] = {Value(0.1), Value(0.2), Value(function(w20329, "", 1, {}, 2))}; invoke(t267908, NM(431), SITE(177042), t267909, uint32_t(3)); }); });
(void)({ const Value t267910 = p_106076; ({ const Value t267911[] = {Value(0.075), Value(0.06), Value(function(w20330, "", 1, {}, 2)), Value(0.3)}; invoke(t267910, NM(431), SITE(177043), t267911, uint32_t(4)); }); });
return undefined;
}
// tape 169640
Value w20340(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268032[] = {Value(1.7), Value(0.1), Value(function(w20341, "", 4, {}, 2)), made(SHAPE(2780), {listed({Value(64.0), Value(72.0), Value(96.0)}), listed({listed({Value(1.0), Value(0.5), Value(0.9), Value(0.62), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.95)}), listed({Value(1.0), Value(0.5), Value(0.5), Value(0.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.4)})}), listed({listed({Value(0.6), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(2.4), TX(17665), Value((-18.0)), Value(0.8), Value(0.9)})})})}; call(G.FLAT2_5511, undefined, t268032, uint32_t(4)); });
}
// over 169780
Value w20365(const Call& c) { (void)c;     Value p_106161 = c[0]; 
return ({ const Value t268233 = p_106161; ({ const Value t268234[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t268233, NM(314), SITE(177177), t268234, uint32_t(5)); }); });
}
// back 170007
Value w20407(const Call& c) { Globals& G = *now_; (void)c;     Value p_106248 = c[0]; Value w_106249 = c[1]; Value h4_106250 = c[2]; 
(void)({ const Value t268535[] = {p_106248, w_106249, h4_106250, made(SHAPE(2802), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_5505, undefined, t268535, uint32_t(4)); });
(void)({ const Value t268536[] = {p_106248, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_5484, undefined, t268536, uint32_t(5)); });
(void)({ const Value t268537 = p_106248; ({ const Value t268538[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(17567)}; invoke(t268537, NM(126), SITE(177299), t268538, uint32_t(5)); }); });
(void)({ const Value t268539 = p_106248; ({ const Value t268540[] = {TX(4154), Value(4.92), Value(1.36), Value(0.13), TX(3823)}; invoke(t268539, NM(122), SITE(177300), t268540, uint32_t(5)); }); });
(void)({ const Value t268541 = p_106248; ({ const Value t268542[] = {TX(17765), Value(4.92), Value(1.19), Value(0.085), TX(17177)}; invoke(t268541, NM(122), SITE(177301), t268542, uint32_t(5)); }); });
(void)({ const Value t268543[] = {p_106248, w_106249, TX(17766), Value(0.3)}; call(G.tarmac2_5434, undefined, t268543, uint32_t(4)); });
return undefined;
}
// photo 170704
Value w20528(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106611 = c[0]; 
return ({ const Value t269514[] = {Value(0.62), Value(0.0), Value(function(w20529, "", 3, {}, 2)), made(SHAPE(2837), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w20531, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269514, uint32_t(4)); });
}
// function 171408
Value w20672(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_107052 = c.fn->held_()[0]; const Value W8_107055 = c.fn->held_()[1]; const double h4_107059 = num(c.fn->held_()[2]);  Value p2_107062 = c[0]; 
return ({ const Value t270613 = E2_107052; ({ const Value t270614[] = {p2_107062, W8_107055, Value(h4_107059), self}; invoke(t270613, NM(533), SITE(178352), t270614, uint32_t(4)); }); });
}
// out 172033
Value w20762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107216 = c[0]; 
(void)({ const Value t271434 = self; invoke(t271434, NM(2103), SITE(179236), nullptr, uint32_t(0)); });
(void)({ const Value t271435 = listed({TX(2892)}); set(self, NM(53), t271435, SITE(179237)); t271435; });
Value s2_107217 = get(self, NM(77), SITE(179238)); Value j_107218 = ({ const Value t271436 = get(s2_107217, NM(412), SITE(179239)); ({ const Value t271437[] = {Value(function(w20763, "", 1, {c2_107216}, 2))}; invoke(t271436, NM(355), SITE(179240), t271437, uint32_t(1)); }); }); Value car3_107219 = ({ const Value t271443 = ({ Value t271439; t271439 = ({ const Value t271440 = j_107218; if (t271440.none()) goto L271438; get(t271440, NM(930), SITE(179241)); }); L271438: t271439; }); truthy(t271443) ? t271443 : ({ const Value t271441 = get(s2_107217, NM(1391), SITE(179242)); ({ const Value t271442[] = {Value(function(w20764, "", 1, {c2_107216}, 2))}; invoke(t271441, NM(355), SITE(179243), t271442, uint32_t(1)); }); }); }); Value extra2_107220 = ({ Obj* t271444 = object(2); copyInto(t271444, (truthy(j_107218) ? made(SHAPE(2868), {get(j_107218, NM(49), SITE(179244))}) : Value(object()))); copyInto(t271444, (truthy(get(c2_107216, NM(1448), SITE(179246))) ? made(SHAPE(2869), {get(c2_107216, NM(1448), SITE(179245))}) : Value(object()))); Value{t271444}; });
(void)({ const Value t271445 = get(self, NM(3527), SITE(179247)); ({ const Value t271446[] = {f5114(s2_107217, car3_107219), made(SHAPE(2870), {made(SHAPE(2871), {s2_107217, ({ const Value t271447[] = {car3_107219}; call(G.tellsOf_4747, undefined, t271447, uint32_t(1)); }), ({ const Value t271451 = ({ Value t271449; t271449 = ({ const Value t271450 = j_107218; if (t271450.none()) goto L271448; get(t271450, NM(1501), SITE(179248)); }); L271448: t271449; }); truthy(t271451) ? t271451 : Value((truthy(get(c2_107216, NM(1448), SITE(179249))) ? 6.0 : 0.0)); }), (truthy(({ const Value t271452 = j_107218; truthy(t271452) ? t271452 : get(c2_107216, NM(1448), SITE(179251)); })) ? get(c2_107216, NM(1954), SITE(179250)) : TX(2)), ({ Value t271454; t271454 = ({ const Value t271455 = j_107218; if (t271455.none()) goto L271453; get(t271455, NM(863), SITE(179252)); }); L271453: t271454; }), Value(!!truthy(({ Value t271457; t271457 = ({ const Value t271458 = j_107218; if (t271458.none()) goto L271456; get(t271458, NM(930), SITE(179253)); }); L271456: t271457; }))), get(c2_107216, NM(1448), SITE(179254)), ({ const Value t271459[] = {s2_107217, (truthy(j_107218) ? get(j_107218, NM(49), SITE(179255)) : get(car3_107219, NM(49), SITE(179256)))}; call(G.roadSky_4812, undefined, t271459, uint32_t(2)); })}), Value(function(w20765, "done", 1, {c2_107216, extra2_107220, self}, 2))})}; invoke(t271445, NM(1848), SITE(179257), t271446, uint32_t(2)); }); });
return undefined;
}
// event 172232
Value w20823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107354 = c[0]; 
Value s2_107355 = get(self, NM(77), SITE(179837)); Value cars6_107356 = get(v_107354, NM(1956), SITE(179838)); Value out10_107357 = listed({({ const Value t271967 = self; invoke(t271967, NM(2073), SITE(179839), nullptr, uint32_t(0)); }), glue({TX(18214), ({ const Value t271968[] = {get(v_107354, NM(37), SITE(179840))}; call(G.h3_5544, undefined, t271968, uint32_t(1)); }), TX(2649)})}); Value can5_107358 = ({ const Value t271971 = ({ const Value t271969 = cars6_107356; ({ const Value t271970[] = {Value(function(w20824, "", 1, {}, 2))}; invoke(t271969, NM(472), SITE(179841), t271970, uint32_t(1)); }); }); ({ const Value t271972[] = {Value(function(w20825, "", 1, {}, 2))}; invoke(t271971, NM(55), SITE(179842), t271972, uint32_t(1)); }); });
Box* main_107359 = box(null); Value whose2_107360 = TX(2);
for (Walk t271973(cars6_107356); t271973.next();) { Value g_107363 = t271973.now();
{
Value enter2_107364 = ({ const Value t271974 = get(g_107363, NM(1953), SITE(179843)); ({ const Value t271975[] = {Value(function(w20826, "", 1, {}, 2))}; invoke(t271974, NM(355), SITE(179844), t271975, uint32_t(1)); }); }); Value rest5_107365 = ({ const Value t271976 = get(g_107363, NM(1953), SITE(179845)); ({ const Value t271977[] = {Value(function(w20827, "", 1, {enter2_107364}, 2))}; invoke(t271976, NM(52), SITE(179846), t271977, uint32_t(1)); }); });
if (truthy(({ const Value t271979 = ({ const Value t271978 = enter2_107364; !truthy(t271978) ? t271978 : Value(!truthy(main_107359->v)); }); !truthy(t271979) ? t271979 : Value(!truthy(get(enter2_107364, NM(854), SITE(179847)))); }))) {
{
(void)(main_107359->v = enter2_107364);
(void)(whose2_107360 = (!looseEqual(get(g_107363, NM(49), SITE(179849)), null) ? get(g_107363, NM(1939), SITE(179848)) : TX(2)));
}
}
if (truthy(({ const bool t271985 = (!truthy(can5_107358) && !truthy(main_107359->v)); !t271985 ? Value(t271985) : ({ const Value t271980 = regex(TX(3657), ""); ({ const Value t271981[] = {({ Value t271983; t271983 = ({ const Value t271984 = enter2_107364; if (t271984.none()) goto L271982; get(t271984, NM(854), SITE(179850)); }); L271982: t271983; })}; invoke(t271980, NM(210), SITE(179851), t271981, uint32_t(1)); }); }); }))) {
(void)(main_107359->v = ({ const Value t271988 = ({ const Value t271986 = get(g_107363, NM(1953), SITE(179852)); ({ const Value t271987[] = {Value(function(w20828, "", 1, {}, 2))}; invoke(t271986, NM(355), SITE(179853), t271987, uint32_t(1)); }); }); truthy(t271988) ? t271988 : null; }));
}
(void)({ const Value t271989 = out10_107357; ({ const Value t271990[] = {glue({TX(18184), (!looseEqual(get(g_107363, NM(110), SITE(179854)), null) ? glue({TX(18227), ({ const Value t271991[] = {g_107363}; call(G.pic_5537, undefined, t271991, uint32_t(1)); }), TX(2694)}) : TX(2)), (truthy(get(g_107363, NM(1939), SITE(179856))) ? glue({TX(18228), ({ const Value t271992[] = {get(g_107363, NM(1939), SITE(179855))}; call(G.h3_5544, undefined, t271992, uint32_t(1)); }), TX(18172)}) : TX(2)), (truthy(get(g_107363, NM(37), SITE(179858))) ? glue({TX(2707), ({ const Value t271993[] = {get(g_107363, NM(37), SITE(179857))}; call(G.h3_5544, undefined, t271993, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t271996 = enter2_107364; !truthy(t271996) ? t271996 : Value(!equal(enter2_107364, main_107359->v)); })) ? ({ const Value t271994 = self; ({ const Value t271995[] = {enter2_107364}; invoke(t271994, NM(1380), SITE(179859), t271995, uint32_t(1)); }); }) : TX(2)), ({ const Value t272001 = ({ const Value t271999 = ({ const Value t271997 = rest5_107365; ({ const Value t271998[] = {Value(function(w20829, "", 1, {Value(reinterpret_cast<uint64_t>(main_107359), 0)}, 2))}; invoke(t271997, NM(52), SITE(179860), t271998, uint32_t(1)); }); }); ({ const Value t272000[] = {Value(function(w20830, "", 1, {self}, 2))}; invoke(t271999, NM(16), SITE(179861), t272000, uint32_t(1)); }); }); ({ const Value t272002[] = {TX(2)}; invoke(t272001, NM(17), SITE(179862), t272002, uint32_t(1)); }); }), TX(2694)})}; invoke(t271989, NM(2), SITE(179863), t271990, uint32_t(1)); }); });
}
}
return made(SHAPE(2883), {get(v_107354, NM(1939), SITE(179864)), get(v_107354, NM(1517), SITE(179865)), listed({TX(2892)}), ({ const Value t272003 = out10_107357; ({ const Value t272004[] = {TX(2)}; invoke(t272003, NM(17), SITE(179866), t272004, uint32_t(1)); }); }), (truthy(main_107359->v) ? ({ const Value t272005 = self; ({ const Value t272006[] = {main_107359->v, ({ const Value t272009 = ({ const Value t272007 = listed({whose2_107360, get(main_107359->v, NM(476), SITE(179867))}); ({ const Value t272008[] = {global(NM(501), SITE(179868))}; invoke(t272007, NM(52), SITE(179869), t272008, uint32_t(1)); }); }); ({ const Value t272010[] = {TX(2762)}; invoke(t272009, NM(17), SITE(179870), t272010, uint32_t(1)); }); })}; invoke(t272005, NM(1962), SITE(179871), t272006, uint32_t(2)); }); }) : glue({TX(18229)}))});
}
// function 172328
Value w20865(const Call& c) { Globals& G = *now_; (void)c;     Value x_107464 = c[0]; 
return glue({TX(18322), (truthy(get(x_107464, NM(2072), SITE(180145))) ? TX(13787) : TX(2)), TX(4798), ({ const Value t272281[] = {get(x_107464, NM(122), SITE(180146))}; call(G.h3_5544, undefined, t272281, uint32_t(1)); }), TX(2649)});
}
// table 172353
Value w20887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107500 = c[0]; 
return made(SHAPE(2888), {TX(3651), listed({TX(2892)}), glue({TX(18214), ({ const Value t272375[] = {get(v_107500, NM(37), SITE(180256))}; call(G.h3_5544, undefined, t272375, uint32_t(1)); }), TX(2649), ({ const Value t272378 = ({ const Value t272376 = get(v_107500, NM(1547), SITE(180257)); ({ const Value t272377[] = {Value(function(w20888, "", 1, {}, 2))}; invoke(t272376, NM(16), SITE(180258), t272377, uint32_t(1)); }); }); ({ const Value t272379[] = {TX(2)}; invoke(t272378, NM(17), SITE(180259), t272379, uint32_t(1)); }); }), ({ const Value t272382 = ({ const Value t272380 = get(v_107500, NM(1956), SITE(180260)); ({ const Value t272381[] = {Value(function(w20890, "", 1, {self}, 2))}; invoke(t272380, NM(16), SITE(180261), t272381, uint32_t(1)); }); }); ({ const Value t272383[] = {TX(2)}; invoke(t272382, NM(17), SITE(180262), t272383, uint32_t(1)); }); })})});
}
// freshTune 172594
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107602 = c[0]; 
return made(SHAPE(2893), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_107602, NM(2344), SITE(180610))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t272761[] = {get(c2_107602, NM(1169), SITE(180611))}; call(G.tankOf_27, undefined, t272761, uint32_t(1)); }), NM(2441), SITE(180612)), ({ const Value t272762 = get(get(c2_107602, NM(1169), SITE(180613)), NM(1865), SITE(180614)); ({ const Value t272763[] = {Value(function(w20942, "", 0, {}, 2))}; invoke(t272762, NM(16), SITE(180615), t272763, uint32_t(1)); }); })});
}
// function 173149
Value w20983(const Call& c) { (void)c;      
return f6038(true);
}
// lampStep 173691
Value w21046(const Call& c) { Globals& G = *now_; (void)c;     Value t_107738 = c[0]; Value dark5_107739 = c[1]; 
bool p_107740 = less(get(t_107738, NM(1394), SITE(181343)), Value(0.0), 1);
(void)({ Value t273531 = G.lamps2_5704; ({ const bool t273530 = !!truthy(dark5_107739); set(t273531, NM(203), Value(t273530), SITE(181344)); t273530; }); });
if (!p_107740) {
{
(void)({ const bool t273532 = true; set(G.lamps2_5704, NM(1372), Value(t273532), SITE(181345)); t273532; });
(void)call(G.lampUp_5707, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t273535 = G.lamps2_5704; ({ const double t273534 = (truthy(({ const bool t273533 = p_107740; !t273533 ? Value(t273533) : (truthy(get(G.lamps2_5704, NM(1372), SITE(181347))) ? dark5_107739 : get(G.lamps2_5704, NM(2314), SITE(181346))); })) ? 1.0 : 0.0); set(t273535, NM(450), Value(t273534), SITE(181348)); t273534; }); });
(void)({ Value t273537 = G.lamps2_5704; ({ const bool t273536 = (p_107740 && less(get(t_107738, NM(35), SITE(181349)), Value(0.0), 0)); set(t273537, NM(533), Value(t273536), SITE(181350)); t273536; }); });
(void)({ Value t273539 = G.lamps2_5704; ({ const double t273538 = (p_107740 ? Jmax((less(get(t_107738, NM(535), SITE(181352)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_107738, NM(535), SITE(181351))))) : 0.0), 0.0) : 0.0); set(t273539, NM(535), Value(t273538), SITE(181353)); t273538; }); });
(void)({ Value t273541 = G.LAMP6_5709; ({ const bool t273540 = (!!truthy(get(get(G.S36_5584, NM(930), SITE(181354)), NM(927), SITE(181355))) && !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); set(t273541, NM(952), Value(t273540), SITE(181356)); t273540; }); });
Value b_107741 = G.LIGHTS2_5710;
if (({ Value t273544 = ({ const Value t273542 = get(b_107741, NM(18), SITE(181357)); ({ const Value t273543[] = {TX(2415)}; invoke(t273542, NM(2345), SITE(181358), t273543, uint32_t(1)); }); }); !equal(t273544, Value(less(get(G.lamps2_5704, NM(450), SITE(181359)), Value(0.0), 1))); })) {
{
(void)({ const Value t273545 = get(b_107741, NM(18), SITE(181360)); ({ const Value t273546[] = {TX(2415), Value(less(get(G.lamps2_5704, NM(450), SITE(181361)), Value(0.0), 1))}; invoke(t273545, NM(19), SITE(181362), t273546, uint32_t(2)); }); });
(void)({ const Value t273547 = b_107741; ({ const Value t273548[] = {TX(4854), Value(less(get(G.lamps2_5704, NM(450), SITE(181363)), Value(0.0), 1))}; invoke(t273547, NM(2356), SITE(181364), t273548, uint32_t(2)); }); });
}
}
return undefined;
}
// function 173891
Value w21088(const Call& c) { (void)c;      
return undefined;
}
// flip3 174051
Value w21112(const Call& c) { Globals& G = *now_; (void)c;     Value k_107786 = c[0]; Value t273809 = c[1]; if (t273809.undef()) t273809 = Value(2.0); Value n3_107787 = t273809; 
return f6057(k_107786, Value(Jmod(num(add(element(get(G.S36_5584, NM(2327), SITE(181636)), k_107786), Value(1.0))), num(n3_107787))));
}
// function 174219
Value w21142(const Call& c) { (void)c;     Value c2_107819 = c[0]; 
return glue({TX(13831), ({ const Value t273915 = c2_107819; ({ const Value t273916[] = {Value(0.0)}; invoke(t273915, NM(150), SITE(181747), t273916, uint32_t(1)); }); }), TX(1387)});
}
// function 174228
Value w21149(const Call& c) { Globals& G = *now_; (void)c;     Value l_107827 = c[0]; Value n3_107828 = c[1]; 
return glue({TX(18588), n3_107828, TX(4840), (equal(n3_107828, get(G.S36_5584, NM(422), SITE(181804))) ? TX(2415) : TX(2)), TX(18071), get(l_107827, NM(64), SITE(181805)), (truthy(({ const bool t273964 = equal(n3_107828, get(G.S36_5584, NM(422), SITE(181806))); !t273964 ? Value(t273964) : lengthOf(({ const Value t273963[] = {n3_107828, call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t273963, uint32_t(2)); }), SITE(181807)); })) ? TX(18589) : TX(2)), TX(14317), get(l_107827, NM(48), SITE(181808)), TX(18205)});
}
// function 174256
Value w21167(const Call& c) { Globals& G = *now_; (void)c;     Value k_107856 = c[0]; 
return ({ const Value t274120[] = {add(TX(18717), k_107856), (equal(k_107856, TX(1111)) ? TX(18718) : TX(18719)), listed({listed({Value(0.0), TX(18631)}), listed({Value((truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18677)})}), Value((truthy(({ const Value t274121[] = {k_107856}; call(G.lively_271, undefined, t274121, uint32_t(1)); })) ? (truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_107856, TX(1111)) ? TX(18720) : TX(18721))}; call(G.ask_5792, undefined, t274120, uint32_t(5)); });
}
// RUMBLES 174274
Value w21179(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_107879 = ({ const Value t274164 = G.rum_5853; invoke(t274164, NM(675), SITE(182008), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_5854, NM(101), SITE(182010))) ? TX(18752) : (truthy(c2_107879) ? TX(18753) : (equal(c2_107879, null) ? TX(18754) : (truthy(get(G.rum_5853, NM(3527), SITE(182009))) ? TX(18755) : TX(18756)))));
}
// onScreen 174279
Value w21181(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t274169[] = {TX(18762), TX(18763), G.MUCH_5758, get(get(G.S36_5584, NM(1034), SITE(182019)), NM(4060), SITE(182020)), ({ Value t274170 = G.MUCHLINE_5805; element(t274170, get(get(G.S36_5584, NM(1034), SITE(182021)), NM(4060), SITE(182022))); })}; call(G.ask_5792, undefined, t274169, uint32_t(5)); }), ({ const Value t274171[] = {TX(18764), TX(18765), G.MUCH_5758, get(get(G.S36_5584, NM(1034), SITE(182023)), NM(4061), SITE(182024)), add(({ Value t274172 = G.MUCHLINE_5805; element(t274172, get(get(G.S36_5584, NM(1034), SITE(182025)), NM(4061), SITE(182026))); }), TX(18766))}; call(G.ask_5792, undefined, t274171, uint32_t(5)); }), TX(18767), (truthy(get(G.pad2_5854, NM(101), SITE(182031))) ? glue({TX(18768), ({ const Value t274177 = ({ const Value t274176 = ({ const Value t274173 = G.pad2_5854; ({ const Value t274174[] = {element(({ const Value t274175[] = {get(get(G.pad2_5854, NM(16), SITE(182027)), NM(218), SITE(182028))}; call(G.codes_4551, undefined, t274175, uint32_t(1)); }), 0.0)}; invoke(t274173, NM(64), SITE(182029), t274174, uint32_t(1)); }); }); invoke(t274176, NM(1980), SITE(182030), nullptr, uint32_t(0)); }); truthy(t274177) ? t274177 : TX(18769); }), TX(2801)}) : TX(2)), TX(18078), ({ const Value t274178[] = {TX(18770), TX(18771), listed({listed({Value(0.0), TX(18772)}), listed({Value(1.0), TX(18773)}), listed({Value(3.0), TX(18774)}), listed({Value(2.0), TX(18775)})}), get(get(G.S36_5584, NM(2360), SITE(182032)), NM(876), SITE(182033)), ({ Value t274179 = listed({TX(2), TX(18776), TX(18777), TX(18778)}); element(t274179, get(get(G.S36_5584, NM(2360), SITE(182034)), NM(876), SITE(182035))); })}; call(G.ask_5792, undefined, t274178, uint32_t(5)); }), ({ const Value t274180[] = {TX(18779), TX(18780), listed({TX(18781), TX(18555), TX(18782)}), get(get(G.S36_5584, NM(2360), SITE(182036)), NM(177), SITE(182037))}; call(G.ask_5792, undefined, t274180, uint32_t(4)); }), ({ const Value t274181[] = {TX(18783), TX(18784), listed({TX(18785), TX(18555), TX(18786)}), get(get(G.S36_5584, NM(2360), SITE(182038)), NM(299), SITE(182039)), TX(18787)}; call(G.ask_5792, undefined, t274181, uint32_t(5)); })});
}
// sound 174367
Value w21218(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274382 = ({ const bool t274377 = ((equal(get(G.S36_5584, NM(2330), SITE(182164)), Value(0.9)) && !truthy(get(G.S36_5584, NM(726), SITE(182165)))) && !truthy(get(G.S36_5584, NM(2336), SITE(182166)))); !t274377 ? Value(t274377) : ({ const Value t274375 = ({ const Value t274373 = global(NM(50), SITE(182167)); ({ const Value t274374[] = {G.TALKS_5583}; invoke(t274373, NM(442), SITE(182168), t274374, uint32_t(1)); }); }); ({ const Value t274376[] = {Value(function(w21219, "", 1, {}, 2))}; invoke(t274375, NM(304), SITE(182169), t274376, uint32_t(1)); }); }); }); !truthy(t274382) ? t274382 : ({ const Value t274380 = ({ const Value t274378 = global(NM(50), SITE(182170)); ({ const Value t274379[] = {G.MIX3_5580}; invoke(t274378, NM(442), SITE(182171), t274379, uint32_t(1)); }); }); ({ const Value t274381[] = {Value(function(w21220, "", 1, {}, 2))}; invoke(t274380, NM(304), SITE(182172), t274381, uint32_t(1)); }); }); });
}
// higher 175213
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value t_108043 = c[0]; Value am_108044 = c[1]; 
return (less(get(t_108043, NM(35), SITE(182704)), Value(0.0), 0) ? TX(18948) : (truthy(am_108044) ? TX(15906) : (equal(get(t_108043, NM(35), SITE(182703)), Value(0.0)) ? TX(18950) : (truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.starts_5662, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t274995 = G.footOnly_5660; !truthy(t274995) ? t274995 : Value(less(get(G.S36_5584, NM(1919), SITE(182702)), Value(0.5), 1)); })) ? TX(18951) : TX(4847)) : TX(18952)) : TX(18838)))));
}
// function 175802
Value w21385(const Call& c) { Globals& G = *now_; (void)c;   const Value b_108072 = c.fn->held_()[0];   
(void)f6068(get(get(b_108072, NM(2362), SITE(182859)), NM(80), SITE(182860)), undefined);
(void)call(G.begin3_7012, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w22, "roadshape.js:74 function"},
{(const void*)f77, "shadows.js:28 h4"},
{(const void*)f146, "germanykit.js:26 l"},
{(const void*)f291, "germanyland.js:136 shopfront"},
{(const void*)w358, "road.js:158 function"},
{(const void*)w446, "road.js:211 heading"},
{(const void*)f497, "roaddrivers.js:69 manners"},
{(const void*)w557, "figure.js:200 function"},
{(const void*)w631, "figure.js:214 stinger"},
{(const void*)f666, "fauna.js:181 toe"}, {(const void*)w666, "fauna.js:181 toe"},
{(const void*)f715, "wildkin.js:48 put6"},
{(const void*)f735, "wildkin.js:132 q2"},
{(const void*)w809, "roadstop.js:34 function"},
{(const void*)w828, "roadstop.js:54 function"},
{(const void*)g951, "stationlocal.js:80 function"}, {(const void*)w951, "stationlocal.js:80 function"},
{(const void*)g1123, "stationwild.js:21 function"}, {(const void*)w1123, "stationwild.js:21 function"},
{(const void*)g1160, "stationwild.js:39 function"}, {(const void*)w1160, "stationwild.js:39 function"},
{(const void*)w1233, "stationwild.js:64 function"},
{(const void*)g1324, "stationmoonrest.js:11 leap"}, {(const void*)w1324, "stationmoonrest.js:11 leap"},
{(const void*)w1507, "africabeasts.js:102 function"},
{(const void*)f1609, "carart.js:1287 at14"},
{(const void*)w1638, "carart.js:1356 function"},
{(const void*)f1680, "carart.js:1439 lorry"},
{(const void*)w1694, "carart.js:1479 function"},
{(const void*)f1706, "cloudpaint.js:79 range"},
{(const void*)w1768, "shopthings.js:72 function"},
{(const void*)w1868, "roadpaint.js:48 function"},
{(const void*)f1878, "roadpaint.js:62 kindOf7"}, {(const void*)w1878, "roadpaint.js:62 kindOf7"},
{(const void*)f1904, "roadpaint.js:81 in1"},
{(const void*)w1951, "light.js:127 function"},
{(const void*)f1972, "roadview.js:138 lightning"},
{(const void*)f1997, "roadview.js:329 H6"},
{(const void*)w2055, "roadview.js:427 function"},
{(const void*)w2150, "roadview.js:612 function"},
{(const void*)f2228, "roadview.js:171 now4"}, {(const void*)w2228, "roadview.js:171 now4"},
{(const void*)f2397, "nevadaview.js:62 rigTrailer"}, {(const void*)w2397, "nevadaview.js:62 rigTrailer"},
{(const void*)w2479, "nevadaland.js:67 function"},
{(const void*)w2561, "nevadacity.js:127 function"},
{(const void*)w2592, "nevadacity.js:161 function"},
{(const void*)w2672, "stalls.js:36 tarp"},
{(const void*)w2799, "asiaplaces.js:69 skyline3"},
{(const void*)f2809, "asiaplaces.js:89 sells"},
{(const void*)f2860, "africaplaces.js:84 medinahouse"}, {(const void*)w2860, "africaplaces.js:84 medinahouse"},
{(const void*)f2862, "africaplaces.js:90 pick7"},
{(const void*)w2913, "floridaview.js:217 function"},
{(const void*)f2948, "floridaplaces.js:54 blackwater"},
{(const void*)f3037, "moontown.js:146 lanterns"},
{(const void*)f3070, "mooncity.js:63 person3"},
{(const void*)w3103, "mooncity.js:108 function"},
{(const void*)f3202, "mooncity.js:212 X"},
{(const void*)w3227, "mooncity.js:247 PY"},
{(const void*)f3245, "moonsky.js:26 cometAt"},
{(const void*)f3288, "moonlockview.js:95 at14"},
{(const void*)f3298, "moonlockview.js:111 G16"},
{(const void*)w3305, "moonlockview.js:127 function"},
{(const void*)f3325, "dreamview.js:21 pet"},
{(const void*)f3481, "japantokyo.js:161 townhouse_"}, {(const void*)w3481, "japantokyo.js:161 townhouse_"},
{(const void*)w3505, "japantokyo.js:177 function"},
{(const void*)f3648, "stamps.js:64 walls"},
{(const void*)f3719, "portal.js:33 tone3"},
{(const void*)w3777, "bridges.js:16 function"},
{(const void*)f3798, "bridges.js:47 q2"},
{(const void*)f3902, "stop.js:32 place4"},
{(const void*)w3966, "form3.js:138 function"},
{(const void*)f4073, "houses.js:16 ds"},
{(const void*)w4220, "meet.js:111 function"},
{(const void*)w4344, "skin.js:26 function"},
{(const void*)f4423, "solid.js:59 card3"},
{(const void*)w4476, "solid.js:79 function"},
{(const void*)f4506, "solid.js:107 U2"},
{(const void*)w4734, "crash.js:143 function"},
{(const void*)w4800, "echo.js:11 function"},
{(const void*)w4829, "builder.js:89 function"},
{(const void*)f4848, "builder.js:122 under12"},
{(const void*)f4854, "builder.js:14 shelf"},
{(const void*)f4861, "builder.js:14 heard"},
{(const void*)w4922, "builder.js:135 function"},
{(const void*)w4933, "story.js:542 function"},
{(const void*)f5063, "career.js:505 situation"},
{(const void*)f5109, "career.js:738 usual2"},
{(const void*)w5215, "career.js:954 function"},
{(const void*)w5290, "shoprudy.js:49 function"},
{(const void*)w5318, "shopmarta.js:23 function"},
{(const void*)w5354, "shopunder.js:47 function"},
{(const void*)w5471, "shopdrive.js:48 function"},
{(const void*)w5472, "shopdrive.js:48 function"},
{(const void*)w5515, "shophome.js:64 function"},
{(const void*)f5601, "shopshed.js:163 x"},
{(const void*)f5618, "shopshed.js:189 folds2"}, {(const void*)w5618, "shopshed.js:189 folds2"},
{(const void*)w5631, "shopshed.js:201 fx"},
{(const void*)w5723, "shopshed.js:294 view"},
{(const void*)w5728, "shopshed.js:296 function"},
{(const void*)w5834, "shopacts.js:121 at"},
{(const void*)w5846, "shopacts.js:147 at"},
{(const void*)w5899, "shopdeal.js:77 function"},
{(const void*)f5948, "shopbig.js:39 clock4"}, {(const void*)w5948, "shopbig.js:39 clock4"},
{(const void*)w5953, "shopbig.js:43 function"},
{(const void*)f6034, "main.js:112 setRival"},
{(const void*)f6048, "main.js:212 at14"},
{(const void*)f6100, "shim.js:2 el2"}, {(const void*)w6100, "shim.js:2 el2"},
{(const void*)w6293, "dials2.js:72 function"},
{(const void*)w6405, "dials2.js:374 function"},
{(const void*)w6450, "dials.js:24 pump"},
{(const void*)w6454, "dials.js:29 oilt"},
{(const void*)w6461, "dials.js:43 cap"},
{(const void*)w6552, "dials.js:189 back"},
{(const void*)w6673, "dials.js:422 live"},
{(const void*)w6715, "dials.js:487 setCar"},
{(const void*)w6757, "clocks.js:7 function"},
{(const void*)w6910, "report.js:23 fault"},
{(const void*)w6977, "roadshape.js:77 soilOf"},
{(const void*)w6997, "motion.js:76 smear"},
{(const void*)w7063, "shadows.js:12 each"},
{(const void*)w7148, "germanyview.js:6 pen"},
{(const void*)f7191, "germanyview.js:93 at14"},
{(const void*)w7225, "germanchurches.js:54 function"},
{(const void*)f7241, "germanydom.js:20 on13"},
{(const void*)w7255, "germanydom.js:45 sure"},
{(const void*)w7256, "germanydom.js:45 has"},
{(const void*)w7405, "germanysights.js:7 chimney"},
{(const void*)w7482, "germanysights.js:172 function"},
{(const void*)w7507, "germanyland.js:33 hops"},
{(const void*)w7546, "germanyland.js:102 lookOf2"},
{(const void*)w7683, "europe.js:68 species"},
{(const void*)w7734, "roadcars.js:132 hexOf"},
{(const void*)w7872, "roadsolid.js:39 ours"},
{(const void*)w7900, "roadroom.js:47 function"},
{(const void*)w7918, "roadhand.js:12 lane"},
{(const void*)w7938, "roadhand.js:52 function"},
{(const void*)w7960, "roadhand.js:136 function"},
{(const void*)w7979, "traffic.js:17 function"},
{(const void*)w8062, "figure.js:31 stretch"},
{(const void*)w8067, "figure.js:36 crouch"},
{(const void*)w8101, "figure.js:71 cry"},
{(const void*)w8153, "figure.js:123 pray"},
{(const void*)w8304, "moonsuit.js:17 coat"},
{(const void*)w8450, "stationlocal.js:36 function"},
{(const void*)g8488, "stationplays.js:72 function"}, {(const void*)w8488, "stationplays.js:72 function"},
{(const void*)g8525, "stationplays.js:97 function"}, {(const void*)w8525, "stationplays.js:97 function"},
{(const void*)g8531, "stationplays.js:100 function"}, {(const void*)w8531, "stationplays.js:100 function"},
{(const void*)w8545, "stationplays.js:106 function"},
{(const void*)w8589, "stationlife.js:26 life"},
{(const void*)w8607, "stationlife.js:72 r"},
{(const void*)w8671, "stationlife.js:147 all"},
{(const void*)w8819, "stationlife.js:266 saucer"},
{(const void*)w8841, "roadsky.js:77 jet"},
{(const void*)w8874, "roadherd.js:56 herds"},
{(const void*)w9019, "shopwrecks.js:1 blown"},
{(const void*)w9064, "shopthings.js:1 hoistHook"},
{(const void*)w9184, "roadage.js:150 function"},
{(const void*)w9386, "wild.js:93 function"},
{(const void*)w9408, "wild.js:139 function"},
{(const void*)w9410, "wild.js:141 ducks"},
{(const void*)w9526, "shopthings.js:68 fires"},
{(const void*)w9551, "shopthings.js:107 drum"},
{(const void*)w9568, "shopthings.js:121 basket"},
{(const void*)w9750, "roadview.js:58 open"},
{(const void*)f9834, "alpssights.js:46 way3"},
{(const void*)w9990, "alpsregions.js:16 species"},
{(const void*)w10083, "alps.js:81 roof"},
{(const void*)w10284, "nevadaland.js:31 tamarisk"},
{(const void*)w10332, "nevadaregions.js:7 regions5"},
{(const void*)w10376, "lap.js:18 floorOf"},
{(const void*)w10413, "nevadasights.js:42 stampmill"},
{(const void*)w10434, "nevadasights.js:66 volcano"},
{(const void*)w10668, "nevadalittles.js:181 oldtractors"},
{(const void*)w10686, "nevadacity.js:12 word"},
{(const void*)f10728, "nevadacity.js:110 h4"},
{(const void*)f10778, "africaplants.js:19 h4"},
{(const void*)f10792, "africaplants.js:29 grow3"},
{(const void*)w10830, "africahouses.js:40 panes3"},
{(const void*)w10831, "africahouses.js:56 people"},
{(const void*)w10914, "africalittles.js:76 footballkids"},
{(const void*)w10915, "africalittles.js:76 function"},
{(const void*)w10970, "africaview.js:32 function"},
{(const void*)w11450, "africaplaces.js:122 tasting"},
{(const void*)f11459, "africaplaces.js:134 side7"},
{(const void*)f11483, "africaplaces.js:158 teeth"},
{(const void*)w11537, "africaplaces.js:225 griot"},
{(const void*)w11565, "africa.js:27 strand"},
{(const void*)w11584, "africa.js:75 species"},
{(const void*)w11591, "africa.js:102 species"},
{(const void*)w11656, "asiabazaar.js:41 each2"},
{(const void*)w11722, "asia.js:91 species"},
{(const void*)w11734, "floridaview.js:8 boat2"},
{(const void*)w11751, "floridaview.js:26 seagrape"},
{(const void*)f11792, "floridaview.js:155 q2"},
{(const void*)w11793, "floridaview.js:157 launch"},
{(const void*)f11832, "floridaview.js:204 rail_"},
{(const void*)w11866, "floridaview.js:245 parrothead"},
{(const void*)w12007, "floridaplaces.js:194 function"},
{(const void*)w12188, "florida.js:88 species"},
{(const void*)w12227, "moonplace.js:11 function"},
{(const void*)w12366, "moontown.js:86 catch"},
{(const void*)w12550, "moonsights.js:46 function"},
{(const void*)f12572, "moonstation.js:62 H6"}, {(const void*)w12572, "moonstation.js:62 H6"},
{(const void*)w12597, "dreamview.js:9 either2"},
{(const void*)w12710, "japankit.js:39 down2"},
{(const void*)w12845, "japansights.js:23 konbini"},
{(const void*)f12860, "japanplaces.js:25 px3"},
{(const void*)w12896, "japanplaces.js:60 rockpair"},
{(const void*)w12962, "japanlittles.js:40 neon"},
{(const void*)w12983, "japanlittles.js:65 roadwork"},
{(const void*)w13055, "japanlittles.js:136 bearsign"},
{(const void*)w13083, "japancars.js:39 roof"},
{(const void*)w13133, "japan.js:73 species"},
{(const void*)w13320, "sites.js:58 chair"},
{(const void*)w13447, "sites.js:277 up"},
{(const void*)w13449, "sites.js:284 up"},
{(const void*)w13496, "close.js:17 function"},
{(const void*)w13569, "moon.js:74 function"},
{(const void*)w13648, "moon.js:133 function"},
{(const void*)f13678, "moon.js:155 at14"}, {(const void*)w13678, "moon.js:155 at14"},
{(const void*)w13745, "moon.js:182 km"},
{(const void*)w13748, "moon.js:187 far"},
{(const void*)w13771, "moon.js:222 function"},
{(const void*)w13779, "moon.js:235 function"},
{(const void*)w13857, "meet.js:1 meet"},
{(const void*)w13873, "lineup.js:35 function"},
{(const void*)w13925, "skyline.js:8 florida"},
{(const void*)w13993, "scene.js:100 function"},
{(const void*)w14034, "scene.js:121 function"},
{(const void*)w14044, "scene.js:130 function"},
{(const void*)f14050, "scene.js:134 open11"},
{(const void*)w14097, "scene.js:177 C5"},
{(const void*)f14144, "scene.js:228 X"},
{(const void*)w14263, "pen.js:14 mixc11"},
{(const void*)w14295, "skin.js:6 blur2"},
{(const void*)w14374, "traffic.js:141 lid"},
{(const void*)w14398, "traffic.js:195 first"},
{(const void*)w14409, "traffic.js:223 nose"},
{(const void*)w14474, "traffic.js:312 back"},
{(const void*)w14572, "traffic.js:493 L3"},
{(const void*)w14575, "traffic.js:497 nose"},
{(const void*)w14606, "traffic.js:552 rear"},
{(const void*)w14716, "eight.js:58 front"},
{(const void*)w14757, "eight.js:517 rear"},
{(const void*)w14884, "young.js:721 draw"},
{(const void*)w14949, "street.js:475 draw"},
{(const void*)w15007, "icons.js:360 dash"},
{(const void*)w15022, "icons.js:521 rear"},
{(const void*)f15185, "hoods.js:18 row7"},
{(const void*)w15259, "out.js:6 function"},
{(const void*)w15330, "maker.js:20 at"},
{(const void*)w15346, "mirror.js:8 lean3"},
{(const void*)w15355, "mirror.js:21 tidy"},
{(const void*)w15485, "others.js:4 unlit"},
{(const void*)w15587, "view.js:54 function"},
{(const void*)w15664, "room.js:25 function"},
{(const void*)w15705, "room.js:74 function"},
{(const void*)w15930, "scene.js:162 next"},
{(const void*)w15959, "scene.js:289 busy"},
{(const void*)w15972, "scene.js:353 lean"},
{(const void*)w16120, "ride.js:12 rest"},
{(const void*)w16285, "garage.js:72 function"},
{(const void*)w16335, "crowd.js:132 worry"},
{(const void*)w16358, "crowd.js:217 function"},
{(const void*)w16443, "surroundlife.js:31 function"},
{(const void*)w16692, "surround.js:82 function"},
{(const void*)w16738, "surround.js:131 function"},
{(const void*)w16807, "surround.js:198 step"},
{(const void*)w16896, "station.js:81 life"},
{(const void*)w16928, "station.js:142 function"},
{(const void*)w16936, "station.js:153 function"},
{(const void*)f16972, "station.js:218 puff3"},
{(const void*)w17025, "announcer.js:39 function"},
{(const void*)w17034, "announcer.js:55 on13"},
{(const void*)f17155, "stage.js:92 cup4"},
{(const void*)w17232, "venue.js:73 back"},
{(const void*)w17271, "venue.js:127 function"},
{(const void*)w17360, "tour.js:5 function"},
{(const void*)w17436, "tour.js:180 laid"},
{(const void*)w17478, "tilt.js:10 function"},
{(const void*)w17578, "story.js:69 log"},
{(const void*)w17599, "story.js:108 act"},
{(const void*)w17656, "story.js:220 ask"},
{(const void*)w17788, "story.js:432 none"},
{(const void*)w17800, "story.js:445 tease"},
{(const void*)w17856, "career.js:79 given"},
{(const void*)w17930, "career.js:245 function"},
{(const void*)w18084, "career.js:501 b"},
{(const void*)w18126, "career.js:559 spray"},
{(const void*)w18141, "career.js:571 dyno"},
{(const void*)w18215, "career.js:649 function"},
{(const void*)w18242, "career.js:815 oneIn"},
{(const void*)w18250, "career.js:883 southern"},
{(const void*)w18337, "career.js:1007 function"},
{(const void*)w18373, "career.js:1023 function"},
{(const void*)w18388, "career.js:1039 function"},
{(const void*)w18529, "shoprudy.js:68 function"},
{(const void*)w18532, "shoprudy.js:70 function"},
{(const void*)w18639, "shopollie.js:1 extras"},
{(const void*)w18808, "shopollie.js:185 at"},
{(const void*)w18946, "shophome.js:77 function"},
{(const void*)w19175, "shoppaint.js:8 rgb9"},
{(const void*)w19258, "shoplife.js:30 function"},
{(const void*)f19314, "shoplife.js:48 up6"},
{(const void*)w19387, "shopsound.js:30 function"},
{(const void*)w19466, "shop.js:62 see"},
{(const void*)w19504, "shop.js:105 idler"},
{(const void*)w19660, "shopfilm.js:28 sounds"},
{(const void*)w19703, "firstplaces.js:21 tractor"},
{(const void*)w19705, "firstplaces.js:29 box"},
{(const void*)w19737, "firstplaces.js:95 function"},
{(const void*)w19760, "firstplaces.js:122 function"},
{(const void*)w20018, "weekcard.js:28 rain"},
{(const void*)w20049, "weekcard.js:68 function"},
{(const void*)w20118, "weekcard.js:126 back"},
{(const void*)w20168, "weekcard.js:157 function"},
{(const void*)w20270, "storyart.js:36 function"},
{(const void*)w20271, "storyart.js:37 bunting"},
{(const void*)w20312, "storyart.js:76 live"},
{(const void*)w20327, "storyart.js:90 function"},
{(const void*)w20340, "storyart.js:94 tape"},
{(const void*)w20365, "storyart.js:104 over"},
{(const void*)w20407, "storyart.js:125 back"},
{(const void*)w20528, "storyart.js:189 photo"},
{(const void*)w20672, "storyart.js:263 function"},
{(const void*)w20762, "careerview.js:118 out"},
{(const void*)w20823, "careerview.js:191 event"},
{(const void*)w20865, "careerview.js:239 function"},
{(const void*)w20887, "careerview.js:252 table"},
{(const void*)w20941, "main.js:42 freshTune"},
{(const void*)w20983, "main.js:172 function"},
{(const void*)w21046, "main.js:275 lampStep"},
{(const void*)w21088, "main.js:300 function"},
{(const void*)w21112, "main.js:323 flip3"},
{(const void*)w21142, "main.js:356 function"},
{(const void*)w21149, "main.js:365 function"},
{(const void*)w21167, "main.js:375 function"},
{(const void*)w21179, "main.js:385 RUMBLES"},
{(const void*)w21181, "main.js:387 onScreen"},
{(const void*)w21218, "main.js:412 sound"},
{(const void*)w21366, "main.js:541 higher"},
{(const void*)w21385, "main.js:660 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
