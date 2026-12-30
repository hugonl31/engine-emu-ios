#include "game.hpp"
// function 9536
Value w60(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_7419 = c.fn->held_()[0]; const Value j_7418 = c.fn->held_()[1]; const double k_7421 = num(c.fn->held_()[2]);  Value e_7422 = c[0]; 
return ({ const Value t555[] = {Value((({ double t556 = double(i32(num(seed2_7419)) | i32(0.0)); (t556 + (97.0 * num(e_7422))); }) + 33.0)), j_7418, Value(k_7421)}; call(G.hash_226, undefined, t555, uint32_t(3)); });
}
// function 9663
Value w67(const Call& c) { (void)c;   const Value col_7456 = c.fn->held_()[0];  Value i_7466 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_7456, i_7466)) / 8.0)) * 8.0))));
}
// ellipse 10340
Value w117(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7804 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1];  Value x_7869 = c[0]; Value y_7870 = c[1]; Value r_7871 = c[2]; Value s2_7872 = c[3]; Value t_7873 = c[4]; Value a2_7874 = c[5]; Value b_7875 = c[6]; Value q2_7876 = c[7]; 
(void)({ const Value t1127 = get(get(NEW_7804->v, NM(160), SITE(754)), NM(101), SITE(755)); ({ const Value t1128[] = {self, x_7869, y_7870, r_7871, s2_7872, t_7873, a2_7874, b_7875, q2_7876}; invoke(t1127, NM(226), SITE(756), t1128, uint32_t(9)); }); });
(void)({ const Value t1129 = get(own8_7794, NM(160), SITE(757)); ({ const Value t1130[] = {self, x_7869, y_7870, r_7871, s2_7872, t_7873, a2_7874, b_7875, q2_7876}; invoke(t1129, NM(226), SITE(758), t1130, uint32_t(9)); }); });
return undefined;
}
// q2 13272
Value f235(Value l_8885, Value f3_8886, Value s2_8887, Value c2_8852, Value x_8848, Value m3_8850, Value y_8849) { if (missing(s2_8887)) s2_8887 = Value(true); 
(void)({ const Value t3078 = c2_8852; invoke(t3078, NM(159), SITE(1961), nullptr, uint32_t(0)); });
(void)({ const Value t3079 = l_8885; ({ const Value t3080[] = {Value(function(w236, "", 2, {c2_8852, x_8848, m3_8850, y_8849}, 2))}; invoke(t3079, NM(21), SITE(1962), t3080, uint32_t(1)); }); });
(void)({ const Value t3081 = c2_8852; invoke(t3081, NM(164), SITE(1963), nullptr, uint32_t(0)); });
(void)({ const Value t3082 = f3_8886; set(c2_8852, NM(25), t3082, SITE(1964)); t3082; });
(void)({ const Value t3083 = c2_8852; invoke(t3083, NM(161), SITE(1965), nullptr, uint32_t(0)); });
if (truthy(s2_8887)) {
(void)({ const Value t3084 = c2_8852; invoke(t3084, NM(163), SITE(1966), nullptr, uint32_t(0)); });
}
return undefined;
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
// hold4 19137
Value f316(double q2_9586, double m3_9514, double lim9_9502, Value X_9512, Value H6_9518) { Globals& G = *now_; 
{ double i_9587 = 2.0;
for (; (i_9587 < (m3_9514 - 1.0)); (i_9587 = (i_9587 + 1.0))) {
{
double d_9588 = ((lim9_9502 * q2_9586) * ({ Value t4796 = element(X_9512, i_9587); (num(t4796) - num(element(X_9512, (i_9587 - 1.0)))); }));
(void)({ double t4799 = i_9587; ({ const Value t4798 = ({ const Value t4797[] = {element(H6_9518, i_9587), Value((num(element(H6_9518, (i_9587 - 1.0))) - d_9588)), add(element(H6_9518, (i_9587 - 1.0)), Value(d_9588))}; call(G.clamp4_222, undefined, t4797, uint32_t(3)); }); put(H6_9518, Value(t4799), t4798); t4798; }); });
}
} }
{ double i_9589 = (m3_9514 - 2.0);
for (; (i_9589 > 1.0); (i_9589 = (i_9589 - 1.0))) {
{
double d_9590 = ((lim9_9502 * q2_9586) * ({ Value t4801 = element(X_9512, (i_9589 + 1.0)); (num(t4801) - num(element(X_9512, i_9589))); }));
(void)({ double t4804 = i_9589; ({ const Value t4803 = ({ const Value t4802[] = {element(H6_9518, i_9589), Value((num(element(H6_9518, (i_9589 + 1.0))) - d_9590)), add(element(H6_9518, (i_9589 + 1.0)), Value(d_9590))}; call(G.clamp4_222, undefined, t4802, uint32_t(3)); }); put(H6_9518, Value(t4804), t4803); t4803; }); });
}
} }
return undefined;
}
// function 19061
Value w385(const Call& c) { Globals& G = *now_; (void)c;   const Value j_9865 = c.fn->held_()[0]; Box* wished_9450 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_9866 = f368(j_9865, journeys9_9436, JOURNEYS_9430, seed2_9426); Value H6_9867 = ({ Arr* t5083 = array(2); spread(t5083, ({ const Value t5084 = l_9866; ({ const Value t5085[] = {wished_9450->v}; invoke(t5084, NM(16), SITE(3216), t5085, uint32_t(1)); }); })); t5083->push(f378(element(f368(add(j_9865, Value(1.0)), journeys9_9436, JOURNEYS_9430, seed2_9426), 0.0), seed2_9426, REG_9429, journeys9_9436, JOURNEYS_9430)); Value{t5083}; }); Value n3_9868 = lengthOf(l_9866, SITE(3217)); Value first3_9870 = ({ const Value t5086 = l_9866; ({ const Value t5087[] = {Value(function(w387, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2))}; invoke(t5086, NM(500), SITE(3218), t5087, uint32_t(1)); }); }); double last4_9871 = (less(first3_9870, Value(0.0), 0) ? (-1.0) : ({ double t5092 = (num(lengthOf(l_9866, SITE(3219))) - 1.0); (t5092 - num(({ const Value t5090 = ({ const Value t5089 = ({ Arr* t5088 = array(1); spread(t5088, l_9866); Value{t5088}; }); invoke(t5089, NM(201), SITE(3220), nullptr, uint32_t(0)); }); ({ const Value t5091[] = {Value(function(w388, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2))}; invoke(t5090, NM(500), SITE(3221), t5091, uint32_t(1)); }); }))); }));
{ double i_9876 = (num(n3_9868) - 1.0);
for (; (i_9876 > Jmax(0.0, last4_9871)); (i_9876 = (i_9876 - 1.0))) {
(void)({ double t5098 = i_9876; ({ const Value t5097 = ({ const Value t5094[] = {element(H6_9867, i_9876), Value(({ Value t5095 = element(H6_9867, (i_9876 + 1.0)); (num(t5095) - f386(element(l_9866, i_9876), REG_9429)); })), ({ Value t5096 = element(H6_9867, (i_9876 + 1.0)); add(t5096, Value(f386(element(l_9866, i_9876), REG_9429))); })}; call(G.clamp4_222, undefined, t5094, uint32_t(3)); }); put(H6_9867, Value(t5098), t5097); t5097; }); });
} }
{ double i_9877 = 1.0;
for (; ({ double t5100 = i_9877; (t5100 <= ((last4_9871 < 0.0) ? (num(n3_9868) - 1.0) : last4_9871)); }); (i_9877 = (i_9877 + 1.0))) {
(void)({ double t5105 = i_9877; ({ const Value t5104 = ({ const Value t5101[] = {element(H6_9867, i_9877), Value(({ Value t5102 = element(H6_9867, (i_9877 - 1.0)); (num(t5102) - f386(element(l_9866, (i_9877 - 1.0)), REG_9429)); })), ({ Value t5103 = element(H6_9867, (i_9877 - 1.0)); add(t5103, Value(f386(element(l_9866, (i_9877 - 1.0)), REG_9429))); })}; call(G.clamp4_222, undefined, t5101, uint32_t(3)); }); put(H6_9867, Value(t5105), t5104); t5104; }); });
} }
return H6_9867;
}
// at14 24659
double f518(double k_10704, Value K_10615, Value row7_10618, double i0_10619, double j_10695, double side7_10651, double g_10632) { 
return ({ Value t6984 = get(K_10615, NM(612), SITE(4748)); (num(t6984) - (({ Value t6983 = ({ const Value t6981 = row7_10618; ({ const Value t6982[] = {Value(((i0_10619 + j_10695) + (side7_10651 * k_10704)))}; invoke(t6981, NM(53), SITE(4749), t6982, uint32_t(1)); }); }); (num(t6983) - num(get(K_10615, NM(613), SITE(4750)))); }) * g_10632)); });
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
// F6 29862
Value f772(Value v_12189, Value a2_12190, Value css12_12164, Value I2_12179, Value T4_12157, Value n3_12169) { 
return ({ const Value t12560[] = {f770(v_12189, T4_12157, n3_12169), a2_12190}; call(css12_12164, undefined, t12560, uint32_t(2)); });
}
// quad2 29888
Value f773(Value l_12219, Value f3_12220, Value c2_12163) { 
(void)({ const Value t12561 = c2_12163; invoke(t12561, NM(159), SITE(8040), nullptr, uint32_t(0)); });
(void)({ const Value t12562 = l_12219; ({ const Value t12563[] = {Value(function(w774, "", 2, {c2_12163}, 2))}; invoke(t12562, NM(21), SITE(8041), t12563, uint32_t(1)); }); });
(void)({ const Value t12564 = c2_12163; invoke(t12564, NM(164), SITE(8042), nullptr, uint32_t(0)); });
(void)({ const Value t12565 = f3_12220; set(c2_12163, NM(25), t12565, SITE(8043)); t12565; });
(void)({ const Value t12566 = c2_12163; invoke(t12566, NM(161), SITE(8044), nullptr, uint32_t(0)); });
return undefined;
}
// function 30070
Value w795(const Call& c) { (void)c;   const Value x_12316 = c.fn->held_()[0]; const Value w_12318 = c.fn->held_()[1]; const Value m3_12320 = c.fn->held_()[2]; const Value y_12317 = c.fn->held_()[3]; const Value h4_12319 = c.fn->held_()[4];  Value __12321 = c[0]; Value e_12322 = c[1]; 
return listed({listed({add(x_12316, Value(((num(add(e_12322, Value(1.0))) * num(w_12318)) / num(m3_12320)))), y_12317}), listed({add(x_12316, Value(((num(add(e_12322, Value(1.0))) * num(w_12318)) / num(m3_12320)))), add(y_12317, h4_12319)})});
}
// trace3 30133
Value f799(Value z_12361, Value back5_12362, double n3_12350, Value XS_12349, Value c2_12336, Value PX_12341, Value PY_12342, Value world_12337) { 
{ double q2_12363 = 0.0;
for (; (q2_12363 <= n3_12350); (q2_12363 = (q2_12363 + 1.0))) {
{
Value X_12364 = element(XS_12349, (truthy(back5_12362) ? (n3_12350 - q2_12363) : q2_12363)); Value Z6_12365 = ({ const Value t12706[] = {X_12364}; call(z_12361, undefined, t12706, uint32_t(1)); });
(void)({ const Value t12707 = c2_12336; ({ const Value t12708[] = {({ const Value t12709[] = {X_12364, Z6_12365}; call(PX_12341, undefined, t12709, uint32_t(2)); }), ({ const Value t12710[] = {({ const Value t12711 = world_12337; ({ const Value t12712[] = {X_12364}; invoke(t12711, NM(40), SITE(8148), t12712, uint32_t(1)); }); }), Z6_12365}; call(PY_12342, undefined, t12710, uint32_t(2)); })}; invoke(t12707, NM(165), SITE(8149), t12708, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 30976
Value w861(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value x_12668 = c.fn->held_()[2]; const Value r_12640 = c.fn->held_()[3]; const Value q2_12669 = c.fn->held_()[4]; const Value i_12627 = c.fn->held_()[5];  Value K2_12672 = c[0]; Value B12_12673 = c[1]; 
return f886(B12_12673, look7_12638, P14_12639, x_12668, f850(add(Value(20.0), q2_12669), i_12627));
}
// function 31647
Value w925(const Call& c) { (void)c;   const Value v_12930 = c.fn->held_()[0]; const Value S37_12929 = c.fn->held_()[1];  Value a2_12932 = c[0]; Value i_12933 = c[1]; 
return ({ const Value t14380 = a2_12932; ({ const Value t14381[] = {({ Value t14382 = add(get(v_12930, NM(7), SITE(9137)), Value(1.0)); add(t14382, Value((num(i_12933) * 0.75))); }), Value(({ Value t14383 = get(v_12930, NM(84), SITE(9138)); (num(t14383) - (equal(get(get(S37_12929, NM(929), SITE(9139)), NM(56), SITE(9140)), TX(41)) ? 0.95 : 0.35)); })), made(SHAPE(191), {Value(less(get(a2_12932, NM(135), SITE(9141)), Value(0.8), 0))})}; invoke(t14380, NM(918), SITE(9142), t14381, uint32_t(3)); }); });
}
// function 31677
Value w934(const Call& c) { (void)c;   const Value S37_12938 = c.fn->held_()[0];  Value a2_12945 = c[0]; 
return ({ const Value t14440 = a2_12945; ({ const Value t14441[] = {TX(789), ({ const Value t14442 = S37_12938; ({ const Value t14443[] = {Value(6.0), Value(11.0)}; invoke(t14442, NM(115), SITE(9179), t14443, uint32_t(2)); }); })}; invoke(t14440, NM(922), SITE(9180), t14441, uint32_t(2)); }); });
}
// function 32154
Value w1018(const Call& c) { (void)c;     Value a2_13111 = c[0]; 
return ({ const Value t15452 = a2_13111; ({ const Value t15453[] = {Value(1.0)}; invoke(t15452, NM(924), SITE(9878), t15453, uint32_t(1)); }); });
}
// function 33103
Value w1162(const Call& c) { (void)c;     Value a2_13431 = c[0]; 
return Value(({ const bool t17724 = true; set(a2_13431, NM(952), Value(t17724), SITE(11396)); t17724; }));
}
// function 33154
Value w1169(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13411 = c.fn->held_()[0];  Value a2_13439 = c[0]; Value i_13440 = c[1]; 
return ({ const Value t17749 = a2_13439; ({ const Value t17750[] = {Value(({ double t17751 = (num(D9_13411) - 3.0); (t17751 - (num(i_13440) * 0.8)); })), get(G.Z_1127, NM(111), SITE(11418)), made(SHAPE(191), {Value(true)})}; invoke(t17749, NM(918), SITE(11419), t17750, uint32_t(3)); }); });
}
// function 36439
Value w1401(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14123 = c[0]; 
return ({ const Value t22390 = a2_14123; ({ const Value t22391[] = {Value(1.0), G.slow3_1137}; invoke(t22390, NM(924), SITE(14461), t22391, uint32_t(2)); }); });
}
// function 36675
Value w1440(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0];  Value a2_14212 = c[0]; Value i_14213 = c[1]; 
return ({ const Value t22969 = a2_14212; ({ const Value t22970[] = {add(Value((num(get(S37_14208, NM(7), SITE(14851))) - 1.9)), i_14213), get(S37_14208, NM(108), SITE(14852))}; invoke(t22969, NM(918), SITE(14853), t22970, uint32_t(2)); }); });
}
// function 36679
Value w1443(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0];  Value a2_14217 = c[0]; 
return ({ const Value t22975 = a2_14217; ({ const Value t22976[] = {({ const Value t22977 = S37_14208; ({ const Value t22978[] = {TX(620), TX(682), TX(470)}; invoke(t22977, NM(919), SITE(14856), t22978, uint32_t(3)); }); }), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t22975, NM(922), SITE(14857), t22976, uint32_t(3)); }); });
}
// function 40116
Value w1521(const Call& c) { (void)c;   const Value f3_14661 = c.fn->held_()[0];  Value L3_14662 = c[0]; 
return made(SHAPE(287), {(({ Value t24272 = element(element(L3_14662, 0.0), 0.0); less(t24272, element(element(L3_14662, (num(lengthOf(L3_14662, SITE(16018))) - 1.0)), 0.0), 1); }) ? ({ const Value t24271 = ({ Arr* t24270 = array(1); spread(t24270, L3_14662); Value{t24270}; }); invoke(t24271, NM(201), SITE(16017), nullptr, uint32_t(0)); }) : L3_14662), get(f3_14661, NM(135), SITE(16019)), get(f3_14661, NM(1025), SITE(16020))});
}
// r 41538
double f1551(Box* s2_15015) { 
return (num((s2_15015->v = Value(Jmod((num(s2_15015->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1551(const Call& c) { (void)c; Box* s2_15015 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1551(s2_15015)); }
// function 44852
Value w1640(const Call& c) { (void)c;     Value h4_15652 = c[0]; 
return ({ const Value t26195[] = {h4_15652, Value(16.0)}; call(global(NM(1106), SITE(17267)), undefined, t26195, uint32_t(2)); });
}
// h4 48281
Value f1731(double q2_16685, Value H6_16629, Value near13_16647, Box* i_16679, Value N8_16673) { Globals& G = *now_; 
return ({ const Value t28778[] = {get(H6_16629, NM(106), SITE(18781)), Value(((3200.0 + (num(get(near13_16647, NM(1186), SITE(18782))) * 16.0)) + q2_16685)), ({ Value t28779 = i_16679->v; add(t28779, Value((num(get(N8_16673, NM(115), SITE(18783))) * 7919.0))); })}; call(G.hash_226, undefined, t28778, uint32_t(3)); });
}
// thick 52370
double f1803(Value X_17209, Value sd_17153, Box* e_17207) { Globals& G = *now_; 
return Jmax(0.0, ({ double t29944 = (0.08 + (0.24 * num(({ const Value t29940[] = {sd_17153, Value((1094.0 + double(i32(num(e_17207->v)) & i32(3.0)))), Value(({ double t29941 = (num(X_17209) / 5.5); (t29941 + (num(e_17207->v) * 2.0)); }))}; call(G.noise_227, undefined, t29940, uint32_t(3)); })))); (t29944 + (0.05 * num(({ const Value t29942[] = {sd_17153, Value(1098.0), ({ double t29943 = (num(X_17209) / 0.9); add(Value(t29943), e_17207->v); })}; call(G.noise_227, undefined, t29942, uint32_t(3)); })))); }));
}
// r 53693
Value f1937(double q3_18196, Value LT_18087, double j0_18189, double i0_18188, Value n3_18187) { Globals& G = *now_; 
return ({ const Value t31610[] = {element(LT_18087, (j0_18189 + q3_18196)), element(LT_18087, (i0_18188 + q3_18196)), n3_18187}; call(G.mix3_223, undefined, t31610, uint32_t(3)); });
}
// function 57497
Value w2113(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36643 = c2_18573->v; invoke(t36643, NM(161), SITE(23485), nullptr, uint32_t(0)); });
}
// at14 57838
Value f2127(Value X_20049, Box* PX_18609, Value zf_20041, Box* PY_18610, Value world_18575, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(X_20049, ({ const Value t36790[] = {X_20049}; call(zf_20041, undefined, t36790, uint32_t(1)); }), carX_18604, s2_18596, f3_18594, dz_18586), Value(({ Value t36794 = ({ const Value t36791 = world_18575; ({ const Value t36792[] = {X_20049}; invoke(t36791, NM(40), SITE(23567), t36792, uint32_t(1)); }); }); f2217(t36794, ({ const Value t36793[] = {X_20049}; call(zf_20041, undefined, t36793, uint32_t(1)); }), yh_18606, H0_18603, f3_18594, dz_18586); }))});
}
// function 58399
Value w2172(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_20370 = c[0]; 
return listed({({ Value t37673 = element(q2_20370, 0.0); f2216(t37673, element(q2_20370, 2.0), carX_18604, s2_18596, f3_18594, dz_18586); }), Value((({ Value t37674 = element(q2_20370, 1.0); f2217(t37674, element(q2_20370, 2.0), yh_18606, H0_18603, f3_18594, dz_18586); }) + 0.6))});
}
// function 59139
Value w2354(const Call& c) { (void)c;   const Value stops2_21277 = c.fn->held_()[0]; const double per_21259 = num(c.fn->held_()[1]);  Value q2_21324 = c[0]; Value i_21325 = c[1]; 
Value o_21326 = element(stops2_21277, add(i_21325, Value(1.0))); double d_21327 = (truthy(o_21326) ? (11.5 - (({ Value t39353 = get(o_21326, NM(77), SITE(25205)); (num(t39353) - num(get(q2_21324, NM(77), SITE(25206)))); }) / per_21259)) : 0.0);
if ((d_21327 > 0.0)) {
{
(void)({ const Value t39354 = q2_21324; const Value t39356 = get(t39354, NM(1506), SITE(25207)); const double t39357 = (num(t39356) - (d_21327 / 2.0)); set(t39354, NM(1506), Value(t39357), SITE(25208)); t39357; });
(void)({ const Value t39358 = o_21326; const Value t39360 = get(t39358, NM(1506), SITE(25209)); const Value t39361 = add(t39360, Value((d_21327 / 2.0))); set(t39358, NM(1506), t39361, SITE(25210)); t39361; });
}
}
return undefined;
}
// r 63640
Value f2442(Value n3_21896, Value world_21872, Box* i_21890) { Globals& G = *now_; 
return ({ const Value t40480[] = {get(world_21872, NM(106), SITE(25939)), add(Value(1900.0), n3_21896), i_21890->v}; call(G.hash_226, undefined, t40480, uint32_t(3)); });
}
// function 64618
Value w2524(const Call& c) { (void)c;   const double a2_22460 = num(c.fn->held_()[0]);  const Value t41755 = listOf(c[0]); Value x_22466 = element(t41755, 0.0); Value y_22467 = element(t41755, 1.0); 
return listed({Value((((2.0 * a2_22460) - num(x_22466)) + 0.0)), y_22467});
}
// function 69296
Value w2586(const Call& c) { (void)c;   const Value X_22882 = c.fn->held_()[0];  Value q3_22883 = c[0]; 
return Value(((equal(get(q3_22883, NM(56), SITE(27274)), TX(172)) && less(get(q3_22883, NM(108), SITE(27275)), Value(100.0), 0)) && (std::fabs((num(get(q3_22883, NM(77), SITE(27276))) - num(X_22882))) < 50.0)));
}
// function 70848
Value w2625(const Call& c) { (void)c;   const Value K_23119 = c.fn->held_()[0]; const Value X_23120 = c.fn->held_()[1]; const Value z_23121 = c.fn->held_()[2]; const Value i_23122 = c.fn->held_()[3];   
(void)({ const Value t43222 = K_23119; ({ const Value t43223[] = {Value((num(X_23120) - 2.9)), z_23121, ({ Obj* t43224 = object(3); copyInto(t43224, ({ const Value t43225 = K_23119; ({ const Value t43226[] = {i_23122}; invoke(t43225, NM(353), SITE(27569), t43226, uint32_t(1)); }); })); t43224->put(NM(113), TX(866)); t43224->put(NM(538), TX(1044)); Value{t43224}; })}; invoke(t43222, NM(125), SITE(27570), t43223, uint32_t(3)); }); });
(void)({ const Value t43227 = K_23119; ({ const Value t43228[] = {add(X_23120, Value(3.8)), z_23121, ({ Obj* t43229 = object(4); copyInto(t43229, ({ const Value t43230 = K_23119; ({ const Value t43231[] = {add(i_23122, Value(1.0))}; invoke(t43230, NM(353), SITE(27571), t43231, uint32_t(1)); }); })); t43229->put(NM(57), ((Jmod(num(get(K_23119, NM(123), SITE(27572))), 20.0) < 9.0) ? TX(624) : TX(623))); t43229->put(NM(143), Value(2.0)); t43229->put(NM(144), TX(1977)); Value{t43229}; })}; invoke(t43227, NM(125), SITE(27573), t43228, uint32_t(3)); }); });
return undefined;
}
// function 71713
Value w2644(const Call& c) { (void)c;     Value q2_23243 = c[0]; 
return element(q2_23243, 1.0);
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
// sunshade 72200
Value w2673(const Call& c) { (void)c;     Value S37_23533 = c[0]; Value x_23534 = c[1]; Value col_23535 = c[2]; Value t44039 = c[3]; if (t44039.undef()) t44039 = Value(object()); const Value t44040 = t44039; needObject(t44040); Value t44041 = get(t44040, NM(182), SITE(28097)); if (t44041.undef()) t44041 = Value(2.35); Value h4_23536 = t44041; Value t44042 = get(t44040, NM(4), SITE(28098)); if (t44042.undef()) t44042 = Value(1.35); Value w_23537 = t44042; Value two7_23538 = get(t44040, NM(497), SITE(28099)); 
const Value t44043 = S37_23533; needObject(t44043); Value P14_23539 = get(t44043, NM(633), SITE(28100)); Value mat5_23540 = get(t44043, NM(240), SITE(28101));
(void)({ const Value t44044 = P14_23539; ({ const Value t44045[] = {listed({listed({listed({x_23534, Value(0.0)}), listed({x_23534, h4_23536})})}), get(S37_23533, NM(239), SITE(28102)), Value(1.3)}; invoke(t44044, NM(246), SITE(28103), t44045, uint32_t(3)); }); });
Value e_23541 = listed({listed({Value((num(x_23534) - num(w_23537))), Value((num(h4_23536) - 0.52))}), listed({Value((num(x_23534) - (num(w_23537) * 0.62))), Value((num(h4_23536) - 0.12))}), listed({x_23534, add(h4_23536, Value(0.1))}), listed({add(x_23534, Value((num(w_23537) * 0.62))), Value((num(h4_23536) - 0.12))}), listed({add(x_23534, w_23537), Value((num(h4_23536) - 0.52))}), listed({add(x_23534, Value((num(w_23537) * 0.5))), Value((num(h4_23536) - 0.44))}), listed({x_23534, Value((num(h4_23536) - 0.54))}), listed({Value((num(x_23534) - (num(w_23537) * 0.5))), Value((num(h4_23536) - 0.44))})});
(void)({ const Value t44046 = P14_23539; ({ const Value t44047[] = {e_23541, ({ const Value t44048[] = {col_23535}; call(mat5_23540, undefined, t44048, uint32_t(1)); })}; invoke(t44046, NM(245), SITE(28104), t44047, uint32_t(2)); }); });
if (truthy(two7_23538)) {
(void)({ const Value t44049 = P14_23539; ({ const Value t44050[] = {listed({listed({Value((num(x_23534) - (num(w_23537) * 0.34))), Value((num(h4_23536) - 0.48))}), listed({Value((num(x_23534) - (num(w_23537) * 0.2))), Value((num(h4_23536) - 0.02))}), listed({x_23534, add(h4_23536, Value(0.1))}), listed({add(x_23534, Value((num(w_23537) * 0.2))), Value((num(h4_23536) - 0.02))}), listed({add(x_23534, Value((num(w_23537) * 0.34))), Value((num(h4_23536) - 0.48))}), listed({x_23534, Value((num(h4_23536) - 0.54))})}), ({ const Value t44051[] = {two7_23538}; call(mat5_23540, undefined, t44051, uint32_t(1)); }), Value(false)}; invoke(t44049, NM(245), SITE(28105), t44050, uint32_t(3)); }); });
}
return undefined;
}
// function 73443
Value w2737(const Call& c) { (void)c;   const Value z_23987 = c.fn->held_()[0];  Value q2_24014 = c[0]; 
return Value((((!equal(get(q2_24014, NM(56), SITE(28729)), TX(52)) && !equal(get(q2_24014, NM(56), SITE(28730)), TX(1229))) && !equal(get(q2_24014, NM(56), SITE(28731)), TX(173))) && !(equal(get(q2_24014, NM(56), SITE(28732)), TX(172)) && ({ Value t45087 = get(q2_24014, NM(108), SITE(28733)); less(t45087, add(z_23987, Value(20.0)), 1); }))));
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
// lit6 77383
Value f2850(Value v_25059, Value mixc16_25028, Value tone3_25030, Value z_25019, Value L3_25029) { 
return ({ const Value t47255[] = {({ const Value t47256[] = {z_25019, ({ const Value t47257 = L3_25029; ({ const Value t47258[] = {v_25059}; invoke(t47257, NM(267), SITE(29950), t47258, uint32_t(1)); }); })}; call(tone3_25030, undefined, t47256, uint32_t(2)); }), get(L3_25029, NM(78), SITE(29951)), Value((0.1 + (0.34 * (1.0 - num(get(L3_25029, NM(263), SITE(29952)))))))}; call(mixc16_25028, undefined, t47255, uint32_t(3)); });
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
// function 83378
Value w2922(const Call& c) { Globals& G = *now_; (void)c;     Value c2_25764 = c[0]; Value dim12_25765 = c[1]; Value put6_25766 = c[2]; 
(void)({ const Value t48699[] = {G.HEAP_2522, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put6_25766, undefined, t48699, uint32_t(2)); });
(void)({ const Value t48700[] = {G.TUB_2523, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put6_25766, undefined, t48700, uint32_t(2)); });
(void)({ const Value t48701 = c2_25764; invoke(t48701, NM(159), SITE(30774), nullptr, uint32_t(0)); });
{ double x_25767 = (-6.0);
for (; (x_25767 < 3.0); (void)(x_25767 = (x_25767 + 1.8))) {
{
(void)({ const Value t48703 = c2_25764; ({ const Value t48704[] = {Value(x_25767), Value(1.3)}; invoke(t48703, NM(166), SITE(30775), t48704, uint32_t(2)); }); });
(void)({ const Value t48705 = c2_25764; ({ const Value t48706[] = {Value(x_25767), Value(3.0)}; invoke(t48705, NM(165), SITE(30776), t48706, uint32_t(2)); }); });
}
} }
(void)({ const Value t48707 = c2_25764; invoke(t48707, NM(163), SITE(30777), nullptr, uint32_t(0)); });
return undefined;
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
// at14 84287
Value f2981(Value X_26319, Value PY_26300, Value world_26306, double z_26307) { 
return add(({ const Value t49993[] = {({ const Value t49994 = world_26306; ({ const Value t49995[] = {X_26319}; invoke(t49994, NM(40), SITE(31380), t49995, uint32_t(1)); }); }), Value(z_26307)}; call(PY_26300, undefined, t49993, uint32_t(2)); }), Value(1.0));
}
// function 87135
Value w2997(const Call& c) { Globals& G = *now_; (void)c;   const Value t_26451 = c.fn->held_()[0]; const Value X_26449 = c.fn->held_()[1]; const Value back5_26454 = c.fn->held_()[2];  Value g_26472 = c[0]; 
double q2_26473 = (num(t_26451) - num(get(g_26472, NM(122), SITE(31612))));
return Value(((({ double t50399 = (num(get(g_26472, NM(8), SITE(31613))) * q2_26473); (t50399 - (((G.G7_2636 / 2.0) * q2_26473) * q2_26473)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t50400 = get(g_26472, NM(83), SITE(31614)); add(t50400, Value((num(get(g_26472, NM(7), SITE(31615))) * q2_26473))); })) - num(X_26449)))), back5_26454, 0)));
}
// soon2 87284
bool f3010(Value k_26566, Value q2_26504, Value me_26496, Box* A3_26498, bool idle5_26519, Box* tail3_26516, double u_26517) { 
double x_26567 = ({ double t50809 = ({ Value t50808 = element(get(q2_26504, NM(1585), SITE(31935)), k_26566); (num(t50808) - num(get(me_26496, NM(77), SITE(31936)))); }); (t50809 * num(get(A3_26498->v, NM(114), SITE(31937)))); });
return ((idle5_26519 && (std::fabs(x_26567) < 60.0)) || ((x_26567 > ((-8.0) - num(get(me_26496, NM(58), SITE(31938))))) && less(Value(x_26567), add(add(tail3_26516->v, Value((u_26517 * 7.0))), Value(16.0)), 0)));
}
// since2 87299
double f3011(Value o_26572, Value W8_26523, Value now4_26524) { 
return (truthy(({ const Value t50812 = W8_26523; ({ const Value t50813[] = {o_26572}; invoke(t50812, NM(57), SITE(31940), t50813, uint32_t(1)); }); })) ? (num(now4_26524) - num(({ const Value t50810 = W8_26523; ({ const Value t50811[] = {o_26572}; invoke(t50810, NM(176), SITE(31939), t50811, uint32_t(1)); }); }))) : 0.0);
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
// mirror5 88959
Value f3048(Value K_26817, Value Q2_26818, Value D9_26819, double X_26820, Value z_26821, Value o_26822) { 
Value g_26823 = ({ const Value t51187 = Q2_26818; ({ const Value t51188[] = {Value(X_26820)}; invoke(t51187, NM(364), SITE(32212), t51188, uint32_t(1)); }); }); double w_26824 = (num(g_26823) - num(get(o_26822, NM(1098), SITE(32213))));
(void)({ Value t51190 = ({ Obj* t51189 = object(1); copyInto(t51189, D9_26819); Value{t51189}; }); double t51191 = ((2.0 * w_26824) - num(g_26823)); f3043(K_26817, Q2_26818, t51190, Value(X_26820), z_26821, Value(t51191), made(SHAPE(465), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// r 89184
Value f3068(double i_27019, Value id_27013) { Globals& G = *now_; 
return ({ const Value t51628[] = {id_27013, Value((7300.0 + i_27019))}; call(G.hash_226, undefined, t51628, uint32_t(2)); });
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
// pussy 89224
Value f3075(Value K_27048, Value x_27049, double y_27050, double m3_27051, Value id_27052) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_952, NM(1603), SITE(32567)))) {
(void)({ Value t51695 = get(K_27048, NM(128), SITE(32568)); f737(t51695, TX(910), x_27049, Value(y_27050), Value(m3_27051), made(SHAPE(472), {Value((truthy(Jmod(num(id_27052), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t51691 = K_27048; ({ const Value t51692[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t51691, NM(233), SITE(32569), t51692, uint32_t(2)); }); }), add(Value((num(get(K_27048, NM(123), SITE(32570))) * 2.0)), id_27052), get(K_27048, NM(123), SITE(32571)), ({ Value t51693 = listed({TX(2117), TX(2118), TX(1033), TX(2119)}); element(t51693, Jmod(num(id_27052), 4.0)); }), ({ Value t51694 = listed({TX(2120), TX(2121), TX(2122), TX(2123)}); element(t51694, Jmod(num(id_27052), 4.0)); })})); });
}
return undefined;
}
// function 92543
Value w3314(const Call& c) { (void)c;   const Value a2_28639 = c.fn->held_()[0]; const Value b_28640 = c.fn->held_()[1]; const double H6_28644 = num(c.fn->held_()[2]);  Value u_28647 = c[0]; 
return listed({listed({add(a2_28639, Value(((num(b_28640) - num(a2_28639)) * num(u_28647)))), Value(0.3)}), listed({add(a2_28639, Value(((num(b_28640) - num(a2_28639)) * num(u_28647)))), Value((H6_28644 - 0.12))})});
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
// function 93561
Value w3366(const Call& c) { (void)c;   const double X_29050 = num(c.fn->held_()[0]); const double G16_29044 = num(c.fn->held_()[1]);  Value q2_29055 = c[0]; 
return Value(((equal(get(q2_29055, NM(56), SITE(35341)), TX(172)) && less(get(q2_29055, NM(108), SITE(35342)), Value(90.0), 0)) && (std::fabs(((X_29050 + (G16_29044 / 2.0)) - num(get(q2_29055, NM(77), SITE(35343))))) < 26.0)));
}
// X2 94685
Value f3409(double X_29386, Value K_29318, Value z_29320, Value p0_29358, Value z2_29354) { 
return ({ Value t57008 = get(K_29318, NM(77), SITE(35779)); add(t57008, Value(({ double t57007 = ({ double t57006 = (num(({ const Value t57004 = K_29318; ({ const Value t57005[] = {Value(X_29386), z_29320}; invoke(t57004, NM(296), SITE(35780), t57005, uint32_t(2)); }); })) - num(p0_29358)); (t57006 * num(add(z2_29354, get(K_29318, NM(285), SITE(35781))))); }); (t57007 / num(get(K_29318, NM(181), SITE(35782)))); }))); });
}
// put6 94966
Value f3424(Value a2_29507, Value b_29508, Value t_29509, double L0_29501, double nb_29502, Value hide_29503) { Globals& G = *now_; 
{ double q2_29510 = Jmax(0.0, std::ceil(({ double t57211 = (num(a2_29507) - L0_29501); (t57211 / G.BIN2_3038); })));
for (; ({ double t57213 = q2_29510; (t57213 <= Jmin((nb_29502 - 1.0), (std::floor(({ double t57212 = (num(b_29508) - L0_29501); (t57212 / G.BIN2_3038); })) - 1.0))); }); (q2_29510 = (q2_29510 + 1.0))) {
if (less(t_29509, element(hide_29503, q2_29510), 0)) {
(void)({ const Value t57214 = t_29509; put(hide_29503, Value(q2_29510), t57214); t57214; });
}
} }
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
// X 102221
Value f3766(Value v_32203, Value lo_32186, bool flip4_32188, double wide4_32181, double high4_32175, double k_32180) { 
return add(lo_32186, Value((flip4_32188 ? ((wide4_32181 - (high4_32175 * 0.17)) - (num(v_32203) * k_32180)) : ((high4_32175 * 0.17) + (num(v_32203) * k_32180)))));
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
// function 107408
Value w3953(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33553 = c.fn->held_()[0];  Value q2_33555 = c[0]; 
return Value(({ Value t65681 = ({ const Value t65680[] = {get(q2_33555, NM(222), SITE(40433)), get(q2_33555, NM(223), SITE(40434)), get(s2_33553, NM(222), SITE(40435)), get(s2_33553, NM(223), SITE(40436))}; call(G.cross3_3413, undefined, t65680, uint32_t(4)); }); less(t65681, Value((0.6 * num(get(s2_33553, NM(4), SITE(40437))))), 1); }));
}
// box10 107828
Value f4034(Value l_33987) { 
return ({ const Value t66324 = l_33987; ({ const Value t66325[] = {Value(function(w4035, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t66324, NM(498), SITE(40906), t66325, uint32_t(2)); }); });
}
// function 107970
Value w4060(const Call& c) { (void)c;     Value s2_34130 = c[0]; 
return get(s2_34130, NM(96), SITE(41096));
}
// hash3 108695
double f4127(double q2_34564) { 
double s2_34565 = (std::sin(((q2_34564 * 91.7) + 3.1)) * 43758.5453);
return (s2_34565 - std::floor(s2_34565));
}
// function 110286
Value w4305(const Call& c) { (void)c;   const double M7_35652 = num(c.fn->held_()[0]); const double X_35645 = num(c.fn->held_()[1]); const double r_35648 = num(c.fn->held_()[2]); const double z_35646 = num(c.fn->held_()[3]); const double b_35649 = num(c.fn->held_()[4]); const Value side7_35647 = c.fn->held_()[5]; const double y_35653 = num(c.fn->held_()[6]); const Value sc_35568 = c.fn->held_()[7]; const Value out10_35572 = c.fn->held_()[8];  Value __35658 = c[0]; Value i_35659 = c[1]; 
double g_35660 = ((num(i_35659) / M7_35652) * 6.2832); double x_35661 = (X_35645 + (r_35648 * std::cos(g_35660))); double v_35662 = (z_35646 + ((b_35649 * std::sin(g_35660)) * (1.0 + (0.16 * std::sin(((g_35660 * 3.0) + X_35645)))))); Value q2_35663 = f4298(x_35661, Value(v_35662), side7_35647, sc_35568, out10_35572);
return listed({({ const Value t69153 = q2_35663; ({ const Value t69154[] = {add(get(q2_35663, NM(182), SITE(42851)), Value(y_35653))}; invoke(t69153, NM(216), SITE(42852), t69154, uint32_t(1)); }); }), Value(Jmod(x_35661, 4000.0)), Value((num(side7_35647) * v_35662))});
}
// split3 112745
Value f4321(Value poly2_35754, Value f3_35755) { 
Value v_35756 = ({ const Value t69205 = poly2_35754; ({ const Value t69206[] = {Value(function(w4322, "", 1, {f3_35755}, 2))}; invoke(t69205, NM(16), SITE(42874), t69206, uint32_t(1)); }); });
if (truthy(({ const Value t69207 = v_35756; ({ const Value t69208[] = {Value(function(w4323, "", 1, {}, 2))}; invoke(t69207, NM(304), SITE(42875), t69208, uint32_t(1)); }); }))) {
return listed({null, poly2_35754});
}
if (truthy(({ const Value t69209 = v_35756; ({ const Value t69210[] = {Value(function(w4324, "", 1, {}, 2))}; invoke(t69209, NM(304), SITE(42876), t69210, uint32_t(1)); }); }))) {
return listed({poly2_35754, null});
}
Value a2_35757 = Value(array()); Value b_35758 = Value(array());
(void)({ const Value t69211 = poly2_35754; ({ const Value t69212[] = {Value(function(w4325, "", 2, {poly2_35754, v_35756, a2_35757, b_35758}, 2))}; invoke(t69211, NM(21), SITE(42877), t69212, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_35757, SITE(42878)), Value(2.0), 1) ? a2_35757 : null), (less(lengthOf(b_35758, SITE(42879)), Value(2.0), 1) ? b_35758 : null)});
}
// function 113863
Value w4547(const Call& c) { (void)c;     Value v_37064 = c[0]; 
return Value((num(v_37064) / 255.0));
}
// poly2 136575
Value f4686(Value kind3_37811, Value near13_37808, double s2_37807, Value far7_37809) { 
Value a2_37812 = ({ const Value t73047 = ({ const Value t73045 = near13_37808; ({ const Value t73046[] = {kind3_37811}; invoke(t73045, NM(187), SITE(44966), t73046, uint32_t(1)); }); }); ({ const Value t73048[] = {Value(function(w4687, "", 1, {Value(s2_37807)}, 2))}; invoke(t73047, NM(16), SITE(44967), t73048, uint32_t(1)); }); }); Value b_37813 = (truthy(far7_37809) ? ({ const Value t73051 = ({ const Value t73049 = far7_37809; ({ const Value t73050[] = {kind3_37811}; invoke(t73049, NM(187), SITE(44968), t73050, uint32_t(1)); }); }); ({ const Value t73052[] = {Value(function(w4688, "", 1, {Value(s2_37807)}, 2))}; invoke(t73051, NM(16), SITE(44969), t73052, uint32_t(1)); }); }) : listed({listed({Value(((-s2_37807) * 200.0)), Value(94.0)}), listed({Value(((-s2_37807) * 200.0)), Value((-120.0))})}));
return ({ const Value t73053[] = {add(({ const Value t73058 = ({ const Value t73056 = ({ Arr* t73054 = array(2); spread(t73054, a2_37812); spread(t73054, ({ const Value t73055 = b_37813; invoke(t73055, NM(201), SITE(44970), nullptr, uint32_t(0)); })); Value{t73054}; }); ({ const Value t73057[] = {Value(function(w4689, "", 2, {}, 2))}; invoke(t73056, NM(16), SITE(44971), t73057, uint32_t(1)); }); }); ({ const Value t73059[] = {TX(197)}; invoke(t73058, NM(17), SITE(44972), t73059, uint32_t(1)); }); }), TX(2503))}; construct(global(NM(369), SITE(44973)), t73053, uint32_t(1)); });
}
// bone 138047
Value f4708(Value ax2_37978, Value ay2_37979, Value bx2_37980, Value by3_37981, Value l1_37982, Value l2_37983, Value side7_37984) { Globals& G = *now_; 
double dx_37985 = (num(bx2_37980) - num(ax2_37978)); double dy_37986 = (num(by3_37981) - num(ay2_37979)); double d_37987 = ({ double t73336 = dx_37985; Jhypot(t73336, dy_37986); });
double top2_37988 = (num(add(l1_37982, l2_37983)) - 0.003);
if ((d_37987 > top2_37988)) {
{
double f3_37991 = (top2_37988 / d_37987);
(void)(dx_37985 = (dx_37985 * f3_37991));
(void)(dy_37986 = (dy_37986 * f3_37991));
(void)(d_37987 = top2_37988);
}
}
if ((d_37987 < 0.08)) {
{
(void)(d_37987 = 0.08);
(void)(dy_37986 = (-d_37987));
(void)(dx_37985 = 0.0);
}
}
double a2_37989 = ({ double t73340 = ({ double t73339 = ({ double t73337 = (num(l1_37982) * num(l1_37982)); (t73337 - (num(l2_37983) * num(l2_37983))); }); (t73339 + ({ double t73338 = d_37987; (t73338 * d_37987); })); }); (t73340 / (2.0 * d_37987)); }); double h4_37990 = (std::sqrt(Jmax(0.0, ((num(l1_37982) * num(l1_37982)) - (a2_37989 * a2_37989)))) * num(side7_37984));
(void)({ Value t73344 = G.J3_4251; ({ const Value t73343 = add(ax2_37978, Value(({ double t73342 = ({ double t73341 = (dx_37985 * a2_37989); (t73341 - (dy_37986 * h4_37990)); }); (t73342 / d_37987); }))); put(t73344, Value(0.0), t73343); t73343; }); });
(void)({ Value t73348 = G.J3_4251; ({ const Value t73347 = add(ay2_37979, Value(({ double t73346 = ({ double t73345 = (dy_37986 * a2_37989); (t73345 + (dx_37985 * h4_37990)); }); (t73346 / d_37987); }))); put(t73348, Value(1.0), t73347); t73347; }); });
(void)({ Value t73350 = G.J3_4251; ({ const Value t73349 = add(ax2_37978, Value(dx_37985)); put(t73350, Value(2.0), t73349); t73349; }); });
(void)({ Value t73352 = G.J3_4251; ({ const Value t73351 = add(ay2_37979, Value(dy_37986)); put(t73352, Value(3.0), t73351); t73351; }); });
return undefined;
}
Value w4708(const Call& c) { (void)c;  return Value(f4708(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 151094
Value w4813(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_38679 = c[0]; 
return ({ const Value t74670 = listed({TX(2751), TX(2752)}); ({ const Value t74671[] = {get(element(FAULTS2_38567->v, get(x2_38679, NM(181), SITE(46077))), NM(1786), SITE(46078))}; invoke(t74670, NM(277), SITE(46079), t74671, uint32_t(1)); }); });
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
// short 152646
Value w4965(const Call& c) { (void)c;     Value s2_39119 = c[0]; 
return Value(!truthy(({ Value t75807; t75807 = ({ const Value t75808 = get(s2_39119, NM(1984), SITE(47222)); if (t75808.none()) goto L75806; get(t75808, NM(48), SITE(47223)); }); L75806: t75807; })));
}
// function 153236
Value w5008(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39272 = c.fn->held_()[0];  Value id2_39283 = c[0]; 
return Value(({ Value t76293 = get(element(get(s2_39272, NM(1951), SITE(47585)), id2_39283), NM(924), SITE(47586)); less(t76293, ({ const Value t76292[] = {s2_39272}; call(G.stamp2_4718, undefined, t76292, uint32_t(1)); }), 2); }));
}
// ptip 153272
Value w5017(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39291 = c.fn->held_()[0];   
return glue({TX(3080), get(r_39291, NM(115), SITE(47651)), TX(3081), ({ const Value t76367[] = {get(r_39291, NM(110), SITE(47652))}; call(G.ride4_4630, undefined, t76367, uint32_t(1)); }), TX(3082)});
}
// pjob 153272
Value w5018(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39290 = c.fn->held_()[0];   
return (equal(get(get(q2_39290, NM(356), SITE(47666)), NM(135), SITE(47667)), TX(2525)) ? glue({get(get(q2_39290, NM(356), SITE(47653)), NM(909), SITE(47654)), TX(3083), ({ const Value t76368[] = {get(get(q2_39290, NM(356), SITE(47655)), NM(110), SITE(47656))}; call(G.a_4633, undefined, t76368, uint32_t(1)); }), TX(3084), ({ const Value t76369[] = {get(get(q2_39290, NM(356), SITE(47657)), NM(863), SITE(47658))}; call(G.money_4604, undefined, t76369, uint32_t(1)); }), TX(3085)}) : glue({get(({ Value t76370 = G.RIVALS_4668; element(t76370, get(get(q2_39290, NM(356), SITE(47659)), NM(1757), SITE(47660))); }), NM(115), SITE(47661)), TX(3086), get(get(q2_39290, NM(356), SITE(47662)), NM(85), SITE(47663)), TX(3087), ({ const Value t76371[] = {get(get(q2_39290, NM(356), SITE(47664)), NM(863), SITE(47665))}; call(G.money_4604, undefined, t76371, uint32_t(1)); }), TX(2801)}));
}
// function 154686
Value w5089(const Call& c) { (void)c;     Value x_39560 = c[0]; 
return element(x_39560, 1.0);
}
// function 155621
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value c2_39934 = c[0]; 
return ({ const Value t79003[] = {s2_39882, ({ Obj* t79004 = object(1); copyInto(t79004, c2_39934); Value{t79004}; })}; call(G.guard_4863, undefined, t79003, uint32_t(2)); });
}
// function 158497
Value w5427(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40716 = c.fn->held_()[0]; const double down5_40725 = num(c.fn->held_()[1]);  Value p2_40735 = c[0]; 
return ({ const Value t80830[] = {p2_40735, made(SHAPE(850), {get(G16_40716, NM(116), SITE(51408)), Value((down5_40725 > 0.5))})}; call(G.gearbox_1517, undefined, t80830, uint32_t(2)); });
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
// idle3 160017
Value f5540(Value t_41088, Value P14_41089, Value s2_41090) { 
Value l_41091 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4273)})}), listed({TX(925), made(SHAPE(107), {TX(4315), TX(4068)})}), listed({TX(762)}), listed({TX(988)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(941)}), listed({TX(59), made(SHAPE(104), {TX(59)})})}); double q2_41092 = (num(t_41088) / 7.4); double i_41093 = std::floor(q2_41092); const Value t82077 = listOf(element(l_41091, ({ Value t82076 = add(Value((i_41093 * 3.0)), ({ const Value t82075 = get(s2_41090, NM(115), SITE(52047)); truthy(t82075) ? t82075 : Value(0.0); })); Jmod(num(t82076), num(lengthOf(l_41091, SITE(52048)))); }))); Value pose3_41094 = element(t82077, 0.0); Value o_41095 = element(t82077, 1.0);
return ({ Obj* t82078 = object(6); t82078->put(NM(909), TX(2880)); t82078->put(NM(7), get(P14_41089, NM(447), SITE(52049))); t82078->put(NM(113), pose3_41094); t82078->put(NM(122), Value(((q2_41092 - i_41093) * 7.4))); t82078->put(NM(114), Value(1.0)); copyInto(t82078, o_41095); Value{t82078}; });
}
Value w5540(const Call& c) { (void)c;  return Value(f5540(c[0], c[1], c[2])); }
// act4 160095
Value f5553(Value id_41127, Value c2_41128, Value ACTS3_41129) { Globals& G = *now_; 
Value G16_41130 = get(c2_41128, NM(425), SITE(52115)); Value me_41131 = ({ Obj* t82166 = object(3); copyInto(t82166, c2_41128); t82166->put(NM(909), TX(2880)); t82166->put(NM(1357), TX(4339)); Value{t82166}; });
Value own8_41132 = ({ const bool t82167 = !truthy(get(G16_41130, NM(1133), SITE(52116))); !t82167 ? Value(t82167) : f5324(id_41127, me_41131, ACTS3_41129); });
if (truthy(own8_41132)) {
return ({ const Value t82168[] = {own8_41132}; call(G.talk_5077, undefined, t82168, uint32_t(1)); });
}
if (truthy(({ const Value t82169 = get(G16_41130, NM(1133), SITE(52117)); truthy(t82169) ? t82169 : Value(!truthy(element(ACTS3_41129, id_41127))); }))) {
return (truthy(({ const Value t82170 = get(G16_41130, NM(1133), SITE(52118)); !truthy(t82170) ? t82170 : Value(equal(id_41127, TX(2742))); })) ? null : null);
}
Value a2_41133 = ({ const Value t82171 = ACTS3_41129; const Value t82172 = element(t82171, id_41127); ({ const Value t82173[] = {me_41131}; call(t82172, t82171, t82173, uint32_t(1)); }); });
return (truthy(get(a2_41133, NM(374), SITE(52121))) ? null : ({ const Value t82174[] = {({ const Value t82175[] = {a2_41133, ({ Value t82177; t82177 = ({ const Value t82178 = get(c2_41128, NM(554), SITE(52119)); if (t82178.none()) goto L82176; get(t82178, NM(447), SITE(52120)); }); L82176: t82177; })}; call(G.hired_5078, undefined, t82175, uint32_t(2)); })}; call(G.talk_5077, undefined, t82174, uint32_t(1)); }));
}
Value w5553(const Call& c) { (void)c;  return Value(f5553(c[0], c[1], c[2])); }
// function 161238
Value w5702(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41579 = c[0]; 
return ({ const Value t83084[] = {p2_41579, Value(0.36)}; call(G.packed_1582, undefined, t83084, uint32_t(2)); });
}
// function 161272
Value w5709(const Call& c) { (void)c;   const Value X_41590 = c.fn->held_()[0]; const bool second2_41599 = truthy(c.fn->held_()[1]); const double s2_41600 = num(c.fn->held_()[2]); const Value t_41598 = c.fn->held_()[3];  Value p_41611 = c[0]; 
return ({ const Value t83123 = p_41611; ({ const Value t83124[] = {X_41590, Value((-0.14)), Value(function(w5710, "", 1, {Value(second2_41599), Value(s2_41600), t_41598}, 2))}; invoke(t83123, NM(431), SITE(52710), t83124, uint32_t(3)); }); });
}
// function 161332
Value w5727(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41657 = c[0]; 
return ({ const Value t83239[] = {p2_41657, Value(1.15)}; call(G.bow3_5126, undefined, t83239, uint32_t(2)); });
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
Value w5898(const Call& c) { (void)c;   const Value P14_42399 = c.fn->held_()[0]; const double w_42416 = num(c.fn->held_()[1]);  Value p_42417 = c[0]; 
return ({ const Value t84602 = p_42417; ({ const Value t84603[] = {Value((num(get(P14_42399, NM(128), SITE(53660))) - 0.9)), Value(0.02), Value(function(w5899, "", 1, {Value(w_42416)}, 2))}; invoke(t84602, NM(431), SITE(53661), t84603, uint32_t(3)); }); });
}
// function 164489
Value w5910(const Call& c) { (void)c;   const Value P14_42459 = c.fn->held_()[0];  Value p_42483 = c[0]; 
return ({ const Value t84731 = p_42483; ({ const Value t84732[] = {Value((num(get(P14_42459, NM(300), SITE(53764))) - 0.4)), Value(0.02), Value(function(w5911, "", 1, {}, 2))}; invoke(t84731, NM(431), SITE(53765), t84732, uint32_t(3)); }); });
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
// function 496
Value w6163(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43313 = c.fn->held_()[0];  Value c2_43314 = c[0]; 
return Value(!truthy(({ const Value t87838 = ({ const bool t87834 = equal(element(c2_43314, 0.0), TX(5074)); !t87834 ? Value(t87834) : ({ const Value t87832 = G.DRY_5; ({ const Value t87833[] = {get(car3_43313, NM(110), SITE(56964))}; invoke(t87832, NM(57), SITE(56965), t87833, uint32_t(1)); }); }); }); truthy(t87838) ? t87838 : ({ const bool t87837 = equal(element(c2_43314, 0.0), TX(5076)); !t87837 ? Value(t87837) : ({ const Value t87835 = G.AIR_4; ({ const Value t87836[] = {get(car3_43313, NM(110), SITE(56966))}; invoke(t87835, NM(57), SITE(56967), t87836, uint32_t(1)); }); }); }); })));
}
// channels 505
Value w6166(const Call& c) { Globals& G = *now_; (void)c;     Value car3_43326 = c[0]; 
return ({ const Value t87855 = ({ const Value t87854[] = {car3_43326}; call(G.metric_53, undefined, t87854, uint32_t(1)); }); ({ const Value t87856[] = {Value(function(w6167, "", 1, {}, 2))}; invoke(t87855, NM(16), SITE(56975), t87856, uint32_t(1)); }); });
}
// max 1871
Value w6321(const Call& c) { (void)c;      
return Value(6000.0);
}
// function 2440
Value w6368(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value p_44491 = c.fn->held_()[2]; const Value N8_44496 = c.fn->held_()[3];  const Value t90646 = listOf(c[0]); Value f3_44499 = element(t90646, 0.0); Value i_44500 = element(t90646, 1.0); Value d_44501 = element(t90646, 2.0); 
const Value t90647 = listOf(element(get(self, NM(1154), SITE(58856)), i_44500)); Value X_44502 = element(t90647, 0.0); Value y_44503 = element(t90647, 1.0); Value w_44504 = ({ const Value t90648[] = {Value((num(d_44501) * (130.0 - (80.0 * num(({ const Value t90649[] = {f3_44499, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t90649, uint32_t(3)); }))))))}; call(clk2_43698, undefined, t90648, uint32_t(1)); });
(void)({ const Value t90650 = p_44491; ({ const Value t90651[] = {N8_44496, Value(2.0), add(X_44502, Value((std::cos(num(w_44504)) * 5.0))), add(y_44503, Value((std::sin(num(w_44504)) * 5.0))), add(X_44502, Value((std::cos(num(w_44504)) * 23.0))), add(y_44503, Value((std::sin(num(w_44504)) * 23.0)))}; invoke(t90650, NM(48), SITE(58857), t90651, uint32_t(6)); }); });
return undefined;
}
// disc 4106
Value w6475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45235 = c[0]; Value py2_45236 = c[1]; Value r_45237 = c[2]; Value c2_45238 = c[3]; 
if (truthy(({ const Value t92178 = self; ({ const Value t92179[] = {px3_45235, py2_45236}; invoke(t92178, NM(928), SITE(59760), t92179, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45239 = get(self, NM(7), SITE(59761));
(void)({ const Value t92180 = c2_45238; set(x_45239, NM(25), t92180, SITE(59762)); t92180; });
(void)({ const Value t92181 = x_45239; invoke(t92181, NM(159), SITE(59763), nullptr, uint32_t(0)); });
(void)({ const Value t92182 = x_45239; ({ const Value t92183[] = {px3_45235, py2_45236, r_45237, Value(0.0), Value(G.TAU2_97)}; invoke(t92182, NM(175), SITE(59764), t92183, uint32_t(5)); }); });
(void)({ const Value t92184 = x_45239; invoke(t92184, NM(161), SITE(59765), nullptr, uint32_t(0)); });
return undefined;
}
// box 4137
Value w6479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45258 = c[0]; Value t_45259 = c[1]; Value w_45260 = c[2]; Value h4_45261 = c[3]; Value r_45262 = c[4]; Value c2_45263 = c[5]; Value e_45264 = c[6]; Value t92213 = c[7]; if (t92213.undef()) t92213 = Value(1.0); Value ew_45265 = t92213; 
Value x_45266 = get(self, NM(7), SITE(59789));
(void)({ const Value t92214 = x_45266; invoke(t92214, NM(159), SITE(59790), nullptr, uint32_t(0)); });
if (truthy(({ const Value t92218 = ({ const Value t92215 = get(self, NM(295), SITE(59791)); !truthy(t92215) ? t92215 : Value(less(w_45260, element(get(self, NM(295), SITE(59792)), 2.0), 0)); }); !truthy(t92218) ? t92218 : ({ const Value t92216 = self; ({ const Value t92217[] = {add(l_45258, Value((num(w_45260) / 2.0))), add(t_45259, Value((num(h4_45261) / 2.0))), Value(0.9)}; invoke(t92216, NM(928), SITE(59793), t92217, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_45266, NM(1508), SITE(59794)))) { (void)({ const Value t92219 = x_45266; ({ const Value t92220[] = {l_45258, t_45259, w_45260, h4_45261, r_45262}; invoke(t92219, NM(1508), SITE(59795), t92220, uint32_t(5)); }); });
 } else { (void)({ const Value t92221 = x_45266; ({ const Value t92222[] = {l_45258, t_45259, w_45260, h4_45261}; invoke(t92221, NM(214), SITE(59796), t92222, uint32_t(4)); }); });
 }
if (truthy(c2_45263)) {
{
(void)({ const Value t92223 = c2_45263; set(x_45266, NM(25), t92223, SITE(59797)); t92223; });
(void)({ const Value t92224 = x_45266; invoke(t92224, NM(161), SITE(59798), nullptr, uint32_t(0)); });
}
}
if (truthy(e_45264)) {
{
(void)({ const Value t92225 = e_45264; set(x_45266, NM(158), t92225, SITE(59799)); t92225; });
(void)({ const Value t92226 = ew_45265; set(x_45266, NM(162), t92226, SITE(59800)); t92226; });
(void)({ const Value t92227 = x_45266; invoke(t92227, NM(163), SITE(59801), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bowl 4201
Value w6489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45299 = c[0]; Value py2_45300 = c[1]; Value r_45301 = c[2]; Value c0_45302 = c[3]; Value c1_45303 = c[4]; 
Value g_45304 = ({ const Value t92274 = get(self, NM(7), SITE(59836)); ({ const Value t92275[] = {px3_45299, Value((num(py2_45300) - (num(r_45301) * 0.3))), Value((num(r_45301) * 0.1)), px3_45299, py2_45300, r_45301}; invoke(t92274, NM(42), SITE(59837), t92275, uint32_t(6)); }); });
(void)({ const Value t92276 = g_45304; ({ const Value t92277[] = {Value(0.0), c0_45302}; invoke(t92276, NM(43), SITE(59838), t92277, uint32_t(2)); }); });
(void)({ const Value t92278 = g_45304; ({ const Value t92279[] = {Value(1.0), c1_45303}; invoke(t92278, NM(43), SITE(59839), t92279, uint32_t(2)); }); });
(void)({ const Value t92280 = self; ({ const Value t92281[] = {px3_45299, py2_45300, r_45301, g_45304}; invoke(t92280, NM(231), SITE(59840), t92281, uint32_t(4)); }); });
return undefined;
}
// setCar 6441
Value w6715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46385 = c[0]; Value t95555 = c[1]; if (t95555.undef()) t95555 = Value(1.0); Value limiter_46386 = t95555; 
(void)({ const Value t95556 = car3_46385; set(self, NM(930), t95556, SITE(61957)); t95556; });
(void)({ const Value t95557 = limiter_46386; set(self, NM(2543), t95557, SITE(61958)); t95557; });
Value D9_46387 = ({ const Value t95564 = (truthy(get(self, NM(107), SITE(61961))) ? G.PLAIN_134 : ({ const Value t95563 = ({ const Value t95562 = ({ const Value t95558 = G.EXTRA_138; ({ const Value t95559[] = {Value(function(w6716, "", 1, {self}, 2))}; invoke(t95558, NM(355), SITE(61959), t95559, uint32_t(1)); }); }); truthy(t95562) ? t95562 : ({ Value t95561 = G.DIALS_136; element(t95561, ({ const Value t95560[] = {get(car3_46385, NM(110), SITE(61960))}; call(G.bodyOf_89, undefined, t95560, uint32_t(1)); })); }); }); truthy(t95563) ? t95563 : G.PLAIN_134; })); set(self, NM(217), t95564, SITE(61962)); t95564; }); Value red_46388 = get(car3_46385, NM(1845), SITE(61963));
Value major_46389 = ({ const Value t95570 = ({ Value t95566; t95566 = ({ const Value t95567 = D9_46387; const Value t95568 = get(t95567, NM(2534), SITE(61964)); if (t95568.none()) goto L95565; ({ const Value t95569[] = {red_46388}; call(t95568, t95567, t95569, uint32_t(1)); }); }); L95565: t95566; }); truthy(t95570) ? t95570 : Value((less(red_46388, Value(12500.0), 1) ? 2000.0 : (less(red_46388, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_46390 = ({ const Value t95571 = get(D9_46387, NM(1506), SITE(61965)); truthy(t95571) ? t95571 : Value((less(red_46388, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_46391 = (truthy(({ const bool t95574 = ({ Value t95573 = ({ const Value t95572[] = {get(car3_46385, NM(110), SITE(61966))}; call(G.bodyOf_89, undefined, t95572, uint32_t(1)); }); !equal(t95573, get(car3_46385, NM(110), SITE(61967))); }); !t95574 ? Value(t95574) : Value(Jmod(num(major_46389), num(by3_46390))); })) ? Value(100.0) : by3_46390); Value max12_46392 = ({ const Value t95580 = ({ Value t95576; t95576 = ({ const Value t95577 = D9_46387; const Value t95578 = get(t95577, NM(288), SITE(61968)); if (t95578.none()) goto L95575; ({ const Value t95579[] = {red_46388, limiter_46386}; call(t95578, t95577, t95579, uint32_t(2)); }); }); L95575: t95576; }); truthy(t95580) ? t95580 : Value((std::ceil(((num(red_46388) * Jmax(1.1, (num(limiter_46386) * 1.05))) / num(major_46389))) * num(major_46389))); }); Value sc_46393 = ({ const Value t95581 = get(D9_46387, NM(1146), SITE(61969)); truthy(t95581) ? t95581 : Value(object()); });
(void)({ const Value t95591 = ({ Obj* t95582 = object(11); t95582->put(NM(7), Value(0.0)); t95582->put(NM(8), Value(0.0)); t95582->put(NM(126), Value(80.0)); t95582->put(NM(2505), Value((-130.0))); t95582->put(NM(2506), Value(130.0)); copyInto(t95582, sc_46393); t95582->put(NM(438), ({ const Value t95588 = ({ Value t95584; t95584 = ({ const Value t95585 = sc_46393; const Value t95586 = get(t95585, NM(438), SITE(61970)); if (t95586.none()) goto L95583; ({ const Value t95587[] = {red_46388}; call(t95586, t95585, t95587, uint32_t(1)); }); }); L95583: t95584; }); truthy(t95588) ? t95588 : null; })); t95582->put(NM(2534), major_46389); t95582->put(NM(2511), mult_46391); t95582->put(NM(288), max12_46392); t95582->put(NM(1097), ({ const Value t95590 = ({ Value t95589 = G.RED_147; element(t95589, get(car3_46385, NM(110), SITE(61971))); }); truthy(t95590) ? t95590 : red_46388; })); Value{t95582}; }); set(self, NM(601), t95591, SITE(61972)); t95591; });
(void)({ const Value t95592 = max12_46392; set(self, NM(288), t95592, SITE(61973)); t95592; });
(void)({ const bool t95593 = true; set(get(self, NM(77), SITE(61974)), NM(2361), Value(t95593), SITE(61975)); t95593; });
(void)({ const double t95594 = 0.0; set(self, NM(420), Value(t95594), SITE(61976)); t95594; });
(void)({ const Value t95595 = get(self, NM(760), SITE(61977)); invoke(t95595, NM(178), SITE(61978), nullptr, uint32_t(0)); });
(void)({ const Value t95596 = get(self, NM(565), SITE(61979)); set(self, NM(329), t95596, SITE(61980)); t95596; });
(void)({ const Value t95597 = get(self, NM(107), SITE(61981)); set(self, NM(2544), t95597, SITE(61982)); t95597; });
return undefined;
}
// at14 6695
Value f6739(Value r_46542, Value D9_46532, Value S37_46533, Value rpm_46536, Value p_46531, Value rim4_46538, double size2_46540) { 
if (truthy(get(D9_46532, NM(1755), SITE(62436)))) {
return ({ const Value t95987 = D9_46532; ({ const Value t95988[] = {S37_46533, r_46542, rpm_46536}; invoke(t95987, NM(1755), SITE(62437), t95988, uint32_t(3)); }); });
}
Value a2_46543 = ({ const Value t95989 = p_46531; ({ const Value t95990[] = {S37_46533, r_46542}; invoke(t95989, NM(1385), SITE(62438), t95990, uint32_t(2)); }); }); double c2_46544 = std::cos(num(a2_46543)); double s2_46545 = std::sin(num(a2_46543)); Value R3_46546 = (truthy(rim4_46538) ? Value(({ Value t95992 = ({ const Value t95991 = get(D9_46532, NM(757), SITE(62439)); truthy(t95991) ? t95991 : add(get(S37_46533, NM(126), SITE(62440)), Value(3.0)); }); Jmin(num(t95992), (num(rim4_46538) - (size2_46540 * 1.6))); })) : ({ const Value t95993 = get(D9_46532, NM(757), SITE(62441)); truthy(t95993) ? t95993 : add(get(S37_46533, NM(126), SITE(62442)), Value(3.0)); }));
return listed({({ Value t95994 = get(S37_46533, NM(7), SITE(62443)); add(t95994, Value((c2_46544 * num(R3_46546)))); }), ({ Value t95995 = get(S37_46533, NM(8), SITE(62444)); add(t95995, Value((s2_46545 * num(R3_46546)))); }), Value(c2_46544), Value(s2_46545)});
}
// wide4 6801
Value f6746(Value i_46597, Value x_46584) { 
return get(({ const Value t96102 = x_46584; ({ const Value t96103[] = {element(i_46597, 0.0)}; invoke(t96102, NM(26), SITE(62564), t96103, uint32_t(1)); }); }), NM(27), SITE(62565));
}
// on 7066
Value w6788(const Call& c) { Globals& G = *now_; (void)c;     Value p_46760 = c[0]; Value v_46761 = c[1]; 
(void)f8(p_46760, 0.0, 0.0, 5.0, ({ Value t96341 = get(v_46761, NM(899), SITE(62767)); (num(t96341) / num(get(v_46761, NM(2552), SITE(62768)))); }), TX(265), TX(6356));
(void)({ const Value t96342 = p_46760; ({ const Value t96343[] = {get(v_46761, NM(899), SITE(62769)), Value(0.0), Value(0.1), Value(2.2), TX(265)}; invoke(t96342, NM(2438), SITE(62770), t96343, uint32_t(5)); }); });
(void)({ const Value t96344 = p_46760; ({ const Value t96345[] = {get(G.U_21, NM(115), SITE(62771)), Value(0.0), Value(2.7), Value(1.05), TX(5861)}; invoke(t96344, NM(2553), SITE(62772), t96345, uint32_t(5)); }); });
return undefined;
}
// function 7441
Value w6828(const Call& c) { (void)c;     Value c3_46902 = c[0]; 
return Value(equal(get(c3_46902, NM(135), SITE(63035)), TX(40)));
}
// function 7661
Value w6855(const Call& c) { (void)c;     Value c2_47023 = c[0]; 
return listed({get(c2_47023, NM(7), SITE(63343)), get(c2_47023, NM(241), SITE(63344)), get(c2_47023, NM(126), SITE(63345)), ({ const Value t96946 = ({ const Value t96945 = get(c2_47023, NM(115), SITE(63346)); truthy(t96945) ? t96945 : ({ Value t96943; t96943 = ({ const Value t96944 = get(c2_47023, NM(2557), SITE(63347)); if (t96944.none()) goto L96942; element(t96944, 0.0); }); L96942: t96943; }); }); truthy(t96946) ? t96946 : get(c2_47023, NM(239), SITE(63348)); })});
}
// function 8060
Value w6903(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t97627 = self; ({ const Value t97628[] = {TX(6445)}; invoke(t97627, NM(2035), SITE(64009), t97628, uint32_t(1)); }); });
}
// function 8334
Value w6941(const Call& c) { (void)c;   const Value v_47389 = c.fn->held_()[0];  const Value t97969 = listOf(c[0]); Value w_47393 = element(t97969, 0.0); Value g_47394 = element(t97969, 1.0); Value i_47395 = c[1]; 
return listed({w_47393, element(v_47389, i_47395), g_47394});
}
// placeNear 9326
Value w7035(const Call& c) { Globals& G = *now_; (void)c;     Value w_47971 = c[0]; Value a2_47972 = c[1]; Value b_47973 = c[2]; 
return ({ const Value t99068 = ({ const Value t99066 = w_47971; ({ const Value t99067[] = {Value((num(a2_47972) - G.APART_323)), add(b_47973, Value(G.APART_323))}; invoke(t99066, NM(74), SITE(65224), t99067, uint32_t(2)); }); }); ({ const Value t99069[] = {Value(function(w7036, "", 1, {a2_47972, b_47973}, 2))}; invoke(t99068, NM(55), SITE(65225), t99069, uint32_t(1)); }); });
}
// turn 9558
Value w7042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_47981 = c[0]; Value rate_47982 = c[1]; 
Value q2_47983 = ({ const Value t99093 = get(self, NM(235), SITE(65248)); ({ const Value t99094[] = {key7_47981}; invoke(t99093, NM(176), SITE(65249), t99094, uint32_t(1)); }); });
if (!truthy(q2_47983)) {
{
double h4_47984 = 0.0;
for (Walk t99095(Value(toStr(key7_47981))); t99095.next();) { Value c2_47985 = t99095.now();
(void)(h4_47984 = double(i32(num(({ double t99098 = (h4_47984 * 31.0); add(Value(t99098), ({ const Value t99096 = c2_47985; ({ const Value t99097[] = {Value(0.0)}; invoke(t99096, NM(150), SITE(65250), t99097, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t99099 = get(self, NM(235), SITE(65251)); ({ const Value t99100[] = {key7_47981, (q2_47983 = made(SHAPE(1225), {Value((num(({ const Value t99101[] = {Value(h4_47984), Value(7.0)}; call(G.hash_226, undefined, t99101, uint32_t(2)); })) * 500.0)), get(self, NM(115), SITE(65252))}))}; invoke(t99099, NM(179), SITE(65253), t99100, uint32_t(2)); }); });
}
}
if (({ Value t99102 = get(q2_47983, NM(115), SITE(65254)); !equal(t99102, get(self, NM(115), SITE(65255))); })) {
{
(void)({ const Value t99103 = q2_47983; const Value t99105 = get(t99103, NM(77), SITE(65256)); const Value t99106 = add(t99105, Value((num(rate_47982) * num(get(self, NM(2413), SITE(65257)))))); set(t99103, NM(77), t99106, SITE(65258)); t99106; });
(void)({ Value t99108 = q2_47983; ({ const Value t99107 = get(self, NM(115), SITE(65259)); set(t99108, NM(115), t99107, SITE(65260)); t99107; }); });
}
}
return get(q2_47983, NM(77), SITE(65261));
}
// lineTo 10962
Value w7095(const Call& c) { Globals& G = *now_; (void)c;     Value x_48195 = c[0]; Value y_48196 = c[1]; 
(void)({ const Value t99393[] = {x_48195, y_48196}; call(G.see_419, undefined, t99393, uint32_t(2)); });
(void)f165(x_48195, y_48196);
return undefined;
}
// schnucken 12221
Value w7197(const Call& c) { (void)c;     Value K_48755 = c[0]; Value q2_48756 = c[1]; Value T4_48757 = c[2]; 
(void)({ const Value t100633 = K_48755; ({ const Value t100634[] = {q2_48756, TX(1235), made(SHAPE(1233), {Value((11.0 + double(i32((num(({ const Value t100635 = T4_48757; ({ const Value t100636[] = {Value(2.0)}; invoke(t100635, NM(126), SITE(66350), t100636, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6464), TX(6465)}), listed({TX(6466), TX(6467)}), listed({TX(6468), TX(6465)})})})}; invoke(t100633, NM(1447), SITE(66351), t100634, uint32_t(3)); }); });
if (less(get(get(K_48755, NM(171), SITE(66352)), NM(352), SITE(66353)), Value((-3.0)), 1)) {
{
Value X_48758 = ({ Value t100639 = add(get(T4_48757, NM(83), SITE(66354)), Value(21.0)); add(t100639, Value((4.0 * num(({ const Value t100637 = T4_48757; ({ const Value t100638[] = {Value(3.0)}; invoke(t100637, NM(126), SITE(66355), t100638, uint32_t(1)); }); }))))); });
(void)({ const Value t100640 = K_48755; ({ const Value t100641[] = {X_48758, get(T4_48757, NM(108), SITE(66356)), made(SHAPE(1234), {TX(6469), TX(6470), TX(742), TX(303), Value(2.0), TX(6471), TX(934), TX(61), Value((-1.0))})}; invoke(t100640, NM(125), SITE(66357), t100641, uint32_t(3)); }); });
(void)({ const Value t100642 = K_48755; ({ const Value t100643[] = {TX(513), Value(({ double t100645 = (num(X_48758) - 3.0); (t100645 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t100644 = (num(get(K_48755, NM(123), SITE(66358))) * 0.07); add(Value(t100644), get(q2_48756, NM(110), SITE(66359))); }))))))); })), get(T4_48757, NM(108), SITE(66360)), made(SHAPE(1235), {TX(6472), Value((num(get(K_48755, NM(123), SITE(66361))) * 3.0))})}; invoke(t100642, NM(946), SITE(66362), t100643, uint32_t(4)); }); });
}
}
return undefined;
}
// stags 14144
Value w7356(const Call& c) { (void)c;     Value K_49692 = c[0]; Value q2_49693 = c[1]; 
(void)({ const Value t103028 = K_49692; ({ const Value t103029[] = {q2_49693, TX(1821), made(SHAPE(1253), {Value(5.0), Value(13.0)})}; invoke(t103028, NM(1447), SITE(67897), t103029, uint32_t(3)); }); });
return undefined;
}
// snowblower 14836
Value w7392(const Call& c) { Globals& G = *now_; (void)c;     Value K_50006 = c[0]; Value q2_50007 = c[1]; Value T4_50008 = c[2]; 
const Value t104242 = K_50006; needObject(t104242); Value c2_50009 = get(t104242, NM(128), SITE(68843)); Value css12_50010 = get(t104242, NM(233), SITE(68844)); Value L3_50011 = get(t104242, NM(171), SITE(68845)); Value a2_50012 = ({ const Value t104243[] = {K_50006, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t104244 = T4_50008; ({ const Value t104245[] = {Value(1.0)}; invoke(t104244, NM(126), SITE(68846), t104245, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t104243, uint32_t(5)); }); Value X_50013 = ({ Value t104246 = get(q2_50007, NM(77), SITE(68847)); add(t104246, get(a2_50012, NM(7), SITE(68848))); });
(void)({ const Value t104247 = K_50006; ({ const Value t104248[] = {made(SHAPE(1262), {TX(1798), X_50013, get(a2_50012, NM(114), SITE(68849)), Value(0.7), Value(4.0), TX(6572), get(a2_50012, NM(80), SITE(68850)), Value(less(get(L3_50011, NM(352), SITE(68851)), Value(1.5), 1))}), get(q2_50007, NM(108), SITE(68852)), get(T4_50008, NM(1435), SITE(68853))}; invoke(t104247, NM(1476), SITE(68854), t104248, uint32_t(3)); }); });
const Value t104251 = listOf(({ const Value t104249 = T4_50008; ({ const Value t104250[] = {add(X_50013, Value((num(get(a2_50012, NM(114), SITE(68855))) * 2.4)))}; invoke(t104249, NM(53), SITE(68856), t104250, uint32_t(1)); }); })); Value x_50014 = element(t104251, 0.0); Value y_50015 = element(t104251, 1.0); Value m3_50016 = get(T4_50008, NM(235), SITE(68857));
{ double e_50017 = 0.0;
for (; (e_50017 < 22.0); (e_50017 = (e_50017 + 1.0))) {
{
Value u_50018 = ({ Value t104253 = get(K_50006, NM(123), SITE(68858)); f58(t104253, 0.9, e_50017, Value(22.0), undefined); });
(void)({ Value t104257 = add(x_50014, Value((((num(get(a2_50012, NM(114), SITE(68859))) * num(u_50018)) * 8.0) * num(m3_50016)))); double t104258 = (num(y_50015) - ((1.0 + ({ double t104254 = (num(u_50018) * 10.0); (t104254 * (1.0 - num(u_50018))); })) * num(m3_50016))); double t104259 = ((0.22 + (num(u_50018) * 1.1)) * num(m3_50016)); Value t104260 = ({ const Value t104255 = K_50006; ({ const Value t104256[] = {get(L3_50011, NM(274), SITE(68860)), G.WHITE5_540, Value(0.6)}; invoke(t104255, NM(234), SITE(68861), t104256, uint32_t(3)); }); }); double t104261 = (0.7 * (1.0 - (num(u_50018) * 0.8))); f66(c2_50009, t104257, Value(t104258), t104259, t104260, Value(t104261), Value(e_50017)); });
}
} }
(void)({ css12_50010; undefined; });
return undefined;
}
// function 15887
Value w7447(const Call& c) { (void)c;   const double W8_50499 = num(c.fn->held_()[0]);  Value __50503 = c[0]; Value q2_50504 = c[1]; 
return listed({listed({Value(((-W8_50499) + ((num(q2_50504) * W8_50499) / 16.0))), Value(0.7)}), listed({Value((((-W8_50499) + 0.8) + ((num(q2_50504) * W8_50499) / 16.0))), Value(2.7)})});
}
// hops 16591
Value w7507(const Call& c) { Globals& G = *now_; (void)c;     Value K_50958 = c[0]; Value l_50959 = c[1]; Value T4_50960 = c[2]; 
const Value t107029 = K_50958; needObject(t107029); Value c2_50961 = get(t107029, NM(128), SITE(70502)); Value css12_50962 = get(t107029, NM(233), SITE(70503)); Value mixc16_50963 = get(t107029, NM(234), SITE(70504)); Value L3_50964 = get(t107029, NM(171), SITE(70505)); const Value t107030 = T4_50960; needObject(t107030); Value m3_50965 = get(t107030, NM(235), SITE(70506)); Value doy_50966 = ({ const Value t107031[] = {K_50958}; call(G.doyOf_402, undefined, t107031, uint32_t(1)); }); Value up6_50967 = ({ const Value t107032[] = {doy_50966, Value(118.0), Value(190.0)}; call(G.ease_225, undefined, t107032, uint32_t(3)); }); double on13_50968 = (num(up6_50967) * (1.0 - num(({ const Value t107033[] = {doy_50966, Value((236.0 + (20.0 * num(({ const Value t107034 = T4_50960; ({ const Value t107035[] = {Value(1.0)}; invoke(t107034, NM(126), SITE(70507), t107035, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t107036 = T4_50960; ({ const Value t107037[] = {Value(1.0)}; invoke(t107036, NM(126), SITE(70508), t107037, uint32_t(1)); }); })))))}; call(G.ease_225, undefined, t107033, uint32_t(3)); })))); double H6_50969 = 7.0;
(void)({ const Value t107038 = c2_50961; invoke(t107038, NM(159), SITE(70509), nullptr, uint32_t(0)); });
for (Walk t107039(l_50959); t107039.next();) { Value p_50971 = t107039.now();
if ((Jmod(num(get(p_50971, NM(110), SITE(70510))), 4.0) == 0.0)) {
{
(void)({ const Value t107040 = c2_50961; ({ const Value t107041[] = {get(p_50971, NM(7), SITE(70511)), get(p_50971, NM(8), SITE(70512))}; invoke(t107040, NM(166), SITE(70513), t107041, uint32_t(2)); }); });
(void)({ const Value t107042 = c2_50961; ({ const Value t107043[] = {get(p_50971, NM(7), SITE(70514)), Value(({ Value t107044 = get(p_50971, NM(8), SITE(70515)); (num(t107044) - (H6_50969 * num(m3_50965))); }))}; invoke(t107042, NM(165), SITE(70516), t107043, uint32_t(2)); }); });
}
}
}
(void)({ const Value t107047 = ({ const Value t107045 = T4_50960; ({ const Value t107046[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t107045, NM(161), SITE(70517), t107046, uint32_t(1)); }); }); set(c2_50961, NM(158), t107047, SITE(70518)); t107047; });
(void)({ const double t107048 = Jmax(0.9, (0.16 * num(m3_50965))); set(c2_50961, NM(162), Value(t107048), SITE(70519)); t107048; });
(void)({ const Value t107049 = c2_50961; invoke(t107049, NM(163), SITE(70520), nullptr, uint32_t(0)); });
(void)({ const Value t107050 = c2_50961; invoke(t107050, NM(159), SITE(70521), nullptr, uint32_t(0)); });
(void)({ const Value t107051 = c2_50961; ({ const Value t107052[] = {get(element(l_50959, 0.0), NM(7), SITE(70522)), Value(({ Value t107053 = get(element(l_50959, 0.0), NM(8), SITE(70523)); (num(t107053) - (H6_50969 * num(m3_50965))); }))}; invoke(t107051, NM(166), SITE(70524), t107052, uint32_t(2)); }); });
for (Walk t107054(l_50959); t107054.next();) { Value p_50972 = t107054.now();
(void)({ const Value t107055 = c2_50961; ({ const Value t107056[] = {get(p_50972, NM(7), SITE(70525)), Value(({ Value t107057 = get(p_50972, NM(8), SITE(70526)); (num(t107057) - (H6_50969 * num(m3_50965))); }))}; invoke(t107055, NM(165), SITE(70527), t107056, uint32_t(2)); }); });
}
if (equal(get(element(l_50959, 0.0), NM(110), SITE(70528)), Value(0.0))) {
{
(void)({ const Value t107058 = c2_50961; ({ const Value t107059[] = {get(element(l_50959, 0.0), NM(7), SITE(70529)), Value(({ Value t107060 = get(element(l_50959, 0.0), NM(8), SITE(70530)); (num(t107060) - (H6_50969 * num(m3_50965))); }))}; invoke(t107058, NM(166), SITE(70531), t107059, uint32_t(2)); }); });
(void)({ const Value t107061 = c2_50961; ({ const Value t107062[] = {Value(({ Value t107063 = get(element(l_50959, 0.0), NM(7), SITE(70532)); (num(t107063) - (3.0 * num(m3_50965))); })), get(element(l_50959, 0.0), NM(8), SITE(70533))}; invoke(t107061, NM(165), SITE(70534), t107062, uint32_t(2)); }); });
}
}
(void)({ const Value t107064 = get(T4_50960, NM(239), SITE(70535)); set(c2_50961, NM(158), t107064, SITE(70536)); t107064; });
(void)({ const double t107065 = 0.7; set(c2_50961, NM(162), Value(t107065), SITE(70537)); t107065; });
(void)({ const Value t107066 = c2_50961; invoke(t107066, NM(163), SITE(70538), nullptr, uint32_t(0)); });
if ((on13_50968 < 0.04)) {
return undefined;
}
double h4_50970 = (H6_50969 * Jmin(1.0, (on13_50968 * 1.05)));
(void)({ const Value t107067 = c2_50961; invoke(t107067, NM(159), SITE(70539), nullptr, uint32_t(0)); });
for (Walk t107068(l_50959); t107068.next();) { Value p_50973 = t107068.now();
{
double w_50974 = ((0.16 + (0.3 * on13_50968)) * num(m3_50965)); double lean5_50975 = (((truthy(double(i32(num(get(p_50973, NM(110), SITE(70540)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_50965)); double n3_50976 = 7.0;
{ double e_50977 = 0.0;
for (; (e_50977 <= n3_50976); (e_50977 = (e_50977 + 1.0))) {
{
double u_50978 = (e_50977 / n3_50976);
(void)({ const Value t107070 = c2_50961; const Value t107071 = element(t107070, (truthy(e_50977) ? TX(102) : TX(103))); ({ const Value t107072[] = {Value(({ Value t107074 = add(get(p_50973, NM(7), SITE(70541)), Value((lean5_50975 * u_50978))); (num(t107074) - ((w_50974 * (0.55 + (0.5 * num(({ const Value t107073[] = {get(p_50973, NM(110), SITE(70542)), Value(e_50977), get(T4_50960, NM(236), SITE(70543))}; call(G.hash_226, undefined, t107073, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50978)))); })), Value(({ Value t107075 = get(p_50973, NM(8), SITE(70544)); (num(t107075) - ((u_50978 * h4_50970) * num(m3_50965))); }))}; call(t107071, t107070, t107072, uint32_t(2)); }); });
}
} }
{ double e_50979 = n3_50976;
for (; (e_50979 >= 0.0); (e_50979 = (e_50979 - 1.0))) {
{
double u_50980 = (e_50979 / n3_50976);
(void)({ const Value t107077 = c2_50961; ({ const Value t107078[] = {({ Value t107080 = add(get(p_50973, NM(7), SITE(70545)), Value((lean5_50975 * u_50980))); add(t107080, Value(((w_50974 * (0.55 + (0.5 * num(({ const Value t107079[] = {get(p_50973, NM(110), SITE(70546)), Value(e_50979), add(get(T4_50960, NM(236), SITE(70547)), Value(1.0))}; call(G.hash_226, undefined, t107079, uint32_t(3)); }))))) * (0.6 + (0.6 * u_50980))))); }), Value(({ Value t107081 = get(p_50973, NM(8), SITE(70548)); (num(t107081) - ((u_50980 * h4_50970) * num(m3_50965))); }))}; invoke(t107077, NM(165), SITE(70549), t107078, uint32_t(2)); }); });
}
} }
(void)({ const Value t107082 = c2_50961; invoke(t107082, NM(164), SITE(70550), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107091 = ({ const Value t107083[] = {({ const Value t107084[] = {({ const Value t107085 = K_50958; ({ const Value t107086[] = {get(T4_50960, NM(108), SITE(70551)), ({ const Value t107087 = L3_50964; ({ const Value t107088[] = {({ const Value t107089[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t107090[] = {doy_50966, Value(215.0), Value(245.0)}; call(G.ease_225, undefined, t107090, uint32_t(3)); })}; call(mixc16_50963, undefined, t107089, uint32_t(3)); })}; invoke(t107087, NM(267), SITE(70552), t107088, uint32_t(1)); }); })}; invoke(t107085, NM(284), SITE(70553), t107086, uint32_t(2)); }); }), get(L3_50964, NM(78), SITE(70554)), Value((0.35 * num(get(L3_50964, NM(203), SITE(70555)))))}; call(mixc16_50963, undefined, t107084, uint32_t(3)); })}; call(css12_50962, undefined, t107083, uint32_t(1)); }); set(c2_50961, NM(25), t107091, SITE(70556)); t107091; });
(void)({ const Value t107092 = c2_50961; invoke(t107092, NM(161), SITE(70557), nullptr, uint32_t(0)); });
if (less(m3_50965, Value(3.0), 1)) {
{
(void)({ const Value t107093 = get(T4_50960, NM(239), SITE(70558)); set(c2_50961, NM(158), t107093, SITE(70559)); t107093; });
(void)({ const double t107094 = 0.6; set(c2_50961, NM(162), Value(t107094), SITE(70560)); t107094; });
(void)({ const Value t107095 = c2_50961; invoke(t107095, NM(31), SITE(70561), nullptr, uint32_t(0)); });
(void)({ const Value t107096 = c2_50961; const Value t107098 = get(t107096, NM(45), SITE(70562)); const double t107099 = (num(t107098) * 0.35); set(t107096, NM(45), Value(t107099), SITE(70563)); t107099; });
(void)({ const Value t107100 = c2_50961; invoke(t107100, NM(163), SITE(70564), nullptr, uint32_t(0)); });
(void)({ const Value t107101 = c2_50961; invoke(t107101, NM(38), SITE(70565), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// saw 16690
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51007 = c[0]; Value r_51008 = c[1]; Value s2_51009 = c[2]; 
double n3_51010 = (4.0 + double(i32((num(({ const Value t107185[] = {Value(2.0)}; call(r_51008, undefined, t107185, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_51011 = 9.0; double a2_51012 = (((-n3_51010) * w_51011) / 2.0); Value q2_51013 = ({ Value t107187 = G.BRICKS_596; element(t107187, double(i32((num(({ const Value t107186[] = {Value(3.0)}; call(r_51008, undefined, t107186, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_51014 = 0.0;
for (; (e_51014 < n3_51010); (e_51014 = (e_51014 + 1.0))) {
{
(void)({ const Value t107189 = P14_51007; ({ const Value t107190[] = {listed({listed({Value((a2_51012 + (e_51014 * w_51011))), Value((-1.0))}), listed({Value((a2_51012 + (e_51014 * w_51011))), Value(11.0)}), listed({Value((a2_51012 + ((e_51014 + 1.0) * w_51011))), Value(7.0)}), listed({Value((a2_51012 + ((e_51014 + 1.0) * w_51011))), Value((-1.0))})}), q2_51013}; invoke(t107189, NM(245), SITE(70644), t107190, uint32_t(2)); }); });
(void)({ const Value t107191 = P14_51007; ({ const Value t107192[] = {Value(((a2_51012 + (e_51014 * w_51011)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_51009, Value(e_51014)), made(SHAPE(427), {Value(1.0)})}; invoke(t107191, NM(254), SITE(70645), t107192, uint32_t(10)); }); });
}
} }
if (less(({ const Value t107193[] = {Value(4.0)}; call(r_51008, undefined, t107193, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t107194 = P14_51007; ({ const Value t107195[] = {Value((a2_51012 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t107196[] = {Value(5.0)}; call(r_51008, undefined, t107196, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t107194, NM(255), SITE(70646), t107195, uint32_t(6)); }); });
if (less(({ const Value t107197[] = {Value(6.0)}; call(r_51008, undefined, t107197, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t107198 = P14_51007; ({ const Value t107199[] = {Value((a2_51012 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t107200[] = {Value(5.0)}; call(r_51008, undefined, t107200, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t107198, NM(260), SITE(70647), t107199, uint32_t(7)); }); });
}
}
}
return undefined;
}
// terrace 16701
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51015 = c[0]; Value r_51016 = c[1]; Value s2_51017 = c[2]; 
double n3_51018 = (5.0 + double(i32((num(({ const Value t107201[] = {Value(2.0)}; call(r_51016, undefined, t107201, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_51019 = double(i32((num(({ const Value t107202[] = {Value(3.0)}; call(r_51016, undefined, t107202, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_51020 = 0.0;
for (; (e_51020 < n3_51018); (e_51020 = (e_51020 + 1.0))) {
{
double a2_51021 = ((e_51020 - (n3_51018 / 2.0)) * 8.4); double h4_51022 = (6.0 + (less(({ const Value t107204[] = {Value(4.0)}; call(r_51016, undefined, t107204, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t107205 = P14_51015; ({ const Value t107206[] = {Value(a2_51021), Value((-1.0)), Value(8.0), Value((h4_51022 + 1.0)), Value(3.6), ({ Value t107208 = G.BRICKS_596; element(t107208, Jmod((q2_51019 + (less(({ const Value t107207[] = {s2_51017, Value(e_51020)}; call(G.hash_226, undefined, t107207, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_398, Value(0.3), Value(0.2)}; invoke(t107205, NM(151), SITE(70648), t107206, uint32_t(9)); }); });
(void)({ const Value t107209 = P14_51015; ({ const Value t107210[] = {Value((a2_51021 + 1.0)), Value(1.4), Value(2.0), Value(((h4_51022 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_51017, Value(e_51020))}; invoke(t107209, NM(254), SITE(70649), t107210, uint32_t(9)); }); });
if (truthy(double(i32(e_51020) & i32(1.0)))) {
(void)({ const Value t107211 = P14_51015; ({ const Value t107212[] = {Value((a2_51021 + 5.6)), Value((h4_51022 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t107211, NM(82), SITE(70650), t107212, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// borderstone 18560
Value w7663(const Call& c) { Globals& G = *now_; (void)c;     Value K_51776 = c[0]; Value q2_51777 = c[1]; Value T4_51778 = c[2]; 
Value P14_51779 = f126(K_51776, T4_51778, undefined);
(void)({ const Value t109043 = T4_51778; ({ const Value t109044[] = {get(T4_51778, NM(7), SITE(71834)), get(T4_51778, NM(8), SITE(71835)), Value(0.8)}; invoke(t109043, NM(315), SITE(71836), t109044, uint32_t(3)); }); });
(void)({ const Value t109045 = P14_51779; ({ const Value t109046[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t109045, NM(82), SITE(71837), t109046, uint32_t(5)); }); });
(void)({ const Value t109047 = P14_51779; ({ const Value t109048[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t109047, NM(245), SITE(71838), t109048, uint32_t(2)); }); });
(void)({ const Value t109049 = P14_51779; ({ const Value t109050[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1278), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t109049, NM(254), SITE(71839), t109050, uint32_t(10)); }); });
if (truthy(({ const bool t109054 = less(({ const Value t109051 = T4_51778; ({ const Value t109052[] = {Value(1.0)}; invoke(t109051, NM(126), SITE(71840), t109052, uint32_t(1)); }); }), Value(0.5), 0); !t109054 ? Value(t109054) : ({ const Value t109053[] = {K_51776}; call(G.out_642, undefined, t109053, uint32_t(1)); }); }))) {
(void)({ const Value t109055[] = {K_51776, q2_51777, Value(1.8), made(SHAPE(1304), {Value((-1.0)), TX(934), Value(2.0), TX(6644)})}; call(G.one2_644, undefined, t109055, uint32_t(4)); });
}
return undefined;
}
// classOf 20809
Value w7740(const Call& c) { Globals& G = *now_; (void)c;     Value o_51994 = c[0]; 
return ({ const Value t109393 = ({ Value t109392 = G.CLASS_744; element(t109392, get(o_51994, NM(135), SITE(71983))); }); truthy(t109393) ? t109393 : (less(get(o_51994, NM(58), SITE(71985)), Value(9.0), 1) ? TX(1285) : (less(get(o_51994, NM(58), SITE(71984)), Value(2.6), 0) ? TX(1226) : TX(2525))); });
}
// car 21309
Value w7783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52133 = c[0]; 
Value art2_52134 = ({ Value t109826; t109826 = ({ const Value t109827 = get(get(self, NM(830), SITE(72461)), NM(1393), SITE(72462)); if (t109827.none()) goto L109825; get(t109827, NM(1397), SITE(72463)); }); L109825: t109826; });
Value l_52135 = ({ const Value t109828 = get(q2_52133, NM(1391), SITE(72464)); ({ const Value t109829[] = {Value(function(w7784, "", 1, {art2_52134}, 2))}; invoke(t109828, NM(52), SITE(72465), t109829, uint32_t(1)); }); });
return ({ const Value t109830[] = {(truthy(lengthOf(l_52135, SITE(72467))) ? l_52135 : get(q2_52133, NM(1391), SITE(72466))), ({ const Value t109831 = self; invoke(t109831, NM(1269), SITE(72468), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t109830, uint32_t(2)); });
}
// function 21345
Value w7788(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_52152 = c.fn->held_()[0]; const Value e_52151 = c.fn->held_()[1]; const Value S37_52150 = c.fn->held_()[2]; const Value name_52154 = c.fn->held_()[3]; Box* over21_52158 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_52159 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_52153 = num(c.fn->held_()[6]); const double wild3_52160 = num(c.fn->held_()[7]); const Value moto2_52157 = c.fn->held_()[8]; const bool law_52155 = truthy(c.fn->held_()[9]);  Value o2_52167 = c[0]; 
(void)({ const Value t109903 = self; ({ const Value t109904[] = {o2_52167, k0_52152, e_52151, S37_52150}; invoke(t109903, NM(1443), SITE(72524), t109904, uint32_t(4)); }); });
(void)({ const Value t109905 = name_52154; set(o2_52167, NM(1194), t109905, SITE(72525)); t109905; });
(void)({ const Value t109906 = over21_52158->v; set(o2_52167, NM(479), t109906, SITE(72526)); t109906; });
(void)({ const Value t109907 = free4_52159->v; set(o2_52167, NM(470), t109907, SITE(72527)); t109907; });
(void)({ const double t109908 = cap4_52153; set(o2_52167, NM(596), Value(t109908), SITE(72528)); t109908; });
(void)({ const double t109909 = wild3_52160; set(o2_52167, NM(1041), Value(t109909), SITE(72529)); t109909; });
(void)({ const bool t109910 = (!truthy(moto2_52157) && !law_52155); set(o2_52167, NM(2720), Value(t109910), SITE(72530)); t109910; });
return undefined;
}
// function 21552
Value w7807(const Call& c) { (void)c;   const Value q2_52270 = c.fn->held_()[0]; Box* x_52274 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at14_52273 = num(c.fn->held_()[2]); const Value T4_52269 = c.fn->held_()[3];  Value o_52275 = c[0]; Value i_52276 = c[1]; 
if (truthy(i_52276)) {
(void)(x_52274->v = Value(({ Value t110225 = x_52274->v; (num(t110225) - ({ double t110224 = (num(({ Value t110223 = get(o_52275, NM(58), SITE(72875)); add(t110223, get(({ Value t110222 = get(q2_52270, NM(1391), SITE(72876)); element(t110222, (num(i_52276) - 1.0)); }), NM(58), SITE(72877))); })) / 2.0); (t110224 + (equal(i_52276, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t110226 = global(NM(50), SITE(72878)); ({ const Value t110227[] = {o_52275, made(SHAPE(1322), {x_52274->v, Value(at14_52273), Value(at14_52273), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_52275, NM(578), SITE(72879)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_52276, Value(0.0)) && less(lengthOf(get(q2_52270, NM(1391), SITE(72883)), SITE(72884)), Value(1.0), 1)) ? get(get(get(T4_52269, NM(830), SITE(72880)), NM(2702), SITE(72881)), NM(91), SITE(72882)) : null), Value(equal(i_52276, Value(0.0)))})}; invoke(t110226, NM(427), SITE(72885), t110227, uint32_t(2)); }); });
if (!truthy(({ const Value t110228 = get(T4_52269, NM(183), SITE(72886)); ({ const Value t110229[] = {o_52275}; invoke(t110228, NM(277), SITE(72887), t110229, uint32_t(1)); }); }))) {
(void)({ const Value t110230 = get(T4_52269, NM(183), SITE(72888)); ({ const Value t110231[] = {o_52275}; invoke(t110230, NM(2), SITE(72889), t110231, uint32_t(1)); }); });
}
(void)({ const Value t110232 = get(q2_52270, NM(183), SITE(72890)); ({ const Value t110233[] = {o_52275}; invoke(t110232, NM(2), SITE(72891), t110233, uint32_t(1)); }); });
return undefined;
}
// reach7 21597
double f7818(Value o_52317, Value T4_52310) { 
return std::fabs(({ Value t110363 = get(o_52317, NM(77), SITE(72999)); (num(t110363) - num(get(T4_52310, NM(77), SITE(73000)))); }));
}
// tailOf 22172
Value w7868(const Call& c) { Globals& G = *now_; (void)c;     Value o_52566 = c[0]; 
Value p_52567 = ({ const Value t111007[] = {o_52566}; call(G.partsOf_789, undefined, t111007, uint32_t(1)); }); double way3_52568 = (truthy(({ Value t111010; t111010 = ({ const Value t111011 = p_52567; if (t111011.none()) goto L111009; element(t111011, 1.0); }); L111009: t111010; })) ? (num(get(element(p_52567, 1.0), NM(58), SITE(73726))) * 0.75) : (less(({ const Value t111008 = get(o_52566, NM(58), SITE(73728)); truthy(t111008) ? t111008 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_52566, NM(58), SITE(73727))) * 0.4) : 0.0));
return Value((truthy(way3_52568) ? Jmin(1.6, ((1.45 * way3_52568) / Jmax(5.0, num(({ const Value t111012 = get(o_52566, NM(167), SITE(73729)); truthy(t111012) ? t111012 : Value(0.0); }))))) : 0.0));
}
// constructor 22340
Value w7882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52657 = c[0]; 
(void)({ const Value t111214 = T4_52657; set(self, NM(830), t111214, SITE(73953)); t111214; });
(void)({ const double t111215 = 1.0; set(self, NM(642), Value(t111215), SITE(73954)); t111215; });
(void)({ const double t111216 = 0.95; set(self, NM(1735), Value(t111216), SITE(73955)); t111216; });
(void)({ const double t111217 = 0.0; set(self, NM(760), Value(t111217), SITE(73956)); t111217; });
return self;
}
// work 24872
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value t_53754 = c[0]; 
return made(SHAPE(1364), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t114587[] = {Value((num(t_53754) * 4.0))}; call(G.sin2_846, undefined, t114587, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t114588[] = {Value(((num(t_53754) * 4.0) + 0.5))}; call(G.sin2_846, undefined, t114588, uint32_t(1)); })))))}), Value(0.3)});
}
// kneel 24904
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value t_53773 = c[0]; 
return made(SHAPE(1374), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t114618[] = {Value((num(t_53773) * 6.0))}; call(G.sin2_846, undefined, t114618, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t114619[] = {Value((num(t_53773) * 6.0))}; call(G.cos2_847, undefined, t114619, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// function 35889
static Sleeper g8525(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55180 = c[0]; 
Value a2_55181 = ({ const Value t119214 = S37_55180; ({ const Value t119215[] = {TX(672), TX(12)}; invoke(t119214, NM(920), SITE(81072), t119215, uint32_t(2)); }); }); Value b_55182 = ({ const Value t119216 = S37_55180; ({ const Value t119217[] = {TX(886), TX(12)}; invoke(t119216, NM(920), SITE(81073), t119217, uint32_t(2)); }); });
(void)({ const Value t119218 = b_55182; const Value t119220 = get(t119218, NM(7), SITE(81074)); const double t119221 = (num(t119220) - 1.0); set(t119218, NM(7), Value(t119221), SITE(81075)); t119221; });
(void)(co_await Each{({ const Value t119222 = S37_55180; ({ const Value t119223[] = {({ const Value t119224 = a2_55181; ({ const Value t119225[] = {Value((num(get(S37_55180, NM(7), SITE(81076))) - 0.6)), get(S37_55180, NM(108), SITE(81077))}; invoke(t119224, NM(918), SITE(81078), t119225, uint32_t(2)); }); }), ({ const Value t119226 = b_55182; ({ const Value t119227[] = {add(get(S37_55180, NM(7), SITE(81079)), Value(0.6)), get(S37_55180, NM(108), SITE(81080))}; invoke(t119226, NM(918), SITE(81081), t119227, uint32_t(2)); }); })}; invoke(t119222, NM(270), SITE(81082), t119223, uint32_t(2)); }); })});
(void)({ const double t119228 = 1.0; set(a2_55181, NM(114), Value(t119228), SITE(81083)); t119228; });
(void)({ const double t119229 = (-1.0); set(b_55182, NM(114), Value(t119229), SITE(81084)); t119229; });
(void)({ const Value t119230 = S37_55180; ({ const Value t119231[] = {TX(923), Value((-20.0)), a2_55181}; invoke(t119230, NM(902), SITE(81085), t119231, uint32_t(3)); }); });
{ double i_55183 = 0.0;
for (; (i_55183 < 4.0); (i_55183 = (i_55183 + 1.0))) {
(void)(co_await Each{({ const Value t119233 = S37_55180; ({ const Value t119234[] = {({ const Value t119235 = a2_55181; ({ const Value t119236[] = {(truthy(double(i32(i_55183) & i32(1.0))) ? TX(923) : TX(941)), ({ const Value t119237 = S37_55180; ({ const Value t119238[] = {Value(2.0), Value(4.0)}; invoke(t119237, NM(115), SITE(81086), t119238, uint32_t(2)); }); })}; invoke(t119235, NM(922), SITE(81087), t119236, uint32_t(2)); }); }), ({ const Value t119239 = b_55182; ({ const Value t119240[] = {(truthy(double(i32(i_55183) & i32(1.0))) ? TX(762) : TX(923)), ({ const Value t119241 = S37_55180; ({ const Value t119242[] = {Value(2.0), Value(4.0)}; invoke(t119241, NM(115), SITE(81088), t119242, uint32_t(2)); }); })}; invoke(t119239, NM(922), SITE(81089), t119240, uint32_t(2)); }); })}; invoke(t119233, NM(270), SITE(81090), t119234, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t119243 = S37_55180; ({ const Value t119244[] = {Value(0.6)}; invoke(t119243, NM(221), SITE(81091), t119244, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119245 = S37_55180; ({ const Value t119246[] = {({ const Value t119247 = a2_55181; ({ const Value t119248[] = {TX(792), Value(2.4)}; invoke(t119247, NM(922), SITE(81092), t119248, uint32_t(2)); }); }), ({ const Value t119249 = b_55182; ({ const Value t119250[] = {TX(941), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t119249, NM(922), SITE(81093), t119250, uint32_t(3)); }); })}; invoke(t119245, NM(270), SITE(81094), t119246, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119251 = a2_55181; ({ const Value t119252[] = {Value((num(get(b_55182, NM(7), SITE(81095))) - 0.45)), get(S37_55180, NM(108), SITE(81096))}; invoke(t119251, NM(918), SITE(81097), t119252, uint32_t(2)); }); })});
(void)({ const double t119253 = (-1.0); set(b_55182, NM(114), Value(t119253), SITE(81098)); t119253; });
(void)(co_await Each{({ const Value t119254 = S37_55180; ({ const Value t119255[] = {({ const Value t119256 = a2_55181; ({ const Value t119257[] = {TX(1116), Value(3.5)}; invoke(t119256, NM(922), SITE(81099), t119257, uint32_t(2)); }); }), ({ const Value t119258 = b_55182; ({ const Value t119259[] = {TX(1116), Value(3.5)}; invoke(t119258, NM(922), SITE(81100), t119259, uint32_t(2)); }); })}; invoke(t119254, NM(270), SITE(81101), t119255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119260 = S37_55180; ({ const Value t119261[] = {({ const Value t119262 = a2_55181; ({ const Value t119263[] = {Value(1.0)}; invoke(t119262, NM(924), SITE(81102), t119263, uint32_t(1)); }); }), ({ const Value t119264 = b_55182; ({ const Value t119265[] = {Value(1.0)}; invoke(t119264, NM(924), SITE(81103), t119265, uint32_t(1)); }); })}; invoke(t119260, NM(270), SITE(81104), t119261, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t119266 = S37_55180; ({ const Value t119267[] = {({ const Value t119268 = b_55182; ({ const Value t119269[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t119268, NM(924), SITE(81105), t119269, uint32_t(2)); }); })}; invoke(t119266, NM(317), SITE(81106), t119267, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119270 = a2_55181; ({ const Value t119271[] = {TX(926), Value(2.0)}; invoke(t119270, NM(922), SITE(81107), t119271, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119272 = a2_55181; ({ const Value t119273[] = {TX(762), Value(3.0)}; invoke(t119272, NM(922), SITE(81108), t119273, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119274 = a2_55181; ({ const Value t119275[] = {Value(1.0), made(SHAPE(181), {Value(1.8)})}; invoke(t119274, NM(924), SITE(81109), t119275, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w8525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35940
static Sleeper g8531(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55197 = c[0]; 
if (!truthy(get(S37_55197, NM(846), SITE(81165)))) {
co_return undefined;
}
Value k_55198 = ({ const Value t119352 = S37_55197; ({ const Value t119353[] = {({ const Value t119354 = S37_55197; ({ const Value t119355[] = {TX(944), TX(721), TX(1121)}; invoke(t119354, NM(919), SITE(81166), t119355, uint32_t(3)); }); }), TX(12)}; invoke(t119352, NM(920), SITE(81167), t119353, uint32_t(2)); }); }); Value m3_55199 = ({ const Value t119356 = S37_55197; ({ const Value t119357[] = {({ const Value t119358 = S37_55197; ({ const Value t119359[] = {TX(886), TX(672), TX(39)}; invoke(t119358, NM(919), SITE(81168), t119359, uint32_t(3)); }); }), TX(12)}; invoke(t119356, NM(920), SITE(81169), t119357, uint32_t(2)); }); });
(void)({ const Value t119360 = m3_55199; const Value t119362 = get(t119360, NM(7), SITE(81170)); const double t119363 = (num(t119362) - 1.4); set(t119360, NM(7), Value(t119363), SITE(81171)); t119363; });
(void)({ const Value t119364 = S37_55197; ({ const Value t119365[] = {({ const Value t119366 = m3_55199; ({ const Value t119367[] = {Value((({ Value t119368 = get(get(S37_55197, NM(846), SITE(81172)), NM(7), SITE(81173)); (num(t119368) - (num(get(get(S37_55197, NM(846), SITE(81174)), NM(58), SITE(81175))) / 2.0)); }) - 1.6)), get(G.Z_1127, NM(197), SITE(81176))}; invoke(t119366, NM(918), SITE(81177), t119367, uint32_t(2)); }); })}; invoke(t119364, NM(317), SITE(81178), t119365, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119369 = k_55198; ({ const Value t119370[] = {Value((({ Value t119371 = get(get(S37_55197, NM(846), SITE(81179)), NM(7), SITE(81180)); (num(t119371) - (num(get(get(S37_55197, NM(846), SITE(81181)), NM(58), SITE(81182))) / 2.0)); }) - 0.5)), get(G.Z_1127, NM(197), SITE(81183)), made(SHAPE(191), {Value(true)})}; invoke(t119369, NM(918), SITE(81184), t119370, uint32_t(3)); }); })});
(void)({ const double t119372 = 1.0; set(k_55198, NM(114), Value(t119372), SITE(81185)); t119372; });
(void)(co_await Each{({ const Value t119373 = k_55198; ({ const Value t119374[] = {TX(470), Value(2.5)}; invoke(t119373, NM(922), SITE(81186), t119374, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119375 = k_55198; ({ const Value t119376[] = {TX(950), Value(3.0)}; invoke(t119375, NM(922), SITE(81187), t119376, uint32_t(2)); }); })});
Value t_55200 = Value(0.0);
while ((less(t_55200, Value(5.0), 0) && less(get(get(S37_55197, NM(939), SITE(81188)), NM(947), SITE(81189)), Value(0.5), 0))) {
(void)(t_55200 = ({ Value t119377 = t_55200; add(t119377, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_55197, NM(939), SITE(81190)), NM(947), SITE(81191)), Value(0.5), 3)) {
{
(void)({ const Value t119378 = S37_55197; ({ const Value t119379[] = {TX(958), Value((-16.0)), k_55198}; invoke(t119378, NM(902), SITE(81192), t119379, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119380 = k_55198; ({ const Value t119381[] = {TX(791), Value(3.0)}; invoke(t119380, NM(922), SITE(81193), t119381, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t119382 = k_55198; ({ const Value t119383[] = {TX(959), Value(2.0)}; invoke(t119382, NM(922), SITE(81194), t119383, uint32_t(2)); }); })});
}
(void)({ const double t119384 = 1.0; set(m3_55199, NM(114), Value(t119384), SITE(81195)); t119384; });
(void)(co_await Each{({ const Value t119385 = m3_55199; ({ const Value t119386[] = {TX(959), Value(1.6)}; invoke(t119385, NM(922), SITE(81196), t119386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119387 = S37_55197; ({ const Value t119388[] = {({ const Value t119389 = k_55198; ({ const Value t119390[] = {Value((-1.0))}; invoke(t119389, NM(924), SITE(81197), t119390, uint32_t(1)); }); }), ({ const Value t119391 = m3_55199; ({ const Value t119392[] = {Value((-1.0))}; invoke(t119391, NM(924), SITE(81198), t119392, uint32_t(1)); }); })}; invoke(t119387, NM(270), SITE(81199), t119388, uint32_t(2)); }); })});
co_return undefined;
}
Value w8531(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8531(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pick 37333
Value w8614(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_55471 = restArgs(c, 0); 
if (truthy(({ const bool t120592 = equal(lengthOf(l_55471, SITE(82118)), Value(1.0)); !t120592 ? Value(t120592) : ({ const Value t120590 = global(NM(154), SITE(82119)); ({ const Value t120591[] = {element(l_55471, 0.0)}; invoke(t120590, NM(1467), SITE(82120), t120591, uint32_t(1)); }); }); }))) {
(void)(l_55471 = element(l_55471, 0.0));
}
return ({ Value t120595 = l_55471; element(t120595, double(i32(({ Value t120594 = ({ const Value t120593 = self; invoke(t120593, NM(126), SITE(82121), nullptr, uint32_t(0)); }); (num(t120594) * num(lengthOf(l_55471, SITE(82122)))); })) | i32(0.0))); });
}
// function 37469
Value w8633(const Call& c) { (void)c;   const Value g_55536 = c.fn->held_()[0];   
return Value(less(get(g_55536, NM(122), SITE(82303)), Value(0.0), 3));
}
// room_ 37916
Value w8709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55753 = c[0]; Value z_55754 = c[1]; Value w_55755 = c[2]; Value crowd4_55756 = c[3]; 
Value h4_55757 = ({ const Value t121585[] = {Value(0.4), Value(((num(w_55755) / 2.0) - 0.2))}; call(G.max8_1163, undefined, t121585, uint32_t(2)); });
return ({ const bool t121592 = !truthy(({ const Value t121587 = ({ const Value t121586 = self; invoke(t121586, NM(980), SITE(83048), nullptr, uint32_t(0)); }); ({ const Value t121588[] = {Value(function(w8710, "", 1, {x_55753, h4_55757, z_55754}, 2))}; invoke(t121587, NM(55), SITE(83049), t121588, uint32_t(1)); }); })); !t121592 ? Value(t121592) : ({ const Value t121591 = crowd4_55756; truthy(t121591) ? t121591 : Value(!truthy(({ const Value t121589 = f1474(self); ({ const Value t121590[] = {Value(function(w8711, "", 1, {x_55753, h4_55757, z_55754}, 2))}; invoke(t121589, NM(55), SITE(83050), t121590, uint32_t(1)); }); }))); }); });
}
// function 38033
Value w8731(const Call& c) { (void)c;     Value a2_55863 = c[0]; 
return ({ const Value t121811 = ({ const Value t121810 = get(a2_55863, NM(431), SITE(83227)); !truthy(t121810) ? t121810 : Value(!truthy(get(a2_55863, NM(952), SITE(83228)))); }); !truthy(t121811) ? t121811 : Value(!truthy(get(a2_55863, NM(928), SITE(83229)))); });
}
// stone 38186
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value K_55944 = c[0]; Value a2_55945 = c[1]; Value x_55946 = c[2]; Value y_55947 = c[3]; Value m3_55948 = c[4]; Value t_55949 = c[5]; Value line8_55950 = c[6]; 
Value P14_55951 = ({ const Value t121984[] = {K_55944, a2_55945, x_55946, y_55947, m3_55948, line8_55950}; call(G.pen2_1186, undefined, t121984, uint32_t(6)); }); Value k_55952 = ({ const Value t121985 = get(a2_55945, NM(177), SITE(83368)); truthy(t121985) ? t121985 : Value(1.0); });
if (truthy(get(a2_55945, NM(204), SITE(83369)))) {
{
Value g_55953 = ({ const Value t121986 = get(K_55944, NM(128), SITE(83370)); ({ const Value t121987[] = {x_55946, Value((num(y_55947) - (0.08 * num(m3_55948)))), Value(0.0), x_55946, Value((num(y_55947) - (0.08 * num(m3_55948)))), Value((0.9 * num(m3_55948)))}; invoke(t121986, NM(42), SITE(83371), t121987, uint32_t(6)); }); });
(void)({ const Value t121988 = g_55953; ({ const Value t121989[] = {Value(0.0), TX(6778)}; invoke(t121988, NM(43), SITE(83372), t121989, uint32_t(2)); }); });
(void)({ const Value t121990 = g_55953; ({ const Value t121991[] = {Value(1.0), TX(6779)}; invoke(t121990, NM(43), SITE(83373), t121991, uint32_t(2)); }); });
(void)({ const Value t121992 = g_55953; set(get(K_55944, NM(128), SITE(83374)), NM(25), t121992, SITE(83375)); t121992; });
(void)({ const Value t121993 = get(K_55944, NM(128), SITE(83376)); ({ const Value t121994[] = {Value((num(x_55946) - (0.9 * num(m3_55948)))), Value((num(y_55947) - num(m3_55948))), Value((1.8 * num(m3_55948))), Value((1.8 * num(m3_55948)))}; invoke(t121993, NM(44), SITE(83377), t121994, uint32_t(4)); }); });
}
}
(void)({ const Value t121995 = P14_55951; ({ const Value t121996[] = {listed({listed({Value(((-0.17) * num(k_55952))), Value(0.0)}), listed({Value(((-0.19) * num(k_55952))), Value(0.1)}), listed({Value(((-0.09) * num(k_55952))), Value(0.19)}), listed({Value((0.1 * num(k_55952))), Value(0.18)}), listed({Value((0.18 * num(k_55952))), Value(0.09)}), listed({Value((0.15 * num(k_55952))), Value(0.0)})}), (truthy(get(a2_55945, NM(204), SITE(83379))) ? TX(6780) : ({ const Value t121997[] = {({ const Value t121998 = get(a2_55945, NM(149), SITE(83378)); truthy(t121998) ? t121998 : TX(6781); })}; call(t_55949, undefined, t121997, uint32_t(1)); }))}; invoke(t121995, NM(278), SITE(83380), t121996, uint32_t(2)); }); });
return undefined;
}
// stream 38251
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value K_56024 = c[0]; Value a2_56025 = c[1]; Value x_56026 = c[2]; Value y_56027 = c[3]; Value m3_56028 = c[4]; Value t_56029 = c[5]; 
Value P14_56030 = ({ const Value t122102[] = {K_56024, a2_56025, x_56026, y_56027, m3_56028}; call(G.pen2_1186, undefined, t122102, uint32_t(5)); });
(void)({ const Value t122103 = P14_56030; ({ const Value t122104[] = {listed({listed({Value(0.0), ({ const Value t122105 = get(a2_56025, NM(182), SITE(83419)); truthy(t122105) ? t122105 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t122106 = get(a2_56025, NM(182), SITE(83420)); truthy(t122106) ? t122106 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t122107 = K_56024; ({ const Value t122108[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t122107, NM(233), SITE(83421), t122108, uint32_t(2)); }); }), Value(0.012)}; invoke(t122103, NM(48), SITE(83422), t122104, uint32_t(3)); }); });
return undefined;
}
// jet 38965
Value w8841(const Call& c) { (void)c;     Value c2_56546 = c[0]; Value x_56547 = c[1]; Value y_56548 = c[2]; Value m3_56549 = c[3]; Value d_56550 = c[4]; Value o_56551 = c[5]; 
double k_56552 = Jmax(num(m3_56549), 0.55);
(void)({ const Value t123213 = c2_56546; invoke(t123213, NM(31), SITE(84147), nullptr, uint32_t(0)); });
(void)({ const Value t123214 = c2_56546; ({ const Value t123215[] = {x_56547, y_56548}; invoke(t123214, NM(180), SITE(84148), t123215, uint32_t(2)); }); });
(void)({ const Value t123216 = c2_56546; ({ const Value t123217[] = {Value((num(d_56550) * k_56552)), Value(k_56552)}; invoke(t123216, NM(155), SITE(84149), t123217, uint32_t(2)); }); });
(void)({ const Value t123220 = ({ const Value t123218 = o_56551; ({ const Value t123219[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t123218, NM(173), SITE(84150), t123219, uint32_t(1)); }); }); set(c2_56546, NM(25), t123220, SITE(84151)); t123220; });
(void)({ const Value t123221 = c2_56546; invoke(t123221, NM(159), SITE(84152), nullptr, uint32_t(0)); });
(void)({ const Value t123222 = c2_56546; ({ const Value t123223[] = {Value(8.0), Value(0.0)}; invoke(t123222, NM(166), SITE(84153), t123223, uint32_t(2)); }); });
(void)({ const Value t123224 = c2_56546; ({ const Value t123225[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t123224, NM(212), SITE(84154), t123225, uint32_t(4)); }); });
(void)({ const Value t123226 = c2_56546; ({ const Value t123227[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t123226, NM(212), SITE(84155), t123227, uint32_t(4)); }); });
(void)({ const Value t123228 = c2_56546; ({ const Value t123229[] = {Value((-3.6)), Value((-0.8))}; invoke(t123228, NM(165), SITE(84156), t123229, uint32_t(2)); }); });
(void)({ const Value t123230 = c2_56546; ({ const Value t123231[] = {Value((-5.9)), Value((-3.1))}; invoke(t123230, NM(165), SITE(84157), t123231, uint32_t(2)); }); });
(void)({ const Value t123232 = c2_56546; ({ const Value t123233[] = {Value((-7.2)), Value((-3.1))}; invoke(t123232, NM(165), SITE(84158), t123233, uint32_t(2)); }); });
(void)({ const Value t123234 = c2_56546; ({ const Value t123235[] = {Value((-6.6)), Value((-0.6))}; invoke(t123234, NM(165), SITE(84159), t123235, uint32_t(2)); }); });
(void)({ const Value t123236 = c2_56546; ({ const Value t123237[] = {Value((-7.4)), Value((-0.5))}; invoke(t123236, NM(165), SITE(84160), t123237, uint32_t(2)); }); });
(void)({ const Value t123238 = c2_56546; ({ const Value t123239[] = {Value((-7.4)), Value(0.4)}; invoke(t123238, NM(165), SITE(84161), t123239, uint32_t(2)); }); });
(void)({ const Value t123240 = c2_56546; ({ const Value t123241[] = {Value((-1.0)), Value(0.9)}; invoke(t123240, NM(165), SITE(84162), t123241, uint32_t(2)); }); });
(void)({ const Value t123242 = c2_56546; ({ const Value t123243[] = {Value(2.6), Value(0.85)}; invoke(t123242, NM(165), SITE(84163), t123243, uint32_t(2)); }); });
(void)({ const Value t123244 = c2_56546; ({ const Value t123245[] = {Value(3.1), Value(0.4)}; invoke(t123244, NM(165), SITE(84164), t123245, uint32_t(2)); }); });
(void)({ const Value t123246 = c2_56546; invoke(t123246, NM(164), SITE(84165), nullptr, uint32_t(0)); });
(void)({ const Value t123247 = c2_56546; invoke(t123247, NM(161), SITE(84166), nullptr, uint32_t(0)); });
(void)({ const Value t123250 = ({ const Value t123248 = o_56551; ({ const Value t123249[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t123248, NM(173), SITE(84167), t123249, uint32_t(1)); }); }); set(c2_56546, NM(25), t123250, SITE(84168)); t123250; });
(void)({ const Value t123251 = c2_56546; invoke(t123251, NM(159), SITE(84169), nullptr, uint32_t(0)); });
(void)({ const Value t123252 = c2_56546; ({ const Value t123253[] = {Value(4.5), Value((-0.68))}; invoke(t123252, NM(166), SITE(84170), t123253, uint32_t(2)); }); });
(void)({ const Value t123254 = c2_56546; ({ const Value t123255[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t123254, NM(212), SITE(84171), t123255, uint32_t(4)); }); });
(void)({ const Value t123256 = c2_56546; invoke(t123256, NM(164), SITE(84172), nullptr, uint32_t(0)); });
(void)({ const Value t123257 = c2_56546; invoke(t123257, NM(161), SITE(84173), nullptr, uint32_t(0)); });
(void)({ const Value t123258 = c2_56546; invoke(t123258, NM(159), SITE(84174), nullptr, uint32_t(0)); });
(void)({ const Value t123259 = c2_56546; ({ const Value t123260[] = {Value(1.4), Value(0.1)}; invoke(t123259, NM(166), SITE(84175), t123260, uint32_t(2)); }); });
(void)({ const Value t123261 = c2_56546; ({ const Value t123262[] = {Value((-3.6)), Value(0.28)}; invoke(t123261, NM(165), SITE(84176), t123262, uint32_t(2)); }); });
(void)({ const Value t123263 = c2_56546; ({ const Value t123264[] = {Value((-3.8)), Value(0.1)}; invoke(t123263, NM(165), SITE(84177), t123264, uint32_t(2)); }); });
(void)({ const Value t123265 = c2_56546; invoke(t123265, NM(164), SITE(84178), nullptr, uint32_t(0)); });
(void)({ const Value t123266 = c2_56546; invoke(t123266, NM(161), SITE(84179), nullptr, uint32_t(0)); });
(void)({ const Value t123267 = c2_56546; invoke(t123267, NM(38), SITE(84180), nullptr, uint32_t(0)); });
return undefined;
}
// bezierCurveTo 40080
Value w8887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56768 = c[0]; Value b_56769 = c[1]; Value c2_56770 = c[2]; Value d_56771 = c[3]; Value x_56772 = c[4]; Value y_56773 = c[5]; 
const Value t123690 = listOf(get(self, NM(53), SITE(84593))); Value X_56774 = element(t123690, 0.0); Value Y_56775 = element(t123690, 1.0);
{ double e_56776 = 1.0;
for (; (e_56776 <= 16.0); (e_56776 = (e_56776 + 1.0))) {
{
double t_56777 = (e_56776 / 16.0); double u_56778 = (1.0 - t_56777);
(void)({ const Value t123692 = get(self, NM(554), SITE(84594)); ({ const Value t123693[] = {listed({Value(({ double t123696 = ({ double t123695 = ({ double t123694 = (((u_56778 * u_56778) * u_56778) * num(X_56774)); (t123694 + ((((3.0 * u_56778) * u_56778) * t_56777) * num(a2_56768))); }); (t123695 + ((((3.0 * u_56778) * t_56777) * t_56777) * num(c2_56770))); }); (t123696 + (((t_56777 * t_56777) * t_56777) * num(x_56772))); })), Value(({ double t123699 = ({ double t123698 = ({ double t123697 = (((u_56778 * u_56778) * u_56778) * num(Y_56775)); (t123697 + ((((3.0 * u_56778) * u_56778) * t_56777) * num(b_56769))); }); (t123698 + ((((3.0 * u_56778) * t_56777) * t_56777) * num(d_56771))); }); (t123699 + (((t_56777 * t_56777) * t_56777) * num(y_56773))); }))})}; invoke(t123692, NM(2), SITE(84595), t123693, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 41583
Value w8934(const Call& c) { (void)c;     Value q2_57006 = c[0]; 
return ({ const Value t124089 = q2_57006; ({ const Value t124090[] = {TX(1387)}; invoke(t124089, NM(20), SITE(84772), t124090, uint32_t(1)); }); });
}
// outside 46135
Value w9024(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1575;
}
// creeper 46168
Value w9052(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1511;
}
// function 46475
Value w9154(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57399 = num(c.fn->held_()[0]); const Value on13_57422 = c.fn->held_()[1]; const Value w_57397 = c.fn->held_()[2]; const Value near13_57408 = c.fn->held_()[3]; const Value far7_57409 = c.fn->held_()[4]; const Value area5_57405 = c.fn->held_()[5]; const Value free4_57407 = c.fn->held_()[6]; const Value N8_57400 = c.fn->held_()[7]; const bool fresh4_57417 = truthy(c.fn->held_()[8]); const Value D9_57419 = c.fn->held_()[9]; const Value out10_57396 = c.fn->held_()[10];  Value h4_57505 = c[0]; 
double l_57506 = (0.55 + (0.7 * num(({ const Value t125100[] = {Value(0.0)}; call(h4_57505, undefined, t125100, uint32_t(1)); })))); double X_57507 = (S03_57399 + ({ Value t125102 = ({ const Value t125101[] = {Value(1.0)}; call(h4_57505, undefined, t125101, uint32_t(1)); }); (num(t125102) * G.CELL7_1340); }));
if (!truthy(f9150(Value((X_57507 - 3.0)), Value(((X_57507 + l_57506) + 3.0)), free4_57407, N8_57400))) {
return undefined;
}
Value Q2_57508 = ({ const Value t125103 = w_57397; ({ const Value t125104[] = {Value(X_57507)}; invoke(t125103, NM(116), SITE(85341), t125104, uint32_t(1)); }); }); bool all6_57509 = less(get(Q2_57508, NM(505), SITE(85342)), Value(0.5), 0); double n3_57510 = f9141(Value(X_57507), w_57397); double e_57511 = (all6_57509 ? (less(({ const Value t125106[] = {Value(2.0)}; call(h4_57505, undefined, t125106, uint32_t(1)); }), Value(0.3), 0) ? ({ double t125105 = G.LANE_229; (t125105 * (num(get(Q2_57508, NM(115), SITE(85343))) - 0.5)); }) : f9142(Value(X_57507), w_57397)) : ({ double t125107 = G.LANE_229; (t125107 * (num(get(Q2_57508, NM(115), SITE(85344))) - 0.5)); })); double k_57512 = ((num(({ const Value t125108[] = {Value(3.0)}; call(h4_57505, undefined, t125108, uint32_t(1)); })) - 0.5) * 1.4); Value f3_57513 = f9149(({ const Value t125109[] = {Value(4.0)}; call(h4_57505, undefined, t125109, uint32_t(1)); }), fresh4_57417, D9_57419);
(void)({ Value t125110 = listed({listed({Value(X_57507), Value(n3_57510)}), listed({Value((X_57507 + l_57506)), Value(n3_57510)}), listed({Value(((X_57507 + l_57506) + k_57512)), Value(e_57511)}), listed({Value((X_57507 + k_57512)), Value(e_57511)})}); f9138(t125110, f3_57513, made(SHAPE(1516), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_57396); });
return undefined;
}
// function 49694
Value w9386(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_58904 = truthy(c.fn->held_()[0]); const Value c2_58895 = c.fn->held_()[1]; const double blow3_58906 = num(c.fn->held_()[2]); const Value time_58898 = c.fn->held_()[3]; const Value P14_58900 = c.fn->held_()[4]; const Value here3_58896 = c.fn->held_()[5];   
if (west_58904) {
{
for (Walk t128516(listed({Value(0.0), Value(0.8)})); t128516.next();) { Value X_58936 = t128516.now();
{
(void)({ const Value t128517 = c2_58895; invoke(t128517, NM(31), SITE(87493), nullptr, uint32_t(0)); });
(void)({ const Value t128518 = c2_58895; ({ const Value t128519[] = {X_58936, Value(0.0)}; invoke(t128518, NM(180), SITE(87494), t128519, uint32_t(2)); }); });
(void)({ const Value t128520 = c2_58895; ({ const Value t128521[] = {Value(({ Value t128523 = ({ const Value t128522[] = {Value((blow3_58906 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_222, undefined, t128522, uint32_t(3)); }); (num(t128523) * std::fabs(std::sin(num(add(Value((num(time_58898) * 3.0)), X_58936))))); }))}; invoke(t128520, NM(556), SITE(87495), t128521, uint32_t(1)); }); });
(void)({ const Value t128525 = ({ const Value t128524[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_58900, undefined, t128524, uint32_t(1)); }); set(c2_58895, NM(25), t128525, SITE(87496)); t128525; });
(void)({ const Value t128526 = c2_58895; invoke(t128526, NM(159), SITE(87497), nullptr, uint32_t(0)); });
(void)({ const Value t128527 = c2_58895; ({ const Value t128528[] = {Value(0.02), Value(0.0)}; invoke(t128527, NM(166), SITE(87498), t128528, uint32_t(2)); }); });
(void)({ const Value t128529 = c2_58895; ({ const Value t128530[] = {Value(0.0), Value(0.5)}; invoke(t128529, NM(165), SITE(87499), t128530, uint32_t(2)); }); });
(void)({ const Value t128531 = c2_58895; invoke(t128531, NM(163), SITE(87500), nullptr, uint32_t(0)); });
(void)({ const Value t128532 = c2_58895; invoke(t128532, NM(159), SITE(87501), nullptr, uint32_t(0)); });
(void)({ const Value t128533 = c2_58895; ({ const Value t128534[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU26_1471)}; invoke(t128533, NM(160), SITE(87502), t128534, uint32_t(7)); }); });
(void)({ const Value t128535 = c2_58895; invoke(t128535, NM(161), SITE(87503), nullptr, uint32_t(0)); });
(void)({ const Value t128536 = c2_58895; invoke(t128536, NM(163), SITE(87504), nullptr, uint32_t(0)); });
(void)({ const Value t128537 = c2_58895; invoke(t128537, NM(159), SITE(87505), nullptr, uint32_t(0)); });
(void)({ const Value t128538 = c2_58895; ({ const Value t128539[] = {Value(0.18), Value(0.7)}; invoke(t128538, NM(166), SITE(87506), t128539, uint32_t(2)); }); });
(void)({ const Value t128540 = c2_58895; ({ const Value t128541[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t128540, NM(212), SITE(87507), t128541, uint32_t(4)); }); });
(void)({ const Value t128542 = c2_58895; ({ const Value t128543[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t128542, NM(212), SITE(87508), t128543, uint32_t(4)); }); });
(void)({ const Value t128544 = c2_58895; invoke(t128544, NM(163), SITE(87509), nullptr, uint32_t(0)); });
(void)({ const Value t128545 = c2_58895; invoke(t128545, NM(38), SITE(87510), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t128546 = self; ({ const Value t128547[] = {c2_58895, P14_58900, Value(0.0), Value(0.9)}; invoke(t128546, NM(2923), SITE(87511), t128547, uint32_t(4)); }); });
if (less(get(here3_58896, NM(2895), SITE(87512)), Value(1.0), 1)) {
{
(void)({ const Value t128550 = ({ const Value t128548[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t128549[] = {get(here3_58896, NM(2895), SITE(87513)), Value(1.0), Value(2.2)}; call(G.ease_225, undefined, t128549, uint32_t(3)); })}; call(P14_58900, undefined, t128548, uint32_t(2)); }); set(c2_58895, NM(25), t128550, SITE(87514)); t128550; });
(void)({ const Value t128551 = c2_58895; invoke(t128551, NM(159), SITE(87515), nullptr, uint32_t(0)); });
(void)({ const Value t128552 = c2_58895; ({ const Value t128553[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t128552, NM(175), SITE(87516), t128553, uint32_t(5)); }); });
(void)({ const Value t128554 = c2_58895; invoke(t128554, NM(161), SITE(87517), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// ducks 50001
Value w9410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59061 = c[0]; Value q2_59062 = c[1]; 
if (less(({ const Value t128969[] = {get(get(self, NM(4), SITE(87894)), NM(106), SITE(87895)), Value(1350.0), Value(Jround(num(get(q2_59062, NM(77), SITE(87896)))))}; call(G.hash_226, undefined, t128969, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t128970 = K_59061; needObject(t128970); Value c2_59063 = get(t128970, NM(128), SITE(87897)); Value time_59064 = get(t128970, NM(123), SITE(87898)); double z_59065 = 33.4; double m3_59066 = ({ Value t128971 = get(K_59061, NM(181), SITE(87899)); (num(t128971) / num(add(Value(z_59065), get(K_59061, NM(285), SITE(87900))))); }); double W8_59067 = ({ Value t128972 = get(q2_59062, NM(504), SITE(87901)); (num(t128972) - num(get(q2_59062, NM(100), SITE(87902)))); }); double A3_59068 = ({ Value t128975 = ({ const Value t128973[] = {Value(W8_59067), Value(14.0), Value(24.0)}; call(G.ease_225, undefined, t128973, uint32_t(3)); }); (num(t128975) * num(({ const Value t128974[] = {get(get(get(get(self, NM(4), SITE(87903)), NM(410), SITE(87904)), NM(364), SITE(87905)), NM(252), SITE(87906)), Value(3.0), Value(8.0)}; call(G.ease_225, undefined, t128974, uint32_t(3)); }))); });
if ((A3_59068 < 0.02)) {
return undefined;
}
Value was_59069 = get(c2_59063, NM(45), SITE(87907));
(void)({ const double t128976 = (num(was_59069) * A3_59068); set(c2_59063, NM(45), Value(t128976), SITE(87908)); t128976; });
double T4_59070 = (W8_59067 / 0.55); double u_59071 = Jmod(num(({ double t128978 = (num(time_59064) / T4_59070); add(Value(t128978), ({ const Value t128977[] = {Value(double(i32(num(get(q2_59062, NM(77), SITE(87909)))) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t128977, uint32_t(2)); })); })), 2.0); double dir_59072 = ((u_59071 < 1.0) ? 1.0 : (-1.0)); Value X_59073 = add(add(get(q2_59062, NM(100), SITE(87910)), Value(5.0)), Value(((W8_59067 - 10.0) * ((u_59071 < 1.0) ? u_59071 : (2.0 - u_59071)))));
(void)({ const Value t128979 = get(K_59061, NM(239), SITE(87911)); set(c2_59063, NM(158), t128979, SITE(87912)); t128979; });
(void)({ const Value t128981 = ({ const Value t128980 = TX(82); set(c2_59063, NM(157), t128980, SITE(87913)); t128980; }); set(c2_59063, NM(156), t128981, SITE(87914)); t128981; });
{ double i_59074 = 0.0;
for (; (i_59074 < 6.0); (i_59074 = (i_59074 + 1.0))) {
{
double k_59075 = (truthy(i_59074) ? 0.5 : 1.0); Value x_59076 = ({ const Value t128983 = K_59061; ({ const Value t128984[] = {Value((num(X_59073) - (dir_59072 * (truthy(i_59074) ? (0.7 + (i_59074 * 0.62)) : 0.0)))), Value(z_59065)}; invoke(t128983, NM(296), SITE(87915), t128984, uint32_t(2)); }); }); Value y_59077 = ({ Value t128988 = ({ const Value t128985 = K_59061; ({ const Value t128986[] = {get(q2_59062, NM(13), SITE(87916)), Value(z_59065)}; invoke(t128985, NM(297), SITE(87917), t128986, uint32_t(2)); }); }); add(t128988, Value((0.5 * std::sin(({ double t128987 = (num(time_59064) * 2.4); (t128987 + i_59074); }))))); });
if ((less(x_59076, Value((num(get(get(K_59061, NM(82), SITE(87918)), NM(7), SITE(87919))) - 10.0)), 0) || less(x_59076, add(get(K_59061, NM(300), SITE(87920)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t128989 = c2_59063; invoke(t128989, NM(31), SITE(87921), nullptr, uint32_t(0)); });
(void)({ const Value t128990 = c2_59063; ({ const Value t128991[] = {x_59076, y_59077}; invoke(t128990, NM(180), SITE(87922), t128991, uint32_t(2)); }); });
(void)({ const Value t128992 = c2_59063; ({ const Value t128993[] = {Value((((dir_59072 * m3_59066) * k_59075) * 1.35)), Value((((-m3_59066) * k_59075) * 1.35))}; invoke(t128992, NM(155), SITE(87923), t128993, uint32_t(2)); }); });
(void)({ const double t128994 = ((0.7 / m3_59066) / k_59075); set(c2_59063, NM(162), Value(t128994), SITE(87924)); t128994; });
(void)({ const Value t128997 = ({ const Value t128995 = self; ({ const Value t128996[] = {K_59061, Value(z_59065), (truthy(i_59074) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t128995, NM(267), SITE(87925), t128996, uint32_t(3)); }); }); set(c2_59063, NM(25), t128997, SITE(87926)); t128997; });
(void)({ const Value t128998 = c2_59063; invoke(t128998, NM(159), SITE(87927), nullptr, uint32_t(0)); });
(void)({ const Value t128999 = c2_59063; ({ const Value t129000[] = {Value((-0.32)), Value(0.16)}; invoke(t128999, NM(166), SITE(87928), t129000, uint32_t(2)); }); });
(void)({ const Value t129001 = c2_59063; ({ const Value t129002[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t129001, NM(212), SITE(87929), t129002, uint32_t(4)); }); });
(void)({ const Value t129003 = c2_59063; ({ const Value t129004[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t129003, NM(212), SITE(87930), t129004, uint32_t(4)); }); });
(void)({ const Value t129005 = c2_59063; ({ const Value t129006[] = {Value(0.2), Value(0.3)}; invoke(t129005, NM(165), SITE(87931), t129006, uint32_t(2)); }); });
(void)({ const Value t129007 = c2_59063; ({ const Value t129008[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t129007, NM(212), SITE(87932), t129008, uint32_t(4)); }); });
(void)({ const Value t129009 = c2_59063; ({ const Value t129010[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t129009, NM(212), SITE(87933), t129010, uint32_t(4)); }); });
(void)({ const Value t129011 = c2_59063; ({ const Value t129012[] = {Value(0.06), Value(0.2)}; invoke(t129011, NM(165), SITE(87934), t129012, uint32_t(2)); }); });
(void)({ const Value t129013 = c2_59063; ({ const Value t129014[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t129013, NM(212), SITE(87935), t129014, uint32_t(4)); }); });
(void)({ const Value t129015 = c2_59063; invoke(t129015, NM(164), SITE(87936), nullptr, uint32_t(0)); });
(void)({ const Value t129016 = c2_59063; invoke(t129016, NM(161), SITE(87937), nullptr, uint32_t(0)); });
(void)({ const Value t129017 = c2_59063; invoke(t129017, NM(163), SITE(87938), nullptr, uint32_t(0)); });
(void)({ const Value t129020 = ({ const Value t129018 = self; ({ const Value t129019[] = {K_59061, Value(z_59065), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t129018, NM(267), SITE(87939), t129019, uint32_t(3)); }); }); set(c2_59063, NM(25), t129020, SITE(87940)); t129020; });
(void)({ const Value t129021 = c2_59063; invoke(t129021, NM(159), SITE(87941), nullptr, uint32_t(0)); });
(void)({ const Value t129022 = c2_59063; ({ const Value t129023[] = {Value(0.23), Value(0.42)}; invoke(t129022, NM(166), SITE(87942), t129023, uint32_t(2)); }); });
(void)({ const Value t129024 = c2_59063; ({ const Value t129025[] = {Value(0.37), Value(0.38)}; invoke(t129024, NM(165), SITE(87943), t129025, uint32_t(2)); }); });
(void)({ const Value t129026 = c2_59063; ({ const Value t129027[] = {Value(0.23), Value(0.36)}; invoke(t129026, NM(165), SITE(87944), t129027, uint32_t(2)); }); });
(void)({ const Value t129028 = c2_59063; invoke(t129028, NM(161), SITE(87945), nullptr, uint32_t(0)); });
(void)({ const Value t129029 = c2_59063; invoke(t129029, NM(38), SITE(87946), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129030 = was_59069; set(c2_59063, NM(45), t129030, SITE(87947)); t129030; });
return undefined;
}
// shape11 50092
Value f9420(double a2_59146, double b_59147, double al_59148, Value col_59149, Value c2_59080, double N8_59100, Value hs_59101, double m3_59088, Value K_59078, Value q2_59079, Value time_59085, Value z_59087, double slim4_59094, double H6_59090, double tip2_59093, Value G16_59089) { 
Value l_59150 = f9416((-1.0), a2_59146, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089); Value r_59151 = f9416(1.0, b_59147, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089);
(void)({ const Value t129193 = c2_59080; invoke(t129193, NM(159), SITE(88047), nullptr, uint32_t(0)); });
(void)({ const Value t129194 = l_59150; ({ const Value t129195[] = {Value(function(w9421, "", 2, {c2_59080}, 2))}; invoke(t129194, NM(21), SITE(88048), t129195, uint32_t(1)); }); });
{ double i_59154 = N8_59100;
for (; (i_59154 >= 0.0); (i_59154 = (i_59154 - 1.0))) {
(void)({ const Value t129197 = c2_59080; ({ const Value t129198[] = {element(element(r_59151, i_59154), 0.0), element(element(r_59151, i_59154), 1.0)}; invoke(t129197, NM(165), SITE(88049), t129198, uint32_t(2)); }); });
} }
(void)({ const Value t129199 = c2_59080; invoke(t129199, NM(164), SITE(88050), nullptr, uint32_t(0)); });
(void)({ const double t129200 = al_59148; set(c2_59080, NM(45), Value(t129200), SITE(88051)); t129200; });
(void)({ const Value t129201 = col_59149; set(c2_59080, NM(25), t129201, SITE(88052)); t129201; });
(void)({ const Value t129202 = c2_59080; invoke(t129202, NM(161), SITE(88053), nullptr, uint32_t(0)); });
return undefined;
}
// function 50404
Value w9445(const Call& c) { (void)c;   const double w_59351 = num(c.fn->held_()[0]);  Value q2_59352 = c[0]; 
return add(q2_59352, Value(w_59351));
}
// function 50467
Value w9455(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59386 = c[0]; 
return Value((num(element(get(R3_59329, NM(1385), SITE(88497)), i_59386)) - 0.7));
}
// tube 51132
Value w9499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60062 = c[0]; Value s2_60063 = c[1]; Value w_60064 = c[2]; 
(void)({ const Value t130740 = self; ({ const Value t130741[] = {q2_60062, G.INK3_1492, add(w_60064, Value((1.6 / num(get(self, NM(135), SITE(89374))))))}; invoke(t130740, NM(183), SITE(89375), t130741, uint32_t(3)); }); });
(void)({ const Value t130742 = self; ({ const Value t130743[] = {q2_60062, s2_60063, w_60064}; invoke(t130742, NM(183), SITE(89376), t130743, uint32_t(3)); }); });
return undefined;
}
// function 51289
Value w9520(const Call& c) { (void)c;   const Value s2_60167 = c.fn->held_()[0]; const Value R3_60168 = c.fn->held_()[1];  Value p2_60170 = c[0]; 
return ({ const Value t130916 = p2_60170; ({ const Value t130917[] = {({ const Value t130918 = get(s2_60167, NM(231), SITE(89498)); !t130918.none() ? t130918 : Value(1.0); }), Value(function(w9521, "", 0, {p2_60170, R3_60168, s2_60167}, 2))}; invoke(t130916, NM(984), SITE(89499), t130917, uint32_t(2)); }); });
}
// basket 51751
Value w9568(const Call& c) { Globals& G = *now_; (void)c;     Value p_60342 = c[0]; Value t131518 = c[1]; if (t131518.undef()) t131518 = Value(object()); Value s2_60343 = t131518; 
(void)({ const Value t131519 = p_60342; ({ const Value t131520[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t131519, NM(315), SITE(89809), t131520, uint32_t(3)); }); });
(void)({ const Value t131521 = p_60342; ({ const Value t131522[] = {TX(7085), ({ const Value t131523 = p_60342; ({ const Value t131524[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(7086)}), listed({Value(1.0), TX(7087)})}; invoke(t131523, NM(236), SITE(89810), t131524, uint32_t(6)); }); })}; invoke(t131521, NM(217), SITE(89811), t131522, uint32_t(2)); }); });
{ double n3_60344 = 0.0;
for (; (n3_60344 < 9.0); (n3_60344 = (n3_60344 + 1.0))) {
(void)({ const Value t131526 = p_60342; ({ const Value t131527[] = {listed({listed({Value((0.06 + (n3_60344 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_60344 * 0.078))), Value(0.15)})}), TX(7088), Value(0.01)}; invoke(t131526, NM(183), SITE(89812), t131527, uint32_t(3)); }); });
} }
(void)({ const Value t131528 = p_60342; ({ const Value t131529[] = {TX(7089), TX(7090), Value(0.0)}; invoke(t131528, NM(217), SITE(89813), t131529, uint32_t(3)); }); });
if (truthy(get(s2_60343, NM(82), SITE(89814)))) {
{
(void)({ const Value t131530 = p_60342; ({ const Value t131531[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_1499, Value(0.025)}; invoke(t131530, NM(183), SITE(89815), t131531, uint32_t(3)); }); });
(void)({ const Value t131532 = p_60342; ({ const Value t131533[] = {Value(0.68), Value(0.66), Value(function(w9569, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t131532, NM(431), SITE(89816), t131533, uint32_t(4)); }); });
(void)({ const Value t131534 = p_60342; ({ const Value t131535[] = {TX(7091), Value(0.68), Value(0.665), Value(0.085), TX(7092)}; invoke(t131534, NM(122), SITE(89817), t131535, uint32_t(5)); }); });
(void)({ const Value t131536 = p_60342; ({ const Value t131537[] = {TX(3853), Value(0.68), Value(0.575), Value(0.085), TX(7092)}; invoke(t131536, NM(122), SITE(89818), t131537, uint32_t(5)); }); });
}
}
if (truthy(get(s2_60343, NM(379), SITE(89819)))) {
{
(void)({ const Value t131538 = p_60342; ({ const Value t131539[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_1499, Value(0.025)}; invoke(t131538, NM(183), SITE(89820), t131539, uint32_t(3)); }); });
(void)({ const Value t131540 = p_60342; ({ const Value t131541[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(7032)}; invoke(t131540, NM(126), SITE(89821), t131541, uint32_t(5)); }); });
(void)({ const Value t131542 = p_60342; ({ const Value t131543[] = {element(get(s2_60343, NM(379), SITE(89822)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3684)}; invoke(t131542, NM(122), SITE(89823), t131543, uint32_t(5)); }); });
(void)({ const Value t131544 = p_60342; ({ const Value t131545[] = {element(get(s2_60343, NM(379), SITE(89824)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4000)}; invoke(t131544, NM(122), SITE(89825), t131545, uint32_t(5)); }); });
}
}
return undefined;
}
// ease1 52712
Value w9656(const Call& c) { Globals& G = *now_; (void)c;     Value x_60574 = c[0]; Value a2_60575 = c[1]; Value b_60576 = c[2]; 
Value t_60577 = ({ const Value t132076[] = {Value(({ double t132077 = (num(x_60574) - num(a2_60575)); (t132077 / (num(b_60576) - num(a2_60575))); }))}; call(G.clamp4_222, undefined, t132076, uint32_t(1)); });
return Value(({ double t132078 = (num(t_60577) * num(t_60577)); (t132078 * (3.0 - (2.0 * num(t_60577)))); }));
}
// due2 52782
double f9665(double i_60624, Value e_60621, Value rnd5_60618) { 
double n3_60625 = 0.0;
while (less(element(e_60621, i_60624), Value(0.0), 1)) {
{
(void)({ const Value t132154 = e_60621; const Value t132155 = Value(i_60624); const Value t132156 = element(t132154, t132155); const double t132157 = (num(t132156) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_60618, undefined, nullptr, uint32_t(0))))))))); put(t132154, t132155, Value(t132157)); t132157; });
(n3_60625 = (n3_60625 + 1.0));
}
}
return Jmin(n3_60625, 12.0);
}
// stall2 61158
Value w10010(const Call& c) { (void)c;     Value P14_62490 = c[0]; Value a2_62491 = c[1]; Value w_62492 = c[2]; Value q1_62493 = c[3]; Value q2_62494 = c[4]; Value t136326 = c[5]; if (t136326.undef()) t136326 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_62495 = t136326; 
(void)({ const Value t136327 = P14_62490; ({ const Value t136328[] = {listed({listed({listed({a2_62491, Value(0.0)}), listed({a2_62491, Value(2.4)})}), listed({listed({add(a2_62491, w_62492), Value(0.0)}), listed({add(a2_62491, w_62492), Value(2.4)})})}), get(P14_62490, NM(239), SITE(92832)), Value(1.1)}; invoke(t136327, NM(246), SITE(92833), t136328, uint32_t(3)); }); });
(void)({ const Value t136329 = P14_62490; ({ const Value t136330[] = {Value((num(a2_62491) - 0.1)), Value(0.35), add(w_62492, Value(0.2)), Value(0.6), wood4_62495}; invoke(t136329, NM(82), SITE(92834), t136330, uint32_t(5)); }); });
{ double e_62496 = 0.0;
for (; (e_62496 < 6.0); (e_62496 = (e_62496 + 1.0))) {
(void)({ const Value t136332 = P14_62490; ({ const Value t136333[] = {listed({listed({Value(({ double t136335 = (num(a2_62491) - 0.2); (t136335 + (({ Value t136334 = add(w_62492, Value(0.4)); (num(t136334) * e_62496); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136337 = (num(a2_62491) - 0.2); (t136337 + (({ Value t136336 = add(w_62492, Value(0.4)); (num(t136336) * (e_62496 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t136339 = (num(a2_62491) - 0.5); (t136339 + (({ Value t136338 = add(w_62492, Value(1.0)); (num(t136338) * (e_62496 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t136341 = (num(a2_62491) - 0.5); (t136341 + (({ Value t136340 = add(w_62492, Value(1.0)); (num(t136340) * e_62496); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_62496) & i32(1.0))) ? q1_62493 : q2_62494), Value(false)}; invoke(t136332, NM(245), SITE(92835), t136333, uint32_t(3)); }); });
} }
(void)({ const Value t136342 = P14_62490; ({ const Value t136343[] = {listed({listed({listed({Value((num(a2_62491) - 0.5)), Value(2.25)}), listed({add(add(a2_62491, w_62492), Value(0.5)), Value(2.25)})})}), get(P14_62490, NM(239), SITE(92836)), Value(0.8)}; invoke(t136342, NM(246), SITE(92837), t136343, uint32_t(3)); }); });
return undefined;
}
// flagthrower 61398
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K_62630 = c[0]; Value q2_62631 = c[1]; Value T4_62632 = c[2]; 
if (!truthy(({ const Value t136659[] = {K_62630}; call(G.out4_1856, undefined, t136659, uint32_t(1)); }))) {
return undefined;
}
double u_62633 = (Jmod(num(get(K_62630, NM(123), SITE(93012))), 4.2) / 4.2); double up6_62634 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_62633 * 1.3)) * M_PI))))); double t_62635 = (num(get(K_62630, NM(123), SITE(93013))) * 7.0); Value P14_62636 = f126(K_62630, T4_62632, undefined); double s2_62637 = 0.6;
(void)({ const Value t136660[] = {K_62630, q2_62631, Value(0.0), made(SHAPE(1605), {TX(959), Value(1.0), TX(6619), TX(7374)})}; call(G.one3_1859, undefined, t136660, uint32_t(4)); });

(void)({ const Value t136661 = P14_62636; ({ const Value t136662[] = {listed({f10033((-s2_62637), (-s2_62637), t_62635, up6_62634), f10033(s2_62637, (-s2_62637), t_62635, up6_62634), f10033(s2_62637, s2_62637, t_62635, up6_62634), f10033((-s2_62637), s2_62637, t_62635, up6_62634)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t136661, NM(245), SITE(93014), t136662, uint32_t(2)); }); });
(void)({ const Value t136663 = P14_62636; ({ const Value t136664[] = {listed({f10033((-0.13), (-0.4), t_62635, up6_62634), f10033(0.13, (-0.4), t_62635, up6_62634), f10033(0.13, 0.4, t_62635, up6_62634), f10033((-0.13), 0.4, t_62635, up6_62634)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136663, NM(245), SITE(93015), t136664, uint32_t(3)); }); });
(void)({ const Value t136665 = P14_62636; ({ const Value t136666[] = {listed({f10033((-0.4), (-0.13), t_62635, up6_62634), f10033(0.4, (-0.13), t_62635, up6_62634), f10033(0.4, 0.13, t_62635, up6_62634), f10033((-0.4), 0.13, t_62635, up6_62634)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t136665, NM(245), SITE(93016), t136666, uint32_t(3)); }); });
{ double e_62641 = 0.0;
for (; (e_62641 < 4.0); (e_62641 = (e_62641 + 1.0))) {
(void)({ const Value t136668[] = {K_62630, q2_62631, Value((4.0 + e_62641)), made(SHAPE(183), {Value((-1.0))}), Value((e_62641 + 1.0))}; call(G.one3_1859, undefined, t136668, uint32_t(5)); });
} }
return undefined;
}
// roof 61974
Value w10083(const Call& c) { (void)c;     Value K_62837 = c[0]; Value i_62838 = c[1]; Value B12_62839 = c[2]; Value T4_62840 = c[3]; Value box10_62841 = c[4]; 
const Value t137106 = K_62837; needObject(t137106); Value c2_62842 = get(t137106, NM(128), SITE(93283)); Value css12_62843 = get(t137106, NM(233), SITE(93284)); Value L3_62844 = get(t137106, NM(171), SITE(93285)); Value F6_62845 = ({ const Value t137107[] = {Value(22.0)}; call(box10_62841, undefined, t137107, uint32_t(1)); }); double y_62846 = 4.5; Value wood4_62847 = ({ const Value t137108 = T4_62840; ({ const Value t137109[] = {listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137108, NM(633), SITE(93286), t137109, uint32_t(1)); }); }); Value snow2_62848 = get(K_62837, NM(332), SITE(93287));
for (Walk t137110(listed({Value((-12.0)), Value(12.0)})); t137110.next();) { Value x_62850 = t137110.now();
{
(void)({ const Value t137111 = B12_62839; ({ const Value t137112[] = {Value((num(x_62850) - 0.16)), Value(0.0), Value(0.32), Value(y_62846), wood4_62847}; invoke(t137111, NM(214), SITE(93288), t137112, uint32_t(5)); }); });
(void)({ const Value t137113 = B12_62839; ({ const Value t137114[] = {listed({listed({listed({x_62850, Value(3.4)}), listed({add(x_62850, Value((less(x_62850, Value(0.0), 0) ? 1.4 : (-1.4)))), Value(y_62846)})})}), Value(2.2), Value(0.9), listed({Value(128.0), Value(90.0), Value(60.0)})}; invoke(t137113, NM(246), SITE(93289), t137114, uint32_t(4)); }); });
}
}
(void)({ const Value t137115 = c2_62842; invoke(t137115, NM(159), SITE(93290), nullptr, uint32_t(0)); });
(void)({ const Value t137116 = c2_62842; ({ const Value t137117[] = {({ const Value t137118 = B12_62839; ({ const Value t137119[] = {Value((-13.4))}; invoke(t137118, NM(83), SITE(93291), t137119, uint32_t(1)); }); }), ({ const Value t137120 = B12_62839; ({ const Value t137121[] = {Value(y_62846)}; invoke(t137120, NM(241), SITE(93292), t137121, uint32_t(1)); }); })}; invoke(t137116, NM(166), SITE(93293), t137117, uint32_t(2)); }); });
(void)({ const Value t137122 = c2_62842; ({ const Value t137123[] = {({ const Value t137124 = B12_62839; ({ const Value t137125[] = {Value(13.4)}; invoke(t137124, NM(83), SITE(93294), t137125, uint32_t(1)); }); }), ({ const Value t137126 = B12_62839; ({ const Value t137127[] = {Value(y_62846)}; invoke(t137126, NM(241), SITE(93295), t137127, uint32_t(1)); }); })}; invoke(t137122, NM(165), SITE(93296), t137123, uint32_t(2)); }); });
(void)({ const Value t137128 = c2_62842; ({ const Value t137129[] = {({ const Value t137130 = F6_62845; ({ const Value t137131[] = {Value(13.4)}; invoke(t137130, NM(83), SITE(93297), t137131, uint32_t(1)); }); }), ({ const Value t137132 = F6_62845; ({ const Value t137133[] = {Value(y_62846)}; invoke(t137132, NM(241), SITE(93298), t137133, uint32_t(1)); }); })}; invoke(t137128, NM(165), SITE(93299), t137129, uint32_t(2)); }); });
(void)({ const Value t137134 = c2_62842; ({ const Value t137135[] = {({ const Value t137136 = F6_62845; ({ const Value t137137[] = {Value((-13.4))}; invoke(t137136, NM(83), SITE(93300), t137137, uint32_t(1)); }); }), ({ const Value t137138 = F6_62845; ({ const Value t137139[] = {Value(y_62846)}; invoke(t137138, NM(241), SITE(93301), t137139, uint32_t(1)); }); })}; invoke(t137134, NM(165), SITE(93302), t137135, uint32_t(2)); }); });
(void)({ const Value t137140 = c2_62842; invoke(t137140, NM(164), SITE(93303), nullptr, uint32_t(0)); });
(void)({ const Value t137146 = ({ const Value t137141[] = {({ const Value t137142 = K_62837; ({ const Value t137143[] = {({ const Value t137144 = T4_62840; ({ const Value t137145[] = {listed({Value(96.0), Value(70.0), Value(48.0)})}; invoke(t137144, NM(633), SITE(93304), t137145, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(get(L3_62844, NM(203), SITE(93305)))))}; invoke(t137142, NM(234), SITE(93306), t137143, uint32_t(3)); }); })}; call(css12_62843, undefined, t137141, uint32_t(1)); }); set(c2_62842, NM(25), t137146, SITE(93307)); t137146; });
(void)({ const Value t137147 = c2_62842; invoke(t137147, NM(161), SITE(93308), nullptr, uint32_t(0)); });
(void)({ const Value t137148 = B12_62839; ({ const Value t137149[] = {listed({listed({Value((-14.0)), Value((y_62846 - 0.1))}), listed({Value((-12.6)), Value((y_62846 + 1.5))}), listed({Value(12.6), Value((y_62846 + 1.5))}), listed({Value(14.0), Value((y_62846 - 0.1))})}), ({ const Value t137150 = T4_62840; ({ const Value t137151[] = {listed({Value(112.0), Value(82.0), Value(62.0)})}; invoke(t137150, NM(633), SITE(93309), t137151, uint32_t(1)); }); })}; invoke(t137148, NM(278), SITE(93310), t137149, uint32_t(2)); }); });
Value l_62849 = Value(array());
{ double e_62851 = 1.0;
for (; (e_62851 < 4.0); (e_62851 = (e_62851 + 1.0))) {
(void)({ const Value t137153 = l_62849; ({ const Value t137154[] = {listed({listed({Value(((-14.0) + ((1.4 * e_62851) / 4.0))), Value(((y_62846 - 0.1) + ((1.6 * e_62851) / 4.0)))}), listed({Value((14.0 - ((1.4 * e_62851) / 4.0))), Value(((y_62846 - 0.1) + ((1.6 * e_62851) / 4.0)))})})}; invoke(t137153, NM(2), SITE(93311), t137154, uint32_t(1)); }); });
} }
(void)({ const Value t137155 = B12_62839; ({ const Value t137156[] = {l_62849, Value(0.8), Value(0.4)}; invoke(t137155, NM(246), SITE(93312), t137156, uint32_t(3)); }); });
if (less(snow2_62848, Value(0.3), 1)) {
(void)({ const Value t137157 = B12_62839; ({ const Value t137158[] = {listed({listed({Value((-14.0)), Value((y_62846 + 0.1))}), listed({Value((-12.7)), Value((y_62846 + 1.5))}), listed({Value((-12.4)), Value(((y_62846 + 1.5) + (0.4 * num(snow2_62848))))}), listed({Value(12.4), Value(((y_62846 + 1.5) + (0.4 * num(snow2_62848))))}), listed({Value(12.7), Value((y_62846 + 1.5))}), listed({Value(14.0), Value((y_62846 + 0.1))}), listed({Value(12.4), Value((y_62846 + 0.9))}), listed({Value(6.0), Value((y_62846 + 0.7))}), listed({Value(0.0), Value((y_62846 + 1.0))}), listed({Value((-7.0)), Value((y_62846 + 0.75))})}), ({ const Value t137159 = K_62837; ({ const Value t137160[] = {get(L3_62844, NM(78), SITE(93313)), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.22 + (0.64 * num(get(L3_62844, NM(263), SITE(93314))))))}; invoke(t137159, NM(234), SITE(93315), t137160, uint32_t(3)); }); }), Value(false)}; invoke(t137157, NM(278), SITE(93316), t137158, uint32_t(3)); }); });
}
(void)({ const Value t137161 = B12_62839; ({ const Value t137162[] = {Value((-13.8)), Value((y_62846 - 0.32)), Value(27.6), Value(0.3), wood4_62847}; invoke(t137161, NM(214), SITE(93317), t137162, uint32_t(5)); }); });
(void)({ const Value t137163 = B12_62839; ({ const Value t137164[] = {get(i_62838, NM(64), SITE(93318)), Value(0.0), Value((y_62846 + 0.45)), Value(0.74), ({ const Value t137165[] = {listed({Value(240.0), Value(230.0), Value(206.0)}), Value(0.92)}; call(css12_62843, undefined, t137165, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t137163, NM(37), SITE(93319), t137164, uint32_t(7)); }); });
if (less(get(L3_62844, NM(203), SITE(93320)), Value(0.01), 1)) {
{
(void)({ const Value t137169 = ({ const Value t137166[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.9 * num(({ const Value t137167 = L3_62844; ({ const Value t137168[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t137167, NM(101), SITE(93321), t137168, uint32_t(4)); }); }))))}; call(css12_62843, undefined, t137166, uint32_t(2)); }); set(c2_62842, NM(25), t137169, SITE(93322)); t137169; });
{ double e_62852 = (-10.0);
for (; (e_62852 <= 10.0); (void)(e_62852 = (e_62852 + 4.0))) {
(void)({ const Value t137171 = c2_62842; ({ const Value t137172[] = {({ const Value t137173 = B12_62839; ({ const Value t137174[] = {Value(e_62852)}; invoke(t137173, NM(83), SITE(93323), t137174, uint32_t(1)); }); }), ({ const Value t137175 = B12_62839; ({ const Value t137176[] = {Value((y_62846 - 0.34))}; invoke(t137175, NM(241), SITE(93324), t137176, uint32_t(1)); }); }), Value((1.4 * num(get(B12_62839, NM(235), SITE(93325))))), Value(1.6)}; invoke(t137171, NM(44), SITE(93326), t137172, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// saguaro 62171
Value w10114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62968 = c[0]; 
Value m3_62969 = listed({({ const Value t137358[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_1901, undefined, t137358, uint32_t(4)); })}); double n3_62970 = (1.0 + double(i32((num(({ const Value t137359[] = {s2_62968, Value(1.0)}; call(G.hash_226, undefined, t137359, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_62971 = 0.0;
for (; (i_62971 < n3_62970); (i_62971 = (i_62971 + 1.0))) {
{
double d_62972 = (truthy(double(i32(i_62971) & i32(1.0))) ? 1.0 : (-1.0)); double y_62973 = (0.3 + (0.26 * num(({ const Value t137361[] = {s2_62968, Value(i_62971), Value(2.0)}; call(G.hash_226, undefined, t137361, uint32_t(3)); })))); double r_62974 = (0.1 + (0.05 * num(({ const Value t137362[] = {s2_62968, Value(i_62971), Value(3.0)}; call(G.hash_226, undefined, t137362, uint32_t(3)); })))); double top2_62975 = Jmin(0.94, ((y_62973 + 0.22) + (0.3 * num(({ const Value t137363[] = {s2_62968, Value(i_62971), Value(4.0)}; call(G.hash_226, undefined, t137363, uint32_t(3)); }))))); double w_62976 = 0.031;
(void)({ const Value t137364 = m3_62969; ({ const Value t137365[] = {listed({listed({Value(0.0), Value((y_62973 - w_62976))}), listed({Value(((d_62972 * r_62974) * 0.7)), Value((y_62973 - w_62976))}), listed({Value((d_62972 * (r_62974 + w_62976))), Value((y_62973 + 0.06))}), listed({Value((d_62972 * (r_62974 + w_62976))), Value((top2_62975 - w_62976))}), listed({Value((d_62972 * (r_62974 + (w_62976 * 0.6)))), Value(top2_62975)}), listed({Value((d_62972 * (r_62974 - (w_62976 * 0.6)))), Value(top2_62975)}), listed({Value((d_62972 * (r_62974 - w_62976))), Value((top2_62975 - w_62976))}), listed({Value((d_62972 * (r_62974 - w_62976))), Value((y_62973 + 0.07))}), listed({Value(((d_62972 * r_62974) * 0.5)), Value((y_62973 + w_62976))}), listed({Value(0.0), Value((y_62973 + w_62976))})})}; invoke(t137364, NM(2), SITE(93442), t137365, uint32_t(1)); }); });
}
} }
return ({ const Value t137366[] = {m3_62969}; call(G.many_1898, undefined, t137366, uint32_t(1)); });
}
// pinyon 62252
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63039 = c[0]; 
double lean5_63040 = ((num(({ const Value t137451[] = {s2_63039, Value(1.0)}; call(G.hash_226, undefined, t137451, uint32_t(2)); })) - 0.5) * 0.12); Value m3_63041 = listed({({ const Value t137452[] = {Value(0.0), Value(0.0), Value(lean5_63040), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_1900, undefined, t137452, uint32_t(6)); })}); double n3_63042 = 11.0;
{ double i_63044 = 0.0;
for (; (i_63044 < n3_63042); (i_63044 = (i_63044 + 1.0))) {
{
Value a2_63045 = add(Value((i_63044 * 2.4)), s2_63039); double q2_63046 = std::sqrt(((i_63044 + 0.4) / n3_63042)); double x_63047 = (lean5_63040 + ((std::cos(num(a2_63045)) * 0.34) * q2_63046)); double y_63048 = (0.56 + ((std::sin(num(a2_63045)) * 0.33) * q2_63046));
(void)({ const Value t137454 = m3_63041; ({ const Value t137455[] = {({ const Value t137456[] = {Value(({ double t137457 = (num(s2_63039) * 5.0); (t137457 + i_63044); })), Value(x_63047), Value(y_63048), Value((0.15 + (0.07 * num(({ const Value t137458[] = {s2_63039, Value(i_63044), Value(3.0)}; call(G.hash_226, undefined, t137458, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_1907, undefined, t137456, uint32_t(5)); })}; invoke(t137454, NM(2), SITE(93458), t137455, uint32_t(1)); }); });
}
} }
(void)({ const Value t137459 = m3_63041; ({ const Value t137460[] = {({ const Value t137461[] = {s2_63039, Value(lean5_63040), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_1907, undefined, t137461, uint32_t(5)); })}; invoke(t137459, NM(2), SITE(93459), t137460, uint32_t(1)); }); });
Value g_63043 = ({ const Value t137462[] = {m3_63041}; call(G.many_1898, undefined, t137462, uint32_t(1)); });
(void)({ const Value t137464 = listed({({ const Value t137463[] = {Value(0.0), Value(0.0), Value((lean5_63040 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_1900, undefined, t137463, uint32_t(6)); })}); set(g_63043, NM(621), t137464, SITE(93460)); t137464; });
return g_63043;
}
// function 64428
Value w10301(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63999 = c.fn->held_()[0]; const Value t_64000 = c.fn->held_()[1];  Value q2_64004 = c[0]; Value i_64005 = c[1]; 
return listed({({ const Value t140135[] = {get(get(K_63999, NM(119), SITE(95109)), NM(106), SITE(95110)), add(Value(1935.0), i_64005), Value(double(i32(num(get(t_64000, NM(77), SITE(95111)))) | i32(0.0)))}; call(G.hash_226, undefined, t140135, uint32_t(3)); }), q2_64004});
}
// r 64531
Value f10315(Value n3_64052, Value sd_64039, Value key7_64036, Box* i_64044) { Globals& G = *now_; 
return ({ const Value t140201[] = {sd_64039, add(key7_64036, n3_64052), i_64044->v}; call(G.hash_226, undefined, t140201, uint32_t(3)); });
}
Value w10315(const Call& c) { (void)c; const Value sd_64039 = c.fn->held_()[0]; const Value key7_64036 = c.fn->held_()[1]; Box* i_64044 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f10315(c[0], sd_64039, key7_64036, i_64044)); }
// regions5 64738
Value w10332(const Call& c) { Globals& G = *now_; (void)c;     Value old3_64078 = c[0]; Value plain11_64079 = c[1]; 
const Value t140251 = old3_64078; needObject(t140251); Value basin2_64080 = get(t140251, NM(2990), SITE(95220)); Value mojave_64081 = get(t140251, NM(2991), SITE(95221)); Value buttes2_64082 = get(t140251, NM(1515), SITE(95222)); Value town2_64083 = get(t140251, NM(99), SITE(95223)); Value wild3_64084 = get(mojave_64081, NM(1133), SITE(95224)); Value water5_64085 = made(SHAPE(1636), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_64086 = Value(function(w10333, "only2", 1, {}, 2));
return made(SHAPE(1637), {({ Obj* t140252 = object(36); copyInto(t140252, basin2_64080); t140252->put(NM(64), TX(7520)); t140252->put(NM(422), Value(1284.0)); t140252->put(NM(70), Value(14000.0)); t140252->put(NM(474), Value(1.4)); t140252->put(NM(397), listed({Value(1300.0), Value(2100.0)})); t140252->put(NM(475), Value(0.3)); t140252->put(NM(288), Value(3.0)); t140252->put(NM(126), listed({Value(6000.0), Value(20000.0)})); t140252->put(NM(437), Value(0.92)); t140252->put(NM(441), Value(30.0)); t140252->put(NM(273), Value(5.6)); t140252->put(NM(2948), Value(true)); t140252->put(NM(1409), Value(true)); t140252->put(NM(338), Value(false)); t140252->put(NM(1468), Value(0.0)); t140252->put(NM(537), get(G.SHAPE3_1954, NM(2992), SITE(95225))); t140252->put(NM(303), Value(2300.0)); t140252->put(NM(456), Value(3400.0)); t140252->put(NM(1347), listed({Value(124.0), Value(112.0), Value(112.0)})); t140252->put(NM(449), Value(array())); t140252->put(NM(364), listed({Value(244.0), Value(242.0), Value(236.0)})); t140252->put(NM(850), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t140252->put(NM(1410), Value(0.1)); t140252->put(NM(339), listed({Value(198.0), Value(190.0), Value(180.0)})); t140252->put(NM(197), Value(array())); t140252->put(NM(219), Value(0.02)); t140252->put(NM(86), Value(0.0)); t140252->put(NM(1356), Value(0.0)); t140252->put(NM(1407), listed({Value(190.0), Value(178.0), Value(136.0)})); t140252->put(NM(892), Value(function(w10335, "species", 1, {}, 2))); t140252->put(NM(455), listed({listed({TX(7521), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(7522), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(7523), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(7524), Value(259.0), Value(259.0)}), listed({TX(7521), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1779), Value(1400.0), Value(2600.0)}), listed({TX(7525), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(7526), Value(1700.0), Value(2700.0)})})); t140252->put(NM(1067), Value(true)); t140252->put(NM(490), listed({listed({TX(6500), Value(1.0)}), listed({TX(6503), Value(1.0)}), listed({TX(6824), Value(1.4)}), listed({TX(7527), Value(0.8)}), listed({TX(7270), Value(0.6)})})); t140252->put(NM(1133), listed({listed({TX(7528), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7529), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7530), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2003}), listed({TX(7531), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(7532), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7533), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(7534), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w10336, "", 1, {}, 2))}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2003}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7255), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7535), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2001}), listed({TX(7536), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7502), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t140252->put(NM(1431), listed({listed({TX(196), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2001}), listed({TX(7537), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7538), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7539), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2000})})); Value{t140252}; }), ({ Obj* t140253 = object(29); copyInto(t140253, mojave_64081); t140253->put(NM(64), TX(7540)); t140253->put(NM(422), Value(1180.0)); t140253->put(NM(70), Value(7000.0)); t140253->put(NM(474), Value(44.0)); t140253->put(NM(397), listed({Value(600.0), Value(980.0)})); t140253->put(NM(475), Value(6.0)); t140253->put(NM(126), listed({Value(1100.0), Value(5200.0)})); t140253->put(NM(437), Value(0.52)); t140253->put(NM(441), Value(24.0)); t140253->put(NM(273), Value(4.0)); t140253->put(NM(1067), Value(false)); t140253->put(NM(338), Value(false)); t140253->put(NM(3000), Value(true)); t140253->put(NM(537), ({ const Value t140254[] = {made(SHAPE(1638), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_64079, undefined, t140254, uint32_t(1)); })); t140253->put(NM(303), Value(1700.0)); t140253->put(NM(456), Value(2600.0)); t140253->put(NM(1347), listed({Value(150.0), Value(120.0), Value(98.0)})); t140253->put(NM(364), listed({Value(180.0), Value(152.0), Value(114.0)})); t140253->put(NM(850), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t140253->put(NM(339), listed({Value(186.0), Value(154.0), Value(124.0)})); t140253->put(NM(197), listed({listed({TX(7541), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7542), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7543), Value(0.3), Value(0.7), Value(0.05)})})); t140253->put(NM(219), Value(1.5)); t140253->put(NM(1356), Value(0.12)); t140253->put(NM(60), Value(0.5)); t140253->put(NM(892), Value(function(w10337, "species", 1, {}, 2))); t140253->put(NM(455), listed({listed({TX(7544), Value(130.0), Value(230.0)}), listed({TX(7545), Value(300.0), Value(560.0)}), listed({TX(7544), Value(160.0), Value(300.0)}), listed({TX(7546), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7545), Value(340.0), Value(620.0)}), listed({TX(7547), Value(130.0), Value(240.0)}), listed({TX(7548), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7549), Value(260.0), Value(460.0)})})); t140253->put(NM(1133), ({ Arr* t140255 = array(10); t140255->push(listed({TX(7550), Value(4.0), Value(54.0), Value(72.0)})); t140255->push(listed({TX(7551), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003})); t140255->push(listed({TX(7552), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2003})); t140255->push(listed({TX(7553), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2002})); t140255->push(listed({TX(7535), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2001})); t140255->push(listed({TX(1021), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004})); t140255->push(listed({TX(7554), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2000})); t140255->push(listed({TX(7555), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2000})); spread(t140255, ({ const Value t140256[] = {wild3_64084, TX(776), TX(777), TX(6735), TX(7556), TX(620), TX(1809), TX(7255), TX(7557), TX(941), TX(1812)}; call(only2_64086, undefined, t140256, uint32_t(11)); })); t140255->push(listed({TX(1296), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004})); Value{t140255}; })); t140253->put(NM(1431), listed({listed({TX(7558), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(196), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2001}), listed({TX(753), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2003})})); Value{t140253}; }), ({ Obj* t140257 = object(35); copyInto(t140257, buttes2_64082); t140257->put(NM(64), TX(7559)); t140257->put(NM(499), Value(0.06)); t140257->put(NM(422), Value(1480.0)); t140257->put(NM(70), Value(5200.0)); t140257->put(NM(474), Value(60.0)); t140257->put(NM(397), listed({Value(420.0), Value(700.0)})); t140257->put(NM(475), Value(7.0)); t140257->put(NM(288), Value(7.6)); t140257->put(NM(415), Value(44.0)); t140257->put(NM(416), Value(24.0)); t140257->put(NM(126), listed({Value(280.0), Value(2200.0)})); t140257->put(NM(437), Value(0.34)); t140257->put(NM(441), Value(24.0)); t140257->put(NM(273), Value(3.2)); t140257->put(NM(1515), Value(0.0)); t140257->put(NM(1824), Value(true)); t140257->put(NM(468), Value(90.0)); t140257->put(NM(537), get(G.SHAPE3_1954, NM(2994), SITE(95226))); t140257->put(NM(303), Value(1500.0)); t140257->put(NM(456), Value(2400.0)); t140257->put(NM(1347), listed({Value(172.0), Value(104.0), Value(78.0)})); t140257->put(NM(1423), Value(true)); t140257->put(NM(1468), Value(0.1)); t140257->put(NM(364), listed({Value(184.0), Value(116.0), Value(80.0)})); t140257->put(NM(850), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t140257->put(NM(339), listed({Value(190.0), Value(104.0), Value(70.0)})); t140257->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7542), Value(0.4), Value(0.8), Value(0.08)})})); t140257->put(NM(219), Value(0.72)); t140257->put(NM(1356), Value(0.5)); t140257->put(NM(892), Value(function(w10338, "species", 1, {}, 2))); t140257->put(NM(449), listed({listed({TX(56), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(420.0)})})); t140257->put(NM(455), listed({listed({TX(7560), Value(300.0), Value(520.0)}), listed({TX(7561), Value(150.0), Value(260.0)}), listed({TX(7562), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7563), Value(330.0), Value(560.0)}), listed({TX(7564), Value(151.0), Value(168.0)}), listed({TX(7565), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7561), Value(180.0), Value(320.0)}), listed({TX(7566), Value(420.0), Value(760.0)}), listed({TX(7563), Value(330.0), Value(560.0)}), listed({TX(7560), Value(340.0), Value(600.0)})})); t140257->put(NM(1133), listed({listed({TX(7567), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7568), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7569), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7570), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2003}), listed({TX(7571), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7550), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7572), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7573), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2003}), listed({TX(7554), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2000}), listed({TX(7574), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2000}), listed({TX(620), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7575), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(759), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2003}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6735), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2001}), listed({TX(7255), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7553), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2002}), listed({TX(7535), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2001})})); t140257->put(NM(1431), listed({listed({TX(7576), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2003}), listed({TX(7538), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7577), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2003})})); Value{t140257}; }), ({ Obj* t140258 = object(28); copyInto(t140258, town2_64083); t140258->put(NM(64), TX(7578)); t140258->put(NM(446), TX(38)); t140258->put(NM(1067), Value(false)); t140258->put(NM(577), Value(true)); t140258->put(NM(422), Value(620.0)); t140258->put(NM(437), Value(0.84)); t140258->put(NM(126), listed({Value(1600.0), Value(5000.0)})); t140258->put(NM(441), Value(5.0)); t140258->put(NM(273), Value(2.2)); t140258->put(NM(461), Value(false)); t140258->put(NM(881), TX(203)); t140258->put(NM(537), get(G.SHAPE3_1954, NM(389), SITE(95227))); t140258->put(NM(457), listed({Value(500.0), Value(900.0)})); t140258->put(NM(364), listed({Value(150.0), Value(136.0), Value(118.0)})); t140258->put(NM(850), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t140258->put(NM(1410), Value(0.0)); t140258->put(NM(219), Value(0.02)); t140258->put(NM(86), Value(0.0)); t140258->put(NM(197), Value(array())); t140258->put(NM(60), Value(1.6)); t140258->put(NM(588), TX(38)); t140258->put(NM(480), Value(13.0)); t140258->put(NM(455), listed({listed({TX(7579), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7580), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(6585), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7581), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7579), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7582), Value(210.0), Value(260.0), Value(1.0)})})); t140258->put(NM(892), Value(function(w10339, "species", 1, {}, 2))); t140258->put(NM(490), listed({listed({TX(6501), Value(2.0)}), listed({TX(6825), Value(1.6)}), listed({TX(6824), Value(1.0)}), listed({TX(6503), Value(0.6)})})); t140258->put(NM(1133), listed({listed({TX(4593), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7583), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7584), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7585), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7586), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7587), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7588), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6511), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1809), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7502), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0)})})); t140258->put(NM(1431), listed({listed({TX(7589), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7590), Value(1.6), Value(0.0), Value(0.0)})})); Value{t140258}; }), ({ Obj* t140259 = object(30); copyInto(t140259, town2_64083); t140259->put(NM(64), TX(7591)); t140259->put(NM(446), TX(1906)); t140259->put(NM(1067), Value(false)); t140259->put(NM(2163), Value(true)); t140259->put(NM(1540), Value(1800.0)); t140259->put(NM(422), Value(690.0)); t140259->put(NM(397), listed({Value(460.0), Value(620.0)})); t140259->put(NM(437), Value(0.5)); t140259->put(NM(126), listed({Value(600.0), Value(2400.0)})); t140259->put(NM(441), Value(5.0)); t140259->put(NM(273), Value(2.6)); t140259->put(NM(461), Value(false)); t140259->put(NM(881), TX(203)); t140259->put(NM(537), get(G.SHAPE3_1954, NM(389), SITE(95228))); t140259->put(NM(457), listed({Value(500.0), Value(1000.0)})); t140259->put(NM(364), listed({Value(166.0), Value(142.0), Value(112.0)})); t140259->put(NM(850), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t140259->put(NM(1410), Value(0.22)); t140259->put(NM(219), Value(0.3)); t140259->put(NM(86), Value(0.62)); t140259->put(NM(197), Value(array())); t140259->put(NM(60), Value(1.2)); t140259->put(NM(588), TX(52)); t140259->put(NM(480), Value(15.0)); t140259->put(NM(455), listed({listed({TX(7592), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7593), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(2388), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7594), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7595), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7596), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7593), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7592), Value(90.0), Value(130.0), Value(1.0)})})); t140259->put(NM(892), Value(function(w10340, "species", 1, {}, 2))); t140259->put(NM(490), listed({listed({TX(6501), Value(2.0)}), listed({TX(2057), Value(2.0)}), listed({TX(6503), Value(1.0)}), listed({TX(6825), Value(0.6)}), listed({TX(6824), Value(0.8)})})); t140259->put(NM(1133), listed({listed({TX(7597), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7598), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7599), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7600), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7601), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7602), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7603), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7604), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7605), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7555), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7606), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2000})})); t140259->put(NM(1431), listed({listed({TX(776), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7589), Value(1.0), Value(0.0), Value(0.0)})})); Value{t140259}; }), ({ Obj* t140260 = object(38); copyInto(t140260, mojave_64081); copyInto(t140260, water5_64085); t140260->put(NM(64), TX(7607)); t140260->put(NM(422), add(get(G.LEVEL4_1945, NM(1524), SITE(95229)), Value(10.0))); t140260->put(NM(70), Value(2600.0)); t140260->put(NM(474), Value(5.0)); t140260->put(NM(397), listed({Value(340.0), Value(480.0)})); t140260->put(NM(475), Value(2.6)); t140260->put(NM(288), Value(7.0)); t140260->put(NM(415), Value(55.0)); t140260->put(NM(416), Value(26.0)); t140260->put(NM(126), listed({Value(260.0), Value(1700.0)})); t140260->put(NM(437), Value(0.24)); t140260->put(NM(441), Value(13.0)); t140260->put(NM(273), Value(4.0)); t140260->put(NM(423), add(get(G.LEVEL4_1945, NM(1524), SITE(95230)), Value(6.0))); t140260->put(NM(350), Value((-0.5))); t140260->put(NM(421), made(SHAPE(1595), {get(G.LEVEL4_1945, NM(1524), SITE(95231)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t140260->put(NM(340), get(G.BANK3_1946, NM(1524), SITE(95232))); t140260->put(NM(47), Value(true)); t140260->put(NM(537), get(G.SHAPE3_1954, NM(1524), SITE(95233))); t140260->put(NM(1347), listed({Value(146.0), Value(98.0), Value(78.0)})); t140260->put(NM(303), Value(900.0)); t140260->put(NM(456), Value(1700.0)); t140260->put(NM(1468), Value(0.0)); t140260->put(NM(468), Value(90.0)); t140260->put(NM(364), listed({Value(172.0), Value(128.0), Value(96.0)})); t140260->put(NM(850), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t140260->put(NM(1410), Value(0.2)); t140260->put(NM(339), listed({Value(152.0), Value(98.0), Value(76.0)})); t140260->put(NM(219), Value(0.34)); t140260->put(NM(86), Value(0.0)); t140260->put(NM(197), listed({listed({TX(7541), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140260->put(NM(892), Value(function(w10341, "species", 1, {}, 2))); t140260->put(NM(455), listed({listed({TX(7608), Value(260.0), Value(300.0)}), listed({TX(7609), Value(160.0), Value(235.0)}), listed({TX(7610), Value(130.0), Value(170.0)}), listed({TX(7611), Value(108.0), Value(126.0)}), listed({TX(7612), Value(152.0), Value(210.0)}), listed({TX(7613), Value(108.0), Value(124.0)}), listed({TX(7609), Value(160.0), Value(252.0)}), listed({TX(7610), Value(130.0), Value(170.0)})})); t140260->put(NM(490), listed({listed({TX(6500), Value(2.4)}), listed({TX(7270), Value(1.6)}), listed({TX(7556), Value(1.4)}), listed({TX(6825), Value(0.6)})})); t140260->put(NM(1133), listed({listed({TX(7614), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7615), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(2093), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7616), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(770), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7554), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7255), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004}), listed({TX(7617), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w10342, "", 1, {}, 2))}), listed({TX(7553), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2002}), listed({TX(7502), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t140260->put(NM(1431), listed({listed({TX(7618), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(196), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2001})})); Value{t140260}; }), ({ Obj* t140261 = object(46); copyInto(t140261, basin2_64080); t140261->put(NM(64), TX(7619)); t140261->put(NM(499), Value(0.15)); t140261->put(NM(478), Value(false)); t140261->put(NM(464), Value(true)); t140261->put(NM(422), Value(2360.0)); t140261->put(NM(70), Value(4200.0)); t140261->put(NM(474), Value(46.0)); t140261->put(NM(397), listed({Value(360.0), Value(540.0)})); t140261->put(NM(475), Value(7.0)); t140261->put(NM(288), Value(7.4)); t140261->put(NM(415), Value(44.0)); t140261->put(NM(416), Value(24.0)); t140261->put(NM(126), listed({Value(220.0), Value(1700.0)})); t140261->put(NM(437), Value(0.3)); t140261->put(NM(441), Value(22.0)); t140261->put(NM(273), Value(4.0)); t140261->put(NM(350), Value(0.1)); t140261->put(NM(468), Value(90.0)); t140261->put(NM(537), get(G.SHAPE3_1954, NM(3001), SITE(95234))); t140261->put(NM(303), Value(1500.0)); t140261->put(NM(456), Value(2400.0)); t140261->put(NM(1347), listed({Value(112.0), Value(118.0), Value(92.0)})); t140261->put(NM(1468), Value(0.4)); t140261->put(NM(1423), Value(true)); t140261->put(NM(423), Value(1200.0)); t140261->put(NM(588), TX(7518)); t140261->put(NM(881), TX(1756)); t140261->put(NM(1408), Value(false)); t140261->put(NM(655), listed({Value(2000.0), Value(3050.0), ({ const Value t140262[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1947, undefined, t140262, uint32_t(2)); })})); t140261->put(NM(364), ({ const Value t140263[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1947, undefined, t140263, uint32_t(2)); })); t140261->put(NM(850), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t140261->put(NM(1410), Value(0.2)); t140261->put(NM(339), listed({Value(150.0), Value(132.0), Value(116.0)})); t140261->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.1)})})); t140261->put(NM(219), Value(0.74)); t140261->put(NM(86), Value(0.01)); t140261->put(NM(1356), Value(0.24)); t140261->put(NM(1407), listed({Value(156.0), Value(158.0), Value(92.0)})); t140261->put(NM(1422), Value(3000.0)); t140261->put(NM(892), Value(function(w10343, "species", 3, {}, 2))); t140261->put(NM(455), listed({listed({TX(7620), Value(151.0), Value(164.0)}), listed({TX(7621), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7622), Value(300.0), Value(460.0)}), listed({TX(7623), Value(151.0), Value(164.0)}), listed({TX(7624), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7625), Value(151.0), Value(170.0)}), listed({TX(7620), Value(151.0), Value(164.0)}), listed({TX(7626), Value(420.0), Value(760.0)})})); t140261->put(NM(490), listed({listed({TX(7627), Value(2.4)}), listed({TX(7270), Value(1.8)}), listed({TX(6503), Value(1.4)}), listed({TX(2057), Value(2.0)})})); t140261->put(NM(449), listed({listed({TX(56), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t140261->put(NM(1133), listed({listed({TX(7628), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7629), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7630), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2004}), listed({TX(7631), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2006}), listed({TX(7632), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7633), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2005}), listed({TX(7634), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2005}), listed({TX(7635), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2007}), listed({TX(7636), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7553), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2002}), listed({TX(759), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2003}), listed({TX(7637), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7638), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7571), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2003})})); t140261->put(NM(1431), listed({listed({TX(753), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2003}), listed({TX(7639), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2000}), listed({TX(7577), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2003})})); Value{t140261}; }), ({ Obj* t140264 = object(47); copyInto(t140264, basin2_64080); copyInto(t140264, water5_64085); t140264->put(NM(64), TX(7640)); t140264->put(NM(499), Value(1.01)); t140264->put(NM(478), Value(false)); t140264->put(NM(464), Value(false)); t140264->put(NM(422), add(get(G.LEVEL4_1945, NM(1530), SITE(95235)), Value(9.0))); t140264->put(NM(70), Value(2600.0)); t140264->put(NM(474), Value(5.0)); t140264->put(NM(397), listed({Value(340.0), Value(470.0)})); t140264->put(NM(475), Value(2.6)); t140264->put(NM(288), Value(6.0)); t140264->put(NM(415), Value(55.0)); t140264->put(NM(416), Value(26.0)); t140264->put(NM(126), listed({Value(240.0), Value(1600.0)})); t140264->put(NM(437), Value(0.24)); t140264->put(NM(441), Value(14.0)); t140264->put(NM(273), Value(3.0)); t140264->put(NM(423), add(get(G.LEVEL4_1945, NM(1530), SITE(95236)), Value(5.0))); t140264->put(NM(350), Value(0.1)); t140264->put(NM(468), Value(80.0)); t140264->put(NM(421), made(SHAPE(1595), {get(G.LEVEL4_1945, NM(1530), SITE(95237)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t140264->put(NM(340), get(G.BANK3_1946, NM(1530), SITE(95238))); t140264->put(NM(3002), Value(true)); t140264->put(NM(537), get(G.SHAPE3_1954, NM(1530), SITE(95239))); t140264->put(NM(1347), listed({Value(122.0), Value(122.0), Value(116.0)})); t140264->put(NM(303), Value(900.0)); t140264->put(NM(456), Value(1700.0)); t140264->put(NM(1468), Value(0.1)); t140264->put(NM(588), TX(7518)); t140264->put(NM(1408), Value(false)); t140264->put(NM(881), TX(1756)); t140264->put(NM(364), listed({Value(128.0), Value(118.0), Value(86.0)})); t140264->put(NM(850), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t140264->put(NM(1410), Value(0.16)); t140264->put(NM(339), listed({Value(168.0), Value(162.0), Value(152.0)})); t140264->put(NM(655), listed({add(get(G.LEVEL4_1945, NM(1530), SITE(95240)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t140264->put(NM(219), Value(0.52)); t140264->put(NM(86), Value(0.05)); t140264->put(NM(197), Value(array())); t140264->put(NM(1407), listed({Value(150.0), Value(148.0), Value(92.0)})); t140264->put(NM(1422), Value(2700.0)); t140264->put(NM(892), Value(function(w10344, "species", 1, {}, 2))); t140264->put(NM(455), listed({listed({TX(7641), Value(500.0), Value(900.0)}), listed({TX(7642), Value(175.0), Value(250.0)}), listed({TX(7643), Value(151.0), Value(170.0)}), listed({TX(7644), Value(160.0), Value(250.0)}), listed({TX(7645), Value(500.0), Value(900.0)}), listed({TX(7642), Value(170.0), Value(252.0)}), listed({TX(7646), Value(500.0), Value(900.0)}), listed({TX(7641), Value(500.0), Value(900.0)}), listed({TX(7626), Value(700.0), Value(1200.0)})})); t140264->put(NM(490), listed({listed({TX(6500), Value(1.6)}), listed({TX(7627), Value(1.8)}), listed({TX(7270), Value(1.2)}), listed({TX(6503), Value(1.4)}), listed({TX(2057), Value(1.4)})})); t140264->put(NM(1133), listed({listed({TX(7647), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7648), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(1102), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7649), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(7550), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7650), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2005}), listed({TX(7633), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2005}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7255), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(7629), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7615), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7617), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10345, "", 1, {}, 2))}), listed({TX(7651), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7553), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2002})})); t140264->put(NM(1431), listed({listed({TX(7585), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003}), listed({TX(753), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2003})})); Value{t140264}; }), ({ Obj* t140265 = object(32); copyInto(t140265, mojave_64081); t140265->put(NM(64), TX(7652)); t140265->put(NM(422), Value(700.0)); t140265->put(NM(70), Value(12000.0)); t140265->put(NM(474), Value(8.0)); t140265->put(NM(397), listed({Value(900.0), Value(1500.0)})); t140265->put(NM(475), Value(1.4)); t140265->put(NM(288), Value(3.4)); t140265->put(NM(126), listed({Value(3500.0), Value(12000.0)})); t140265->put(NM(437), Value(0.8)); t140265->put(NM(441), Value(24.0)); t140265->put(NM(273), Value(5.0)); t140265->put(NM(1067), Value(false)); t140265->put(NM(338), Value(true)); t140265->put(NM(1468), Value(1.0)); t140265->put(NM(537), get(G.SHAPE3_1954, NM(3003), SITE(95241))); t140265->put(NM(303), Value(1500.0)); t140265->put(NM(456), Value(2300.0)); t140265->put(NM(881), TX(1756)); t140265->put(NM(1347), listed({Value(142.0), Value(112.0), Value(94.0)})); t140265->put(NM(449), Value(array())); t140265->put(NM(364), listed({Value(192.0), Value(168.0), Value(132.0)})); t140265->put(NM(850), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t140265->put(NM(219), Value(0.26)); t140265->put(NM(86), Value(0.0)); t140265->put(NM(1356), Value(0.0)); t140265->put(NM(197), listed({listed({TX(7541), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1829), Value(0.3), Value(0.5), Value(0.08)})})); t140265->put(NM(892), Value(function(w10346, "species", 1, {}, 2))); t140265->put(NM(455), listed({listed({TX(7653), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7654), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7655), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7656), Value(420.0), Value(760.0)}), listed({TX(7653), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7657), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7658), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(7526), Value(1700.0), Value(2700.0)})})); t140265->put(NM(490), listed({listed({TX(6824), Value(2.4)}), listed({TX(7527), Value(1.4)}), listed({TX(7270), Value(1.0)}), listed({TX(7556), Value(1.4)}), listed({TX(6825), Value(1.0)})})); t140265->put(NM(1133), listed({listed({TX(7659), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(7660), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7539), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2000}), listed({TX(7661), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7662), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7663), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2003}), listed({TX(967), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(777), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2004}), listed({TX(776), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(7502), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1794), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2003}), listed({TX(7534), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w10347, "", 1, {}, 2))}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6735), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2001}), listed({TX(7535), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2001})})); t140265->put(NM(1431), listed({listed({TX(196), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2001}), listed({TX(7664), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2000}), listed({TX(7665), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2003})})); Value{t140265}; }), ({ Obj* t140266 = object(35); copyInto(t140266, get(old3_64078, NM(3004), SITE(95242))); t140266->put(NM(64), TX(7666)); t140266->put(NM(499), Value(0.15)); t140266->put(NM(422), Value(1420.0)); t140266->put(NM(70), Value(5000.0)); t140266->put(NM(474), Value(60.0)); t140266->put(NM(397), listed({Value(420.0), Value(680.0)})); t140266->put(NM(475), Value(7.0)); t140266->put(NM(288), Value(7.4)); t140266->put(NM(415), Value(44.0)); t140266->put(NM(416), Value(24.0)); t140266->put(NM(126), listed({Value(300.0), Value(2400.0)})); t140266->put(NM(437), Value(0.36)); t140266->put(NM(441), Value(20.0)); t140266->put(NM(273), Value(4.0)); t140266->put(NM(3005), Value(true)); t140266->put(NM(468), Value(90.0)); t140266->put(NM(537), ({ const Value t140267[] = {made(SHAPE(1638), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_64079, undefined, t140267, uint32_t(1)); })); t140266->put(NM(303), Value(1300.0)); t140266->put(NM(456), Value(2100.0)); t140266->put(NM(1347), listed({Value(148.0), Value(104.0), Value(84.0)})); t140266->put(NM(1423), Value(true)); t140266->put(NM(881), TX(1756)); t140266->put(NM(350), Value((-0.44))); t140266->put(NM(364), listed({Value(162.0), Value(120.0), Value(90.0)})); t140266->put(NM(850), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t140266->put(NM(339), listed({Value(166.0), Value(104.0), Value(78.0)})); t140266->put(NM(219), Value(0.6)); t140266->put(NM(86), Value(0.03)); t140266->put(NM(1356), Value(0.42)); t140266->put(NM(892), Value(function(w10348, "species", 1, {}, 2))); t140266->put(NM(455), listed({listed({TX(7667), Value(1810.0), Value(1900.0)}), listed({TX(7668), Value(520.0), Value(900.0)}), listed({TX(7669), Value(260.0), Value(460.0)}), listed({TX(7670), Value(151.0), Value(164.0)}), listed({TX(7671), Value(700.0), Value(1200.0)}), listed({TX(7549), Value(170.0), Value(340.0)}), listed({TX(7667), Value(1810.0), Value(1900.0)}), listed({TX(7668), Value(560.0), Value(900.0)}), listed({TX(7669), Value(280.0), Value(480.0)}), listed({TX(7672), Value(100.0), Value(180.0), Value(1.0)})})); t140266->put(NM(449), listed({listed({TX(56), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(47), Value(0.5), Value(120.0), Value(340.0)})})); t140266->put(NM(1133), listed({listed({TX(7673), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2000}), listed({TX(7674), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7675), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7676), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(7677), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7678), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(770), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(941), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1812), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1807), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7679), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2000}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7556), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2000}), listed({TX(7502), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7680), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2003}), listed({TX(620), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2003})})); t140266->put(NM(1431), listed({listed({TX(7681), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2003}), listed({TX(7682), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7683), Value(1.0), Value(54.0), Value(60.0)})})); Value{t140266}; }), ({ Obj* t140268 = object(32); copyInto(t140268, buttes2_64082); t140268->put(NM(64), TX(7684)); t140268->put(NM(422), Value(1660.0)); t140268->put(NM(70), Value(6000.0)); t140268->put(NM(474), Value(36.0)); t140268->put(NM(397), listed({Value(480.0), Value(800.0)})); t140268->put(NM(475), Value(5.0)); t140268->put(NM(126), listed({Value(700.0), Value(3600.0)})); t140268->put(NM(437), Value(0.46)); t140268->put(NM(441), Value(25.0)); t140268->put(NM(273), Value(5.0)); t140268->put(NM(1515), Value(0.0)); t140268->put(NM(1158), Value(true)); t140268->put(NM(537), get(G.SHAPE3_1954, NM(2998), SITE(95243))); t140268->put(NM(303), Value(1700.0)); t140268->put(NM(456), Value(2700.0)); t140268->put(NM(1347), listed({Value(156.0), Value(108.0), Value(100.0)})); t140268->put(NM(1468), Value(0.1)); t140268->put(NM(364), listed({Value(186.0), Value(162.0), Value(140.0)})); t140268->put(NM(850), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t140268->put(NM(339), listed({Value(172.0), Value(128.0), Value(116.0)})); t140268->put(NM(197), listed({listed({TX(1829), Value(0.2), Value(0.5), Value(0.07)})})); t140268->put(NM(219), Value(0.16)); t140268->put(NM(1356), Value(0.0)); t140268->put(NM(86), Value(0.0)); t140268->put(NM(1407), listed({Value(176.0), Value(156.0), Value(104.0)})); t140268->put(NM(892), Value(function(w10349, "species", 1, {}, 2))); t140268->put(NM(449), listed({listed({TX(56), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t140268->put(NM(455), listed({listed({TX(7685), Value(130.0), Value(220.0)}), listed({TX(7686), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7687), Value(96.0), Value(103.0)}), listed({TX(7688), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7685), Value(150.0), Value(260.0)}), listed({TX(7689), Value(151.0), Value(166.0)}), listed({TX(7564), Value(151.0), Value(168.0)})})); t140268->put(NM(490), listed({listed({TX(7270), Value(2.0)}), listed({TX(7556), Value(1.6)}), listed({TX(7627), Value(1.4)}), listed({TX(6503), Value(1.6)})})); t140268->put(NM(1133), listed({listed({TX(7690), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7691), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2003}), listed({TX(7692), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7693), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7694), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2004}), listed({TX(476), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7467), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2000}), listed({TX(620), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7575), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2003}), listed({TX(7638), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(1809), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7682), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6735), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2001}), listed({TX(967), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(776), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7255), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2000})})); t140268->put(NM(1431), listed({listed({TX(7558), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7538), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2003}), listed({TX(7577), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2003})})); Value{t140268}; }), ({ Obj* t140269 = object(38); copyInto(t140269, basin2_64080); t140269->put(NM(64), TX(7695)); t140269->put(NM(478), Value(false)); t140269->put(NM(350), Value(0.1)); t140269->put(NM(422), Value(1500.0)); t140269->put(NM(70), Value(9000.0)); t140269->put(NM(474), Value(10.0)); t140269->put(NM(397), listed({Value(760.0), Value(1200.0)})); t140269->put(NM(475), Value(1.6)); t140269->put(NM(288), Value(4.0)); t140269->put(NM(126), listed({Value(1800.0), Value(8000.0)})); t140269->put(NM(437), Value(0.74)); t140269->put(NM(441), Value(18.0)); t140269->put(NM(273), Value(3.4)); t140269->put(NM(60), Value(0.6)); t140269->put(NM(1468), Value(0.8)); t140269->put(NM(3006), Value(true)); t140269->put(NM(537), get(G.SHAPE3_1954, NM(3003), SITE(95244))); t140269->put(NM(303), Value(1200.0)); t140269->put(NM(456), Value(2000.0)); t140269->put(NM(881), TX(1756)); t140269->put(NM(1408), Value(false)); t140269->put(NM(1347), listed({Value(128.0), Value(108.0), Value(94.0)})); t140269->put(NM(588), TX(1799)); t140269->put(NM(468), Value(100.0)); t140269->put(NM(364), listed({Value(146.0), Value(138.0), Value(96.0)})); t140269->put(NM(850), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t140269->put(NM(1410), Value(0.72)); t140269->put(NM(219), Value(0.22)); t140269->put(NM(86), Value(0.1)); t140269->put(NM(1356), Value(0.0)); t140269->put(NM(197), listed({listed({TX(1829), Value(0.3), Value(0.7), Value(0.05)})})); t140269->put(NM(1407), listed({Value(146.0), Value(156.0), Value(84.0)})); t140269->put(NM(892), Value(function(w10350, "species", 1, {}, 2))); t140269->put(NM(455), listed({listed({TX(7696), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7697), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7698), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7699), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7700), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7696), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7701), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7702), Value(92.0), Value(150.0), Value(1.0)})})); t140269->put(NM(490), listed({listed({TX(6503), Value(2.0)}), listed({TX(7270), Value(2.0)}), listed({TX(6502), Value(1.6)}), listed({TX(7703), Value(1.4)}), listed({TX(7299), Value(1.4)})})); t140269->put(NM(1133), listed({listed({TX(7704), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2003}), listed({TX(7705), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2007}), listed({TX(7706), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2007}), listed({TX(7707), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2003}), listed({TX(7708), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2000}), listed({TX(7709), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2000}), listed({TX(7710), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2000}), listed({TX(7711), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2004}), listed({TX(7712), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7713), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7605), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1809), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7714), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7715), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2000}), listed({TX(1805), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7716), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2004})})); t140269->put(NM(1431), listed({listed({TX(1792), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2003}), listed({TX(7717), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2000}), listed({TX(7718), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2003})})); Value{t140269}; })});
}
// stampmill 65947
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_64418 = c[0]; Value i_64419 = c[1]; Value T4_64420 = c[2]; 
Value P14_64421 = ({ const Value t140871[] = {K_64418, T4_64420, made(SHAPE(183), {Value((less(({ const Value t140872 = T4_64420; ({ const Value t140873[] = {Value(1.0)}; invoke(t140872, NM(126), SITE(95547), t140873, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140871, uint32_t(3)); });
(void)({ const Value t140874 = P14_64421; ({ const Value t140875[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t140876 = K_64418; ({ const Value t140877[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t140876, NM(281), SITE(95548), t140877, uint32_t(2)); }); })}; invoke(t140874, NM(245), SITE(95549), t140875, uint32_t(2)); }); });
(void)({ const Value t140878[] = {K_64418, P14_64421, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2055, undefined, t140878, uint32_t(5)); });
{ double e_64422 = 0.0;
for (; (e_64422 < 4.0); (e_64422 = (e_64422 + 1.0))) {
{
double a2_64423 = ((-20.0) + (e_64422 * 9.0)); double b_64424 = (1.0 + (e_64422 * 5.0));
(void)({ const Value t140880 = P14_64421; ({ const Value t140881[] = {Value(a2_64423), Value((b_64424 - 2.0)), Value(10.0), Value(8.0), ({ Value t140882 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t140882, e_64422); })}; invoke(t140880, NM(82), SITE(95550), t140881, uint32_t(5)); }); });
(void)({ const Value t140883 = P14_64421; ({ const Value t140884[] = {listed({listed({Value((a2_64423 - 0.8)), Value((b_64424 + 5.0))}), listed({Value((a2_64423 - 0.8)), Value((b_64424 + 5.4))}), listed({Value((a2_64423 + 10.6)), Value((b_64424 + 8.8))}), listed({Value((a2_64423 + 10.6)), Value((b_64424 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t140883, NM(245), SITE(95551), t140884, uint32_t(2)); }); });
if (less(get(P14_64421, NM(235), SITE(95552)), Value(1.6), 1)) {
(void)({ const Value t140885 = P14_64421; ({ const Value t140886[] = {({ const Value t140887 = global(NM(154), SITE(95553)); ({ const Value t140888[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10414, "", 2, {Value(a2_64423), Value(b_64424)}, 2))}; invoke(t140887, NM(100), SITE(95554), t140888, uint32_t(2)); }); }), ({ const Value t140889 = K_64418; ({ const Value t140890[] = {G.BLACK2_395, Value(0.2)}; invoke(t140889, NM(233), SITE(95555), t140890, uint32_t(2)); }); }), Value(0.6)}; invoke(t140885, NM(246), SITE(95556), t140886, uint32_t(3)); }); });
}
(void)({ const Value t140891 = P14_64421; ({ const Value t140892[] = {Value((a2_64423 + 2.0)), Value((b_64424 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t140893 = get(i_64419, NM(106), SITE(95557)); add(t140893, Value(e_64422)); }), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t140891, NM(254), SITE(95558), t140892, uint32_t(10)); }); });
}
} }
(void)({ const Value t140894 = P14_64421; ({ const Value t140895[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t140894, NM(245), SITE(95559), t140895, uint32_t(2)); }); });
(void)({ const Value t140896 = P14_64421; ({ const Value t140897[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t140896, NM(246), SITE(95560), t140897, uint32_t(3)); }); });
(void)({ const Value t140898 = P14_64421; ({ const Value t140899[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t140898, NM(231), SITE(95561), t140899, uint32_t(4)); }); });
(void)({ const Value t140900 = P14_64421; ({ const Value t140901[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2046}; invoke(t140900, NM(82), SITE(95562), t140901, uint32_t(5)); }); });
return undefined;
}
// volcano 66182
Value w10434(const Call& c) { Globals& G = *now_; (void)c;     Value K_64566 = c[0]; Value i_64567 = c[1]; Value T4_64568 = c[2]; 
Value P14_64569 = ({ const Value t141300[] = {K_64566, T4_64568}; call(G.kit3_2042, undefined, t141300, uint32_t(2)); }); Value d_64570 = get(get(K_64566, NM(171), SITE(95814)), NM(203), SITE(95815)); double u_64571 = Jmod((num(get(K_64566, NM(123), SITE(95816))) / 46.0), 1.0); double fire4_64572 = ({ double t141304 = ({ Value t141303 = ({ const Value t141301[] = {Value(u_64571), Value(0.04), Value(0.12)}; call(G.ease_225, undefined, t141301, uint32_t(3)); }); (num(t141303) * (1.0 - num(({ const Value t141302[] = {Value(u_64571), Value(0.42), Value(0.52)}; call(G.ease_225, undefined, t141302, uint32_t(3)); })))); }); (t141304 * (0.35 + (0.65 * num(d_64570)))); });
(void)({ const Value t141305 = P14_64569; ({ const Value t141306[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t141305, NM(245), SITE(95817), t141306, uint32_t(2)); }); });
(void)({ const Value t141307 = P14_64569; ({ const Value t141308[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t141307, NM(250), SITE(95818), t141308, uint32_t(2)); }); });
for (Walk t141309(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t141309.next();) { const Value t141310 = listOf(t141309.now()); Value a2_64573 = element(t141310, 0.0); Value b_64574 = element(t141310, 1.0);
(void)({ const Value t141311 = P14_64569; ({ const Value t141312[] = {listed({listed({listed({a2_64573, b_64574}), listed({Value((num(a2_64573) - 0.6)), Value((num(b_64574) * 0.5))}), listed({Value((num(a2_64573) - 1.6)), Value(0.6)})})}), ({ const Value t141313 = K_64566; ({ const Value t141314[] = {({ const Value t141315 = K_64566; ({ const Value t141316[] = {({ const Value t141317 = K_64566; ({ const Value t141318[] = {get(get(K_64566, NM(171), SITE(95819)), NM(78), SITE(95820)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_64566, NM(171), SITE(95821)), NM(263), SITE(95822))))))}; invoke(t141317, NM(234), SITE(95823), t141318, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_64572)}; invoke(t141315, NM(234), SITE(95824), t141316, uint32_t(3)); }); }), Value(0.8)}; invoke(t141313, NM(233), SITE(95825), t141314, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_64569, NM(235), SITE(95826))))))}; invoke(t141311, NM(246), SITE(95827), t141312, uint32_t(3)); }); });
}
if ((fire4_64572 > 0.02)) {
{
{ double e_64575 = 0.0;
for (; (e_64575 < 9.0); (e_64575 = (e_64575 + 1.0))) {
{
Value v_64576 = ({ Value t141320 = get(K_64566, NM(123), SITE(95828)); f58(t141320, 0.7, e_64575, Value(9.0), undefined); });
(void)({ Value t141330 = get(K_64566, NM(128), SITE(95829)); Value t141331 = ({ const Value t141321 = P14_64569; ({ const Value t141322[] = {Value(({ double t141324 = ((num(({ const Value t141323[] = {Value(e_64575), Value(3.0)}; call(G.hash_226, undefined, t141323, uint32_t(2)); })) - 0.5) * 5.0); (t141324 * num(add(Value(1.0), v_64576))); }))}; invoke(t141321, NM(83), SITE(95830), t141322, uint32_t(1)); }); }); Value t141332 = ({ const Value t141325 = P14_64569; ({ const Value t141326[] = {Value((13.6 + (num(v_64576) * 11.0)))}; invoke(t141325, NM(241), SITE(95831), t141326, uint32_t(1)); }); }); double t141333 = ({ double t141327 = (1.5 + (2.0 * num(v_64576))); (t141327 * num(get(P14_64569, NM(235), SITE(95832)))); }); Value t141334 = ({ const Value t141328 = K_64566; ({ const Value t141329[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_64576}; invoke(t141328, NM(234), SITE(95833), t141329, uint32_t(3)); }); }); double t141335 = ((0.5 * fire4_64572) * (1.0 - num(v_64576))); f66(t141330, t141331, t141332, t141333, t141334, Value(t141335), Value(e_64575)); });
}
} }
(void)({ const Value t141336 = P14_64569; ({ const Value t141337[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_64572))}; invoke(t141336, NM(259), SITE(95834), t141337, uint32_t(5)); }); });
}
}
for (Walk t141338(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t141338.next();) { Value a2_64577 = t141338.now();
(void)({ const Value t141339[] = {P14_64569, a2_64577, Value((-0.5)), Value((9.0 + double(i32(num(a2_64577)) & i32(3.0)))), Value(double(i32(num(a2_64577)) & i32(15.0)))}; call(G.palm_1773, undefined, t141339, uint32_t(5)); });
}
(void)({ const Value t141340 = P14_64569; ({ const Value t141341[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t141340, NM(82), SITE(95835), t141341, uint32_t(5)); }); });
(void)({ const Value t141342[] = {K_64566, i_64567, Value((num(get(i_64567, NM(108), SITE(95836))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-10.0)), made(SHAPE(1288), {Value(1.0), TX(959)})}), listed({Value(9.0), made(SHAPE(183), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1643), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_2048, undefined, t141342, uint32_t(4)); });
return undefined;
}
// function 66408
Value w10452(const Call& c) { (void)c;   const double a2_64684 = num(c.fn->held_()[0]);  Value b_64685 = c[0]; 
return listed({listed({add(Value(a2_64684), b_64685), Value(0.4)}), listed({add(Value(a2_64684), b_64685), Value(4.0)})});
}
// snowy6 67201
Value w10529(const Call& c) { (void)c;     Value K_65159 = c[0]; 
return Value(less(get(K_65159, NM(332), SITE(96900)), Value(0.4), 1));
}
// function 67483
Value w10570(const Call& c) { (void)c;   const Value K_65375 = c.fn->held_()[0]; const Value q2_65376 = c.fn->held_()[1];  Value X12_65381 = c[0]; 
return ({ const Value t143546 = get(K_65375, NM(78), SITE(97232)); ({ const Value t143547[] = {X12_65381, get(q2_65376, NM(108), SITE(97233))}; invoke(t143546, NM(53), SITE(97234), t143547, uint32_t(2)); }); });
}
// hardhats 68104
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value K_65752 = c[0]; Value q2_65753 = c[1]; Value T4_65754 = c[2]; 
(void)({ const Value t144450[] = {K_65752, q2_65753, Value((-4.4)), TX(1284), Value(5.6), TX(2097)}; call(G.lying2_2073, undefined, t144450, uint32_t(6)); });
{ double e_65755 = 0.0;
for (; (e_65755 < 4.0); (e_65755 = (e_65755 + 1.0))) {
(void)({ const Value t144452[] = {K_65752, q2_65753, Value((0.4 + (e_65755 * 1.1))), made(SHAPE(1696), {Value((truthy(double(i32(e_65755) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t144453 = listed({TX(7865), TX(7773), TX(7862), TX(7865)}); element(t144453, e_65755); }), ({ Value t144454 = listed({TX(7862), TX(7863)}); element(t144454, double(i32(e_65755) & i32(1.0))); }), ((e_65755 == 1.0) ? TX(623) : ({ 0.0; undefined; })), ((e_65755 == 3.0) ? TX(59) : ({ 0.0; undefined; }))}), Value(e_65755)}; call(G.one4_2068, undefined, t144452, uint32_t(5)); });
} }
return undefined;
}
// cattletrail 68343
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value K_65918 = c[0]; Value q2_65919 = c[1]; Value T4_65920 = c[2]; 
Value g_65921 = ({ const Value t144884[] = {K_65918, Value(90.0), Value(1.1), Value((num(({ const Value t144885 = T4_65920; ({ const Value t144886[] = {Value(1.0)}; invoke(t144885, NM(126), SITE(98048), t144886, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144884, uint32_t(4)); }); Value d_65922 = ({ const Value t144887 = get(g_65921, NM(114), SITE(98049)); truthy(t144887) ? t144887 : Value(1.0); });
{ double e_65923 = 0.0;
for (; (e_65923 < 11.0); (e_65923 = (e_65923 + 1.0))) {
(void)({ const Value t144889 = K_65918; ({ const Value t144890[] = {(less(({ const Value t144891[] = {get(q2_65919, NM(110), SITE(98050)), Value(e_65923), Value(4.0)}; call(G.hash_226, undefined, t144891, uint32_t(3)); }), Value(0.2), 0) ? TX(1826) : TX(451)), Value(({ Value t144895 = ({ Value t144892 = get(q2_65919, NM(77), SITE(98051)); add(t144892, get(g_65921, NM(7), SITE(98052))); }); (num(t144895) - (num(d_65922) * num(({ double t144894 = (e_65923 * 2.5); add(Value(t144894), ({ const Value t144893[] = {get(q2_65919, NM(110), SITE(98053)), Value(e_65923)}; call(G.hash_226, undefined, t144893, uint32_t(2)); })); })))); })), ({ Value t144897 = get(q2_65919, NM(108), SITE(98054)); add(t144897, Value((2.2 * num(({ const Value t144896[] = {get(q2_65919, NM(110), SITE(98055)), Value(e_65923), Value(2.0)}; call(G.hash_226, undefined, t144896, uint32_t(3)); }))))); }), made(SHAPE(1703), {d_65922, Value(({ double t144898 = (num(get(K_65918, NM(123), SITE(98056))) * 2.6); (t144898 + (e_65923 * 1.3)); })), ({ Value t144899 = listed({TX(979), TX(7785), TX(953), TX(7831)}); element(t144899, Jmod(e_65923, 4.0)); }), ((Jmod(e_65923, 4.0) == 1.0) ? TX(7449) : ({ 0.0; undefined; })), ({ Value t144900 = get(K_65918, NM(123), SITE(98057)); add(t144900, Value(e_65923)); })})}; invoke(t144889, NM(946), SITE(98058), t144890, uint32_t(4)); }); });
} }
(void)f2557(K_65918, q2_65919, ({ Value t144901 = get(g_65921, NM(7), SITE(98059)); (num(t144901) - (num(d_65922) * 30.6)); }), d_65922, 1.1, T4_65920, MISSING);
(void)({ const Value t144902 = K_65918; ({ const Value t144903[] = {TX(513), Value(({ Value t144905 = ({ Value t144904 = get(q2_65919, NM(77), SITE(98060)); add(t144904, get(g_65921, NM(7), SITE(98061))); }); (num(t144905) - (num(d_65922) * 28.0)); })), get(q2_65919, NM(108), SITE(98062)), made(SHAPE(1608), {d_65922, Value((num(get(K_65918, NM(123), SITE(98063))) * 6.0)), TX(2118)})}; invoke(t144902, NM(946), SITE(98064), t144903, uint32_t(4)); }); });
return undefined;
}
// function 68467
Value w10689(const Call& c) { (void)c;   const Value f3_66024 = c.fn->held_()[0]; const Value n3_66023 = c.fn->held_()[1];  Value __66025 = c[0]; Value e_66026 = c[1]; 
return ({ const Value t145077[] = {Value((num(e_66026) / num(n3_66023)))}; call(f3_66024, undefined, t145077, uint32_t(1)); });
}
// umbrella 69946
Value w10795(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146536[] = {Value(7.0), G.umbrella4_2125}; call(G.set5_2117, undefined, t146536, uint32_t(2)); });
}
// giraffes 70304
Value w10854(const Call& c) { Globals& G = *now_; (void)c;     Value K_66855 = c[0]; Value q2_66856 = c[1]; Value T4_66857 = c[2]; 
Value n3_66858 = ({ const Value t146784[] = {T4_66857, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2162, undefined, t146784, uint32_t(4)); });
if (less(({ const Value t146785 = T4_66857; ({ const Value t146786[] = {Value(3.0)}; invoke(t146785, NM(126), SITE(99077), t146786, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2611(K_66855, q2_66856, T4_66857, TX(1344), n3_66858, 6.5, 1.3, 120.0, made(SHAPE(1713), {Value(function(w10855, "each", 1, {}, 2))}));
} else {
(void)({ double t146787 = (7.0 * num(n3_66858)); f2609(K_66855, q2_66856, T4_66857, TX(1344), n3_66858, t146787, made(SHAPE(1718), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// footballkids 70612
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value K_67121 = c[0]; Value q2_67122 = c[1]; Value T4_67123 = c[2]; 
double n3_67124 = 5.0; double u_67125 = ({ double t147480 = (num(get(K_67121, NM(123), SITE(99500))) * 0.32); (t147480 + (num(({ const Value t147478 = T4_67123; ({ const Value t147479[] = {Value(1.0)}; invoke(t147478, NM(126), SITE(99501), t147479, uint32_t(1)); }); })) * 9.0)); }); double bx2_67126 = (6.0 * num(({ const Value t147481[] = {get(q2_67122, NM(110), SITE(99502)), Value(4.0), Value(u_67125)}; call(G.noise_227, undefined, t147481, uint32_t(3)); }))); bool dirt2_67127 = less(get(get(K_67121, NM(120), SITE(99503)), NM(488), SITE(99504)), Value(0.2), 0);
{ double j_67130 = 0.0;
for (; (j_67130 < n3_67124); (j_67130 = (j_67130 + 1.0))) {
{
Value X_67131 = ({ Value t147487 = ({ Value t147484 = ({ Value t147483 = get(q2_67122, NM(77), SITE(99505)); add(t147483, Value((bx2_67126 * (0.5 + (0.1 * j_67130))))); }); add(t147484, Value(((j_67130 - 2.0) * 2.1))); }); add(t147487, Value((num(({ const Value t147485[] = {({ Value t147486 = get(q2_67122, NM(110), SITE(99506)); add(t147486, Value(j_67130)); }), Value(6.0), Value((u_67125 * 1.6))}; call(G.noise_227, undefined, t147485, uint32_t(3)); })) * 1.6))); }); double dir_67132 = (less(X_67131, add(get(q2_67122, NM(77), SITE(99507)), Value(bx2_67126)), 0) ? 1.0 : (-1.0));
(void)({ const Value t147488 = K_67121; ({ const Value t147489[] = {X_67131, ({ Value t147490 = get(q2_67122, NM(108), SITE(99508)); add(t147490, Value(((Jmod(j_67130, 3.0) - 1.0) * 0.9))); }), ({ Obj* t147491 = object(4); copyInto(t147491, ({ const Value t147492 = K_67121; ({ const Value t147493[] = {({ Value t147494 = get(q2_67122, NM(110), SITE(99509)); add(t147494, Value(j_67130)); })}; invoke(t147492, NM(353), SITE(99510), t147493, uint32_t(1)); }); })); t147491->put(NM(135), Value((0.7 + (0.1 * Jmod(j_67130, 2.0))))); t147491->put(NM(114), Value(dir_67132)); t147491->put(NM(111), Value(({ double t147495 = (num(get(K_67121, NM(123), SITE(99511))) * 8.0); (t147495 + (j_67130 * 2.0)); }))); Value{t147491}; })}; invoke(t147488, NM(125), SITE(99512), t147489, uint32_t(3)); }); });
}
} }
double h4_67128 = (std::fabs(num(({ const Value t147496[] = {get(q2_67122, NM(110), SITE(99513)), Value(8.0), Value((u_67125 * 4.0))}; call(G.noise_227, undefined, t147496, uint32_t(3)); }))) * 1.4); Value P14_67129 = ({ const Value t147497[] = {K_67121, add(get(q2_67122, NM(77), SITE(99514)), Value(bx2_67126)), get(q2_67122, NM(108), SITE(99515)), get(T4_67123, NM(239), SITE(99516))}; call(G.spot_2155, undefined, t147497, uint32_t(4)); });
(void)({ const Value t147498 = P14_67129; ({ const Value t147499[] = {Value(0.0), Value((0.12 + h4_67128)), Value(0.13), ({ const Value t147500 = T4_67123; ({ const Value t147501[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t147500, NM(161), SITE(99517), t147501, uint32_t(1)); }); }), Value(true)}; invoke(t147498, NM(231), SITE(99518), t147499, uint32_t(5)); }); });
if (dirt2_67127) {
(void)({ const Value t147502 = K_67121; ({ const Value t147503[] = {add(get(q2_67122, NM(77), SITE(99519)), Value(bx2_67126)), Value(function(w10915, "", 1, {K_67121, q2_67122}, 2)), get(q2_67122, NM(108), SITE(99520)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t147502, NM(665), SITE(99521), t147503, uint32_t(9)); }); });
}
(void)({ const Value t147504 = P14_67129; ({ const Value t147505[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t147506 = T4_67123; ({ const Value t147507[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t147506, NM(161), SITE(99522), t147507, uint32_t(1)); }); }), Value(1.4)}; invoke(t147504, NM(246), SITE(99523), t147505, uint32_t(3)); }); });
return undefined;
}
// function 72363
Value w11086(const Call& c) { Globals& G = *now_; (void)c;   const Value r_67984 = c.fn->held_()[0]; const Value S37_67981 = c.fn->held_()[1]; const Value P14_67982 = c.fn->held_()[2]; const Value mat5_67983 = c.fn->held_()[3];   
{ double e_67985 = 0.0;
for (; (e_67985 < 5.0); (e_67985 = (e_67985 + 1.0))) {
{
double x_67986 = ((-1.8) + (e_67985 * 0.86)); double n3_67987 = (3.0 + double(i32((num(({ const Value t150121[] = {Value((20.0 + e_67985))}; call(r_67984, undefined, t150121, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_67988 = ({ Value t150123 = G.PLASTIC_2203; element(t150123, Jmod(double(i32(num(({ double t150122 = (e_67985 * 2.0); add(Value(t150122), get(S37_67981, NM(110), SITE(101272))); }))) & i32(7.0)), 6.0)); });
{ double k_67989 = 0.0;
for (; (k_67989 < n3_67987); (k_67989 = (k_67989 + 1.0))) {
(void)({ const Value t150125 = P14_67982; ({ const Value t150126[] = {listed({listed({Value((x_67986 - 0.3)), Value((k_67989 * 0.16))}), listed({Value((x_67986 - 0.4)), Value(((k_67989 * 0.16) + 0.24))}), listed({Value((x_67986 + 0.4)), Value(((k_67989 * 0.16) + 0.24))}), listed({Value((x_67986 + 0.3)), Value((k_67989 * 0.16))})}), ({ const Value t150127[] = {(truthy(double(i32(k_67989) & i32(1.0))) ? ({ const Value t150128 = q2_67988; ({ const Value t150129[] = {Value(function(w11087, "", 1, {}, 2))}; invoke(t150128, NM(16), SITE(101273), t150129, uint32_t(1)); }); }) : q2_67988)}; call(mat5_67983, undefined, t150127, uint32_t(1)); })}; invoke(t150125, NM(245), SITE(101274), t150126, uint32_t(2)); }); });
} }
}
} }
{ double e_67991 = 0.0;
for (; (e_67991 < 3.0); (e_67991 = (e_67991 + 1.0))) {
{
double x_67992 = (2.4 + (e_67991 * 0.1)); double y_67993 = (e_67991 * 0.44);
(void)({ const Value t150131 = P14_67982; ({ const Value t150132[] = {listed({listed({Value((x_67992 - 0.16)), Value(y_67993)}), listed({Value((x_67992 - 0.17)), Value((y_67993 + 0.34))}), listed({Value((x_67992 - 0.06)), Value((y_67993 + 0.42))}), listed({Value((x_67992 + 0.14)), Value((y_67993 + 0.42))}), listed({Value((x_67992 + 0.17)), Value((y_67993 + 0.34))}), listed({Value((x_67992 + 0.17)), Value(y_67993)})}), ({ const Value t150133[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_67983, undefined, t150133, uint32_t(1)); })}; invoke(t150131, NM(245), SITE(101275), t150132, uint32_t(2)); }); });
}
} }
(void)({ const Value t150134 = P14_67982; ({ const Value t150135[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_67981, NM(239), SITE(101276)), Value(1.0)}; invoke(t150134, NM(246), SITE(101277), t150135, uint32_t(3)); }); });
(void)f2678(S37_67981, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_2203, 0.34);
return undefined;
}
// shade5 75421
Value w11311(const Call& c) { Globals& G = *now_; (void)c;     Value K_69467 = c[0]; Value a2_69468 = c[1]; 
return ({ const Value t154298 = K_69467; ({ const Value t154299[] = {G.BLACK12_2310, a2_69468}; invoke(t154298, NM(233), SITE(103989), t154299, uint32_t(2)); }); });
}
// bougain 75738
Value w11328(const Call& c) { Globals& G = *now_; (void)c;     Value K_69546 = c[0]; Value P14_69547 = c[1]; Value a2_69548 = c[2]; Value b_69549 = c[3]; Value w_69550 = c[4]; Value h4_69551 = c[5]; Value s2_69552 = c[6]; Value mat5_69553 = c[7]; 
(void)({ const Value t154394 = P14_69547; ({ const Value t154395[] = {({ const Value t154396[] = {s2_69552, a2_69548, b_69549, w_69550, h4_69551, Value(25.0), Value(0.22)}; call(G.blob2_2255, undefined, t154396, uint32_t(7)); }), ({ const Value t154397[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_69553, undefined, t154397, uint32_t(1)); }), Value(false)}; invoke(t154394, NM(245), SITE(104014), t154395, uint32_t(3)); }); });
(void)({ const Value t154398[] = {P14_69547, add(s2_69552, Value(5.0)), a2_69548, b_69549, Value((num(w_69550) * 0.8)), Value((num(h4_69551) * 0.8)), ({ const Value t154399[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_69553, undefined, t154399, uint32_t(1)); }), ({ const Value t154400[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_69553, undefined, t154400, uint32_t(1)); })}; call(G.bloom_2254, undefined, t154398, uint32_t(8)); });
return undefined;
}
// function 76591
Value w11378(const Call& c) { (void)c;     Value e_69954 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_69954) * 0.64))), Value((num(e_69954) * 0.48))}), listed({Value((-19.6)), Value((num(e_69954) * 0.48))})});
}
// berg 77251
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value X_70453 = c[0]; Value z_70454 = c[1]; Value base10_70455 = c[2]; Value k_70456 = c[3]; Value sd_70457 = c[4]; 
Value n3_70458 = ({ const Value t157012[] = {sd_70457, k_70456, X_70453, z_70454}; call(G.roll_2357, undefined, t157012, uint32_t(4)); }); double off3_70459 = Jmax(0.0, (num(z_70454) - 45.0)); Value a2_70460 = ({ const Value t157013[] = {sd_70457, k_70456, Value((num(X_70453) / ((num(z_70454) * 0.3) + 420.0)))}; call(G.ridge4_2358, undefined, t157013, uint32_t(3)); }); Value low9_70461 = ({ Value t157015 = add(base10_70455, Value(((num(({ const Value t157014[] = {Value(off3_70459), Value(10.0), Value(260.0)}; call(G.ease_225, undefined, t157014, uint32_t(3)); })) * 9.0) * num(n3_70458)))); add(t157015, Value(((Jmin(off3_70459, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_70460)))), n3_70458))))); });
if (less(z_70454, Value(2600.0), 0)) {
return low9_70461;
}
Value cut3_70462 = ({ const Value t157016[] = {sd_70457, add(k_70456, Value(300.0)), Value((num(X_70453) / ((num(z_70454) * 0.07) + 260.0)))}; call(G.noise_227, undefined, t157016, uint32_t(3)); }); double top2_70463 = (less(z_70454, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_70461, ({ const Value t157017[] = {Value((150.0 * num(a2_70460))), Value((top2_70463 * ({ double t157022 = ({ double t157020 = (0.8 + (0.16 * num(({ const Value t157018[] = {cut3_70462, Value((-0.2)), Value(0.1)}; call(G.ease_225, undefined, t157018, uint32_t(3)); })))); (t157020 + (0.12 * num(({ const Value t157019[] = {cut3_70462, Value(0.24), Value(0.38)}; call(G.ease_225, undefined, t157019, uint32_t(3)); })))); }); (t157022 - (0.3 * num(({ const Value t157021[] = {Value((-num(cut3_70462))), Value(0.28), Value(0.5)}; call(G.ease_225, undefined, t157021, uint32_t(3)); })))); }))), ({ const Value t157023[] = {Value(std::log(num(z_70454))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_225, undefined, t157023, uint32_t(3)); })}; call(G.mix3_223, undefined, t157017, uint32_t(3)); }));
}
// tasting 77700
Value w11450(const Call& c) { Globals& G = *now_; (void)c;     Value K_70499 = c[0]; Value i_70500 = c[1]; Value T4_70501 = c[2]; 
const Value t157080 = T4_70501; needObject(t157080); Value r_70502 = get(t157080, NM(126), SITE(105606)); Value P14_70503 = ({ const Value t157081[] = {K_70499, T4_70501, ({ const Value t157082[] = {T4_70501}; call(G.flip_2353, undefined, t157082, uint32_t(1)); })}; call(G.P02_2350, undefined, t157081, uint32_t(3)); }); Value st4_70504 = ({ const Value t157083 = T4_70501; ({ const Value t157084[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t157083, NM(240), SITE(105607), t157084, uint32_t(1)); }); });
(void)({ const Value t157085 = P14_70503; ({ const Value t157086[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_70504}; invoke(t157085, NM(82), SITE(105608), t157086, uint32_t(5)); }); });
(void)({ const Value t157087 = P14_70503; ({ const Value t157088[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t157089 = T4_70501; ({ const Value t157090[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t157089, NM(240), SITE(105609), t157090, uint32_t(1)); }); })}; invoke(t157087, NM(82), SITE(105610), t157088, uint32_t(5)); }); });
{ double e_70505 = 0.0;
for (; (e_70505 < 7.0); (e_70505 = (e_70505 + 1.0))) {
(void)({ const Value t157092 = P14_70503; ({ const Value t157093[] = {Value(((-2.4) + (e_70505 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t157094[] = {K_70499, Value((0.2 + (0.1 * e_70505)))}; call(G.pane3_2240, undefined, t157094, uint32_t(2)); })}; invoke(t157092, NM(82), SITE(105611), t157093, uint32_t(5)); }); });
} }
(void)({ const Value t157095 = P14_70503; ({ const Value t157096[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t157097 = T4_70501; ({ const Value t157098[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t157097, NM(240), SITE(105612), t157098, uint32_t(1)); }); })}; invoke(t157095, NM(82), SITE(105613), t157096, uint32_t(5)); }); });
{ double e_70506 = 0.0;
for (; (e_70506 < 6.0); (e_70506 = (e_70506 + 1.0))) {
{
(void)({ const Value t157100 = P14_70503; ({ const Value t157101[] = {Value(((-15.6) + (e_70506 * 1.3))), Value(0.6), Value(0.6), ({ const Value t157102 = T4_70501; ({ const Value t157103[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t157102, NM(240), SITE(105614), t157103, uint32_t(1)); }); })}; invoke(t157100, NM(231), SITE(105615), t157101, uint32_t(4)); }); });
if ((e_70506 < 5.0)) {
(void)({ const Value t157104 = P14_70503; ({ const Value t157105[] = {Value(((-14.95) + (e_70506 * 1.3))), Value(1.66), Value(0.6), ({ const Value t157106 = T4_70501; ({ const Value t157107[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t157106, NM(240), SITE(105616), t157107, uint32_t(1)); }); })}; invoke(t157104, NM(231), SITE(105617), t157105, uint32_t(4)); }); });
}
}
} }
{ double e_70507 = 0.0;
for (; (e_70507 < 3.0); (e_70507 = (e_70507 + 1.0))) {
{
double a2_70508 = (20.0 + (e_70507 * 4.0));
(void)({ const Value t157109 = P14_70503; ({ const Value t157110[] = {listed({listed({listed({Value(a2_70508), Value(0.0)}), listed({Value(a2_70508), Value(2.4)})})}), ({ const Value t157111 = T4_70501; ({ const Value t157112[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t157111, NM(240), SITE(105618), t157112, uint32_t(1)); }); }), Value(1.1)}; invoke(t157109, NM(246), SITE(105619), t157110, uint32_t(3)); }); });
(void)({ const Value t157113 = P14_70503; ({ const Value t157114[] = {listed({listed({Value((a2_70508 - 1.5)), Value(2.1)}), listed({Value(a2_70508), Value(2.8)}), listed({Value((a2_70508 + 1.5)), Value(2.1)})}), ({ const Value t157115 = T4_70501; ({ const Value t157116[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157115, NM(240), SITE(105620), t157116, uint32_t(1)); }); })}; invoke(t157113, NM(245), SITE(105621), t157114, uint32_t(2)); }); });
if (less(({ const Value t157117[] = {K_70499, ({ Value t157118 = get(i_70500, NM(106), SITE(105622)); add(t157118, Value(e_70507)); })}; call(G.day10_2144, undefined, t157117, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t157119 = K_70499; ({ const Value t157120[] = {({ Value t157121 = get(i_70500, NM(77), SITE(105623)); add(t157121, Value((num(get(P14_70503, NM(114), SITE(105624))) * (a2_70508 - 0.8)))); }), Value((num(get(i_70500, NM(108), SITE(105625))) - 0.5)), ({ Obj* t157122 = object(5); copyInto(t157122, ({ const Value t157123 = K_70499; ({ const Value t157124[] = {({ Value t157125 = get(i_70500, NM(106), SITE(105626)); add(t157125, Value(e_70507)); })}; invoke(t157123, NM(353), SITE(105627), t157124, uint32_t(1)); }); })); t157122->put(NM(113), TX(866)); t157122->put(NM(538), TX(1044)); t157122->put(NM(114), get(P14_70503, NM(114), SITE(105628))); t157122->put(NM(57), TX(623)); Value{t157122}; })}; invoke(t157119, NM(125), SITE(105629), t157120, uint32_t(3)); }); });
if (less(({ const Value t157126[] = {Value((e_70507 + 5.0))}; call(r_70502, undefined, t157126, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t157127 = K_70499; ({ const Value t157128[] = {({ Value t157129 = get(i_70500, NM(77), SITE(105630)); add(t157129, Value((num(get(P14_70503, NM(114), SITE(105631))) * (a2_70508 + 0.9)))); }), Value((num(get(i_70500, NM(108), SITE(105632))) - 0.5)), ({ Obj* t157130 = object(4); copyInto(t157130, ({ const Value t157131 = K_70499; ({ const Value t157132[] = {add(({ Value t157133 = get(i_70500, NM(106), SITE(105633)); add(t157133, Value(e_70507)); }), Value(4.0))}; invoke(t157131, NM(353), SITE(105634), t157132, uint32_t(1)); }); })); t157130->put(NM(113), TX(866)); t157130->put(NM(538), TX(1044)); t157130->put(NM(114), Value((-num(get(P14_70503, NM(114), SITE(105635)))))); Value{t157130}; })}; invoke(t157127, NM(125), SITE(105636), t157128, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// griot 78550
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value K_71118 = c[0]; Value q2_71119 = c[1]; Value T4_71120 = c[2]; 
Value P14_71121 = ({ const Value t159049[] = {K_71118, get(T4_71120, NM(7), SITE(106793)), get(T4_71120, NM(8), SITE(106794)), get(T4_71120, NM(235), SITE(106795)), get(T4_71120, NM(239), SITE(106796))}; call(G.pen5_2241, undefined, t159049, uint32_t(5)); }); Value f3_71122 = get(T4_71120, NM(161), SITE(106797));
(void)({ const Value t159050 = K_71118; ({ const Value t159051[] = {get(q2_71119, NM(77), SITE(106798)), get(q2_71119, NM(108), SITE(106799)), ({ Obj* t159052 = object(4); copyInto(t159052, ({ const Value t159053 = K_71118; ({ const Value t159054[] = {get(q2_71119, NM(110), SITE(106800))}; invoke(t159053, NM(353), SITE(106801), t159054, uint32_t(1)); }); })); t159052->put(NM(113), TX(866)); t159052->put(NM(538), TX(1044)); t159052->put(NM(114), Value(1.0)); Value{t159052}; })}; invoke(t159050, NM(125), SITE(106802), t159051, uint32_t(3)); }); });
(void)({ const Value t159055 = P14_71121; ({ const Value t159056[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t159057[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_71122, undefined, t159057, uint32_t(1)); })}; invoke(t159055, NM(231), SITE(106803), t159056, uint32_t(4)); }); });
(void)({ const Value t159058 = P14_71121; ({ const Value t159059[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t159060[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_71122, undefined, t159060, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_71120, NM(235), SITE(106804))))))}; invoke(t159058, NM(246), SITE(106805), t159059, uint32_t(3)); }); });
if (less(get(T4_71120, NM(235), SITE(106806)), Value(5.0), 1)) {
(void)({ const Value t159061 = P14_71121; ({ const Value t159062[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t159063 = K_71118; ({ const Value t159064[] = {G.WHITE14_2345, Value(0.7)}; invoke(t159063, NM(233), SITE(106807), t159064, uint32_t(2)); }); }), Value(0.6)}; invoke(t159061, NM(246), SITE(106808), t159062, uint32_t(3)); }); });
}
{ double j_71123 = 0.0;
for (; (j_71123 < 4.0); (j_71123 = (j_71123 + 1.0))) {
(void)({ const Value t159066 = K_71118; ({ const Value t159067[] = {({ Value t159068 = add(get(q2_71119, NM(77), SITE(106809)), Value(1.8)); add(t159068, Value((j_71123 * 0.7))); }), ({ Value t159069 = get(q2_71119, NM(108), SITE(106810)); add(t159069, Value((double(i32(j_71123) & i32(1.0)) * 0.5))); }), ({ Obj* t159070 = object(4); copyInto(t159070, ({ const Value t159071 = K_71118; ({ const Value t159072[] = {({ Value t159073 = add(get(q2_71119, NM(110), SITE(106811)), Value(3.0)); add(t159073, Value(j_71123)); })}; invoke(t159071, NM(353), SITE(106812), t159072, uint32_t(1)); }); })); t159070->put(NM(135), Value((0.62 + (0.1 * Jmod(j_71123, 3.0))))); t159070->put(NM(114), Value((-1.0))); t159070->put(NM(113), ((std::sin(({ double t159074 = (num(get(K_71118, NM(123), SITE(106813))) * 3.0); (t159074 + j_71123); })) > 0.2) ? TX(959) : TX(61))); Value{t159070}; })}; invoke(t159066, NM(125), SITE(106814), t159067, uint32_t(3)); }); });
} }
return undefined;
}
// N3 80454
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71629 = c[0]; Value k_71630 = c[1]; Value X_71631 = c[2]; Value a2_71632 = c[3]; Value b_71633 = c[4]; Value c2_71634 = c[5]; 
return Value(({ double t160206 = ({ double t160204 = (num(({ const Value t160202[] = {sd_71629, k_71630, Value((num(X_71631) / num(a2_71632)))}; call(G.noise_227, undefined, t160202, uint32_t(3)); })) * 0.6); (t160204 + (num(({ const Value t160203[] = {sd_71629, add(k_71630, Value(40.0)), Value((num(X_71631) / num(b_71633)))}; call(G.noise_227, undefined, t160203, uint32_t(3)); })) * 0.27)); }); (t160206 + (num(({ const Value t160205[] = {sd_71629, add(k_71630, Value(80.0)), Value((num(X_71631) / num(c2_71634)))}; call(G.noise_227, undefined, t160205, uint32_t(3)); })) * 0.13)); }));
}
// species 80945
Value w11719(const Call& c) { (void)c;     Value r_71717 = c[0]; 
return (less(r_71717, Value(0.34), 0) ? listed({TX(7519), Value(7.0), Value(13.0)}) : (less(r_71717, Value(0.62), 0) ? listed({TX(8156), Value(6.0), Value(12.0)}) : (less(r_71717, Value(0.8), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : listed({TX(8158), Value(1.0), Value(2.4)}))));
}
// boat2 81308
Value w11734(const Call& c) { (void)c;     Value K_71744 = c[0]; Value P14_71745 = c[1]; Value a2_71746 = c[2]; Value w_71747 = c[3]; Value col_71748 = c[4]; Value t160321 = c[5]; if (t160321.undef()) t160321 = Value(object()); Value o_71749 = t160321; 
double h4_71750 = ((num(({ const Value t160322 = get(o_71749, NM(428), SITE(107478)); truthy(t160322) ? t160322 : Value(0.8); })) * num(w_71747)) * 0.13);
(void)({ const Value t160323 = P14_71745; ({ const Value t160324[] = {listed({listed({Value((num(a2_71746) - (num(w_71747) / 2.0))), Value(0.1)}), listed({Value((num(a2_71746) - (num(w_71747) * 0.52))), Value((h4_71750 * 0.95))}), listed({add(a2_71746, Value((num(w_71747) * 0.1))), Value(h4_71750), add(a2_71746, Value((num(w_71747) * 0.52))), Value((h4_71750 * 1.45))}), listed({add(a2_71746, Value((num(w_71747) * 0.44))), Value((h4_71750 * 0.4)), add(a2_71746, Value((num(w_71747) * 0.34))), Value(0.02)}), listed({a2_71746, Value((-0.06)), Value((num(a2_71746) - (num(w_71747) / 2.0))), Value(0.1)})}), col_71748}; invoke(t160323, NM(481), SITE(107479), t160324, uint32_t(2)); }); });
(void)({ const Value t160325 = P14_71745; ({ const Value t160326[] = {listed({listed({listed({Value((num(a2_71746) - (num(w_71747) * 0.51))), Value((h4_71750 * 0.62))}), listed({add(a2_71746, Value((num(w_71747) * 0.1))), Value((h4_71750 * 0.66))}), listed({add(a2_71746, Value((num(w_71747) * 0.47))), Value((h4_71750 * 1.02))})})}), ({ const Value t160327 = K_71744; ({ const Value t160328[] = {({ const Value t160329 = K_71744; ({ const Value t160330[] = {({ const Value t160331 = get(K_71744, NM(171), SITE(107480)); ({ const Value t160332[] = {listed({Value(64.0), Value(120.0), Value(146.0)})}; invoke(t160331, NM(267), SITE(107481), t160332, uint32_t(1)); }); }), get(get(K_71744, NM(171), SITE(107482)), NM(78), SITE(107483)), Value(0.15)}; invoke(t160329, NM(234), SITE(107484), t160330, uint32_t(3)); }); }), Value(0.8)}; invoke(t160327, NM(233), SITE(107485), t160328, uint32_t(2)); }); }), Value(Jmax(1.0, (0.07 * num(get(P14_71745, NM(235), SITE(107486))))))}; invoke(t160325, NM(246), SITE(107487), t160326, uint32_t(3)); }); });
if (less(get(P14_71745, NM(235), SITE(107488)), Value(3.0), 1)) {
(void)({ const Value t160333 = P14_71745; ({ const Value t160334[] = {listed({listed({Value((num(a2_71746) - (num(w_71747) * 0.52))), Value((h4_71750 * 0.4))}), listed({Value((num(a2_71746) - (num(w_71747) * 0.57))), Value((h4_71750 * 0.4))}), listed({Value((num(a2_71746) - (num(w_71747) * 0.57))), Value((h4_71750 * 1.4))}), listed({Value((num(a2_71746) - (num(w_71747) * 0.52))), Value((h4_71750 * 1.35))})}), ({ const Value t160335 = K_71744; ({ const Value t160336[] = {({ const Value t160337 = K_71744; ({ const Value t160338[] = {({ const Value t160339 = get(K_71744, NM(171), SITE(107489)); ({ const Value t160340[] = {listed({Value(54.0), Value(60.0), Value(66.0)})}; invoke(t160339, NM(267), SITE(107490), t160340, uint32_t(1)); }); }), get(get(K_71744, NM(171), SITE(107491)), NM(78), SITE(107492)), Value(0.15)}; invoke(t160337, NM(234), SITE(107493), t160338, uint32_t(3)); }); })}; invoke(t160335, NM(233), SITE(107494), t160336, uint32_t(1)); }); }), Value(false)}; invoke(t160333, NM(245), SITE(107495), t160334, uint32_t(3)); }); });
}
return undefined;
}
// sawgrass 81472
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71868 = c[0]; 
Value m3_71869 = Value(array());
{ double i_71870 = 0.0;
for (; (i_71870 < 12.0); (i_71870 = (i_71870 + 1.0))) {
{
double a2_71871 = ({ double t160518 = ((-0.5) + (i_71870 / 11.0)); (t160518 + (0.12 * (num(({ const Value t160517[] = {s2_71868, Value(i_71870)}; call(G.hash_226, undefined, t160517, uint32_t(2)); })) - 0.5))); }); double L3_71872 = (0.66 + (0.34 * num(({ const Value t160519[] = {s2_71868, Value(i_71870), Value(2.0)}; call(G.hash_226, undefined, t160519, uint32_t(3)); })))); double x_71873 = (std::sin(a2_71871) * L3_71872); double y_71874 = (std::cos(a2_71871) * L3_71872);
(void)({ const Value t160520 = m3_71869; ({ const Value t160521[] = {listed({listed({Value(((a2_71871 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_71873 * 0.5) - 0.008)), Value((y_71874 * 0.62))}), listed({Value((x_71873 * 1.05)), Value(y_71874)}), listed({Value(((x_71873 * 0.5) + 0.012)), Value((y_71874 * 0.6))}), listed({Value(((a2_71871 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t160520, NM(2), SITE(107589), t160521, uint32_t(1)); }); });
}
} }
return ({ const Value t160522[] = {m3_71869}; call(G.many3_2251, undefined, t160522, uint32_t(1)); });
}
// launch 82108
Value w11793(const Call& c) { Globals& G = *now_; (void)c;     Value K_72098 = c[0]; Value i_72099 = c[1]; Value T4_72100 = c[2]; 
const Value t161105 = K_72098; needObject(t161105); Value c2_72101 = get(t161105, NM(128), SITE(107932)); Value css12_72102 = get(t161105, NM(233), SITE(107933)); Value L3_72103 = get(t161105, NM(171), SITE(107934)); Value time_72104 = get(t161105, NM(123), SITE(107935)); Value z_72105 = get(i_72099, NM(108), SITE(107936)); double m3_72106 = (({ Value t161106 = get(K_72098, NM(181), SITE(107937)); (num(t161106) / num(add(z_72105, get(K_72098, NM(285), SITE(107938))))); }) * 1.9); Value P14_72107 = ({ const Value t161107[] = {K_72098, get(T4_72100, NM(83), SITE(107939)), ({ const Value t161108 = K_72098; ({ const Value t161109[] = {Value(3.0), z_72105}; invoke(t161108, NM(297), SITE(107940), t161109, uint32_t(2)); }); }), Value(m3_72106), get(T4_72100, NM(48), SITE(107941))}; call(G.pen5_2241, undefined, t161107, uint32_t(5)); }); double cyc2_72108 = Jmod(num(add(time_72104, Value(Jmod(num(get(i_72099, NM(106), SITE(107942))), 240.0)))), 240.0); double t_72109 = (cyc2_72108 - 96.0); Value grey_72110 = ({ const Value t161110 = T4_72100; ({ const Value t161111[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t161110, NM(240), SITE(107943), t161111, uint32_t(1)); }); });
if ((({ Value t161112 = get(T4_72100, NM(83), SITE(107944)); less(t161112, Value((num(get(get(K_72098, NM(82), SITE(107945)), NM(7), SITE(107946))) - 300.0)), 0); }) || ({ Value t161113 = get(T4_72100, NM(83), SITE(107947)); less(t161113, add(get(K_72098, NM(300), SITE(107948)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t161114 = 0.8; set(c2_72101, NM(162), Value(t161114), SITE(107949)); t161114; });
(void)({ const Value t161115 = P14_72107; ({ const Value t161116[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t161117 = T4_72100; ({ const Value t161118[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t161117, NM(240), SITE(107950), t161118, uint32_t(1)); }); })}; invoke(t161115, NM(245), SITE(107951), t161116, uint32_t(2)); }); });
(void)({ const Value t161119 = P14_72107; ({ const Value t161120[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_72110}; invoke(t161119, NM(82), SITE(107952), t161120, uint32_t(5)); }); });
(void)({ const Value t161121 = P14_72107; ({ const Value t161122[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t161123 = T4_72100; ({ const Value t161124[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t161123, NM(240), SITE(107953), t161124, uint32_t(1)); }); })}; invoke(t161121, NM(82), SITE(107954), t161122, uint32_t(5)); }); });
(void)({ const Value t161125 = P14_72107; ({ const Value t161126[] = {({ Arr* t161127 = array(4); t161127->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t161127->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t161127, ({ const Value t161128 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t161129[] = {Value(function(w11794, "", 1, {}, 2))}; invoke(t161128, NM(16), SITE(107955), t161129, uint32_t(1)); }); })); t161127->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t161127}; }), ({ const Value t161130[] = {get(K_72098, NM(48), SITE(107956)), Value(0.7)}; call(css12_72102, undefined, t161130, uint32_t(2)); })}; invoke(t161125, NM(246), SITE(107957), t161126, uint32_t(2)); }); });

if ((t_72109 < 0.0)) {
{
(void)f11795(1.0, ({ const Value t161131[] = {Value(cyc2_72108), Value(0.0), Value(6.0)}; call(G.ease_225, undefined, t161131, uint32_t(3)); }), MISSING, c2_72101, P14_72107, T4_72100);
if ((t_72109 > (-40.0))) {
{ double e_72122 = 0.0;
for (; (e_72122 < 4.0); (e_72122 = (e_72122 + 1.0))) {
{
Value u_72123 = f58(time_72104, 0.16, e_72122, Value(4.0), undefined);
(void)({ const Value t161133 = P14_72107; ({ const Value t161134[] = {Value(((-3.0) - (num(u_72123) * 14.0))), Value((7.0 + (num(u_72123) * 4.0))), Value((1.5 + (4.0 * num(u_72123)))), ({ const Value t161135[] = {({ const Value t161136 = K_72098; ({ const Value t161137[] = {get(L3_72103, NM(274), SITE(107958)), G.WHITE15_2468, Value((0.4 * num(get(L3_72103, NM(263), SITE(107959)))))}; invoke(t161136, NM(234), SITE(107960), t161137, uint32_t(3)); }); }), Value(({ double t161139 = (0.3 * (1.0 - num(u_72123))); (t161139 * num(({ const Value t161138[] = {Value(t_72109), Value((-40.0)), Value((-20.0))}; call(G.ease_225, undefined, t161138, uint32_t(3)); }))); }))}; call(css12_72102, undefined, t161135, uint32_t(2)); }), Value(false)}; invoke(t161133, NM(231), SITE(107961), t161134, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t161140[] = {K_72098, P14_72107, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE15_2468}; call(G.lampRow_2292, undefined, t161140, uint32_t(4)); });
return undefined;
}
}
double h4_72112 = ((2.2 * t_72109) * t_72109); double X_72113 = (((-t_72109) * t_72109) * 0.16); double live3_72114 = (1.0 - num(({ const Value t161141[] = {Value(t_72109), Value(16.0), Value(26.0)}; call(G.ease_225, undefined, t161141, uint32_t(3)); }))); double glow__72115 = Jmax(num(get(L3_72103, NM(203), SITE(107962))), 0.25); Value smoke6_72116 = ({ const Value t161142 = K_72098; ({ const Value t161143[] = {get(L3_72103, NM(274), SITE(107963)), G.WHITE15_2468, Value((0.5 * num(get(L3_72103, NM(263), SITE(107964)))))}; invoke(t161142, NM(234), SITE(107965), t161143, uint32_t(3)); }); }); Value hot3_72117 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_72124 = 2.0; double e_72125 = 0.0;
for (; ((y_72124 < Jmin(h4_72112, 540.0)) && (e_72125 < 70.0)); (e_72125 = (e_72125 + 1.0))) {
{
double q2_72126 = std::sqrt((y_72124 / 2.2)); double age2_72127 = (t_72109 - q2_72126); double wide4_72128 = ({ double t161146 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_72127)))) * (1.0 + (y_72124 / 330.0))); (t161146 * (0.84 + (0.32 * num(({ const Value t161145[] = {get(i_72099, NM(106), SITE(107966)), Value(5.0), Value(e_72125)}; call(G.hash_226, undefined, t161145, uint32_t(3)); }))))); }); double wind_72129 = (0.55 + ({ double t161149 = (1.1 * std::sin(({ double t161147 = (y_72124 / 95.0); (t161147 + Jmod(num(get(i_72099, NM(106), SITE(107967))), 7.0)); }))); (t161149 * num(({ const Value t161148[] = {Value(y_72124), Value(20.0), Value(160.0)}; call(G.ease_225, undefined, t161148, uint32_t(3)); }))); })); double a2_72130 = ({ double t161155 = ({ double t161153 = (0.62 * (1.0 - num(({ const Value t161150[] = {Value(age2_72127), Value((24.0 + (40.0 * num(({ const Value t161151[] = {get(i_72099, NM(106), SITE(107968)), Value(7.0), Value(double(i32(e_72125) >> (u32(1.0) & 31)))}; call(G.hash_226, undefined, t161151, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_225, undefined, t161150, uint32_t(3)); })))); (t161153 * (1.0 - num(({ const Value t161152[] = {Value(y_72124), Value(250.0), Value(540.0)}; call(G.ease_225, undefined, t161152, uint32_t(3)); })))); }); (t161155 * (1.0 - (0.45 * num(({ const Value t161154[] = {Value(wide4_72128), Value(8.0), Value(40.0)}; call(G.ease_225, undefined, t161154, uint32_t(3)); }))))); });
if ((a2_72130 > 0.01)) {
(void)({ Value t161164 = ({ const Value t161156 = P14_72107; ({ const Value t161157[] = {Value((((((-q2_72126) * q2_72126) * 0.16) + ((age2_72127 * wind_72129) * 0.8)) + ((wide4_72128 * 0.35) * (num(({ const Value t161158[] = {get(i_72099, NM(106), SITE(107969)), Value(6.0), Value(e_72125)}; call(G.hash_226, undefined, t161158, uint32_t(3)); })) - 0.5))))}; invoke(t161156, NM(83), SITE(107970), t161157, uint32_t(1)); }); }); Value t161165 = ({ const Value t161159 = P14_72107; ({ const Value t161160[] = {Value(y_72124)}; invoke(t161159, NM(241), SITE(107971), t161160, uint32_t(1)); }); }); double t161166 = (wide4_72128 * num(get(P14_72107, NM(235), SITE(107972)))); Value t161167 = ({ const Value t161161 = K_72098; ({ const Value t161162[] = {smoke6_72116, hot3_72117, Value(((0.6 * live3_72114) * num(({ const Value t161163[] = {Value(y_72124), Value((h4_72112 - 90.0)), Value(h4_72112)}; call(G.ease_225, undefined, t161163, uint32_t(3)); }))))}; invoke(t161161, NM(234), SITE(107973), t161162, uint32_t(3)); }); }); f66(c2_72101, t161164, t161165, t161166, t161167, Value(a2_72130), Value(Jmod(e_72125, 3.0))); });
}
(void)(y_72124 = (y_72124 + (wide4_72128 * 0.62)));
}
} }
{
double old3_72131 = (1.0 - num(({ const Value t161168[] = {Value(t_72109), Value(40.0), Value(120.0)}; call(G.ease_225, undefined, t161168, uint32_t(3)); })));
{ double e_72132 = 0.0;
for (; (e_72132 < 9.0); (e_72132 = (e_72132 + 1.0))) {
(void)({ Value t161181 = ({ const Value t161170 = P14_72107; ({ const Value t161171[] = {Value((({ double t161173 = (e_72132 - 4.0); (t161173 * (4.0 + (6.0 * num(({ const Value t161172[] = {Value(t_72109), Value(0.0), Value(12.0)}; call(G.ease_225, undefined, t161172, uint32_t(3)); }))))); }) + (0.5 * t_72109)))}; invoke(t161170, NM(83), SITE(107974), t161171, uint32_t(1)); }); }); Value t161182 = ({ const Value t161174 = P14_72107; ({ const Value t161175[] = {Value(((3.0 + (4.0 * num(({ const Value t161176[] = {Value(e_72132), Value(3.0)}; call(G.hash_226, undefined, t161176, uint32_t(2)); })))) + (0.06 * t_72109)))}; invoke(t161174, NM(241), SITE(107975), t161175, uint32_t(1)); }); }); double t161183 = ({ double t161180 = ({ double t161179 = (6.0 + (10.0 * num(({ const Value t161177[] = {Value(t_72109), Value(0.0), Value(14.0)}; call(G.ease_225, undefined, t161177, uint32_t(3)); })))); (t161179 * (0.7 + (0.5 * num(({ const Value t161178[] = {Value(e_72132), Value(4.0)}; call(G.hash_226, undefined, t161178, uint32_t(2)); }))))); }); (t161180 * num(get(P14_72107, NM(235), SITE(107976)))); }); f66(c2_72101, t161181, t161182, t161183, smoke6_72116, Value((0.5 * old3_72131)), Value(Jmod(e_72132, 3.0))); });
} }
}
if ((live3_72114 > 0.01)) {
{
(void)f11795(h4_72112, Value(live3_72114), X_72113, c2_72101, P14_72107, T4_72100);
(void)({ const Value t161184 = c2_72101; invoke(t161184, NM(31), SITE(107977), nullptr, uint32_t(0)); });
(void)({ const double t161185 = live3_72114; set(c2_72101, NM(45), Value(t161185), SITE(107978)); t161185; });
(void)({ const Value t161186 = P14_72107; ({ const Value t161187[] = {listed({listed({Value((X_72113 - 2.0)), Value(h4_72112)}), listed({Value((X_72113 - 1.4)), Value(((h4_72112 - 16.0) - (6.0 * num(({ const Value t161188[] = {Value(double(i32((num(time_72104) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_226, undefined, t161188, uint32_t(2)); })))))}), listed({Value(X_72113), Value(((h4_72112 - 26.0) - (8.0 * num(({ const Value t161189[] = {Value(double(i32((num(time_72104) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_226, undefined, t161189, uint32_t(2)); })))))}), listed({Value((X_72113 + 1.4)), Value((h4_72112 - 16.0))}), listed({Value((X_72113 + 2.0)), Value(h4_72112)})}), ({ const Value t161190[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_72102, undefined, t161190, uint32_t(1)); }), Value(false)}; invoke(t161186, NM(245), SITE(107979), t161187, uint32_t(3)); }); });
(void)({ const Value t161191 = c2_72101; invoke(t161191, NM(38), SITE(107980), nullptr, uint32_t(0)); });
(void)({ const Value t161192[] = {K_72098, ({ const Value t161193 = P14_72107; ({ const Value t161194[] = {Value(X_72113)}; invoke(t161193, NM(83), SITE(107981), t161194, uint32_t(1)); }); }), ({ const Value t161195 = P14_72107; ({ const Value t161196[] = {Value((h4_72112 - 6.0))}; invoke(t161195, NM(241), SITE(107982), t161196, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__72115))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_72114) * glow__72115))}; call(G.glow2_2242, undefined, t161192, uint32_t(6)); });
}
}
return undefined;
}
// parrothead 82965
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value K_72706 = c[0]; Value q2_72707 = c[1]; Value T4_72708 = c[2]; 
Value P14_72709 = ({ const Value t163141[] = {K_72706, T4_72708}; call(G.small6_2480, undefined, t163141, uint32_t(2)); }); Value s2_72710 = get(q2_72707, NM(110), SITE(109138)); const Value t163142 = listOf(listed({Value(0.0), Value(0.0)})); Value x_72711 = element(t163142, 0.0); Value y_72712 = element(t163142, 1.0);
(void)({ x_72711; undefined; });
(void)({ y_72712; undefined; });
(void)({ const Value t163143[] = {K_72706, P14_72709, Value(1.4), Value(2.4), ({ const Value t163144 = T4_72708; ({ const Value t163145[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t163144, NM(161), SITE(109139), t163145, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2516, undefined, t163143, uint32_t(6)); });
(void)({ const Value t163146 = K_72706; ({ const Value t163147[] = {get(q2_72707, NM(77), SITE(109140)), get(q2_72707, NM(108), SITE(109141)), ({ Obj* t163148 = object(6); copyInto(t163148, ({ const Value t163149 = K_72706; ({ const Value t163150[] = {s2_72710}; invoke(t163149, NM(353), SITE(109142), t163150, uint32_t(1)); }); })); t163148->put(NM(113), TX(866)); t163148->put(NM(57), TX(623)); t163148->put(NM(130), TX(8295)); t163148->put(NM(143), Value(2.0)); t163148->put(NM(144), TX(8119)); Value{t163148}; })}; invoke(t163146, NM(125), SITE(109143), t163147, uint32_t(3)); }); });
(void)({ const Value t163151 = P14_72709; ({ const Value t163152[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t163153 = T4_72708; ({ const Value t163154[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t163153, NM(161), SITE(109144), t163154, uint32_t(1)); }); })}; invoke(t163151, NM(82), SITE(109145), t163152, uint32_t(5)); }); });
double a2_72713 = (-0.3); double h4_72714 = 1.2;
(void)({ const Value t163155 = P14_72709; ({ const Value t163156[] = {listed({listed({Value((a2_72713 - 0.1)), Value(h4_72714)}), listed({Value((a2_72713 - 0.34)), Value((h4_72714 - 0.34))}), listed({Value(a2_72713), Value((h4_72714 + 0.06))}), listed({Value((a2_72713 + 0.06)), Value((h4_72714 + 0.26))}), listed({Value((a2_72713 + 0.16)), Value((h4_72714 + 0.16))}), listed({Value((a2_72713 + 0.08)), Value((h4_72714 - 0.02))})}), ({ const Value t163157 = T4_72708; ({ const Value t163158[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t163157, NM(161), SITE(109146), t163158, uint32_t(1)); }); })}; invoke(t163155, NM(245), SITE(109147), t163156, uint32_t(2)); }); });
(void)({ const Value t163159 = P14_72709; ({ const Value t163160[] = {listed({listed({Value((a2_72713 - 0.14)), Value((h4_72714 - 0.02))}), listed({Value((a2_72713 - 0.4)), Value((h4_72714 - 0.4))}), listed({Value((a2_72713 - 0.02)), Value(h4_72714)})}), ({ const Value t163161 = T4_72708; ({ const Value t163162[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t163161, NM(161), SITE(109148), t163162, uint32_t(1)); }); }), Value(false)}; invoke(t163159, NM(245), SITE(109149), t163160, uint32_t(3)); }); });
return undefined;
}
// function 86789
Value w12187(const Call& c) { (void)c;     Value e_74489 = c[0]; 
return Value(less(get(e_74489, NM(203), SITE(112106)), Value(0.9), 0));
}
// round 87642
Value w12262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74727 = c[0]; Value y_74728 = c[1]; Value w_74729 = c[2]; Value h4_74730 = c[3]; Value t168680 = c[4]; if (t168680.undef()) t168680 = Value(0.3); Value a2_74731 = t168680; 
const Value t168681 = self; needObject(t168681); Value c2_74732 = get(t168681, NM(128), SITE(112416)); Value g_74733 = ({ const Value t168682 = c2_74732; ({ const Value t168683[] = {x_74727, Value(0.0), add(x_74727, w_74729), Value(0.0)}; invoke(t168682, NM(265), SITE(112417), t168683, uint32_t(4)); }); });
(void)({ const Value t168684 = g_74733; ({ const Value t168685[] = {Value(0.0), ({ const Value t168686[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_74731}; call(G.css3_2681, undefined, t168686, uint32_t(2)); })}; invoke(t168684, NM(43), SITE(112418), t168685, uint32_t(2)); }); });
(void)({ const Value t168687 = g_74733; ({ const Value t168688[] = {Value(0.3), ({ const Value t168689[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(115), SITE(112419)))))))}; call(G.css3_2681, undefined, t168689, uint32_t(2)); })}; invoke(t168687, NM(43), SITE(112420), t168688, uint32_t(2)); }); });
(void)({ const Value t168690 = g_74733; ({ const Value t168691[] = {Value(0.62), ({ const Value t168692[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74731) * 0.15))}; call(G.css3_2681, undefined, t168692, uint32_t(2)); })}; invoke(t168690, NM(43), SITE(112421), t168691, uint32_t(2)); }); });
(void)({ const Value t168693 = g_74733; ({ const Value t168694[] = {Value(1.0), ({ const Value t168695[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_74731) * 1.25))}; call(G.css3_2681, undefined, t168695, uint32_t(2)); })}; invoke(t168693, NM(43), SITE(112422), t168694, uint32_t(2)); }); });
(void)({ const Value t168696 = g_74733; set(c2_74732, NM(25), t168696, SITE(112423)); t168696; });
(void)({ const Value t168697 = c2_74732; ({ const Value t168698[] = {x_74727, y_74728, w_74729, h4_74730}; invoke(t168697, NM(44), SITE(112424), t168698, uint32_t(4)); }); });
return undefined;
}
// wash 88476
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75282 = c[0]; 
(void)({ const Value t169822 = E2_75282; ({ const Value t169823[] = {TX(512), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t169822, NM(448), SITE(112898), t169823, uint32_t(5)); }); });
(void)({ const Value t169824[] = {E2_75282, Value(5.0)}; call(G.cloth2_2727, undefined, t169824, uint32_t(2)); });
if (less(get(E2_75282, NM(923), SITE(112899)), Value(0.4), 1)) {
(void)({ const Value t169825 = E2_75282; ({ const Value t169826[] = {Value(1.0), Value(2.9), made(SHAPE(1840), {TX(790), Value((-1.0)), Value(0.0)})}; invoke(t169825, NM(909), SITE(112900), t169826, uint32_t(3)); }); });
}
return undefined;
}
// dish 93470
Value w12652(const Call& c) { Globals& G = *now_; (void)c;     Value K_76636 = c[0]; Value q2_76637 = c[1]; Value T4_76638 = c[2]; 
Value P14_76639 = ({ const Value t173295[] = {K_76636, T4_76638}; call(G.small8_2901, undefined, t173295, uint32_t(2)); }); Value mat5_76640 = get(T4_76638, NM(161), SITE(115041));
(void)({ const Value t173296 = T4_76638; ({ const Value t173297[] = {get(T4_76638, NM(7), SITE(115042)), get(T4_76638, NM(8), SITE(115043)), Value(2.4)}; invoke(t173296, NM(315), SITE(115044), t173297, uint32_t(3)); }); });
(void)({ double t173302 = (0.5 + (0.5 * num(({ const Value t173298 = q2_76637; ({ const Value t173299[] = {Value(1.0)}; invoke(t173298, NM(126), SITE(115045), t173299, uint32_t(1)); }); })))); Value t173303 = ({ const Value t173300[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_76640, undefined, t173300, uint32_t(1)); }); f3353(K_76636, P14_76639, 0.0, Value(3.6), Value(2.5), Value(t173302), t173303, ({ const Value t173301[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_76640, undefined, t173301, uint32_t(1)); })); });
(void)({ const Value t173304 = P14_76639; ({ const Value t173305[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t173306[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_76640, undefined, t173306, uint32_t(1)); })}; invoke(t173304, NM(82), SITE(115046), t173305, uint32_t(5)); }); });
(void)({ const Value t173307[] = {K_76636, P14_76639, Value((-2.6)), Value(1.4), G.MINT2_2896, Value(((Jmod(num(({ Value t173308 = get(K_76636, NM(123), SITE(115047)); add(t173308, get(q2_76637, NM(110), SITE(115048))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2919, undefined, t173307, uint32_t(6)); });
return undefined;
}
// down2 93995
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value K_76814 = c[0]; Value P14_76815 = c[1]; Value t_76816 = c[2]; Value a2_76817 = c[3]; Value top2_76818 = c[4]; Value h4_76819 = c[5]; Value col_76820 = c[6]; Value t173613 = c[7]; if (t173613.undef()) t173613 = Value(700.0); Value w_76821 = t173613; Value t173614 = c[8]; if (t173614.undef()) t173614 = Value(1.08); Value pitch_76822 = t173614; 
if (((num(h4_76819) * num(get(P14_76815, NM(235), SITE(115201)))) < 3.0)) {
return undefined;
}
const Value t173615 = K_76814; needObject(t173615); Value c2_76823 = get(t173615, NM(128), SITE(115202));
(void)({ const Value t173617 = ({ const Value t173616[] = {Value((num(h4_76819) * num(get(P14_76815, NM(235), SITE(115203))))), w_76821}; call(G.JF_2955, undefined, t173616, uint32_t(2)); }); set(c2_76823, NM(24), t173617, SITE(115204)); t173617; });
(void)({ const Value t173618 = TX(11); set(c2_76823, NM(28), t173618, SITE(115205)); t173618; });
(void)({ const Value t173619 = col_76820; set(c2_76823, NM(25), t173619, SITE(115206)); t173619; });
double y_76824 = (num(top2_76818) - (num(h4_76819) * 0.86));
for (Walk t173620(t_76816); t173620.next();) { Value q2_76825 = t173620.now();
{
if (equal(q2_76825, TX(8546))) {
{
(void)({ const Value t173621 = c2_76823; ({ const Value t173622[] = {Value(({ Value t173626 = ({ const Value t173623 = P14_76815; ({ const Value t173624[] = {a2_76817}; invoke(t173623, NM(83), SITE(115207), t173624, uint32_t(1)); }); }); (num(t173626) - ({ double t173625 = (0.05 * num(h4_76819)); (t173625 * num(get(P14_76815, NM(235), SITE(115208)))); })); })), ({ const Value t173627 = P14_76815; ({ const Value t173628[] = {Value(({ double t173629 = y_76824; (t173629 + (num(h4_76819) * 0.78)); }))}; invoke(t173627, NM(241), SITE(115209), t173628, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t173630 = (0.1 * num(h4_76819)); (t173630 * num(get(P14_76815, NM(235), SITE(115210)))); }))), Value(({ double t173631 = (num(h4_76819) * 0.8); (t173631 * num(get(P14_76815, NM(235), SITE(115211)))); }))}; invoke(t173621, NM(44), SITE(115212), t173622, uint32_t(4)); }); });
}
} else {
{
double s2_76826 = (truthy(({ const Value t173632 = G.SMALL4_2963; ({ const Value t173633[] = {q2_76825}; invoke(t173632, NM(277), SITE(115213), t173633, uint32_t(1)); }); })) ? (0.1 * num(h4_76819)) : 0.0);
(void)({ const Value t173634 = c2_76823; ({ const Value t173635[] = {q2_76825, ({ const Value t173636 = P14_76815; ({ const Value t173637[] = {add(a2_76817, Value(s2_76826))}; invoke(t173636, NM(83), SITE(115214), t173637, uint32_t(1)); }); }), ({ const Value t173638 = P14_76815; ({ const Value t173639[] = {Value((y_76824 + s2_76826))}; invoke(t173638, NM(241), SITE(115215), t173639, uint32_t(1)); }); })}; invoke(t173634, NM(29), SITE(115216), t173635, uint32_t(3)); }); });
}
}
(void)(y_76824 = ({ double t173640 = y_76824; (t173640 - (num(h4_76819) * num(pitch_76822))); }));
}
}
(void)({ const Value t173641 = TX(12); set(c2_76823, NM(28), t173641, SITE(115217)); t173641; });
return undefined;
}
// shape7 94303
Value w12751(const Call& c) { (void)c;     Value k_77119 = c[0]; Value f3_77120 = c[1]; Value t174153 = c[2]; if (t174153.undef()) t174153 = Value(6.0); Value n3_77121 = t174153; 
return Value(function(w12752, "", 3, {n3_77121, f3_77120}, 2));
}
// function 94836
Value w12778(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77242 = c.fn->held_()[0];  Value K2_77250 = c[0]; 
return ({ const Value t174418[] = {K2_77250, ({ const Value t174419 = P14_77242; ({ const Value t174420[] = {Value(0.0)}; invoke(t174419, NM(83), SITE(115568), t174420, uint32_t(1)); }); }), ({ const Value t174421 = P14_77242; ({ const Value t174422[] = {Value(0.0)}; invoke(t174421, NM(241), SITE(115569), t174422, uint32_t(1)); }); }), get(P14_77242, NM(235), SITE(115570)), get(P14_77242, NM(239), SITE(115571))}; call(G.pen6_2956, undefined, t174418, uint32_t(5)); });
}
// rail 95491
Value w12804(const Call& c) { Globals& G = *now_; (void)c;     Value K_77393 = c[0]; Value P14_77394 = c[1]; Value r_77395 = c[2]; Value i_77396 = c[3]; Value G16_77397 = c[4]; Value X_77398 = c[5]; 
double n3_77399 = ((std::fabs(num(i_77396)) * 4.0) + 9.0);
if (less(({ const Value t174609[] = {Value(1.0)}; call(r_77395, undefined, t174609, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t174610[] = {K_77393, P14_77394, Value(0.0), G16_77397, Value(n3_77399), X_77398, Value((7.0 + double(i32((num(({ const Value t174611[] = {Value(2.0)}; call(r_77395, undefined, t174611, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3045, undefined, t174610, uint32_t(8)); });
} else {
(void)({ const Value t174612[] = {K_77393, X_77398, G16_77397, Value(function(w12805, "", 0, {K_77393, P14_77394, G16_77397, Value(n3_77399), X_77398, r_77395}, 2)), Value(function(w12806, "", 0, {K_77393, P14_77394, G16_77397, Value(n3_77399), X_77398, r_77395}, 2))}; call(G.pair_3047, undefined, t174612, uint32_t(5)); });
}
return undefined;
}
// konbini 96396
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value K_77594 = c[0]; Value i_77595 = c[1]; Value T4_77596 = c[2]; 
const Value t174896 = T4_77596; needObject(t174896); Value r_77597 = get(t174896, NM(126), SITE(115796)); Value P14_77598 = ({ const Value t174897[] = {K_77594, T4_77596}; call(G.at6_3072, undefined, t174897, uint32_t(2)); }); Value f3_77599 = ({ const Value t174898[] = {K_77594}; call(G.near6_2238, undefined, t174898, uint32_t(1)); }); double w_77600 = (14.0 + (3.0 * num(({ const Value t174899[] = {Value(1.0)}; call(r_77597, undefined, t174899, uint32_t(1)); })))); Value s2_77601 = get(i_77595, NM(106), SITE(115797));
(void)({ const Value t174900 = P14_77598; ({ const Value t174901[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t174902[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_77599, undefined, t174902, uint32_t(1)); }), Value(false)}; invoke(t174900, NM(245), SITE(115798), t174901, uint32_t(3)); }); });
(void)({ Value t174903 = get(i_77595, NM(77), SITE(115799)); f3569(K_77594, P14_77598, ((-w_77600) / 2.0), w_77600, s2_77601, t174903, get(i_77595, NM(108), SITE(115800))); });
const Value t174906 = listOf(({ Value t174905 = G.KONBINI_3079; element(t174905, ({ const Value t174904[] = {s2_77601, Value(4.0)}; call(G.mod2_3019, undefined, t174904, uint32_t(2)); })); })); Value st4_77602 = element(t174906, 1.0);
(void)({ const Value t174907 = P14_77598; ({ const Value t174908[] = {listed({listed({listed({Value(((w_77600 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_77600 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t174909[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_77599, undefined, t174909, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_77598, NM(235), SITE(115801))))))}; invoke(t174907, NM(246), SITE(115802), t174908, uint32_t(3)); }); });
(void)({ const Value t174910 = st4_77602; ({ const Value t174911[] = {Value(function(w12846, "", 2, {P14_77598, Value(w_77600), K_77594}, 2))}; invoke(t174910, NM(21), SITE(115803), t174911, uint32_t(1)); }); });
(void)({ const Value t174912 = P14_77598; ({ const Value t174913[] = {Value(((w_77600 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t174912, NM(82), SITE(115804), t174913, uint32_t(5)); }); });
(void)({ const Value t174914 = P14_77598; ({ const Value t174915[] = {element(({ Value t174917 = G.KONBINI_3079; element(t174917, ({ const Value t174916[] = {s2_77601, Value(4.0)}; call(G.mod2_3019, undefined, t174916, uint32_t(2)); })); }), 0.0), Value(((w_77600 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t174918 = K_77594; ({ const Value t174919[] = {element(st4_77602, 0.0), Value(0.98)}; invoke(t174918, NM(233), SITE(115805), t174919, uint32_t(2)); }); })}; invoke(t174914, NM(37), SITE(115806), t174915, uint32_t(5)); }); });
(void)({ const Value t174920[] = {K_77594, P14_77598, Value(((w_77600 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8566), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(529), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate3_2971, undefined, t174920, uint32_t(9)); });
(void)({ const Value t174921[] = {K_77594, P14_77598, Value(((w_77600 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_77602, 0.0), Value(0.5)}; call(G.halo4_2970, undefined, t174921, uint32_t(8)); });
for (Walk t174922(listed({listed({Value((((-w_77600) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_77600 / 2.0) + 1.0)), Value(2.0)})})); t174922.next();) { const Value t174923 = listOf(t174922.now()); Value a2_77605 = element(t174923, 0.0); Value k_77606 = element(t174923, 1.0);
if (less(({ const Value t174924[] = {add(Value(10.0), k_77606)}; call(r_77597, undefined, t174924, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t174925[] = {K_77594, add(get(i_77595, NM(77), SITE(115807)), a2_77605), Value((num(get(i_77595, NM(108), SITE(115808))) - 3.2)), ({ Value t174927 = listed({TX(2252), TX(2253), TX(2256), TX(2346), TX(2255), TX(2309)}); element(t174927, double(i32((num(({ const Value t174926[] = {add(Value(14.0), k_77606)}; call(r_77597, undefined, t174926, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t174928[] = {add(Value(18.0), k_77606)}; call(r_77597, undefined, t174928, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_77601, k_77606)}; call(G.park3_3075, undefined, t174925, uint32_t(6)); });
}
}
return undefined;
}
// rockpair 97537
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value K_78019 = c[0]; Value i_78020 = c[1]; Value T4_78021 = c[2]; 
Value P14_78022 = ({ const Value t176149[] = {K_78019, get(T4_78021, NM(83), SITE(116437)), ({ const Value t176150 = K_78019; ({ const Value t176151[] = {Value(0.0), get(i_78020, NM(108), SITE(116438))}; invoke(t176150, NM(297), SITE(116439), t176151, uint32_t(2)); }); }), get(T4_78021, NM(235), SITE(116440)), get(T4_78021, NM(48), SITE(116441))}; call(G.pen6_2956, undefined, t176149, uint32_t(5)); }); Value q2_78023 = ({ const Value t176152 = T4_78021; ({ const Value t176153[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t176152, NM(240), SITE(116442), t176153, uint32_t(1)); }); }); Value g_78024 = ({ const Value t176154 = T4_78021; ({ const Value t176155[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t176154, NM(240), SITE(116443), t176155, uint32_t(1)); }); });
(void)({ const Value t176156 = P14_78022; ({ const Value t176157[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_78023}; invoke(t176156, NM(245), SITE(116444), t176157, uint32_t(2)); }); });
(void)({ const Value t176158 = P14_78022; ({ const Value t176159[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_78024, Value(false)}; invoke(t176158, NM(245), SITE(116445), t176159, uint32_t(3)); }); });
(void)({ const Value t176160 = P14_78022; ({ const Value t176161[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_78023}; invoke(t176160, NM(245), SITE(116446), t176161, uint32_t(2)); }); });
(void)({ const Value t176162 = P14_78022; ({ const Value t176163[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t176164 = T4_78021; ({ const Value t176165[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t176164, NM(240), SITE(116447), t176165, uint32_t(1)); }); }), Value(1.0)}; invoke(t176162, NM(246), SITE(116448), t176163, uint32_t(3)); }); });
(void)({ const Value t176166[] = {K_78019, P14_78022, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2977, undefined, t176166, uint32_t(7)); });
(void)({ const Value t176167[] = {K_78019, P14_78022, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2976, undefined, t176167, uint32_t(6)); });
(void)({ const Value t176168 = get(K_78019, NM(128), SITE(116449)); invoke(t176168, NM(31), SITE(116450), nullptr, uint32_t(0)); });
(void)({ const Value t176169 = get(K_78019, NM(128), SITE(116451)); ({ const Value t176170[] = {Value(0.0), Value(((-9.0) * num(get(P14_78022, NM(235), SITE(116452)))))}; invoke(t176169, NM(180), SITE(116453), t176170, uint32_t(2)); }); });
(void)({ const Value t176171 = get(K_78019, NM(128), SITE(116454)); invoke(t176171, NM(38), SITE(116455), nullptr, uint32_t(0)); });
(void)({ const Value t176172[] = {K_78019, P14_78022, Value((-10.0)), Value(11.0)}; call(G.surf_3096, undefined, t176172, uint32_t(4)); });
return undefined;
}
// function 97720
Value w12914(const Call& c) { (void)c;     Value __78147 = c[0]; Value e_78148 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_78148) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_78148) * 4.0))), Value(14.8)})});
}
// step3 98174
Value w12952(const Call& c) { (void)c;     Value u_78399 = c[0]; 
return Value(((num(u_78399) / 0.72) * M_PI));
}
// DAYTIME 98218
Value w12966(const Call& c) { Globals& G = *now_; (void)c;     Value t_78456 = c[0]; 
return Value(Jmin(1.0, ({ double t177324 = ({ double t177322 = (0.05 + (0.75 * num(({ const Value t177320[] = {t_78456, Value(11.0), Value(2.4)}; call(G.bump_3128, undefined, t177320, uint32_t(3)); })))); (t177322 + (0.8 * num(({ const Value t177321[] = {t_78456, Value(15.6), Value(2.4)}; call(G.bump_3128, undefined, t177321, uint32_t(3)); })))); }); (t177324 + (0.3 * num(({ const Value t177323[] = {t_78456, Value(19.0), Value(1.6)}; call(G.bump_3128, undefined, t177323, uint32_t(3)); })))); })));
}
// roadwork 98397
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value K_78569 = c[0]; Value q2_78570 = c[1]; Value T4_78571 = c[2]; 
Value P14_78572 = ({ const Value t177680[] = {K_78569, T4_78571}; call(G.at7_3111, undefined, t177680, uint32_t(2)); }); Value f3_78573 = ({ const Value t177681[] = {K_78569}; call(G.near6_2238, undefined, t177681, uint32_t(1)); }); const Value t177682 = K_78569; needObject(t177682); Value L3_78574 = get(t177682, NM(171), SITE(117261)); double on13_78575 = double(i32(std::floor((num(get(K_78569, NM(123), SITE(117262))) * 1.3))) & i32(1.0));
(void)({ const Value t177683 = T4_78571; ({ const Value t177684[] = {get(T4_78571, NM(7), SITE(117263)), get(T4_78571, NM(8), SITE(117264)), Value(2.4)}; invoke(t177683, NM(315), SITE(117265), t177684, uint32_t(3)); }); });
{ double e_78578 = 0.0;
for (; (e_78578 < 6.0); (e_78578 = (e_78578 + 1.0))) {
{
double a2_78579 = ((-3.4) + (e_78578 * 1.3));
(void)({ const Value t177686 = P14_78572; ({ const Value t177687[] = {listed({listed({Value((a2_78579 - 0.2)), Value(0.0)}), listed({Value((a2_78579 - 0.05)), Value(0.68)}), listed({Value((a2_78579 + 0.05)), Value(0.68)}), listed({Value((a2_78579 + 0.2)), Value(0.0)})}), ({ const Value t177688[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_78573, undefined, t177688, uint32_t(1)); })}; invoke(t177686, NM(245), SITE(117266), t177687, uint32_t(2)); }); });
(void)({ const Value t177689 = P14_78572; ({ const Value t177690[] = {Value((a2_78579 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t177691[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78573, undefined, t177691, uint32_t(1)); }), Value(false)}; invoke(t177689, NM(82), SITE(117267), t177690, uint32_t(6)); }); });
if (truthy(({ const bool t177693 = less(({ const Value t177692[] = {K_78569}; call(G.eve3_2965, undefined, t177692, uint32_t(1)); }), Value(0.1), 1); !t177693 ? Value(t177693) : Value(double(i32((e_78578 + on13_78575)) & i32(1.0))); }))) {
{
(void)({ const Value t177694 = P14_78572; ({ const Value t177695[] = {Value(a2_78579), Value(0.76), Value(0.06), ({ const Value t177696 = K_78569; ({ const Value t177697[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t177696, NM(233), SITE(117268), t177697, uint32_t(1)); }); }), Value(false)}; invoke(t177694, NM(231), SITE(117269), t177695, uint32_t(5)); }); });
(void)({ const Value t177698[] = {K_78569, ({ const Value t177699 = P14_78572; ({ const Value t177700[] = {Value(a2_78579)}; invoke(t177699, NM(83), SITE(117270), t177700, uint32_t(1)); }); }), ({ const Value t177701 = P14_78572; ({ const Value t177702[] = {Value(0.76)}; invoke(t177701, NM(241), SITE(117271), t177702, uint32_t(1)); }); }), Value((0.8 * num(get(P14_78572, NM(235), SITE(117272))))), G.RED15_2949, Value((0.5 * num(({ const Value t177703[] = {K_78569}; call(G.eve3_2965, undefined, t177703, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t177698, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t177704 = P14_78572; ({ const Value t177705[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t177706[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78573, undefined, t177706, uint32_t(1)); })}; invoke(t177704, NM(82), SITE(117273), t177705, uint32_t(5)); }); });
(void)({ const Value t177707 = P14_78572; ({ const Value t177708[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t177709[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_78573, undefined, t177709, uint32_t(1)); }), Value(false)}; invoke(t177707, NM(82), SITE(117274), t177708, uint32_t(6)); }); });
(void)({ const Value t177710 = P14_78572; ({ const Value t177711[] = {TX(8638), Value(0.0), Value(0.64), Value(0.42), ({ const Value t177712[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78573, undefined, t177712, uint32_t(1)); })}; invoke(t177710, NM(37), SITE(117275), t177711, uint32_t(5)); }); });
(void)({ const Value t177713 = P14_78572; ({ const Value t177714[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t177715[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_78573, undefined, t177715, uint32_t(1)); }), Value(1.0)}; invoke(t177713, NM(246), SITE(117276), t177714, uint32_t(3)); }); });
double w_78576 = std::sin((num(get(K_78569, NM(123), SITE(117277))) * 2.6)); Value Q2_78577 = ({ const Value t177716[] = {K_78569, ({ Value t177717 = get(T4_78571, NM(7), SITE(117278)); add(t177717, Value((4.2 * num(get(T4_78571, NM(235), SITE(117279)))))); }), get(T4_78571, NM(8), SITE(117280)), get(T4_78571, NM(235), SITE(117281)), get(T4_78571, NM(239), SITE(117282))}; call(G.pen6_2956, undefined, t177716, uint32_t(5)); });
(void)({ const Value t177718 = K_78569; ({ const Value t177719[] = {add(get(q2_78570, NM(77), SITE(117283)), Value(4.2)), get(q2_78570, NM(108), SITE(117284)), ({ Obj* t177720 = object(7); copyInto(t177720, ({ const Value t177721 = K_78569; ({ const Value t177722[] = {get(q2_78570, NM(110), SITE(117285))}; invoke(t177721, NM(353), SITE(117286), t177722, uint32_t(1)); }); })); t177720->put(NM(130), TX(8639)); t177720->put(NM(131), TX(8639)); t177720->put(NM(143), Value(4.0)); t177720->put(NM(144), TX(6497)); t177720->put(NM(114), Value((-1.0))); t177720->put(NM(113), TX(657)); Value{t177720}; })}; invoke(t177718, NM(125), SITE(117287), t177719, uint32_t(3)); }); });
(void)({ const Value t177723 = Q2_78577; ({ const Value t177724[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t177725[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_78573, undefined, t177725, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_78572, NM(235), SITE(117288))))))}; invoke(t177723, NM(246), SITE(117289), t177724, uint32_t(3)); }); });
(void)({ const Value t177726 = Q2_78577; ({ const Value t177727[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_78576 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_78576 * 0.7)))))})})}), ({ const Value t177728 = K_78569; ({ const Value t177729[] = {({ const Value t177730 = K_78569; ({ const Value t177731[] = {({ const Value t177732 = L3_78574; ({ const Value t177733[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t177732, NM(267), SITE(117290), t177733, uint32_t(1)); }); }), G.RED15_2949, ({ const Value t177734[] = {K_78569}; call(G.eve3_2965, undefined, t177734, uint32_t(1)); })}; invoke(t177730, NM(234), SITE(117291), t177731, uint32_t(3)); }); })}; invoke(t177728, NM(233), SITE(117292), t177729, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_78572, NM(235), SITE(117293))))))}; invoke(t177726, NM(246), SITE(117294), t177727, uint32_t(3)); }); });
if (less(({ const Value t177735 = T4_78571; ({ const Value t177736[] = {Value(2.0)}; invoke(t177735, NM(126), SITE(117295), t177736, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_78580 = (-7.6);
(void)({ const Value t177737 = P14_78572; ({ const Value t177738[] = {Value(a2_78580), Value(0.3), Value(2.4), Value(0.9), ({ const Value t177739[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78573, undefined, t177739, uint32_t(1)); })}; invoke(t177737, NM(82), SITE(117296), t177738, uint32_t(5)); }); });
(void)({ const Value t177740 = P14_78572; ({ const Value t177741[] = {Value((a2_78580 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t177742[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78573, undefined, t177742, uint32_t(1)); })}; invoke(t177740, NM(82), SITE(117297), t177741, uint32_t(5)); }); });
(void)({ const Value t177743 = P14_78572; ({ const Value t177744[] = {Value((a2_78580 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t177745[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_78573, undefined, t177745, uint32_t(1)); }), Value(false)}; invoke(t177743, NM(82), SITE(117298), t177744, uint32_t(6)); }); });
(void)({ const Value t177746 = P14_78572; ({ const Value t177747[] = {Value((a2_78580 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t177748[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78573, undefined, t177748, uint32_t(1)); })}; invoke(t177746, NM(82), SITE(117299), t177747, uint32_t(5)); }); });
(void)({ const Value t177749 = P14_78572; ({ const Value t177750[] = {({ const Value t177751 = listed({listed({Value((a2_78580 + 1.6)), Value(1.4)}), listed({Value((a2_78580 + 2.6)), Value(3.2), Value((a2_78580 + 3.4)), Value(2.6)}), listed({Value((a2_78580 + 4.0)), Value(1.4)}), listed({Value((a2_78580 + 3.8)), Value(1.3)}), listed({Value((a2_78580 + 3.2)), Value(2.3), Value((a2_78580 + 2.6)), Value(2.6)}), listed({Value((a2_78580 + 1.9)), Value(1.2)})}); ({ const Value t177752[] = {Value(function(w12984, "", 1, {}, 2))}; invoke(t177751, NM(16), SITE(117300), t177752, uint32_t(1)); }); }), ({ const Value t177753[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78573, undefined, t177753, uint32_t(1)); })}; invoke(t177749, NM(481), SITE(117301), t177750, uint32_t(2)); }); });
(void)({ const Value t177754 = P14_78572; ({ const Value t177755[] = {listed({listed({Value((a2_78580 + 3.6)), Value(1.5)}), listed({Value((a2_78580 + 4.3)), Value(1.4)}), listed({Value((a2_78580 + 4.1)), Value(0.7)}), listed({Value((a2_78580 + 3.5)), Value(0.9)})}), ({ const Value t177756[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_78573, undefined, t177756, uint32_t(1)); })}; invoke(t177754, NM(245), SITE(117302), t177755, uint32_t(2)); }); });
}
}
return undefined;
}
// roof 99376
Value w13083(const Call& c) { Globals& G = *now_; (void)c;     Value K_79228 = c[0]; Value i_79229 = c[1]; Value B12_79230 = c[2]; Value T4_79231 = c[3]; Value box10_79232 = c[4]; 
Value P14_79233 = ({ const Value t179634[] = {K_79228, ({ const Value t179635 = B12_79230; ({ const Value t179636[] = {Value(0.0)}; invoke(t179635, NM(83), SITE(118376), t179636, uint32_t(1)); }); }), ({ const Value t179637 = B12_79230; ({ const Value t179638[] = {Value(0.0)}; invoke(t179637, NM(241), SITE(118377), t179638, uint32_t(1)); }); }), get(B12_79230, NM(235), SITE(118378)), get(T4_79231, NM(239), SITE(118379))}; call(G.pen6_2956, undefined, t179634, uint32_t(5)); }); Value F6_79234 = ({ const Value t179639[] = {Value(22.0)}; call(box10_79232, undefined, t179639, uint32_t(1)); }); double y_79235 = 4.9; const Value t179640 = K_79228; needObject(t179640); Value c2_79237 = get(t179640, NM(128), SITE(118380)); Value L3_79238 = get(t179640, NM(171), SITE(118381)); Value acc_79239 = f13084(get(T4_79231, NM(867), SITE(118382)), K_79228, T4_79231);
(void)({ const Value t179641 = c2_79237; invoke(t179641, NM(159), SITE(118383), nullptr, uint32_t(0)); });
(void)({ const Value t179642 = c2_79237; ({ const Value t179643[] = {({ const Value t179644 = B12_79230; ({ const Value t179645[] = {Value((-13.0))}; invoke(t179644, NM(83), SITE(118384), t179645, uint32_t(1)); }); }), ({ const Value t179646 = B12_79230; ({ const Value t179647[] = {Value(y_79235)}; invoke(t179646, NM(241), SITE(118385), t179647, uint32_t(1)); }); })}; invoke(t179642, NM(166), SITE(118386), t179643, uint32_t(2)); }); });
(void)({ const Value t179648 = c2_79237; ({ const Value t179649[] = {({ const Value t179650 = B12_79230; ({ const Value t179651[] = {Value(13.0)}; invoke(t179650, NM(83), SITE(118387), t179651, uint32_t(1)); }); }), ({ const Value t179652 = B12_79230; ({ const Value t179653[] = {Value(y_79235)}; invoke(t179652, NM(241), SITE(118388), t179653, uint32_t(1)); }); })}; invoke(t179648, NM(165), SITE(118389), t179649, uint32_t(2)); }); });
(void)({ const Value t179654 = c2_79237; ({ const Value t179655[] = {({ const Value t179656 = F6_79234; ({ const Value t179657[] = {Value(13.0)}; invoke(t179656, NM(83), SITE(118390), t179657, uint32_t(1)); }); }), ({ const Value t179658 = F6_79234; ({ const Value t179659[] = {Value(y_79235)}; invoke(t179658, NM(241), SITE(118391), t179659, uint32_t(1)); }); })}; invoke(t179654, NM(165), SITE(118392), t179655, uint32_t(2)); }); });
(void)({ const Value t179660 = c2_79237; ({ const Value t179661[] = {({ const Value t179662 = F6_79234; ({ const Value t179663[] = {Value((-13.0))}; invoke(t179662, NM(83), SITE(118393), t179663, uint32_t(1)); }); }), ({ const Value t179664 = F6_79234; ({ const Value t179665[] = {Value(y_79235)}; invoke(t179664, NM(241), SITE(118394), t179665, uint32_t(1)); }); })}; invoke(t179660, NM(165), SITE(118395), t179661, uint32_t(2)); }); });
(void)({ const Value t179666 = c2_79237; invoke(t179666, NM(164), SITE(118396), nullptr, uint32_t(0)); });
(void)({ const Value t179674 = ({ const Value t179667 = K_79228; ({ const Value t179668[] = {({ const Value t179669 = K_79228; ({ const Value t179670[] = {({ const Value t179671 = T4_79231; ({ const Value t179672[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t179671, NM(633), SITE(118397), t179672, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t179673[] = {K_79228}; call(G.eve3_2965, undefined, t179673, uint32_t(1)); }))))}; invoke(t179669, NM(234), SITE(118398), t179670, uint32_t(3)); }); })}; invoke(t179667, NM(233), SITE(118399), t179668, uint32_t(1)); }); }); set(c2_79237, NM(25), t179674, SITE(118400)); t179674; });
(void)({ const Value t179675 = c2_79237; invoke(t179675, NM(161), SITE(118401), nullptr, uint32_t(0)); });
(void)({ const Value t179676 = P14_79233; ({ const Value t179677[] = {Value((-13.4)), Value((y_79235 - 0.05)), Value(26.8), Value(1.1), f13084(listed({Value(240.0), Value(240.0), Value(236.0)}), K_79228, T4_79231)}; invoke(t179676, NM(82), SITE(118402), t179677, uint32_t(5)); }); });
(void)({ const Value t179678 = P14_79233; ({ const Value t179679[] = {Value((-13.4)), Value((y_79235 - 0.05)), Value(26.8), Value(0.34), acc_79239, Value(false)}; invoke(t179678, NM(82), SITE(118403), t179679, uint32_t(6)); }); });
for (Walk t179680(listed({listed({Value((-8.0)), TX(8710), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(8711), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(8712), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t179680.next();) { const Value t179681 = listOf(t179680.now()); Value a2_79241 = element(t179681, 0.0); Value t_79242 = element(t179681, 1.0); Value q2_79243 = element(t179681, 2.0);
(void)({ const Value t179682 = P14_79233; ({ const Value t179683[] = {t_79242, a2_79241, Value((y_79235 + 0.42)), Value(0.46), ({ const Value t179684 = K_79228; ({ const Value t179685[] = {(less(({ const Value t179690[] = {K_79228}; call(G.eve3_2965, undefined, t179690, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t179686 = K_79228; ({ const Value t179687[] = {q2_79243, G.WHITE23_2945, Value(0.1)}; invoke(t179686, NM(234), SITE(118404), t179687, uint32_t(3)); }); }) : ({ const Value t179688 = L3_79238; ({ const Value t179689[] = {q2_79243}; invoke(t179688, NM(267), SITE(118405), t179689, uint32_t(1)); }); })), Value(0.96)}; invoke(t179684, NM(233), SITE(118406), t179685, uint32_t(2)); }); })}; invoke(t179682, NM(37), SITE(118407), t179683, uint32_t(5)); }); });
}
if (less(({ const Value t179691[] = {K_79228}; call(G.eve3_2965, undefined, t179691, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t179696 = ({ const Value t179692 = K_79228; ({ const Value t179693[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t179694[] = {({ const Value t179695[] = {K_79228}; call(G.eve3_2965, undefined, t179695, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t179694, uint32_t(3)); }))))}; invoke(t179692, NM(233), SITE(118408), t179693, uint32_t(2)); }); }); set(c2_79237, NM(25), t179696, SITE(118409)); t179696; });
{ double e_79244 = (-11.0);
for (; (e_79244 <= 11.0); (void)(e_79244 = (e_79244 + 3.2))) {
(void)({ const Value t179698 = c2_79237; ({ const Value t179699[] = {({ const Value t179700 = B12_79230; ({ const Value t179701[] = {Value(e_79244)}; invoke(t179700, NM(83), SITE(118410), t179701, uint32_t(1)); }); }), ({ const Value t179702 = B12_79230; ({ const Value t179703[] = {Value((y_79235 - 0.12))}; invoke(t179702, NM(241), SITE(118411), t179703, uint32_t(1)); }); }), Value((1.7 * num(get(B12_79230, NM(235), SITE(118412))))), Value(1.7)}; invoke(t179698, NM(44), SITE(118413), t179699, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// hue3 100575
Value w13175(const Call& c) { (void)c;   const Value K_79593 = c.fn->held_()[0]; const Value at14_79522 = c.fn->held_()[1];  Value q2_79596 = c[0]; 
return ({ const Value t180209 = K_79593; ({ const Value t180210[] = {({ const Value t180211 = K_79593; ({ const Value t180212[] = {get(at14_79522, NM(108), SITE(118738)), ({ const Value t180213 = get(K_79593, NM(171), SITE(118739)); ({ const Value t180214[] = {q2_79596}; invoke(t180213, NM(267), SITE(118740), t180214, uint32_t(1)); }); })}; invoke(t180211, NM(284), SITE(118741), t180212, uint32_t(2)); }); }), get(get(K_79593, NM(171), SITE(118742)), NM(78), SITE(118743)), Value((0.5 * (1.0 - num(get(get(K_79593, NM(171), SITE(118744)), NM(263), SITE(118745))))))}; invoke(t180209, NM(234), SITE(118746), t180210, uint32_t(3)); }); });
}
// near 101401
Value w13222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_79749 = c[0]; Value b_79750 = c[1]; 
Value out10_79751 = Value(array());
for (Walk t180471(({ const Value t180472 = get(get(self, NM(128), SITE(118956)), NM(4), SITE(118957)); ({ const Value t180473[] = {Value((num(a2_79749) - G.REACH4_3241)), add(b_79750, Value(G.REACH4_3241)), TX(172)}; invoke(t180472, NM(74), SITE(118958), t180473, uint32_t(3)); }); })); t180471.next();) { Value i_79752 = t180471.now();
{
if (!truthy(({ const Value t180474[] = {i_79752}; call(G.isTrain_337, undefined, t180474, uint32_t(1)); }))) {
continue;
}
Value g_79753 = ({ const Value t180475 = get(get(self, NM(128), SITE(118959)), NM(3095), SITE(118960)); ({ const Value t180476[] = {i_79752, Value(4.6)}; invoke(t180475, NM(1493), SITE(118961), t180476, uint32_t(2)); }); });
if (((!truthy(({ const Value t180477[] = {g_79753}; call(G.isTrain_337, undefined, t180477, uint32_t(1)); })) || less(a2_79749, add(({ Value t180479 = get(g_79753, NM(77), SITE(118962)); add(t180479, get(({ Value t180478 = G.LINES_3239; element(t180478, get(g_79753, NM(85), SITE(118963))); }), NM(345), SITE(118964))); }), Value(80.0)), 1)) || less(b_79750, Value((({ Value t180481 = get(g_79753, NM(77), SITE(118965)); (num(t180481) - num(get(({ Value t180480 = G.LINES_3239; element(t180480, get(g_79753, NM(85), SITE(118966))); }), NM(345), SITE(118967)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t180482 = out10_79751; ({ const Value t180483[] = {({ const Value t180484 = self; ({ const Value t180485[] = {g_79753}; invoke(t180484, NM(48), SITE(118968), t180485, uint32_t(1)); }); })}; invoke(t180482, NM(2), SITE(118969), t180483, uint32_t(1)); }); });
}
}
return out10_79751;
}
// P14 103120
Value f13337(Value i_80455, Value y_80456, Value X_80446, Value r_80450, Value d_80447) { 
return listed({add(X_80446, Value((std::cos((((num(i_80455) * M_PI) / 4.0) + 0.39)) * num(r_80450)))), y_80456, add(d_80447, Value((std::sin((((num(i_80455) * M_PI) / 4.0) + 0.39)) * num(r_80450))))});
}
// plastic 103531
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value K_80751 = c[0]; Value a2_80752 = c[1]; Value b_80753 = c[2]; 
{ double X_80754 = (std::ceil((num(a2_80752) / 2.0)) * 2.0);
for (; less(Value(X_80754), b_80753, 0); (void)(X_80754 = (X_80754 + 2.0))) {
{
Value c2_80755 = (truthy(double(i32(Jround((X_80754 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t182173 = K_80751; ({ const Value t182174[] = {listed({listed({Value((X_80754 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_80754 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_80754 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_80754 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t182175[] = {c2_80755, Value(0.92)}; call(G.dim6_3307, undefined, t182175, uint32_t(2)); })}; invoke(t182173, NM(644), SITE(119876), t182174, uint32_t(2)); }); });
(void)({ const Value t182176 = K_80751; ({ const Value t182177[] = {Value((X_80754 + 0.35)), Value((X_80754 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t182178[] = {c2_80755, Value(0.78)}; call(G.dim6_3307, undefined, t182178, uint32_t(2)); })}; invoke(t182176, NM(341), SITE(119877), t182177, uint32_t(6)); }); });
(void)({ const Value t182179 = K_80751; ({ const Value t182180[] = {Value((X_80754 + 0.1)), Value((X_80754 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t182181[] = {c2_80755, Value(1.06)}; call(G.dim6_3307, undefined, t182181, uint32_t(2)); })}; invoke(t182179, NM(418), SITE(119878), t182180, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 106017
Value w13584(const Call& c) { (void)c;     Value f3_81799 = c[0]; 
return add(get(f3_81799, NM(1678), SITE(121395)), Value(1.36));
}
// function 106556
Value w13734(const Call& c) { (void)c;   const Value o_82601 = c.fn->held_()[0];  Value f3_82613 = c[0]; 
return Value((num(({ const Value t185792[] = {f3_82613}; call(o_82601, undefined, t185792, uint32_t(1)); })) - 3.4));
}
// km 106634
Value w13745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82671 = c[0]; Value out10_82672 = c[1]; Value i_82673 = c[2]; 
(void)({ const bool t185864 = true; set(i_82673, NM(860), Value(t185864), SITE(122052)); t185864; });
Value c2_82674 = get(self, NM(128), SITE(122053)); double w_82675 = 96.0; double h4_82676 = 48.0;
(void)({ const double t185865 = w_82675; set(get(c2_82674, NM(1498), SITE(122054)), NM(27), Value(t185865), SITE(122055)); t185865; });
(void)({ const double t185866 = h4_82676; set(get(c2_82674, NM(1498), SITE(122056)), NM(40), Value(t185866), SITE(122057)); t185866; });
(void)({ const Value t185867 = TX(8776); set(c2_82674, NM(25), t185867, SITE(122058)); t185867; });
(void)({ const Value t185868 = c2_82674; ({ const Value t185869[] = {Value(0.0), Value(0.0), Value(w_82675), Value(h4_82676)}; invoke(t185868, NM(44), SITE(122059), t185869, uint32_t(4)); }); });
(void)({ const Value t185870 = TX(8777); set(c2_82674, NM(158), t185870, SITE(122060)); t185870; });
(void)({ const double t185871 = 3.0; set(c2_82674, NM(162), Value(t185871), SITE(122061)); t185871; });
(void)({ const Value t185872 = c2_82674; ({ const Value t185873[] = {Value(2.0), Value(2.0), Value((w_82675 - 4.0)), Value((h4_82676 - 4.0))}; invoke(t185872, NM(361), SITE(122062), t185873, uint32_t(4)); }); });
(void)({ const Value t185874 = TX(8778); set(c2_82674, NM(25), t185874, SITE(122063)); t185874; });
(void)({ const Value t185875 = TX(8779); set(c2_82674, NM(24), t185875, SITE(122064)); t185875; });
(void)({ const Value t185876 = TX(11); set(c2_82674, NM(28), t185876, SITE(122065)); t185876; });
(void)({ const Value t185877 = TX(2426); set(c2_82674, NM(1739), t185877, SITE(122066)); t185877; });
(void)({ const Value t185878 = c2_82674; ({ const Value t185879[] = {get(i_82673, NM(37), SITE(122067)), Value((w_82675 / 2.0)), Value(((h4_82676 / 2.0) + 2.0))}; invoke(t185878, NM(29), SITE(122068), t185879, uint32_t(3)); }); });
Value t_82677 = ({ const Value t185880 = get(self, NM(312), SITE(122069)); ({ const Value t185881[] = {Value(w_82675), Value(h4_82676)}; invoke(t185880, NM(1321), SITE(122070), t185881, uint32_t(2)); }); });
(void)({ const Value t185882 = get(self, NM(312), SITE(122071)); ({ const Value t185883[] = {t_82677, get(c2_82674, NM(1498), SITE(122072))}; invoke(t185882, NM(161), SITE(122073), t185883, uint32_t(2)); }); });
(void)({ const Value t185884 = made(SHAPE(1982), {t_82677, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w13746, "free", 0, {t_82677, self}, 2))}); set(i_82673, NM(1729), t185884, SITE(122074)); t185884; });
Value p_82678 = ({ const Value t185885 = sc_82671; ({ const Value t185886[] = {Value((num(get(i_82673, NM(83), SITE(122075))) - 1.4)), out10_82672}; invoke(t185885, NM(173), SITE(122076), t185886, uint32_t(2)); }); });
(void)({ const Value t185887 = sc_82671; ({ const Value t185888[] = {i_82673, out10_82672, p_82678, Value((-7.15)), get(p_82678, NM(200), SITE(122077))}; invoke(t185887, NM(632), SITE(122078), t185888, uint32_t(5)); }); });
return undefined;
}
// without2 107459
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value l_83025 = c[0]; Value q2_83026 = c[1]; 
Value left_83027 = Value(array()); Value gone2_83028 = Value(array());
for (Walk t186437(l_83025); t186437.next();) { Value p_83029 = t186437.now();
{
{ double i_83030 = 0.0;
for (; truthy(({ const bool t186440 = ({ double t186439 = i_83030; less(Value(t186439), lengthOf(q2_83026, SITE(122610)), 0); }); !t186440 ? Value(t186440) : p_83029; })); (i_83030 = (i_83030 + 1.0))) {
{
Value a2_83031 = element(q2_83026, i_83030); Value b_83032 = element(q2_83026, ({ double t186441 = (i_83030 + 1.0); Jmod(t186441, num(lengthOf(q2_83026, SITE(122611)))); })); Value o_83033 = ({ const Value t186442[] = {p_83029, a2_83031, b_83032, Value((-1.0))}; call(G.half_3422, undefined, t186442, uint32_t(4)); });
if (truthy(o_83033)) {
(void)({ const Value t186443 = left_83027; ({ const Value t186444[] = {o_83033}; invoke(t186443, NM(2), SITE(122612), t186444, uint32_t(1)); }); });
}
(void)(p_83029 = ({ const Value t186445[] = {p_83029, a2_83031, b_83032, Value(1.0)}; call(G.half_3422, undefined, t186445, uint32_t(4)); }));
}
} }
if (truthy(p_83029)) {
(void)({ const Value t186446 = gone2_83028; ({ const Value t186447[] = {p_83029}; invoke(t186446, NM(2), SITE(122613), t186447, uint32_t(1)); }); });
}
}
}
return listed({left_83027, gone2_83028});
}
// nevada 110178
Value w13924(const Call& c) { (void)c;     Value R3_83365 = c[0]; 
return (truthy(get(R3_83365, NM(1540), SITE(123168))) ? ({ Arr* t187254 = array(3); t187254->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t187254, (truthy(({ const bool t187255 = less(get(R3_83365, NM(1540), SITE(123164)), Value(1800.0), 2); t187255 ? Value(t187255) : get(R3_83365, NM(414), SITE(123165)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t187254, (truthy(({ const bool t187256 = less(get(R3_83365, NM(1540), SITE(123166)), Value(900.0), 2); t187256 ? Value(t187256) : get(R3_83365, NM(414), SITE(123167)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t187254}; }) : null);
}
// function 110872
Value w14016(const Call& c) { (void)c;   const double k2_83817 = num(c.fn->held_()[0]);  Value v_83818 = c[0]; 
return Value((num(v_83818) * k2_83817));
}
// R02 111086
Value w14076(const Call& c) { (void)c;   const Value at14_84011 = c.fn->held_()[0];  Value p_84025 = c[0]; Value o_84026 = c[1]; Value h4_84027 = c[2]; 
return ({ const Value t188799[] = {p_84025, o_84026, add(get(p_84025, NM(200), SITE(124583)), h4_84027)}; call(at14_84011, undefined, t188799, uint32_t(3)); });
}
// free 111543
Value w14160(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_84559 = c.fn->held_()[0];   
return ({ const Value t189953 = get(self, NM(312), SITE(125819)); ({ const Value t189954[] = {t_84559}; invoke(t189953, NM(928), SITE(125820), t189954, uint32_t(1)); }); });
}
// I 113892
Value w14312(const Call& c) { (void)c;     Value a2_85440 = c[0]; Value b_85441 = c[1]; Value t_85442 = c[2]; 
return add(a2_85440, Value(((num(b_85441) - num(a2_85440)) * num(t_85442))));
}
// nose 115131
Value w14409(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85729 = c[0]; 
Value o_85730 = ({ const Value t192813[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t192813, uint32_t(7)); });
(void)({ const Value t192814 = P14_85729; ({ const Value t192815[] = {o_85730, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.25), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t192814, NM(236), SITE(127830), t192815, uint32_t(4)); }); });
(void)({ const Value t192816 = P14_85729; ({ const Value t192817[] = {({ const Value t192818[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx_3628, undefined, t192818, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t192816, NM(181), SITE(127831), t192817, uint32_t(3)); }); });
(void)({ const Value t192819 = P14_85729; ({ const Value t192820[] = {({ const Value t192821[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx_3628, undefined, t192821, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t192819, NM(181), SITE(127832), t192820, uint32_t(3)); }); });
(void)({ const Value t192822[] = {P14_85729, ({ const Value t192823[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx_3628, undefined, t192823, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_3671, undefined, t192822, uint32_t(5)); });
(void)({ Value t192824 = listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}); f4585(P14_85729, t192824, TX(9), made(SHAPE(2053), {Value(143.0), Value(31.0), Value(0.8)})); });
(void)({ const Value t192825 = P14_85729; ({ const Value t192826[] = {({ const Value t192827[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t192827, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t192825, NM(236), SITE(127833), t192826, uint32_t(4)); }); });
(void)f4565(P14_85729, ({ const Value t192828[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3627, undefined, t192828, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t192829 = P14_85729; ({ const Value t192830[] = {TX(1857), ({ const Value t192831[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx_3628, undefined, t192831, uint32_t(5)); })}; invoke(t192829, NM(257), SITE(127834), t192830, uint32_t(2)); }); });
(void)({ const Value t192832[] = {P14_85729, ({ const Value t192833[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_3630, undefined, t192833, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_3653, undefined, t192832, uint32_t(4)); });
(void)({ const Value t192834[] = {P14_85729, Value(34.0), Value(53.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6676, undefined, t192834, uint32_t(6)); });
(void)({ const Value t192835 = P14_85729; ({ const Value t192836[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t192835, NM(573), SITE(127835), t192836, uint32_t(4)); }); });
(void)({ const Value t192837 = P14_85729; ({ const Value t192838[] = {({ const Value t192839[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx_3628, undefined, t192839, uint32_t(5)); }), G.KEI_3647}; invoke(t192837, NM(181), SITE(127836), t192838, uint32_t(2)); }); });
return undefined;
}
// first 115428
Value w14429(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85765 = c[0]; 
(void)({ const Value t193149 = P14_85765; ({ const Value t193150[] = {({ const Value t193151[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx_3628, undefined, t193151, uint32_t(5)); }), TX(2549)}; invoke(t193149, NM(181), SITE(127918), t193150, uint32_t(2)); }); });
(void)({ const Value t193152 = P14_85765; ({ const Value t193153[] = {({ const Value t193154[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_3627, undefined, t193154, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t193152, NM(181), SITE(127919), t193153, uint32_t(2)); }); });
for (Walk t193155(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t193155.next();) { Value x_85766 = t193155.now();
(void)({ const Value t193156 = P14_85765; ({ const Value t193157[] = {glue({TX(1643), x_85766, TX(8927), ({ const Value t193158[] = {Value((num(x_85766) * 0.3))}; call(G.N4_3625, undefined, t193158, uint32_t(1)); }), TX(8928)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t193156, NM(183), SITE(127920), t193157, uint32_t(4)); }); });
}
(void)({ const Value t193159 = P14_85765; ({ const Value t193160[] = {TX(8929), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t193159, NM(181), SITE(127921), t193160, uint32_t(2)); }); });
(void)({ const Value t193161 = P14_85765; ({ const Value t193162[] = {TX(8929), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193161, NM(236), SITE(127922), t193162, uint32_t(4)); }); });
return undefined;
}
// sheets 116128
Value w14484(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85867 = c[0]; Value y_85868 = c[1]; Value t193934 = c[2]; if (t193934.undef()) t193934 = Value(88.0); Value x_85869 = t193934; Value t193935 = c[3]; if (t193935.undef()) t193935 = Value(46.0); Value w_85870 = t193935; 
Value d_85871 = ({ const Value t193936[] = {Value((num(x_85869) - (num(w_85870) / 2.0))), y_85868, add(x_85869, Value((num(w_85870) / 2.0))), add(y_85868, Value(17.0)), Value(1.0)}; call(G.bx_3628, undefined, t193936, uint32_t(5)); });
(void)({ const Value t193937 = P14_85867; ({ const Value t193938[] = {d_85871, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t193937, NM(96), SITE(128136), t193938, uint32_t(2)); }); });
(void)({ const Value t193939 = P14_85867; ({ const Value t193940[] = {({ const Value t193941[] = {Value(((num(x_85869) - (num(w_85870) / 2.0)) + 1.4)), add(y_85868, Value(1.4)), Value((num(add(x_85869, Value((num(w_85870) / 2.0)))) - 1.4)), add(y_85868, Value(15.6)), Value(1.0)}; call(G.bx_3628, undefined, t193941, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t193939, NM(1805), SITE(128137), t193940, uint32_t(4)); }); });
(void)({ const Value t193942 = P14_85867; ({ const Value t193943[] = {d_85871, y_85868, add(y_85868, Value(17.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193942, NM(1806), SITE(128138), t193943, uint32_t(4)); }); });
return undefined;
}
// nose 116338
Value w14507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85928 = c[0]; 
(void)f4598(P14_85928, 0.0);
(void)({ const Value t194166[] = {P14_85928, Value(100.0), Value(125.0)}; call(G.deck3_3712, undefined, t194166, uint32_t(3)); });
(void)({ const Value t194167 = P14_85928; ({ const Value t194168[] = {({ const Value t194169[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx_3628, undefined, t194169, uint32_t(4)); }), TX(2510)}; invoke(t194167, NM(96), SITE(128205), t194168, uint32_t(2)); }); });
return undefined;
}
// lamps 116513
Value w14515(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85943 = c[0]; 
(void)({ const Value t194243 = ({ const Value t194242[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3713, undefined, t194242, uint32_t(5)); }); ({ const Value t194244[] = {P15_85943}; call(t194243, undefined, t194244, uint32_t(1)); }); });
(void)({ const Value t194245[] = {P15_85943, ({ const Value t194246[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan2_3630, undefined, t194246, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3653, undefined, t194245, uint32_t(4)); });
(void)({ const Value t194247[] = {P15_85943, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2532), Value(0.5), Value(1.4)}; call(G.slats_3652, undefined, t194247, uint32_t(9)); });
(void)({ const Value t194248 = P15_85943; ({ const Value t194249[] = {({ const Value t194250[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3629, undefined, t194250, uint32_t(3)); }), TX(1424)}; invoke(t194248, NM(96), SITE(128227), t194249, uint32_t(2)); }); });
(void)f4577(P15_85943, 84.0, 50.0, 4.6);
return undefined;
}
// rear 117683
Value w14606(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86203 = c[0]; 
(void)({ const Value t195579[] = {P14_86203, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3738, undefined, t195579, uint32_t(4)); });
(void)({ const Value t195580[] = {P14_86203, Value(42.0), Value(124.0)}; call(G.mirrorglass_3739, undefined, t195580, uint32_t(3)); });
(void)({ const Value t195581 = P14_86203; ({ const Value t195582[] = {({ const Value t195583[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3630, undefined, t195583, uint32_t(5)); }), G.SKY3_3638, Value(0.45)}; invoke(t195581, NM(181), SITE(128662), t195582, uint32_t(3)); }); });
(void)({ const Value t195584 = P14_86203; ({ const Value t195585[] = {({ const Value t195586[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3630, undefined, t195586, uint32_t(5)); }), Value(0.7), TX(2510), Value(0.7)}; invoke(t195584, NM(183), SITE(128663), t195585, uint32_t(4)); }); });
(void)({ const Value t195587[] = {P14_86203, Value(33.0), Value(18.0)}; call(G.tyre_3729, undefined, t195587, uint32_t(3)); });
(void)({ const Value t195588[] = {P14_86203, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3730}; call(G.arm_3733, undefined, t195588, uint32_t(5)); });
(void)({ const Value t195589[] = {P14_86203, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3730}; call(G.leg_3732, undefined, t195589, uint32_t(5)); });
(void)({ const Value t195590[] = {P14_86203, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3730}; call(G.trunk2_3734, undefined, t195590, uint32_t(6)); });
Value c2_86204 = ({ const Value t195591[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3628, undefined, t195591, uint32_t(5)); });
(void)({ const Value t195592 = P14_86203; ({ const Value t195593[] = {c2_86204, TX(1446)}; invoke(t195592, NM(96), SITE(128664), t195593, uint32_t(2)); }); });
(void)({ const Value t195594 = P14_86203; ({ const Value t195595[] = {c2_86204, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195594, NM(1806), SITE(128665), t195595, uint32_t(4)); }); });
(void)({ const Value t195596 = P14_86203; ({ const Value t195597[] = {c2_86204, Value(0.6), TX(1424), Value(0.8)}; invoke(t195596, NM(1805), SITE(128666), t195597, uint32_t(4)); }); });
(void)({ const Value t195598 = P14_86203; ({ const Value t195599[] = {TX(9068), Value(0.7), TX(1424), Value(0.7)}; invoke(t195598, NM(1805), SITE(128667), t195599, uint32_t(4)); }); });
(void)({ const Value t195600 = P14_86203; ({ const Value t195601[] = {({ const Value t195602[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3628, undefined, t195602, uint32_t(5)); }), TX(2510)}; invoke(t195600, NM(96), SITE(128668), t195601, uint32_t(2)); }); });
(void)({ const Value t195603 = P14_86203; ({ const Value t195604[] = {({ const Value t195605[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3628, undefined, t195605, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195603, NM(96), SITE(128669), t195604, uint32_t(3)); }); });
Value t_86205 = ({ const Value t195606[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3628, undefined, t195606, uint32_t(5)); });
(void)({ const Value t195607 = P14_86203; ({ const Value t195608[] = {t_86205, TX(1446)}; invoke(t195607, NM(181), SITE(128670), t195608, uint32_t(2)); }); });
(void)({ const Value t195609 = P14_86203; ({ const Value t195610[] = {t_86205, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t195609, NM(236), SITE(128671), t195610, uint32_t(4)); }); });
(void)({ const Value t195611 = P14_86203; ({ const Value t195612[] = {t_86205, Value(0.6), TX(1424), Value(0.8)}; invoke(t195611, NM(183), SITE(128672), t195612, uint32_t(4)); }); });
(void)({ const Value t195613 = P14_86203; ({ const Value t195614[] = {TX(9069), Value(0.8), TX(1424), Value(0.7)}; invoke(t195613, NM(183), SITE(128673), t195614, uint32_t(4)); }); });
(void)({ const Value t195615 = P14_86203; ({ const Value t195616[] = {({ const Value t195617[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3628, undefined, t195617, uint32_t(5)); }), TX(2510)}; invoke(t195615, NM(181), SITE(128674), t195616, uint32_t(2)); }); });
(void)({ const Value t195618 = P14_86203; ({ const Value t195619[] = {({ const Value t195620[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3628, undefined, t195620, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195618, NM(181), SITE(128675), t195619, uint32_t(3)); }); });
Value s2_86206 = ({ const Value t195621[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3627, undefined, t195621, uint32_t(4)); });
(void)({ const Value t195622 = P14_86203; ({ const Value t195623[] = {s2_86206, TX(1446)}; invoke(t195622, NM(181), SITE(128676), t195623, uint32_t(2)); }); });
(void)({ const Value t195624 = P14_86203; ({ const Value t195625[] = {s2_86206, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(1.0), G.SH_3636, Value(0.0)})})}; invoke(t195624, NM(236), SITE(128677), t195625, uint32_t(4)); }); });
(void)({ const Value t195626 = P14_86203; ({ const Value t195627[] = {TX(46), ({ const Value t195628[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3628, undefined, t195628, uint32_t(5)); })}; invoke(t195626, NM(257), SITE(128678), t195627, uint32_t(2)); }); });
(void)({ const Value t195629 = P14_86203; ({ const Value t195630[] = {TX(1857), ({ const Value t195631[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3629, undefined, t195631, uint32_t(4)); })}; invoke(t195629, NM(257), SITE(128679), t195630, uint32_t(2)); }); });
(void)({ const Value t195632 = P14_86203; ({ const Value t195633[] = {({ const Value t195634[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3627, undefined, t195634, uint32_t(4)); }), TX(2510)}; invoke(t195632, NM(181), SITE(128680), t195633, uint32_t(2)); }); });
(void)({ const Value t195635 = P14_86203; ({ const Value t195636[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t195635, NM(573), SITE(128681), t195636, uint32_t(4)); }); });
(void)({ const Value t195637 = P14_86203; ({ const Value t195638[] = {({ const Value t195639[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3629, undefined, t195639, uint32_t(4)); }), TX(2531)}; invoke(t195637, NM(181), SITE(128682), t195638, uint32_t(2)); }); });
(void)({ const Value t195640 = P14_86203; ({ const Value t195641[] = {({ const Value t195642[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3629, undefined, t195642, uint32_t(4)); }), TX(1424)}; invoke(t195640, NM(181), SITE(128683), t195641, uint32_t(2)); }); });
(void)({ const Value t195643[] = {P14_86203, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1446)}; call(G.lid2_3735, undefined, t195643, uint32_t(5)); });
return undefined;
}
// function 118151
Value w14628(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86278 = c.fn->held_()[0];   
(void)({ const Value t196271[] = {P14_86278, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3639, undefined, t196271, uint32_t(4)); });
(void)f4554(P14_86278, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// n2 118913
Value w14700(const Call& c) { (void)c;     Value v_86418 = c[0]; 
return Value((Jround((num(v_86418) * 100.0)) / 100.0));
}
// hull4 118941
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value sec7_86431 = c[0]; Value low9_86432 = c[1]; 
return ({ const Value t197033[] = {({ Value t197038 = add(low9_86432, TX(197)); add(t197038, ({ const Value t197036 = ({ const Value t197034 = sec7_86431; ({ const Value t197035[] = {Value(function(w14710, "", 1, {}, 2))}; invoke(t197034, NM(16), SITE(129127), t197035, uint32_t(1)); }); }); ({ const Value t197037[] = {TX(197)}; invoke(t197036, NM(17), SITE(129128), t197037, uint32_t(1)); }); })); })}; call(G.m_3758, undefined, t197033, uint32_t(1)); });
}
// band3 118949
Value w14714(const Call& c) { (void)c;     Value P14_86450 = c[0]; Value d_86451 = c[1]; Value a2_86452 = c[2]; Value b_86453 = c[3]; Value col_86454 = c[4]; Value q2_86455 = c[5]; 
return ({ const Value t197050 = P14_86450; ({ const Value t197051[] = {d_86451, a2_86452, b_86453, listed({listed({Value(0.0), col_86454, Value(0.0)}), listed({Value(0.5), col_86454, q2_86455}), listed({Value(1.0), col_86454, Value(0.0)})})}; invoke(t197050, NM(236), SITE(129132), t197051, uint32_t(4)); }); });
}
// front 119024
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86466 = c[0]; 
Value B12_86467 = ({ const Value t197181[] = {G.S02_3764, TX(9193)}; call(G.hull4_3759, undefined, t197181, uint32_t(2)); });
(void)({ const Value t197182 = P14_86466; ({ const Value t197183[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t197182, NM(539), SITE(129177), t197183, uint32_t(3)); }); });
(void)({ const Value t197184 = P14_86466; ({ const Value t197185[] = {({ const Value t197186[] = {TX(9194)}; call(G.m_3758, undefined, t197186, uint32_t(1)); }), TX(1424)}; invoke(t197184, NM(181), SITE(129178), t197185, uint32_t(2)); }); });
(void)({ const Value t197187 = P14_86466; ({ const Value t197188[] = {B12_86467}; invoke(t197187, NM(181), SITE(129179), t197188, uint32_t(1)); }); });
(void)({ const Value t197189[] = {P14_86466, B12_86467, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3762, undefined, t197189, uint32_t(6)); });
(void)({ const Value t197190 = P14_86466; ({ const Value t197191[] = {({ const Value t197192[] = {TX(9195)}; call(G.m_3758, undefined, t197192, uint32_t(1)); }), TX(1424)}; invoke(t197190, NM(181), SITE(129180), t197191, uint32_t(2)); }); });
(void)({ const Value t197193 = P14_86466; ({ const Value t197194[] = {({ const Value t197195[] = {TX(9196)}; call(G.m_3758, undefined, t197195, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197193, NM(236), SITE(129181), t197194, uint32_t(4)); }); });
(void)({ const Value t197196 = P14_86466; ({ const Value t197197[] = {({ const Value t197198[] = {TX(9197)}; call(G.s_3757, undefined, t197198, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197196, NM(1805), SITE(129182), t197197, uint32_t(4)); }); });
(void)({ const Value t197199 = P14_86466; ({ const Value t197200[] = {({ const Value t197201[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_3761, undefined, t197201, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t197199, NM(181), SITE(129183), t197200, uint32_t(3)); }); });
(void)({ const Value t197202 = P14_86466; ({ const Value t197203[] = {({ const Value t197204[] = {TX(9198)}; call(G.s_3757, undefined, t197204, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197202, NM(1806), SITE(129184), t197203, uint32_t(4)); }); });
(void)({ const Value t197205 = P14_86466; ({ const Value t197206[] = {({ const Value t197207[] = {TX(9199)}; call(G.s_3757, undefined, t197207, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.35)}; invoke(t197205, NM(1805), SITE(129185), t197206, uint32_t(4)); }); });
Value K_86468 = ({ const Value t197208[] = {TX(9200)}; call(G.m_3758, undefined, t197208, uint32_t(1)); });
(void)({ const Value t197209 = P14_86466; ({ const Value t197210[] = {K_86468, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.25), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197209, NM(236), SITE(129186), t197210, uint32_t(4)); }); });
(void)({ const Value t197211 = P14_86466; ({ const Value t197212[] = {({ const Value t197213[] = {TX(9201)}; call(G.s_3757, undefined, t197213, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t197211, NM(1805), SITE(129187), t197212, uint32_t(4)); }); });
Value T4_86469 = ({ const Value t197214[] = {TX(9202)}; call(G.m_3758, undefined, t197214, uint32_t(1)); });
(void)({ const Value t197215 = P14_86466; ({ const Value t197216[] = {T4_86469}; invoke(t197215, NM(181), SITE(129188), t197216, uint32_t(1)); }); });
(void)({ const Value t197217 = P14_86466; ({ const Value t197218[] = {T4_86469, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.3), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197217, NM(236), SITE(129189), t197218, uint32_t(4)); }); });
(void)({ const Value t197219 = P14_86466; ({ const Value t197220[] = {({ const Value t197221[] = {TX(9203)}; call(G.s_3757, undefined, t197221, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.42)}; invoke(t197219, NM(1805), SITE(129190), t197220, uint32_t(4)); }); });
(void)({ const Value t197222 = P14_86466; ({ const Value t197223[] = {({ const Value t197224[] = {TX(9204)}; call(G.m_3758, undefined, t197224, uint32_t(1)); }), TX(1424)}; invoke(t197222, NM(181), SITE(129191), t197223, uint32_t(2)); }); });
(void)({ const Value t197225 = P14_86466; ({ const Value t197226[] = {({ const Value t197227[] = {TX(9205)}; call(G.m_3758, undefined, t197227, uint32_t(1)); }), TX(1355), Value(0.5)}; invoke(t197225, NM(181), SITE(129192), t197226, uint32_t(3)); }); });
Value G16_86470 = ({ const Value t197228[] = {TX(9206)}; call(G.m_3758, undefined, t197228, uint32_t(1)); });
(void)({ const Value t197229 = P14_86466; ({ const Value t197230[] = {G16_86470, TX(1424)}; invoke(t197229, NM(181), SITE(129193), t197230, uint32_t(2)); }); });
(void)({ const Value t197231 = P14_86466; ({ const Value t197232[] = {G16_86470, Value(0.5), TX(2505), Value(0.8)}; invoke(t197231, NM(183), SITE(129194), t197232, uint32_t(4)); }); });
(void)({ const Value t197233 = P14_86466; ({ const Value t197234[] = {({ const Value t197235[] = {TX(9207)}; call(G.m_3758, undefined, t197235, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197233, NM(181), SITE(129195), t197234, uint32_t(2)); }); });
for (Walk t197236(listed({Value(12.2), Value(24.4), Value(36.6)})); t197236.next();) { Value x_86472 = t197236.now();
(void)({ const Value t197237 = P14_86466; ({ const Value t197238[] = {({ const Value t197239[] = {glue({Value((num(x_86472) - 0.7)), TX(1), Value((60.2 + (num(x_86472) * 0.03))), TX(9208), add(x_86472, Value(0.7)), TX(1), Value((60.2 + (num(x_86472) * 0.03))), TX(9208), add(x_86472, Value(0.7)), TX(1), Value((75.0 + (num(x_86472) * 0.03))), TX(9208), Value((num(x_86472) - 0.7)), TX(1), Value((75.0 + (num(x_86472) * 0.03))), TX(9209)})}; call(G.s_3757, undefined, t197239, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197237, NM(96), SITE(129196), t197238, uint32_t(2)); }); });
}
(void)({ const Value t197240 = P14_86466; ({ const Value t197241[] = {TX(9210), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t197240, NM(183), SITE(129197), t197241, uint32_t(4)); }); });
(void)({ const Value t197242 = P14_86466; ({ const Value t197243[] = {({ const Value t197244[] = {TX(9211)}; call(G.s_3757, undefined, t197244, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197242, NM(183), SITE(129198), t197243, uint32_t(4)); }); });
for (Walk t197245(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t197245.next();) { Value x_86473 = t197245.now();
for (Walk t197246(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t197246.next();) { Value y_86474 = t197246.now();
(void)({ const Value t197247 = P14_86466; ({ const Value t197248[] = {glue({TX(1643), Value((num(x_86473) - 4.0)), TX(1), add(y_86474, Value((num(x_86473) * 0.03))), TX(2502), add(x_86473, Value(4.0)), TX(1), add(y_86474, Value((num(x_86473) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t197247, NM(1805), SITE(129199), t197248, uint32_t(4)); }); });
}
}
(void)({ const Value t197249 = P14_86466; ({ const Value t197250[] = {TX(1857), TX(9212), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197249, NM(257), SITE(129200), t197250, uint32_t(3)); }); });
(void)({ const Value t197251 = P14_86466; ({ const Value t197252[] = {TX(1857), TX(9213), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197251, NM(257), SITE(129201), t197252, uint32_t(3)); }); });
{ double x_86475 = 49.2;
for (; (x_86475 < 56.0); (void)(x_86475 = (x_86475 + 1.4))) {
(void)({ const Value t197254 = P14_86466; ({ const Value t197255[] = {glue({TX(1643), Value(x_86475), TX(9214), Value(x_86475), TX(9215), Value(x_86475), TX(9216), Value(x_86475), TX(9217)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t197254, NM(1805), SITE(129202), t197255, uint32_t(4)); }); });
} }
(void)({ const Value t197256 = P14_86466; ({ const Value t197257[] = {({ const Value t197258[] = {TX(9218)}; call(G.s_3757, undefined, t197258, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t197256, NM(96), SITE(129203), t197257, uint32_t(2)); }); });
(void)({ const Value t197259 = P14_86466; ({ const Value t197260[] = {({ const Value t197261[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3760, undefined, t197261, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t197259, NM(96), SITE(129204), t197260, uint32_t(2)); }); });
(void)({ const Value t197262 = P14_86466; ({ const Value t197263[] = {TX(180), ({ const Value t197264[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3760, undefined, t197264, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t197262, NM(257), SITE(129205), t197263, uint32_t(3)); }); });
(void)({ const Value t197265 = P14_86466; ({ const Value t197266[] = {({ const Value t197267[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3760, undefined, t197267, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t197265, NM(1805), SITE(129206), t197266, uint32_t(4)); }); });
(void)({ const Value t197268 = P14_86466; ({ const Value t197269[] = {TX(8818), TX(9219)}; invoke(t197268, NM(257), SITE(129207), t197269, uint32_t(2)); }); });
(void)({ const Value t197270 = P14_86466; ({ const Value t197271[] = {({ const Value t197272[] = {TX(9220)}; call(G.s_3757, undefined, t197272, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t197270, NM(1805), SITE(129208), t197271, uint32_t(4)); }); });
(void)({ const Value t197273 = P14_86466; ({ const Value t197274[] = {({ const Value t197275[] = {TX(9221)}; call(G.s_3757, undefined, t197275, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t197273, NM(1806), SITE(129209), t197274, uint32_t(4)); }); });
(void)({ const Value t197276 = P14_86466; ({ const Value t197277[] = {({ const Value t197278[] = {TX(9222)}; call(G.s_3757, undefined, t197278, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1426)})})}; invoke(t197276, NM(1806), SITE(129210), t197277, uint32_t(4)); }); });
(void)({ const Value t197279 = P14_86466; ({ const Value t197280[] = {TX(1857), ({ const Value t197281[] = {TX(9223)}; call(G.s_3757, undefined, t197281, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t197279, NM(257), SITE(129211), t197280, uint32_t(3)); }); });
(void)({ const Value t197282 = P14_86466; ({ const Value t197283[] = {({ const Value t197284[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3760, undefined, t197284, uint32_t(4)); }), TX(1424)}; invoke(t197282, NM(96), SITE(129212), t197283, uint32_t(2)); }); });
(void)({ const Value t197285 = P14_86466; ({ const Value t197286[] = {({ const Value t197287[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3760, undefined, t197287, uint32_t(4)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t197285, NM(1805), SITE(129213), t197286, uint32_t(4)); }); });
(void)({ const Value t197288 = P14_86466; ({ const Value t197289[] = {TX(180), ({ const Value t197290[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3760, undefined, t197290, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t197288, NM(257), SITE(129214), t197289, uint32_t(3)); }); });
(void)({ const Value t197291 = P14_86466; ({ const Value t197292[] = {({ const Value t197293[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3760, undefined, t197293, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t197291, NM(1805), SITE(129215), t197292, uint32_t(4)); }); });
(void)({ const Value t197294 = P14_86466; ({ const Value t197295[] = {TX(9224), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t197294, NM(1805), SITE(129216), t197295, uint32_t(4)); }); });
Value L3_86471 = ({ const Value t197296[] = {TX(9225)}; call(G.m_3758, undefined, t197296, uint32_t(1)); });
(void)({ const Value t197297 = P14_86466; ({ const Value t197298[] = {L3_86471, TX(1424)}; invoke(t197297, NM(181), SITE(129217), t197298, uint32_t(2)); }); });
(void)({ const Value t197299 = P14_86466; ({ const Value t197300[] = {L3_86471, Value(0.5), TX(2505), Value(0.8)}; invoke(t197299, NM(183), SITE(129218), t197300, uint32_t(4)); }); });
for (Walk t197301(listed({Value(31.8), Value(35.4), Value(39.0)})); t197301.next();) { Value y_86476 = t197301.now();
(void)({ const Value t197302 = P14_86466; ({ const Value t197303[] = {({ const Value t197304[] = {glue({Value(((-55.0) + ((num(y_86476) - 31.0) * 0.3))), TX(1), add(y_86476, Value(1.0)), TX(2557), y_86476, TX(197), Value((55.0 - ((num(y_86476) - 31.0) * 0.3))), TX(1), add(y_86476, Value(1.0))})}; call(G.s_3757, undefined, t197304, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t197302, NM(183), SITE(129219), t197303, uint32_t(4)); }); });
}
{ double x_86477 = 0.0;
for (; (x_86477 < 55.0); (void)(x_86477 = (x_86477 + 9.3))) {
(void)({ const Value t197306 = P14_86466; ({ const Value t197307[] = {glue({TX(1643), Value(x_86477), TX(9226), Value(x_86477), TX(9227)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t197306, NM(1805), SITE(129220), t197307, uint32_t(4)); }); });
} }
(void)({ const Value t197308 = P14_86466; ({ const Value t197309[] = {({ const Value t197310[] = {TX(9228)}; call(G.m_3758, undefined, t197310, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.18)})})}; invoke(t197308, NM(236), SITE(129221), t197309, uint32_t(4)); }); });
(void)({ const Value t197311 = P14_86466; ({ const Value t197312[] = {({ const Value t197313[] = {TX(9229)}; call(G.s_3757, undefined, t197313, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t197311, NM(183), SITE(129222), t197312, uint32_t(4)); }); });
(void)({ const Value t197314 = P14_86466; ({ const Value t197315[] = {({ const Value t197316[] = {TX(9230)}; call(G.m_3758, undefined, t197316, uint32_t(1)); }), TX(2510)}; invoke(t197314, NM(181), SITE(129223), t197315, uint32_t(2)); }); });
return undefined;
}
// bonnet 120273
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86750 = c[0]; 
(void)({ const Value t199845 = P14_86750; ({ const Value t199846[] = {({ const Value t199847[] = {TX(9773)}; call(G.s_3757, undefined, t199847, uint32_t(1)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t199845, NM(181), SITE(130096), t199846, uint32_t(2)); }); });
(void)({ const Value t199848 = P14_86750; ({ const Value t199849[] = {({ const Value t199850[] = {TX(9773)}; call(G.s_3757, undefined, t199850, uint32_t(1)); }), Value((-20.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t199848, NM(236), SITE(130097), t199849, uint32_t(4)); }); });
{ double x_86753 = 6.0;
for (; (x_86753 < 31.0); (void)(x_86753 = (x_86753 + 3.2))) {
(void)({ const Value t199852 = P14_86750; ({ const Value t199853[] = {glue({TX(1643), Value(x_86753), TX(9774)}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.9)}; invoke(t199852, NM(183), SITE(130098), t199853, uint32_t(4)); }); });
} }
Value Z6_86751 = ({ const Value t199854[] = {TX(9775)}; call(G.s_3757, undefined, t199854, uint32_t(1)); });
(void)({ const Value t199855 = P14_86750; ({ const Value t199856[] = {Z6_86751}; invoke(t199855, NM(181), SITE(130099), t199856, uint32_t(1)); }); });
(void)({ const Value t199857 = P14_86750; ({ const Value t199858[] = {Z6_86751, Value((-8.4)), Value(3.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.5), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199857, NM(236), SITE(130100), t199858, uint32_t(4)); }); });
(void)({ const Value t199859 = P14_86750; ({ const Value t199860[] = {Z6_86751, Value(0.35), TX(2505), Value(0.7)}; invoke(t199859, NM(183), SITE(130101), t199860, uint32_t(4)); }); });
(void)({ const Value t199861 = P14_86750; ({ const Value t199862[] = {TX(9776), Value(0.8), TX(2549), Value(0.9)}; invoke(t199861, NM(183), SITE(130102), t199862, uint32_t(4)); }); });
Value d_86752 = ({ const Value t199863[] = {TX(9777)}; call(G.s_3757, undefined, t199863, uint32_t(1)); });
(void)({ const Value t199864 = P14_86750; ({ const Value t199865[] = {d_86752}; invoke(t199864, NM(181), SITE(130103), t199865, uint32_t(1)); }); });
(void)({ const Value t199866 = P14_86750; ({ const Value t199867[] = {d_86752, Value((-30.0)), Value((-9.8)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199866, NM(236), SITE(130104), t199867, uint32_t(4)); }); });
(void)({ const Value t199868 = P14_86750; ({ const Value t199869[] = {({ const Value t199870[] = {TX(9778)}; call(G.s_3757, undefined, t199870, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t199868, NM(183), SITE(130105), t199869, uint32_t(4)); }); });
return undefined;
}
// rear 120355
Value w14757(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86773 = c[0]; 
Value B12_86774 = ({ const Value t200010[] = {G.S52_3770, TX(9790)}; call(G.hull4_3759, undefined, t200010, uint32_t(2)); });
(void)({ const Value t200011 = P14_86773; ({ const Value t200012[] = {({ const Value t200013[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box5_3761, undefined, t200013, uint32_t(5)); }), TX(1416)}; invoke(t200011, NM(96), SITE(130151), t200012, uint32_t(2)); }); });
(void)({ const Value t200014 = P14_86773; ({ const Value t200015[] = {({ const Value t200016[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3760, undefined, t200016, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t200014, NM(181), SITE(130152), t200015, uint32_t(2)); }); });
(void)({ const Value t200017 = P14_86773; ({ const Value t200018[] = {B12_86774}; invoke(t200017, NM(181), SITE(130153), t200018, uint32_t(1)); }); });
(void)({ const Value t200019[] = {P14_86773, B12_86774, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3762, undefined, t200019, uint32_t(6)); });
(void)({ const Value t200020 = P14_86773; ({ const Value t200021[] = {({ const Value t200022[] = {TX(9791)}; call(G.s_3757, undefined, t200022, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200020, NM(1806), SITE(130154), t200021, uint32_t(4)); }); });
(void)({ const Value t200023 = P14_86773; ({ const Value t200024[] = {({ const Value t200025[] = {TX(9792)}; call(G.s_3757, undefined, t200025, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.5), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.04)})})}; invoke(t200023, NM(1806), SITE(130155), t200024, uint32_t(4)); }); });
(void)({ const Value t200026 = P14_86773; ({ const Value t200027[] = {({ const Value t200028[] = {TX(9793)}; call(G.m_3758, undefined, t200028, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200026, NM(236), SITE(130156), t200027, uint32_t(4)); }); });
(void)({ const Value t200029 = P14_86773; ({ const Value t200030[] = {({ const Value t200031[] = {TX(9794)}; call(G.s_3757, undefined, t200031, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t200029, NM(1805), SITE(130157), t200030, uint32_t(4)); }); });
(void)({ const Value t200032 = P14_86773; ({ const Value t200033[] = {({ const Value t200034[] = {TX(9795)}; call(G.s_3757, undefined, t200034, uint32_t(1)); })}; invoke(t200032, NM(96), SITE(130158), t200033, uint32_t(1)); }); });
(void)({ const Value t200035 = P14_86773; ({ const Value t200036[] = {({ const Value t200037[] = {TX(9795)}; call(G.s_3757, undefined, t200037, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t200035, NM(1806), SITE(130159), t200036, uint32_t(4)); }); });
(void)({ const Value t200038 = P14_86773; ({ const Value t200039[] = {({ const Value t200040[] = {TX(9795)}; call(G.s_3757, undefined, t200040, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200038, NM(1805), SITE(130160), t200039, uint32_t(4)); }); });
(void)({ const Value t200041 = P14_86773; ({ const Value t200042[] = {({ const Value t200043[] = {TX(9796)}; call(G.s_3757, undefined, t200043, uint32_t(1)); })}; invoke(t200041, NM(96), SITE(130161), t200042, uint32_t(1)); }); });
(void)({ const Value t200044 = P14_86773; ({ const Value t200045[] = {({ const Value t200046[] = {TX(9796)}; call(G.s_3757, undefined, t200046, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.5)}; invoke(t200044, NM(1805), SITE(130162), t200045, uint32_t(4)); }); });
(void)({ const Value t200047 = P14_86773; ({ const Value t200048[] = {TX(9797), Value(0.8), TX(1416), Value(1.0)}; invoke(t200047, NM(1805), SITE(130163), t200048, uint32_t(4)); }); });
(void)({ const Value t200049 = P14_86773; ({ const Value t200050[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t200049, NM(743), SITE(130164), t200050, uint32_t(4)); }); });
(void)({ const Value t200051 = P14_86773; ({ const Value t200052[] = {({ const Value t200053[] = {TX(9798)}; call(G.m_3758, undefined, t200053, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t200051, NM(181), SITE(130165), t200052, uint32_t(2)); }); });
(void)({ const Value t200054 = P14_86773; ({ const Value t200055[] = {({ const Value t200056[] = {TX(9798)}; call(G.m_3758, undefined, t200056, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t200054, NM(236), SITE(130166), t200055, uint32_t(4)); }); });
for (Walk t200057(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t200057.next();) { const Value t200058 = listOf(t200057.now()); Value a2_86778 = element(t200058, 0.0); Value b_86779 = element(t200058, 1.0); Value c2_86780 = element(t200058, 2.0); Value d_86781 = element(t200058, 3.0); Value w_86782 = element(t200058, 4.0);
{
(void)({ const Value t200059 = P14_86773; ({ const Value t200060[] = {glue({TX(1643), a2_86778, TX(1), b_86779, TX(2502), c2_86780, TX(1), d_86781}), w_86782, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t200059, NM(1805), SITE(130167), t200060, uint32_t(4)); }); });
(void)({ const Value t200061 = P14_86773; ({ const Value t200062[] = {glue({TX(1643), a2_86778, TX(1), add(b_86779, Value((num(w_86782) * 0.25))), TX(2502), c2_86780, TX(1), add(d_86781, Value((num(w_86782) * 0.25)))}), Value((num(w_86782) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t200061, NM(1805), SITE(130168), t200062, uint32_t(4)); }); });
}
}
(void)({ const Value t200063 = P14_86773; ({ const Value t200064[] = {({ const Value t200065[] = {TX(9799)}; call(G.m_3758, undefined, t200065, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t200063, NM(181), SITE(130169), t200064, uint32_t(2)); }); });
(void)({ const Value t200066 = P14_86773; ({ const Value t200067[] = {({ const Value t200068[] = {TX(9800)}; call(G.m_3758, undefined, t200068, uint32_t(1)); }), TX(1424)}; invoke(t200066, NM(181), SITE(130170), t200067, uint32_t(2)); }); });
(void)({ const Value t200069 = P14_86773; ({ const Value t200070[] = {({ const Value t200071[] = {TX(9801)}; call(G.s_3757, undefined, t200071, uint32_t(1)); }), TX(1424)}; invoke(t200069, NM(96), SITE(130171), t200070, uint32_t(2)); }); });
for (Walk t200072(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t200072.next();) { const Value t200073 = listOf(t200072.now()); Value x_86783 = element(t200073, 0.0); Value y_86784 = element(t200073, 1.0);
{
(void)({ const Value t200074 = P14_86773; ({ const Value t200075[] = {glue({TX(1643), x_86783, TX(1), Value((less(x_86783, Value(10.0), 0) ? 6.0 : 13.0)), TX(2502), x_86783, TX(1), y_86784}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t200074, NM(1805), SITE(130172), t200075, uint32_t(4)); }); });
}
}
(void)({ const Value t200076 = P14_86773; ({ const Value t200077[] = {({ const Value t200078[] = {TX(9802)}; call(G.s_3757, undefined, t200078, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200076, NM(183), SITE(130173), t200077, uint32_t(4)); }); });
(void)({ const Value t200079 = P14_86773; ({ const Value t200080[] = {({ const Value t200081[] = {TX(9803)}; call(G.m_3758, undefined, t200081, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200079, NM(181), SITE(130174), t200080, uint32_t(2)); }); });
(void)({ const Value t200082 = P14_86773; ({ const Value t200083[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t200082, NM(539), SITE(130175), t200083, uint32_t(3)); }); });
(void)({ const Value t200084 = P14_86773; ({ const Value t200085[] = {({ const Value t200086[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box5_3761, undefined, t200086, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t200084, NM(1806), SITE(130176), t200085, uint32_t(4)); }); });
(void)({ const Value t200087 = P14_86773; ({ const Value t200088[] = {({ const Value t200089[] = {TX(9804)}; call(G.m_3758, undefined, t200089, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200087, NM(181), SITE(130177), t200088, uint32_t(2)); }); });
(void)({ const Value t200090 = P14_86773; ({ const Value t200091[] = {({ const Value t200092[] = {TX(9804)}; call(G.m_3758, undefined, t200092, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t200090, NM(236), SITE(130178), t200091, uint32_t(4)); }); });
Value E2_86775 = ({ const Value t200093[] = {TX(9805)}; call(G.s_3757, undefined, t200093, uint32_t(1)); }); Value F6_86776 = ({ const Value t200094[] = {TX(9806)}; call(G.m_3758, undefined, t200094, uint32_t(1)); }); Value G16_86777 = ({ const Value t200095[] = {TX(9807)}; call(G.m_3758, undefined, t200095, uint32_t(1)); });
if (!truthy(get(get(P14_86773, NM(112), SITE(130179)), NM(978), SITE(130180)))) {
{
(void)({ const Value t200096 = P14_86773; ({ const Value t200097[] = {G16_86777, TX(1575)}; invoke(t200096, NM(181), SITE(130181), t200097, uint32_t(2)); }); });
(void)({ const Value t200098 = P14_86773; ({ const Value t200099[] = {G16_86777, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.22)})})}; invoke(t200098, NM(236), SITE(130182), t200099, uint32_t(4)); }); });
(void)({ const Value t200100 = P14_86773; ({ const Value t200101[] = {({ const Value t200102[] = {TX(9808)}; call(G.m_3758, undefined, t200102, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t200100, NM(181), SITE(130183), t200101, uint32_t(2)); }); });
(void)({ const Value t200103 = P14_86773; ({ const Value t200104[] = {F6_86776, TX(1575)}; invoke(t200103, NM(181), SITE(130184), t200104, uint32_t(2)); }); });
(void)({ const Value t200105 = P14_86773; ({ const Value t200106[] = {F6_86776, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1424), Value(0.02)})})}; invoke(t200105, NM(236), SITE(130185), t200106, uint32_t(4)); }); });
(void)({ const Value t200107 = P14_86773; ({ const Value t200108[] = {TX(9809), Value(0.4), TX(2505), Value(0.6)}; invoke(t200107, NM(183), SITE(130186), t200108, uint32_t(4)); }); });
(void)({ const Value t200109 = P14_86773; ({ const Value t200110[] = {E2_86775}; invoke(t200109, NM(96), SITE(130187), t200110, uint32_t(1)); }); });
(void)({ const Value t200111 = P14_86773; ({ const Value t200112[] = {E2_86775, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200111, NM(1806), SITE(130188), t200112, uint32_t(4)); }); });
(void)({ const Value t200113 = P14_86773; ({ const Value t200114[] = {E2_86775, Value(0.3), TX(2505), Value(0.7)}; invoke(t200113, NM(1805), SITE(130189), t200114, uint32_t(4)); }); });
}
}
(void)({ const Value t200115 = P14_86773; ({ const Value t200116[] = {({ const Value t200117[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box5_3761, undefined, t200117, uint32_t(5)); }), TX(1424)}; invoke(t200115, NM(181), SITE(130190), t200116, uint32_t(2)); }); });
(void)({ const Value t200118 = P14_86773; ({ const Value t200119[] = {TX(1421), ({ const Value t200120[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box5_3761, undefined, t200120, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t200118, NM(257), SITE(130191), t200119, uint32_t(3)); }); });
{ double y_86785 = 47.2;
for (; (y_86785 < 51.0); (void)(y_86785 = (y_86785 + 1.1))) {
{ double x_86786 = (-4.0);
for (; (x_86786 < 4.2); (void)(x_86786 = (x_86786 + 1.1))) {
(void)({ const Value t200123 = P14_86773; ({ const Value t200124[] = {({ const Value t200125[] = {Value(x_86786), Value(y_86785), Value(0.32)}; call(G.ring3_3760, undefined, t200125, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t200123, NM(181), SITE(130192), t200124, uint32_t(3)); }); });
} }
} }
(void)({ const Value t200126 = P14_86773; ({ const Value t200127[] = {({ const Value t200128[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box5_3761, undefined, t200128, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t200126, NM(181), SITE(130193), t200127, uint32_t(2)); }); });
return undefined;
}
// bonnet 122583
Value w14859(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87365 = c[0]; 
Value b_87366 = ({ const Value t204615[] = {TX(10659)}; call(G.shut_3784, undefined, t204615, uint32_t(1)); });
(void)({ const Value t204616 = P14_87365; ({ const Value t204617[] = {b_87366, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t204616, NM(236), SITE(131703), t204617, uint32_t(4)); }); });
(void)({ const Value t204618 = P14_87365; ({ const Value t204619[] = {({ const Value t204620[] = {TX(10660)}; call(G.run4_3785, undefined, t204620, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t204618, NM(183), SITE(131704), t204619, uint32_t(4)); }); });
(void)({ const Value t204621 = P14_87365; ({ const Value t204622[] = {({ const Value t204623[] = {TX(10661)}; call(G.run4_3785, undefined, t204623, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204621, NM(183), SITE(131705), t204622, uint32_t(4)); }); });
(void)({ const Value t204624 = P14_87365; ({ const Value t204625[] = {({ const Value t204626[] = {TX(10662)}; call(G.run4_3785, undefined, t204626, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t204624, NM(183), SITE(131706), t204625, uint32_t(4)); }); });
return undefined;
}
// bonnet 122987
Value w14872(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87440 = c[0]; 
(void)({ const Value t205407 = P14_87440; ({ const Value t205408[] = {({ const Value t205409[] = {TX(10781)}; call(G.run4_3785, undefined, t205409, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205407, NM(1805), SITE(131966), t205408, uint32_t(4)); }); });
(void)({ const Value t205410 = P14_87440; ({ const Value t205411[] = {({ const Value t205412[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3786, undefined, t205412, uint32_t(3)); }), TX(2531)}; invoke(t205410, NM(96), SITE(131967), t205411, uint32_t(2)); }); });
(void)({ const Value t205413 = P14_87440; ({ const Value t205414[] = {({ const Value t205415[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3786, undefined, t205415, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t205413, NM(1806), SITE(131968), t205414, uint32_t(4)); }); });
(void)({ const Value t205416 = P14_87440; ({ const Value t205417[] = {({ const Value t205418[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3786, undefined, t205418, uint32_t(3)); }), TX(2531)}; invoke(t205416, NM(96), SITE(131969), t205417, uint32_t(2)); }); });
(void)({ const Value t205419 = P14_87440; ({ const Value t205420[] = {({ const Value t205421[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3786, undefined, t205421, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205419, NM(1806), SITE(131970), t205420, uint32_t(4)); }); });
Value h4_87441 = ({ const Value t205422[] = {TX(10782)}; call(G.half2_3782, undefined, t205422, uint32_t(1)); });
(void)({ const Value t205423 = P14_87440; ({ const Value t205424[] = {h4_87441, TX(1423)}; invoke(t205423, NM(181), SITE(131971), t205424, uint32_t(2)); }); });
(void)({ const Value t205425 = P14_87440; ({ const Value t205426[] = {h4_87441, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205425, NM(236), SITE(131972), t205426, uint32_t(4)); }); });
(void)({ const Value t205427 = P14_87440; ({ const Value t205428[] = {h4_87441, Value(0.4), TX(1424), Value(0.5)}; invoke(t205427, NM(183), SITE(131973), t205428, uint32_t(4)); }); });
return undefined;
}
// draw 123891
Value w14915(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87673 = c[0]; 
Value o_87674 = ({ const Value t206931[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t206931, uint32_t(3)); });
(void)({ const Value t206932 = P14_87673; ({ const Value t206933[] = {o_87674, Value(3.3), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(1.0)}; invoke(t206932, NM(183), SITE(132518), t206933, uint32_t(4)); }); });
(void)({ const Value t206934 = P14_87673; ({ const Value t206935[] = {({ const Value t206936[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t206936, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(114.0), Value(116.0)}), Value(0.5)}; invoke(t206934, NM(183), SITE(132519), t206935, uint32_t(4)); }); });
(void)({ const Value t206937 = P14_87673; ({ const Value t206938[] = {({ const Value t206939[] = {Value(0.0), Value(0.0), Value(17.1)}; call(G.ell_3835, undefined, t206939, uint32_t(3)); }), Value(0.3), TX(45), Value(0.8)}; invoke(t206937, NM(183), SITE(132520), t206938, uint32_t(4)); }); });
(void)({ const Value t206940 = P14_87673; ({ const Value t206941[] = {TX(11074), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t206940, NM(96), SITE(132521), t206941, uint32_t(2)); }); });
(void)({ const Value t206942 = P14_87673; ({ const Value t206943[] = {TX(11075), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t206942, NM(181), SITE(132522), t206943, uint32_t(2)); }); });
Value H6_87675 = TX(11076);
(void)({ const Value t206944 = P14_87673; ({ const Value t206945[] = {H6_87675, TX(2510)}; invoke(t206944, NM(181), SITE(132523), t206945, uint32_t(2)); }); });
(void)({ const Value t206946 = P14_87673; ({ const Value t206947[] = {H6_87675, Value((-11.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)}), Value(0.7)})})}; invoke(t206946, NM(236), SITE(132524), t206947, uint32_t(4)); }); });
(void)({ const Value t206948 = P14_87673; ({ const Value t206949[] = {H6_87675, Value(0.4), TX(1424), Value(0.8)}; invoke(t206948, NM(183), SITE(132525), t206949, uint32_t(4)); }); });
(void)({ const Value t206950 = P14_87673; ({ const Value t206951[] = {({ const Value t206952[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3835, undefined, t206952, uint32_t(3)); }), TX(1424)}; invoke(t206950, NM(181), SITE(132526), t206951, uint32_t(2)); }); });
(void)({ const Value t206953 = P14_87673; ({ const Value t206954[] = {({ const Value t206955[] = {Value(0.0), Value((-1.2)), Value(2.7)}; call(G.ell_3835, undefined, t206955, uint32_t(3)); }), Value(0.35), TX(2532), Value(0.7)}; invoke(t206953, NM(183), SITE(132527), t206954, uint32_t(4)); }); });
return undefined;
}
// bonnet 125382
Value w14990(const Call& c) { (void)c;     Value P14_88081 = c[0]; 
Value d_88082 = TX(11618);
(void)({ const Value t209512 = P14_88081; ({ const Value t209513[] = {d_88082, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209512, NM(236), SITE(133543), t209513, uint32_t(4)); }); });
(void)({ const Value t209514 = P14_88081; ({ const Value t209515[] = {TX(11619), Value(0.4), TX(2505), Value(0.4)}; invoke(t209514, NM(183), SITE(133544), t209515, uint32_t(4)); }); });
(void)({ const Value t209516 = P14_88081; ({ const Value t209517[] = {TX(11620), Value(0.4), TX(2505), Value(0.4)}; invoke(t209516, NM(183), SITE(133545), t209517, uint32_t(4)); }); });
(void)({ const Value t209518 = P14_88081; ({ const Value t209519[] = {TX(11621), Value(0.7), TX(1424), Value(0.9)}; invoke(t209518, NM(183), SITE(133546), t209519, uint32_t(4)); }); });
(void)({ const Value t209520 = P14_88081; ({ const Value t209521[] = {TX(11622), Value(0.7), TX(1424), Value(0.9)}; invoke(t209520, NM(183), SITE(133547), t209521, uint32_t(4)); }); });
return undefined;
}
// dash 125883
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88163 = c[0]; 
Value red_88164 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_88165 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t210433[] = {P14_88163, TX(11802), Value((-29.0)), Value((-23.4)), red_88164, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3879, undefined, t210433, uint32_t(6)); });
(void)({ const Value t210434 = P14_88163; ({ const Value t210435[] = {TX(11803), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_88165, Value(0.9)}), listed({Value(1.0), lo_88165, Value(0.25)})})}; invoke(t210434, NM(236), SITE(133893), t210435, uint32_t(4)); }); });
(void)({ const Value t210436 = P14_88163; ({ const Value t210437[] = {TX(11804), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t210436, NM(183), SITE(133894), t210437, uint32_t(4)); }); });
Value b_88166 = TX(11805);
(void)({ const Value t210438 = P14_88163; ({ const Value t210439[] = {b_88166, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t210438, NM(181), SITE(133895), t210439, uint32_t(2)); }); });
(void)({ const Value t210440 = P14_88163; ({ const Value t210441[] = {b_88166, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.7), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t210440, NM(236), SITE(133896), t210441, uint32_t(4)); }); });
(void)({ const Value t210442 = P14_88163; ({ const Value t210443[] = {b_88166, Value(0.5), TX(1424), Value(0.9)}; invoke(t210442, NM(183), SITE(133897), t210443, uint32_t(4)); }); });

(void)f15008((-39.0), (-22.0), (-29.4), (-18.6), P14_88163);
(void)f15008((-39.0), (-22.0), (-40.4), (-29.8), P14_88163);
(void)f15008(17.0, 34.4, (-29.4), (-18.6), P14_88163);
(void)f15008(17.0, 35.4, (-40.4), (-29.8), P14_88163);
{ double i_88172 = 0.0;
for (; (i_88172 < 4.0); (i_88172 = (i_88172 + 1.0))) {
{
(void)({ const Value t210445 = P14_88163; ({ const Value t210446[] = {({ const Value t210447[] = {Value((19.0 + (i_88172 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3867, undefined, t210447, uint32_t(5)); }), TX(1424)}; invoke(t210445, NM(181), SITE(133898), t210446, uint32_t(2)); }); });
(void)({ const Value t210448 = P14_88163; ({ const Value t210449[] = {({ const Value t210450[] = {Value((20.0 + (i_88172 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3867, undefined, t210450, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t210448, NM(181), SITE(133899), t210449, uint32_t(2)); }); });
}
} }
(void)({ const Value t210451[] = {P14_88163, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3876, undefined, t210451, uint32_t(6)); });
(void)({ const Value t210452[] = {P14_88163, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent5_3876, undefined, t210452, uint32_t(6)); });
(void)({ const Value t210453 = P14_88163; ({ const Value t210454[] = {({ const Value t210455[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3867, undefined, t210455, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t210453, NM(181), SITE(133900), t210454, uint32_t(2)); }); });
(void)({ const Value t210456 = P14_88163; ({ const Value t210457[] = {({ const Value t210458[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3867, undefined, t210458, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t210456, NM(236), SITE(133901), t210457, uint32_t(4)); }); });
(void)({ const Value t210459[] = {P14_88163, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent5_3876, undefined, t210459, uint32_t(6)); });
(void)({ const Value t210460[] = {P14_88163, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3880, undefined, t210460, uint32_t(5)); });
return undefined;
}
// X 126214
double f15019(double x_88248, Value s2_88245) { 
return (33.0 + (num(s2_88245) * x_88248));
}
// rear 126281
Value w15022(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88263 = c[0]; 
(void)({ const Value t211067 = P14_88263; ({ const Value t211068[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t211067, NM(539), SITE(134143), t211068, uint32_t(3)); }); });
(void)({ const Value t211069 = P14_88263; ({ const Value t211070[] = {TX(11921), TX(1424)}; invoke(t211069, NM(181), SITE(134144), t211070, uint32_t(2)); }); });
(void)({ const Value t211071[] = {P14_88263, ({ const Value t211072[] = {G.S322_3890}; call(G.hull5_3865, undefined, t211072, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3869, undefined, t211071, uint32_t(5)); });
(void)({ const Value t211073[] = {P14_88263, ({ const Value t211074[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_3865, undefined, t211074, uint32_t(1)); }), ({ const Value t211075[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_3865, undefined, t211075, uint32_t(1)); }), Value(91.0), Value(126.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(14.0)})})}; call(G.pane7_3870, undefined, t211073, uint32_t(6)); });
Value l_88264 = ({ const Value t211076[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_3865, undefined, t211076, uint32_t(1)); });
(void)({ const Value t211077 = P14_88263; ({ const Value t211078[] = {l_88264, TX(1446)}; invoke(t211077, NM(181), SITE(134145), t211078, uint32_t(2)); }); });
(void)({ const Value t211079 = P14_88263; ({ const Value t211080[] = {l_88264, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t211079, NM(236), SITE(134146), t211080, uint32_t(4)); }); });
(void)({ const Value t211081 = P14_88263; ({ const Value t211082[] = {l_88264, Value(0.4), TX(2505), Value(0.7)}; invoke(t211081, NM(183), SITE(134147), t211082, uint32_t(4)); }); });
(void)({ const Value t211083 = P14_88263; ({ const Value t211084[] = {({ const Value t211085[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_3865, undefined, t211085, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.15)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t211083, NM(236), SITE(134148), t211084, uint32_t(4)); }); });
(void)({ const Value t211086 = P14_88263; ({ const Value t211087[] = {TX(11922), Value(0.5), TX(2505), Value(0.8)}; invoke(t211086, NM(1805), SITE(134149), t211087, uint32_t(4)); }); });
(void)({ const Value t211088 = P14_88263; ({ const Value t211089[] = {TX(11923), Value(0.45), TX(2505), Value(0.6)}; invoke(t211088, NM(183), SITE(134150), t211089, uint32_t(4)); }); });
(void)({ const Value t211090 = P14_88263; ({ const Value t211091[] = {({ const Value t211092[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_3868, undefined, t211092, uint32_t(3)); }), TX(1424)}; invoke(t211090, NM(181), SITE(134151), t211091, uint32_t(2)); }); });
(void)({ const Value t211093 = P14_88263; ({ const Value t211094[] = {({ const Value t211095[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_3868, undefined, t211095, uint32_t(3)); }), TX(2549)}; invoke(t211093, NM(181), SITE(134152), t211094, uint32_t(2)); }); });
(void)({ const Value t211096 = P14_88263; ({ const Value t211097[] = {({ const Value t211098[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_3865, undefined, t211098, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t211096, NM(236), SITE(134153), t211097, uint32_t(4)); }); });
(void)({ const Value t211099 = P14_88263; ({ const Value t211100[] = {TX(11924), TX(1416)}; invoke(t211099, NM(181), SITE(134154), t211100, uint32_t(2)); }); });
(void)({ const Value t211101 = P14_88263; ({ const Value t211102[] = {TX(11924), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.85)})})}; invoke(t211101, NM(236), SITE(134155), t211102, uint32_t(4)); }); });
(void)({ const Value t211103 = P14_88263; ({ const Value t211104[] = {TX(11925), Value(0.4), TX(2505), Value(0.6)}; invoke(t211103, NM(1805), SITE(134156), t211104, uint32_t(4)); }); });
(void)({ const Value t211105 = P14_88263; ({ const Value t211106[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t211105, NM(573), SITE(134157), t211106, uint32_t(4)); }); });
Value L3_88265 = TX(11926);
(void)({ const Value t211107 = P14_88263; ({ const Value t211108[] = {L3_88265, TX(1424)}; invoke(t211107, NM(96), SITE(134158), t211108, uint32_t(2)); }); });
(void)({ const Value t211109 = P14_88263; ({ const Value t211110[] = {TX(11927), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211109, NM(96), SITE(134159), t211110, uint32_t(2)); }); });
(void)({ const Value t211111 = P14_88263; ({ const Value t211112[] = {TX(160), TX(11928), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t211111, NM(257), SITE(134160), t211112, uint32_t(3)); }); });
(void)({ const Value t211113 = P14_88263; ({ const Value t211114[] = {TX(2524), TX(11929), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t211113, NM(257), SITE(134161), t211114, uint32_t(3)); }); });
(void)({ const Value t211115 = P14_88263; ({ const Value t211116[] = {TX(4892), TX(11930)}; invoke(t211115, NM(257), SITE(134162), t211116, uint32_t(2)); }); });
(void)({ const Value t211117 = P14_88263; ({ const Value t211118[] = {TX(1857), TX(11931)}; invoke(t211117, NM(257), SITE(134163), t211118, uint32_t(2)); }); });
for (Walk t211119(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t211119.next();) { Value y_88267 = t211119.now();
{
(void)({ const Value t211120 = P14_88263; ({ const Value t211121[] = {glue({TX(11932), y_88267, TX(9110), y_88267}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t211120, NM(1805), SITE(134164), t211121, uint32_t(4)); }); });
(void)({ const Value t211122 = P14_88263; ({ const Value t211123[] = {glue({TX(11932), add(y_88267, Value(0.55)), TX(9110), add(y_88267, Value(0.55))}), Value(0.25), TX(1575), Value(0.22)}; invoke(t211122, NM(1805), SITE(134165), t211123, uint32_t(4)); }); });
}
}
(void)({ const Value t211124 = P14_88263; ({ const Value t211125[] = {L3_88265, Value(0.4), TX(1424), Value(0.8)}; invoke(t211124, NM(1805), SITE(134166), t211125, uint32_t(4)); }); });
(void)({ const Value t211126 = P14_88263; ({ const Value t211127[] = {({ const Value t211128[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3865, undefined, t211128, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.05)}), listed({Value(0.85), TX(1355), Value(0.55)}), listed({Value(1.0), TX(1355), Value(0.15)})})}; invoke(t211126, NM(236), SITE(134167), t211127, uint32_t(4)); }); });
(void)({ const Value t211129 = P14_88263; ({ const Value t211130[] = {TX(11933), Value(0.8), TX(1424), Value(0.8)}; invoke(t211129, NM(183), SITE(134168), t211130, uint32_t(4)); }); });
(void)({ const Value t211131 = P14_88263; ({ const Value t211132[] = {TX(11934), Value(0.7), TX(2505), Value(0.8)}; invoke(t211131, NM(183), SITE(134169), t211132, uint32_t(4)); }); });
(void)({ const Value t211133 = P14_88263; ({ const Value t211134[] = {({ const Value t211135[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_3865, undefined, t211135, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1766), Value(0.15)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t211133, NM(236), SITE(134170), t211134, uint32_t(4)); }); });
Value s2_88266 = TX(11935);
(void)({ const Value t211136 = P14_88263; ({ const Value t211137[] = {s2_88266, TX(1416)}; invoke(t211136, NM(181), SITE(134171), t211137, uint32_t(2)); }); });
(void)({ const Value t211138 = P14_88263; ({ const Value t211139[] = {s2_88266, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211138, NM(236), SITE(134172), t211139, uint32_t(4)); }); });
(void)({ const Value t211140 = P14_88263; ({ const Value t211141[] = {TX(11936), Value(0.4), TX(2505), Value(0.6)}; invoke(t211140, NM(183), SITE(134173), t211141, uint32_t(4)); }); });
(void)({ const Value t211142 = P14_88263; ({ const Value t211143[] = {TX(11937), TX(1424)}; invoke(t211142, NM(181), SITE(134174), t211143, uint32_t(2)); }); });
(void)({ const Value t211144 = P14_88263; ({ const Value t211145[] = {({ const Value t211146[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_3868, undefined, t211146, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t211144, NM(181), SITE(134175), t211145, uint32_t(2)); }); });
(void)({ const Value t211147 = P14_88263; ({ const Value t211148[] = {({ const Value t211149[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_3868, undefined, t211149, uint32_t(4)); }), TX(1424)}; invoke(t211147, NM(181), SITE(134176), t211148, uint32_t(2)); }); });
(void)({ const Value t211150 = P14_88263; ({ const Value t211151[] = {({ const Value t211152[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_3868, undefined, t211152, uint32_t(4)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t211150, NM(183), SITE(134177), t211151, uint32_t(4)); }); });
(void)({ const Value t211153 = P14_88263; ({ const Value t211154[] = {TX(11938), Value(0.4), TX(2505), Value(0.4)}; invoke(t211153, NM(1805), SITE(134178), t211154, uint32_t(4)); }); });
(void)({ const Value t211155[] = {P14_88263, TX(11939), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; call(G.side4_3873, undefined, t211155, uint32_t(5)); });
if (!truthy(get(get(P14_88263, NM(112), SITE(134179)), NM(978), SITE(134180)))) {
{
Value u_88268 = TX(11940);
(void)({ const Value t211156 = P14_88263; ({ const Value t211157[] = {u_88268, TX(1446)}; invoke(t211156, NM(96), SITE(134181), t211157, uint32_t(2)); }); });
(void)({ const Value t211158 = P14_88263; ({ const Value t211159[] = {u_88268, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.2), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.4)})})}; invoke(t211158, NM(1806), SITE(134182), t211159, uint32_t(4)); }); });
(void)({ const Value t211160 = P14_88263; ({ const Value t211161[] = {u_88268, Value(0.45), TX(2505), Value(0.8)}; invoke(t211160, NM(1805), SITE(134183), t211161, uint32_t(4)); }); });
(void)({ const Value t211162 = P14_88263; ({ const Value t211163[] = {TX(11941), Value(0.5), TX(1355), Value(0.45)}; invoke(t211162, NM(1805), SITE(134184), t211163, uint32_t(4)); }); });
Value b_88269 = TX(11942);
(void)({ const Value t211164 = P14_88263; ({ const Value t211165[] = {b_88269, TX(1446)}; invoke(t211164, NM(181), SITE(134185), t211165, uint32_t(2)); }); });
(void)({ const Value t211166 = P14_88263; ({ const Value t211167[] = {b_88269, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t211166, NM(236), SITE(134186), t211167, uint32_t(4)); }); });
(void)({ const Value t211168 = P14_88263; ({ const Value t211169[] = {b_88269, Value(0.45), TX(2505), Value(0.8)}; invoke(t211168, NM(183), SITE(134187), t211169, uint32_t(4)); }); });
}
}
return undefined;
}
// lens2 128489
Value w15103(const Call& c) { (void)c;     Value P14_88886 = c[0]; Value d_88887 = c[1]; Value y02_88888 = c[2]; Value y12_88889 = c[3]; 
return ({ const Value t214841 = P14_88886; ({ const Value t214842[] = {d_88887, y02_88888, y12_88889, listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t214841, NM(1806), SITE(135629), t214842, uint32_t(4)); }); });
}
// function 128954
Value w15121(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88961 = c.fn->held_()[0];   
Value c2_88964 = ({ const Value t215805[] = {TX(12864)}; call(G.shut_3784, undefined, t215805, uint32_t(1)); });
(void)({ const Value t215806 = P14_88961; ({ const Value t215807[] = {c2_88964}; invoke(t215806, NM(96), SITE(135960), t215807, uint32_t(1)); }); });
(void)({ const Value t215808 = P14_88961; ({ const Value t215809[] = {c2_88964, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215808, NM(1806), SITE(135961), t215809, uint32_t(4)); }); });
return undefined;
}
// draw 130613
Value w15207(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89513 = c[0]; Value L3_89514 = c[1]; Value X_89515 = c[2]; 
const Value t218950 = listOf(({ const Value t218949[] = {P14_89513, L3_89514, X_89515, made(SHAPE(2093), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3968, undefined, t218949, uint32_t(4)); })); Value x_89516 = element(t218950, 0.0); Value y_89517 = element(t218950, 1.0);
(void)({ const Value t218951[] = {P14_89513, ({ const Value t218952[] = {Value((num(x_89516) * 0.6)), Value(0.0), Value((num(x_89516) * 0.36)), Value((num(y_89517) - 3.0))}; call(G.two5_3965, undefined, t218952, uint32_t(4)); }), Value(0.24)}; call(G.fold_3958, undefined, t218951, uint32_t(3)); });
return undefined;
}
// draw 130682
Value w15216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89562 = c[0]; Value L3_89563 = c[1]; Value X_89564 = c[2]; 
const Value t219073 = listOf(({ const Value t219072[] = {P14_89562, L3_89563, X_89564, made(SHAPE(2086), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap2_3956, undefined, t219072, uint32_t(4)); })); Value x_89565 = element(t219073, 0.0); Value y_89566 = element(t219073, 1.0);
for (Walk t219074(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t219074.next();) { Value e_89567 = t219074.now();
{
Value d_89568 = ({ const Value t219075[] = {Value(((num(x_89565) * num(add(e_89567, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_89565) * num(add(e_89567, Value(0.08)))) * 0.92)), Value((num(y_89566) - 5.0))}; call(G.two5_3965, undefined, t219075, uint32_t(4)); });
if (truthy(get(get(P14_89562, NM(112), SITE(137033)), NM(381), SITE(137034)))) {
{
if (truthy(e_89567)) {
(void)({ const Value t219076[] = {P14_89562, Value(((num(x_89565) * num(e_89567)) * 1.12)), Value(((num(x_89565) * num(e_89567)) * 0.92)), Value(6.0), Value((num(y_89566) - 5.0)), Value(1.5), Value((num(x_89565) * 0.085)), made(SHAPE(2097), {Value(10.0)})}; call(G.wing2_3954, undefined, t219076, uint32_t(8)); });
} else {
(void)({ const Value t219077[] = {P14_89562, Value(0.0), Value(0.0), Value(6.0), Value((num(y_89566) - 5.0)), Value(1.5), Value((num(x_89565) * 0.085)), made(SHAPE(2097), {Value(10.0)})}; call(G.wing2_3954, undefined, t219077, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t219078 = P14_89562; ({ const Value t219079[] = {d_89568, Value(1.5), TX(1575), Value(0.24)}; invoke(t219078, NM(1805), SITE(137035), t219079, uint32_t(4)); }); });
(void)({ const Value t219080[] = {P14_89562, ({ const Value t219081[] = {Value(((num(x_89565) * num(add(e_89567, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_89565) * num(add(e_89567, Value(0.16)))) * 0.92)), Value((num(y_89566) - 5.0))}; call(G.two5_3965, undefined, t219081, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim10_3955, undefined, t219080, uint32_t(4)); });
}
}
return undefined;
}
// draw 130715
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89584 = c[0]; Value L3_89585 = c[1]; Value X_89586 = c[2]; 
const Value t219118 = listOf(({ const Value t219117[] = {P14_89584, L3_89585, X_89586, made(SHAPE(2086), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_3956, undefined, t219117, uint32_t(4)); })); Value x_89587 = element(t219118, 0.0); Value y_89588 = element(t219118, 1.0);
(void)({ const Value t219119[] = {P14_89584, ({ const Value t219120[] = {Value((num(x_89587) * 0.72)), Value(0.0), Value((num(x_89587) * 0.34)), Value((num(y_89588) - 5.0)), Value(6.0)}; call(G.between4_3967, undefined, t219120, uint32_t(5)); }), Value(0.0), y_89588, Value(0.12)}; call(G.raise_3959, undefined, t219119, uint32_t(5)); });
(void)({ const Value t219121[] = {P14_89584, ({ const Value t219122[] = {Value((num(x_89587) * 0.72)), Value(0.0), Value((num(x_89587) * 0.34)), Value((num(y_89588) - 5.0)), Value(6.0)}; call(G.two5_3965, undefined, t219122, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_3958, undefined, t219121, uint32_t(4)); });
return undefined;
}
// draw 130937
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89753 = c[0]; Value L3_89754 = c[1]; Value X_89755 = c[2]; 
const Value t219497 = listOf(({ const Value t219496[] = {P14_89753, L3_89754, X_89755, made(SHAPE(2086), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219496, uint32_t(4)); })); Value x_89756 = element(t219497, 0.0); Value y_89757 = element(t219497, 1.0);
if (truthy(get(get(P14_89753, NM(112), SITE(137081)), NM(381), SITE(137082)))) {
(void)({ const Value t219498[] = {P14_89753, Value(0.0), Value(0.0), Value(0.0), add(L3_89754, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_3954, undefined, t219498, uint32_t(7)); });
} else {
(void)({ const Value t219499 = P14_89753; ({ const Value t219500[] = {glue({TX(13364), ({ const Value t219501[] = {add(y_89757, Value(4.0))}; call(G.N5_3952, undefined, t219501, uint32_t(1)); })}), Value(2.4), TX(1575), Value(0.22)}; invoke(t219499, NM(183), SITE(137083), t219500, uint32_t(4)); }); });
}
(void)({ const Value t219502[] = {P14_89753, ({ const Value t219503[] = {Value((num(x_89756) * 0.86)), Value(0.0), Value((num(x_89756) * 0.84)), Value((num(y_89757) - 14.0))}; call(G.two5_3965, undefined, t219503, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_3958, undefined, t219502, uint32_t(4)); });
return undefined;
}
// COLOUR 131011
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value i_89762 = c[0]; Value v_89763 = c[1]; 
Value p_89764 = ({ const Value t219510 = ({ const Value t219509[] = {i_89762, v_89763}; call(G.paintOf2_1263, undefined, t219509, uint32_t(2)); }); truthy(t219510) ? t219510 : Value(object()); });
return listed({({ const Value t219511[] = {(truthy(({ const Value t219512 = regex(TX(13376), ""); ({ const Value t219513[] = {({ const Value t219514 = get(p_89764, NM(128), SITE(137088)); truthy(t219514) ? t219514 : TX(2); })}; invoke(t219512, NM(210), SITE(137089), t219513, uint32_t(1)); }); })) ? get(p_89764, NM(128), SITE(137087)) : TX(13375))}; call(G.hex7_3972, undefined, t219511, uint32_t(1)); }), (truthy(get(p_89764, NM(13), SITE(137093))) ? ({ const Value t219515[] = {get(p_89764, NM(13), SITE(137090))}; call(G.hex7_3972, undefined, t219515, uint32_t(1)); }) : (truthy(get(p_89764, NM(497), SITE(137092))) ? ({ const Value t219516[] = {get(p_89764, NM(497), SITE(137091))}; call(G.hex7_3972, undefined, t219516, uint32_t(1)); }) : null))});
}
// function 131080
Value w15279(const Call& c) { (void)c;     Value v_89837 = c[0]; 
return Value((num(v_89837) / 2.0));
}
// function 131410
Value w15332(const Call& c) { (void)c;     Value c2_90063 = c[0]; 
return get(c2_90063, NM(30), SITE(137470));
}
// function 131595
Value w15352(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_90106 = restArgs(c, 0); 
return ({ const Value t220204 = get(self, NM(554), SITE(137694)); ({ const Value t220205[] = {q2_90106}; invoke(t220204, NM(2), SITE(137695), t220205, uint32_t(1)); }); });
}
// function 133283
Value w15503(const Call& c) { (void)c;     Value a2_91032 = c[0]; Value b_91033 = c[1]; 
return Value(({ Value t222660 = get(b_91033, NM(217), SITE(139830)); (num(t222660) - num(get(a2_91032, NM(217), SITE(139831)))); }));
}
// stamp 133996
Value w15563(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_91366 = c[0]; 
(void)({ const Value t223367 = ({ const Value t223366[] = {get(self, NM(4), SITE(140426))}; call(G.heavenOf_1440, undefined, t223366, uint32_t(1)); }); ({ const Value t223368[] = {K_91366}; invoke(t223367, NM(1188), SITE(140427), t223368, uint32_t(1)); }); });
return K_91366;
}
// one8 134484
Value f15619(Value i_91654, Value gl_91646, Value lit6_91642) { 
(void)({ const Value t224401 = gl_91646; ({ const Value t224402[] = {get(i_91654, NM(122), SITE(141347))}; invoke(t224401, NM(919), SITE(141348), t224402, uint32_t(1)); }); });
(void)({ const Value t224403 = gl_91646; ({ const Value t224404[] = {TX(3002), (truthy(({ const Value t224407 = get(i_91654, NM(204), SITE(141350)); !truthy(t224407) ? t224407 : Value(less(element(get(i_91654, NM(204), SITE(141351)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224405 = lit6_91642; ({ const Value t224406[] = {Value(function(w15620, "", 2, {i_91654}, 2))}; invoke(t224405, NM(16), SITE(141349), t224406, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224403, NM(179), SITE(141352), t224404, uint32_t(2)); }); });
(void)({ const Value t224408 = gl_91646; ({ const Value t224409[] = {get(i_91654, NM(444), SITE(141353))}; invoke(t224408, NM(307), SITE(141354), t224409, uint32_t(1)); }); });
return undefined;
}
// round 134965
Value w15674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_92038 = c[0]; Value h4_92039 = c[1]; Value r_92040 = c[2]; Value t225226 = c[3]; if (t225226.undef()) t225226 = Value(1.0); Value k_92041 = t225226; 
Value q2_92042 = Value(array());
{ double i_92043 = 0.0;
for (; (i_92043 < 10.0); (i_92043 = (i_92043 + 1.0))) {
(void)({ const Value t225228 = q2_92042; ({ const Value t225229[] = {listed({add(b_92038, Value((num(r_92040) * std::cos(((i_92043 * M_PI) / 5.0))))), add(h4_92039, Value(({ double t225230 = (num(r_92040) * num(k_92041)); (t225230 * std::sin(((i_92043 * M_PI) / 5.0))); })))})}; invoke(t225228, NM(2), SITE(142016), t225229, uint32_t(1)); }); });
} }
return q2_92042;
}
// function 135019
Value w15695(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92132 = c[0]; 
return listed({Value(({ Value t225410 = element(p_92132, 0.0); (num(t225410) * num(get(self, NM(77), SITE(142111)))); })), element(p_92132, 1.0)});
}
// door 135249
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92231 = c[0]; 
(void)({ const Value t225707 = D9_92231; ({ const Value t225708[] = {TX(13464), Value(0.4), TX(1424), Value(0.7)}; invoke(t225707, NM(183), SITE(142289), t225708, uint32_t(4)); }); });
Value I2_92232 = TX(13479);
(void)({ const Value t225709 = D9_92231; ({ const Value t225710[] = {I2_92232, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t225709, NM(181), SITE(142290), t225710, uint32_t(2)); }); });
(void)({ const Value t225711 = D9_92231; ({ const Value t225712[] = {I2_92232, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t225711, NM(236), SITE(142291), t225712, uint32_t(2)); }); });
(void)({ const Value t225713 = D9_92231; ({ const Value t225714[] = {I2_92232, Value(0.4), TX(1424), Value(0.7)}; invoke(t225713, NM(47), SITE(142292), t225714, uint32_t(4)); }); });
(void)({ const Value t225715 = D9_92231; ({ const Value t225716[] = {({ const Value t225717 = D9_92231; ({ const Value t225718[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t225717, NM(82), SITE(142293), t225718, uint32_t(5)); }); }), TX(1424)}; invoke(t225715, NM(181), SITE(142294), t225716, uint32_t(2)); }); });
(void)({ const Value t225719 = D9_92231; ({ const Value t225720[] = {({ const Value t225721 = D9_92231; ({ const Value t225722[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t225721, NM(82), SITE(142295), t225722, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t225719, NM(181), SITE(142296), t225720, uint32_t(4)); }); });
(void)({ const Value t225723 = D9_92231; ({ const Value t225724[] = {TX(13480), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t225723, NM(181), SITE(142297), t225724, uint32_t(4)); }); });
(void)({ const Value t225725 = D9_92231; ({ const Value t225726[] = {TX(13481), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t225725, NM(183), SITE(142298), t225726, uint32_t(5)); }); });
(void)({ const Value t225727 = D9_92231; ({ const Value t225728[] = {({ const Value t225729 = D9_92231; ({ const Value t225730[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t225729, NM(82), SITE(142299), t225730, uint32_t(5)); }); }), TX(1424), Value(0.9), Value(5.4)}; invoke(t225727, NM(181), SITE(142300), t225728, uint32_t(4)); }); });
(void)({ const Value t225731[] = {D9_92231, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4130, undefined, t225731, uint32_t(4)); });
return undefined;
}
// clamp16 137164
Value w15859(const Call& c) { (void)c;     Value x_92797 = c[0]; Value t228190 = c[1]; if (t228190.undef()) t228190 = Value(0.0); Value a2_92798 = t228190; Value t228191 = c[2]; if (t228191.undef()) t228191 = Value(1.0); Value b_92799 = t228191; 
return (less(x_92797, a2_92798, 0) ? a2_92798 : (less(x_92797, b_92799, 1) ? b_92799 : x_92797));
}
// roof 141088
Value w16139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94553 = c[0]; Value r_94554 = c[1]; 
return (truthy(get(self, NM(2404), SITE(147932))) ? ({ const Value t233082 = ({ const Value t233081 = get(get(self, NM(1451), SITE(147929)), NM(801), SITE(147930)); truthy(t233081) ? t233081 : Value(array()); }); ({ const Value t233083[] = {Value(function(w16140, "", 2, {l_94553, r_94554}, 2)), Value(9999.0)}; invoke(t233082, NM(498), SITE(147931), t233083, uint32_t(2)); }); }) : Value(9999.0));
}
// function 141160
Value w16152(const Call& c) { (void)c;   const Value h4_94610 = c.fn->held_()[0];  Value n3_94612 = c[0]; 
return ({ const Value t233347[] = {({ const Value t233348 = h4_94610; ({ const Value t233349[] = {n3_94612, add(n3_94612, Value(2.0))}; invoke(t233348, NM(211), SITE(148239), t233349, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(148238)), undefined, t233347, uint32_t(2)); });
}
// greeted 141962
Value w16226(const Call& c) { Globals& G = *now_; (void)c;     Value v_94948 = c[0]; 
return (truthy(v_94948) ? ({ const Value t234450[] = {G.HI_4330, Value(1.0)}; call(G.write_4332, undefined, t234450, uint32_t(2)); }) : Value(!!truthy(({ const Value t234451[] = {G.HI_4330, Value(0.0)}; call(G.read4_4331, undefined, t234451, uint32_t(2)); }))));
}
// function 142272
Value w16273(const Call& c) { (void)c;     const Value t234855 = listOf(c[0]); Value n3_95056 = element(t234855, 0.0); Value k_95057 = c[1]; 
return listed({k_95057, n3_95056});
}
// function 142509
Value w16303(const Call& c) { (void)c;   const Value d_95134 = c.fn->held_()[0];  Value p_95136 = c[0]; 
return Value(less(p_95136, d_95134, 3));
}
// stir 143284
Value w16353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95280 = c[0]; 
(void)({ const Value t235892 = ({ const Value t235891[] = {add(get(self, NM(3582), SITE(150746)), x_95280)}; call(G.lim2_4383, undefined, t235891, uint32_t(1)); }); set(self, NM(3582), t235892, SITE(150747)); t235892; });
return undefined;
}
// function 143353
Value w16370(const Call& c) { (void)c;   const Value c2_95334 = c.fn->held_()[0];  Value x_95339 = c[0]; 
return Value(!equal(x_95339, get(c2_95334, NM(49), SITE(150872))));
}
// function 143738
Value w16436(const Call& c) { Globals& G = *now_; (void)c;     Value e_95518 = c[0]; 
return Value((({ Value t236783 = ({ const double t236780 = ({ Value t236778 = get(e_95518, NM(1620), SITE(151557)); (num(t236778) * double(less(get(e_95518, NM(182), SITE(151558)), Value(1000.0), 0))); }); truthy(t236780) ? Value(t236780) : ({ const Value t236779[] = {e_95518, TX(2022), TX(1875), TX(14005)}; call(G.at12_4391, undefined, t236779, uint32_t(4)); }); }); (num(t236783) * num(({ Value t236782 = ({ Value t236781 = get(e_95518, NM(263), SITE(151559)); add(t236781, get(e_95518, NM(3664), SITE(151560))); }); add(t236782, Value((0.3 * num(get(e_95518, NM(326), SITE(151561)))))); }))); }) * 0.7));
}
// function 143771
Value w16468(const Call& c) { (void)c;     Value e_95550 = c[0]; 
return Value(({ double t237051 = (({ double t237050 = ({ Value t237047 = ({ const Value t237043 = e_95550; ({ const Value t237044[] = {TX(1829), TX(52), TX(191), TX(14010)}; invoke(t237043, NM(53), SITE(151692), t237044, uint32_t(4)); }); }); (num(t237047) * num(({ const Value t237045 = e_95550; ({ const Value t237046[] = {Value((-1.0)), Value(4.0)}; invoke(t237045, NM(377), SITE(151693), t237046, uint32_t(2)); }); }))); }); (t237050 * num(({ const Value t237048 = e_95550; ({ const Value t237049[] = {Value(275.0), Value(112.0)}; invoke(t237048, NM(395), SITE(151694), t237049, uint32_t(2)); }); }))); }) * 0.8); (t237051 * double(less(get(e_95550, NM(182), SITE(151695)), Value(1900.0), 0))); }));
}
// function 143826
Value w16518(const Call& c) { Globals& G = *now_; (void)c;     Value e_95600 = c[0]; 
return Value((({ Value t237366 = ({ Value t237363 = ({ const Value t237360 = e_95600; ({ const Value t237361[] = {TX(8156)}; invoke(t237360, NM(53), SITE(151846), t237361, uint32_t(1)); }); }); add(t237363, Value((0.5 * num(({ const Value t237362[] = {e_95600, TX(1985), TX(8208)}; call(G.at12_4391, undefined, t237362, uint32_t(3)); }))))); }); (num(t237366) * num(({ const Value t237364 = e_95600; ({ const Value t237365[] = {Value((-4.0)), Value(1.0)}; invoke(t237364, NM(377), SITE(151847), t237365, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143836
Value w16528(const Call& c) { (void)c;     Value e_95610 = c[0]; 
return Value(({ Value t237421 = ({ const Value t237417 = e_95610; ({ const Value t237418[] = {TX(8156)}; invoke(t237417, NM(53), SITE(151871), t237418, uint32_t(1)); }); }); (num(t237421) * ({ double t237420 = ({ double t237419 = (num(get(e_95610, NM(3663), SITE(151872))) * 1.6); (t237419 + (0.2 * num(get(e_95610, NM(263), SITE(151873))))); }); (t237420 + (0.4 * num(get(e_95610, NM(3664), SITE(151874))))); })); }));
}
// function 143911
Value w16597(const Call& c) { (void)c;     Value e_95679 = c[0]; 
return Value((truthy(get(e_95679, NM(419), SITE(152121))) ? 0.35 : 0.0));
}
// function 144136
Value w16757(const Call& c) { (void)c;     Value e_95847 = c[0]; 
return Value((({ double t238911 = ({ Value t238908 = ({ Value t238905 = get(e_95847, NM(326), SITE(152613)); add(t238905, Value((0.6 * num(get(e_95847, NM(3664), SITE(152614)))))); }); (num(t238908) * num(({ const Value t238906 = e_95847; ({ const Value t238907[] = {TX(2047), TX(14020)}; invoke(t238906, NM(53), SITE(152615), t238907, uint32_t(2)); }); }))); }); (t238911 * num(({ const Value t238909 = e_95847; ({ const Value t238910[] = {Value(70.0), Value(215.0)}; invoke(t238909, NM(395), SITE(152616), t238910, uint32_t(2)); }); }))); }) * 1.2));
}
// step 144272
Value w16807(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95930 = c[0]; Value dt_95931 = c[1]; 
(void)({ const Value t239344 = self; const Value t239346 = get(t239344, NM(122), SITE(152906)); const Value t239347 = add(t239346, dt_95931); set(t239344, NM(122), t239347, SITE(152907)); t239347; });
Value t_95932 = get(self, NM(122), SITE(152908));
(void)({ const Value t239351 = ({ const Value t239350 = get(o_95930, NM(1755), SITE(152909)); !t239350.none() ? t239350 : ({ Value t239349 = get(self, NM(1755), SITE(152910)); add(t239349, Value(((num(({ const Value t239348 = get(o_95930, NM(1830), SITE(152911)); truthy(t239348) ? t239348 : Value(0.0); })) / 3.6) * num(dt_95931)))); }); }); set(self, NM(1755), t239351, SITE(152912)); t239351; });
double kmh_95933 = std::fabs(num(({ const Value t239352 = get(o_95930, NM(1830), SITE(152913)); truthy(t239352) ? t239352 : Value(0.0); })));
(void)({ const Value t239353 = o_95930; set(self, NM(2875), t239353, SITE(152914)); t239353; });
Value room8_95934 = (equal(get(o_95930, NM(78), SITE(152920)), TX(1577)) ? ({ const Value t239360 = ({ Value t239355; t239355 = ({ const Value t239357 = ({ const Value t239356 = get(o_95930, NM(119), SITE(152915)); if (t239356.none()) goto L239354; get(t239356, NM(78), SITE(152916)); }); if (t239357.none()) goto L239354; const Value t239358 = get(t239357, NM(1867), SITE(152917)); if (t239358.none()) goto L239354; ({ const Value t239359[] = {get(o_95930, NM(119), SITE(152918)), get(self, NM(1755), SITE(152919))}; call(t239358, t239357, t239359, uint32_t(2)); }); }); L239354: t239355; }); truthy(t239360) ? t239360 : TX(2); }) : null);
if ((!truthy(get(o_95930, NM(78), SITE(152921))) || equal(room8_95934, TX(2)))) {
{
(void)({ const Value t239361 = Value(array()); set(self, NM(790), t239361, SITE(152922)); t239361; });
(void)({ const Value t239362 = get(self, NM(3667), SITE(152923)); invoke(t239362, NM(178), SITE(152924), nullptr, uint32_t(0)); });
(void)({ const Value t239363 = Value(array()); set(self, NM(3668), t239363, SITE(152925)); t239363; });
(void)({ const Value t239364 = ((kmh_95933 < 3.0) ? add(get(self, NM(523), SITE(152926)), dt_95931) : Value(0.0)); set(self, NM(523), t239364, SITE(152927)); t239364; });
if (truthy(get(o_95930, NM(78), SITE(152928)))) {
(void)({ const Value t239365 = self; ({ const Value t239366[] = {o_95930}; invoke(t239365, NM(3679), SITE(152929), t239366, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t239367 = get(self, NM(3680), SITE(152930)); !equal(t239367, get(o_95930, NM(78), SITE(152931))); })) {
{
if (truthy(get(self, NM(3680), SITE(152932)))) {
{
Value p_95937 = get(self, NM(1755), SITE(152933));
(void)({ const Value t239368 = self; invoke(t239368, NM(178), SITE(152934), nullptr, uint32_t(0)); });
(void)({ const Value t239369 = p_95937; set(self, NM(1755), t239369, SITE(152935)); t239369; });
}
}
(void)({ const Value t239370 = get(o_95930, NM(78), SITE(152936)); set(self, NM(3680), t239370, SITE(152937)); t239370; });
}
}
if ((((num(t_95932) - num(get(self, NM(91), SITE(152938)))) > 1.0) || !truthy(get(self, NM(216), SITE(152939))))) {
{
(void)({ const Value t239371 = t_95932; set(self, NM(91), t239371, SITE(152940)); t239371; });
(void)({ const Value t239372 = self; ({ const Value t239373[] = {o_95930}; invoke(t239372, NM(3681), SITE(152941), t239373, uint32_t(1)); }); });
(void)({ const Value t239376 = ({ const Value t239374 = self; ({ const Value t239375[] = {o_95930}; invoke(t239374, NM(2647), SITE(152942), t239375, uint32_t(1)); }); }); set(self, NM(216), t239376, SITE(152943)); t239376; });
(void)({ const Value t239377 = self; ({ const Value t239378[] = {Value(kmh_95933)}; invoke(t239377, NM(1035), SITE(152944), t239378, uint32_t(1)); }); });
(void)({ const Value t239379 = self; invoke(t239379, NM(456), SITE(152945), nullptr, uint32_t(0)); });
}
}
Value e_95935 = get(self, NM(216), SITE(152946));
(void)({ const double t239380 = kmh_95933; set(e_95935, NM(1830), Value(t239380), SITE(152947)); t239380; });
(void)({ const Value t239381 = self; const Value t239383 = get(t239381, NM(3660), SITE(152948)); const Value t239384 = add(t239383, Value(({ double t239388 = ({ Value t239386 = ({ const Value t239385 = get(o_95930, NM(3682), SITE(152949)); truthy(t239385) ? t239385 : Value(0.0); }); (num(t239386) - num(get(self, NM(3660), SITE(152950)))); }); (t239388 * num(({ const Value t239387[] = {Value((num(dt_95931) * 5.0))}; call(G.lim4_4410, undefined, t239387, uint32_t(1)); }))); }))); set(t239381, NM(3660), t239384, SITE(152951)); t239384; });
double open11_95936 = ((kmh_95933 > 45.0) ? 0.0 : (truthy(get(o_95930, NM(2322), SITE(152953))) ? (0.3 * num(({ const Value t239389[] = {Value((1.0 - (num(get(self, NM(3660), SITE(152952))) * 3.0)))}; call(G.lim4_4410, undefined, t239389, uint32_t(1)); }))) : 1.0));
(void)({ const Value t239390 = self; const Value t239392 = get(t239390, NM(797), SITE(152954)); const Value t239393 = add(t239392, Value(({ double t239395 = (open11_95936 - num(get(self, NM(797), SITE(152955)))); (t239395 * num(({ const Value t239394[] = {Value((num(dt_95931) * (less(Value(open11_95936), get(self, NM(797), SITE(152956)), 0) ? 2.5 : 0.075)))}; call(G.lim4_4410, undefined, t239394, uint32_t(1)); }))); }))); set(t239390, NM(797), t239393, SITE(152957)); t239393; });
(void)({ const Value t239396 = ((kmh_95933 < 3.0) ? add(get(self, NM(523), SITE(152958)), dt_95931) : Value(0.0)); set(self, NM(523), t239396, SITE(152959)); t239396; });
if ((less(get(self, NM(3660), SITE(152960)), Value(0.33), 1) && less(t_95932, ({ const Value t239397 = get(get(self, NM(1977), SITE(152961)), NM(3660), SITE(152962)); !t239397.none() ? t239397 : Value((-9.0)); }), 1))) {
{
(void)({ Value t239399 = get(self, NM(1977), SITE(152963)); ({ const Value t239398 = add(t_95932, Value(1.5)); set(t239399, NM(3660), t239398, SITE(152964)); t239398; }); });
(void)({ const Value t239400 = self; ({ const Value t239401[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t239400, NM(954), SITE(152965), t239401, uint32_t(3)); }); });
if (less(({ const Value t239402 = self; invoke(t239402, NM(1269), SITE(152966), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t239403 = self; ({ const Value t239404[] = {Value(1.2), Value(0.7)}; invoke(t239403, NM(1605), SITE(152967), t239404, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t239407 = ({ const Value t239405 = get(o_95930, NM(787), SITE(152968)); !truthy(t239405) ? t239405 : Value(!truthy(get(self, NM(3683), SITE(152969)))); }); !truthy(t239407) ? t239407 : Value(less(t_95932, ({ const Value t239406 = get(get(self, NM(1977), SITE(152970)), NM(787), SITE(152971)); !t239406.none() ? t239406 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239409 = get(self, NM(1977), SITE(152972)); ({ const Value t239408 = add(t_95932, Value(7.0)); set(t239409, NM(787), t239408, SITE(152973)); t239408; }); });
(void)({ const Value t239410 = self; ({ const Value t239411[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t239410, NM(954), SITE(152974), t239411, uint32_t(3)); }); });
(void)({ const Value t239412 = self; ({ const Value t239413[] = {Value(0.9), Value(0.85)}; invoke(t239412, NM(1605), SITE(152975), t239413, uint32_t(2)); }); });
}
}
(void)({ const bool t239414 = !!truthy(get(o_95930, NM(787), SITE(152976))); set(self, NM(3683), Value(t239414), SITE(152977)); t239414; });
if (truthy(({ const Value t239416 = get(o_95930, NM(578), SITE(152978)); !truthy(t239416) ? t239416 : Value(less(t_95932, ({ const Value t239415 = get(get(self, NM(1977), SITE(152979)), NM(578), SITE(152980)); !t239415.none() ? t239415 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t239418 = get(self, NM(1977), SITE(152981)); ({ const Value t239417 = add(t_95932, Value(75.0)); set(t239418, NM(578), t239417, SITE(152982)); t239417; }); });
(void)({ const Value t239419 = self; ({ const Value t239420[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t239419, NM(1605), SITE(152983), t239420, uint32_t(3)); }); });
}
}
(void)({ const Value t239421 = self; ({ const Value t239422[] = {o_95930, dt_95931}; invoke(t239421, NM(3684), SITE(152984), t239422, uint32_t(2)); }); });
(void)({ const Value t239423 = self; ({ const Value t239424[] = {o_95930}; invoke(t239423, NM(1999), SITE(152985), t239424, uint32_t(1)); }); });
(void)({ const Value t239425 = self; ({ const Value t239426[] = {o_95930}; invoke(t239425, NM(1313), SITE(152986), t239426, uint32_t(1)); }); });
(void)({ const Value t239427 = self; ({ const Value t239428[] = {o_95930, dt_95931}; invoke(t239427, NM(3303), SITE(152987), t239428, uint32_t(2)); }); });
(void)({ const Value t239429 = self; ({ const Value t239430[] = {o_95930}; invoke(t239429, NM(3685), SITE(152988), t239430, uint32_t(1)); }); });
{ Value i_95938 = lengthOf(get(self, NM(1947), SITE(152989)), SITE(152990));
for (; truthy(({ const double t239432 = num(i_95938); i_95938 = Value((t239432 - 1.0)); t239432; })); ) {
if (less(get(({ Value t239433 = get(self, NM(1947), SITE(152991)); element(t239433, i_95938); }), NM(53), SITE(152992)), t_95932, 2)) {
(void)({ const Value t239436 = element(({ const Value t239434 = get(self, NM(1947), SITE(152993)); ({ const Value t239435[] = {i_95938, Value(1.0)}; invoke(t239434, NM(318), SITE(152994), t239435, uint32_t(2)); }); }), 0.0); invoke(t239436, NM(922), SITE(152995), nullptr, uint32_t(0)); });
}
} }
if (less(t_95932, get(self, NM(3347), SITE(152996)), 1)) {
{
(void)({ const Value t239437 = add(t_95932, get(self, NM(458), SITE(152997))); set(self, NM(3347), t239437, SITE(152998)); t239437; });
(void)({ const Value t239440 = add(t_95932, Value((less(get(e_95935, NM(326), SITE(153001)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t239438 = self; invoke(t239438, NM(1269), SITE(152999), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t239439 = self; invoke(t239439, NM(1269), SITE(153000), nullptr, uint32_t(0)); }))))))); set(self, NM(2103), t239440, SITE(153002)); t239440; });
(void)({ const double t239443 = ({ double t239442 = ((num(get(self, NM(2103), SITE(153003))) - num(t_95932)) + 28.0); (t239442 + (45.0 * num(({ const Value t239441 = self; invoke(t239441, NM(1269), SITE(153004), nullptr, uint32_t(0)); })))); }); set(self, NM(458), Value(t239443), SITE(153005)); t239443; });
}
}
if (((kmh_95933 < 62.0) && !truthy(get(e_95935, NM(453), SITE(153006))))) {
{
for (Walk t239444(get(self, NM(790), SITE(153007))); t239444.next();) { Value r_95939 = t239444.now();
if (less(t_95932, get(r_95939, NM(494), SITE(153008)), 3)) {
(void)({ const Value t239445 = self; ({ const Value t239446[] = {r_95939}; invoke(t239445, NM(226), SITE(153009), t239446, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t239447 = self; ({ const Value t239448[] = {Value(kmh_95933)}; invoke(t239447, NM(3686), SITE(153010), t239448, uint32_t(1)); }); });
for (Walk t239449(get(self, NM(790), SITE(153011))); t239449.next();) { Value r_95940 = t239449.now();
(void)({ const Value t239450 = r_95940; const Value t239452 = get(t239450, NM(7), SITE(153012)); const Value t239453 = add(t239452, Value((num(get(r_95940, NM(2648), SITE(153013))) * num(dt_95931)))); set(t239450, NM(7), t239453, SITE(153014)); t239453; });
}
return undefined;
}
// function 144443
Value w16826(const Call& c) { (void)c;   const Value r_95998 = c.fn->held_()[0]; const Value m3_96001 = c.fn->held_()[1];  Value q2_96014 = c[0]; 
return Value((({ Value t239773 = get(q2_96014, NM(167), SITE(153335)); equal(t239773, get(r_95998, NM(167), SITE(153336))); }) && !truthy(get(m3_96001, NM(3688), SITE(153337)))));
}
// set 144886
Value w16882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t240419 = c[0]; if (t240419.undef()) t240419 = Value(object()); const Value t240420 = t240419; needObject(t240420); Value music_96222 = get(t240420, NM(2331), SITE(153957)); Value world_96223 = get(t240420, NM(119), SITE(153958)); Value mic_96224 = get(t240420, NM(726), SITE(153959)); Value volume_96225 = get(t240420, NM(2329), SITE(153960)); 
if (!looseEqual(music_96222, null)) {
(void)({ const Value t240422 = ({ const Value t240421[] = {Value(num(music_96222)), Value(0.0), Value(2.0)}; call(G.lim5_4423, undefined, t240421, uint32_t(3)); }); set(self, NM(2331), t240422, SITE(153961)); t240422; });
}
if (!looseEqual(world_96223, null)) {
(void)({ const Value t240424 = ({ const Value t240423[] = {Value(num(world_96223)), Value(0.0), Value(1.6)}; call(G.lim5_4423, undefined, t240423, uint32_t(3)); }); set(self, NM(119), t240424, SITE(153962)); t240424; });
}
if (!looseEqual(volume_96225, null)) {
(void)({ const Value t240426 = ({ const Value t240425[] = {Value(num(volume_96225)), Value(0.0), Value(1.6)}; call(G.lim5_4423, undefined, t240425, uint32_t(3)); }); set(self, NM(2329), t240426, SITE(153963)); t240426; });
}
if (!looseEqual(mic_96224, null)) {
(void)({ const double t240427 = double(i32(num(mic_96224)) | i32(0.0)); set(self, NM(726), Value(t240427), SITE(153964)); t240427; });
}
if (!truthy(get(self, NM(2331), SITE(153965)))) {
(void)({ const Value t240428 = self; ({ const Value t240429[] = {Value(0.2)}; invoke(t240428, NM(3712), SITE(153966), t240429, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(119), SITE(153967)))) {
{
for (Walk t240430(({ Arr* t240431 = array(1); spread(t240431, get(self, NM(1358), SITE(153968))); Value{t240431}; })); t240430.next();) { Value v_96226 = t240430.now();
(void)({ const Value t240432 = self; ({ const Value t240433[] = {v_96226, Value(0.15)}; invoke(t240432, NM(913), SITE(153969), t240433, uint32_t(2)); }); });
}
(void)({ const Value t240434 = Value(array()); set(self, NM(445), t240434, SITE(153970)); t240434; });
}
}
return undefined;
}
// life 145023
Value w16896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_96288 = c[0]; Value t240715 = c[1]; if (t240715.undef()) t240715 = Value(0.0); Value look7_96289 = t240715; 
Value l_96290 = ({ const Value t240716 = get(L3_96288, NM(924), SITE(154214)); ({ const Value t240717[] = {Value(0.0)}; invoke(t240716, NM(318), SITE(154215), t240717, uint32_t(1)); }); });
if (!truthy(get(self, NM(1879), SITE(154216)))) {
return undefined;
}
for (Walk t240718(l_96290); t240718.next();) { Value q2_96292 = t240718.now();
{
Value all6_96293 = ({ const Value t240719 = self; ({ const Value t240720[] = {get(q2_96292, NM(135), SITE(154217))}; invoke(t240719, NM(904), SITE(154218), t240720, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_96293, SITE(154219)))) {
continue;
}
Value k_96294 = element(all6_96293, double(i32(({ Value t240722 = ({ const Value t240721 = self; invoke(t240721, NM(1269), SITE(154220), nullptr, uint32_t(0)); }); (num(t240722) * num(lengthOf(all6_96293, SITE(154221)))); })) | i32(0.0)));
if ((less(lengthOf(all6_96293, SITE(154222)), Value(1.0), 1) && ({ Value t240726 = k_96294; equal(t240726, ({ Value t240724; t240724 = ({ const Value t240725 = get(self, NM(3716), SITE(154223)); if (t240725.none()) goto L240723; element(t240725, get(q2_96292, NM(135), SITE(154224))); }); L240723: t240724; })); }))) {
(void)(k_96294 = element(all6_96293, ({ Value t240729 = add(({ const Value t240727 = all6_96293; ({ const Value t240728[] = {k_96294}; invoke(t240727, NM(357), SITE(154225), t240728, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t240729), num(lengthOf(all6_96293, SITE(154226)))); })));
}
(void)({ Value t240733 = ({ const Value t240731 = self; Value t240730 = get(t240731, NM(3716), SITE(154227)); if (!truthy(t240730)) { t240730 = Value(object()); set(t240731, NM(3716), t240730, SITE(154228)); } t240730; }); Value t240734 = get(q2_96292, NM(135), SITE(154229)); ({ const Value t240732 = k_96294; put(t240733, t240734, t240732); t240732; }); });
const Value t240737 = listOf(({ const Value t240735 = self; ({ const Value t240736[] = {q2_96292, L3_96288, look7_96289}; invoke(t240735, NM(2011), SITE(154230), t240736, uint32_t(3)); }); })); Value v_96295 = element(t240737, 0.0); Value d_96296 = element(t240737, 1.0);
(void)({ const Value t240738 = self; ({ const Value t240739[] = {k_96294, ({ const Value t240740 = get(q2_96292, NM(856), SITE(154231)); truthy(t240740) ? t240740 : Value(0.0); }), add(get(q2_96292, NM(903), SITE(154232)), d_96296), made(SHAPE(2327), {v_96295, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_96292, NM(108), SITE(154233))) - 16.0))))), Value((less(get(q2_96292, NM(903), SITE(154234)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14111), ({ const Value t240741 = get(self, NM(917), SITE(154235)); !truthy(t240741) ? t240741 : Value(!truthy(get(q2_96292, NM(1504), SITE(154236)))); })})}; invoke(t240738, NM(3622), SITE(154237), t240739, uint32_t(4)); }); });
}
}
double near13_96291 = 0.0;
for (Walk t240742(({ const Value t240745 = self; Value t240744 = get(t240745, NM(3717), SITE(154238)); if (!truthy(t240744)) { t240744 = construct(global(NM(396), SITE(154240)), nullptr, uint32_t(0)); set(t240745, NM(3717), t240744, SITE(154239)); } t240744; })); t240742.next();) { const Value t240743 = listOf(t240742.now()); Value q2_96297 = element(t240743, 0.0); Value b_96298 = element(t240743, 1.0);
if (!truthy(({ const Value t240746 = get(L3_96288, NM(2845), SITE(154241)); ({ const Value t240747[] = {q2_96297}; invoke(t240746, NM(57), SITE(154242), t240747, uint32_t(1)); }); }))) {
{
(void)({ const Value t240748 = get(self, NM(3717), SITE(154243)); ({ const Value t240749[] = {q2_96297}; invoke(t240748, NM(496), SITE(154244), t240749, uint32_t(1)); }); });
(void)({ const bool t240750 = true; set(b_96298, NM(2132), Value(t240750), SITE(154245)); t240750; });
(void)({ const Value t240751 = self; ({ const Value t240752[] = {b_96298, Value(0.8)}; invoke(t240751, NM(3718), SITE(154246), t240752, uint32_t(2)); }); });
}
}
}
for (Walk t240753(get(L3_96288, NM(2845), SITE(154247))); t240753.next();) { Value q2_96299 = t240753.now();
{
Value b_96300 = ({ const Value t240754 = get(self, NM(3717), SITE(154248)); ({ const Value t240755[] = {q2_96299}; invoke(t240754, NM(176), SITE(154249), t240755, uint32_t(1)); }); });
if (!truthy(b_96300)) {
{
(void)({ const Value t240756 = get(self, NM(3717), SITE(154250)); ({ const Value t240757[] = {q2_96299, (b_96300 = Value(object()))}; invoke(t240756, NM(179), SITE(154251), t240757, uint32_t(2)); }); });
(void)({ const Value t240758 = self; ({ const Value t240759[] = {q2_96299, b_96300}; invoke(t240758, NM(3719), SITE(154252), t240759, uint32_t(2)); }); });
}
}
const Value t240762 = listOf(({ const Value t240760 = self; ({ const Value t240761[] = {get(q2_96299, NM(95), SITE(154253)), L3_96288, look7_96289}; invoke(t240760, NM(2011), SITE(154254), t240761, uint32_t(3)); }); })); Value v_96301 = element(t240762, 0.0); Value d_96302 = element(t240762, 1.0);
if (truthy(get(b_96300, NM(627), SITE(154255)))) {
{
Value a2_96303 = get(get(self, NM(1992), SITE(154256)), NM(3625), SITE(154257));
(void)({ const Value t240763 = get(get(b_96300, NM(627), SITE(154258)), NM(627), SITE(154259)); ({ const Value t240764[] = {({ const Value t240765[] = {add(get(q2_96299, NM(903), SITE(154260)), d_96302)}; call(G.db2_4424, undefined, t240765, uint32_t(1)); }), a2_96303, Value(0.25)}; invoke(t240763, NM(3627), SITE(154261), t240764, uint32_t(3)); }); });
(void)({ Value t240767; t240767 = ({ const Value t240769 = ({ const Value t240768 = get(b_96300, NM(741), SITE(154262)); if (t240768.none()) goto L240766; get(t240768, NM(741), SITE(154263)); }); ({ const Value t240770[] = {v_96301, a2_96303, Value(0.2)}; invoke(t240769, NM(3627), SITE(154264), t240770, uint32_t(3)); }); }); L240766: t240767; });
(void)(near13_96291 = 1.0);
}
}
}
}
(void)({ const double t240771 = near13_96291; set(self, NM(3720), Value(t240771), SITE(154265)); t240771; });
return undefined;
}
// function 145250
Value w16919(const Call& c) { (void)c;   const Value late3_96367 = c.fn->held_()[0];  Value k2_96382 = c[0]; 
return Value(!truthy(({ const Value t241063 = late3_96367; ({ const Value t241064[] = {k2_96382}; invoke(t241063, NM(277), SITE(154533), t241064, uint32_t(1)); }); })));
}
// function 146885
Value w17145(const Call& c) { Globals& G = *now_; (void)c;     Value q2_97169 = c[0]; 
return ({ const Value t243522[] = {q2_97169}; call(G.evened_50, undefined, t243522, uint32_t(1)); });
}
// back 148000
Value w17232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_97634 = c[0]; Value b_97635 = c[1]; const Value t245061 = c[2]; needObject(t245061); Value ground5_97636 = get(t245061, NM(364), SITE(158040)); Box* yh_97637 = box(get(t245061, NM(612), SITE(158041))); Value k_97638 = get(t245061, NM(135), SITE(158042)); Value eye4_97639 = get(t245061, NM(805), SITE(158043)); Value t245062 = get(t245061, NM(53), SITE(158044)); if (t245062.undef()) t245062 = Value(0.36); Value at14_97640 = t245062; Value t245063 = get(t245061, NM(88), SITE(158045)); if (t245063.undef()) t245063 = k_97638; Value base10_97641 = t245063; 
Value h4_97642 = get(self, NM(120), SITE(158046)); Value w_97643 = get(self, NM(1125), SITE(158047));
if (!truthy(h4_97642)) {
return Value(false);
}
Value S37_97644 = ({ const Value t245064[] = {w_97643}; call(G.siteOf_3331, undefined, t245064, uint32_t(1)); }); bool strip5_97645 = !equal(get(self, NM(1169), SITE(158048)), Value(false)); Value foot8_97646 = ({ Value t245065 = yh_97637->v; add(t245065, Value((0.25 * num(k_97638)))); });
if (strip5_97645) {
(void)(yh_97637->v = Value(({ Value t245067 = ({ Value t245066 = get(b_97635, NM(8), SITE(158049)); add(t245066, Value(((num(foot8_97646) - num(get(b_97635, NM(8), SITE(158050)))) * 0.55))); }); Jmax(num(t245067), (num(foot8_97646) - ((equal(S37_97644, get(G.SITES_3322, NM(447), SITE(158051))) ? 0.9 : 1.2) * num(k_97638)))); })));
}
Value t_97647 = get(get(self, NM(3519), SITE(158052)), NM(102), SITE(158053)); Value sky2_97648 = ({ const Value t245068 = w_97643; ({ const Value t245069[] = {t_97647}; invoke(t245068, NM(321), SITE(158054), t245069, uint32_t(1)); }); }); double f3_97649 = (num(base10_97641) * G.D8_4484); double dz_97650 = Jmax((-8.0), ({ double t245070 = (f3_97649 / num(k_97638)); (t245070 - G.D8_4484); })); Value right_97651 = ({ Value t245071 = get(b_97635, NM(7), SITE(158055)); add(t245071, get(b_97635, NM(4), SITE(158056))); }); Value own8_97652 = add(eye4_97639, Value(((num(get(b_97635, NM(4), SITE(158057))) * num(at14_97640)) / num(k_97638)))); double up6_97653 = ((num(ground5_97636) - num(yh_97637->v)) / num(k_97638)); double wide4_97654 = ((num(get(b_97635, NM(4), SITE(158058))) / 2.0) / f3_97649); double lift6_97655 = (({ Value t245072 = yh_97637->v; (num(t245072) - num(get(b_97635, NM(8), SITE(158059)))); }) / f3_97649); double az_97656 = ({ Value t245075 = get(get(sky2_97648, NM(262), SITE(158060)), NM(327), SITE(158061)); (num(t245075) - (num(({ const Value t245073 = w_97643; ({ const Value t245074[] = {get(self, NM(77), SITE(158062))}; invoke(t245073, NM(411), SITE(158063), t245074, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_97657 = ({ const Value t245076 = get(self, NM(257), SITE(158064)); ({ const Value t245077[] = {made(SHAPE(2386), {Value(({ Value t245078 = get(get(sky2_97648, NM(262), SITE(158065)), NM(324), SITE(158066)); (num(t245078) / G.RAD10_4479); })), Value((az_97656 - ({ double t245079 = G.TAU66_4480; (t245079 * Jround((az_97656 / G.TAU66_4480))); }))), Value((-std::sin(num(get(get(sky2_97648, NM(262), SITE(158067)), NM(327), SITE(158068)))))), Value((less(get(get(sky2_97648, NM(325), SITE(158073)), NM(324), SITE(158074)), Value(0.0), 1) ? ({ Value t245081 = get(get(sky2_97648, NM(325), SITE(158069)), NM(204), SITE(158070)); (num(t245081) * num(({ const Value t245080[] = {get(get(sky2_97648, NM(325), SITE(158071)), NM(324), SITE(158072)), Value(0.0), Value(0.3)}; call(G.ease_225, undefined, t245080, uint32_t(3)); }))); }) : 0.0)), t_97647, get(w_97643, NM(106), SITE(158075)), get(h4_97642, NM(186), SITE(158076)), get(h4_97642, NM(365), SITE(158077)), get(h4_97642, NM(103), SITE(158078)), get(h4_97642, NM(189), SITE(158079)), get(h4_97642, NM(488), SITE(158080)), get(h4_97642, NM(184), SITE(158081)), get(h4_97642, NM(185), SITE(158082)), get(h4_97642, NM(303), SITE(158083)), ({ const Value t245082[] = {h4_97642}; call(G.heavyOf_1486, undefined, t245082, uint32_t(1)); }), get(h4_97642, NM(889), SITE(158084)), ({ const Value t245083 = get(h4_97642, NM(847), SITE(158085)); truthy(t245083) ? t245083 : Value(0.0); }), Value(wide4_97654), Value(lift6_97655), get(get(w_97643, NM(78), SITE(158086)), NM(271), SITE(158087))})}; invoke(t245076, NM(176), SITE(158088), t245077, uint32_t(1)); }); });
(void)({ const Value t245086 = ({ const Value t245085 = self; Value t245084 = get(t245085, NM(928), SITE(158089)); if (!truthy(t245084)) { t245084 = construct(G.Gone_335, nullptr, uint32_t(0)); set(t245085, NM(928), t245084, SITE(158090)); } t245084; }); ({ const Value t245087[] = {get(self, NM(123), SITE(158091))}; invoke(t245086, NM(504), SITE(158092), t245087, uint32_t(1)); }); });
Value V3_97658 = get(self, NM(322), SITE(158093));
(void)({ const Value t245088 = V3_97658; ({ const Value t245089[] = {h4_97642, L3_97657, get(self, NM(123), SITE(158094)), own8_97652}; invoke(t245088, NM(1188), SITE(158095), t245089, uint32_t(4)); }); });
Value PX_97659 = Value(function(w17233, "PX", 2, {b_97635, at14_97640, own8_97652, Value(f3_97649), Value(dz_97650)}, 2)); Value PY_97660 = Value(function(w17234, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_97637), 0), Value(up6_97653), Value(f3_97649), Value(dz_97650)}, 2)); Value cover3_97661 = ({ const Value t245090[] = {({ const Value t245091 = get(h4_97642, NM(847), SITE(158096)); truthy(t245091) ? t245091 : Value(0.0); })}; call(G.clamp4_222, undefined, t245090, uint32_t(1)); }); Value snow2_97662 = ({ const Value t245092[] = {get(L3_97657, NM(78), SITE(158097)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t245093 = (0.22 + (0.16 * num(get(L3_97657, NM(325), SITE(158098))))); (t245093 + (0.62 * num(get(L3_97657, NM(263), SITE(158099))))); }))}; call(G.mixc2_1629, undefined, t245092, uint32_t(3)); }); Value day17_97664 = get(L3_97657, NM(263), SITE(158100)); double lit6_97665 = ({ Value t245098 = ({ const Value t245094[] = {get(L3_97657, NM(352), SITE(158101)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1664, undefined, t245094, uint32_t(5)); }); Jmax(num(t245098), (truthy(({ const bool t245097 = strip5_97645; !t245097 ? Value(t245097) : get(S37_97644, NM(326), SITE(158104)); })) ? ({ Value t245096 = ({ const Value t245095[] = {Value((9.0 - num(get(L3_97657, NM(352), SITE(158102))))), Value(0.0), Value(8.0)}; call(G.ease_225, undefined, t245095, uint32_t(3)); }); (num(t245096) * (1.0 - (0.5 * num(get(L3_97657, NM(263), SITE(158103)))))); }) : 0.0)); }); double need3_97666 = ({ double t245101 = (num(({ const Value t245099[] = {get(h4_97642, NM(103), SITE(158105)), Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t245099, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit6_97665, t245101), (num(({ const Value t245100[] = {get(h4_97642, NM(1147), SITE(158106)), Value(0.3), Value(0.7)}; call(G.ease_225, undefined, t245100, uint32_t(3)); })) * 0.6)); });
Value R3_97667 = ({ const Value t245105 = ({ Value t245103; t245103 = ({ const Value t245104 = get(get(w_97643, NM(78), SITE(158107)), NM(392), SITE(158108)); if (t245104.none()) goto L245102; element(t245104, get(h4_97642, NM(376), SITE(158109))); }); L245102: t245103; }); truthy(t245105) ? t245105 : Value(object()); }); Value g0_97668 = (equal(Value(kindOf(get(R3_97667, NM(364), SITE(158113)))), TX(111)) ? ({ const Value t245106 = R3_97667; ({ const Value t245107[] = {Value(Jmod(num(({ Value t245108 = get(w_97643, NM(351), SITE(158110)); add(t245108, Value((num(t_97647) / 24.0))); })), 365.0))}; invoke(t245106, NM(364), SITE(158111), t245107, uint32_t(1)); }); }) : get(R3_97667, NM(364), SITE(158112))); Value soil_97669 = f17235(({ const Value t245109 = L3_97657; ({ const Value t245110[] = {(truthy(({ const Value t245111 = global(NM(154), SITE(158114)); ({ const Value t245112[] = {g0_97668}; invoke(t245111, NM(1467), SITE(158115), t245112, uint32_t(1)); }); })) ? g0_97668 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t245109, NM(267), SITE(158116), t245110, uint32_t(1)); }); }), cover3_97661, snow2_97662); Value pale2_97670 = ({ const Value t245113[] = {get(L3_97657, NM(48), SITE(158117)), G.WHITE30_4481, Value((0.12 * num(day17_97664)))}; call(G.mixc2_1629, undefined, t245113, uint32_t(3)); }); Value line8_97671 = ({ const Value t245114[] = {({ const Value t245115[] = {soil_97669, ({ const Value t245116 = L3_97657; ({ const Value t245117[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t245116, NM(267), SITE(158118), t245117, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1629, undefined, t245115, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1629, undefined, t245114, uint32_t(3)); }); Value K_97672 = ({ const Value t245124 = made(SHAPE(2387), {c2_97634, b_97635, right_97651, ({ Value t245118 = get(b_97635, NM(8), SITE(158119)); add(t245118, get(b_97635, NM(182), SITE(158120))); }), get(self, NM(637), SITE(158121)), get(w_97643, NM(78), SITE(158122)), made(SHAPE(2388), {({ const Value t245119 = get(self, NM(167), SITE(158123)); truthy(t245119) ? t245119 : Value(0.0); }), t_97647, own8_97652}), own8_97652, Value(std::fabs(num(({ const Value t245120 = get(self, NM(167), SITE(158124)); truthy(t245120) ? t245120 : Value(0.0); })))), ({ const Value t245121 = get(self, NM(167), SITE(158125)); truthy(t245121) ? t245121 : Value(0.0); }), Value(f3_97649), k_97638, Value(dz_97650), PX_97659, PY_97660, Value(up6_97653), yh_97637->v, Value((num(own8_97652) - ((num(get(b_97635, NM(4), SITE(158126))) * num(at14_97640)) / num(k_97638)))), add(own8_97652, Value((({ Value t245122 = get(b_97635, NM(4), SITE(158127)); (num(t245122) * (1.0 - num(at14_97640))); }) / num(k_97638)))), L3_97657, line8_97671, pale2_97670, cover3_97661, h4_97642, get(self, NM(123), SITE(158128)), G.css2_1628, G.mixc2_1629, G.WHITE30_4481, G.LAMP5_4482, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t245123 = get(self, NM(167), SITE(158129)); truthy(t245123) ? t245123 : Value(0.0); }))) * 0.03)), own8_97652, get(get(w_97643, NM(78), SITE(158130)), NM(392), SITE(158131)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_97642, NM(184), SITE(158132))))) * 55.0)))), Value(need3_97666), Value(need3_97666)}); set(self, NM(988), t245124, SITE(158133)); t245124; });
(void)({ const Value t245125 = global(NM(50), SITE(158134)); ({ const Value t245126[] = {K_97672, made(SHAPE(2389), {at14_97640, foot8_97646, S37_97644, snow2_97662, k_97638})}; invoke(t245125, NM(427), SITE(158135), t245126, uint32_t(2)); }); });
if (truthy(({ const bool t245127 = strip5_97645; !t245127 ? Value(t245127) : get(S37_97644, NM(249), SITE(158136)); }))) {
{
(void)({ const Value t245129 = ({ const Value t245128[] = {get(L3_97657, NM(13), SITE(158137))}; call(G.css2_1628, undefined, t245128, uint32_t(1)); }); set(c2_97634, NM(25), t245129, SITE(158138)); t245129; });
(void)({ const Value t245130 = c2_97634; ({ const Value t245131[] = {get(b_97635, NM(7), SITE(158139)), get(b_97635, NM(8), SITE(158140)), get(b_97635, NM(4), SITE(158141)), get(b_97635, NM(182), SITE(158142))}; invoke(t245130, NM(44), SITE(158143), t245131, uint32_t(4)); }); });
(void)({ const Value t245132 = self; ({ const Value t245133[] = {K_97672, ({ const Value t245134 = L3_97657; ({ const Value t245135[] = {get(S37_97644, NM(1433), SITE(158144))}; invoke(t245134, NM(267), SITE(158145), t245135, uint32_t(1)); }); }), Value(need3_97666), snow2_97662, soil_97669}; invoke(t245132, NM(1387), SITE(158146), t245133, uint32_t(5)); }); });
return K_97672;
}
}
if (strip5_97645) {
{
Value e_97680 = ({ const Value t245139 = ({ Value t245137; t245137 = ({ const Value t245138 = get(get(w_97643, NM(78), SITE(158147)), NM(1343), SITE(158148)); if (t245138.none()) goto L245136; get(t245138, NM(805), SITE(158149)); }); L245136: t245137; }); truthy(t245139) ? t245139 : Value(1.9); });
(void)({ Value t245141 = get(self, NM(637), SITE(158151)); ({ const Value t245140 = get(self, NM(123), SITE(158150)); set(t245141, NM(123), t245140, SITE(158152)); t245140; }); });
Value B12_97681 = ({ Obj* t245142 = object(2); copyInto(t245142, b_97635); t245142->put(NM(182), Value(((num(foot8_97646) - num(get(b_97635, NM(8), SITE(158153)))) + 3.0))); Value{t245142}; });
(void)({ Value t245147 = get(self, NM(637), SITE(158154)); f1974(c2_97634, B12_97681, t245147, made(SHAPE(2390), {add(get(self, NM(77), SITE(158155)), own8_97652), ({ const Value t245143 = get(self, NM(167), SITE(158156)); truthy(t245143) ? t245143 : Value(0.0); }), t_97647, get(self, NM(123), SITE(158157)), at14_97640, base10_97641, Value((-dz_97650)), Value(({ double t245146 = ({ Value t245145 = ({ Value t245144 = yh_97637->v; add(t245144, Value((num(base10_97641) * num(e_97680)))); }); (num(t245145) - num(get(b_97635, NM(8), SITE(158158)))); }); (t245146 / num(get(B12_97681, NM(182), SITE(158159)))); })), TX(1763), Value(0.0), Value((truthy(get(S37_97644, NM(552), SITE(158160))) ? 200.0 : 0.0))})); });
(void)({ const Value t245148 = V3_97658; ({ const Value t245149[] = {K_97672}; invoke(t245148, NM(321), SITE(158161), t245149, uint32_t(1)); }); });
Value as_97682 = ({ const Value t245150 = L3_97657; ({ const Value t245151[] = {({ const Value t245152 = get(S37_97644, NM(1433), SITE(158162)); truthy(t245152) ? t245152 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245150, NM(267), SITE(158163), t245151, uint32_t(1)); }); });
(void)({ const Value t245153 = self; ({ const Value t245154[] = {K_97672, as_97682, Value(need3_97666), snow2_97662, soil_97669}; invoke(t245153, NM(1387), SITE(158164), t245154, uint32_t(5)); }); });
return K_97672;
}
}
(void)({ const Value t245156 = ({ const Value t245155[] = {get(L3_97657, NM(274), SITE(158165))}; call(G.css2_1628, undefined, t245155, uint32_t(1)); }); set(c2_97634, NM(25), t245156, SITE(158166)); t245156; });
(void)({ const Value t245157 = c2_97634; ({ const Value t245158[] = {get(b_97635, NM(7), SITE(158167)), Value((num(yh_97637->v) - 1.0)), get(b_97635, NM(4), SITE(158168)), Value((({ Value t245160 = ({ Value t245159 = get(b_97635, NM(8), SITE(158169)); add(t245159, get(b_97635, NM(182), SITE(158170))); }); (num(t245160) - num(yh_97637->v)); }) + 1.0))}; invoke(t245157, NM(44), SITE(158171), t245158, uint32_t(4)); }); });
(void)({ Value t245162 = get(b_97635, NM(7), SITE(158172)); Value t245163 = get(b_97635, NM(8), SITE(158173)); Value t245164 = get(b_97635, NM(4), SITE(158174)); f1959(c2_97634, L3_97657, t245162, t245163, t245164, (({ Value t245161 = yh_97637->v; (num(t245161) - num(get(b_97635, NM(8), SITE(158175)))); }) + 1.0), undefined); });
(void)({ const Value t245165 = self; ({ const Value t245166[] = {K_97672}; invoke(t245165, NM(2874), SITE(158176), t245166, uint32_t(1)); }); });
(void)({ const Value t245167 = V3_97658; ({ const Value t245168[] = {K_97672}; invoke(t245167, NM(321), SITE(158177), t245168, uint32_t(1)); }); });
Value tall2_97673 = ({ const Value t245170 = ({ Value t245169 = made(SHAPE(2391), {Value(3.4), Value(1.6)}); element(t245169, get(get(w_97643, NM(78), SITE(158178)), NM(49), SITE(158179))); }); truthy(t245170) ? t245170 : Value(1.0); }); double H6_97674 = ({ Value t245171 = yh_97637->v; (num(t245171) - num(get(b_97635, NM(8), SITE(158180)))); });
for (Walk t245172(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t245172.next();) { const Value t245173 = listOf(t245172.now()); Value e_97683 = element(t245173, 0.0); Value a2_97684 = element(t245173, 1.0); Value sp_97685 = element(t245173, 2.0); Value far7_97686 = element(t245173, 3.0);
{
double veil4_97687 = (1.0 - std::exp(({ double t245174 = ((-3.912) * (truthy(e_97683) ? 1500.0 : 9000.0)); (t245174 / num(get(h4_97642, NM(184), SITE(158181)))); }))); Value col_97688 = ({ const Value t245175[] = {soil_97669, get(L3_97657, NM(274), SITE(158182)), Value(Jmax(num(far7_97686), veil4_97687))}; call(G.mixc2_1629, undefined, t245175, uint32_t(3)); }); double seen2_97689 = (1.0 - num(({ const Value t245176[] = {Value(veil4_97687), Value(0.75), Value(1.0)}; call(G.ease_225, undefined, t245176, uint32_t(3)); })));
if ((seen2_97689 < 0.02)) {
continue;
}
(void)({ const Value t245178 = ({ const Value t245177[] = {col_97688, Value(seen2_97689)}; call(G.css2_1628, undefined, t245177, uint32_t(2)); }); set(c2_97634, NM(25), t245178, SITE(158183)); t245178; });
(void)({ const Value t245179 = c2_97634; invoke(t245179, NM(159), SITE(158184), nullptr, uint32_t(0)); });
(void)({ const Value t245180 = c2_97634; ({ const Value t245181[] = {get(b_97635, NM(7), SITE(158185)), add(yh_97637->v, Value(1.0))}; invoke(t245180, NM(166), SITE(158186), t245181, uint32_t(2)); }); });
double sc_97690 = (60.0 * (truthy(e_97683) ? 0.8 : 1.0)); double off3_97691 = ((num(own8_97652) * num(sp_97685)) * sc_97690);
{ double x_97692 = ({ double t245183 = (num(get(b_97635, NM(7), SITE(158187))) - 8.0); (t245183 - Jmod((Jmod(num(add(get(b_97635, NM(7), SITE(158188)), Value(off3_97691))), 8.0) + 8.0), 8.0)); });
for (; ({ double t245184 = x_97692; less(Value(t245184), add(right_97651, Value(8.0)), 2); }); (void)(x_97692 = (x_97692 + 8.0))) {
{
double u_97693 = ((x_97692 + off3_97691) / sc_97690);
(void)({ const Value t245185 = c2_97634; ({ const Value t245186[] = {Value(x_97692), Value(({ Value t245192 = yh_97637->v; (num(t245192) - Jmin((H6_97674 * 0.7), ({ double t245191 = ({ double t245187 = (H6_97674 * num(a2_97684)); (t245187 * num((truthy(e_97683) ? Value(1.0) : tall2_97673))); }); (t245191 * ({ double t245190 = (0.75 + (0.5 * num(({ const Value t245188[] = {get(w_97643, NM(106), SITE(158189)), add(Value(1501.0), e_97683), Value((u_97693 * 0.5))}; call(G.noise_227, undefined, t245188, uint32_t(3)); })))); (t245190 + (0.25 * num(({ const Value t245189[] = {get(w_97643, NM(106), SITE(158190)), add(Value(1503.0), e_97683), Value((u_97693 * 1.7))}; call(G.noise_227, undefined, t245189, uint32_t(3)); })))); })); }))); }))}; invoke(t245185, NM(165), SITE(158191), t245186, uint32_t(2)); }); });
}
} }
(void)({ const Value t245193 = c2_97634; ({ const Value t245194[] = {right_97651, add(yh_97637->v, Value(1.0))}; invoke(t245193, NM(165), SITE(158192), t245194, uint32_t(2)); }); });
(void)({ const Value t245195 = c2_97634; invoke(t245195, NM(161), SITE(158193), nullptr, uint32_t(0)); });
}
}
{
Value q2_97694 = ({ const Value t245196 = c2_97634; ({ const Value t245197[] = {Value(0.0), yh_97637->v, Value(0.0), ground5_97636}; invoke(t245196, NM(265), SITE(158194), t245197, uint32_t(4)); }); });
(void)({ const Value t245198 = q2_97694; ({ const Value t245199[] = {Value(0.0), ({ const Value t245200[] = {({ const Value t245201[] = {soil_97669, get(L3_97657, NM(274), SITE(158195)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_97642, NM(184), SITE(158196)))))))))}; call(G.mixc2_1629, undefined, t245201, uint32_t(3)); })}; call(G.css2_1628, undefined, t245200, uint32_t(1)); })}; invoke(t245198, NM(43), SITE(158197), t245199, uint32_t(2)); }); });
(void)({ const Value t245202 = q2_97694; ({ const Value t245203[] = {Value(1.0), ({ const Value t245204[] = {soil_97669}; call(G.css2_1628, undefined, t245204, uint32_t(1)); })}; invoke(t245202, NM(43), SITE(158198), t245203, uint32_t(2)); }); });
(void)({ const Value t245205 = q2_97694; set(c2_97634, NM(25), t245205, SITE(158199)); t245205; });
(void)({ const Value t245206 = c2_97634; ({ const Value t245207[] = {get(b_97635, NM(7), SITE(158200)), yh_97637->v, get(b_97635, NM(4), SITE(158201)), Value(({ Value t245209 = ({ Value t245208 = get(b_97635, NM(8), SITE(158202)); add(t245208, get(b_97635, NM(182), SITE(158203))); }); (num(t245209) - num(yh_97637->v)); }))}; invoke(t245206, NM(44), SITE(158204), t245207, uint32_t(4)); }); });
}
(void)({ const Value t245210 = self; ({ const Value t245211[] = {K_97672, ({ const Value t245212 = L3_97657; ({ const Value t245213[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t245212, NM(267), SITE(158205), t245213, uint32_t(1)); }); }), Value(need3_97666), snow2_97662, soil_97669}; invoke(t245210, NM(1387), SITE(158206), t245211, uint32_t(5)); }); });
return K_97672;
}
// function 149286
Value w17361(const Call& c) { (void)c;     Value n3_98459 = c[0]; 
return (equal(n3_98459, TX(6938)) ? TX(14219) : n3_98459);
}
// function 149346
Value w17370(const Call& c) { (void)c;   const Value door4_98475 = c.fn->held_()[0]; const Value q2_98484 = c.fn->held_()[1];  Value a2_98486 = c[0]; Value i_98487 = c[1]; 
return add(a2_98486, Value((equal(i_98487, door4_98475) ? 0.0 : (truthy(({ const Value t247109 = ({ const Value t247106 = ({ const Value t247103 = regex(TX(14228), ""); ({ const Value t247104[] = {get(i_98487, NM(56), SITE(159898))}; invoke(t247103, NM(210), SITE(159899), t247104, uint32_t(1)); }); }); !truthy(t247106) ? t247106 : Value(({ Value t247105 = get(i_98487, NM(77), SITE(159900)); less(t247105, add(q2_98484, Value(60.0)), 0); })); }); !truthy(t247109) ? t247109 : Value(({ Value t247108 = ({ const Value t247107 = get(i_98487, NM(75), SITE(159901)); !t247107.none() ? t247107 : get(i_98487, NM(77), SITE(159902)); }); less(t247108, Value((num(q2_98484) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t247102 = ({ const Value t247100 = ({ const Value t247097 = regex(TX(14227), ""); ({ const Value t247098[] = {get(i_98487, NM(56), SITE(159894))}; invoke(t247097, NM(210), SITE(159895), t247098, uint32_t(1)); }); }); !truthy(t247100) ? t247100 : Value(({ Value t247099 = get(i_98487, NM(77), SITE(159896)); less(t247099, Value((num(q2_98484) - 80.0)), 1); })); }); !truthy(t247102) ? t247102 : Value(({ Value t247101 = get(i_98487, NM(77), SITE(159897)); less(t247101, add(q2_98484, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// fresh 149358
Value w17371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247110 = Value(object()); set(self, NM(638), t247110, SITE(159903)); t247110; });
(void)({ const double t247111 = 0.0; set(self, NM(2573), Value(t247111), SITE(159904)); t247111; });
(void)({ const double t247112 = 1200.0; set(self, NM(1755), Value(t247112), SITE(159905)); t247112; });
(void)({ const Value t247113 = null; set(self, NM(119), t247113, SITE(159906)); t247113; });
(void)({ const Value t247114 = self; ({ const Value t247115[] = {Value(true)}; invoke(t247114, NM(31), SITE(159907), t247115, uint32_t(1)); }); });
return undefined;
}
// crooked 150374
double f17483(Value v_98919) { Globals& G = *now_; 
return ({ double t248722 = (-G.SLANT_4541); Jmax(t248722, Jmin(G.SLANT_4541, num(v_98919))); });
}
// get 150583
Value w17502(const Call& c) { (void)c;      
return ({ const Value t248950 = ({ Value t248947; t248947 = ({ const Value t248948 = global(NM(2423), SITE(162072)); const Value t248949 = get(t248948, NM(3844), SITE(162073)); if (t248949.none()) goto L248946; call(t248949, t248948, nullptr, uint32_t(0)); }); L248946: t248947; }); truthy(t248950) ? t248950 : Value(array()); });
}
// hit 150817
Value w17535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_99064 = c[0]; Value s2_99065 = c[1]; Value w_99066 = c[2]; Value t249227 = c[3]; if (t249227.undef()) t249227 = Value(0.0); Value after_99067 = t249227; 
(void)({ const Value t249228 = get(self, NM(2779), SITE(162327)); ({ const Value t249229[] = {made(SHAPE(2442), {({ Value t249230 = get(self, NM(830), SITE(162328)); add(t249230, Value((num(after_99067) / 1000.0))); }), ({ Value t249231 = get(self, NM(830), SITE(162329)); add(t249231, Value((num(add(after_99067, ms_99064)) / 1000.0))); }), s2_99065, w_99066})}; invoke(t249228, NM(2), SITE(162330), t249229, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2779), SITE(162331)), SITE(162332)), Value(12.0), 1)) {
(void)({ const Value t249232 = get(self, NM(2779), SITE(162333)); invoke(t249232, NM(242), SITE(162334), nullptr, uint32_t(0)); });
}
return undefined;
}
// tease 151720
Value w17611(const Call& c) { (void)c;      
return TX(14551);
}
// with 151745
Value w17618(const Call& c) { (void)c;      
return made(SHAPE(2444), {TX(14583)});
}
// log 151905
Value w17666(const Call& c) { (void)c;     Value x_99224 = c[0]; Value k_99225 = c[1]; 
return glue({TX(14815), (equal(k_99225, TX(2452)) ? TX(14816) : TX(14817))});
}
// lines 151981
Value w17694(const Call& c) { (void)c;      
return listed({listed({TX(2453), TX(14868), TX(162)}), listed({TX(2), TX(14869)}), listed({TX(2453), TX(14870), TX(162)})});
}
// log 152366
Value w17802(const Call& c) { Globals& G = *now_; (void)c;     Value x_99354 = c[0]; 
return glue({TX(15331), (truthy(({ const Value t249538[] = {x_99354}; call(G.comes_4583, undefined, t249538, uint32_t(1)); })) ? TX(3648) : TX(15332)), TX(15333)});
}
// function 152430
Value w17825(const Call& c) { Globals& G = *now_; (void)c;     Value x_99377 = c[0]; 
return Value(!truthy(({ const Value t249559[] = {x_99377}; call(G.open8_4593, undefined, t249559, uint32_t(1)); })));
}
// function 152662
Value w17843(const Call& c) { (void)c;     Value x_99401 = c[0]; Value y_99402 = c[1]; 
return add(x_99401, y_99402);
}
// told3 153173
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99635 = c[0]; 
return ({ const Value t249977[] = {Value(((num(({ const Value t249978 = get(car3_99635, NM(1973), SITE(163080)); truthy(t249978) ? t249978 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp29_4600, undefined, t249977, uint32_t(1)); });
}
// text 153610
Value w18054(const Call& c) { (void)c;      
return TX(15409);
}
// function 153612
Value w18061(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99751 = c.fn->held_()[0];  Value c2_99752 = c[0]; 
return ({ const Value t250198[] = {s2_99751, c2_99752}; call(G.fit_4783, undefined, t250198, uint32_t(2)); });
}
// spray 153827
Value w18126(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99837 = c[0]; Value id_99838 = c[1]; Value v_99839 = c[2]; 
(void)({ const Value t250413[] = {s2_99837}; call(G.free2_4792, undefined, t250413, uint32_t(1)); });
Value c2_99840 = ({ const Value t250414[] = {s2_99837, id_99838}; call(G.own7_4719, undefined, t250414, uint32_t(2)); });
(void)({ const Value t250415[] = {({ const Value t250419 = ({ const Value t250416 = c2_99840; !truthy(t250416) ? t250416 : Value(!truthy(get(c2_99840, NM(1915), SITE(163439)))); }); !truthy(t250419) ? t250419 : Value(({ Value t250418 = get(c2_99840, NM(924), SITE(163440)); less(t250418, ({ const Value t250417[] = {s2_99837}; call(G.stamp2_4718, undefined, t250417, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250415, uint32_t(2)); });
(void)({ const Value t250420[] = {(equal(Value(kindOf(v_99839)), TX(1754)) ? element(({ Value t250421 = G.PAINTS_1257; element(t250421, get(c2_99840, NM(110), SITE(163441))); }), v_99839) : (truthy(({ const Value t250427 = v_99839; ({ const Value t250428[] = {TX(4462)}; invoke(t250427, NM(354), SITE(163444), t250428, uint32_t(1)); }); })) ? ({ Value t250424 = G.WILD3_1260; element(t250424, ({ const Value t250422 = v_99839; ({ const Value t250423[] = {Value(2.0)}; invoke(t250422, NM(211), SITE(163442), t250423, uint32_t(1)); }); })); }) : ({ const Value t250425 = G.PLAIN3_1262; ({ const Value t250426[] = {Value(function(w18127, "", 1, {v_99839}, 2))}; invoke(t250425, NM(55), SITE(163443), t250426, uint32_t(1)); }); }))), TX(15451)}; call(G.need2_4791, undefined, t250420, uint32_t(2)); });
(void)({ const Value t250429[] = {Value(!equal(v_99839, ({ const Value t250430[] = {c2_99840}; call(G.coatOf_4694, undefined, t250430, uint32_t(1)); }))), TX(15452)}; call(G.need2_4791, undefined, t250429, uint32_t(2)); });
Value p_99841 = ({ const Value t250431[] = {get(c2_99840, NM(110), SITE(163445)), v_99839}; call(G.sprayPrice_4695, undefined, t250431, uint32_t(2)); }); Value n3_99842 = get(({ const Value t250432[] = {get(c2_99840, NM(110), SITE(163446)), v_99839}; call(G.paintOf2_1263, undefined, t250432, uint32_t(2)); }), NM(115), SITE(163447));
(void)({ const Value t250433[] = {s2_99837, p_99841}; call(G.cash_4794, undefined, t250433, uint32_t(2)); });
(void)f4981(s2_99837, Value((-num(p_99841))), TX(4183));
(void)({ const Value t250434 = v_99839; set(c2_99840, NM(1021), t250434, SITE(163448)); t250434; });
(void)({ const Value t250435[] = {s2_99837, TX(15453), get(c2_99840, NM(110), SITE(163449)), n3_99842, listed({TX(4183), TX(2970)}), Value(6.0), Value(false)}; call(G.show3_4788, undefined, t250435, uint32_t(7)); });
(void)({ const Value t250436[] = {s2_99837, (truthy(({ const bool t250443 = equal(Value(kindOf(v_99839)), TX(100)); !t250443 ? Value(t250443) : ({ const Value t250441 = v_99839; ({ const Value t250442[] = {TX(4462)}; invoke(t250441, NM(354), SITE(163453), t250442, uint32_t(1)); }); }); })) ? glue({({ const Value t250437[] = {get(c2_99840, NM(110), SITE(163450))}; call(G.The_4626, undefined, t250437, uint32_t(1)); }), TX(15454), n3_99842, TX(15455)}) : glue({({ const Value t250438[] = {get(c2_99840, NM(110), SITE(163451))}; call(G.The_4626, undefined, t250438, uint32_t(1)); }), TX(15456), ({ const Value t250439 = n3_99842; invoke(t250439, NM(1980), SITE(163452), nullptr, uint32_t(0)); }), TX(15457), ({ const Value t250440[] = {p_99841}; call(G.money_4604, undefined, t250440, uint32_t(1)); }), TX(15458)}))}; call(G.note_4681, undefined, t250436, uint32_t(2)); });
return undefined;
}
// dyno 153977
Value w18141(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99894 = c[0]; Value id_99895 = c[1]; 
(void)({ const Value t250672[] = {s2_99894}; call(G.free2_4792, undefined, t250672, uint32_t(1)); });
Value c2_99896 = ({ const Value t250673[] = {s2_99894, id_99895}; call(G.own7_4719, undefined, t250673, uint32_t(2)); });
(void)({ const Value t250674[] = {({ const Value t250676 = c2_99896; !truthy(t250676) ? t250676 : ({ const Value t250675[] = {s2_99894, c2_99896}; call(G.ready6_4716, undefined, t250675, uint32_t(2)); }); }), TX(3093)}; call(G.need2_4791, undefined, t250674, uint32_t(2)); });
(void)({ const Value t250677[] = {s2_99894, Value(200.0)}; call(G.cash_4794, undefined, t250677, uint32_t(2)); });
(void)({ const Value t250678[] = {s2_99894}; call(G.evening_4793, undefined, t250678, uint32_t(1)); });
(void)f4981(s2_99894, Value((-200.0)), TX(2931));
(void)({ const Value t250679[] = {s2_99894, TX(2733), get(c2_99896, NM(110), SITE(163616)), TX(2902), listed({TX(15491), TX(680)}), Value(6.0), Value(false)}; call(G.show3_4788, undefined, t250679, uint32_t(7)); });
if (truthy(get(c2_99896, NM(1929), SITE(163617)))) {
{
(void)({ const Value t250680 = G.W7_4870; ({ const Value t250681[] = {s2_99894, c2_99896, TX(2733)}; invoke(t250680, NM(1904), SITE(163618), t250681, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250682 = G.W7_4870; ({ const Value t250683[] = {s2_99894, c2_99896}; invoke(t250682, NM(1125), SITE(163619), t250683, uint32_t(2)); }); });
for (Walk t250684(get(c2_99896, NM(1912), SITE(163620))); t250684.next();) { Value x_99898 = t250684.now();
if (truthy(({ const Value t250685 = listed({TX(2751), TX(2752), TX(2908)}); ({ const Value t250686[] = {get(({ Value t250687 = G.FAULTS_4637; element(t250687, get(x_99898, NM(181), SITE(163621))); }), NM(1786), SITE(163622))}; invoke(t250685, NM(277), SITE(163623), t250686, uint32_t(1)); }); }))) {
(void)({ const bool t250689 = ({ const bool t250688 = true; set(x_99898, NM(1896), Value(t250688), SITE(163624)); t250688; }); set(x_99898, NM(1877), Value(t250689), SITE(163625)); t250689; });
}
}
(void)({ const Value t250691 = ({ const Value t250690[] = {s2_99894}; call(G.stamp2_4718, undefined, t250690, uint32_t(1)); }); set(c2_99896, NM(1923), t250691, SITE(163626)); t250691; });
if (truthy(get(c2_99896, NM(588), SITE(163627)))) {
(void)({ const bool t250692 = true; set(get(c2_99896, NM(588), SITE(163628)), NM(1215), Value(t250692), SITE(163629)); t250692; });
}
Value k_99897 = ({ Value t250693 = G.CARS4_4615; element(t250693, get(c2_99896, NM(110), SITE(163630))); });
(void)({ const Value t250694[] = {s2_99894, glue({TX(15492), ({ const Value t250695[] = {get(c2_99896, NM(110), SITE(163631))}; call(G.the_4625, undefined, t250695, uint32_t(1)); }), TX(2762), ((less(get(k_99897, NM(627), SITE(163635)), Value(0.02), 1) && ({ Value t250699 = get(c2_99896, NM(1922), SITE(163636)); !equal(t250699, get(k_99897, NM(1922), SITE(163637))); })) ? glue({TX(15493), ({ const Value t250696[] = {({ const Value t250697[] = {get(c2_99896, NM(110), SITE(163632)), get(k_99897, NM(1922), SITE(163633))}; call(G.finalName_4800, undefined, t250697, uint32_t(2)); })}; call(G.low6_4679, undefined, t250696, uint32_t(1)); }), TX(15494), ({ const Value t250698[] = {get(k_99897, NM(627), SITE(163634))}; call(G.sec5_4606, undefined, t250698, uint32_t(1)); }), TX(15495)}) : TX(15496))})}; call(G.note_4681, undefined, t250694, uint32_t(2)); });
return undefined;
}
// hopeless 154545
Value w18207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100085 = c[0]; 
return Value((((!!truthy(get(s2_100085, NM(1960), SITE(164222))) && less(get(get(s2_100085, NM(1960), SITE(164223)), NM(12), SITE(164224)), Value(4000.0), 1)) && ({ Value t251472 = get(get(s2_100085, NM(1960), SITE(164225)), NM(12), SITE(164226)); less(t251472, Value((num(({ const Value t251469[] = {({ const Value t251470 = get(s2_100085, NM(1391), SITE(164227)); ({ const Value t251471[] = {G.worth_6770}; invoke(t251470, NM(16), SITE(164228), t251471, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t251469, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_100085, NM(885), SITE(164229)), Value(300.0), 0)));
}
// buildPrice 155459
Value w18249(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100169 = c[0]; 
return ({ const Value t251631[] = {Value(({ double t251636 = ({ double t251634 = (num(get(({ Value t251632 = G.CARS4_4615; element(t251632, get(c2_100169, NM(110), SITE(164364))); }), NM(1916), SITE(164365))) * 0.18); (t251634 + (num(get(({ Value t251633 = G.CARS4_4615; element(t251633, get(c2_100169, NM(110), SITE(164366))); }), NM(82), SITE(164367))) * 0.1)); }); (t251636 + (num(get(({ Value t251635 = G.CARS4_4615; element(t251635, get(c2_100169, NM(110), SITE(164368))); }), NM(2017), SITE(164369))) * 0.25)); }))}; call(G.round52_4605, undefined, t251631, uint32_t(1)); });
}
// shortly 155598
Value w18263(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100197 = c[0]; Value s2_100198 = c[1]; 
return (equal(get(q2_100197, NM(56), SITE(164444)), TX(528)) ? glue({TX(15689), ({ const Value t251694[] = {({ const Value t251695[] = {s2_100198, element(get(q2_100197, NM(2019), SITE(164426)), 0.0)}; call(G.pays_4851, undefined, t251695, uint32_t(2)); })}; call(G.money_4604, undefined, t251694, uint32_t(1)); }), TX(15690)}) : (equal(get(q2_100197, NM(56), SITE(164443)), TX(3165)) ? glue({TX(15691), ({ const Value t251696[] = {({ const Value t251697[] = {s2_100198, element(get(q2_100197, NM(2019), SITE(164427)), 0.0)}; call(G.pays_4851, undefined, t251697, uint32_t(2)); })}; call(G.money_4604, undefined, t251696, uint32_t(1)); }), TX(15690)}) : (equal(get(q2_100197, NM(193), SITE(164442)), TX(3227)) ? glue({TX(15692), ({ const Value t251698[] = {({ const Value t251699[] = {s2_100198, element(get(q2_100197, NM(2019), SITE(164428)), 0.0)}; call(G.pays_4851, undefined, t251699, uint32_t(2)); })}; call(G.money_4604, undefined, t251698, uint32_t(1)); }), TX(15690)}) : (equal(get(q2_100197, NM(56), SITE(164441)), TX(3026)) ? glue({TX(15693), ({ const Value t251700[] = {({ const Value t251701[] = {s2_100198, element(get(q2_100197, NM(2019), SITE(164429)), 0.0)}; call(G.pays_4851, undefined, t251701, uint32_t(2)); })}; call(G.money_4604, undefined, t251700, uint32_t(1)); }), TX(15690)}) : (equal(get(q2_100197, NM(56), SITE(164440)), TX(3256)) ? glue({Value(Jpow(2.0, num(get(q2_100197, NM(962), SITE(164430))))), TX(15694), ({ const Value t251702[] = {({ const Value t251703[] = {s2_100198, element(get(q2_100197, NM(2019), SITE(164431)), 0.0)}; call(G.pays_4851, undefined, t251703, uint32_t(2)); })}; call(G.money_4604, undefined, t251702, uint32_t(1)); }), TX(15690)}) : (truthy(get(q2_100197, NM(236), SITE(164439))) ? (truthy(get(get(q2_100197, NM(236), SITE(164434)), NM(808), SITE(164435))) ? TX(15695) : glue({({ const Value t251704[] = {get(get(q2_100197, NM(236), SITE(164432)), NM(2067), SITE(164433))}; call(G.money_4604, undefined, t251704, uint32_t(1)); }), TX(15696)})) : (equal(get(q2_100197, NM(56), SITE(164438)), TX(3228)) ? (equal(get(q2_100197, NM(193), SITE(164436)), TX(3278)) ? TX(15697) : TX(15698)) : get(q2_100197, NM(37), SITE(164437)))))))));
}
// line8 157131
Value f18573(Value P14_100896, Value u2_100897, Value dk_100889, Value x_100878) { Globals& G = *now_; 
if (less(u2_100897, Value(0.0), 2)) {
return undefined;
}
for (Walk t254225(listed({listed({({ const Value t254227 = dk_100889; truthy(t254227) ? t254227 : TX(209); }), Value(6.4)}), listed({({ const Value t254228 = dk_100889; truthy(t254228) ? t254228 : TX(16238); }), Value(4.0)})})); t254225.next();) { const Value t254226 = listOf(t254225.now()); Value c2_100898 = element(t254226, 0.0); Value w_100899 = element(t254226, 1.0);
{
(void)({ const Value t254229 = c2_100898; set(x_100878, NM(158), t254229, SITE(167172)); t254229; });
(void)({ const Value t254230 = w_100899; set(x_100878, NM(162), t254230, SITE(167173)); t254230; });
(void)({ const Value t254231 = x_100878; invoke(t254231, NM(159), SITE(167174), nullptr, uint32_t(0)); });
(void)({ const Value t254232 = x_100878; ({ Arr* t254233 = array(1); spread(t254233, element(P14_100896, 0.0)); const Value t254233r = invoke(t254232, NM(166), SITE(167175), t254233->a, uint32_t(t254233->n)); keep(t254233); t254233r; }); });
(void)({ const Value t254234 = x_100878; ({ const Value t254235[] = {({ const Value t254236[] = {element(element(P14_100896, 0.0), 0.0), element(element(P14_100896, 1.0), 0.0), u2_100897}; call(G.mix18_4903, undefined, t254236, uint32_t(3)); }), ({ const Value t254237[] = {element(element(P14_100896, 0.0), 1.0), element(element(P14_100896, 1.0), 1.0), u2_100897}; call(G.mix18_4903, undefined, t254237, uint32_t(3)); })}; invoke(t254234, NM(165), SITE(167176), t254235, uint32_t(2)); }); });
(void)({ const Value t254238 = x_100878; invoke(t254238, NM(163), SITE(167177), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// until 157474
Value w18619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101012 = c[0]; 
if (less(t_101012, get(self, NM(122), SITE(167415)), 1)) {
(void)({ const Value t254454 = self; ({ const Value t254455[] = {TX(61), Value((num(t_101012) - num(get(self, NM(122), SITE(167416)))))}; invoke(t254454, NM(922), SITE(167417), t254455, uint32_t(2)); }); });
}
return self;
}
// at 157482
Value w18621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101014 = c[0]; 
Value m3_101015 = ({ Value t254458 = get(self, NM(909), SITE(167423)); Value t254459 = get(self, NM(135), SITE(167424)); f5322(t_101014, t254458, t254459, get(get(self, NM(112), SITE(167425)), NM(88), SITE(167426))); });
if (truthy(get(m3_101015, NM(928), SITE(167427)))) {
return null;
}
if (truthy(({ const Value t254461 = get(m3_101015, NM(57), SITE(167428)); !truthy(t254461) ? t254461 : Value(({ Value t254460 = get(m3_101015, NM(111), SITE(167429)); !equal(t254460, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t254462 = 1.0; set(m3_101015, NM(638), Value(t254462), SITE(167430)); t254462; });
}
return m3_101015;
}
// RARE 157503
Value w18633(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_5010;
}
// function 158294
Value w18726(const Call& c) { (void)c;     Value c2_101226 = c[0]; 
return ({ const Value t255034 = c2_101226; ({ const Value t255035[] = {TX(3948), Value(function(w18727, "", 1, {c2_101226}, 2))}; invoke(t255034, NM(2212), SITE(167763), t255035, uint32_t(2)); }); });
}
// function 158588
Value w18780(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101383 = c[0]; 
(void)({ const Value t255334 = p2_101383; ({ const Value t255335[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4962}; invoke(t255334, NM(112), SITE(168027), t255335, uint32_t(4)); }); });
(void)({ const Value t255336 = p2_101383; ({ const Value t255337[] = {Value(0.0), Value(0.0), Value(0.02), TX(4263), Value(0.0)}; invoke(t255336, NM(112), SITE(168028), t255337, uint32_t(5)); }); });
(void)({ const Value t255338 = p2_101383; ({ const Value t255339[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4962, Value(0.005)}; invoke(t255338, NM(183), SITE(168029), t255339, uint32_t(3)); }); });
return undefined;
}
// function 159213
Value w18892(const Call& c) { (void)c;     Value c2_101543 = c[0]; 
if (!equal(get(get(c2_101543, NM(633), SITE(168413)), NM(929), SITE(168414)), TX(1799))) {
return undefined;
}
for (Walk t255805(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t255805.next();) { const Value t255806 = listOf(t255805.now()); Value n3_101544 = element(t255806, 0.0); Value z_101545 = element(t255806, 1.0);
{
double u_101546 = ({ double t255807 = (num(get(c2_101543, NM(122), SITE(168415))) * 0.11); (t255807 + (num(n3_101544) * 2.1)); }); Value a2_101547 = add(get(get(c2_101543, NM(633), SITE(168416)), NM(128), SITE(168417)), Value((std::sin(u_101546) * 2.4))); double pk_101548 = ((Jmod(num(({ Value t255808 = get(c2_101543, NM(122), SITE(168419)); add(t255808, Value((num(n3_101544) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_101543, NM(122), SITE(168418))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t255809 = get(c2_101543, NM(221), SITE(168420)); ({ const Value t255810[] = {({ const Value t255811 = c2_101543; ({ const Value t255812[] = {a2_101547}; invoke(t255811, NM(83), SITE(168421), t255812, uint32_t(1)); }); }), Value(({ Value t255813 = get(get(c2_101543, NM(2206), SITE(168422)), NM(8), SITE(168423)); (num(t255813) - (0.3 * num(get(get(c2_101543, NM(2206), SITE(168424)), NM(135), SITE(168425))))); })), Value(function(w18893, "", 1, {n3_101544, Value(pk_101548), Value(u_101546), z_101545}, 2))}; invoke(t255809, NM(53), SITE(168426), t255810, uint32_t(3)); }); });
}
}
return undefined;
}
// chest2 159424
Value w18928(const Call& c) { (void)c;     Value p_101636 = c[0]; 
(void)({ const Value t256089 = p_101636; ({ const Value t256090[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t256089, NM(315), SITE(168608), t256090, uint32_t(3)); }); });
for (Walk t256091(listed({Value(0.08), Value(0.6)})); t256091.next();) { Value a2_101637 = t256091.now();
(void)({ const Value t256092 = p_101636; ({ const Value t256093[] = {a2_101637, Value(0.05), Value(0.05), TX(210)}; invoke(t256092, NM(112), SITE(168609), t256093, uint32_t(4)); }); });
}
(void)({ const Value t256094 = p_101636; ({ const Value t256095[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t256096 = p_101636; ({ const Value t256097[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16460)}), listed({Value(1.0), TX(16461)})}; invoke(t256096, NM(236), SITE(168610), t256097, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t256094, NM(126), SITE(168611), t256095, uint32_t(7)); }); });
(void)({ const Value t256098 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t256099[] = {Value(function(w18929, "", 3, {p_101636}, 2)), Value(0.12)}; invoke(t256098, NM(498), SITE(168612), t256099, uint32_t(2)); }); });
(void)({ const Value t256100 = p_101636; ({ const Value t256101[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4121)}; invoke(t256100, NM(126), SITE(168613), t256101, uint32_t(5)); }); });
return undefined;
}
// shaft 159479
Value w18935(const Call& c) { (void)c;     Value p_101651 = c[0]; 
(void)({ const Value t256185 = p_101651; ({ const Value t256186[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4030)}; invoke(t256185, NM(126), SITE(168653), t256186, uint32_t(5)); }); });
(void)({ const double t256187 = 0.03; set(get(p_101651, NM(7), SITE(168654)), NM(162), Value(t256187), SITE(168655)); t256187; });
{ Box* n3_101652 = box(Value(0.0));
for (bool t256188 = false;; t256188 = true) { if (t256188) { n3_101652 = box(n3_101652->v); (n3_101652->v = Value((num(n3_101652->v) + 1.0)));
 } if (!less(n3_101652->v, Value(9.0), 0)) break;
(void)({ const Value t256189 = p_101651; ({ const Value t256190[] = {Value((0.045 + (num(n3_101652->v) * 0.031))), Value(0.13), Value(function(w18936, "", 1, {Value(reinterpret_cast<uint64_t>(n3_101652), 0)}, 2)), Value(0.5)}; invoke(t256189, NM(431), SITE(168656), t256190, uint32_t(4)); }); });
} }
(void)({ const Value t256191 = p_101651; ({ const Value t256192[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16484), Value(0.006)}; invoke(t256191, NM(183), SITE(168657), t256192, uint32_t(3)); }); });
for (Walk t256193(listed({Value(0.03), Value(0.31)})); t256193.next();) { Value a2_101654 = t256193.now();
(void)({ const Value t256194 = p_101651; ({ const Value t256195[] = {a2_101654, Value(0.13), Value(0.026), TX(1625)}; invoke(t256194, NM(112), SITE(168658), t256195, uint32_t(4)); }); });
}
for (Walk t256196(listed({Value(0.08), Value(0.26)})); t256196.next();) { Value a2_101655 = t256196.now();
(void)({ const Value t256197 = p_101651; ({ const Value t256198[] = {listed({listed({a2_101655, Value(0.02)}), listed({a2_101655, Value(0.11)})}), TX(4230), Value(0.008)}; invoke(t256197, NM(183), SITE(168659), t256198, uint32_t(3)); }); });
}
(void)({ const Value t256199 = p_101651; ({ const Value t256200[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4228), Value(1.0), Value(0.004)}; invoke(t256199, NM(126), SITE(168660), t256200, uint32_t(7)); }); });
(void)({ const Value t256201 = p_101651; ({ const Value t256202[] = {TX(16485), Value(0.17), Value(0.064), Value(0.023), TX(4311)}; invoke(t256201, NM(122), SITE(168661), t256202, uint32_t(5)); }); });
(void)({ const Value t256203 = p_101651; ({ const Value t256204[] = {TX(16486), Value(0.17), Value(0.036), Value(0.023), TX(4311)}; invoke(t256203, NM(122), SITE(168662), t256204, uint32_t(5)); }); });
return undefined;
}
// function 159830
Value w18946(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101672 = c.fn->held_()[0]; const Value h4_101673 = c.fn->held_()[1]; const Value up6_101679 = c.fn->held_()[2]; const Value d_101676 = c.fn->held_()[3]; const Value wet7_101677 = c.fn->held_()[4]; const Value s2_101674 = c.fn->held_()[5]; const Value t_101675 = c.fn->held_()[6];  Value p2_101683 = c[0]; 
(void)({ const Value t256272 = p2_101683; ({ const Value t256273[] = {Value(0.0), Value(0.0), w_101672, h4_101673, ({ const Value t256274[] = {up6_101679}; call(G.css11_5024, undefined, t256274, uint32_t(1)); }), Value(0.0)}; invoke(t256272, NM(126), SITE(168706), t256273, uint32_t(6)); }); });
if ((less(d_101676, Value(0.35), 0) && !truthy(wet7_101677))) {
{
{ double n3_101688 = 0.0;
for (; (n3_101688 < 7.0); (n3_101688 = (n3_101688 + 1.0))) {
(void)({ const Value t256276 = p2_101683; ({ const Value t256277[] = {Value(((Jmod((n3_101688 * 37.0), 100.0) / 100.0) * num(w_101672))), Value((num(h4_101673) * (0.62 + (Jmod((n3_101688 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16500), Value(0.0)}; invoke(t256276, NM(126), SITE(168707), t256277, uint32_t(6)); }); });
} }
if (truthy(get(s2_101674, NM(1068), SITE(168708)))) {
{
double u_101689 = Jmod(num(t_101675), 5.0);
if ((u_101689 < 0.5)) {
(void)({ const Value t256278 = p2_101683; ({ const Value t256279[] = {listed({listed({Value(({ double t256280 = (num(w_101672) * 0.1); (t256280 + (u_101689 * num(w_101672))); })), Value(((num(h4_101673) * 0.95) - (u_101689 * 0.2)))}), listed({Value((({ double t256281 = (num(w_101672) * 0.1); (t256281 + (u_101689 * num(w_101672))); }) - 0.12)), Value((((num(h4_101673) * 0.95) - (u_101689 * 0.2)) + 0.05))})}), TX(265), Value(0.008)}; invoke(t256278, NM(183), SITE(168709), t256279, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t256282 = p2_101683; ({ const Value t256283[] = {listed({listed({Value((num(w_101672) * 0.3)), Value((num(h4_101673) * 0.62))}), listed({Value((num(w_101672) * 0.72)), Value((num(h4_101673) * 0.92))}), listed({Value((num(w_101672) * 1.2)), Value((num(h4_101673) * 0.62))})}), f18943((equal(wet7_101677, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_101676), Value(0.0)}; invoke(t256282, NM(221), SITE(168710), t256283, uint32_t(3)); }); });
(void)({ const Value t256284 = p2_101683; ({ const Value t256285[] = {Value((num(w_101672) * 0.36)), Value(0.0), w_101672, Value((num(h4_101673) * 0.63)), f18943(listed({Value(196.0), Value(180.0), Value(150.0)}), d_101676), Value(0.0)}; invoke(t256284, NM(126), SITE(168711), t256285, uint32_t(6)); }); });
(void)({ const Value t256286 = p2_101683; ({ const Value t256287[] = {Value((num(w_101672) * 0.8)), Value((num(h4_101673) * 0.74)), Value(0.07), Value(0.2), f18943(listed({Value(128.0), Value(78.0), Value(62.0)}), d_101676), Value(0.0)}; invoke(t256286, NM(126), SITE(168712), t256287, uint32_t(6)); }); });
bool lit6_101684 = less(d_101676, Value(0.5), 0);
(void)({ const Value t256288 = p2_101683; ({ const Value t256289[] = {Value((num(w_101672) * 0.5)), Value((num(h4_101673) * 0.2)), Value(0.3), Value(0.28), (lit6_101684 ? TX(16501) : f18943(listed({Value(90.0), Value(106.0), Value(116.0)}), d_101676)), f18943(listed({Value(240.0), Value(236.0), Value(224.0)}), d_101676), Value(0.0), Value(0.02)}; invoke(t256288, NM(126), SITE(168713), t256289, uint32_t(8)); }); });
double a2_101685 = (0.5 + (0.5 * std::sin((num(t_101675) * 0.17)))); Value there2_101686 = ({ const Value t256290 = get(s2_101674, NM(3459), SITE(168714)); truthy(t256290) ? t256290 : Value(((Jmod(num(t_101675), 47.0) > 20.0) && (Jmod(num(t_101675), 47.0) < 34.0))); });
if (truthy(there2_101686)) {
{
(void)({ const Value t256291 = p2_101683; ({ const Value t256292[] = {Value((((num(w_101672) * 0.5) + 0.1) + (a2_101685 * 0.08))), Value(((num(h4_101673) * 0.2) + 0.1)), Value(0.042), (lit6_101684 ? TX(16502) : f18943(listed({Value(190.0), Value(150.0), Value(124.0)}), d_101676)), Value(0.0)}; invoke(t256291, NM(112), SITE(168715), t256292, uint32_t(5)); }); });
(void)({ const Value t256293 = p2_101683; ({ const Value t256294[] = {Value((((num(w_101672) * 0.5) + 0.04) + (a2_101685 * 0.08))), Value((num(h4_101673) * 0.2)), Value(0.12), Value(0.07), (lit6_101684 ? TX(16502) : f18943(listed({Value(110.0), Value(96.0), Value(120.0)}), d_101676)), Value(0.0)}; invoke(t256293, NM(126), SITE(168716), t256294, uint32_t(6)); }); });
}
}
(void)({ const Value t256295 = p2_101683; ({ const Value t256296[] = {listed({listed({Value((num(w_101672) * 0.5)), Value(((num(h4_101673) * 0.2) + 0.28))}), listed({Value((num(w_101672) * 0.5)), Value((num(h4_101673) * 0.2))}), listed({Value(({ double t256297 = (num(w_101672) * 0.5); (t256297 + (truthy(there2_101686) ? 0.03 : 0.07)); })), Value(((num(h4_101673) * 0.2) + 0.28))})}), f18943(listed({Value(222.0), Value(214.0), Value(196.0)}), d_101676), Value(0.0)}; invoke(t256295, NM(221), SITE(168717), t256296, uint32_t(3)); }); });
(void)({ const Value t256298 = p2_101683; ({ const Value t256299[] = {glue({TX(16503), Value((num(h4_101673) * 0.26)), TX(1525), Value((num(w_101672) * 0.08)), TX(197), Value((num(h4_101673) * 0.36)), TX(197), Value((num(w_101672) * 0.16)), TX(197), Value((num(h4_101673) * 0.27)), TX(1525), Value((num(w_101672) * 0.26)), TX(197), Value((num(h4_101673) * 0.34)), TX(197), Value((num(w_101672) * 0.34)), TX(197), Value((num(h4_101673) * 0.24)), TX(16504)}), f18943((equal(wet7_101677, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_101674, NM(1346), SITE(168718)), TX(4060)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_101676), Value(0.0)}; invoke(t256298, NM(217), SITE(168719), t256299, uint32_t(3)); }); });
double sw_101687 = (std::sin((num(t_101675) * 1.2)) * 0.06);
(void)({ const Value t256300 = p2_101683; ({ const Value t256301[] = {listed({listed({Value(0.0), Value((num(h4_101673) * 0.58))}), listed({Value((num(w_101672) * 0.36)), Value((num(h4_101673) * 0.56))})}), f18943(listed({Value(210.0), Value(210.0), Value(206.0)}), d_101676), Value(0.005)}; invoke(t256300, NM(183), SITE(168720), t256301, uint32_t(3)); }); });
if (!truthy(wet7_101677)) {
for (Walk t256302(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16505)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16506)})})); t256302.next();) { const Value t256303 = listOf(t256302.now()); Value x_101690 = element(t256303, 0.0); Value c2_101691 = element(t256303, 1.0); Value q2_101692 = element(t256303, 2.0);
(void)({ const Value t256304 = p2_101683; ({ const Value t256305[] = {x_101690, Value((num(h4_101673) * 0.57)), Value(function(w18947, "", 1, {q2_101692, c2_101691, d_101676}, 2)), Value(sw_101687)}; invoke(t256304, NM(431), SITE(168721), t256305, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t256306 = get(s2_101674, NM(3944), SITE(168722)); !truthy(t256306) ? t256306 : Value(!truthy(wet7_101677)); }))) {
{
double u_101694 = Jmod((num(t_101675) * 0.012), 1.0);
(void)({ const Value t256307 = p2_101683; ({ const Value t256308[] = {Value((num(w_101672) * (0.1 + (u_101694 * 0.3)))), Value((num(h4_101673) * 0.27)), Value(function(w18948, "", 1, {d_101676}, 2))}; invoke(t256307, NM(431), SITE(168723), t256308, uint32_t(3)); }); });
}
}
if (equal(wet7_101677, Value(1.0))) {
{ double n3_101696 = 0.0;
for (; (n3_101696 < 24.0); (n3_101696 = (n3_101696 + 1.0))) {
{
double a3_101697 = ((Jmod((n3_101696 * 61.0), 100.0) / 100.0) * num(w_101672)); double b_101698 = (num(h4_101673) - Jmod(({ double t256310 = ((Jmod((n3_101696 * 37.0), 100.0) / 100.0) * num(h4_101673)); (t256310 + (num(t_101675) * 2.6)); }), num(h4_101673)));
(void)({ const Value t256311 = p2_101683; ({ const Value t256312[] = {listed({listed({Value(a3_101697), Value(b_101698)}), listed({Value((a3_101697 - 0.008)), Value((b_101698 - 0.05))})}), TX(3775), Value(0.004)}; invoke(t256311, NM(183), SITE(168724), t256312, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_101677, Value(2.0))) {
{ double n3_101699 = 0.0;
for (; (n3_101699 < 24.0); (n3_101699 = (n3_101699 + 1.0))) {
(void)({ const Value t256314 = p2_101683; ({ const Value t256315[] = {Value(Jmod(({ double t256317 = ((Jmod((n3_101699 * 61.0), 100.0) / 100.0) * num(w_101672)); (t256317 + (0.03 * std::sin(({ double t256316 = (num(t_101675) * 0.8); (t256316 + n3_101699); })))); }), num(w_101672))), Value((num(h4_101673) - Jmod(({ double t256318 = ((Jmod((n3_101699 * 37.0), 100.0) / 100.0) * num(h4_101673)); (t256318 + (num(t_101675) * 0.22)); }), num(h4_101673)))), Value(0.012), Value(0.012), TX(3776), Value(0.0)}; invoke(t256314, NM(126), SITE(168725), t256315, uint32_t(6)); }); });
} }
}
if (equal(wet7_101677, Value(3.0))) {
(void)({ const Value t256319 = p2_101683; ({ const Value t256320[] = {Value(0.0), Value(0.0), w_101672, h4_101673, ({ const Value t256321[] = {({ const Value t256322[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_101676}; call(G.mixc15_5023, undefined, t256322, uint32_t(3)); }), Value(0.55)}; call(G.css11_5024, undefined, t256321, uint32_t(2)); }), Value(0.0)}; invoke(t256319, NM(126), SITE(168726), t256320, uint32_t(6)); }); });
}
return undefined;
}
// function 159876
Value w18951(const Call& c) { (void)c;     const Value t256332 = listOf(c[0]); Value k_101702 = element(t256332, 0.0); const Value t256333 = listOf(element(t256332, 1.0)); Value l_101703 = element(t256333, 0.0); Value f3_101704 = element(t256333, 1.0); 
return listed({add(TX(16508), k_101702), listed({l_101703, Value(function(w18952, "", 1, {f3_101704}, 2))})});
}
// function 160772
Value w19122(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102153 = c[0]; 
(void)({ const Value t257617 = p2_102153; ({ const Value t257618[] = {Value((-0.09)), Value(0.0), Value(0.2), Value(0.012), TX(4395), G.INK13_5087, Value(0.004)}; invoke(t257617, NM(126), SITE(169592), t257618, uint32_t(7)); }); });
return undefined;
}
// function 163173
Value w19400(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102865 = c[0]; 
return add(v_102865, get(self, NM(926), SITE(170873)));
}
// function 163946
Value w19508(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_103215 = num(c.fn->held_()[0]);  Value p2_103217 = c[0]; 
return ({ const Value t260652 = p2_103217; ({ const Value t260653[] = {Value(0.0), Value(0.02), Value(function(w19509, "", 1, {Value(w_103215), self}, 2)), Value(0.13)}; invoke(t260652, NM(431), SITE(172323), t260653, uint32_t(4)); }); });
}
// function 164069
Value w19541(const Call& c) { (void)c;   const Value id_103283 = c.fn->held_()[0];  Value q2_103290 = c[0]; 
return Value(({ Value t260895 = get(q2_103290, NM(49), SITE(172539)); equal(t260895, ({ const Value t260894[] = {id_103283}; call(global(NM(1106), SITE(172540)), undefined, t260894, uint32_t(1)); })); }));
}
// smoke4 164963
Value w19694(const Call& c) { Globals& G = *now_; (void)c;     Value p_103654 = c[0]; Value a2_103655 = c[1]; Value b_103656 = c[2]; Value r_103657 = c[3]; Value col_103658 = c[4]; Value al_103659 = c[5]; Value n3_103660 = c[6]; 
return ({ const Value t261778[] = {p_103654, a2_103655, b_103656, Value(function(w19695, "", 2, {r_103657, col_103658, al_103659, n3_103660}, 2))}; call(G.px2_5295, undefined, t261778, uint32_t(4)); });
}
// tractor 165003
Value w19703(const Call& c) { Globals& G = *now_; (void)c;     Value p_103708 = c[0]; Value t261833 = c[1]; if (t261833.undef()) t261833 = Value(object()); Value o_103709 = t261833; 
Value red_103710 = ({ const Value t261834 = get(o_103709, NM(1097), SITE(173318)); truthy(t261834) ? t261834 : TX(16859); }); Value cream_103711 = TX(16860);
(void)({ const Value t261835 = p_103708; ({ const Value t261836[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5581)}; invoke(t261835, NM(221), SITE(173319), t261836, uint32_t(2)); }); });
(void)({ const Value t261837 = p_103708; ({ const Value t261838[] = {TX(16861), red_103710}; invoke(t261837, NM(217), SITE(173320), t261838, uint32_t(2)); }); });
(void)({ const Value t261839 = p_103708; ({ const Value t261840[] = {TX(16862), TX(4529)}; invoke(t261839, NM(217), SITE(173321), t261840, uint32_t(2)); }); });
for (Walk t261841(listed({Value(0.86), Value(0.97), Value(1.08)})); t261841.next();) { Value y_103718 = t261841.now();
(void)({ const Value t261842 = p_103708; ({ const Value t261843[] = {listed({listed({Value(1.1), y_103718}), listed({Value(2.05), y_103718})}), TX(16863), Value(0.03)}; invoke(t261842, NM(183), SITE(173322), t261843, uint32_t(3)); }); });
}
(void)({ const Value t261844 = p_103708; ({ const Value t261845[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5581), Value(0.07)}; invoke(t261844, NM(255), SITE(173323), t261845, uint32_t(3)); }); });
(void)({ const Value t261846 = p_103708; ({ const Value t261847[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4529), Value(0.04)}; invoke(t261846, NM(255), SITE(173324), t261847, uint32_t(3)); }); });
(void)({ const Value t261848 = p_103708; ({ const Value t261849[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK16_5284, Value(0.05)}; invoke(t261848, NM(183), SITE(173325), t261849, uint32_t(3)); }); });
(void)({ const Value t261850 = p_103708; ({ const Value t261851[] = {TX(16864), TX(4529)}; invoke(t261850, NM(217), SITE(173326), t261851, uint32_t(2)); }); });
(void)({ const Value t261852 = p_103708; ({ const Value t261853[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4529), Value(0.06)}; invoke(t261852, NM(183), SITE(173327), t261853, uint32_t(3)); }); });
(void)f19704(0.0, 0.72, 16.0, p_103708, cream_103711, red_103710, o_103709);
(void)f19704(2.05, 0.4, 12.0, p_103708, cream_103711, red_103710, o_103709);
(void)({ const Value t261854 = p_103708; ({ const Value t261855[] = {TX(16865), red_103710}; invoke(t261854, NM(217), SITE(173328), t261855, uint32_t(2)); }); });
(void)({ const Value t261856 = p_103708; ({ const Value t261857[] = {Value(2.5), Value(1.2), Value(0.09), TX(16866)}; invoke(t261856, NM(112), SITE(173329), t261857, uint32_t(4)); }); });
return undefined;
}
// function 165789
Value w19804(const Call& c) { (void)c;      
return Value(0.0);
}
// st3 166610
Value w19903(const Call& c) { Globals& G = *now_; (void)c;     Value t_104637 = c[0]; Value a2_104638 = c[1]; Value b_104639 = c[2]; 
return ({ const Value t264274[] = {Value(({ double t264275 = (num(t_104637) - num(a2_104638)); (t264275 / (num(b_104639) - num(a2_104638))); }))}; call(G.ease25_5369, undefined, t264274, uint32_t(1)); });
}
// function 166631
Value w19908(const Call& c) { (void)c;     Value q2_104649 = c[0]; 
return element(q2_104649, 1.0);
}
// function 167029
Value w19961(const Call& c) { (void)c;   const Value tip2_104817 = c.fn->held_()[0];  Value p2_104822 = c[0]; 
return ({ const Value t264802 = p2_104822; ({ const Value t264803[] = {Value((num(tip2_104817) * 0.1)), Value((0.11 + (0.03 * num(tip2_104817)))), Value(0.5), Value(0.009)}; invoke(t264802, NM(315), SITE(175508), t264803, uint32_t(4)); }); });
}
// function 167517
Value w20025(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105129 = c.fn->held_()[0];  Value p2_105130 = c[0]; 
return ({ const Value t265457[] = {p2_105130, made(SHAPE(570), {c2_105129})}; call(G.mug_1532, undefined, t265457, uint32_t(2)); });
}
// function 167654
Value w20044(const Call& c) { Globals& G = *now_; (void)c;   const double w_105220 = num(c.fn->held_()[0]); const Value k_105218 = c.fn->held_()[1];  Value p2_105230 = c[0]; 
double W8_105231 = (w_105220 / num(k_105218));
{ double i_105232 = 0.0;
for (; (i_105232 < 15.0); (i_105232 = (i_105232 + 1.0))) {
{
double a2_105233 = (0.3 + ((W8_105231 - 0.6) * num(({ const Value t265723[] = {Value(i_105232), Value(2.0)}; call(G.hash_226, undefined, t265723, uint32_t(2)); })))); double l_105234 = (0.25 + (0.7 * num(({ const Value t265724[] = {Value(i_105232), Value(3.0)}; call(G.hash_226, undefined, t265724, uint32_t(2)); }))));
(void)({ const Value t265725 = p2_105230; ({ const Value t265726[] = {listed({listed({Value(a2_105233), Value(0.05)}), listed({Value((a2_105233 + (0.16 * (num(({ const Value t265727[] = {Value(i_105232), Value(4.0)}; call(G.hash_226, undefined, t265727, uint32_t(2)); })) - 0.5)))), Value(l_105234)})}), (truthy(Jmod(i_105232, 2.0)) ? TX(17317) : TX(17318)), Value(0.025)}; invoke(t265725, NM(183), SITE(176032), t265726, uint32_t(3)); }); });
}
} }
(void)({ const Value t265728 = p2_105230; ({ const Value t265729[] = {Value(0.0), Value(0.02), Value(W8_105231), Value(0.02), TX(17319), Value(0.0)}; invoke(t265728, NM(126), SITE(176033), t265729, uint32_t(6)); }); });
return undefined;
}
// live 168068
Value w20108(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105392 = c.fn->held_()[0];  Value p_105399 = c[0]; Value t_105400 = c[1]; 
return ({ const Value t266157 = p_105399; ({ const Value t266158[] = {({ const Value t266159[] = {Value(0.72), Value(0.56), ({ const Value t266160[] = {t_105400, Value(1.15), Value(2.1)}; call(G.st3_5370, undefined, t266160, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266159, uint32_t(3)); }), Value(0.045), Value(function(w20109, "", 1, {q2_105392}, 2)), Value(0.05)}; invoke(t266157, NM(431), SITE(176203), t266158, uint32_t(4)); }); });
}
// doomoffer 168580
Value w20193(const Call& c) { (void)c;     Value q2_105618 = c[0]; 
return made(SHAPE(2737), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4404), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4416), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6827), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w20194, "back", 3, {}, 2)), Value(function(w20197, "live", 2, {q2_105618}, 2))});
}
// left 168727
Value f20216(Value p2_105681, double W8_105672, double H6_105673) { Globals& G = *now_; 
return ({ const Value t267046[] = {p2_105681, Value(W8_105672), Value(H6_105673), Value(10.0), Value(function(w20217, "", 1, {Value(W8_105672), Value(H6_105673)}, 2))}; call(G.page3_5446, undefined, t267046, uint32_t(5)); });
}
Value w20216(const Call& c) { (void)c; const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]); return Value(f20216(c[0], W8_105672, H6_105673)); }
// over 169404
Value w20299(const Call& c) { (void)c;     Value p_106002 = c[0]; 
(void)({ const Value t267715 = p_106002; ({ const Value t267716[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4480), Value(0.02)}; invoke(t267715, NM(183), SITE(176923), t267716, uint32_t(3)); }); });
(void)({ const Value t267717 = p_106002; ({ const Value t267718[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1636)}; invoke(t267717, NM(221), SITE(176924), t267718, uint32_t(2)); }); });
(void)({ const Value t267719 = p_106002; ({ const Value t267720[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t267719, NM(314), SITE(176925), t267720, uint32_t(5)); }); });
return undefined;
}
// function 170604
Value w20510(const Call& c) { Globals& G = *now_; (void)c;     Value p_106547 = c[0]; Value w_106548 = c[1]; Value h4_106549 = c[2]; 
(void)({ const Value t269322[] = {p_106547, w_106548, h4_106549, TX(17898)}; call(G.boards10_5523, undefined, t269322, uint32_t(4)); });
(void)({ const Value t269323 = p_106547; ({ const Value t269324[] = {Value(0.23), Value((num(h4_106549) / 2.0)), Value(function(w20511, "", 1, {}, 2)), Value((-0.03))}; invoke(t269323, NM(431), SITE(177654), t269324, uint32_t(4)); }); });
return undefined;
}
// bikedown 170785
Value w20545(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106669 = c[0]; 
return ({ const Value t269660[] = {Value(1.9), Value(0.1), Value(function(w20546, "", 4, {}, 2)), made(SHAPE(2835), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(3937), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4408), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4408), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4408), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4408), Value((-21.0)), Value(0.5)})}), Value(function(w20548, "live", 3, {}, 2)), Value(function(w20550, "over", 2, {}, 2))})}; call(G.FLAT2_5511, undefined, t269660, uint32_t(4)); });
}
// function 170813
Value w20552(const Call& c) { Globals& G = *now_; (void)c;     Value p_106690 = c[0]; Value w_106691 = c[1]; Value h4_106692 = c[2]; 
(void)({ const Value t269701[] = {p_106690, w_106691, h4_106692, TX(4722)}; call(G.speck2_5522, undefined, t269701, uint32_t(4)); });
{ double i_106693 = 0.0;
for (; (i_106693 < 90.0); (i_106693 = (i_106693 + 1.0))) {
{
double a2_106694 = (num(({ const Value t269703[] = {Value(1.0), Value(i_106693)}; call(G.hash_226, undefined, t269703, uint32_t(2)); })) * num(w_106691)); double b_106695 = (num(({ const Value t269704[] = {Value(2.0), Value(i_106693)}; call(G.hash_226, undefined, t269704, uint32_t(2)); })) * num(h4_106692));
(void)({ const Value t269705 = p_106690; ({ const Value t269706[] = {listed({listed({Value(a2_106694), Value((b_106695 - 0.04))}), listed({Value((a2_106694 + (0.03 * (num(({ const Value t269707[] = {Value(3.0), Value(i_106693)}; call(G.hash_226, undefined, t269707, uint32_t(2)); })) - 0.5)))), Value((b_106695 + 0.05))})}), (truthy(Jmod(i_106693, 3.0)) ? TX(17959) : TX(17960)), Value(0.005)}; invoke(t269705, NM(183), SITE(177821), t269706, uint32_t(3)); }); });
}
} }
(void)({ const Value t269708 = p_106690; ({ const Value t269709[] = {Value(0.12), Value((num(h4_106692) * 0.72)), Value(function(w20553, "", 1, {}, 2)), Value((-0.3))}; invoke(t269708, NM(431), SITE(177822), t269709, uint32_t(4)); }); });
return undefined;
}
// function 170932
Value w20580(const Call& c) { Globals& G = *now_; (void)c;     Value p_106773 = c[0]; Value w_106774 = c[1]; Value h4_106775 = c[2]; 
(void)({ const Value t269893[] = {p_106773, w_106774, h4_106775, TX(17772), TX(17773)}; call(G.night10_5432, undefined, t269893, uint32_t(5)); });
for (Walk t269894(listed({listed({Value(0.12), TX(17776)}), listed({Value(1.42), TX(17777)})})); t269894.next();) { const Value t269895 = listOf(t269894.now()); Value a2_106776 = element(t269895, 0.0); Value c2_106777 = element(t269895, 1.0);
{
(void)({ const Value t269896 = p_106773; ({ const Value t269897[] = {Value((num(a2_106776) - 0.3)), Value((num(h4_106775) * 0.2)), Value(0.72), Value((num(h4_106775) * 0.4)), c2_106777}; invoke(t269896, NM(126), SITE(177920), t269897, uint32_t(5)); }); });
(void)({ const Value t269898 = p_106773; ({ const Value t269899[] = {listed({listed({Value((num(a2_106776) - 0.4)), Value((num(h4_106775) * 0.6))}), listed({add(a2_106776, Value(0.5)), Value((num(h4_106775) * 0.6))}), listed({add(a2_106776, Value(0.36)), Value((num(h4_106775) * 0.74))}), listed({Value((num(a2_106776) - 0.26)), Value((num(h4_106775) * 0.74))})}), TX(17779)}; invoke(t269898, NM(221), SITE(177921), t269899, uint32_t(2)); }); });
(void)({ const Value t269900 = p_106773; ({ const Value t269901[] = {a2_106776, Value((num(h4_106775) * 0.2)), Value(0.16), Value((num(h4_106775) * 0.26)), TX(17742)}; invoke(t269900, NM(126), SITE(177922), t269901, uint32_t(5)); }); });
}
}
(void)({ const Value t269902 = p_106773; ({ const Value t269903[] = {Value((-0.1)), Value((-0.1)), add(w_106774, Value(0.2)), Value((num(h4_106775) * 0.32)), TX(17688), Value(0.0)}; invoke(t269902, NM(126), SITE(177923), t269903, uint32_t(6)); }); });
return undefined;
}
// live 171099
Value w20610(const Call& c) { Globals& G = *now_; (void)c;     Value p_106871 = c[0]; Value t_106872 = c[1]; Value q3_106873 = c[2]; 
double y_106874 = ((num(get(q3_106873, NM(200), SITE(178038))) / 2.0) - 0.15); Value u_106875 = ({ const Value t270143[] = {q3_106873, t_106872, Value(0.6), Value(0.5)}; call(G.since_5516, undefined, t270143, uint32_t(4)); }); Value v_106876 = ({ const Value t270144[] = {q3_106873, t_106872, Value(1.4), Value(1.2)}; call(G.since_5516, undefined, t270144, uint32_t(4)); });
(void)({ const Value t270145 = p_106871; ({ const Value t270146[] = {Value(0.13), Value(y_106874), Value(function(w20611, "", 1, {u_106875, v_106876}, 2)), Value(0.03)}; invoke(t270145, NM(431), SITE(178039), t270146, uint32_t(4)); }); });
(void)f5993(p_106871, TX(4712), Value(0.02), Value((y_106874 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5520, NM(58), SITE(178040)));
(void)({ double t270149 = ((y_106874 + 0.16) + (0.004 * num(({ const Value t270147[] = {t_106872}; call(G.sin11_5471, undefined, t270147, uint32_t(1)); })))); f5993(p_106871, TX(4712), Value(0.53), Value(t270149), Value(0.1), 0.75, ({ Obj* t270148 = object(2); copyInto(t270148, get(G.CUFF_5520, NM(4021), SITE(178041))); t270148->put(NM(114), Value((-1.0))); Value{t270148}; })); });
return undefined;
}
// put 171301
Value w20657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_107010 = c[0]; 
if (({ Value t270431 = ({ Value t270429; t270429 = ({ const Value t270430 = get(self, NM(217), SITE(178176)); if (t270430.none()) goto L270428; get(t270430, NM(193), SITE(178177)); }); L270428: t270429; }); equal(t270431, get(d_107010, NM(193), SITE(178178))); })) {
return undefined;
}
(void)({ const Value t270432 = d_107010; set(self, NM(217), t270432, SITE(178179)); t270432; });
(void)({ const Value t270433 = get(d_107010, NM(7), SITE(178180)); set(self, NM(302), t270433, SITE(178181)); t270433; });
(void)({ const Value t270434 = get(d_107010, NM(846), SITE(178182)); set(self, NM(846), t270434, SITE(178183)); t270434; });
(void)({ const Value t270435 = get(d_107010, NM(1035), SITE(178184)); set(self, NM(1035), t270435, SITE(178185)); t270435; });
(void)({ const Value t270436 = null; set(self, NM(919), t270436, SITE(178186)); t270436; });
(void)({ const double t270437 = 0.0; set(self, NM(4020), Value(t270437), SITE(178187)); t270437; });
(void)({ const Value t270438 = get(self, NM(82), SITE(178188)); ({ const Value t270439[] = {TX(4822), ({ const Value t270440 = get(d_107010, NM(37), SITE(178189)); truthy(t270440) ? t270440 : TX(2); })}; invoke(t270438, NM(2356), SITE(178190), t270439, uint32_t(2)); }); });
(void)({ const Value t270441 = self; ({ const Value t270442[] = {get(d_107010, NM(2571), SITE(178191))}; invoke(t270441, NM(2571), SITE(178192), t270442, uint32_t(1)); }); });
return undefined;
}
// inUnits 171680
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value t_107140 = c[0]; 
if (!equal(element(get(get(G.U_21, NM(554), SITE(178771)), NM(899), SITE(178772)), 0.0), Value(1.0))) {
(void)(t_107140 = ({ const Value t270987 = t_107140; ({ const Value t270988[] = {regex(TX(18102), "g"), Value(function(w20711, "", 2, {}, 2))}; invoke(t270987, NM(1537), SITE(178773), t270988, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_21, NM(554), SITE(178774)), NM(412), SITE(178775)), 0.0), Value(1.0))) {
(void)(t_107140 = ({ const Value t270991 = ({ const Value t270989 = t_107140; ({ const Value t270990[] = {regex(TX(18103), "g"), Value(function(w20712, "", 2, {}, 2))}; invoke(t270989, NM(1537), SITE(178776), t270990, uint32_t(2)); }); }); ({ const Value t270992[] = {regex(TX(18104), "g"), Value(function(w20713, "", 2, {}, 2))}; invoke(t270991, NM(1537), SITE(178777), t270992, uint32_t(2)); }); }));
}
return t_107140;
}
// function 172221
Value w20819(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107347 = c[0]; 
return ({ const Value t271955 = self; ({ const Value t271956[] = {c2_107347}; invoke(t271955, NM(1380), SITE(179833), t271956, uint32_t(1)); }); });
}
// event 172232
Value w20823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107354 = c[0]; 
Value s2_107355 = get(self, NM(77), SITE(179836)); Value cars6_107356 = get(v_107354, NM(1956), SITE(179837)); Value out10_107357 = listed({({ const Value t271965 = self; invoke(t271965, NM(2073), SITE(179838), nullptr, uint32_t(0)); }), glue({TX(18216), ({ const Value t271966[] = {get(v_107354, NM(37), SITE(179839))}; call(G.h3_5544, undefined, t271966, uint32_t(1)); }), TX(2649)})}); Value can5_107358 = ({ const Value t271969 = ({ const Value t271967 = cars6_107356; ({ const Value t271968[] = {Value(function(w20824, "", 1, {}, 2))}; invoke(t271967, NM(472), SITE(179840), t271968, uint32_t(1)); }); }); ({ const Value t271970[] = {Value(function(w20825, "", 1, {}, 2))}; invoke(t271969, NM(55), SITE(179841), t271970, uint32_t(1)); }); });
Box* main_107359 = box(null); Value whose2_107360 = TX(2);
for (Walk t271971(cars6_107356); t271971.next();) { Value g_107363 = t271971.now();
{
Value enter2_107364 = ({ const Value t271972 = get(g_107363, NM(1953), SITE(179842)); ({ const Value t271973[] = {Value(function(w20826, "", 1, {}, 2))}; invoke(t271972, NM(355), SITE(179843), t271973, uint32_t(1)); }); }); Value rest5_107365 = ({ const Value t271974 = get(g_107363, NM(1953), SITE(179844)); ({ const Value t271975[] = {Value(function(w20827, "", 1, {enter2_107364}, 2))}; invoke(t271974, NM(52), SITE(179845), t271975, uint32_t(1)); }); });
if (truthy(({ const Value t271977 = ({ const Value t271976 = enter2_107364; !truthy(t271976) ? t271976 : Value(!truthy(main_107359->v)); }); !truthy(t271977) ? t271977 : Value(!truthy(get(enter2_107364, NM(854), SITE(179846)))); }))) {
{
(void)(main_107359->v = enter2_107364);
(void)(whose2_107360 = (!looseEqual(get(g_107363, NM(49), SITE(179848)), null) ? get(g_107363, NM(1939), SITE(179847)) : TX(2)));
}
}
if (truthy(({ const bool t271983 = (!truthy(can5_107358) && !truthy(main_107359->v)); !t271983 ? Value(t271983) : ({ const Value t271978 = regex(TX(3657), ""); ({ const Value t271979[] = {({ Value t271981; t271981 = ({ const Value t271982 = enter2_107364; if (t271982.none()) goto L271980; get(t271982, NM(854), SITE(179849)); }); L271980: t271981; })}; invoke(t271978, NM(210), SITE(179850), t271979, uint32_t(1)); }); }); }))) {
(void)(main_107359->v = ({ const Value t271986 = ({ const Value t271984 = get(g_107363, NM(1953), SITE(179851)); ({ const Value t271985[] = {Value(function(w20828, "", 1, {}, 2))}; invoke(t271984, NM(355), SITE(179852), t271985, uint32_t(1)); }); }); truthy(t271986) ? t271986 : null; }));
}
(void)({ const Value t271987 = out10_107357; ({ const Value t271988[] = {glue({TX(18186), (!looseEqual(get(g_107363, NM(110), SITE(179853)), null) ? glue({TX(18229), ({ const Value t271989[] = {g_107363}; call(G.pic_5537, undefined, t271989, uint32_t(1)); }), TX(2694)}) : TX(2)), (truthy(get(g_107363, NM(1939), SITE(179855))) ? glue({TX(18230), ({ const Value t271990[] = {get(g_107363, NM(1939), SITE(179854))}; call(G.h3_5544, undefined, t271990, uint32_t(1)); }), TX(18174)}) : TX(2)), (truthy(get(g_107363, NM(37), SITE(179857))) ? glue({TX(2707), ({ const Value t271991[] = {get(g_107363, NM(37), SITE(179856))}; call(G.h3_5544, undefined, t271991, uint32_t(1)); }), TX(2649)}) : TX(2)), (truthy(({ const Value t271994 = enter2_107364; !truthy(t271994) ? t271994 : Value(!equal(enter2_107364, main_107359->v)); })) ? ({ const Value t271992 = self; ({ const Value t271993[] = {enter2_107364}; invoke(t271992, NM(1380), SITE(179858), t271993, uint32_t(1)); }); }) : TX(2)), ({ const Value t271999 = ({ const Value t271997 = ({ const Value t271995 = rest5_107365; ({ const Value t271996[] = {Value(function(w20829, "", 1, {Value(reinterpret_cast<uint64_t>(main_107359), 0)}, 2))}; invoke(t271995, NM(52), SITE(179859), t271996, uint32_t(1)); }); }); ({ const Value t271998[] = {Value(function(w20830, "", 1, {self}, 2))}; invoke(t271997, NM(16), SITE(179860), t271998, uint32_t(1)); }); }); ({ const Value t272000[] = {TX(2)}; invoke(t271999, NM(17), SITE(179861), t272000, uint32_t(1)); }); }), TX(2694)})}; invoke(t271987, NM(2), SITE(179862), t271988, uint32_t(1)); }); });
}
}
return made(SHAPE(2883), {get(v_107354, NM(1939), SITE(179863)), get(v_107354, NM(1517), SITE(179864)), listed({TX(2892)}), ({ const Value t272001 = out10_107357; ({ const Value t272002[] = {TX(2)}; invoke(t272001, NM(17), SITE(179865), t272002, uint32_t(1)); }); }), (truthy(main_107359->v) ? ({ const Value t272003 = self; ({ const Value t272004[] = {main_107359->v, ({ const Value t272007 = ({ const Value t272005 = listed({whose2_107360, get(main_107359->v, NM(476), SITE(179866))}); ({ const Value t272006[] = {global(NM(501), SITE(179867))}; invoke(t272005, NM(52), SITE(179868), t272006, uint32_t(1)); }); }); ({ const Value t272008[] = {TX(2762)}; invoke(t272007, NM(17), SITE(179869), t272008, uint32_t(1)); }); })}; invoke(t272003, NM(1962), SITE(179870), t272004, uint32_t(2)); }); }) : glue({TX(18231)}))});
}
// function 172254
Value w20835(const Call& c) { (void)c;     Value f3_107381 = c[0]; 
return Value(!equal(element(f3_107381, 0.0), TX(3653)));
}
// function 172969
Value w20978(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273096 = G.pa_5566; ({ const Value t273097[] = {Value(0.0), TX(62)}; invoke(t273096, NM(967), SITE(180903), t273097, uint32_t(2)); }); });
}
// function 173168
Value w20985(const Call& c) { Globals& G = *now_; (void)c;     Value e_107663 = c[0]; 
if ((({ Value t273138 = ({ const Value t273137 = global(NM(1028), SITE(180949)); invoke(t273137, NM(939), SITE(180950), nullptr, uint32_t(0)); }); (num(t273138) - num(G.swallow_5628)); }) < 900.0)) {
{
(void)(G.swallow_5628 = Value((-9000000000.0)));
(void)({ const Value t273139 = e_107663; invoke(t273139, NM(3572), SITE(180951), nullptr, uint32_t(0)); });
(void)({ const Value t273140 = e_107663; invoke(t273140, NM(2357), SITE(180952), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 173793
Value w21062(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273598 = G.host3_5565; ({ const Value t273599[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(1.0)})}; invoke(t273598, NM(2318), SITE(181414), t273599, uint32_t(2)); }); });
}
// togTc 174053
Value w21114(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273810[] = {TX(4852)}; call(G.flip3_5765, undefined, t273810, uint32_t(1)); });
}
// function 174270
Value w21178(const Call& c) { (void)c;     Value q2_107878 = c[0]; 
return (truthy(({ const Value t274160 = q2_107878; ({ const Value t274161[] = {TX(4886)}; invoke(t274160, NM(354), SITE(182006), t274161, uint32_t(1)); }); })) ? TX(18752) : element(({ const Value t274158 = q2_107878; ({ const Value t274159[] = {regex(TX(18753), "")}; invoke(t274158, NM(20), SITE(182005), t274159, uint32_t(1)); }); }), 0.0));
}
// function 174422
Value w21232(const Call& c) { Globals& G = *now_; (void)c;     Value code_107941 = c[0]; 
Value m3_107942 = ({ Obj* t274615 = object(1); copyInto(t274615, get(G.pad2_5854, NM(16), SITE(182378))); Value{t274615}; }); Value other2_107943 = ({ const Value t274618 = ({ const Value t274616 = global(NM(50), SITE(182379)); ({ const Value t274617[] = {m3_107942}; invoke(t274616, NM(442), SITE(182380), t274617, uint32_t(1)); }); }); ({ const Value t274619[] = {Value(function(w21233, "", 1, {m3_107942, code_107941}, 2))}; invoke(t274618, NM(355), SITE(182381), t274619, uint32_t(1)); }); });
if (truthy(other2_107943)) {
(void)({ const Value t274626 = ({ const Value t274625 = ({ Arr* t274620 = array(2); spread(t274620, ({ const Value t274622 = ({ const Value t274621[] = {element(m3_107942, other2_107943)}; call(G.codes_4551, undefined, t274621, uint32_t(1)); }); ({ const Value t274623[] = {Value(function(w21234, "", 1, {code_107941}, 2))}; invoke(t274622, NM(52), SITE(182382), t274623, uint32_t(1)); }); })); spread(t274620, ({ const Value t274624[] = {element(m3_107942, G.asking_5798)}; call(G.codes_4551, undefined, t274624, uint32_t(1)); })); Value{t274620}; }); invoke(t274625, NM(17), SITE(182383), nullptr, uint32_t(0)); }); put(m3_107942, other2_107943, t274626); t274626; });
}
(void)({ const Value t274627 = code_107941; put(m3_107942, G.asking_5798, t274627); t274627; });
(void)(G.asking_5798 = null);
(void)({ const Value t274628[] = {made(SHAPE(2906), {m3_107942})}; call(G.padPut_5815, undefined, t274628, uint32_t(1)); });
if (equal(G.sheet9_5780, TX(18512))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// away2 174645
Value w21253(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5584, NM(322), SITE(182433)), TX(192)) || equal(get(G.S36_5584, NM(322), SITE(182434)), TX(4802))));
}
// function 175803
Value w21384(const Call& c) { (void)c;     Value b_108072 = c[0]; 
return ({ const Value t275094 = Value(function(w21385, "", 0, {b_108072}, 2)); set(b_108072, NM(3546), t275094, SITE(182857)); t275094; });
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w60, "flow.js:11 function"},
{(const void*)w67, "puff.js:18 function"},
{(const void*)w117, "mould.js:25 ellipse"},
{(const void*)f235, "alpsview.js:14 q2"},
{(const void*)f291, "germanyland.js:136 shopfront"},
{(const void*)f316, "road.js:76 hold4"},
{(const void*)w385, "road.js:42 function"},
{(const void*)f518, "massif.js:33 at14"},
{(const void*)f666, "fauna.js:181 toe"}, {(const void*)w666, "fauna.js:181 toe"},
{(const void*)f772, "stationroom.js:73 F6"},
{(const void*)f773, "stationroom.js:78 quad2"},
{(const void*)w795, "stationroom.js:106 function"},
{(const void*)f799, "roadstop.js:16 trace3"},
{(const void*)w861, "restplace.js:40 function"},
{(const void*)w925, "stationlocal.js:64 function"},
{(const void*)w934, "stationlocal.js:69 function"},
{(const void*)w1018, "stationlocal.js:122 function"},
{(const void*)w1162, "stationwild.js:39 function"},
{(const void*)w1169, "stationwild.js:42 function"},
{(const void*)w1401, "stationmoon.js:16 function"},
{(const void*)w1440, "stationmoon.js:31 function"},
{(const void*)w1443, "stationmoon.js:31 function"},
{(const void*)w1521, "carlines.js:78 function"},
{(const void*)f1551, "paint.js:104 r"}, {(const void*)w1551, "paint.js:104 r"},
{(const void*)w1640, "carart.js:1359 function"},
{(const void*)f1731, "clouds.js:193 h4"},
{(const void*)f1803, "roadcut.js:26 thick"},
{(const void*)f1937, "light.js:86 r"},
{(const void*)w2113, "roadview.js:531 function"},
{(const void*)f2127, "roadview.js:588 at14"},
{(const void*)w2172, "roadview.js:662 function"},
{(const void*)w2354, "roadview.js:802 function"},
{(const void*)f2442, "nevadaview.js:314 r"},
{(const void*)w2524, "nevadaland.js:162 function"},
{(const void*)w2586, "nevadacity.js:160 function"},
{(const void*)w2625, "africalittles.js:107 function"},
{(const void*)w2644, "africaview.js:109 function"},
{(const void*)w2672, "stalls.js:36 tarp"},
{(const void*)w2673, "stalls.js:37 sunshade"},
{(const void*)w2737, "asiaview.js:134 function"},
{(const void*)w2799, "asiaplaces.js:69 skyline3"},
{(const void*)f2809, "asiaplaces.js:89 sells"},
{(const void*)f2850, "africaplaces.js:52 lit6"},
{(const void*)f2860, "africaplaces.js:84 medinahouse"}, {(const void*)w2860, "africaplaces.js:84 medinahouse"},
{(const void*)w2922, "floridaview.js:307 function"},
{(const void*)f2948, "floridaplaces.js:54 blackwater"},
{(const void*)f2981, "floridaplaces.js:126 at14"},
{(const void*)w2997, "grains.js:13 function"},
{(const void*)f3010, "moonlock.js:52 soon2"},
{(const void*)f3011, "moonlock.js:54 since2"},
{(const void*)f3037, "moontown.js:146 lanterns"},
{(const void*)f3048, "mooncity.js:35 mirror5"},
{(const void*)f3068, "mooncity.js:62 r"},
{(const void*)f3070, "mooncity.js:63 person3"},
{(const void*)f3075, "mooncity.js:68 pussy"},
{(const void*)w3314, "moonrest.js:16 function"},
{(const void*)f3325, "dreamview.js:21 pet"},
{(const void*)w3366, "dreamview.js:171 function"},
{(const void*)f3409, "japankit.js:174 X2"},
{(const void*)f3424, "japantokyo.js:47 put6"},
{(const void*)f3481, "japantokyo.js:161 townhouse_"}, {(const void*)w3481, "japantokyo.js:161 townhouse_"},
{(const void*)f3648, "stamps.js:64 walls"},
{(const void*)f3766, "borewall.js:57 X"},
{(const void*)f3902, "stop.js:32 place4"},
{(const void*)w3953, "form3.js:84 function"},
{(const void*)f4034, "form3.js:165 box10"},
{(const void*)w4060, "form3.js:195 function"},
{(const void*)f4127, "loose.js:32 hash3"},
{(const void*)w4305, "wetland.js:16 function"},
{(const void*)f4321, "skin.js:15 split3"},
{(const void*)w4547, "solid.js:152 function"},
{(const void*)f4686, "sides.js:10 poly2"},
{(const void*)f4708, "scene.js:196 bone"}, {(const void*)w4708, "scene.js:196 bone"},
{(const void*)w4813, "builder.js:28 function"},
{(const void*)f4848, "builder.js:122 under12"},
{(const void*)w4965, "story.js:588 short"},
{(const void*)w5008, "career.js:352 function"},
{(const void*)w5017, "career.js:363 ptip"},
{(const void*)w5018, "career.js:363 pjob"},
{(const void*)w5089, "career.js:699 function"},
{(const void*)w5202, "career.js:929 function"},
{(const void*)w5427, "shopollie.js:144 function"},
{(const void*)w5515, "shophome.js:64 function"},
{(const void*)f5540, "shophome.js:106 idle3"}, {(const void*)w5540, "shophome.js:106 idle3"},
{(const void*)f5553, "shophome.js:124 act4"}, {(const void*)w5553, "shophome.js:124 act4"},
{(const void*)w5702, "shopshed.js:272 function"},
{(const void*)w5709, "shopshed.js:280 function"},
{(const void*)w5727, "shopshed.js:296 function"},
{(const void*)w5846, "shopacts.js:147 at"},
{(const void*)w5898, "shopdeal.js:77 function"},
{(const void*)w5910, "shopdeal.js:100 function"},
{(const void*)f6034, "main.js:112 setRival"},
{(const void*)w6163, "draw.js:105 function"},
{(const void*)w6166, "draw.js:110 channels"},
{(const void*)w6321, "dials2.js:163 max"},
{(const void*)w6368, "dials2.js:288 function"},
{(const void*)w6475, "dials.js:77 disc"},
{(const void*)w6479, "dials.js:81 box"},
{(const void*)w6489, "dials.js:88 bowl"},
{(const void*)w6715, "dials.js:487 setCar"},
{(const void*)f6739, "dials.js:553 at14"},
{(const void*)f6746, "dials.js:575 wide4"},
{(const void*)w6788, "clocks.js:68 on"},
{(const void*)w6828, "clocks.js:213 function"},
{(const void*)w6855, "clocks.js:261 function"},
{(const void*)w6903, "report.js:18 function"},
{(const void*)w6941, "ready.js:12 function"},
{(const void*)w7035, "townfolk.js:29 placeNear"},
{(const void*)w7042, "flow.js:22 turn"},
{(const void*)w7095, "form.js:38 lineTo"},
{(const void*)w7197, "germanyview.js:126 schnucken"},
{(const void*)w7356, "alpsview.js:124 stags"},
{(const void*)w7392, "alpsview.js:160 snowblower"},
{(const void*)w7447, "germanysights.js:99 function"},
{(const void*)w7507, "germanyland.js:33 hops"},
{(const void*)w7511, "germanyland.js:41 saw"},
{(const void*)w7512, "germanyland.js:42 terrace"},
{(const void*)w7663, "germanylittles.js:120 borderstone"},
{(const void*)w7740, "roadhorn.js:10 classOf"},
{(const void*)w7783, "roadfast.js:24 car"},
{(const void*)w7788, "roadfast.js:31 function"},
{(const void*)w7807, "roadfast.js:71 function"},
{(const void*)f7818, "roadfast.js:81 reach7"},
{(const void*)w7868, "roadsolid.js:28 tailOf"},
{(const void*)w7882, "roadroom.js:12 constructor"},
{(const void*)w8057, "figure.js:26 work"},
{(const void*)w8068, "figure.js:37 kneel"},
{(const void*)g8525, "stationplays.js:97 function"}, {(const void*)w8525, "stationplays.js:97 function"},
{(const void*)g8531, "stationplays.js:100 function"}, {(const void*)w8531, "stationplays.js:100 function"},
{(const void*)w8614, "stationlife.js:73 pick"},
{(const void*)w8633, "stationlife.js:104 function"},
{(const void*)w8709, "stationlife.js:189 room_"},
{(const void*)w8731, "stationlife.js:216 function"},
{(const void*)w8762, "stationlife.js:251 stone"},
{(const void*)w8771, "stationlife.js:258 stream"},
{(const void*)w8841, "roadsky.js:77 jet"},
{(const void*)w8887, "carlines.js:70 bezierCurveTo"},
{(const void*)w8934, "carvents.js:37 function"},
{(const void*)w9024, "shopwrecks.js:1 outside"},
{(const void*)w9052, "shopthings.js:1 creeper"},
{(const void*)w9154, "roadage.js:109 function"},
{(const void*)w9386, "wild.js:93 function"},
{(const void*)w9410, "wild.js:141 ducks"},
{(const void*)f9420, "wild.js:152 shape11"},
{(const void*)w9445, "weatherview.js:77 function"},
{(const void*)w9455, "weatherview.js:83 function"},
{(const void*)w9499, "shopthings.js:27 tube"},
{(const void*)w9520, "shopthings.js:54 function"},
{(const void*)w9568, "shopthings.js:121 basket"},
{(const void*)w9656, "groundwork.js:28 ease1"},
{(const void*)f9665, "roaddust.js:28 due2"},
{(const void*)w10010, "alpslittles.js:7 stall2"},
{(const void*)w10032, "alpslittles.js:47 flagthrower"},
{(const void*)w10083, "alps.js:81 roof"},
{(const void*)w10114, "nevadaview.js:30 saguaro"},
{(const void*)w10123, "nevadaview.js:40 pinyon"},
{(const void*)w10301, "nevadaland.js:125 function"},
{(const void*)f10315, "nevadaland.js:148 r"}, {(const void*)w10315, "nevadaland.js:148 r"},
{(const void*)w10332, "nevadaregions.js:7 regions5"},
{(const void*)w10413, "nevadasights.js:42 stampmill"},
{(const void*)w10434, "nevadasights.js:66 volcano"},
{(const void*)w10452, "nevadasights.js:88 function"},
{(const void*)w10529, "nevadalittles.js:12 snowy6"},
{(const void*)w10570, "nevadalittles.js:63 function"},
{(const void*)w10640, "nevadalittles.js:145 hardhats"},
{(const void*)w10667, "nevadalittles.js:180 cattletrail"},
{(const void*)w10689, "nevadacity.js:14 function"},
{(const void*)w10795, "africaplants.js:32 umbrella"},
{(const void*)w10854, "africalittles.js:34 giraffes"},
{(const void*)w10914, "africalittles.js:76 footballkids"},
{(const void*)w11086, "africamarket.js:19 function"},
{(const void*)w11311, "asiaplaces.js:7 shade5"},
{(const void*)w11328, "asiaplaces.js:83 bougain"},
{(const void*)w11378, "asiaplaces.js:199 function"},
{(const void*)w11442, "africaplaces.js:30 berg"},
{(const void*)w11450, "africaplaces.js:122 tasting"},
{(const void*)w11537, "africaplaces.js:225 griot"},
{(const void*)w11692, "asia.js:7 N3"},
{(const void*)w11719, "asia.js:76 species"},
{(const void*)w11734, "floridaview.js:8 boat2"},
{(const void*)w11753, "floridaview.js:28 sawgrass"},
{(const void*)w11793, "floridaview.js:157 launch"},
{(const void*)w11866, "floridaview.js:245 parrothead"},
{(const void*)w12187, "florida.js:84 function"},
{(const void*)w12262, "moonstamp.js:21 round"},
{(const void*)w12361, "moontown.js:80 wash"},
{(const void*)w12652, "dreamview.js:155 dish"},
{(const void*)w12710, "japankit.js:39 down2"},
{(const void*)w12751, "japankit.js:104 shape7"},
{(const void*)w12778, "japantokyo.js:18 function"},
{(const void*)w12804, "japantokyo.js:154 rail"},
{(const void*)w12845, "japansights.js:23 konbini"},
{(const void*)w12896, "japanplaces.js:60 rockpair"},
{(const void*)w12914, "japanplaces.js:76 function"},
{(const void*)w12952, "japanlittles.js:26 step3"},
{(const void*)w12966, "japanlittles.js:40 DAYTIME"},
{(const void*)w12983, "japanlittles.js:65 roadwork"},
{(const void*)w13083, "japancars.js:39 roof"},
{(const void*)w13175, "stamps.js:24 hue3"},
{(const void*)w13222, "rails.js:11 near"},
{(const void*)f13337, "sites.js:76 P14"},
{(const void*)w13370, "sites.js:130 plastic"},
{(const void*)w13584, "moon.js:76 function"},
{(const void*)w13734, "moon.js:167 function"},
{(const void*)w13745, "moon.js:182 km"},
{(const void*)w13815, "form3.js:92 without2"},
{(const void*)w13924, "skyline.js:6 nevada"},
{(const void*)w14016, "scene.js:116 function"},
{(const void*)w14076, "scene.js:154 R02"},
{(const void*)w14160, "scene.js:244 free"},
{(const void*)w14312, "traffic.js:6 I"},
{(const void*)w14409, "traffic.js:223 nose"},
{(const void*)w14429, "traffic.js:257 first"},
{(const void*)w14484, "traffic.js:341 sheets"},
{(const void*)w14507, "traffic.js:371 nose"},
{(const void*)w14515, "traffic.js:402 lamps"},
{(const void*)w14606, "traffic.js:552 rear"},
{(const void*)w14628, "traffic.js:600 function"},
{(const void*)w14700, "eight.js:3 n2"},
{(const void*)w14709, "eight.js:15 hull4"},
{(const void*)w14714, "eight.js:20 band3"},
{(const void*)w14716, "eight.js:58 front"},
{(const void*)w14753, "eight.js:489 bonnet"},
{(const void*)w14757, "eight.js:517 rear"},
{(const void*)w14859, "young.js:524 bonnet"},
{(const void*)w14872, "young.js:638 bonnet"},
{(const void*)w14915, "street.js:157 draw"},
{(const void*)w14990, "icons.js:157 bonnet"},
{(const void*)w15007, "icons.js:360 dash"},
{(const void*)f15019, "icons.js:496 X"},
{(const void*)w15022, "icons.js:521 rear"},
{(const void*)w15103, "cars2.js:3 lens2"},
{(const void*)w15121, "cars2.js:183 function"},
{(const void*)w15207, "hoods.js:55 draw"},
{(const void*)w15216, "hoods.js:70 draw"},
{(const void*)w15220, "hoods.js:74 draw"},
{(const void*)w15252, "hoods.js:110 draw"},
{(const void*)w15255, "ends.js:5 COLOUR"},
{(const void*)w15279, "out.js:22 function"},
{(const void*)w15332, "maker.js:25 function"},
{(const void*)w15352, "mirror.js:16 function"},
{(const void*)w15503, "others.js:46 function"},
{(const void*)w15563, "view.js:9 stamp"},
{(const void*)f15619, "view.js:87 one8"},
{(const void*)w15674, "room.js:33 round"},
{(const void*)w15695, "room.js:52 function"},
{(const void*)w15712, "young.js:33 door"},
{(const void*)w15859, "fork.js:3 clamp16"},
{(const void*)w16139, "ride.js:50 roof"},
{(const void*)w16152, "ride.js:67 function"},
{(const void*)w16226, "profile.js:9 greeted"},
{(const void*)w16273, "garage.js:57 function"},
{(const void*)w16303, "ground.js:37 function"},
{(const void*)w16353, "crowd.js:207 stir"},
{(const void*)w16370, "crowd.js:232 function"},
{(const void*)w16436, "surroundlife.js:24 function"},
{(const void*)w16468, "surroundlife.js:57 function"},
{(const void*)w16518, "surroundlife.js:110 function"},
{(const void*)w16528, "surroundlife.js:120 function"},
{(const void*)w16597, "surroundlife.js:194 function"},
{(const void*)w16757, "surround.js:151 function"},
{(const void*)w16807, "surround.js:198 step"},
{(const void*)w16826, "surround.js:229 function"},
{(const void*)w16882, "station.js:40 set"},
{(const void*)w16896, "station.js:81 life"},
{(const void*)w16919, "station.js:127 function"},
{(const void*)w17145, "stage.js:75 function"},
{(const void*)w17232, "venue.js:73 back"},
{(const void*)w17361, "tour.js:17 function"},
{(const void*)w17370, "tour.js:27 function"},
{(const void*)w17371, "tour.js:30 fresh"},
{(const void*)f17483, "tilt.js:18 crooked"},
{(const void*)w17502, "pad.js:26 get"},
{(const void*)w17535, "rumble.js:11 hit"},
{(const void*)w17611, "story.js:127 tease"},
{(const void*)w17618, "story.js:140 with"},
{(const void*)w17666, "story.js:236 log"},
{(const void*)w17694, "story.js:276 lines"},
{(const void*)w17802, "story.js:448 log"},
{(const void*)w17825, "story.js:508 function"},
{(const void*)w17843, "career.js:14 function"},
{(const void*)w17961, "career.js:315 told3"},
{(const void*)w18054, "career.js:494 text"},
{(const void*)w18061, "career.js:496 function"},
{(const void*)w18126, "career.js:559 spray"},
{(const void*)w18141, "career.js:571 dyno"},
{(const void*)w18207, "career.js:645 hopeless"},
{(const void*)w18249, "career.js:881 buildPrice"},
{(const void*)w18263, "career.js:913 shortly"},
{(const void*)f18573, "shopcar.js:41 line8"},
{(const void*)w18619, "shopway.js:24 until"},
{(const void*)w18621, "shopway.js:26 at"},
{(const void*)w18633, "shopollie.js:1 RARE"},
{(const void*)w18726, "shopollie.js:105 function"},
{(const void*)w18780, "shopollie.js:178 function"},
{(const void*)w18892, "shopdrive.js:65 function"},
{(const void*)w18928, "shophome.js:31 chest2"},
{(const void*)w18935, "shophome.js:36 shaft"},
{(const void*)w18946, "shophome.js:77 function"},
{(const void*)w18951, "shophome.js:85 function"},
{(const void*)w19122, "shopshed.js:102 function"},
{(const void*)w19400, "shopsound.js:37 function"},
{(const void*)w19508, "shop.js:107 function"},
{(const void*)w19541, "shopview.js:25 function"},
{(const void*)w19694, "firstplaces.js:13 smoke4"},
{(const void*)w19703, "firstplaces.js:21 tractor"},
{(const void*)w19804, "firstevening.js:45 function"},
{(const void*)w19903, "tin.js:7 st3"},
{(const void*)w19908, "tin.js:16 function"},
{(const void*)w19961, "tin.js:109 function"},
{(const void*)w20025, "weekcard.js:33 function"},
{(const void*)w20044, "weekcard.js:58 function"},
{(const void*)w20108, "weekcard.js:120 live"},
{(const void*)w20193, "weekcard.js:177 doomoffer"},
{(const void*)f20216, "weekcard.js:191 left"}, {(const void*)w20216, "weekcard.js:191 left"},
{(const void*)w20299, "storyart.js:63 over"},
{(const void*)w20510, "storyart.js:183 function"},
{(const void*)w20545, "storyart.js:195 bikedown"},
{(const void*)w20552, "storyart.js:196 function"},
{(const void*)w20580, "storyart.js:207 function"},
{(const void*)w20610, "storyart.js:216 live"},
{(const void*)w20657, "storyart.js:245 put"},
{(const void*)w20710, "careerview.js:12 inUnits"},
{(const void*)w20819, "careerview.js:182 function"},
{(const void*)w20823, "careerview.js:191 event"},
{(const void*)w20835, "careerview.js:197 function"},
{(const void*)w20978, "main.js:133 function"},
{(const void*)w20985, "main.js:177 function"},
{(const void*)w21062, "main.js:287 function"},
{(const void*)w21114, "main.js:323 togTc"},
{(const void*)w21178, "main.js:381 function"},
{(const void*)w21232, "main.js:425 function"},
{(const void*)w21253, "main.js:451 away2"},
{(const void*)w21384, "main.js:660 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
